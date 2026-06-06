`timescale 1ns/1ps
module rr_arbiter #(
    parameter N = 4
) (
    input  wire             clk,
    input  wire             rst_n,
    input  wire [N-1:0]     req,
    output reg  [N-1:0]     grant,
    output reg              grant_valid
);
    integer i;
    reg [$clog2(N)-1:0] last_grant;
    reg [$clog2(N)-1:0] idx;
    reg found;

    always @(*) begin
        grant = {N{1'b0}};
        grant_valid = 1'b0;
        found = 1'b0;
        idx = last_grant;
        for (i = 1; i <= N; i = i + 1) begin
            idx = (last_grant + i) % N;
            if (!found && req[idx]) begin
                grant[idx] = 1'b1;
                grant_valid = 1'b1;
                found = 1'b1;
            end
        end
    end

    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            last_grant <= 0;
        end else if (grant_valid) begin
            for (i = 0; i < N; i = i + 1)
                if (grant[i]) last_grant <= i[$clog2(N)-1:0];
        end
    end
endmodule
