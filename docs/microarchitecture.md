# Router microarchitecture plan

Target pipeline:
1. Input buffer write / header parse
2. Routing computation + age/class update
3. VC allocation
4. Switch allocation
5. Crossbar + output launch

vFull-A keeps the file boundaries and module responsibilities stable so later work does not require repository reorganization.
