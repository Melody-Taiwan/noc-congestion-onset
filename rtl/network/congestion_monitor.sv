`timescale 1ns/1ps
`include "noc_defs.svh"
module congestion_monitor (
    input  wire [`NUM_NODES*32-1:0] q_occ_flat,
    output reg  [31:0]              total_q_occ,
    output reg  [31:0]              max_q_occ
);
    integer i;
    reg [31:0] tmp;
    always @(*) begin
        total_q_occ = 0;
        max_q_occ = 0;
        for (i = 0; i < `NUM_NODES; i = i + 1) begin
            tmp = q_occ_flat[i*32 +: 32];
            total_q_occ = total_q_occ + tmp;
            if (tmp > max_q_occ) max_q_occ = tmp;
        end
    end
endmodule
