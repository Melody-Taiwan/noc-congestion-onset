`timescale 1ns/1ps
`include "noc_defs.svh"

module vc_allocator (
    input  wire                   clk,
    input  wire                   rst_n,
    input  wire                   req_valid,
    input  wire                   class_is_vip,
    input  wire [`NUM_VCS-1:0]    credit_avail,
    output reg                    grant_valid,
    output reg  [`VCW-1:0]        grant_vc
);

    integer i;
    reg found;

    always @(*) begin
        grant_valid = 1'b0;
        grant_vc    = {`VCW{1'b0}};
        found       = 1'b0;

        if (req_valid) begin
            if (class_is_vip) begin
                // VIP: strictly allocate only VC[4:7]
                for (i = 4; i < `NUM_VCS; i = i + 1) begin
                    if (!found && credit_avail[i]) begin
                        grant_valid = 1'b1;
                        grant_vc    = i[`VCW-1:0];
                        found       = 1'b1;
                    end
                end
            end else begin
                // NORMAL: strictly allocate only VC[0:3]
                for (i = 0; i < 4; i = i + 1) begin
                    if (!found && credit_avail[i]) begin
                        grant_valid = 1'b1;
                        grant_vc    = i[`VCW-1:0];
                        found       = 1'b1;
                    end
                end
            end
        end
    end

endmodule