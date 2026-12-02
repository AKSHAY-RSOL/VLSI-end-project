# Vivado batch build of fpga_top for the RealDigital Boolean board (XC7S50-CSGA324-1) (Akshay Gupta Burela, 2025112021)
# Run from anywhere:   vivado -mode batch -source <path>/P3/fpga/vivado/build.tcl
# or in the Vivado Tcl console:   source <path>/P3/fpga/vivado/build.tcl
# Writes P3/fpga/vivado/out/: fpga_top.bit, post_route.dcp and the reports used in the report (utilization, timing, power).
set here [file dirname [file normalize [info script]]]
set src  [file normalize $here/..]
set p3   [file normalize $src/..]
set out  $here/out
file mkdir $out
read_verilog [list $src/fpga_top.v $src/la_probe.v $src/hw_selftest.v $src/uart.v $src/msg_rom.v $p3/simd_adder8.v $p3/cla4.v]
read_xdc [list $src/boolean_board.xdc]
synth_design -top fpga_top -part xc7s50csga324-1 -include_dirs [list $src]
write_checkpoint -force $out/post_synth.dcp
report_utilization -file $out/utilization_synth.txt
opt_design
place_design
route_design
write_checkpoint -force $out/post_route.dcp
report_utilization            -file $out/utilization.txt
report_utilization -hierarchical -hierarchical_min_primitive_count 0 -file $out/utilization_hier.txt
report_timing_summary -max_paths 5 -file $out/timing_summary.txt
# the adders under test of the self-test (input register -> adder -> output register, at 100 MHz)
report_timing -through [get_cells ust/t4] -max_paths 1 -file $out/timing_cla4_path.txt
report_timing -through [get_cells ust/t8] -max_paths 1 -file $out/timing_simd8_path.txt
# the logic-analyzer probe mode copies (same register -> adder -> register structure, clock enable at 1 MHz / 1 kHz)
report_timing -through [get_cells ula/up4] -max_paths 1 -file $out/timing_probe_cla4_path.txt
report_timing -through [get_cells ula/up8] -max_paths 1 -file $out/timing_probe_simd8_path.txt
report_power -file $out/power.txt
report_drc -file $out/drc.txt
write_bitstream -force $out/fpga_top.bit
set wns [get_property SLACK [get_timing_paths -max_paths 1 -setup]]
puts "BUILD DONE: bitstream $out/fpga_top.bit ; worst setup slack at 100 MHz = $wns ns"
