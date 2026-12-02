# xsim waveform view for tb_simd8 (simd8): directed vectors in both modes (Akshay Gupta Burela, 2025112021)
add_wave /tb_simd8/mode
add_wave -radix hex /tb_simd8/a
add_wave -radix hex /tb_simd8/b
add_wave /tb_simd8/cin
add_wave /tb_simd8/dut/c4
add_wave /tb_simd8/dut/cin_hi
add_wave -radix hex /tb_simd8/sum
add_wave /tb_simd8/cout_lo
add_wave /tb_simd8/cout
add_wave -radix hex /tb_simd8/bsum
add_wave /tb_simd8/bcout
add_wave -radix unsigned /tb_simd8/errors
run 125ns
