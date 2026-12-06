//----------------------------------------------------------------------------
//                                                                          --
//                          sine_table.v                                    --
//                                                                          --
// Modifed from: https://projectf.io/posts/fpga-sine-table/                 --
// Author Connie S.                                                         --
//----------------------------------------------------------------------------
`include "src/rom_async.v"

module sine_table 
    #(
    parameter DATA_WIDTH=10,
    parameter ROM_DEPTH=64,  // number of entries in sine ROM for 0° to 90°
    parameter ROM_WIDTH=8,   // width of sine ROM data in bits
    parameter ROM_FILE="",   // sine table file to populate ROM
    parameter ADDRW=$clog2(4*ROM_DEPTH)  // full circle is 0° to 360°
    ) 
    
    (
    input  wire [ADDRW-1:0] id,  // table ID to lookup
    output reg [DATA_WIDTH-1:0] data,  // answer
    output reg sign
    );

    // sine table ROM: 0°-90°
    reg [$clog2(ROM_DEPTH)-1:0] tab_id;
    reg [ROM_WIDTH-1:0] tab_data;
    rom_async #(
        .WIDTH(ROM_WIDTH),
        .DEPTH(ROM_DEPTH),
        .INIT_F(ROM_FILE)
    ) sine_rom (
        .addr(tab_id),
        .data(tab_data)
    );

    /* verilator lint_off WIDTHEXPAND */
    /* verilator lint_off WIDTHTRUNC */
    reg [1:0] quad;  // quadrant we're in: I, II, III, IV
    // always_comb begin
    //     quad = id[ADDRW-1:ADDRW-2];
    //     case (quad)
    //         2'b00: tab_id = id[ADDRW-3:0];                //  I:    0° to  90°
    //         2'b01: tab_id = 2*ROM_DEPTH - id[ADDRW-3:0];  // II:   90° to 180°
    //         2'b10: tab_id = id[ADDRW-3:0] - 2*ROM_DEPTH;  // III: 180° to 270°
    //         2'b11: tab_id = 4*ROM_DEPTH - id[ADDRW-3:0];  // IV:  270° to 360°
    //     endcase
    // end
    assign quad = id[ADDRW-1:ADDRW-2];
    assign tab_id = (quad[1] ? (quad[0] ? (4*ROM_DEPTH - id[ADDRW-3:0]) : (id[ADDRW-3:0] - 2*ROM_DEPTH)) : (quad[0] ? (2*ROM_DEPTH - id[ADDRW-3:0]) : (id[ADDRW-3:0])));
    
    /* verilator lint_on WIDTHEXPAND */
    /* verilator lint_on WIDTHTRUNC */

    /* verilator lint_off SELRANGE */
    always @(*) begin
        if (id == ROM_DEPTH) begin  // sin(90°) = +1.0
            data = {DATA_WIDTH{1'b1}};
            sign = 0;
        end else if (id == 3*ROM_DEPTH) begin  // sin(270°) = -1.0
            data = {DATA_WIDTH{1'b1}};
            sign = 1;
        end else begin
            if (quad[1] == 0) begin  // positive in quadrant I and II
                data = (DATA_WIDTH > ROM_WIDTH) ? {tab_data, {(DATA_WIDTH-ROM_WIDTH){1'b0}}} : {tab_data[DATA_WIDTH-1:0]};
                sign = 0;
            end else begin
                data = (DATA_WIDTH > ROM_WIDTH) ? {tab_data, {(DATA_WIDTH-ROM_WIDTH){1'b0}}} : tab_data[DATA_WIDTH-1:0];
                sign = 1;
            end
        end
    end
    /* verilator lint_on SELRANGE */
endmodule
