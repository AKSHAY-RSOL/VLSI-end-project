.subckt C2MSFF_PL d clk q
M1000 f_ms/x d vdd vdd CMOSP w=0.81u l=0.18u
+  ad=0.5103p pd=2.88u as=0.3645p ps=2.52u
M1001 f_ms/x d gnd gnd CMOSN w=0.54u l=0.18u
+  ad=0.3807p pd=2.52u as=0.243p ps=1.98u
M1002 gnd f_ms/x f_ms/a_10_5# gnd CMOSN w=0.54u l=0.18u
+  ad=0.243p pd=1.98u as=0.3159p ps=1.71u
M1003 f_ms/a_10_39# f_kb/a f_sl/x vdd CMOSP w=1.62u l=0.18u
+  ad=0.9477p pd=2.79u as=0.8748p ps=4.32u
M1004 vdd f_ms/x f_ms/a_10_39# vdd CMOSP w=1.62u l=0.18u
+  ad=0.729p pd=4.14u as=0.9477p ps=2.79u
M1005 f_ms/a_10_5# f_kb/y f_sl/x gnd CMOSN w=0.54u l=0.18u
+  ad=0.3159p pd=1.71u as=0.3321p ps=2.34u
M1006 f_k2/a clk gnd gnd CMOSN w=0.27u l=0.18u
+  ad=0.3321p pd=2.52u as=0.1539p ps=1.62u
M1007 f_k2/a clk vdd vdd CMOSP w=0.54u l=0.18u
+  ad=0.3807p pd=2.52u as=0.243p ps=1.98u
M1008 f_kb/a f_k2/a gnd gnd CMOSN w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0.162p ps=1.62u
M1009 f_kb/a f_k2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.7938p pd=3.78u as=0.567p ps=3.42u
M1010 f_kb/y f_kb/a gnd gnd CMOSN w=0.27u l=0.18u
+  ad=0.3321p pd=2.52u as=0.1539p ps=1.62u
M1011 f_kb/y f_kb/a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.4536p pd=2.7u as=0.324p ps=2.34u
M1012 gnd f_sl/x f_sl/a_10_5# gnd CMOSN w=0.54u l=0.18u
+  ad=0.243p pd=1.98u as=0.3159p ps=1.71u
M1013 f_sl/a_10_5# f_kb/a f_sl/y gnd CMOSN w=0.54u l=0.18u
+  ad=0.3159p pd=1.71u as=0.3321p ps=2.34u
M1014 f_sl/a_10_50# f_kb/y f_sl/y vdd CMOSP w=0.63u l=0.18u
+  ad=0.3645p pd=1.8u as=0.3402p ps=2.34u
M1015 vdd f_sl/x f_sl/a_10_50# vdd CMOSP w=0.63u l=0.18u
+  ad=0.2835p pd=2.16u as=0.3645p ps=1.8u
M1016 q f_sl/y vdd vdd CMOSP w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0.162p ps=1.62u
M1017 q f_sl/y gnd gnd CMOSN w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0.162p ps=1.62u
C0 f_kb/a f_sl/y 0
C1 gnd f_sl/y 0.05017f
C2 f_kb/a f_ms/x 0.0631f
C3 f_kb/a f_ms/a_10_39# 0.00835f
C4 gnd f_ms/x 0.04815f
C5 f_kb/a f_sl/x 0.04362f
C6 gnd f_sl/x 0.03961f
C7 f_kb/a f_sl/a_10_5# 0
C8 f_sl/a_10_5# gnd 0
C9 f_kb/y f_sl/a_10_50# 0
C10 vdd f_sl/y 0.14802f
C11 vdd f_ms/x 0.07594f
C12 vdd f_ms/a_10_39# 0
C13 d f_kb/y 0.02463f
C14 vdd f_sl/x 0.08393f
C15 gnd f_ms/a_10_5# 0
C16 gnd q 0.04331f
C17 f_kb/a f_kb/y 0.19674f
C18 gnd f_kb/y 0.05805f
C19 vdd q 0.06158f
C20 f_ms/x f_sl/y 0.00988f
C21 f_ms/a_10_39# f_ms/x 0
C22 vdd f_kb/y 0.13739f
C23 f_sl/x f_sl/y 0.04909f
C24 f_kb/a f_k2/a 0.0244f
C25 f_sl/x f_ms/x 0.09056f
C26 f_ms/a_10_39# f_sl/x 0.00307f
C27 gnd f_k2/a 0.05856f
C28 f_sl/a_10_5# f_sl/y 0
C29 clk f_k2/a 0.02529f
C30 f_kb/a d 0.00546f
C31 gnd d 0.00477f
C32 vdd f_k2/a 0.12536f
C33 q f_sl/y 0.02696f
C34 f_sl/x f_ms/a_10_5# 0
C35 vdd f_sl/a_10_50# 0
C36 vdd d 0.06239f
C37 f_kb/a gnd 0.06296f
C38 f_kb/y f_sl/y 0.01427f
C39 f_kb/y f_ms/x 0.05409f
C40 f_sl/x f_kb/y 0.04406f
C41 clk gnd 0.00493f
C42 vdd f_kb/a 0.14391f
C43 vdd gnd 0.08937f
C44 f_kb/y f_ms/a_10_5# 0
C45 vdd clk 0.06862f
C46 f_sl/a_10_50# f_sl/y 0.00292f
C47 f_sl/x f_sl/a_10_50# 0
C48 d f_ms/x 0.02496f
C49 vdd 0 6.70479f
C50 q 0 0.4926f
C51 f_sl/y 0 0.91886f
C52 f_kb/y 0 0.89731f
C53 f_kb/a 0 1.40941f
C54 f_k2/a 0 0.80533f
C55 clk 0 0.44646f
C56 f_sl/x 0 0.87344f
C57 f_ms/x 0 0.58304f
C58 d 0 0.38125f
C59 gnd 0 1.01922f
.ends C2MSFF_PL
