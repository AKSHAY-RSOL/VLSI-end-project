.subckt TSPC_PL d clk q
M1000 gnd d f_s2/h gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1001 vdd d f_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0.486p pd=2.34u as=0.486p ps=2.34u
M1002 f_s1/a_10_37# clk f_s2/h vdd CMOSP w=1.8u l=0.18u
+  ad=0.486p pd=2.34u as=0.972p ps=4.68u
M1003 f_s1/a_10_37# d vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.486p pd=2.34u as=0.486p ps=2.34u
M1004 f_s2/h clk f_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.486p ps=2.34u
M1005 f_s3/f clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.81p ps=4.5u
M1006 f_s3/f f_s2/h f_s2/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1007 f_s2/a_9_5# clk gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1008 vdd f_s3/o q vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.648p ps=2.52u
M1009 q f_s3/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.648p pd=2.52u as=0.81p ps=4.5u
M1010 q f_s3/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.324p pd=1.62u as=0.405p ps=2.7u
M1011 gnd f_s3/o q gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.324p ps=1.62u
M1012 f_s3/o f_s3/f vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=4.212p ps=22.68u
M1013 f_s3/o clk f_s3/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1014 f_s3/a_9_5# f_s3/f gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.835p ps=17.1u
C0 f_s3/a_9_5# gnd 0
C1 clk f_s3/o 0.12284f
C2 clk d 0.09169f
C3 clk f_s2/h 0.0823f
C4 vdd gnd 0.08937f
C5 f_s2/a_9_5# gnd 0
C6 vdd f_s1/a_10_37# 0.03298f
C7 f_s3/o f_s3/a_9_5# 0.02183f
C8 clk f_s3/f 0.04924f
C9 q gnd 0.01815f
C10 q vdd 0.00873f
C11 f_s3/o gnd 0.01002f
C12 f_s3/o vdd 0.08752f
C13 gnd d 0.00477f
C14 f_s2/h gnd 0.04555f
C15 d f_s1/a_10_37# 0.01088f
C16 vdd d 0.05512f
C17 f_s2/h f_s1/a_10_37# 0.12888f
C18 f_s2/h vdd 0.05464f
C19 q f_s3/o 0.02817f
C20 f_s3/f gnd 0.00555f
C21 f_s3/f vdd 0.06654f
C22 f_s3/f f_s2/a_9_5# 0.02183f
C23 f_s2/h d 0.04605f
C24 f_s3/f f_s3/o 0.03608f
C25 clk gnd 0.00931f
C26 clk f_s1/a_10_37# 0
C27 clk vdd 0.12299f
C28 f_s3/f f_s2/h 0.12799f
C29 vdd 0 5.53329f
C30 f_s3/o 0 0.8354f
C31 q 0 0.43636f
C32 f_s2/h 0 0.98536f
C33 f_s3/f 0 0.65242f
C34 clk 0 1.20861f
C35 f_s1/a_10_37# 0 0.02327f
C36 d 0 0.30248f
C37 gnd 0 0.93581f
.ends TSPC_PL
