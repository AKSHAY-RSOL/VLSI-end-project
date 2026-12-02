.subckt TSPCF_PL d clk q qn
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
M1008 f_s3/o f_s3/f vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=5.508p ps=29.88u
M1009 f_s3/o clk f_s3/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1010 f_s3/a_9_5# f_s3/f gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=3.726p ps=22.86u
M1011 q f_s3/o gnd gnd CMOSN w=0.63u l=0.18u
+  ad=0.3969p pd=2.52u as=0.2835p ps=2.16u
M1012 q f_s3/o vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.7938p pd=3.78u as=0.567p ps=3.42u
M1013 vdd f_s3/o f_f2/a_9_5# vdd CMOSP w=1.35u l=0.18u
+  ad=0.4617p pd=2.34u as=0.486p ps=2.07u
M1014 gnd f_f2/a_9_5# qn gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.324p ps=1.62u
M1015 qn f_f2/a_9_5# gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.324p pd=1.62u as=0.405p ps=2.7u
M1016 f_f2/a_9_5# f_s3/o vdd vdd CMOSP w=1.35u l=0.18u
+  ad=0.486p pd=2.07u as=0.6075p ps=3.6u
M1017 qn f_f2/a_9_5# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.648p pd=2.52u as=0.4617p ps=2.34u
M1018 f_f2/a_9_5# f_s3/o gnd gnd CMOSN w=1.35u l=0.18u
+  ad=0.8505p pd=3.96u as=0.6075p ps=3.6u
M1019 vdd f_f2/a_9_5# qn vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.648p ps=2.52u
C0 gnd f_s3/a_9_5# 0
C1 gnd qn 0.01815f
C2 f_s3/o q 0.04449f
C3 gnd q 0.05404f
C4 f_s2/h f_s1/a_10_37# 0.12888f
C5 gnd f_s2/a_9_5# 0
C6 f_s3/o f_f2/a_9_5# 0.05863f
C7 gnd f_f2/a_9_5# 0.01029f
C8 d f_s1/a_10_37# 0.01088f
C9 vdd qn 0.00916f
C10 gnd f_s3/o 0.01002f
C11 f_s3/f f_s2/a_9_5# 0.02183f
C12 f_s2/h gnd 0.04555f
C13 d f_s2/h 0.04605f
C14 clk f_s1/a_10_37# 0
C15 vdd q 0.01283f
C16 d gnd 0.00477f
C17 f_s3/f f_s3/o 0.03608f
C18 f_s2/h f_s3/f 0.12799f
C19 clk f_s3/o 0.12284f
C20 clk f_s2/h 0.0823f
C21 vdd f_s1/a_10_37# 0.03298f
C22 gnd f_s3/f 0.00555f
C23 vdd f_f2/a_9_5# 0.05869f
C24 clk gnd 0.00931f
C25 vdd f_s3/o 0.1679f
C26 clk d 0.09169f
C27 vdd f_s2/h 0.05464f
C28 vdd gnd 0.08937f
C29 clk f_s3/f 0.04924f
C30 vdd d 0.05512f
C31 f_f2/a_9_5# qn 0.0052f
C32 vdd f_s3/f 0.06654f
C33 f_s3/o f_s3/a_9_5# 0.02183f
C34 vdd clk 0.12299f
C35 qn 0 0.50423f
C36 f_f2/a_9_5# 0 0.78712f
C37 q 0 0.4035f
C38 f_s3/o 0 1.11701f
C39 f_s3/f 0 0.65242f
C40 gnd 0 1.06359f
C41 f_s1/a_10_37# 0 0.02327f
C42 f_s2/h 0 0.98536f
C43 d 0 0.30248f
C44 clk 0 1.20863f
C45 vdd 0 6.85262f
.ends TSPCF_PL
