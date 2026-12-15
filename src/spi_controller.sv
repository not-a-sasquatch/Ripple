//----------------------------------------------------------------------------
//                                                                          --
//                           spi_controller.sv                              --
//                                                                          --
// Interface to SPI module. Handles custom commands for MP3008 ADC.         --
// Author Connie S.                                                         --
//----------------------------------------------------------------------------

module spi_controller
    (
        input logic clk,                                      // system clk
        input logic rst,                                      // reset
        output logic sclk_o,                                  // SPI clk out
        output logic cs_o,                                    // chip select ADC 1
        output logic data_o,                                  // SPI data ouput line
        input logic data_i,                                   // SPI data input line
        output logic [9:0] ch0_word,                           // ch0 data word
        output logic [9:0] ch1_word,                           // ch1 data word 
        output logic [9:0] ch2_word,                           // ch1 data word 
        output logic [9:0] ch3_word,                           // ch0 data word
        output logic [9:0] ch4_word,                           // ch1 data word 
        output logic [9:0] ch5_word,                           // ch1 data word 
        output logic valid                                     // data valid signal
    );

//logic cs_o;

localparam cpol = 1'b0;                                      // SPI clock polarity
localparam cpha = 1'b0;                                     // SPI clock phase
localparam spi_word_send_len = 5;                            // number of bits in send word
localparam spi_word_rcv_len = 12;                            // number of bits in receive word
localparam num_word_send = 5'd1;
localparam num_word_rcv = 5'd1;

// SPI clock divider circuitry
logic spi_clk;
logic [15:0] spi_clk_cnt;
localparam spi_period = 16'd100;
always @(posedge clk) begin
    if(rst) begin
        spi_clk <= 0;
        spi_clk_cnt <= 0;
    end else begin
        if(spi_clk_cnt < spi_period) begin
            spi_clk_cnt <= spi_clk_cnt + 16'd1;
        end else begin
            spi_clk <= ~spi_clk;
            spi_clk_cnt <= 0;
        end
    end
end

/* verilator lint_off UNUSEDSIGNAL */
logic process_next_word;
logic processing_word;
logic processing_transaction;
logic word_done;
logic transaction_done;
logic ready;
/* verilator lint_off UNUSEDSIGNAL */

// SPI sequence FSM
logic [5:0] spi_status;
localparam delay_1 = 6'd0;
localparam send_1 = 6'd1;
localparam pause_1 = 6'd2;
localparam rcv_1 = 6'd3;
localparam pause_2 = 6'd4;
localparam delay_2 = 6'd5;
localparam send_2 = 6'd6;
localparam pause_3 = 6'd7;
localparam rcv_2 = 6'd8;
localparam pause_4 = 6'd9;
localparam delay_3 = 6'd10;
localparam send_3 = 6'd11;
localparam pause_5 = 6'd12;
localparam rcv_3 = 6'd13;
localparam pause_6 = 6'd14;
localparam delay_4 = 6'd15;
localparam send_4 = 6'd16;
localparam pause_7 = 6'd17;
localparam rcv_4 = 6'd18;
localparam pause_8 = 6'd19;
localparam delay_5 = 6'd20;
localparam send_5 = 6'd21;
localparam pause_9 = 6'd22;
localparam rcv_5 = 6'd23;
localparam pause_10 = 6'd24;
localparam delay_6 = 6'd25;
localparam send_6 = 6'd26;
localparam pause_11 = 6'd27;
localparam rcv_6 = 6'd28;
localparam finish = 6'd29;

// Various delay periods during SPI communications
logic [15:0] delay_clk_cnt;
localparam delay_period_1 = 16'd2000;
localparam delay_period_2 = 16'd400;
localparam delay_period_3 = 16'd400;

// Copies of ADC data words for reversing-order
logic [9:0] ch0_word_sync;
logic [9:0] ch1_word_sync;
logic [9:0] ch2_word_sync;
logic [9:0] ch3_word_sync;
logic [9:0] ch4_word_sync;
logic [9:0] ch5_word_sync;

// SPI interface
logic [11:0] data_word_rcv;
logic [4:0] data_word_send;

