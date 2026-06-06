`ifndef NOC_DEFS_SVH
`define NOC_DEFS_SVH

// ============================================================
// Global NoC definitions for torus128_dbpwr_class_isolated_noc
// Icarus-friendly: prefer plain parameters/macros over packages.
// ============================================================

`define XSIZE 4
`define YSIZE 4
`define ZSIZE 8
`define NUM_NODES (`XSIZE*`YSIZE*`ZSIZE)

`define NUM_PORTS 7
`define NUM_VCS   8
`define FLIT_W    64
`define PKTID_W   16
`define HOP_W     8
`define AGE_W     8
`define XW        2
`define YW        2
`define ZW        3
`define VCW       3
`define QDEPTH    4

`define PORT_LOCAL 3'd0
`define PORT_XP    3'd1
`define PORT_XM    3'd2
`define PORT_YP    3'd3
`define PORT_YM    3'd4
`define PORT_ZP    3'd5
`define PORT_ZM    3'd6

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
