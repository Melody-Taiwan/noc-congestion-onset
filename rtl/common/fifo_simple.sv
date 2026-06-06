`timescale 1ns/1ps
module fifo_simple #(
    parameter W = 64,
    parameter DEPTH = 4
) (
    input  wire         clk,
    input  wire         rst_n,
    input  wire         wr_en,
    input  wire [W-1:0] wr_data,
    input  wire         rd_en,
    output wire [W-1:0] rd_data,
    output wire         full,
    output wire         empty,
    output reg  [31:0]  count
);
    reg [W-1:0] mem [0:DEPTH-1];
    reg [$clog2(DEPTH)-1:0] wptr;
    reg [$clog2(DEPTH)-1:0] rptr;

    assign empty = (count == 0);
    assign full  = (count == DEPTH);
    assign rd_data = mem[rptr];

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            wptr  <= 0;
            rptr  <= 0;
            count <= 0;
        end else begin
            case ({wr_en && !full, rd_en && !empty})
                2'b10: begin
                    mem[wptr] <= wr_data;
                    wptr <= (wptr == DEPTH-1) ? 0 : wptr + 1'b1;
                    count <= count + 1'b1;
                end
                2'b01: begin
                    rptr <= (rptr == DEPTH-1) ? 0 : rptr + 1'b1;
                    count <= count - 1'b1;
                end
                2'b11: begin
                    mem[wptr] <= wr_data;
                    wptr <= (wptr == DEPTH-1) ? 0 : wptr + 1'b1;
                    rptr <= (rptr == DEPTH-1) ? 0 : rptr + 1'b1;
                end
            endcase
        end
    end
endmodule
