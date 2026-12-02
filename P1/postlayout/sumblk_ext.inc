.subckt SUMBLK_PL p0 p1 p2 p3 pb0 pb1 pb2 pb3 c0 c1 c2b c3b s0 s1 s2 s3
M1000 sc0/a_10_41# c0 s0 vdd CMOSP w=3.6u l=0.18u
+  ad=1.458p pd=4.41u as=1.944p ps=8.28u
M1001 gnd p0 sc0/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1002 sc0/a_10_5# c0 s0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.972p ps=4.68u
M1003 vdd pb0 sc0/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.458p ps=4.41u
M1004 sc1/a_10_41# c1 s1 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1005 gnd p1 sc1/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=3.24p pd=18u as=1.458p ps=5.22u
M1006 sc1/a_10_5# c1 s1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1007 vdd pb1 sc1/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=6.48p pd=32.4u as=0 ps=0
M1008 sc3/a_10_41# c3b s3 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1009 gnd pb3 sc3/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1010 sc3/a_10_5# c3b s3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1011 vdd p3 sc3/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1012 sc2/a_10_41# c2b s2 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1013 gnd pb2 sc2/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1014 sc2/a_10_5# c2b s2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1015 vdd p2 sc2/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1016 s0 pb0 c0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1017 s0 p0 c0 vdd CMOSP w=3.6u l=0.18u
+  ad=1.944p pd=8.28u as=1.944p ps=8.28u
M1018 s1 pb1 c1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0.972p ps=4.68u
M1019 s1 p1 c1 vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=1.944p ps=8.28u
M1020 s2 p2 c2b gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0.972p ps=4.68u
M1021 s2 pb2 c2b vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=1.944p ps=8.28u
M1022 s3 p3 c3b gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0.972p ps=4.68u
M1023 s3 pb3 c3b vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=1.944p ps=8.28u
C0 vdd c0 0.05307f
C1 sc2/a_10_41# p2 0
C2 sc2/a_10_5# gnd 0
C3 s1 s2 0.07358f
C4 s2 p2 0.02451f
C5 s3 gnd 0.03454f
C6 c1 pb1 0.04104f
C7 vdd c3b 0.0531f
C8 p3 sc3/a_10_5# 0
C9 sc2/a_10_5# p2 0
C10 pb0 gnd 0.00754f
C11 s0 sc0/a_10_5# 0.00398f
C12 p3 pb3 0.19597f
C13 s1 s3 0.07358f
C14 sc2/a_10_41# c2b 0.00732f
C15 pb2 gnd 0.00808f
C16 s2 c2b 0.1246f
C17 p3 gnd 0.00754f
C18 c3b sc3/a_10_5# 0
C19 sc2/a_10_5# c2b 0
C20 pb2 p2 0.19597f
C21 pb0 sc0/a_10_5# 0
C22 s0 p0 0
C23 c0 gnd 0.00444f
C24 c3b pb3 0.06517f
C25 s0 sc0/a_10_41# 0
C26 vdd pb3 0.07811f
C27 sc1/a_10_41# vdd 0
C28 p1 vdd 0.07811f
C29 c3b gnd 0.00444f
C30 p1 sc1/a_10_5# 0
C31 pb2 c2b 0.06517f
C32 vdd gnd 0.12094f
C33 c0 sc0/a_10_5# 0
C34 pb0 p0 0.19597f
C35 pb0 sc0/a_10_41# 0
C36 s2 sc2/a_10_41# 0
C37 s2 s0 0.07358f
C38 sc1/a_10_5# gnd 0
C39 pb3 sc3/a_10_5# 0
C40 s3 sc3/a_10_41# 0
C41 s1 vdd 0.01838f
C42 vdd p2 0.04546f
C43 s2 sc2/a_10_5# 0.00398f
C44 s1 sc1/a_10_5# 0.00398f
C45 c0 p0 0.06517f
C46 gnd sc3/a_10_5# 0
C47 c0 sc0/a_10_41# 0.00732f
C48 pb0 s0 0.02451f
C49 gnd pb3 0.00816f
C50 p1 gnd 0.00816f
C51 p3 sc3/a_10_41# 0
C52 pb1 vdd 0.04563f
C53 vdd c2b 0.05307f
C54 s1 sc1/a_10_41# 0
C55 s2 pb2 0
C56 pb1 sc1/a_10_5# 0
C57 s1 p1 0
C58 vdd p0 0.07811f
C59 pb2 sc2/a_10_5# 0
C60 c0 s0 0.1246f
C61 vdd sc0/a_10_41# 0
C62 s1 gnd 0.03454f
C63 gnd p2 0.00754f
C64 c3b sc3/a_10_41# 0.00732f
C65 p3 s3 0.02451f
C66 c1 vdd 0.05307f
C67 pb1 sc1/a_10_41# 0
C68 c1 sc1/a_10_5# 0
C69 pb1 p1 0.19597f
C70 sc0/a_10_5# gnd 0
C71 vdd sc3/a_10_41# 0
C72 sc2/a_10_41# vdd 0
C73 c0 pb0 0.04104f
C74 vdd s0 0.01902f
C75 pb1 gnd 0.00754f
C76 s2 vdd 0.01838f
C77 gnd c2b 0.00444f
C78 c3b s3 0.12458f
C79 c1 sc1/a_10_41# 0.00732f
C80 pb1 s1 0.02451f
C81 c1 p1 0.06517f
C82 c2b p2 0.04104f
C83 p0 gnd 0.00816f
C84 vdd s3 0.01897f
C85 vdd pb0 0.04563f
C86 c1 gnd 0.00444f
C87 c3b p3 0.04104f
C88 pb2 vdd 0.07811f
C89 c1 s1 0.1246f
C90 p0 sc0/a_10_5# 0
C91 vdd p3 0.04563f
C92 s3 sc3/a_10_5# 0.00398f
C93 s0 gnd 0.03454f
C94 s3 pb3 0
C95 s2 gnd 0.03454f
C96 pb2 0 0.26645f
C97 s2 0 0.40702f
C98 p2 0 0.33944f
C99 c2b 0 0.46774f
C100 pb3 0 0.26645f
C101 s3 0 0.59939f
C102 p3 0 0.33935f
C103 c3b 0 0.46774f
C104 p1 0 0.26645f
C105 s1 0 0.40702f
C106 pb1 0 0.33935f
C107 c1 0 0.46774f
C108 gnd 0 1.4035f
C109 p0 0 0.26645f
C110 s0 0 0.6191f
C111 pb0 0 0.33935f
C112 c0 0 0.46774f
C113 vdd 0 15.49302f
.ends SUMBLK_PL
