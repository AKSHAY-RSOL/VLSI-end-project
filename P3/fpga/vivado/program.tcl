# Program the Boolean board over its USB (JTAG) with the bitstream from build.tcl (Akshay Gupta Burela, 2025112021)
# vivado -mode batch -source <path>/P3/fpga/vivado/program.tcl
set here [file dirname [file normalize [info script]]]
set bit  $here/out/fpga_top.bit
open_hw_manager
connect_hw_server
open_hw_target
set dev [lindex [get_hw_devices xc7s50*] 0]
if {$dev eq ""} { puts "PROGRAM FAILED: no xc7s50 found on the JTAG chain"; exit 1 }
current_hw_device $dev
refresh_hw_device -update_hw_probes false $dev
set_property PROGRAM.FILE $bit $dev
program_hw_devices $dev
puts "PROGRAMMED: $dev with $bit"
close_hw_target
disconnect_hw_server
close_hw_manager
