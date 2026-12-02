# Synthesises cla4 and simd_adder8 on their own (XC7S50, out of context: no I/O buffers) and writes their
# post-synthesis functional netlists (Akshay Gupta Burela, 2025112021).
#   vivado -mode batch -source <path>/P3/vivado_sim/synth_funcsim.tcl
# Output in P3/vivado_sim/out/: cla4_funcsim.v, simd_adder8_funcsim.v and their utilization reports.
set here [file dirname [file normalize [info script]]]
set p3 [file normalize $here/..]
file mkdir $here/out
read_verilog [list $p3/cla4.v $p3/simd_adder8.v]
foreach top {cla4 simd_adder8} {
    synth_design -top $top -part xc7s50csga324-1 -flatten_hierarchy full -mode out_of_context
    write_verilog -mode funcsim -force $here/out/${top}_funcsim.v
    report_utilization -file $here/out/${top}_utilization.txt
    puts "FUNCSIM WRITTEN: $here/out/${top}_funcsim.v"
    close_design
}
