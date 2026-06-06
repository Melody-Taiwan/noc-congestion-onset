`timescale 1ns/1ps
`include "noc_defs.svh"

module fbfly_routing_comp (
    input  wire [`XW-1:0] cur_x,
    input  wire [`YW-1:0] cur_y,
    input  wire [`ZW-1:0] cur_z,
    input  wire [`XW-1:0] dst_x,
    input  wire [`YW-1:0] dst_y,
    input  wire [`ZW-1:0] dst_z,
    output reg  [3:0]     primary_port,
    output reg  [3:0]     secondary_port,
    output reg            at_dest
);

    function automatic [3:0] x_port_from_dst;
        input integer cx;
        input integer dx;
        begin
            case (cx)
                0: begin
                    case (dx)
                        1: x_port_from_dst = `PORT_X0;
                        2: x_port_from_dst = `PORT_X1;
                        3: x_port_from_dst = `PORT_X2;
                        default: x_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                1: begin
                    case (dx)
                        0: x_port_from_dst = `PORT_X0;
                        2: x_port_from_dst = `PORT_X1;
                        3: x_port_from_dst = `PORT_X2;
                        default: x_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                2: begin
                    case (dx)
                        0: x_port_from_dst = `PORT_X0;
                        1: x_port_from_dst = `PORT_X1;
                        3: x_port_from_dst = `PORT_X2;
                        default: x_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                3: begin
                    case (dx)
                        0: x_port_from_dst = `PORT_X0;
                        1: x_port_from_dst = `PORT_X1;
                        2: x_port_from_dst = `PORT_X2;
                        default: x_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                default: x_port_from_dst = `PORT_LOCAL;
            endcase
        end
    endfunction

    function automatic [3:0] y_port_from_dst;
        input integer cy;
        input integer dy;
        begin
            case (cy)
                0: begin
                    case (dy)
                        1: y_port_from_dst = `PORT_Y0;
                        2: y_port_from_dst = `PORT_Y1;
                        3: y_port_from_dst = `PORT_Y2;
                        default: y_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                1: begin
                    case (dy)
                        0: y_port_from_dst = `PORT_Y0;
                        2: y_port_from_dst = `PORT_Y1;
                        3: y_port_from_dst = `PORT_Y2;
                        default: y_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                2: begin
                    case (dy)
                        0: y_port_from_dst = `PORT_Y0;
                        1: y_port_from_dst = `PORT_Y1;
                        3: y_port_from_dst = `PORT_Y2;
                        default: y_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                3: begin
                    case (dy)
                        0: y_port_from_dst = `PORT_Y0;
                        1: y_port_from_dst = `PORT_Y1;
                        2: y_port_from_dst = `PORT_Y2;
                        default: y_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                default: y_port_from_dst = `PORT_LOCAL;
            endcase
        end
    endfunction

    function automatic [3:0] z_port_from_dst;
        input integer cz;
        input integer dz;
        begin
            case (cz)
                0: begin
                    case (dz)
                        1: z_port_from_dst = `PORT_Z0;
                        2: z_port_from_dst = `PORT_Z1;
                        3: z_port_from_dst = `PORT_Z2;
                        4: z_port_from_dst = `PORT_Z3;
                        5: z_port_from_dst = `PORT_Z4;
                        6: z_port_from_dst = `PORT_Z5;
                        7: z_port_from_dst = `PORT_Z6;
                        default: z_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                1: begin
                    case (dz)
                        0: z_port_from_dst = `PORT_Z0;
                        2: z_port_from_dst = `PORT_Z1;
                        3: z_port_from_dst = `PORT_Z2;
                        4: z_port_from_dst = `PORT_Z3;
                        5: z_port_from_dst = `PORT_Z4;
                        6: z_port_from_dst = `PORT_Z5;
                        7: z_port_from_dst = `PORT_Z6;
                        default: z_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                2: begin
                    case (dz)
                        0: z_port_from_dst = `PORT_Z0;
                        1: z_port_from_dst = `PORT_Z1;
                        3: z_port_from_dst = `PORT_Z2;
                        4: z_port_from_dst = `PORT_Z3;
                        5: z_port_from_dst = `PORT_Z4;
                        6: z_port_from_dst = `PORT_Z5;
                        7: z_port_from_dst = `PORT_Z6;
                        default: z_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                3: begin
                    case (dz)
                        0: z_port_from_dst = `PORT_Z0;
                        1: z_port_from_dst = `PORT_Z1;
                        2: z_port_from_dst = `PORT_Z2;
                        4: z_port_from_dst = `PORT_Z3;
                        5: z_port_from_dst = `PORT_Z4;
                        6: z_port_from_dst = `PORT_Z5;
                        7: z_port_from_dst = `PORT_Z6;
                        default: z_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                4: begin
                    case (dz)
                        0: z_port_from_dst = `PORT_Z0;
                        1: z_port_from_dst = `PORT_Z1;
                        2: z_port_from_dst = `PORT_Z2;
                        3: z_port_from_dst = `PORT_Z3;
                        5: z_port_from_dst = `PORT_Z4;
                        6: z_port_from_dst = `PORT_Z5;
                        7: z_port_from_dst = `PORT_Z6;
                        default: z_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                5: begin
                    case (dz)
                        0: z_port_from_dst = `PORT_Z0;
                        1: z_port_from_dst = `PORT_Z1;
                        2: z_port_from_dst = `PORT_Z2;
                        3: z_port_from_dst = `PORT_Z3;
                        4: z_port_from_dst = `PORT_Z4;
                        6: z_port_from_dst = `PORT_Z5;
                        7: z_port_from_dst = `PORT_Z6;
                        default: z_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                6: begin
                    case (dz)
                        0: z_port_from_dst = `PORT_Z0;
                        1: z_port_from_dst = `PORT_Z1;
                        2: z_port_from_dst = `PORT_Z2;
                        3: z_port_from_dst = `PORT_Z3;
                        4: z_port_from_dst = `PORT_Z4;
                        5: z_port_from_dst = `PORT_Z5;
                        7: z_port_from_dst = `PORT_Z6;
                        default: z_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                7: begin
                    case (dz)
                        0: z_port_from_dst = `PORT_Z0;
                        1: z_port_from_dst = `PORT_Z1;
                        2: z_port_from_dst = `PORT_Z2;
                        3: z_port_from_dst = `PORT_Z3;
                        4: z_port_from_dst = `PORT_Z4;
                        5: z_port_from_dst = `PORT_Z5;
                        6: z_port_from_dst = `PORT_Z6;
                        default: z_port_from_dst = `PORT_LOCAL;
                    endcase
                end
                default: z_port_from_dst = `PORT_LOCAL;
            endcase
        end
    endfunction

    always @(*) begin
        at_dest        = (cur_x == dst_x) && (cur_y == dst_y) && (cur_z == dst_z);
        primary_port   = `PORT_LOCAL;
        secondary_port = `PORT_LOCAL;

        if (!at_dest) begin
            if (cur_x != dst_x) begin
                primary_port = x_port_from_dst(cur_x, dst_x);

                if (cur_y != dst_y)
                    secondary_port = y_port_from_dst(cur_y, dst_y);
                else if (cur_z != dst_z)
                    secondary_port = z_port_from_dst(cur_z, dst_z);
                else
                    secondary_port = primary_port;

            end else if (cur_y != dst_y) begin
                primary_port = y_port_from_dst(cur_y, dst_y);

                if (cur_z != dst_z)
                    secondary_port = z_port_from_dst(cur_z, dst_z);
                else
                    secondary_port = primary_port;

            end else begin
                primary_port   = z_port_from_dst(cur_z, dst_z);
                secondary_port = primary_port;
            end
        end
    end

endmodule