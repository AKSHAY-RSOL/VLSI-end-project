v {xschem version=3.4.4 file_version=1.2}
G {}
K {}
V {}
S {}
E {}
C {pmos4.sym} -20 0 0 0 {name=Mp1 model=CMOSP w='S*4*WN' l=LMIN m=1}
N -40 0 -60 0 {lab=d}
C {lab_pin.sym} -60 0 0 0 {name=l1 sig_type=std_logic lab=d}
N 0 0 0 -30 {lab=vdd}
N 0 -30 0 -40 {lab=vdd}
C {vdd.sym} 0 -40 0 0 {name=l2 lab=vdd}
C {pmos4.sym} -20 180 0 0 {name=Mp2 model=CMOSP w='S*4*WN' l=LMIN m=1}
N -40 180 -60 180 {lab=clk}
C {lab_pin.sym} -60 180 0 0 {name=l3 sig_type=std_logic lab=clk}
C {lab_pin.sym} 0 180 0 1 {name=l4 sig_type=std_logic lab=vdd}
C {nmos4.sym} -20 360 0 0 {name=Mn1 model=CMOSN w='S*WN' l=LMIN m=1}
N -40 360 -60 360 {lab=d}
C {lab_pin.sym} -60 360 0 0 {name=l5 sig_type=std_logic lab=d}
N 0 360 0 390 {lab=gnd}
N 0 390 0 400 {lab=gnd}
C {gnd.sym} 0 400 0 0 {name=l6 lab=gnd}
C {pmos4.sym} 280 180 0 0 {name=Mp3 model=CMOSP w='S*WP' l=LMIN m=1}
N 260 180 240 180 {lab=clk}
C {lab_pin.sym} 240 180 0 0 {name=l7 sig_type=std_logic lab=clk}
N 300 180 300 150 {lab=vdd}
N 300 150 300 140 {lab=vdd}
C {vdd.sym} 300 140 0 0 {name=l8 lab=vdd}
C {nmos4.sym} 280 360 0 0 {name=Mn2 model=CMOSN w='S*2*WN' l=LMIN m=1}
N 260 360 240 360 {lab=x}
C {lab_pin.sym} 240 360 0 0 {name=l9 sig_type=std_logic lab=x}
C {lab_pin.sym} 300 360 0 1 {name=l10 sig_type=std_logic lab=gnd}
C {nmos4.sym} 280 540 0 0 {name=Mn3 model=CMOSN w='S*2*WN' l=LMIN m=1}
N 260 540 240 540 {lab=clk}
C {lab_pin.sym} 240 540 0 0 {name=l11 sig_type=std_logic lab=clk}
N 300 540 300 570 {lab=gnd}
N 300 570 300 580 {lab=gnd}
C {gnd.sym} 300 580 0 0 {name=l12 lab=gnd}
C {pmos4.sym} 580 180 0 0 {name=Mp4 model=CMOSP w='S*WP' l=LMIN m=1}
N 560 180 540 180 {lab=y}
C {lab_pin.sym} 540 180 0 0 {name=l13 sig_type=std_logic lab=y}
N 600 180 600 150 {lab=vdd}
N 600 150 600 140 {lab=vdd}
C {vdd.sym} 600 140 0 0 {name=l14 lab=vdd}
C {nmos4.sym} 580 360 0 0 {name=Mn4 model=CMOSN w='S*2*WN' l=LMIN m=1}
N 560 360 540 360 {lab=clk}
C {lab_pin.sym} 540 360 0 0 {name=l15 sig_type=std_logic lab=clk}
C {lab_pin.sym} 600 360 0 1 {name=l16 sig_type=std_logic lab=gnd}
C {nmos4.sym} 580 540 0 0 {name=Mn5 model=CMOSN w='S*2*WN' l=LMIN m=1}
N 560 540 540 540 {lab=y}
C {lab_pin.sym} 540 540 0 0 {name=l17 sig_type=std_logic lab=y}
N 600 540 600 570 {lab=gnd}
N 600 570 600 580 {lab=gnd}
C {gnd.sym} 600 580 0 0 {name=l18 lab=gnd}
C {INV.sym} 920 180 0 0 {name=Xf1 S=0.7}
N 880 180 860 180 {lab=qb}
C {lab_pin.sym} 860 180 0 0 {name=l19 sig_type=std_logic lab=qb}
N 960 180 980 180 {lab=q}
C {lab_pin.sym} 980 180 0 1 {name=l20 sig_type=std_logic lab=q}
C {INV.sym} 920 396 0 0 {name=Xf2 S=1.5}
N 880 396 860 396 {lab=qb}
C {lab_pin.sym} 860 396 0 0 {name=l21 sig_type=std_logic lab=qb}
N 960 396 980 396 {lab=f2}
C {lab_pin.sym} 980 396 0 1 {name=l22 sig_type=std_logic lab=f2}
C {INV.sym} 1160 396 0 0 {name=Xf3 S=2}
N 1120 396 1100 396 {lab=f2}
C {lab_pin.sym} 1100 396 0 0 {name=l23 sig_type=std_logic lab=f2}
N 1200 396 1220 396 {lab=qn}
C {lab_pin.sym} 1220 396 0 1 {name=l24 sig_type=std_logic lab=qn}
N 0 30 0 90 {lab=a1}
N 0 150 0 90 {lab=a1}
C {lab_pin.sym} 0 90 0 1 {name=l25 sig_type=std_logic lab=a1}
N 0 210 0 260 {lab=x}
N 0 330 0 260 {lab=x}
C {lab_pin.sym} 0 260 0 1 {name=l26 sig_type=std_logic lab=x}
N 300 210 300 270 {lab=y}
N 300 330 300 270 {lab=y}
C {lab_pin.sym} 300 270 0 1 {name=l27 sig_type=std_logic lab=y}
N 300 390 300 445 {lab=b1}
N 300 510 300 445 {lab=b1}
C {lab_pin.sym} 300 445 0 1 {name=l28 sig_type=std_logic lab=b1}
N 600 210 600 280 {lab=qb}
N 600 330 600 280 {lab=qb}
C {lab_pin.sym} 600 280 0 1 {name=l29 sig_type=std_logic lab=qb}
N 600 390 600 455 {lab=c1}
N 600 510 600 455 {lab=c1}
C {lab_pin.sym} 600 455 0 1 {name=l30 sig_type=std_logic lab=c1}
C {ipin.sym} -260 230 0 0 {name=p31 lab=d}
C {ipin.sym} -260 270 0 0 {name=p32 lab=clk}
C {opin.sym} 1420 230 0 0 {name=p33 lab=q}
C {opin.sym} 1420 270 0 0 {name=p34 lab=qn}
T {TSPCF: TSPC flip-flop with Q and Q' outputs (inputs a, b)} -300 -160 0 0 0.5 0.5 {}
