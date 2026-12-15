//----------------------------------------------------------------------------
//                                                                          --
//                                top.sv                                    --
//                                                                          --
// Top level HDL for the Ripple module. This design outputs a classic ADSR  --
// style envelope with a sine wave super-imposed over it. A SPI module      --
// reads values from a MP3008 ADC. These values determine attack time,      --
// decay time, sustain level, and release time, as well as the amplitude    --
// and frequency of the sine wave. The sine wave values are determined by   --
// a pre-calculated ROM of sine wave values. The values are output via I2C  --
// to a MCP 4725 DAC.
// Author: Connie S.                                                        --
//                                                                          --
//----------------------------------------------------------------------------

module top (
  // left side gpios
  input logic gpio_38,
  input logic gpio_28,
  // right side gpios
  inout wire gpio_12,
  inout wire gpio_21,
  output logic gpio_3,
  output logic gpio_48,
  input logic gpio_45,
  output logic gpio_47,
  // LEDs
  output logic led_red,
  output logic led_blue,
  output logic led_green
);

//----------------------------------------------------------------------------
//                                                                          --
//                       Internal Oscillator                                --
//                                                                          --
//----------------------------------------------------------------------------
// 6 MHz clk
logic clk_6MHz;
SB_HFOSC #(.CLKHF_DIV("0b11")) u_SB_HFOSC (.CLKHFPU(1'b1), .CLKHFEN(1'b1), .CLKHF(clk_6MHz));
// 0b00 = 48 MHz, 0b01 = 24 MHz, 0b10 = 12 MHz, 0b11 = 6 MHz
//defparam u_SB_HFOSC.CLKHF_DIV = "0b11";

// 3 MHz clk
logic clk_3MHz = 0; // 3 MHz
always @(posedge clk_6MHz) clk_3MHz <= !clk_3MHz;

//----------------------------------------------------------------------------
//                                                                          --
//                        Startup Reset                                     --
//                                                                          --
//----------------------------------------------------------------------------
logic rst_flag = 0;
logic rst = 0;
always @(posedge clk_6MHz) begin
    if(!rst_flag && rst) begin
        rst_flag <= 1;
    end else if(!rst_flag) begin
        rst <= 1;
    end else if(rst_flag) begin
        rst <= 0;
    end
end

//----------------------------------------------------------------------------
//                                                                          --
//                       Debounce logic                                     --
//                                                                          --
//----------------------------------------------------------------------------
logic trigger_in;
logic trigger_debounced;
logic [3:0] trigger_cnt;

logic retrigger_in;
logic retrigger_debounced;
logic [3:0] retrigger_cnt;

