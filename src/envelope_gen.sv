//----------------------------------------------------------------------------
//                                                                          --
//                                adsr.sv                                    --
//                                                                          --
// This design outputs a classic ADSR-style envelope with a sine wave       --
// super-imposed over it. The sine wave values are determined by a          --
// pre-calculated ROM of sine wave values.                                  --
// Author Connie S.                                                         --
//----------------------------------------------------------------------------

module envelope_gen
    #(
        parameter DATA_WIDTH = 10
    )

    (
        // Input
        input logic clk,                                      // system clk
        input logic rst,                                      // reset
        input logic clk_en,                                   // clk enable
        input logic trigger,                                  // Trigger
        input logic retrigger_en,                             // Re-trigger enable
        input logic [DATA_WIDTH-1:0] atk,                      // Attack
        input logic [DATA_WIDTH-1:0] dec,                      // Decay
        input logic [DATA_WIDTH-1:0] sus,                      // Sustain
        input logic [DATA_WIDTH-1:0] rel,                      // Release
        /* verilator lint_off UNUSEDSIGNAL */
        input logic [DATA_WIDTH-1:0] ripple_amp,               
        input logic [DATA_WIDTH-1:0] ripple_rate,
        /* verilator lint_on UNUSEDSIGNAL */
        // Output
        output logic running,
        output logic [DATA_WIDTH-1:0] pulse
        
    );

    
    // Attack: rises from 0 -> 3.3 - max(ripple). atk controls rise time
    // Decay: Decays to sustain level. dec controls fall time
    // Sustain: Stays at this value as long as trigger is enabled. sus controls this level.
    // Release: Decays to 0. rel controls fall time.
    // A sine wave is added to adsr value above. Controlled by ripple_amplitude and ripple_frequency

    localparam SIG_WIDTH = 30;
    
    // Sine ROM
    localparam ROM_DEPTH=64;    // number of entries in sine ROM for 0° to 90°
    localparam ROM_WIDTH=8;     // width of sine ROM data
    localparam ROM_FILE="src/sine_table_64x8.mem";  // file to populate ROM
    localparam ADDRW=$clog2(4*ROM_DEPTH);  // full circle is 0° to 360°

    logic [ROM_WIDTH+1:0] sine_index;
    logic [DATA_WIDTH-1:0] rom_data;
    logic sine_sign;
    logic [2:0] sine_counter;
    logic [2:0] sine_delay;
    logic [4:0] sine_delta;
    /* verilator lint_off UNUSEDSIGNAL */
    logic [9:0] sine_delta_div;
    /* verilator lint_on UNUSEDSIGNAL */
    logic sine_delay_pol;

    sine_table #(
        .DATA_WIDTH(DATA_WIDTH),
        .ROM_DEPTH(ROM_DEPTH),
        .ROM_WIDTH(ROM_WIDTH),
        .ROM_FILE(ROM_FILE),
        .ADDRW(ADDRW)
    ) sine_table_inst (
        .id(sine_index[ROM_WIDTH+1:2]),
        .data(rom_data),
        .sign(sine_sign)
    );

    // Sine delay divides counter
    assign sine_delay = {ripple_rate[DATA_WIDTH-3:DATA_WIDTH-5]};
    assign sine_delta = 5'b11111 - sine_delta_div[4:0];
    divuint_if #(.DATA_WIDTH(10)) divider_sine(.clk(clk), .rst(rst), .input0({ripple_rate[DATA_WIDTH-1:DATA_WIDTH-5], 5'b11111}), .input1(10'b0000011000), .result(sine_delta_div));
    assign sine_delay_pol = (ripple_rate[DATA_WIDTH-1] && ripple_rate[DATA_WIDTH-2]) ? 0 : 1;

    // ADSR 
    /* verilator lint_off UNUSEDSIGNAL */
    logic [DATA_WIDTH-1:0] sine_scale = 'd400;//'d120;
    logic [2*DATA_WIDTH-1:0] sine_div;// = 'd120;
    assign sine_div = sine_scale*ripple_amp;
    logic [DATA_WIDTH-1:0] sine_max;// = 'd120;
    assign sine_max = sine_div[2*DATA_WIDTH-1:DATA_WIDTH];
    logic [DATA_WIDTH-1:0] atk_max;// = 'd837;
    assign atk_max = 10'd1020 - sine_max;
    
    logic [3*DATA_WIDTH-1:0] sine_mul;
    /* verilator lint_on UNUSEDSIGNAL */

    logic [SIG_WIDTH-1:0] pulse_counter;
    logic [DATA_WIDTH-1:0] adsr;
    logic [DATA_WIDTH-1:0] sine;

    // Delays controlling how many counts before the value is updated in each of the ADSR states
    logic [SIG_WIDTH-1:0] atk_period;
    logic [SIG_WIDTH-DATA_WIDTH-1:0] atk_scale = 'd1;;
    logic [SIG_WIDTH-1:0] atk_offset = 0;
    logic [SIG_WIDTH-1:0] dec_period;
    logic [SIG_WIDTH-DATA_WIDTH-1:0] dec_scale = 'd1;
    logic [SIG_WIDTH-1:0] dec_offset = 0;
    logic [SIG_WIDTH-1:0] rel_period;
    logic [SIG_WIDTH-DATA_WIDTH-1:0] rel_scale = 'd1;
    logic [SIG_WIDTH-1:0] rel_offset = 0;
    /* verilator lint_off UNUSEDSIGNAL */
    logic [2*DATA_WIDTH-1:0] sus_mul;
    /* verilator lint_on UNUSEDSIGNAL */
    assign sus_mul = sus*atk_max;
    logic [DATA_WIDTH-1:0] sus_mul_int;
    assign sus_mul_int = sus_mul[2*DATA_WIDTH-1:DATA_WIDTH];

    /* verilator lint_off UNUSEDSIGNAL */
    logic [SIG_WIDTH-1:0] div_a0;
    logic [SIG_WIDTH-1:0] div_a1;
    logic [SIG_WIDTH-1:0] div_a2;
    /* verilator lint_on UNUSEDSIGNAL */

    /* verilator lint_off PINCONNECTEMPTY */
    divuint_if #(.DATA_WIDTH(SIG_WIDTH)) divider_a(.clk(clk), .rst(rst), .input0(div_a0), .input1(div_a1), .result(div_a2));
    /* verilator lint_on PINCONNECTEMPTY */

    logic[2:0] pulse_status;
    localparam idle = 3'd0;
    localparam attack = 3'd1;
    localparam decay = 3'd2;
    localparam sustain = 3'd3;
    localparam releas = 3'd4;

    assign running = (pulse_status != 0) ? 1 : 0;

    logic retrigger_flag;

    /* verilator lint_off WIDTHEXPAND */
    always@(posedge clk) begin
        if(rst) begin
        end else begin
            atk_period <= atk*atk_scale + atk_offset;
            dec_period <= dec*dec_scale + dec_offset;
            rel_period <= rel*rel_scale + rel_offset;

            case(pulse_status)
                idle: begin
                    adsr <= 0;
                    sine <= 0;
                    pulse <= 0;
                    pulse_counter <= 0;
                    sine_counter <= 0;
                    sine_index <= 0;
                    retrigger_flag <= 0;
                        if(trigger) begin
                            pulse_status <= attack;
                        end
                    end
                attack: begin
                    // ADSR
                    div_a0 <= pulse_counter*atk_max;
                    div_a1 <= atk_period;
                    adsr <= div_a2[DATA_WIDTH-1:0];
                    // Sine
                    sine_mul <= adsr*rom_data*sine_max;
                    sine <= sine_mul[3*DATA_WIDTH-1:2*DATA_WIDTH];
                    if(!retrigger_flag && !trigger) begin
                        retrigger_flag <= 1;
                    end else if(retrigger_flag && retrigger_en && trigger) begin
                        pulse_status <= attack;
                        adsr <= 0;
                        sine <= 0;
                        pulse <= 0;
                        pulse_counter <= 0;
                        sine_counter <= 0;
                        sine_index <= 0;
                        retrigger_flag <= 0;
                    end else if(clk_en) begin
                        if(sine_delay_pol) begin 
                            sine_counter <= 0;
                            sine_index <= sine_index + sine_delta;
                        end else if(sine_counter >= sine_delay) begin
                            sine_counter <= 0;
                            sine_index <= sine_index + 1;
                        end else begin
                            sine_counter <= sine_counter+1;
                        end
                        if(pulse_counter >= atk_period) begin
                            pulse_counter <= 0;
                            pulse <= sine_sign ? atk_max - sine : atk_max + sine;
                            //pulse <=  atk_max;
                            pulse_status <= decay;
                        end else begin
                            pulse_counter <= pulse_counter+1;
                            pulse <= sine_sign ? adsr - sine : adsr + sine;
                            //pulse <= adsr;
                        end
                    end 
                end
                decay: begin
                    // ADSR
                    div_a0 <= pulse_counter*(atk_max - sus_mul_int);
                    div_a1 <= dec_period;
                    adsr <= (pulse_counter == 0) ? atk_max : atk_max - div_a2[DATA_WIDTH-1:0];
                    // Sine
                    sine_mul <= adsr*rom_data*sine_max;
                    sine <= sine_mul[3*DATA_WIDTH-1:2*DATA_WIDTH];
                    if(!retrigger_flag && !trigger) begin
                        retrigger_flag <= 1;
                    end else if(retrigger_flag && retrigger_en && trigger) begin
                        pulse_status <= attack;
                        adsr <= 0;
                        sine <= 0;
                        pulse <= 0;
                        pulse_counter <= 0;
                        sine_counter <= 0;
                        sine_index <= 0;
                        retrigger_flag <= 0;
                    end else if(clk_en) begin
                        if(sine_delay_pol) begin 
                            sine_counter <= 0;
                            sine_index <= sine_index + sine_delta;
                        end else if(sine_counter >= sine_delay) begin
                            sine_counter <= 0;
                            sine_index <= sine_index + 1;
                        end else begin
                            sine_counter <= sine_counter+1;
                        end
                        if(pulse_counter >= dec_period) begin
                            pulse_counter <= 0;
                            pulse <= sus_mul[2*DATA_WIDTH-1:DATA_WIDTH];
                            pulse_status <= sustain;
                        end else begin
                            pulse_counter <= pulse_counter+1;
                            pulse <= sine_sign ? adsr - sine : adsr + sine;
                        end
                    end 
                end
                sustain: begin
                    if(trigger) begin
                        // ADSR
                        adsr <= sus_mul[2*DATA_WIDTH-1:DATA_WIDTH];
                        // Sine
                        sine_mul <= adsr*rom_data*sine_max;
                        sine <= sine_mul[3*DATA_WIDTH-1:2*DATA_WIDTH];
                        if(clk_en) begin
                            pulse <= sine_sign ? adsr - sine : adsr + sine;
                            if(sine_delay_pol) begin 
                                sine_counter <= 0;
                                sine_index <= sine_index + sine_delta;
                            end else if(sine_counter >= sine_delay) begin
                                sine_counter <= 0;
                                sine_index <= sine_index + 1;
                            end else begin
                                sine_counter <= sine_counter+1;
                            end
                        end 
                    end else begin
                        pulse_status <= releas;
                        retrigger_flag <= 1;
                    end
                end
                releas: begin
                    // ADSR
                    div_a0 <= pulse_counter*(sus_mul[2*DATA_WIDTH-1:DATA_WIDTH]);
                    div_a1 <= rel_period;
                    adsr <= (pulse_counter == 0) ? sus_mul[2*DATA_WIDTH-1:DATA_WIDTH] : sus_mul[2*DATA_WIDTH-1:DATA_WIDTH] - div_a2[DATA_WIDTH-1:0];
                    // Sine
                    sine_mul <= adsr*rom_data*sine_max;
                    sine <= sine_mul[3*DATA_WIDTH-1:2*DATA_WIDTH];
                    if(!retrigger_flag && !trigger) begin
                        retrigger_flag <= 1;
                    end else if(retrigger_flag && (retrigger_en || (pulse_counter >= 2*rel_period/3)) && trigger) begin
                        pulse_status <= attack;
                        adsr <= 0;
                        sine <= 0;
                        pulse <= 0;
                        pulse_counter <= 0;
                        sine_counter <= 0;
                        sine_index <= 0;
                        retrigger_flag <= 0;
                    end  else if(clk_en) begin
                        if(sine_delay_pol) begin 
                            sine_counter <= 0;
                            sine_index <= sine_index + sine_delta;
                        end else if(sine_counter >= sine_delay) begin
                            sine_counter <= 0;
                            sine_index <= sine_index + 1;
                        end else begin
                            sine_counter <= sine_counter+1;
                        end
                        if(pulse_counter >= rel_period) begin
                            pulse_counter <= 0;
                            pulse <= 0;
                            pulse_status <= idle;
                        end else begin
                            pulse_counter <= pulse_counter + 1;
                            pulse <= sine_sign ? adsr - sine : adsr + sine;
                        end
                    end 
                end
                default: begin
                    pulse_status <= idle;
                end
            endcase
        end
    end



endmodule
