`timescale 1ns/1ps
`include "noc_defs.svh"
module credit_counter #(
    parameter INIT_CREDITS = `QDEPTH
) (
    input  wire                 clk,
    input  wire                 rst_n,
    input  wire [`NUM_VCS-1:0]  consume,
    input  wire [`NUM_VCS-1:0]  giveback,
    output reg  [`NUM_VCS-1:0]  credit_avail
);
    integer i;
    reg [7:0] credits [0:`NUM_VCS-1];
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            for (i = 0; i < `NUM_VCS; i = i + 1) begin
                credits[i] <= INIT_CREDITS;
                credit_avail[i] <= 1'b1;
            end
        end else begin
            for (i = 0; i < `NUM_VCS; i = i + 1) begin
                if (consume[i] && credits[i] != 0) credits[i] <= credits[i] - 1'b1;
                if (giveback[i]) credits[i] <= credits[i] + 1'b1;
                credit_avail[i] <= (credits[i] != 0);
            end
        end
    end
endmodule
