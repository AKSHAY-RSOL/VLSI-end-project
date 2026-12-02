v {xschem version=3.4.4 file_version=1.2}
G {}
K {}
V {}
S {}
E {}
C {nmos4.sym} -20 0 0 0 {name=Mx1an model=CMOSN w='S*2*WN' l=LMIN m=1}
N -40 0 -60 0 {lab=b}
C {lab_pin.sym} -60 0 0 0 {name=l1 sig_type=std_logic lab=b}
C {lab_pin.sym} 0 0 0 1 {name=l2 sig_type=std_logic lab=gnd}
C {pmos4.sym} 180 0 0 0 {name=Mx1ap model=CMOSP w='S*2*WN' l=LMIN m=1}
N 160 0 140 0 {lab=bn}
C {lab_pin.sym} 140 0 0 0 {name=l3 sig_type=std_logic lab=bn}
C {nmos4.sym} 380 0 0 0 {name=Mx1bn model=CMOSN w='S*2*WN' l=LMIN m=1}
N 360 0 340 0 {lab=bn}
C {lab_pin.sym} 340 0 0 0 {name=l5 sig_type=std_logic lab=bn}
C {lab_pin.sym} 400 0 0 1 {name=l6 sig_type=std_logic lab=gnd}
C {pmos4.sym} 580 0 0 0 {name=Mx1bp model=CMOSP w='S*2*WN' l=LMIN m=1}
N 560 0 540 0 {lab=b}
C {lab_pin.sym} 540 0 0 0 {name=l7 sig_type=std_logic lab=b}
C {lab_pin.sym} 600 0 0 1 {name=l8 sig_type=std_logic lab=vdd}
C {nmos4.sym} 780 0 0 0 {name=Mx2an model=CMOSN w='S*2*WN' l=LMIN m=1}
N 760 0 740 0 {lab=b}
C {lab_pin.sym} 740 0 0 0 {name=l9 sig_type=std_logic lab=b}
C {lab_pin.sym} 800 0 0 1 {name=l10 sig_type=std_logic lab=gnd}
C {pmos4.sym} 980 0 0 0 {name=Mx2ap model=CMOSP w='S*2*WN' l=LMIN m=1}
N 960 0 940 0 {lab=bn}
C {lab_pin.sym} 940 0 0 0 {name=l11 sig_type=std_logic lab=bn}
C {lab_pin.sym} 1000 0 0 1 {name=l12 sig_type=std_logic lab=vdd}
C {nmos4.sym} 1180 0 0 0 {name=Mx2bn model=CMOSN w='S*2*WN' l=LMIN m=1}
N 1160 0 1140 0 {lab=bn}
C {lab_pin.sym} 1140 0 0 0 {name=l13 sig_type=std_logic lab=bn}
C {lab_pin.sym} 1200 0 0 1 {name=l14 sig_type=std_logic lab=gnd}
C {pmos4.sym} 1380 0 0 0 {name=Mx2bp model=CMOSP w='S*2*WN' l=LMIN m=1}
N 1360 0 1340 0 {lab=b}
C {lab_pin.sym} 1340 0 0 0 {name=l15 sig_type=std_logic lab=b}
C {lab_pin.sym} 1400 0 0 1 {name=l16 sig_type=std_logic lab=vdd}
C {INV.sym} 300 288 0 0 {name=Xipn S=2}
N 260 288 240 288 {lab=x1}
C {lab_pin.sym} 240 288 0 0 {name=l17 sig_type=std_logic lab=x1}
N 340 288 360 288 {lab=pn}
C {lab_pin.sym} 360 288 0 1 {name=l18 sig_type=std_logic lab=pn}
C {INV.sym} 1100 288 0 0 {name=Xip}
N 1060 288 1040 288 {lab=x2}
C {lab_pin.sym} 1040 288 0 0 {name=l19 sig_type=std_logic lab=x2}
N 1140 288 1160 288 {lab=p}
C {lab_pin.sym} 1160 288 0 1 {name=l20 sig_type=std_logic lab=p}
C {nmos4.sym} 1580 0 0 0 {name=My1n model=CMOSN w='S*2*WN' l=LMIN m=1}
N 1560 0 1540 0 {lab=b}
C {lab_pin.sym} 1540 0 0 0 {name=l21 sig_type=std_logic lab=b}
C {lab_pin.sym} 1600 0 0 1 {name=l22 sig_type=std_logic lab=gnd}
C {pmos4.sym} 1780 0 0 0 {name=My1p model=CMOSP w='S*2*WN' l=LMIN m=1}
N 1760 0 1740 0 {lab=bn}
C {lab_pin.sym} 1740 0 0 0 {name=l23 sig_type=std_logic lab=bn}
C {lab_pin.sym} 1800 0 0 1 {name=l24 sig_type=std_logic lab=vdd}
C {nmos4.sym} 1980 180 0 0 {name=My1z model=CMOSN w='S*2*WN' l=LMIN m=1}
N 1960 180 1940 180 {lab=bn}
C {lab_pin.sym} 1940 180 0 0 {name=l25 sig_type=std_logic lab=bn}
N 2000 180 2000 210 {lab=gnd}
N 2000 210 2000 220 {lab=gnd}
C {gnd.sym} 2000 220 0 0 {name=l26 lab=gnd}
C {INV.sym} 2320 288 0 0 {name=Xign S=2}
N 2280 288 2260 288 {lab=y1}
C {lab_pin.sym} 2260 288 0 0 {name=l27 sig_type=std_logic lab=y1}
N 2360 288 2380 288 {lab=gn}
C {lab_pin.sym} 2380 288 0 1 {name=l28 sig_type=std_logic lab=gn}
N 200 0 220 0 {lab=vdd}
C {vdd.sym} 220 0 0 0 {name=l29 lab=vdd}
N 0 -95 200 -95 {lab=an}
N 200 -95 1200 -95 {lab=an}
N 1200 -95 1400 -95 {lab=an}
N 0 -30 0 -95 {lab=an}
N 200 -30 200 -95 {lab=an}
N 1200 -30 1200 -95 {lab=an}
N 1400 -30 1400 -95 {lab=an}
C {lab_pin.sym} 1400 -95 0 1 {name=l30 sig_type=std_logic lab=an}
N 0 80 200 80 {lab=x1}
N 200 80 400 80 {lab=x1}
N 400 80 600 80 {lab=x1}
N 0 30 0 80 {lab=x1}
N 200 30 200 80 {lab=x1}
N 400 30 400 80 {lab=x1}
N 600 30 600 80 {lab=x1}
C {lab_pin.sym} 600 80 0 1 {name=l31 sig_type=std_logic lab=x1}
N 400 -85 600 -85 {lab=a}
N 600 -85 800 -85 {lab=a}
N 800 -85 1000 -85 {lab=a}
N 1000 -85 1600 -85 {lab=a}
N 1600 -85 1800 -85 {lab=a}
N 400 -30 400 -85 {lab=a}
N 600 -30 600 -85 {lab=a}
N 800 -30 800 -85 {lab=a}
N 1000 -30 1000 -85 {lab=a}
N 1600 -30 1600 -85 {lab=a}
N 1800 -30 1800 -85 {lab=a}
C {lab_pin.sym} 1800 -85 0 1 {name=l32 sig_type=std_logic lab=a}
N 800 90 1000 90 {lab=x2}
N 1000 90 1200 90 {lab=x2}
N 1200 90 1400 90 {lab=x2}
N 800 30 800 90 {lab=x2}
N 1000 30 1000 90 {lab=x2}
N 1200 30 1200 90 {lab=x2}
N 1400 30 1400 90 {lab=x2}
C {lab_pin.sym} 1400 90 0 1 {name=l33 sig_type=std_logic lab=x2}
N 1600 100 1800 100 {lab=y1}
N 1800 100 2000 100 {lab=y1}
N 1600 30 1600 100 {lab=y1}
N 1800 30 1800 100 {lab=y1}
N 2000 150 2000 100 {lab=y1}
C {lab_pin.sym} 2000 100 0 1 {name=l34 sig_type=std_logic lab=y1}
C {ipin.sym} -260 20 0 0 {name=p35 lab=a}
C {ipin.sym} -260 60 0 0 {name=p36 lab=an}
C {ipin.sym} -260 100 0 0 {name=p37 lab=b}
C {ipin.sym} -260 140 0 0 {name=p38 lab=bn}
C {opin.sym} 2580 20 0 0 {name=p39 lab=p}
C {opin.sym} 2580 60 0 0 {name=p40 lab=pn}
C {opin.sym} 2580 100 0 0 {name=p41 lab=gn}
T {PGTG: transmission-gate propagate / generate cell (dual-rail inputs)} -300 -215 0 0 0.5 0.5 {}
