`timescale 1ns/1ps
`include "noc_defs.svh"
module vc_state_table (
    input  wire                   clk,
    input  wire                   rst_n,
    input  wire                   alloc_en,
    input  wire [`VCW-1:0]        alloc_vc,
    input  wire [2:0]             out_port,
    input  wire                   release_en,
    input  wire [`VCW-1:0]        release_vc,
    output reg  [`NUM_VCS-1:0]    busy
);
    integer i;
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            busy <= 0;
        end else begin
            if (alloc_en) busy[alloc_vc] <= 1'b1;
            if (release_en) busy[release_vc] <= 1'b0;
        end
    end
endmodule
