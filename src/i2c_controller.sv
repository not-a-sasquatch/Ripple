//----------------------------------------------------------------------------
//                                                                          --
//                            i2c_controller.sv                              --
//                                                                          --
// Arbitrary I2C controller.                                                --
// Author Connie S.                                                         --
//----------------------------------------------------------------------------
module i2c_controller
    #(
        parameter i2c_addr_send_len = 8,                // number of bits in send address word
        parameter i2c_word_send_len = 8,                // number of bits in send data word
        parameter i2c_word_rcv_len = 8                  // number of bits in receive word, (is this needed?)
    )
    (
        /* verilator lint_off UNUSEDSIGNAL */
        input logic clk,                                      // system clk
        input logic rst,                                      // reset
        input logic scl_i,
        //output wire scl,                                     // I2C SCL (clk) 
        inout wire scl,                                     // I2C SCL (clk) 
        inout wire sda,                                      // I2C SDA,
        //output wire sda,                                      // I2C SDA, // test
        //input wire sda_test,                                      // I2C SDA, // test
        input logic rw, 
        input logic enable,                                   // trigger to start transaction  
        output logic processing_transaction,                  // processing transaction flag
        output logic load_word,                               // indicates address/write word was loaded 
        //input logic delay_word,                               // if high, adds 1-clock cycle delay between words
        input logic [4:0] delay_cycles,
        input logic [4:0] delay_finish,
        input logic [i2c_addr_send_len - 2:0] address,        // data word to send
        input logic [i2c_word_send_len - 1:0] data_word_send, // data word to send
        output logic [i2c_word_rcv_len - 1:0] data_word_rcv,   // data word received 
        input logic [4:0] num_addr_send,                      // number of address words to send 
        input logic [4:0] num_word_send,                      // number of data words to send 
        input logic [4:0] num_word_rcv,                      // number of data words to read 
        output logic valid,                                    // data_word_rcv valid
        output logic ready,                                    // ready to be triggered
        output logic word_done,                                // word finished processing
        output logic transaction_done,                          // finished with entire transaction
        output logic fail
        /* verilator lint_on UNUSEDSIGNAL */
    );

logic wr_enable;
logic scl_enable;
logic sda_o;
logic scl_o;

//assign processing_transaction = (i2c_status != idle) ? 1'b1 : 1'b0;

assign sda = (wr_enable) ? sda_o : 1'bz;
//assign sda = (wr_enable) ? sda_o : 1'b1;
//assign scl = (scl_enable) ? scl_i : 0'b1;
assign scl = (scl_o) ? 1'bz : 1'b0;
//assign scl = scl_o;

// I2C clk edge detection 
logic scl_delay;
always @(posedge clk) begin
    scl_delay <= scl_i;
end

logic rising_scl_edge;
logic falling_scl_edge;

assign rising_scl_edge = scl_i & ~scl_delay;
assign falling_scl_edge = ~scl_i & scl_delay;

always @(posedge clk) begin
    if(rst) begin
        scl_o <= 1'b1;
    end else if(rising_scl_edge && scl_enable) begin
        scl_o <= 1'b1;
    end else if (falling_scl_edge && scl_enable) begin
        scl_o <= 1'b0;
    end
end

// I2C FSM
logic [3:0] i2c_status;
localparam idle = 4'd0;
localparam addr_start = 4'd1;
localparam addr_data = 4'd2;
localparam addr_ack = 4'd3;
localparam addr_stop = 4'd4;
localparam wr_start = 4'd5;
localparam wr_data = 4'd6;
localparam wr_ack = 4'd7;
localparam wr_stop = 4'd8;
localparam rd_start = 4'd9;
localparam rd_data = 4'd10;
localparam rd_ack = 4'd11;
localparam rd_nack = 4'd12;
localparam rd_stop = 4'd13;
localparam stop = 4'd14;
localparam finish = 4'd15;

assign ready = ((rst == 0) && (i2c_status == idle) && (!transaction_done))? 1'b1 : 1'b0;

// Processing transaction signal
assign processing_transaction = (i2c_status == idle) ? 1'b0:1'b1;

// Bit counter for current word being processed
logic [5:0] bit_counter;
// Counter for current address/write/read word in transaction
logic [4:0] word_counter;
// Counter for delay between words
logic [4:0] delay_counter;
// Counter for stop logic
logic [4:0] stop_counter;

