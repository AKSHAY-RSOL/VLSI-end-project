.subckt PGBLK a0 a1 a2 a3 an0 an1 an2 an3 b0 b1 b2 b3 bn0 bn1 bn2 bn3 p0 p1 p2 p3 pb0 pb1 pb2 pb3 gb0 gb1 gb2 gb3
Xq0 a0 an0 b0 bn0 p0 pb0 gb0 PGTG
Xq1 a1 an1 b1 bn1 p1 pb1 gb1 PGTG
Xq2 a2 an2 b2 bn2 p2 pb2 gb2 PGTG
Xq3 a3 an3 b3 bn3 p3 pb3 gb3 PGTG
.ends PGBLK
.subckt CARRYBLK gb0 gb1 gb2 gb3 pb0 pb1 pb2 pb3 c0 c1 c2b c3b c4
Xc0b c0 c0b INV S=3
Xc1  c0b pb0 gb0 c1  OAI21 S=2
XG10 gb0 pb1 gb1 G10 OAI21 S=2
XG21 gb1 pb2 gb2 G21 OAI21
XG32 gb2 pb3 gb3 G32 OAI21
XP10 pb1 pb0 P10 NOR2
XP21 pb2 pb1 P21 NOR2
XP32 pb3 pb2 P32 NOR2
Xc2  c0  P10 G10 c2b  AOI21 S=2
Xc3  c1  P21 G21 c3b  AOI21 S=2
XG30 G10 P32 G32 G30b AOI21
XP30 P32 P10 P30b NAND2
Xc4  c0b P30b G30b c4 OAI21
.ends CARRYBLK
.subckt SUMBLK p0 p1 p2 p3 pb0 pb1 pb2 pb3 c0 c1 c2b c3b s0 s1 s2 s3
Xs0 pb0 p0 c0  s0 SUMT2
Xs1 pb1 p1 c1  s1 SUMT2
Xs2 pb2 p2 c2b s2 SUMC2
Xs3 pb3 p3 c3b s3 SUMC2
.ends SUMBLK
.subckt CLA4 a0 a1 a2 a3 an0 an1 an2 an3 b0 b1 b2 b3 bn0 bn1 bn2 bn3 c0 s0 s1 s2 s3 c4
Xpg  a0 a1 a2 a3 an0 an1 an2 an3 b0 b1 b2 b3 bn0 bn1 bn2 bn3 p0 p1 p2 p3 pb0 pb1 pb2 pb3 gb0 gb1 gb2 gb3 PGBLK
Xcla gb0 gb1 gb2 gb3 pb0 pb1 pb2 pb3 c0 c1 c2b c3b c4 CARRYBLK
Xsum p0 p1 p2 p3 pb0 pb1 pb2 pb3 c0 c1 c2b c3b s0 s1 s2 s3 SUMBLK
.ends CLA4
