`timescale 1ns/1ps
`include "noc_defs.svh"
module route_reservation (
    input  wire            clk,
    input  wire            rst_n,
    input  wire            set_en,
    input  wire [2:0]      set_port,
    input  wire [`VCW-1:0] set_vc,
    input  wire            clear_en,
    output reg             valid,
    output reg  [2:0]      port_q,
    output reg  [`VCW-1:0] vc_q
);
    always @(posedge clk or negedge rst_n) begin
        if (!rst_n) begin
            valid <= 1'b0;
            port_q <= 0;
            vc_q <= 0;
        end else begin
            if (set_en) begin
                valid <= 1'b1;
                port_q <= set_port;
                vc_q <= set_vc;
            end
            if (clear_en) begin
                valid <= 1'b0;
            end
        end
    end
endmodule
