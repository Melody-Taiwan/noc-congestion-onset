# vFull-A Architecture

This repository is deliberately structured as the **full project skeleton** for a `4x4x8 = 128` router 3D Torus NoC.

## What exists in vFull-A
- 128-node torus top-level container (`torus128_top.sv`)
- Router microarchitecture split into dedicated submodules
- Hop-based VIP/NORMAL class isolation allocator
- Stubbed credit consume/return loop for compile/run stability
- Global testbench and CSV emission hooks

## What is intentionally deferred to vFull-B / vFull-C
- Physical inter-router torus link stitching at flit-transfer fidelity
- Full per-port/per-VC contention network model
- escape channel / fault-aware detour restrictions
- full deadlock/livelock stress verification
