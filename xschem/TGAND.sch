v {xschem version=3.4.4 file_version=1.2}
G {}
K {}
V {}
S {}
E {}
C {nmos4.sym} -20 0 0 0 {name=My1n model=CMOSN w='S*2*WN' l=LMIN m=1}
N -40 0 -60 0 {lab=b}
C {lab_pin.sym} -60 0 0 0 {name=l1 sig_type=std_logic lab=b}
C {lab_pin.sym} 0 0 0 1 {name=l2 sig_type=std_logic lab=gnd}
C {pmos4.sym} 180 0 0 0 {name=My1p model=CMOSP w='S*2*WN' l=LMIN m=1}
N 160 0 140 0 {lab=bn}
C {lab_pin.sym} 140 0 0 0 {name=l3 sig_type=std_logic lab=bn}
C {nmos4.sym} 380 180 0 0 {name=My1z model=CMOSN w='S*2*WN' l=LMIN m=1}
N 360 180 340 180 {lab=bn}
C {lab_pin.sym} 340 180 0 0 {name=l5 sig_type=std_logic lab=bn}
N 400 180 400 210 {lab=gnd}
N 400 210 400 220 {lab=gnd}
C {gnd.sym} 400 220 0 0 {name=l6 lab=gnd}
N 200 0 220 0 {lab=vdd}
C {vdd.sym} 220 0 0 0 {name=l7 lab=vdd}
N 0 -90 200 -90 {lab=a}
N 0 -30 0 -90 {lab=a}
N 200 -30 200 -90 {lab=a}
C {lab_pin.sym} 200 -90 0 1 {name=l8 sig_type=std_logic lab=a}
N 0 90 200 90 {lab=y}
N 200 90 400 90 {lab=y}
N 0 30 0 90 {lab=y}
N 200 30 200 90 {lab=y}
N 400 150 400 90 {lab=y}
C {lab_pin.sym} 400 90 0 1 {name=l9 sig_type=std_logic lab=y}
C {ipin.sym} -260 0 0 0 {name=p10 lab=a}
C {ipin.sym} -260 40 0 0 {name=p11 lab=b}
C {ipin.sym} -260 80 0 0 {name=p12 lab=bn}
C {opin.sym} 600 0 0 0 {name=p13 lab=y}
T {TGAND: pass-transistor AND of PGTG, y = a.b (node y1)} -300 -210 0 0 0.5 0.5 {}
