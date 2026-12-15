//----------------------------------------------------------------------------
//                                                                          --
//                           spi_module.sv                                  --
//                                                                          --
// Arbitrary SPI module. Can act as a SPI controller or peripheral.         --
// Modified from: https://github.com/janschiefer/verilog_spi/tree/master    --
// Author Connie S.                                                         --
//----------------------------------------------------------------------------
module spi_module
    #(
        parameter cpol = 1'b0,                          // SPI clock polarity
        parameter cpha = 1'b0,                          // SPI clock phase
        parameter invert_data_order = 1'b0,             // 1'b1 - word starts at last bit, 1'b0 - word starts at bit 0
        parameter spi_controller = 1'b1,                // 1'b1 - controller, 1'b0 - peripheral
        parameter spi_word_send_len = 8,                // number of bits in send word
        parameter spi_word_rcv_len = 8                  // number of bits in receive word,
    )
    (
        input logic clk,                                      // system clk
        input logic rst,                                      // reset
        output logic sclk_o,                                  // SPI clk out
        input logic sclk_i,                                   // SPI clk in
        output logic cs_o,                                    // chip select out
        input logic cs_i,                                     // chip select in
        output logic data_o,                                  // SPI data ouput line
        input logic data_i,                                   // SPI data input line
        input logic process_next_word,                        // trigger to process next word 
        output logic processing_word,                          // processing word flag          
        output logic processing_transaction,                  // processing transaction flag
        input logic [spi_word_send_len - 1:0] data_word_send,  // data word to send
        output logic [spi_word_rcv_len - 1:0] data_word_rcv,   // data word received 
        input logic [4:0] num_word_send,                       // number of data words to send
        input logic [4:0] num_word_rcv,                        // number of data words to read
        output logic ready,                                    // ready to be triggered
        output logic word_done,                                // word finished processing
        output logic transaction_done                          // finished with entire transaction
    );

// Internal signal to activate chip select signal circuitry (and enable data_out signal).
logic activate_cs;
// Internal signal to activate SPI clk signal circuitry 
logic activate_sclk;

assign cs_o = activate_cs ? 1'b0 : 1'b1;
assign sclk_o = activate_sclk ? sclk_i : cpol;

// Internal signal to ignore first edge of SPI clk
logic ignore_first_edge;

// Internal signals tracking rising/falling edge for SPI clk
logic rising_sclk_edge;
logic falling_sclk_edge;

// SPI FSM
logic [2:0] spi_status;
localparam idle = 3'd0;
localparam cycle_send = 3'd1;
localparam cycle_rcv = 3'd2;
localparam cycle_wait = 3'd3;
localparam finish = 3'd4;
logic [4:0] counter_word_send;
logic [4:0] counter_word_rcv;

// Process next word latch: necessary to synchronize with delay polarity signal
logic process_next_word_latch;
always @(posedge clk) begin
    if(rst) begin
        process_next_word_latch <= 1'b0;
    end else begin
        if(process_next_word) begin
            process_next_word_latch <= 1'b1;
        end else if(spi_status != idle) begin
            process_next_word_latch <= 1'b0;
        end
    end
    
end

// SPI clk edge detection 
logic sclk_delay;
always @(posedge clk) begin
    sclk_delay <= sclk_i;
end
assign rising_sclk_edge = sclk_i & ~sclk_delay;
assign falling_sclk_edge = ~sclk_i & sclk_delay;

// Processing transaction signal
assign processing_transaction = (spi_status == idle) ? 1'b0:1'b1;

// cpol = 0, cpha = 0: data sampled on rising edge and shifted out on the falling edge
// cpol = 0, cpha = 1: data sampled on the falling edge and shifted out on the rising edge
// cpol = 1, cpha = 0: data sampled on the falling edge and shifted out on the rising edge
// cpol = 1, cpha = 1: data sampled on the rising edge and shifted out on the falling edge

// Internal signal to delay start of read/write cycle
logic delay_pol;// = cpha ? (cpol ? rising_sclk_edge : falling_sclk_edge) : (cpol ? sclk_i : !sclk_i);	
assign delay_pol = cpha ? (cpol ? rising_sclk_edge : falling_sclk_edge) : (cpol ? sclk_i : !sclk_i);	
// Internal signal to trigger data read
logic get_number_edge;// = cpha ? (cpol ? rising_sclk_edge : falling_sclk_edge):(cpol ? falling_sclk_edge : rising_sclk_edge);	
assign get_number_edge = cpha ? (cpol ? rising_sclk_edge : falling_sclk_edge):(cpol ? falling_sclk_edge : rising_sclk_edge);	
// Internal signal to trigger data write and bit counter increment
logic put_number_edge;// = cpha ? (cpol ? falling_sclk_edge : rising_sclk_edge):(cpol ? rising_sclk_edge : falling_sclk_edge);
assign put_number_edge = cpha ? (cpol ? falling_sclk_edge : rising_sclk_edge):(cpol ? rising_sclk_edge : falling_sclk_edge);
	
// Internal chip select signal
logic cs;// = activate_cs ? (spi_controller ? cs_o : cs_i) : 1'b1;
assign cs = activate_cs ? (spi_controller ? cs_o : cs_i) : 1'b1;

