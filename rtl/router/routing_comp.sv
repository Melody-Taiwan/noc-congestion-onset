`timescale 1ns/1ps
`include "noc_defs.svh"
module routing_comp (
    input  wire [`XW-1:0] cur_x,
    input  wire [`YW-1:0] cur_y,
    input  wire [`ZW-1:0] cur_z,
    input  wire [`XW-1:0] dst_x,
    input  wire [`YW-1:0] dst_y,
    input  wire [`ZW-1:0] dst_z,
    output reg  [2:0]     primary_port,
    output reg  [2:0]     secondary_port,
    output reg            at_dest
);
    integer dx_pos, dx_neg, dy_pos, dy_neg, dz_pos, dz_neg;
    always @(*) begin
        at_dest = (cur_x == dst_x) && (cur_y == dst_y) && (cur_z == dst_z);
        primary_port = `PORT_LOCAL;
        secondary_port = `PORT_LOCAL;

        dx_pos = (dst_x >= cur_x) ? (dst_x - cur_x) : (`XSIZE - cur_x + dst_x);
        dx_neg = (cur_x >= dst_x) ? (cur_x - dst_x) : (`XSIZE - dst_x + cur_x);
        dy_pos = (dst_y >= cur_y) ? (dst_y - cur_y) : (`YSIZE - cur_y + dst_y);
        dy_neg = (cur_y >= dst_y) ? (cur_y - dst_y) : (`YSIZE - dst_y + cur_y);
        dz_pos = (dst_z >= cur_z) ? (dst_z - cur_z) : (`ZSIZE - cur_z + dst_z);
        dz_neg = (cur_z >= dst_z) ? (cur_z - dst_z) : (`ZSIZE - dst_z + cur_z);

        if (!at_dest) begin
            if (cur_x != dst_x) begin
                primary_port   = (dx_pos <= dx_neg) ? `PORT_XP : `PORT_XM;
                secondary_port = (dy_pos <= dy_neg) ? `PORT_YP : `PORT_YM;
            end else if (cur_y != dst_y) begin
                primary_port   = (dy_pos <= dy_neg) ? `PORT_YP : `PORT_YM;
                secondary_port = (dz_pos <= dz_neg) ? `PORT_ZP : `PORT_ZM;
            end else begin
                primary_port   = (dz_pos <= dz_neg) ? `PORT_ZP : `PORT_ZM;
                secondary_port = (dx_pos <= dx_neg) ? `PORT_XP : `PORT_XM;
            end
        end
    end
endmodule
