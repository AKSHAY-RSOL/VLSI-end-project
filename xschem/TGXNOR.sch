v {xschem version=3.4.4 file_version=1.2}
G {}
K {}
V {}
S {}
E {}
C {nmos4.sym} -20 0 0 0 {name=Mx2an model=CMOSN w='S*2*WN' l=LMIN m=1}
N -40 0 -60 0 {lab=b}
C {lab_pin.sym} -60 0 0 0 {name=l1 sig_type=std_logic lab=b}
C {pmos4.sym} 180 0 0 0 {name=Mx2ap model=CMOSP w='S*2*WN' l=LMIN m=1}
N 160 0 140 0 {lab=bn}
C {lab_pin.sym} 140 0 0 0 {name=l3 sig_type=std_logic lab=bn}
C {nmos4.sym} 380 0 0 0 {name=Mx2bn model=CMOSN w='S*2*WN' l=LMIN m=1}
N 360 0 340 0 {lab=bn}
C {lab_pin.sym} 340 0 0 0 {name=l5 sig_type=std_logic lab=bn}
C {lab_pin.sym} 400 0 0 1 {name=l6 sig_type=std_logic lab=gnd}
C {pmos4.sym} 580 0 0 0 {name=Mx2bp model=CMOSP w='S*2*WN' l=LMIN m=1}
N 560 0 540 0 {lab=b}
C {lab_pin.sym} 540 0 0 0 {name=l7 sig_type=std_logic lab=b}
C {lab_pin.sym} 600 0 0 1 {name=l8 sig_type=std_logic lab=vdd}
N 200 0 220 0 {lab=vdd}
C {vdd.sym} 220 0 0 0 {name=l9 lab=vdd}
N 0 0 20 0 {lab=gnd}
C {gnd.sym} 20 0 0 0 {name=l10 lab=gnd}
N 0 -95 200 -95 {lab=a}
N 0 -30 0 -95 {lab=a}
N 200 -30 200 -95 {lab=a}
C {lab_pin.sym} 200 -95 0 1 {name=l11 sig_type=std_logic lab=a}
N 0 90 200 90 {lab=y}
N 200 90 400 90 {lab=y}
N 400 90 600 90 {lab=y}
N 0 30 0 90 {lab=y}
N 200 30 200 90 {lab=y}
N 400 30 400 90 {lab=y}
N 600 30 600 90 {lab=y}
C {lab_pin.sym} 600 90 0 1 {name=l12 sig_type=std_logic lab=y}
N 400 -85 600 -85 {lab=an}
N 400 -30 400 -85 {lab=an}
N 600 -30 600 -85 {lab=an}
C {lab_pin.sym} 600 -85 0 1 {name=l13 sig_type=std_logic lab=an}
C {ipin.sym} -260 -80 0 0 {name=p14 lab=a}
C {ipin.sym} -260 -40 0 0 {name=p15 lab=an}
C {ipin.sym} -260 0 0 0 {name=p16 lab=b}
C {ipin.sym} -260 40 0 0 {name=p17 lab=bn}
C {opin.sym} 800 -80 0 0 {name=p18 lab=y}
T {TGXNOR: transmission-gate XNOR of PGTG, y = a xnor b (node x2)} -300 -215 0 0 0.5 0.5 {}
