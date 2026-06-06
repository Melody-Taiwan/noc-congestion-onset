`timescale 1ns/1ps
`include "noc_defs.svh"
module torus_coord_map;
    function integer xyz_to_id;
        input integer x, y, z;
        begin xyz_to_id = z*(`XSIZE*`YSIZE) + y*`XSIZE + x; end
    endfunction
endmodule
