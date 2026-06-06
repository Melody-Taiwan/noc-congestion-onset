`timescale 1ns/1ps
module crossbar7x7 #(
    parameter W = 64
) (
    input  wire [7*W-1:0] in_bus,
    input  wire [2:0]     sel,
    output wire [W-1:0]   out_data
);
    assign out_data = in_bus[sel*W +: W];
endmodule
