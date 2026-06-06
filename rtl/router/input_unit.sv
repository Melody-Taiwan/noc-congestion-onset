`timescale 1ns/1ps
`include "noc_defs.svh"
module input_unit #(
    parameter FLIT_W = `FLIT_W,
    parameter DEPTH  = `QDEPTH
) (
    input  wire              clk,
    input  wire              rst_n,
    input  wire              in_valid,
    input  wire [FLIT_W-1:0] in_flit,
    input  wire              consume,
    output wire [FLIT_W-1:0] head_flit,
    output wire              has_flit,
    output wire [31:0]       occupancy
);
    fifo_simple #(.W(FLIT_W), .DEPTH(DEPTH)) u_fifo (
        .clk(clk), .rst_n(rst_n),
        .wr_en(in_valid), .wr_data(in_flit),
        .rd_en(consume), .rd_data(head_flit),
        .full(), .empty(), .count(occupancy)
    );
    assign has_flit = (occupancy != 0);
endmodule
