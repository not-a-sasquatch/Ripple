//----------------------------------------------------------------------------
//                                                                          --
//                            i2c_controller_tb.v                           --
//                                                                          --
// Testbench for simulating spi_controller.v in verilator                   --
// Author Connie S.                                                         --
//----------------------------------------------------------------------------
`include "src/i2c_controller.v"

module i2c_controller_tb
    (
        input wire clk,
        input wire rst
    );

reg [15:0] counter;
reg enable;
always @(posedge clk) begin
	if(rst) begin
		counter <= 16'b0;
        enable <= 1'b0;
    end else  begin 
        if(counter >= 16'd2400) begin
            //counter <= 0;
            enable <= 1'b0;
        end else if(counter == 16'd1600) begin
            counter <= counter + 1;
            //enable <= 1'b1;
        end else if(counter == 16'd800) begin
            counter <= counter + 1;
            //enable <= 1'b1;
        end else if(counter == 16'd20) begin
            counter <= counter + 1;
            enable <= 1'b1;
        end else begin
            counter <= counter + 1;
            enable <= 1'b0;
        end        
    end
end

reg[4:0] slc_counter;
always @(posedge clk) begin
    if(rst) begin
        slc_counter <= 0;
    end else begin
        slc_counter <= slc_counter + 1;
    end
end

reg[4:0] word_counter;
always @(posedge clk) begin
    if(rst) begin
        word_counter <= 0;
        address <= 8'b10010011;
        data_word_send <= 8'b11111111;
    end else begin
        if(word_counter >= 2) begin
            address <= 8'b10010011;
            word_counter <= 0;
        end else if((word_counter == 5'd1) && load_word) begin
            address <= 8'b11111111;
            word_counter <= word_counter + 1;
        end else if((word_counter == 5'd0) && load_word) begin
            address <= 8'b01101100;
            word_counter <= word_counter + 1;
        end
        
    end
end

reg slc_int;
assign slc_int = slc_counter[4];

/* verilator lint_off UNUSEDSIGNAL */
reg slc;
reg sda;
reg processing_transaction;
reg load_word;

reg [7:0] address;
reg [7:0] data_word_send; 
reg [7:0] data_word_rcv; 
reg valid;
reg ready;
reg word_done;
reg transaction_done;
reg fail;
/* verilator lint_on UNUSEDSIGNAL */
// spi_controller spi_cntr (.clk(clk), .rst(rst), .sclk_o(sclk_o), .cs_o(cs_o), .data_o(data_o), .data_i(data_i), .ch0_word(ch0_word), .ch1_word(ch1_word), .valid(valid));
i2c_controller #(
    .i2c_addr_send_len(8),
    .i2c_word_send_len(8),
    .i2c_word_rcv_len(8)
    )
    i2c_cntr
    (
    .clk(clk),                                      // system clk
    .rst(rst),                                      // reset
    .scl_i(slc_int),
    .scl(slc),                                     // I2C SCL (clk) 
        // inout wire sda,                                      // I2C SDA,
    .sda(sda),                                      // I2C SDA, // test
    .sda_test(1'b0),                                      // I2C SDA, // test
    .rw(1'b1), 
    .enable(enable),                                   // trigger to start transaction  
    .processing_transaction(processing_transaction),                  // processing transaction flag
    .load_word(load_word),                               // indicates address/write word was loaded 
    .delay_cycles(5'd2),
    .address(address),        // data word to send
    .data_word_send(data_word_send), // data word to send
    .data_word_rcv(data_word_rcv),   // data word received 
    .num_addr_send(5'd1),                      // number of address words to send 
    .num_word_send(5'd0),                      // number of data words to send 
    .num_word_rcv(5'd2),                      // number of data words to read 
    .valid(valid),                                    // data_word_rcv valid
    .ready(ready),                                    // ready to be triggered
    .word_done(word_done),                                // word finished processing
    .transaction_done(transaction_done),                          // finished with entire transaction
    .fail(fail)
    );


endmodule
