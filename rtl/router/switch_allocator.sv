`timescale 1ns/1ps
module switch_allocator #(
    parameter NREQ = 7
) (
    input  wire             clk,
    input  wire             rst_n,
    input  wire [NREQ-1:0]  req,
    output wire [NREQ-1:0]  grant,
    output wire             grant_valid
);
    rr_arbiter #(.N(NREQ)) u_rr (
        .clk(clk), .rst_n(rst_n), .req(req), .grant(grant), .grant_valid(grant_valid)
    );
endmodule
