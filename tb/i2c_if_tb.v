//----------------------------------------------------------------------------
//                                                                          --
//                            i2c_controller_tb.v                           --
//                                                                          --
// Testbench for simulating spi_controller.v in verilator                   --
// Author Connie S.                                                         --
//----------------------------------------------------------------------------
`include "src/i2c_if.v"
`include "src/sine_table.v"

module i2c_if_tb
    (
        input wire clk,
        input wire rst
    );

localparam DATA_WIDTH = 12;
localparam ROM_DEPTH = 64;    // number of entries in sine ROM for 0° to 90°
localparam ROM_WIDTH = 8;     // width of sine ROM data
localparam ROM_FILE = "src/sine_table_64x8.mem";  // file to populate ROM
localparam ADDRW = $clog2(4*ROM_DEPTH);  // full circle is 0° to 360°

reg [7:0] sine_index;
reg [11:0] rom_data;
reg [5:0] sine_counter;
/* verilator lint_off UNUSEDSIGNAL */
reg sine_sign;
/* verilator lint_on UNUSEDSIGNAL */

sine_table #(
    .DATA_WIDTH(DATA_WIDTH),
    .ROM_DEPTH(ROM_DEPTH),
    .ROM_WIDTH(ROM_WIDTH),
    .ROM_FILE(ROM_FILE),
    .ADDRW(ADDRW)
) sine_table_inst (
    .id(sine_index),
    .data(rom_data),
    .sign(sine_sign)
);


always @(posedge clk) begin
	if(rst) begin
		sine_counter <= 0;
        sine_index <= 0;
    end else  begin 
        if(sine_counter == 6'b111111) begin
            sine_index <= sine_index + 8'd1;
            sine_counter <= 0;
        end else begin
            sine_counter <= sine_counter + 6'd1;
        end        
    end
end

reg[4:0] scl_counter;
always @(posedge clk) begin
    if(rst) begin
        scl_counter <= 0;
    end else begin
        scl_counter <= scl_counter + 1;
    end
end

reg scl_int;
assign scl_int = scl_counter[4];

/* verilator lint_off UNUSEDSIGNAL */
reg scl;
reg sda;
reg load_word;

reg [7:0] address;
reg [7:0] data_word_send; 
reg [7:0] data_word_rcv; 
reg valid;
/* verilator lint_on UNUSEDSIGNAL */
i2c_if i2c_cntr
    (
    .clk(clk),                                      // system clk
    .rst(rst),                                      // reset
    .scl_int(scl_int),
    .pulse(rom_data),
    .scl(scl),                                     // I2C SCL (clk) 
    .sda(sda)
    );


endmodule
