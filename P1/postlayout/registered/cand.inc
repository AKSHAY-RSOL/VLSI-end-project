.include top4x_ext.inc
.include tspco_ext.inc
.subckt TOP4X da0 da1 da2 da3 db0 db1 db2 db3 dc0 clk qs0 qs1 qs2 qs3 qc4 s0 s1 s2 s3 c4
Xpl da0 da1 da2 da3 db0 db1 db2 db3 dc0 clk qs0 qs1 qs2 qs3 qc4 s0 s1 s2 s3 c4 a0 a1 a2 a3 an0 an1 an2 an3 b0 b1 b2 b3 bn0 bn1 bn2 bn3 c0 TOP4X_PL
.ends TOP4X
.subckt OUTFF d clk q
Xo d clk q TSPCO_PL
.ends OUTFF
