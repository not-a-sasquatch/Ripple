//----------------------------------------------------------------------------
//                                                                          --
//                                i2c_if.sv                                 --
//                                                                          --
// Interface to I2C controller for MCP 4725.                                --
// Author Connie S.                                                         --
//----------------------------------------------------------------------------

module i2c_if
    (
        /* verilator lint_off UNUSEDSIGNAL */
        input logic clk,                                      // system clk
        input logic rst,                                      // reset
        input logic scl_int,                                  // Internally-generated I2C clk

        input logic [11:0] pulse,
        inout wire sda,                                      // I2C SDA,
        //output wire scl,
        inout wire scl
        //output logic test,
        //input logic run // testing
        //output wire sda                                      // I2C SDA, // test
        
    );


logic enable;
logic ready;
//logic init;
logic [4:0] num_word_send;
logic [6:0] address;
logic [7:0] data_word_send;
logic [7:0] data_word_rcv;
logic [11:0] pulse_int;
//logic [0:11] pulse_int;


//assign address = 8'b1100010;
//assign address = 7'b0010011;
//assign address = 7'b0000000;

// logic word_send_flag;

// always @(posedge clk) begin
//     if(rst) begin
//         data_word_send <= 0;
//         enable <= 0;
//         word_send_flag <= 0;
//         pulse_int <= 0;
//         init <= 0;
//         num_word_send <= 5'd0;
//         address <= 7'b0000000;
//     end else begin
//         if(!init && ready && !processing_transaction) begin
//             //data_word_send <= 8'b01100000;
//             address <= 7'b0000000;
//             enable <= 1;
            
//         end else if(!init && transaction_done) begin
//             init <= 1;
//         end else if(init && ready && !processing_transaction) begin
//             // 1st byte
//             address <= 7'b0010011;
//             pulse_int <= pulse;
//             data_word_send <= {4'b00, pulse[11:8]};
//             //data_word_send <= 8'b10010000; //00001001
//             enable <= 1'b1;
//             num_word_send <= 5'd2;
//         end else if(init && processing_transaction && load_word) begin
//             //2nd byte
//             address <= 7'b0010011;
//             data_word_send <= pulse_int[7:0];
//             num_word_send <= 5'd2;
//             //data_word_send <= 8'b01100000;
//         end else begin
//             enable <= 1'b0;
//         end
//     end
// end

logic load_word;
logic processing_transaction;
logic valid;
logic word_done;
logic transaction_done;
logic fail;

logic [3:0] status;
logic [9:0] delayCnt;
logic [3:0] wrdCnt;
localparam start = 4'd0;
localparam init = 4'd1;
localparam data = 4'd2;
localparam delay = 4'd3;

