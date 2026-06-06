`timescale 1ns/1ps
module output_unit #(
    parameter W = 64
) (
    input  wire         clk,
    input  wire         rst_n,
    input  wire         in_valid,
    input  wire [W-1:0] in_flit,
    output reg          out_valid,
    output reg  [W-1:0] out_flit
);
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            out_valid <= 1'b0;
            out_flit  <= {W{1'b0}};
        end else begin
            out_valid <= in_valid;
            out_flit  <= in_flit;
        end
    end
endmodule
