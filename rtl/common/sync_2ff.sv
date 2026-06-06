`timescale 1ns/1ps
module sync_2ff #(parameter W=1) (
    input  wire         clk,
    input  wire         rst_n,
    input  wire [W-1:0] d_async,
    output reg  [W-1:0] q_sync
);
    reg [W-1:0] ff1;
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            ff1    <= {W{1'b0}};
            q_sync <= {W{1'b0}};
        end else begin
            ff1    <= d_async;
            q_sync <= ff1;
        end
    end
endmodule
