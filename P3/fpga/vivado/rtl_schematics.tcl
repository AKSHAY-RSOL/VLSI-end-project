# Elaborated (RTL) and synthesized schematics of the two adders, for Part III Q2 "Verilog synthesis" (Akshay Gupta Burela, 2025112021)
# Run in the GUI:   vivado -mode gui -source <path>/P3/fpga/vivado/rtl_schematics.tcl
# It opens the RTL schematic of simd_adder8 (two cla4 blocks + the carry-gating AND). Expand a cla4 block to see its gates.
# For the technology (LUT) schematic, run:  synth_design -top simd_adder8 -part xc7s50csga324-1 -name synth_simd8 ; show_schematic [get_cells]
set here [file dirname [file normalize [info script]]]
set p3   [file normalize $here/../..]
read_verilog [list $p3/simd_adder8.v $p3/cla4.v]
synth_design -rtl -top simd_adder8 -part xc7s50csga324-1 -name rtl_simd8
show_schematic [concat [get_cells] [get_ports]]
