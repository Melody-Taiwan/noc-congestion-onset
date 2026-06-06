`timescale 1ns/1ps
`include "noc_defs.svh"
module age_manager (
    input  wire [`HOP_W-1:0] hops_in,
    input  wire [`AGE_W-1:0] wait_age_in,
    input  wire              enable_wait_promotion,
    input  wire [`AGE_W-1:0] wait_threshold,
    output wire              class_is_vip
);
    assign class_is_vip = (hops_in > 8'd4) || (enable_wait_promotion && (wait_age_in >= wait_threshold));
endmodule
