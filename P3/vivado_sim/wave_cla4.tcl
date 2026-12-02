# xsim waveform view for tb_cla4 (cla4): the 12 directed vectors (Akshay Gupta Burela, 2025112021)
add_wave -radix bin /tb_cla4/a
add_wave -radix bin /tb_cla4/b
add_wave -radix bin /tb_cla4/cin
add_wave -radix bin /tb_cla4/dut/p
add_wave -radix bin /tb_cla4/dut/g
add_wave -radix bin /tb_cla4/dut/c
add_wave -radix bin /tb_cla4/sum
add_wave -radix bin /tb_cla4/cout
add_wave -radix unsigned /tb_cla4/errors
run 125ns