// Bit counter for current word being processed
logic [31:0] bit_counter;

// SPI data out signal
assign data_o = (processing_word && activate_cs && (spi_status == cycle_send)) ? data_word_send[bit_counter] : 1'b0;

always @(posedge clk) begin
    /* verilator lint_off CASEINCOMPLETE */
    if(rst) begin
        activate_cs <= 1'b0;
        activate_sclk <= 1'b0;      
        word_done <= 1'b0;
        counter_word_send <= 5'd0;
        counter_word_rcv <= 5'd0;
        bit_counter <= invert_data_order ? ((spi_controller ? spi_word_send_len : spi_word_rcv_len) - 1) : ('sd0);
        spi_status <= idle;
        ready <= 1'b0;
        transaction_done <= 1'b0;
        processing_word <= 1'b0;
        data_word_rcv <= 'sd0;
    end else begin
        case(spi_status)
            idle: begin
                if(process_next_word_latch && delay_pol) begin
                    ignore_first_edge <= 1'b0;
                    activate_cs <= 1'b1;
                    activate_sclk <= 1'b1;      
                    word_done <= 1'b0;
                    counter_word_send <= 5'd0;
                    counter_word_rcv <= 5'd0;
                    ready <= 1'b0;
                    processing_word <= 1'b1;
                    data_word_rcv <= 'sd0;
                    if(spi_controller) begin
                        spi_status <= cycle_send;
                        bit_counter <= invert_data_order ? (spi_word_send_len - 1) : ('sd0);
                    end else begin
                        spi_status <= cycle_rcv;
                        bit_counter <= invert_data_order ? (spi_word_rcv_len - 1) : ('sd0);
                    end
                end else begin
                    ready <= 1'b1;
                    activate_cs <= 1'b0;
                    activate_sclk <= 1'b0;
                    transaction_done <= 1'b0;
                end
            end
            cycle_send: begin
                    if(!cs && !word_done) begin
                        if(put_number_edge) begin
                            if(cpha && !ignore_first_edge) begin
                                ignore_first_edge <= 1'b1;
                            end else begin
                                if(bit_counter == (invert_data_order ? ('sd0) : (spi_word_send_len - 1))) begin
                                    activate_cs <= 1'b1;//1'b0;
                                    activate_sclk <= 1'b0;
                                    bit_counter <= invert_data_order ? (spi_word_send_len-1) : 0;
                                    counter_word_send <= counter_word_send + 1;
                                    word_done <= 1'b1;
                                    processing_word <= 1'b0;
                                end else begin
                                    bit_counter <= invert_data_order ? (bit_counter - 1) : (bit_counter + 1);
                                    word_done <= 1'b0;
                                    processing_word <= 1'b1;
                                end
                            end
                        end
                    end else begin
                        word_done <= 1'b0;
                        spi_status <= cycle_wait;
                    end
            end
            cycle_wait: begin
                if((spi_controller && (counter_word_rcv >= num_word_rcv)) || (!spi_controller && (counter_word_send >= num_word_send)))begin
                    spi_status <= finish;
                end else if(process_next_word_latch && delay_pol) begin
                    ignore_first_edge <= 1'b0;
                    activate_cs <= 1'b1;
                    activate_sclk <= 1'b1;      
                    word_done <= 1'b0;
                    processing_word <= 1'b1;
                    ready <= 1'b0;
                    if(spi_controller) begin
                        if(counter_word_send < num_word_send) begin
                            spi_status <= cycle_send;
                        end else begin
                            spi_status <= cycle_rcv;
                        end
                    end else begin
                        if(counter_word_rcv < num_word_rcv) begin
                            spi_status <= cycle_rcv;
                        end else begin
                            spi_status <= cycle_send;
                        end
                    end
                end else begin
                    ready <= 1'b1;
                    activate_sclk <= 1'b0;
                end
            end
            cycle_rcv: begin
                    if(!cs && !word_done) begin
                        if(get_number_edge) begin
                            data_word_rcv[bit_counter] <= data_i;
                        end
                        if(put_number_edge) begin
                            if(cpha && !ignore_first_edge) begin
                                ignore_first_edge <= 1'b1;
                            end else begin
                                if(bit_counter == (invert_data_order ? ('sd0) : (spi_word_rcv_len - 1))) begin
                                    activate_cs <= 1'b1;//1'b0;
                                    activate_sclk <= 1'b1;
                                    bit_counter <= invert_data_order ? (spi_word_rcv_len-1) : 0;
                                    counter_word_rcv <= counter_word_rcv + 1;
                                    word_done <= 1'b1;
                                    processing_word <= 1'b0;
                                end else begin
                                    bit_counter <= invert_data_order ? (bit_counter - 1) : (bit_counter + 1);
                                    word_done <= 1'b0;
                                    processing_word <= 1'b1;
                                end
                            end
                        end
                    end else begin
                        word_done <= 1'b0;
                        spi_status <= cycle_wait;
                    end
            end
            finish: begin
                activate_cs <= 1'b0;
                activate_sclk <= 1'b0;
                transaction_done <= 1'b1;
                spi_status <= idle;
            end
            default: begin
                spi_status <= idle;
            end
        endcase
        /* verilator lint_off CASEINCOMPLETE */
    end
end


endmodule
