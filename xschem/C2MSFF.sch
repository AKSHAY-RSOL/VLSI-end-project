v {xschem version=3.4.4 file_version=1.2}
G {}
K {}
V {}
S {}
E {}
C {nmos4.sym} -20 360 0 0 {name=Mk1n model=CMOSN w='3*LAMBDA' l=LMIN m=1}
N -40 360 -60 360 {lab=clk}
C {lab_pin.sym} -60 360 0 0 {name=l1 sig_type=std_logic lab=clk}
N 0 360 0 390 {lab=gnd}
N 0 390 0 400 {lab=gnd}
C {gnd.sym} 0 400 0 0 {name=l2 lab=gnd}
C {pmos4.sym} -20 180 0 0 {name=Mk1p model=CMOSP w='6*LAMBDA' l=LMIN m=1}
N -40 180 -60 180 {lab=clk}
C {lab_pin.sym} -60 180 0 0 {name=l3 sig_type=std_logic lab=clk}
N 0 180 0 150 {lab=vdd}
N 0 150 0 140 {lab=vdd}
C {vdd.sym} 0 140 0 0 {name=l4 lab=vdd}
C {nmos4.sym} 180 360 0 0 {name=Mk2n model=CMOSN w='4*LAMBDA' l=LMIN m=1}
N 160 360 140 360 {lab=ck1}
C {lab_pin.sym} 140 360 0 0 {name=l5 sig_type=std_logic lab=ck1}
N 200 360 200 390 {lab=gnd}
N 200 390 200 400 {lab=gnd}
C {gnd.sym} 200 400 0 0 {name=l6 lab=gnd}
C {pmos4.sym} 180 180 0 0 {name=Mk2p model=CMOSP w='14*LAMBDA' l=LMIN m=1}
N 160 180 140 180 {lab=ck1}
C {lab_pin.sym} 140 180 0 0 {name=l7 sig_type=std_logic lab=ck1}
N 200 180 200 150 {lab=vdd}
N 200 150 200 140 {lab=vdd}
C {vdd.sym} 200 140 0 0 {name=l8 lab=vdd}
C {nmos4.sym} 380 360 0 0 {name=Mkn model=CMOSN w='3*LAMBDA' l=LMIN m=1}
N 360 360 340 360 {lab=cki}
C {lab_pin.sym} 340 360 0 0 {name=l9 sig_type=std_logic lab=cki}
N 400 360 400 390 {lab=gnd}
N 400 390 400 400 {lab=gnd}
C {gnd.sym} 400 400 0 0 {name=l10 lab=gnd}
C {pmos4.sym} 380 180 0 0 {name=Mkp model=CMOSP w='8*LAMBDA' l=LMIN m=1}
N 360 180 340 180 {lab=cki}
C {lab_pin.sym} 340 180 0 0 {name=l11 sig_type=std_logic lab=cki}
N 400 180 400 150 {lab=vdd}
N 400 150 400 140 {lab=vdd}
C {vdd.sym} 400 140 0 0 {name=l12 lab=vdd}
C {nmos4.sym} 640 360 0 0 {name=Mdn model=CMOSN w='6*LAMBDA' l=LMIN m=1}
N 620 360 600 360 {lab=d}
C {lab_pin.sym} 600 360 0 0 {name=l13 sig_type=std_logic lab=d}
N 660 360 660 390 {lab=gnd}
N 660 390 660 400 {lab=gnd}
C {gnd.sym} 660 400 0 0 {name=l14 lab=gnd}
C {pmos4.sym} 640 180 0 0 {name=Mdp model=CMOSP w='9*LAMBDA' l=LMIN m=1}
N 620 180 600 180 {lab=d}
C {lab_pin.sym} 600 180 0 0 {name=l15 sig_type=std_logic lab=d}
N 660 180 660 150 {lab=vdd}
N 660 150 660 140 {lab=vdd}
C {vdd.sym} 660 140 0 0 {name=l16 lab=vdd}
C {pmos4.sym} 900 0 0 0 {name=Ma1 model=CMOSP w='18*LAMBDA' l=LMIN m=1}
N 880 0 860 0 {lab=db}
C {lab_pin.sym} 860 0 0 0 {name=l17 sig_type=std_logic lab=db}
N 920 0 920 -30 {lab=vdd}
N 920 -30 920 -40 {lab=vdd}
C {vdd.sym} 920 -40 0 0 {name=l18 lab=vdd}
C {pmos4.sym} 900 180 0 0 {name=Ma2 model=CMOSP w='18*LAMBDA' l=LMIN m=1}
N 880 180 860 180 {lab=cki}
C {lab_pin.sym} 860 180 0 0 {name=l19 sig_type=std_logic lab=cki}
C {lab_pin.sym} 920 180 0 1 {name=l20 sig_type=std_logic lab=vdd}
C {nmos4.sym} 900 360 0 0 {name=Ma3 model=CMOSN w='6*LAMBDA' l=LMIN m=1}
N 880 360 860 360 {lab=ckb}
C {lab_pin.sym} 860 360 0 0 {name=l21 sig_type=std_logic lab=ckb}
C {lab_pin.sym} 920 360 0 1 {name=l22 sig_type=std_logic lab=gnd}
C {nmos4.sym} 900 540 0 0 {name=Ma4 model=CMOSN w='6*LAMBDA' l=LMIN m=1}
N 880 540 860 540 {lab=db}
C {lab_pin.sym} 860 540 0 0 {name=l23 sig_type=std_logic lab=db}
N 920 540 920 570 {lab=gnd}
N 920 570 920 580 {lab=gnd}
C {gnd.sym} 920 580 0 0 {name=l24 lab=gnd}
C {pmos4.sym} 1180 0 0 0 {name=Mb1 model=CMOSP w='7*LAMBDA' l=LMIN m=1}
N 1160 0 1140 0 {lab=m}
C {lab_pin.sym} 1140 0 0 0 {name=l25 sig_type=std_logic lab=m}
N 1200 0 1200 -30 {lab=vdd}
N 1200 -30 1200 -40 {lab=vdd}
C {vdd.sym} 1200 -40 0 0 {name=l26 lab=vdd}
C {pmos4.sym} 1180 180 0 0 {name=Mb2 model=CMOSP w='7*LAMBDA' l=LMIN m=1}
N 1160 180 1140 180 {lab=ckb}
C {lab_pin.sym} 1140 180 0 0 {name=l27 sig_type=std_logic lab=ckb}
C {lab_pin.sym} 1200 180 0 1 {name=l28 sig_type=std_logic lab=vdd}
C {nmos4.sym} 1180 360 0 0 {name=Mb3 model=CMOSN w='6*LAMBDA' l=LMIN m=1}
N 1160 360 1140 360 {lab=cki}
C {lab_pin.sym} 1140 360 0 0 {name=l29 sig_type=std_logic lab=cki}
C {lab_pin.sym} 1200 360 0 1 {name=l30 sig_type=std_logic lab=gnd}
C {nmos4.sym} 1180 540 0 0 {name=Mb4 model=CMOSN w='6*LAMBDA' l=LMIN m=1}
N 1160 540 1140 540 {lab=m}
C {lab_pin.sym} 1140 540 0 0 {name=l31 sig_type=std_logic lab=m}
N 1200 540 1200 570 {lab=gnd}
N 1200 570 1200 580 {lab=gnd}
C {gnd.sym} 1200 580 0 0 {name=l32 lab=gnd}
C {nmos4.sym} 1440 360 0 0 {name=Mqn model=CMOSN w='4*LAMBDA' l=LMIN m=1}
N 1420 360 1400 360 {lab=s}
C {lab_pin.sym} 1400 360 0 0 {name=l33 sig_type=std_logic lab=s}
N 1460 360 1460 390 {lab=gnd}
N 1460 390 1460 400 {lab=gnd}
C {gnd.sym} 1460 400 0 0 {name=l34 lab=gnd}
C {pmos4.sym} 1440 180 0 0 {name=Mqp model=CMOSP w='4*LAMBDA' l=LMIN m=1}
N 1420 180 1400 180 {lab=s}
C {lab_pin.sym} 1400 180 0 0 {name=l35 sig_type=std_logic lab=s}
N 1460 180 1460 150 {lab=vdd}
N 1460 150 1460 140 {lab=vdd}
C {vdd.sym} 1460 140 0 0 {name=l36 lab=vdd}
N 0 330 0 240 {lab=ck1}
N 0 210 0 240 {lab=ck1}
C {lab_pin.sym} 0 240 0 1 {name=l37 sig_type=std_logic lab=ck1}
N 200 330 200 250 {lab=cki}
N 200 210 200 250 {lab=cki}
C {lab_pin.sym} 200 250 0 1 {name=l38 sig_type=std_logic lab=cki}
N 400 330 400 260 {lab=ckb}
N 400 210 400 260 {lab=ckb}
C {lab_pin.sym} 400 260 0 1 {name=l39 sig_type=std_logic lab=ckb}
N 660 330 660 270 {lab=db}
N 660 210 660 270 {lab=db}
C {lab_pin.sym} 660 270 0 1 {name=l40 sig_type=std_logic lab=db}
N 920 30 920 85 {lab=a1}
N 920 150 920 85 {lab=a1}
C {lab_pin.sym} 920 85 0 1 {name=l41 sig_type=std_logic lab=a1}
N 920 210 920 280 {lab=m}
N 920 330 920 280 {lab=m}
C {lab_pin.sym} 920 280 0 1 {name=l42 sig_type=std_logic lab=m}
N 920 390 920 445 {lab=a2}
N 920 510 920 445 {lab=a2}
C {lab_pin.sym} 920 445 0 1 {name=l43 sig_type=std_logic lab=a2}
N 1200 30 1200 95 {lab=b1}
N 1200 150 1200 95 {lab=b1}
C {lab_pin.sym} 1200 95 0 1 {name=l44 sig_type=std_logic lab=b1}
N 1200 210 1200 290 {lab=s}
N 1200 330 1200 290 {lab=s}
C {lab_pin.sym} 1200 290 0 1 {name=l45 sig_type=std_logic lab=s}
N 1200 390 1200 455 {lab=b2}
N 1200 510 1200 455 {lab=b2}
C {lab_pin.sym} 1200 455 0 1 {name=l46 sig_type=std_logic lab=b2}
N 1460 330 1460 300 {lab=q}
N 1460 210 1460 300 {lab=q}
C {lab_pin.sym} 1460 300 0 1 {name=l47 sig_type=std_logic lab=q}
C {ipin.sym} -260 230 0 0 {name=p48 lab=d}
C {ipin.sym} -260 270 0 0 {name=p49 lab=clk}
C {opin.sym} 1660 230 0 0 {name=p50 lab=q}
T {C2MSFF: C2MOS master-slave flip-flop with local clock buffer (outputs)} -300 -160 0 0 0.5 0.5 {}
