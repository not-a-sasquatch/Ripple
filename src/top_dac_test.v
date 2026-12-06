//----------------------------------------------------------------------------
//                                                                          --
//                          top_dac_test.v                                  --
//                                                                          --
// This module is for testing the SPI ADC and I2C DAC                       --
// Author: Connie S.                                                        --
//                                                                          --
//----------------------------------------------------------------------------
`include "src/spi_controller.v"
`include "src/i2c_if.v"
`include "src/envelope_gen.v"

module top_dac_test (
  // right side gpios
  inout wire gpio_12,
  inout wire gpio_21,
  output wire gpio_3,
  output wire gpio_48,
  input wire gpio_45,
  output wire gpio_47,
  // LEDs
  output wire led_red,
  output wire led_blue,
  output wire led_green
);

//----------------------------------------------------------------------------
//                                                                          --
//                       Internal Oscillator                                --
//                                                                          --
//----------------------------------------------------------------------------
wire int_osc; // 12 MHz

SB_HFOSC u_SB_HFOSC (.CLKHFPU(1'b1), .CLKHFEN(1'b1), .CLKHF(int_osc));

// 0b00 = 48 MHz, 0b01 = 24 MHz, 0b10 = 12 MHz, 0b11 = 6 MHz
defparam u_SB_HFOSC.CLKHF_DIV = "0b11";

//----------------------------------------------------------------------------
//                                                                          --
//                        Startup Reset                                     --
//                                                                          --
//----------------------------------------------------------------------------

reg rst_flag = 0;
reg rst = 0;
always @(posedge int_osc) begin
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
//                       SPI controllers                                    --
//                                                                          --
//----------------------------------------------------------------------------
reg spi_clkA;
reg copiA;
wire pociA;
reg csA;

reg [9:0] chA0_word;
reg [9:0] chA1_word;
reg [9:0] chA2_word;

reg validA;

spi_controller spi_ADC_A
    (
        .clk(int_osc),               // system clk
        .rst(rst),                  // reset
        .sclk_o(spi_clkA),           // SPI clk out
        .cs_o(csA),                  // chip select out
        .data_o(copiA),              // SPI data ouput line
        .data_i(pociA),              // SPI data input line
        .ch0_word(chA0_word),        // ch0 data word
        .ch1_word(chA1_word),        // ch1 data word 
        .ch2_word(chA2_word),        // ch2 data word
        .valid(validA)               // data valid signal
    );

reg [9:0] pulse;
assign pulse = chA0_word;
//----------------------------------------------------------------------------
//                                                                          --
//                       I2C Controller                                     --
//                                                                          --
//----------------------------------------------------------------------------
// I2C clk
reg scl_int;
reg [8:0] scl_counter;
always @(posedge int_osc) begin
    if(rst) begin
        scl_counter <= 0;
    end else begin
        scl_counter <= scl_counter + 1;
    end
end
assign scl_int = scl_counter[8];
wire scl;
wire sda;
wire test;

i2c_if i2c
    (
        /* verilator lint_off UNUSEDSIGNAL */
        .clk(int_osc),                                      // system clk
        .rst(rst),                                      // reset
        .scl_int(scl_int),                                  // I2C clk
        .pulse({pulse, 2'b00}),
        //.pulse({2'b00, pulse}),
        .scl(scl),
        .sda(sda),                                       // I2C SDA
        .test(test),
        .run(run)
        /* verilator lint_on UNUSEDSIGNAL */
    );

reg run;
assign run = (chA1_word > 10'd500) ? 1'b1 : 1'b0;

//----------------------------------------------------------------------------
//                                                                          --
//                       LEDs                                               --
//                                                                          --
//----------------------------------------------------------------------------
SB_RGBA_DRV RGB_DRIVER(
  .RGBLEDEN(test),
  .RGB0PWM(1'b1),
  .RGB1PWM(1'b1),
  .RGB2PWM(1'b1),
  .CURREN(1'b1),
  .RGB0(led_blue),
  .RGB1(led_red),
  .RGB2(led_green)
);
defparam RGB_DRIVER.RGB0_CURRENT = "0b000001";
defparam RGB_DRIVER.RGB1_CURRENT = "0b000001";
defparam RGB_DRIVER.RGB2_CURRENT = "0b000001";

//----------------------------------------------------------------------------
//                                                                          --
//                       GPIOs                                              --
//                                                                          --
//----------------------------------------------------------------------------
// i2c
assign gpio_12 = sda; 
assign gpio_21 = scl; 
// spi
assign gpio_3 = spi_clkA;
assign gpio_48 = copiA;
assign pociA = gpio_45;
assign gpio_47 = csA;

endmodule
