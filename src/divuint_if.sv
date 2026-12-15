//----------------------------------------------------------------------------
//                                                                          --
//                        divuint_if.sv                                     --
//                                                                          --
// Interface to division circuity                                           --
// Author Connie S.                                                         --
//----------------------------------------------------------------------------

module divuint_if #(parameter DATA_WIDTH=10) (
    // inputs
    input logic rst,
    input logic clk,
    input logic [DATA_WIDTH-1:0] input0,
    input logic [DATA_WIDTH-1:0] input1,
    // outputs
    output logic [DATA_WIDTH-1:0] result
);

logic enable, busy, done, valid, dbz;
logic [DATA_WIDTH-1:0] quotient;
/* verilator lint_off UNUSEDSIGNAL */
logic [DATA_WIDTH-1:0] rem;
/* verilator lint_off UNUSEDSIGNAL */

divuint #(.WIDTH(DATA_WIDTH)) divider(.clk(clk), .rst(rst), .enable(enable), .busy(busy), .done(done), .valid(valid), .dbz(dbz), .a(input0), .b(input1), .quotient(quotient), .rem(rem));

always_ff @(posedge clk) begin
    if(rst) begin
        result <= 0;
        enable <= 0;
    end else begin
        if(done && valid) begin
            result <= quotient;
        end else if(dbz) begin
            result <= 0;
        end 
        if(enable) begin
            enable <= 0;
        end else if(~enable && ~busy) begin
            enable <= 1'b1;
        end
    end
end

endmodule
