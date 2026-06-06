`timescale 1ns/1ps
`include "noc_defs.svh"
module fault_injector (
    input  wire [`NUM_NODES*6-1:0] link_disable_in,
    output wire [`NUM_NODES*6-1:0] link_disable_out
);
    assign link_disable_out = link_disable_in;
endmodule
