`ifndef NOC_DEFS_FBFLY_SVH
`define NOC_DEFS_FBFLY_SVH

// ============================================================
// Global NoC definitions for 4x4x8 FBFly-style 128-router NoC
// ============================================================

`define XSIZE 4
`define YSIZE 4
`define ZSIZE 8
`define NUM_NODES (`XSIZE*`YSIZE*`ZSIZE)

// 1 local + 3 X + 3 Y + 7 Z = 14
`define NUM_PORTS 14

`define NUM_VCS   8
`define FLIT_W    64
`define PKTID_W   16
`define HOP_W     8
`define AGE_W     8
`define XW        2
`define YW        2
`define ZW        3

// 14 ports need 4 bits
`define VCW       4
`define QDEPTH    4

`define PORT_LOCAL 4'd0

`define PORT_X0    4'd1
`define PORT_X1    4'd2
`define PORT_X2    4'd3

`define PORT_Y0    4'd4
`define PORT_Y1    4'd5
`define PORT_Y2    4'd6

`define PORT_Z0    4'd7
`define PORT_Z1    4'd8
`define PORT_Z2    4'd9
`define PORT_Z3    4'd10
`define PORT_Z4    4'd11
`define PORT_Z5    4'd12
`define PORT_Z6    4'd13

`define CLASS_NORMAL 1'b0
`define CLASS_VIP    1'b1

// flit header field mapping inside FLIT_W-1:0
`define F_VALID_BIT      63
`define F_HEAD_BIT       62
`define F_TAIL_BIT       61
`define F_CLASS_BIT      60
`define F_DSTX_MSB       59
`define F_DSTX_LSB       58
`define F_DSTY_MSB       57
`define F_DSTY_LSB       56
`define F_DSTZ_MSB       55
`define F_DSTZ_LSB       53
`define F_SRCX_MSB       52
`define F_SRCX_LSB       51
`define F_SRCY_MSB       50
`define F_SRCY_LSB       49
`define F_SRCZ_MSB       48
`define F_SRCZ_LSB       46
`define F_HOPS_MSB       45
`define F_HOPS_LSB       38
`define F_AGE_MSB        37
`define F_AGE_LSB        30
`define F_PKTID_MSB      29
`define F_PKTID_LSB      14
`define F_PAYLOAD_MSB    13
`define F_PAYLOAD_LSB    0

`endif