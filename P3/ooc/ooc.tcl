# Part III: the adder cores on their own (Akshay Gupta Burela, 2025112021)
# Out-of-context synthesis + implementation of the registered 4-bit CLA (cla4_reg) and the registered SIMD adder
# (simd_adder8_reg) on the Boolean board's FPGA, without the test wrapper (self-test, message ROM, UART, buttons).
# usage (Vivado cannot work in a path with a space; run_ooc.sh copies the sources to ~/vivado_ooc):
#   vivado -mode batch -source ooc.tcl -tclargs <src dir> <out dir> <variant>      variant: orig | alt
set src  [lindex $argv 0]
set out  [lindex $argv 1]
set var  [lindex $argv 2]
set part xc7s50csga324-1
file mkdir $out
proc run_core {top files src out var part} {
  close_project -quiet
  create_project -in_memory -part $part
  foreach f $files { read_verilog $src/$f }
  # 1 ns target clock: every path fails, so the slack gives the minimum period (T_min = 1 ns - WNS)
  set xdc $out/${top}_${var}.xdc
  set fh [open $xdc w]; puts $fh "create_clock -name clk -period 1.000 \[get_ports clk\]"; close $fh
  read_xdc -mode out_of_context $xdc
  synth_design -top $top -part $part -mode out_of_context
  report_utilization -file $out/${top}_${var}_util_synth.txt
  opt_design
  place_design
  route_design
  report_utilization -file $out/${top}_${var}_util_impl.txt
  report_utilization -hierarchical -file $out/${top}_${var}_util_hier.txt
  report_timing_summary -max_paths 5 -file $out/${top}_${var}_timing.txt
  report_timing -max_paths 1 -nworst 1 -file $out/${top}_${var}_critical_path.txt
  set wns [get_property SLACK [get_timing_paths -max_paths 1 -nworst 1 -setup]]
  set tmin [expr {1.0 - $wns}]
  set luts [llength [get_cells -hier -filter {PRIMITIVE_GROUP == LUT}]]
  set ffs  [llength [get_cells -hier -filter {PRIMITIVE_GROUP == FLOP_LATCH}]]
  set carry [llength [get_cells -hier -filter {PRIMITIVE_TYPE =~ CARRY.*}]]
  set fh [open $out/${top}_${var}_summary.txt w]
  puts $fh [format "%s (%s): LUT %d, FF %d, CARRY4 %d, WNS at 1 ns = %.3f ns, T_min = %.3f ns, Fmax = %.1f MHz" $top $var $luts $ffs $carry $wns $tmin [expr {1000.0 / $tmin}]]
  close $fh
  puts "OOCRESULT [format "%s (%s): LUT %d, FF %d, CARRY4 %d, WNS at 1 ns = %.3f ns, T_min = %.3f ns, Fmax = %.1f MHz" $top $var $luts $ffs $carry $wns $tmin [expr {1000.0 / $tmin}]]"
  write_checkpoint -force $out/${top}_${var}_routed.dcp
}
if {$var eq "orig"} {
  run_core cla4_reg {cla4.v cla4_reg.v} $src $out $var $part
  run_core simd_adder8_reg {cla4.v simd_adder8.v simd_adder8_reg.v} $src $out $var $part
} else {
  run_core cla4_reg {alt/cla4.v cla4_reg.v} $src $out $var $part
  run_core simd_adder8_reg {alt/cla4.v alt/simd_adder8.v simd_adder8_reg.v} $src $out $var $part
}
