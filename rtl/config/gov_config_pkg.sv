`timescale 1ns/1ps

package gov_config_pkg;

    // Governance mode encoding
    localparam int GOV_ELITE       = 0;
    localparam int GOV_EGALITARIAN = 1;
    localparam int GOV_RESCUE      = 2;
    localparam int GOV_ADAPTIVE    = 3;

    // Special override value:
    // 99 => keep original heterogeneous Z-layer assignment
    // 0/1/2/3 => force all routers in the network to the same governance mode
    parameter int GLOBAL_GOV_MODE = 99;

endpackage