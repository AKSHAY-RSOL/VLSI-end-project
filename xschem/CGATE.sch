v {xschem version=3.4.4 file_version=1.2}
G {}
K {}
V {}
S {}
E {}
C {INV.sym} 0 0 0 0 {name=Xsb}
N -40 0 -60 0 {lab=simd}
C {lab_pin.sym} -60 0 0 0 {name=l1 sig_type=std_logic lab=simd}
N 40 0 60 0 {lab=simdb}
C {lab_pin.sym} 60 0 0 1 {name=l2 sig_type=std_logic lab=simdb}
C {NAND2.sym} 250 20 0 0 {name=Xg1 S=2}
N 210 0 190 0 {lab=c4}
C {lab_pin.sym} 190 0 0 0 {name=l3 sig_type=std_logic lab=c4}
N 210 40 190 40 {lab=simdb}
C {lab_pin.sym} 190 40 0 0 {name=l4 sig_type=std_logic lab=simdb}
N 310 20 330 20 {lab=gn}
C {lab_pin.sym} 330 20 0 1 {name=l5 sig_type=std_logic lab=gn}
C {INV.sym} 500 20 0 0 {name=Xg2 S=3}
N 460 20 440 20 {lab=gn}
C {lab_pin.sym} 440 20 0 0 {name=l6 sig_type=std_logic lab=gn}
N 540 20 560 20 {lab=cinhi}
C {lab_pin.sym} 560 20 0 1 {name=l7 sig_type=std_logic lab=cinhi}
C {nmos4.sym} 730 120 0 0 {name=Mpd model=CMOSN w='2*WN' l=LMIN m=1}
N 710 120 690 120 {lab=gn}
C {lab_pin.sym} 690 120 0 0 {name=l8 sig_type=std_logic lab=gn}
N 750 90 750 70 {lab=cinhi}
C {lab_pin.sym} 750 70 0 1 {name=l9 sig_type=std_logic lab=cinhi}
N 750 120 750 150 {lab=gnd}
N 750 150 750 160 {lab=gnd}
C {gnd.sym} 750 160 0 0 {name=l10 lab=gnd}
C {ipin.sym} -280 40 0 0 {name=p11 lab=c4}
C {ipin.sym} -280 80 0 0 {name=p12 lab=simd}
C {opin.sym} 970 40 0 0 {name=p13 lab=cinhi}
T {CGATE: carry-gating cell, cin,hi = c4 . simd'} -320 -120 0 0 0.5 0.5 {}
