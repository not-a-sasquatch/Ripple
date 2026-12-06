//----------------------------------------------------------------------------
//                                                                          --
//                            i2c_controller_tb.v                           --
//                                                                          --
// Testbench for simulating envelope_gen.v in verilator                     --
// Author Connie S.                                                         --
//----------------------------------------------------------------------------
`include "src/envelope_gen.v"

module envelope_gen_tb
    (
        input wire clk,
        input wire rst
    );

/* verilator lint_off UNUSEDSIGNAL */
reg[9:0] atk;
reg[9:0] dec;
reg[9:0] sus;
reg[9:0] rel;
reg[9:0] ripple_amp;
reg[9:0] ripple_rate;
reg[9:0] pulse;

reg [23:0] counter;
reg trigger;
always @(posedge clk) begin
	if(rst) begin
        atk <= 10'd1000;
        dec <= 10'd500;
        sus <= 10'd500;
        rel <= 10'd1000;
        ripple_amp <= 10'd1000;
        ripple_rate <= 10'd100;
		counter <= 24'b0;
        trigger <= 1'b0;
    end else  begin 
        if(counter >= 24'd200000) begin
            trigger <= 1'b0;
        end else if(counter == 24'd130000) begin
            counter <= counter + 1;
        end else if(counter == 24'd70000) begin
            counter <= counter + 1;
        end else if(counter >= 24'd100 && counter <= 24'd1000) begin
            counter <= counter + 1;
            trigger <= 1'b1;
        end else begin
            counter <= counter + 1;
        end        
    end
end

reg[5:0] clk_div;
reg clk_en;
always @(posedge clk) begin
    if(rst) begin
        clk_div <= 0;
        clk_en <= 0;
    end else begin
        clk_div <= clk_div + 1;
        clk_en <= (clk_div == 6'b111111) ? 1 : 0;
    end
end



envelope_gen #(
    .DATA_WIDTH(10)
    )
    env_gen
    (
        // Input
        .clk(clk),                                      // system clk
        .rst(rst),                                      // reset
        .clk_en(clk_en),                                   // clk enable
        .trigger(trigger),                                  // Trigger
        .retrigger_en(1'b0),                             // Re-trigger enable
        .atk(atk),                      // Attack
        .dec(dec),                      // Decay
        .sus(sus),                      // Sustain
        .rel(rel),                      // Release
        .ripple_amp(ripple_amp),               
        .ripple_rate(ripple_rate),
        // Output
        /* verilator lint_off PINCONNECTEMPTY */
        .running(),
        .pulse(pulse)
    );


endmodule