/* verilator lint_off UNUSEDSIGNAL */
logic [i2c_addr_send_len-1 : 0] i2c_addr_word_send;
logic [i2c_word_send_len-1 : 0] i2c_data_word_send;
/* verilator lint_on UNUSEDSIGNAL */

always @(posedge clk) begin
    /* verilator lint_off CASEINCOMPLETE */
    /* verilator lint_off WIDTHTRUNC */
    if(rst) begin
        word_counter <= 0;
        delay_counter <= 0;
        bit_counter <= 'sd0;
        i2c_status <= idle;
        transaction_done <= 1'b0;
        data_word_rcv <= 'sd0;
        i2c_addr_word_send <= 'sd0;
        i2c_data_word_send <= 'sd0;
        fail <= 1'b0;
        load_word <= 1'b0;
        wr_enable <= 0;
        scl_enable <= 0;
        valid <= 0;
        word_done <= 0;
        stop_counter <= 0;
    end else begin
        case(i2c_status)
            idle: begin
                if(enable) begin
                    i2c_status <= addr_start;
                    data_word_rcv <= 'sd0;
                    word_counter <= 'sd0;
                    stop_counter <= 0;
                    load_word <= 1'b0;
                end else begin
                    transaction_done <= 1'b0;
                end
            end
            addr_start: begin
                if(word_counter > 0) begin
                    i2c_addr_word_send <= {rw, address[i2c_addr_send_len-2 : 0]};
                    load_word <= 1'b1;
                    word_counter <= word_counter + 1;
                    bit_counter <= 0;
                    scl_enable <= 1;
                    sda_o <= 0;
                    wr_enable <= 1;
                    i2c_status <= addr_data;
                end else if(rising_scl_edge) begin
                    i2c_addr_word_send <= {rw, address[i2c_addr_send_len-2 : 0]};
                    load_word <= 1'b1;
                    word_counter <= word_counter + 1;
                    bit_counter <= 0;
                    scl_enable <= 1;
                    sda_o <= 0;
                    wr_enable <= 1;
                    i2c_status <= addr_data;
                end
            end
            addr_data: begin
                load_word <= 1'b0;
                if(bit_counter >= i2c_addr_send_len) begin
                    i2c_status <= addr_ack;
                    //wr_enable <= 0;
                end else if(rising_scl_edge) begin
                    sda_o <= i2c_addr_word_send[bit_counter];
                    bit_counter <= bit_counter + 1;
                end
            end
            addr_ack: begin
                //if(falling_scl_edge && wr_enable) begin
                if(rising_scl_edge && wr_enable) begin
                    sda_o <= 0;
                    wr_enable <= 0;
                end else if(falling_scl_edge && !wr_enable) begin
                    scl_enable <= 0;
                    //if(!sda_test) begin
                    if(!sda) begin
                        i2c_status <= addr_stop;
                    end else begin
                        fail <= 1'b1;
                        i2c_status <= stop;
                        //i2c_status <= addr_stop;
                    end
                end
            end
            addr_stop: begin
                if(delay_counter < delay_cycles) begin
                    if(falling_scl_edge) begin
                        delay_counter <= delay_counter + 1;
                    end
                end else begin
                    delay_counter <= 0;
                    if(word_counter >= num_addr_send) begin
                        if(i2c_addr_word_send[i2c_addr_send_len-1] && num_word_rcv > 0) begin
                            i2c_status <= rd_start;
                        end else if(!i2c_addr_word_send[i2c_addr_send_len-1] && num_word_send > 0) begin
                            i2c_status <= wr_start;
                        end else begin
                            i2c_status <= stop;
                        end
                        //i2c_status <= i2c_addr_word_send[i2c_addr_send_len] ? rd_start : wr_start;
                        word_counter <= 0;
                    end else begin
                        i2c_status <= addr_start;
                    end
                end
            end
            wr_start: begin
                scl_enable <= 1;
                if(word_counter >= num_word_send) begin
                    i2c_status <= stop;
                end else if(rising_scl_edge) begin
                    i2c_data_word_send <= data_word_send[i2c_word_send_len-1 : 0];
                    load_word <= 1'b1;
                    word_counter <= word_counter + 1;
                    bit_counter <= 1;
                    scl_enable <= 1;
                    //sda_o <= 0;
                    sda_o <= data_word_send[0];
                    wr_enable <= 1;
                    i2c_status <= wr_data;
                end 
            end
            wr_data: begin
                load_word <= 1'b0;
                if(bit_counter >= i2c_word_send_len) begin
                    i2c_status <= wr_ack;
                end else if(rising_scl_edge) begin
                    sda_o <= i2c_data_word_send[bit_counter];
                    bit_counter <= bit_counter + 1;
                end
            end
            wr_ack: begin
                if(falling_scl_edge && wr_enable) begin
                    sda_o <= 0;
                    wr_enable <= 0;
                end else if(falling_scl_edge && !wr_enable) begin
                    scl_enable <= 0;
                    //if(!sda_test) begin
                    if(!sda) begin
                        i2c_status <= wr_stop;
                        wr_enable <= 1;
                    end else begin
                        fail <= 1'b1;
                        i2c_status <= stop;
                        //i2c_status <= wr_stop;
                    end
                end
            end
            wr_stop: begin
                if(word_counter >= num_word_send) begin
                    i2c_status <= stop;
                end else if(delay_counter < delay_cycles) begin
                    if(falling_scl_edge) begin
                        delay_counter <= delay_counter + 1;
                    end
                end else begin
                    delay_counter <= 0;
                    i2c_status <= wr_start;
                end
            end
            rd_start: begin
                scl_enable <= 1;
                if(word_counter >= num_word_rcv) begin
                    i2c_status <= stop;
                end else if(rising_scl_edge) begin
                    word_counter <= word_counter + 1;
                    bit_counter <= 0;
                    scl_enable <= 1;
                    sda_o <= 0;
                    wr_enable <= 0;
                    i2c_status <= rd_data;
                end 
            end
            rd_data: begin
                if(bit_counter >= i2c_word_rcv_len) begin
                    if(word_counter >= num_word_rcv) begin
                        i2c_status <= rd_nack;
                    end else begin
                        i2c_status <= rd_ack;
                    end
                    
                end else if(falling_scl_edge) begin
                    //data_word_rcv[bit_counter] <= sda_test;
                    data_word_rcv[bit_counter] <= sda;
                    bit_counter <= bit_counter + 1;
                end
            end
            rd_ack: begin
                if(rising_scl_edge && !wr_enable) begin
                    sda_o <= 0;
                    wr_enable <= 1;
                end else if(falling_scl_edge) begin
                    scl_enable <= 0;
                end else if(rising_scl_edge) begin
                    wr_enable <= 0;
                    i2c_status <= rd_stop;
                    valid <= 1;
                end 
            end
            rd_nack: begin
                if(rising_scl_edge && !wr_enable) begin
                    sda_o <= 1;
                    wr_enable <= 1;
                end else if(falling_scl_edge) begin
                    scl_enable <= 0;
                end else if(rising_scl_edge) begin
                    wr_enable <= 0;
                    i2c_status <= rd_stop;
                    valid <= 1;
                end
            end
            rd_stop: begin
                valid <= 0;
                if(word_counter >= num_word_rcv) begin
                    i2c_status <= stop;
                end else if(delay_counter < delay_cycles) begin
                    if(falling_scl_edge) begin
                        delay_counter <= delay_counter + 1;
                    end
                end else begin
                    delay_counter <= 0;
                    i2c_status <= rd_start;
                end
            end
            stop: begin
                word_counter <= 0;
                if((stop_counter == 0) && rising_scl_edge) begin 
                    sda_o <= 0;
                    wr_enable <= 1;
                    stop_counter <= stop_counter + 1;
                end else if((stop_counter == 1) && falling_scl_edge) begin
                    scl_enable <= 1;
                    stop_counter <= stop_counter + 1;
                end else if((stop_counter == 2) && rising_scl_edge) begin
                    scl_enable <= 0;
                    stop_counter <= stop_counter + 1;
                end else if((stop_counter == 3) && falling_scl_edge) begin
                    wr_enable <= 0;
                    i2c_status <= finish;
                    stop_counter <= 0;
                end
            end
            finish: begin
                if(delay_counter < delay_finish) begin
                    if(falling_scl_edge) begin
                        delay_counter <= delay_counter + 1;
                    end
                end else begin
                    transaction_done <= 1'b1;
                    fail <= 0;
                    i2c_status <= idle;
                    delay_counter <= 0;
                end
            end

            default: begin
                i2c_status <= idle;
            end
        endcase
        /* verilator lint_on CASEINCOMPLETE */
        /* verilator lint_on WIDTHTRUNC */
    end
end


endmodule
