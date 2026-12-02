.subckt CGATE c4 simd cinhi
Xsb simd simdb INV
Xg1 c4 simdb gn NAND2 S=2
Xg2 gn cinhi INV S=3
Mpd cinhi gn gnd gnd CMOSN W={2*WN} L={LMIN}
+ AS={5*LAMBDA*2*WN} AD={5*LAMBDA*2*WN} PS={10*LAMBDA+4*WN} PD={10*LAMBDA+4*WN}
.ends CGATE
.subckt SIMD8 a0 a1 a2 a3 a4 a5 a6 a7 an0 an1 an2 an3 an4 an5 an6 an7 b0 b1 b2 b3 b4 b5 b6 b7 bn0 bn1 bn2 bn3 bn4 bn5 bn6 bn7
+ cin simd s0 s1 s2 s3 s4 s5 s6 s7 coutlo cout
Xcla0 a0 a1 a2 a3 an0 an1 an2 an3 b0 b1 b2 b3 bn0 bn1 bn2 bn3 cin s0 s1 s2 s3 coutlo CLA4
Xgate coutlo simd cinhi CGATE
Xcla1 a4 a5 a6 a7 an4 an5 an6 an7 b4 b5 b6 b7 bn4 bn5 bn6 bn7 cinhi s4 s5 s6 s7 cout CLA4
.ends SIMD8
.subckt CLA8B a0 a1 a2 a3 a4 a5 a6 a7 an0 an1 an2 an3 an4 an5 an6 an7 b0 b1 b2 b3 b4 b5 b6 b7 bn0 bn1 bn2 bn3 bn4 bn5 bn6 bn7
+ cin s0 s1 s2 s3 s4 s5 s6 s7 coutlo cout
Xcla0 a0 a1 a2 a3 an0 an1 an2 an3 b0 b1 b2 b3 bn0 bn1 bn2 bn3 cin s0 s1 s2 s3 coutlo CLA4
Xcla1 a4 a5 a6 a7 an4 an5 an6 an7 b4 b5 b6 b7 bn4 bn5 bn6 bn7 coutlo s4 s5 s6 s7 cout CLA4
.ends CLA8B
.subckt SIMD8L a0 a1 a2 a3 a4 a5 a6 a7 an0 an1 an2 an3 an4 an5 an6 an7 b0 b1 b2 b3 b4 b5 b6 b7 bn0 bn1 bn2 bn3 bn4 bn5 bn6 bn7
+ cin simd s0 s1 s2 s3 s4 s5 s6 s7 coutlo cout
Xadd a0 a1 a2 a3 a4 a5 a6 a7 an0 an1 an2 an3 an4 an5 an6 an7 b0 b1 b2 b3 b4 b5 b6 b7 bn0 bn1 bn2 bn3 bn4 bn5 bn6 bn7
+ cin simd s0 s1 s2 s3 s4 s5 s6 s7 coutlo cout SIMD8
XL0 s0 l0 INV
XL1 s1 l1 INV
XL2 s2 l2 INV
XL3 s3 l3 INV
XL4 s4 l4 INV
XL5 s5 l5 INV
XL6 s6 l6 INV
XL7 s7 l7 INV
XLa coutlo la INV
XLb cout lb INV
.ends SIMD8L
.subckt CLA8BL a0 a1 a2 a3 a4 a5 a6 a7 an0 an1 an2 an3 an4 an5 an6 an7 b0 b1 b2 b3 b4 b5 b6 b7 bn0 bn1 bn2 bn3 bn4 bn5 bn6 bn7
+ cin s0 s1 s2 s3 s4 s5 s6 s7 coutlo cout
Xadd a0 a1 a2 a3 a4 a5 a6 a7 an0 an1 an2 an3 an4 an5 an6 an7 b0 b1 b2 b3 b4 b5 b6 b7 bn0 bn1 bn2 bn3 bn4 bn5 bn6 bn7
+ cin s0 s1 s2 s3 s4 s5 s6 s7 coutlo cout CLA8B
XL0 s0 l0 INV
XL1 s1 l1 INV
XL2 s2 l2 INV
XL3 s3 l3 INV
XL4 s4 l4 INV
XL5 s5 l5 INV
XL6 s6 l6 INV
XL7 s7 l7 INV
XLa coutlo la INV
XLb cout lb INV
.ends CLA8BL
