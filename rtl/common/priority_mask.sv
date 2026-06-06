`timescale 1ns/1ps
module priority_mask #(
    parameter W = 8
) (
    input  wire [W-1:0] in_vec,
    output reg  [W-1:0] out_vec,
    output reg          valid
);
    integer i;
    always @(*) begin
        out_vec = {W{1'b0}};
        valid = 1'b0;
        for (i = 0; i < W; i = i + 1) begin
            if (!valid && in_vec[i]) begin
                out_vec[i] = 1'b1;
                valid = 1'b1;
            end
        end
    end
endmodule
