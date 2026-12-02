.subckt TOP4 da0 da1 da2 da3 db0 db1 db2 db3 dc0 clk qs0 qs1 qs2 qs3 qc4
Xfa0 da0 clk a0 an0 TSPCF
Xfa1 da1 clk a1 an1 TSPCF
Xfa2 da2 clk a2 an2 TSPCF
Xfa3 da3 clk a3 an3 TSPCF
Xfb0 db0 clk b0 bn0 TSPCF
Xfb1 db1 clk b1 bn1 TSPCF
Xfb2 db2 clk b2 bn2 TSPCF
Xfb3 db3 clk b3 bn3 TSPCF
Xfc0 dc0 clk c0 TSPC
Xadd a0 a1 a2 a3 an0 an1 an2 an3 b0 b1 b2 b3 bn0 bn1 bn2 bn3 c0 s0 s1 s2 s3 c4 CLA4
XL0 s0 l0 INV
XL1 s1 l1 INV
XL2 s2 l2 INV
XL3 s3 l3 INV
XL4 c4 l4 INV
Xfs0 s0 clk qs0 C2MSFF
Xfs1 s1 clk qs1 C2MSFF
Xfs2 s2 clk qs2 C2MSFF
Xfs3 s3 clk qs3 C2MSFF
Xfc4 c4 clk qc4 C2MSFF
.ends TOP4