always @(posedge clk_3MHz) begin
    if(rst) begin
        trigger_debounced <= 0;
        trigger_cnt <= 0;

        retrigger_debounced <= 0;
        retrigger_cnt <= 0;
    end else begin
        if(trigger_in != trigger_debounced) begin
            trigger_cnt <= trigger_cnt + 1;
            if(trigger_cnt == 4'd15) begin
                //trigger_flag <= 0;
                trigger_cnt <= 0;
                trigger_debounced <= trigger_in;
            end
        end else begin
            trigger_cnt <= 0;
        end
        if(retrigger_in != retrigger_debounced) begin
            retrigger_cnt <= retrigger_cnt + 1;
            if(retrigger_cnt == 4'd15) begin
                retrigger_cnt <= 0;
                retrigger_debounced <= retrigger_in;
            end
        end else begin
            retrigger_cnt <= 0;
        end
    end
end

//----------------------------------------------------------------------------
//                                                                          --
//                       SPI controller                                     --
//                                                                          --
//----------------------------------------------------------------------------
logic spi_clkA;
logic copiA;
logic pociA;
logic csA;
logic validA;

logic [9:0] chA0_word;
logic [9:0] chA1_word;
logic [9:0] chA2_word;
logic [9:0] chA3_word;
logic [9:0] chA4_word;
logic [9:0] chA5_word;

spi_controller spi_ADC_A
    (
        .clk(clk_3MHz),               // system clk
        .rst(rst),                  // reset
        .sclk_o(spi_clkA),           // SPI clk out
        .cs_o(csA),                  // chip select out
        .data_o(copiA),              // SPI data ouput line
        .data_i(pociA),              // SPI data input line
        .ch0_word(chA0_word),        // ch0 data word
        .ch1_word(chA1_word),        // ch1 data word 
        .ch2_word(chA2_word),        // ch1 data word
        .ch3_word(chA3_word),        // ch0 data word
        .ch4_word(chA4_word),        // ch1 data word 
        .ch5_word(chA5_word),        // ch1 data word
        .valid(validA)               // data valid signal
    );

//----------------------------------------------------------------------------
//                                                                          --
//                       Envelope Generator                                 --
//                                                                          --
//----------------------------------------------------------------------------
// ADSR clk
logic clk_en;
logic [10:0] clk_div;
always @(posedge clk_3MHz) begin
    if(rst) begin
        clk_div <= 0;
        clk_en <= 0;
    end else begin
        clk_div <= clk_div + 1;
        //clk_en <= (clk_div == 6'b111111) ? 1 : 0;
        clk_en <= (clk_div == {11{1'b1}}) ? 1 : 0;
    end
end

logic running;
logic [9:0] pulse;

envelope_gen #(.DATA_WIDTH(10)) adsr
    (
        .clk(clk_3MHz),                // System clk
        .rst(rst),                   // Reset
        .clk_en(clk_en),                    // clk enable
        .trigger(trigger_debounced),                   // Trigger
        //.retrigger_en(retrigger_debounced),              // Retrigger enable
        .retrigger_en(1'b0),              // Retrigger enable
        .atk(chA0_word),              // Attack
        .dec(chA1_word),              // Decay
        .sus(chA2_word),              // Sustain
        .rel(chA3_word),              // Release
        .ripple_amp(chA4_word),       // Sine amplitude         
        .ripple_rate(chA5_word),      // Sine period
        .running(running),
        .pulse(pulse)                      // ADSR output
    );

//----------------------------------------------------------------------------
//                                                                          --
//                       I2C Controller                                     --
//                                                                          --
//----------------------------------------------------------------------------
// I2C clk
logic scl_int;
logic [6:0] scl_counter;
always @(posedge clk_6MHz) begin
    if(rst) begin
        scl_counter <= 0;
    end else begin
        scl_counter <= scl_counter + 1;
    end
end
assign scl_int = scl_counter[6];
// wire scl;
// wire sda;

i2c_if i2c
    (
        /* verilator lint_off UNUSEDSIGNAL */
        .clk(clk_6MHz),                                      // system clk
        .rst(rst),                                      // reset
        .scl_int(scl_int),                                  // I2C clk
        .pulse({pulse, 2'b00}),
        // .scl(scl),
        // .sda(sda)   
        .scl(gpio_21),
        .sda(gpio_12)                                       // I2C SDA
        /* verilator lint_on UNUSEDSIGNAL */
    );

//----------------------------------------------------------------------------
//                                                                          --
//                       LEDs                                               --
//                                                                          --
//----------------------------------------------------------------------------
// SB_RGBA_DRV RGB_DRIVER(
//   .RGBLEDEN(running),
//   .RGB0PWM(1'b1),
//   .RGB1PWM(1'b1),
//   .RGB2PWM(1'b1),
//   .CURREN(1'b1),
//   .RGB0(led_blue),
//   .RGB1(led_red),
//   .RGB2(led_green)
// );
// defparam RGB_DRIVER.RGB0_CURRENT = "0b000001";
// defparam RGB_DRIVER.RGB1_CURRENT = "0b000001";
// defparam RGB_DRIVER.RGB2_CURRENT = "0b000001";

SB_RGBA_DRV #(
    .RGB0_CURRENT("0b000001"),
    .RGB1_CURRENT("0b000001"),
    .RGB2_CURRENT("0b000001")
) RGB_DRIVER(
  .RGBLEDEN(running),
  .RGB0PWM(1'b1),
  .RGB1PWM(1'b1),
  .RGB2PWM(1'b1),
  .CURREN(1'b1),
  .RGB0(led_blue),
  .RGB1(led_red),
  .RGB2(led_green)
);

//----------------------------------------------------------------------------
//                                                                          --
//                       GPIOs                                              --
//                                                                          --
//----------------------------------------------------------------------------
// triggers
assign trigger_in = gpio_38;
assign retrigger_in = gpio_28;
// i2c
// assign gpio_12 = sda; 
// assign gpio_21 = scl; 
// spi
assign gpio_3 = spi_clkA;
assign gpio_48 = copiA;
assign pociA = gpio_45;
assign gpio_47 = csA;

endmodule