always @(posedge clk) begin
    if(rst) begin
        //test <= 0;
        data_word_send <= 0;
        enable <= 0;
        //word_send_flag <= 0;
        pulse_int <= 0;
        //init <= 0;
        num_word_send <= 5'd0;
        address <= 7'b0000000;
        delayCnt <= 0;
        wrdCnt <= 0;
        status <= delay;
    end else begin
        case(status)
            start: begin
                //test <= 1;
                // Delay before init
                delayCnt <= delayCnt + 1;
                if(delayCnt[5]) begin
                    status <= init;
                    delayCnt <= 0;
                end
            end
            init: begin
                //test <= 0;
                // Initialization
                if(ready && !processing_transaction) begin
                    // General call
                    address <= 7'b0000000;
                    data_word_send <= 8'b0000000;
                    num_word_send <= 5'd0;
                    enable <= 1;
                end else if(transaction_done) begin
                    status <= delay;
                    //pulse_int <= pulse;
                end else begin
                    enable <= 1'b0;
                end
            end
            data: begin
                //test <= 0;
                // Update DAC
                if(ready && !processing_transaction) begin
                    // 1st & 2nd bytes
                    address <= 7'b0100011;
                    //data_word_send <= {4'b00, pulse[11:8]};
                    //data_word_send <= 8'b00000010;
                    data_word_send <= {pulse_int[3:0], 4'b0000};
                    num_word_send <= 5'd2;
                    enable <= 1'b1;
                    wrdCnt <= 1;
                end else if(processing_transaction && load_word && wrdCnt == 0) begin
                    // 3rd byte
                    address <= 7'b0010011;
                    //data_word_send <= {4'b00, pulse[11:8]};
                    data_word_send <= 8'b00000010;
                    //data_word_send <= pulse_int[7:0];
                    wrdCnt <= wrdCnt + 1;
                end else if(processing_transaction && load_word && wrdCnt == 1) begin
                    // 3rd byte
                    address <= 7'b0010011;
                    //data_word_send <= {4'b00, pulse[11:8]};
                    //data_word_send <= {pulse_int[11:8], 4'b0000};
                    //data_word_send <= {pulse_int[0:3], 4'b0000};
                    data_word_send <= {pulse_int[8],pulse_int[9],pulse_int[10],pulse_int[11], 4'b0000};
                    //data_word_send <= pulse_int[7:0];
                    wrdCnt <= wrdCnt + 1;
                end else if(processing_transaction && load_word && wrdCnt == 2) begin
                    // 4th byte
                    address <= 7'b0010011;
                    //data_word_send <= pulse_int[7:0];
                    data_word_send <= {pulse_int[0],pulse_int[1],pulse_int[2],pulse_int[3],pulse_int[4],pulse_int[5],pulse_int[6],pulse_int[7]};
                    //data_word_send <= pulse_int[11:4];
                    //data_word_send <= pulse_int[4:11];
                    wrdCnt <= 0;
                end else if(transaction_done) begin
                    status <= delay;
                end else begin
                    enable <= 1'b0;
                end
            end
            delay: begin
                //test <= 0;
                // Delay between data updates
                delayCnt <= delayCnt + 1;
                if(delayCnt[7]) begin
                    status <= data;
                    delayCnt <= 0;
                    pulse_int <= pulse;
                    //pulse_int <= pulse_int + 12'd1;
                    //pulse_int <= 12'b100000000011;
                    //pulse_int <= 12'd2048;
                end
            end
            default: begin
                status <= start;
            end
        endcase
    end
end

// logic enable2;
// assign enable2 = run ? enable : 1'b0;


i2c_controller #(
    .i2c_addr_send_len(8),
    .i2c_word_send_len(8),
    .i2c_word_rcv_len(8)
    )
    i2c_cntr
    (
    .clk(clk),                                      // system clk
    .rst(rst),                                      // reset
    .scl_i(scl_int),
    .scl(scl),                                     // I2C SCL (clk) 
        // inout wire sda,                                      // I2C SDA,
    .sda(sda),                                      // I2C SDA, // test
    //.sda_test(1'b0),                                      // I2C SDA, // test
    .rw(1'b0), 
    //.enable(enable2),                                   // trigger to start transaction  
    .enable(enable),                                    // trigger to start transaction
    .processing_transaction(processing_transaction),                  // processing transaction flag
    .load_word(load_word),                               // indicates address/write word was loaded 
    .delay_cycles(5'd1),
    .delay_finish(5'd10),
    .address(address),        // data word to send
    .data_word_send(data_word_send), // data word to send
    .data_word_rcv(data_word_rcv),   // data word received 
    .num_addr_send(5'd1),                      // number of address words to send 
    .num_word_send(num_word_send),                      // number of data words to send 
    .num_word_rcv(5'd0),                      // number of data words to read 
    .valid(valid),                                    // data_word_rcv valid
    .ready(ready),                                    // ready to be triggered
    .word_done(word_done),                                // word finished processing
    .transaction_done(transaction_done),                          // finished with entire transaction
    .fail(fail)
    );

endmodule
