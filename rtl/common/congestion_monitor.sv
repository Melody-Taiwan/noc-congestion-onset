`timescale 1ns/1ps
`include "noc_defs.svh"

module congestion_monitor (
    input  wire [`NUM_NODES*32-1:0] q_occ_flat,
    output reg  [31:0]              total_q_occ,
    output reg  [31:0]              max_q_occ
);

    integer i;
    reg [31:0] q_i;

    always @(*) begin
        total_q_occ = 32'd0;
        max_q_occ   = 32'd0;

        for (i = 0; i < `NUM_NODES; i = i + 1) begin
            q_i = q_occ_flat[i*32 +: 32];
            total_q_occ = total_q_occ + q_i;
            if (q_i > max_q_occ)
                max_q_occ = q_i;
        end
    end

endmodule