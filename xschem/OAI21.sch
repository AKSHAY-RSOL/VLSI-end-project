v {xschem version=3.4.4 file_version=1.2}
G {}
K {}
V {}
S {}
E {}
C {nmos4.sym} -20 360 0 0 {name=Mn1 model=CMOSN w='S*2*WN' l=LMIN m=1}
N -40 360 -60 360 {lab=a}
C {lab_pin.sym} -60 360 0 0 {name=l1 sig_type=std_logic lab=a}
C {lab_pin.sym} 0 360 0 1 {name=l2 sig_type=std_logic lab=gnd}
C {nmos4.sym} 180 360 0 0 {name=Mn2 model=CMOSN w='S*2*WN' l=LMIN m=1}
N 160 360 140 360 {lab=b}
C {lab_pin.sym} 140 360 0 0 {name=l3 sig_type=std_logic lab=b}
C {lab_pin.sym} 200 360 0 1 {name=l4 sig_type=std_logic lab=gnd}
C {nmos4.sym} -20 540 0 0 {name=Mn3 model=CMOSN w='S*2*WN' l=LMIN m=1}
N -40 540 -60 540 {lab=c}
C {lab_pin.sym} -60 540 0 0 {name=l5 sig_type=std_logic lab=c}
N 0 540 0 570 {lab=gnd}
N 0 570 0 580 {lab=gnd}
C {gnd.sym} 0 580 0 0 {name=l6 lab=gnd}
C {pmos4.sym} -20 180 0 0 {name=Mp1 model=CMOSP w='S*2*WP' l=LMIN m=1}
N -40 180 -60 180 {lab=a}
C {lab_pin.sym} -60 180 0 0 {name=l7 sig_type=std_logic lab=a}
C {lab_pin.sym} 0 180 0 1 {name=l8 sig_type=std_logic lab=vdd}
C {pmos4.sym} -20 0 0 0 {name=Mp2 model=CMOSP w='S*2*WP' l=LMIN m=1}
N -40 0 -60 0 {lab=b}
C {lab_pin.sym} -60 0 0 0 {name=l9 sig_type=std_logic lab=b}
N 0 0 0 -30 {lab=vdd}
N 0 -30 0 -40 {lab=vdd}
C {vdd.sym} 0 -40 0 0 {name=l10 lab=vdd}
C {pmos4.sym} 180 0 0 0 {name=Mp3 model=CMOSP w='S*WP' l=LMIN m=1}
N 160 0 140 0 {lab=c}
C {lab_pin.sym} 140 0 0 0 {name=l11 sig_type=std_logic lab=c}
N 200 0 200 -30 {lab=vdd}
N 200 -30 200 -40 {lab=vdd}
C {vdd.sym} 200 -40 0 0 {name=l12 lab=vdd}
N 200 85 250 85 {lab=y}
N 200 30 200 85 {lab=y}
C {lab_pin.sym} 250 85 0 1 {name=l13 sig_type=std_logic lab=y}
N 0 270 200 270 {lab=y}
N 200 270 250 270 {lab=y}
N 0 330 0 270 {lab=y}
N 200 330 200 270 {lab=y}
N 0 210 0 270 {lab=y}
N 250 85 250 270 {lab=y}
N 0 450 200 450 {lab=x}
N 0 390 0 450 {lab=x}
N 200 390 200 450 {lab=x}
N 0 510 0 450 {lab=x}
C {lab_pin.sym} 200 450 0 1 {name=l14 sig_type=std_logic lab=x}
N 0 150 0 95 {lab=z}
N 0 30 0 95 {lab=z}
C {lab_pin.sym} 0 95 0 1 {name=l15 sig_type=std_logic lab=z}
C {ipin.sym} -260 210 0 0 {name=p16 lab=a}
C {ipin.sym} -260 250 0 0 {name=p17 lab=b}
C {ipin.sym} -260 290 0 0 {name=p18 lab=c}
C {opin.sym} 450 210 0 0 {name=p19 lab=y}
T {OAI21: y = ((a + b) c)'} -300 -160 0 0 0.5 0.5 {}