always @(posedge clk) begin
    if(rst) begin
        spi_status <= delay_1;
        delay_clk_cnt <= 0;
        valid <= 1'b0;
        ch0_word_sync <= 10'd0;
        ch1_word_sync <= 10'd0;
        ch2_word_sync <= 10'd0;
        ch3_word_sync <= 10'd0;
        ch4_word_sync <= 10'd0;
        ch5_word_sync <= 10'd0;
        process_next_word <= 1'b0;
        data_word_send <= 5'b01000;
    end else begin
        case(spi_status)
            delay_1: begin
                valid <= 1'b0;
                if(delay_clk_cnt < delay_period_1) begin
                    delay_clk_cnt <= delay_clk_cnt + 16'd1;
                end else begin
                    if(ready) begin
                        delay_clk_cnt <= 0;
                        spi_status <= send_1;
                    end
                end
            end
            send_1: begin
                data_word_send <= 5'b00011;
                process_next_word <= 1'b1;
                spi_status <= pause_1;
            end
            pause_1: begin
                process_next_word <= 1'b0;
                if(processing_transaction && ready) begin
                    spi_status <= rcv_1;
                end
            end
            rcv_1: begin
                process_next_word <= 1'b1;
                spi_status <= pause_2;
            end
            pause_2: begin
                process_next_word <= 1'b0;
                if(transaction_done) begin
                    spi_status <= delay_2;
                    ch0_word_sync <= data_word_rcv[11:2];
                end
            end
            delay_2: begin
                if(delay_clk_cnt < delay_period_2) begin
                    delay_clk_cnt <= delay_clk_cnt + 16'd1;
                end else begin
                    if(ready) begin
                        delay_clk_cnt <= 0;
                        spi_status <= send_2;
                    end
                end
            end
            send_2: begin
                data_word_send <= 5'b10011;
                process_next_word <= 1'b1;
                spi_status <= pause_3;
            end
            pause_3: begin
                process_next_word <= 1'b0;
                if(processing_transaction && ready) begin
                    spi_status <= rcv_2;
                end
            end
            rcv_2: begin
                process_next_word <= 1'b1;
                spi_status <= pause_4;
            end
            pause_4: begin
                process_next_word <= 1'b0;
                if(transaction_done) begin
                    spi_status <= delay_3;
                    ch1_word_sync <= data_word_rcv[11:2];
                end
            end
            delay_3: begin
                if(delay_clk_cnt < delay_period_3) begin
                    delay_clk_cnt <= delay_clk_cnt + 16'd1;
                end else begin
                    if(ready) begin
                        delay_clk_cnt <= 0;
                        spi_status <= send_3;
                    end
                end
            end
            send_3: begin
                data_word_send <= 5'b01011;
                process_next_word <= 1'b1;
                spi_status <= pause_5;
            end
            pause_5: begin
                process_next_word <= 1'b0;
                if(processing_transaction && ready) begin
                    spi_status <= rcv_3;
                end
            end
            rcv_3: begin
                process_next_word <= 1'b1;
                spi_status <= finish;
                spi_status <= pause_6;
            end
            pause_6: begin
                process_next_word <= 1'b0;
                if(transaction_done) begin
                    spi_status <= delay_4;
                    ch2_word_sync <= data_word_rcv[11:2];
                end
            end
            delay_4: begin
                if(delay_clk_cnt < delay_period_3) begin
                    delay_clk_cnt <= delay_clk_cnt + 16'd1;
                end else begin
                    if(ready) begin
                        delay_clk_cnt <= 0;
                        spi_status <= send_4;
                    end
                end
            end
            send_4: begin
                data_word_send <= 5'b11011;
                process_next_word <= 1'b1;
                spi_status <= pause_7;
            end
            pause_7: begin
                process_next_word <= 1'b0;
                if(processing_transaction && ready) begin
                    spi_status <= rcv_4;
                end
            end
            rcv_4: begin
                process_next_word <= 1'b1;
                spi_status <= pause_8;
            end
            pause_8: begin
                process_next_word <= 1'b0;
                if(transaction_done) begin
                    spi_status <= delay_5;
                    ch3_word_sync <= data_word_rcv[11:2];
                end
            end
            delay_5: begin
                if(delay_clk_cnt < delay_period_3) begin
                    delay_clk_cnt <= delay_clk_cnt + 16'd1;
                end else begin
                    if(ready) begin
                        delay_clk_cnt <= 0;
                        spi_status <= send_5;
                    end
                end
            end
            send_5: begin
                data_word_send <= 5'b00111;
                process_next_word <= 1'b1;
                spi_status <= pause_9;
            end
            pause_9: begin
                process_next_word <= 1'b0;
                if(processing_transaction && ready) begin
                    spi_status <= rcv_5;
                end
            end
            rcv_5: begin
                process_next_word <= 1'b1;
                spi_status <= pause_10;
            end
            pause_10: begin
                process_next_word <= 1'b0;
                if(transaction_done) begin
                    spi_status <= delay_6;
                    ch4_word_sync <= data_word_rcv[11:2];
                end
            end
            delay_6: begin
                if(delay_clk_cnt < delay_period_3) begin
                    delay_clk_cnt <= delay_clk_cnt + 16'd1;
                end else begin
                    if(ready) begin
                        delay_clk_cnt <= 0;
                        spi_status <= send_6;
                    end
                end
            end
            send_6: begin
                data_word_send <= 5'b10111;
                process_next_word <= 1'b1;
                spi_status <= pause_11;
            end
            pause_11: begin
                process_next_word <= 1'b0;
                if(processing_transaction && ready) begin
                    spi_status <= rcv_6;
                end
            end
            rcv_6: begin
                process_next_word <= 1'b1;
                spi_status <= finish;
            end
            finish: begin
                process_next_word <= 1'b0;
                if(transaction_done) begin
                    spi_status <= delay_1;
                    ch5_word_sync <= data_word_rcv[11:2];
                    valid <= 1'b1;
                end
            end
            default: begin
                spi_status <= delay_1;
            end
        endcase
    end
end

// Reverse bit order
genvar i;
generate
    for (i = 0; i < 10; i = i+1) begin : reverse_bits
        assign ch0_word[i] = ch0_word_sync[9-i];
        assign ch1_word[i] = ch1_word_sync[9-i];
        assign ch2_word[i] = ch2_word_sync[9-i];
        assign ch3_word[i] = ch3_word_sync[9-i];
        assign ch4_word[i] = ch4_word_sync[9-i];
        assign ch5_word[i] = ch5_word_sync[9-i];
    end
endgenerate


// SPI interface

spi_module #(.cpol(cpol), .cpha(cpha), .invert_data_order(1'b0), .spi_controller(1'b1), .spi_word_send_len(spi_word_send_len), .spi_word_rcv_len(spi_word_rcv_len)) spi_ADC
            (
                .clk(clk), .rst(rst), .sclk_o(sclk_o), .sclk_i(spi_clk), .cs_o(cs_o), .cs_i(1'b0), .data_o(data_o),
                .data_i(data_i), .processing_word(processing_word), .process_next_word(process_next_word), .processing_transaction(processing_transaction),
                .data_word_send(data_word_send), .data_word_rcv(data_word_rcv), .num_word_send(num_word_send), .num_word_rcv(num_word_rcv),
                .ready(ready), .word_done(word_done), .transaction_done(transaction_done)
            );

endmodule
