.subckt CGATE_PL c4 simd cinhi
M1000 gsb/y simd vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0.81p ps=4.5u
M1001 gsb/y simd gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0.405p ps=2.7u
M1002 vdd gpd/g cinhi vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.648p ps=2.52u
M1003 cinhi gpd/g vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.648p pd=2.52u as=0.81p ps=4.5u
M1004 cinhi gpd/g gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.324p pd=1.62u as=0.405p ps=2.7u
M1005 gnd gpd/g cinhi gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.324p ps=1.62u
M1006 cinhi gpd/g vdd vdd CMOSP w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=6.48p ps=36u
M1007 cinhi gpd/g gnd gnd CMOSN w=0.9u l=0.18u
+  ad=2.349p pd=11.16u as=4.05p ps=24.3u
M1008 cinhi gpd/g gnd gnd CMOSN w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0.81p ps=4.5u
M1009 vdd c4 gpd/g vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1010 gpd/g gsb/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1011 gpd/g c4 gn_1/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1012 gn_1/a_9_5# gsb/y gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1013 vdd c4 gpd/g vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=10.44u
M1014 gpd/g gsb/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1015 gpd/g c4 gn_2/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=9u as=1.458p ps=5.22u
M1016 gn_2/a_9_5# gsb/y gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
C0 vdd gsb/y 0.10907f
C1 gpd/g gn_1/a_9_5# 0.01601f
C2 gnd c4 0.00841f
C3 gnd gsb/y 0.02794f
C4 vdd simd 0.04287f
C5 c4 gn_2/a_9_5# 0
C6 gpd/g vdd 0.1594f
C7 gnd gn_1/a_9_5# 0
C8 gnd simd 0.00477f
C9 gnd gpd/g 0.0202f
C10 c4 gsb/y 0.08094f
C11 gpd/g cinhi 0.15662f
C12 gpd/g gn_2/a_9_5# 0.01601f
C13 gnd vdd 0.08937f
C14 vdd cinhi 0.03662f
C15 gpd/g c4 0.20849f
C16 simd gsb/y 0.04302f
C17 gpd/g gsb/y 0.09057f
C18 gnd cinhi 0.03685f
C19 gnd gn_2/a_9_5# 0
C20 vdd c4 0.0821f
C21 vdd 0 6.01589f
C22 gpd/g 0 1.84741f
C23 c4 0 0.49359f
C24 cinhi 0 1.10212f
C25 gsb/y 0 0.8796f
C26 simd 0 0.44978f
C27 gnd 0 0.99996f
.ends CGATE_PL
