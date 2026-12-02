v {xschem version=3.4.4 file_version=1.2}
G {}
K {}
V {}
S {}
E {}
C {nmos4.sym} -20 180 0 0 {name=Mtn model=CMOSN w='S*2*WN' l=LMIN m=1}
N -40 180 -60 180 {lab=p}
C {lab_pin.sym} -60 180 0 0 {name=l1 sig_type=std_logic lab=p}
C {lab_pin.sym} 0 180 0 1 {name=l2 sig_type=std_logic lab=gnd}
C {pmos4.sym} 180 180 0 0 {name=Mtp model=CMOSP w='S*2*WP' l=LMIN m=1}
N 160 180 140 180 {lab=pb}
C {lab_pin.sym} 140 180 0 0 {name=l3 sig_type=std_logic lab=pb}
C {lab_pin.sym} 200 180 0 1 {name=l4 sig_type=std_logic lab=vdd}
C {nmos4.sym} 480 360 0 0 {name=Mn1 model=CMOSN w='S*2*WN' l=LMIN m=1}
N 460 360 440 360 {lab=x}
C {lab_pin.sym} 440 360 0 0 {name=l5 sig_type=std_logic lab=x}
C {lab_pin.sym} 500 360 0 1 {name=l6 sig_type=std_logic lab=gnd}
C {nmos4.sym} 480 540 0 0 {name=Mn2 model=CMOSN w='S*2*WN' l=LMIN m=1}
N 460 540 440 540 {lab=pb}
C {lab_pin.sym} 440 540 0 0 {name=l7 sig_type=std_logic lab=pb}
N 500 540 500 570 {lab=gnd}
N 500 570 500 580 {lab=gnd}
C {gnd.sym} 500 580 0 0 {name=l8 lab=gnd}
C {pmos4.sym} 480 180 0 0 {name=Mp1 model=CMOSP w='S*2*WP' l=LMIN m=1}
N 460 180 440 180 {lab=x}
C {lab_pin.sym} 440 180 0 0 {name=l9 sig_type=std_logic lab=x}
C {lab_pin.sym} 500 180 0 1 {name=l10 sig_type=std_logic lab=vdd}
C {pmos4.sym} 480 0 0 0 {name=Mp2 model=CMOSP w='S*2*WP' l=LMIN m=1}
N 460 0 440 0 {lab=p}
C {lab_pin.sym} 440 0 0 0 {name=l11 sig_type=std_logic lab=p}
N 500 0 500 -30 {lab=vdd}
N 500 -30 500 -40 {lab=vdd}
C {vdd.sym} 500 -40 0 0 {name=l12 lab=vdd}
N 0 95 200 95 {lab=x}
N 0 150 0 95 {lab=x}
N 200 150 200 95 {lab=x}
C {lab_pin.sym} 200 95 0 1 {name=l13 sig_type=std_logic lab=x}
N 0 270 200 270 {lab=y}
N 200 270 500 270 {lab=y}
N 0 210 0 270 {lab=y}
N 200 210 200 270 {lab=y}
N 500 330 500 270 {lab=y}
N 500 210 500 270 {lab=y}
C {lab_pin.sym} 500 270 0 1 {name=l14 sig_type=std_logic lab=y}
N 500 390 500 450 {lab=n1}
N 500 510 500 450 {lab=n1}
C {lab_pin.sym} 500 450 0 1 {name=l15 sig_type=std_logic lab=n1}
N 500 150 500 85 {lab=p1}
N 500 30 500 85 {lab=p1}
C {lab_pin.sym} 500 85 0 1 {name=l16 sig_type=std_logic lab=p1}
C {ipin.sym} -260 210 0 0 {name=p17 lab=pb}
C {ipin.sym} -260 250 0 0 {name=p18 lab=p}
C {ipin.sym} -260 290 0 0 {name=p19 lab=x}
C {opin.sym} 700 210 0 0 {name=p20 lab=y}
T {SUMC2: sum cell, y = p xor x' (inverted carry x)} -300 -160 0 0 0.5 0.5 {}
