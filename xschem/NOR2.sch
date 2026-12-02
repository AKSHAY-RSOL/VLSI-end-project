v {xschem version=3.4.4 file_version=1.2}
G {}
K {}
V {}
S {}
E {}
C {nmos4.sym} -20 360 0 0 {name=Mn1 model=CMOSN w='S*WN' l=LMIN m=1}
N -40 360 -60 360 {lab=a}
C {lab_pin.sym} -60 360 0 0 {name=l1 sig_type=std_logic lab=a}
N 0 360 0 390 {lab=gnd}
N 0 390 0 400 {lab=gnd}
C {gnd.sym} 0 400 0 0 {name=l2 lab=gnd}
C {nmos4.sym} 180 360 0 0 {name=Mn2 model=CMOSN w='S*WN' l=LMIN m=1}
N 160 360 140 360 {lab=b}
C {lab_pin.sym} 140 360 0 0 {name=l3 sig_type=std_logic lab=b}
N 200 360 200 390 {lab=gnd}
N 200 390 200 400 {lab=gnd}
C {gnd.sym} 200 400 0 0 {name=l4 lab=gnd}
C {pmos4.sym} -20 180 0 0 {name=Mp1 model=CMOSP w='S*2*WP' l=LMIN m=1}
N -40 180 -60 180 {lab=a}
C {lab_pin.sym} -60 180 0 0 {name=l5 sig_type=std_logic lab=a}
C {lab_pin.sym} 0 180 0 1 {name=l6 sig_type=std_logic lab=vdd}
C {pmos4.sym} -20 0 0 0 {name=Mp2 model=CMOSP w='S*2*WP' l=LMIN m=1}
N -40 0 -60 0 {lab=b}
C {lab_pin.sym} -60 0 0 0 {name=l7 sig_type=std_logic lab=b}
N 0 0 0 -30 {lab=vdd}
N 0 -30 0 -40 {lab=vdd}
C {vdd.sym} 0 -40 0 0 {name=l8 lab=vdd}
N 0 270 200 270 {lab=y}
N 0 330 0 270 {lab=y}
N 200 330 200 270 {lab=y}
N 0 210 0 270 {lab=y}
C {lab_pin.sym} 200 270 0 1 {name=l9 sig_type=std_logic lab=y}
N 0 150 0 90 {lab=x}
N 0 30 0 90 {lab=x}
C {lab_pin.sym} 0 90 0 1 {name=l10 sig_type=std_logic lab=x}
C {ipin.sym} -260 140 0 0 {name=p11 lab=a}
C {ipin.sym} -260 180 0 0 {name=p12 lab=b}
C {opin.sym} 400 140 0 0 {name=p13 lab=y}
T {NOR2: y = (a + b)'} -300 -160 0 0 0.5 0.5 {}
