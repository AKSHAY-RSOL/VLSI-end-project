v {xschem version=3.4.4 file_version=1.2}
G {}
K {}
V {}
S {}
E {}
N 510 0 620 0 {lab=x1_0}
N 510 150 620 150 {lab=x2_0}
N 510 290 620 290 {lab=y1_0}
N 510 470 620 470 {lab=x1_1}
N 510 620 620 620 {lab=x2_1}
L 7 510 760 620 760 {bus=true}
C {glab_h.sym} 620 760 0 0 {name=l1 sig_type=std_logic lab=y1_1}
C {glab_h.sym} 510 760 0 0 {name=l2 sig_type=std_logic lab=y1_1}
N 510 940 620 940 {lab=x1_2}
N 510 1090 620 1090 {lab=x2_2}
N 510 1230 620 1230 {lab=y1_2}
N 510 1410 620 1410 {lab=x1_3}
N 510 1560 620 1560 {lab=x2_3}
N 510 1700 620 1700 {lab=y1_3}
N 2070 140 2110 140 {lab=s0}
N 2110 140 2130 140 {lab=s0}
N 2130 140 2390 140 {lab=s0}
C {glab.sym} 2110 140 0 1 {name=l3 sig_type=std_logic lab=s0}
N 2130 140 2130 240 {lab=s0}
N 2130 240 2180 240 {lab=s0}
N 2070 420 2110 420 {lab=s1}
N 2110 420 2130 420 {lab=s1}
N 2130 420 2390 420 {lab=s1}
C {glab.sym} 2110 420 0 1 {name=l4 sig_type=std_logic lab=s1}
N 2130 420 2130 520 {lab=s1}
N 2130 520 2180 520 {lab=s1}
N 2070 700 2110 700 {lab=s2}
L 7 2070 700 2110 700 {bus=true}
L 7 2110 700 2130 700 {bus=true}
L 7 2130 700 2130 700 {bus=true}
L 7 2130 700 2390 700 {bus=true}
C {glab_h.sym} 2390 700 0 0 {name=l5 sig_type=std_logic lab=s2}
C {glab_r.sym} 2110 700 0 1 {name=l6 sig_type=std_logic lab=s2}
L 7 2130 700 2130 800 {bus=true}
L 7 2130 800 2180 800 {bus=true}
C {glab_h.sym} 2180 800 0 0 {name=l7 sig_type=std_logic lab=s2}
N 2070 980 2110 980 {lab=s3}
N 2110 980 2130 980 {lab=s3}
N 2130 980 2390 980 {lab=s3}
C {glab.sym} 2110 980 0 1 {name=l9 sig_type=std_logic lab=s3}
N 2130 980 2130 1080 {lab=s3}
N 2130 1080 2180 1080 {lab=s3}
N 80 520 100 520 {lab=a1}
L 7 80 520 100 520 {bus=true}
L 7 100 520 230 520 {bus=true}
L 7 230 520 230 730 {bus=true}
L 7 230 730 350 730 {bus=true}
C {glab_h.sym} 350 730 0 0 {name=l10 sig_type=std_logic lab=a1}
N 80 710 100 710 {lab=b1}
L 7 80 710 100 710 {bus=true}
L 7 100 710 190 710 {bus=true}
L 7 190 710 190 760 {bus=true}
L 7 190 760 350 760 {bus=true}
C {glab_h.sym} 350 760 0 0 {name=l11 sig_type=std_logic lab=b1}
N 700 760 720 760 {lab=gb1}
L 7 700 760 720 760 {bus=true}
L 7 720 760 1010 760 {bus=true}
C {glab_h.sym} 1010 760 0 0 {name=l12 sig_type=std_logic lab=gb1}
C {glab_r.sym} 720 760 0 1 {name=l13 sig_type=std_logic lab=gb1}
N 1180 740 1200 740 {lab=G10}
L 7 1180 740 1200 740 {bus=true}
L 7 1200 740 1480 740 {bus=true}
C {glab_h.sym} 1480 740 0 0 {name=l14 sig_type=std_logic lab=G10}
C {glab_r.sym} 1200 740 0 1 {name=l15 sig_type=std_logic lab=G10}
N 1650 720 1670 720 {lab=c2b}
L 7 1650 720 1670 720 {bus=true}
L 7 1670 720 1910 720 {bus=true}
C {glab_h.sym} 1910 720 0 0 {name=l16 sig_type=std_logic lab=c2b}
C {glab_r.sym} 1670 720 0 1 {name=l17 sig_type=std_logic lab=c2b}
C {glab_r.sym} 100 520 0 1 {name=l18 sig_type=std_logic lab=a1}
C {glab_r.sym} 100 710 0 1 {name=l19 sig_type=std_logic lab=b1}
C {TSPCF.sym} 0 60 0 0 {name=Xfa0 S=1}
N -80 50 -100 50 {lab=da0}
C {ipin.sym} -100 50 0 0 {name=p20 lab=da0}
N -80 70 -150 70 {lab=clk}
C {glab.sym} -150 70 0 0 {name=l21 sig_type=std_logic lab=clk}
N 80 50 100 50 {lab=a0}
C {glab.sym} 100 50 0 1 {name=l22 sig_type=std_logic lab=a0}
N 80 70 150 70 {lab=an0}
C {glab.sym} 150 70 0 1 {name=l23 sig_type=std_logic lab=an0}
T {TSPCF} 0 40 0 0 0.45 0.45 {hcenter=true}
T {S=1} 0 114 0 0 0.45 0.45 {hcenter=true}
C {TSPCF.sym} 0 530 0 0 {name=Xfa1 S=1}
N -80 520 -100 520 {lab=da1}
C {ipin.sym} -100 520 0 0 {name=p24 lab=da1}
N -80 540 -150 540 {lab=clk}
C {glab.sym} -150 540 0 0 {name=l25 sig_type=std_logic lab=clk}
N 80 540 150 540 {lab=an1}
C {glab.sym} 150 540 0 1 {name=l26 sig_type=std_logic lab=an1}
T {TSPCF} 0 510 0 0 0.45 0.45 {layer=7 hcenter=true}
T {S=1} 0 584 0 0 0.45 0.45 {layer=7 hcenter=true}
P 7 5 -70 480 70 480 70 614 -70 614 -70 480 {bus=true}
C {TSPCF.sym} 0 1000 0 0 {name=Xfa2 S=1}
N -80 990 -100 990 {lab=da2}
C {ipin.sym} -100 990 0 0 {name=p27 lab=da2}
N -80 1010 -150 1010 {lab=clk}
C {glab.sym} -150 1010 0 0 {name=l28 sig_type=std_logic lab=clk}
N 80 990 100 990 {lab=a2}
C {glab.sym} 100 990 0 1 {name=l29 sig_type=std_logic lab=a2}
N 80 1010 150 1010 {lab=an2}
C {glab.sym} 150 1010 0 1 {name=l30 sig_type=std_logic lab=an2}
T {TSPCF} 0 980 0 0 0.45 0.45 {hcenter=true}
T {S=1} 0 1054 0 0 0.45 0.45 {hcenter=true}
C {TSPCF.sym} 0 1470 0 0 {name=Xfa3 S=1}
N -80 1460 -100 1460 {lab=da3}
C {ipin.sym} -100 1460 0 0 {name=p31 lab=da3}
N -80 1480 -150 1480 {lab=clk}
C {glab.sym} -150 1480 0 0 {name=l32 sig_type=std_logic lab=clk}
N 80 1460 100 1460 {lab=a3}
C {glab.sym} 100 1460 0 1 {name=l33 sig_type=std_logic lab=a3}
N 80 1480 150 1480 {lab=an3}
C {glab.sym} 150 1480 0 1 {name=l34 sig_type=std_logic lab=an3}
T {TSPCF} 0 1450 0 0 0.45 0.45 {hcenter=true}
T {S=1} 0 1524 0 0 0.45 0.45 {hcenter=true}
C {TSPCF.sym} 0 250 0 0 {name=Xfb0 S=1}
N -80 240 -100 240 {lab=db0}
C {ipin.sym} -100 240 0 0 {name=p35 lab=db0}
N -80 260 -150 260 {lab=clk}
C {glab.sym} -150 260 0 0 {name=l36 sig_type=std_logic lab=clk}
N 80 240 100 240 {lab=b0}
C {glab.sym} 100 240 0 1 {name=l37 sig_type=std_logic lab=b0}
N 80 260 150 260 {lab=bn0}
C {glab.sym} 150 260 0 1 {name=l38 sig_type=std_logic lab=bn0}
T {TSPCF} 0 230 0 0 0.45 0.45 {hcenter=true}
T {S=1} 0 304 0 0 0.45 0.45 {hcenter=true}
C {TSPCF.sym} 0 720 0 0 {name=Xfb1 S=1}
N -80 710 -100 710 {lab=db1}
C {ipin.sym} -100 710 0 0 {name=p39 lab=db1}
N -80 730 -150 730 {lab=clk}
C {glab.sym} -150 730 0 0 {name=l40 sig_type=std_logic lab=clk}
N 80 730 150 730 {lab=bn1}
C {glab.sym} 150 730 0 1 {name=l41 sig_type=std_logic lab=bn1}
T {TSPCF} 0 700 0 0 0.45 0.45 {layer=7 hcenter=true}
T {S=1} 0 774 0 0 0.45 0.45 {layer=7 hcenter=true}
P 7 5 -70 670 70 670 70 804 -70 804 -70 670 {bus=true}
C {TSPCF.sym} 0 1190 0 0 {name=Xfb2 S=1}
N -80 1180 -100 1180 {lab=db2}
C {ipin.sym} -100 1180 0 0 {name=p42 lab=db2}
N -80 1200 -150 1200 {lab=clk}
C {glab.sym} -150 1200 0 0 {name=l43 sig_type=std_logic lab=clk}
N 80 1180 100 1180 {lab=b2}
C {glab.sym} 100 1180 0 1 {name=l44 sig_type=std_logic lab=b2}
N 80 1200 150 1200 {lab=bn2}
C {glab.sym} 150 1200 0 1 {name=l45 sig_type=std_logic lab=bn2}
T {TSPCF} 0 1170 0 0 0.45 0.45 {hcenter=true}
T {S=1} 0 1244 0 0 0.45 0.45 {hcenter=true}
C {TSPCF.sym} 0 1660 0 0 {name=Xfb3 S=1}
N -80 1650 -100 1650 {lab=db3}
C {ipin.sym} -100 1650 0 0 {name=p46 lab=db3}
N -80 1670 -150 1670 {lab=clk}
C {glab.sym} -150 1670 0 0 {name=l47 sig_type=std_logic lab=clk}
N 80 1650 100 1650 {lab=b3}
C {glab.sym} 100 1650 0 1 {name=l48 sig_type=std_logic lab=b3}
N 80 1670 150 1670 {lab=bn3}
C {glab.sym} 150 1670 0 1 {name=l49 sig_type=std_logic lab=bn3}
T {TSPCF} 0 1640 0 0 0.45 0.45 {hcenter=true}
T {S=1} 0 1714 0 0 0.45 0.45 {hcenter=true}
C {TSPC.sym} 0 1890 0 0 {name=Xfc0 S=1}
N -80 1880 -100 1880 {lab=dc0}
C {ipin.sym} -100 1880 0 0 {name=p50 lab=dc0}
N -80 1900 -150 1900 {lab=clk}
C {glab.sym} -150 1900 0 0 {name=l51 sig_type=std_logic lab=clk}
N 80 1890 100 1890 {lab=c0}
C {glab.sym} 100 1890 0 1 {name=l52 sig_type=std_logic lab=c0}
T {TSPC} 0 1870 0 0 0.45 0.45 {hcenter=true}
T {S=1} 0 1944 0 0 0.45 0.45 {hcenter=true}
C {TGXOR.sym} 430 0 0 0 {name=Xq0_xor S=1}
N 350 -45 330 -45 {lab=a0}
C {glab.sym} 330 -45 0 0 {name=l53 sig_type=std_logic lab=a0}
N 350 -15 330 -15 {lab=an0}
C {glab.sym} 330 -15 0 0 {name=l54 sig_type=std_logic lab=an0}
N 350 15 330 15 {lab=b0}
C {glab.sym} 330 15 0 0 {name=l55 sig_type=std_logic lab=b0}
N 350 45 330 45 {lab=bn0}
C {glab.sym} 330 45 0 0 {name=l56 sig_type=std_logic lab=bn0}
T {S=1} 438 38 0 0 0.45 0.45 {hcenter=true}
C {TGXNOR.sym} 430 150 0 0 {name=Xq0_xnor S=1}
N 350 105 330 105 {lab=a0}
C {glab.sym} 330 105 0 0 {name=l57 sig_type=std_logic lab=a0}
N 350 135 330 135 {lab=an0}
C {glab.sym} 330 135 0 0 {name=l58 sig_type=std_logic lab=an0}
N 350 165 330 165 {lab=b0}
C {glab.sym} 330 165 0 0 {name=l59 sig_type=std_logic lab=b0}
N 350 195 330 195 {lab=bn0}
C {glab.sym} 330 195 0 0 {name=l60 sig_type=std_logic lab=bn0}
T {S=1} 438 188 0 0 0.45 0.45 {hcenter=true}
C {TGAND.sym} 430 290 0 0 {name=Xq0_and S=1}
N 350 260 330 260 {lab=a0}
C {glab.sym} 330 260 0 0 {name=l61 sig_type=std_logic lab=a0}
N 350 290 330 290 {lab=b0}
C {glab.sym} 330 290 0 0 {name=l62 sig_type=std_logic lab=b0}
N 350 320 330 320 {lab=bn0}
C {glab.sym} 330 320 0 0 {name=l63 sig_type=std_logic lab=bn0}
T {S=1} 438 313 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 660 0 0 0 {name=Xq0_ipn S=2}
N 700 0 720 0 {lab=pb0}
C {glab.sym} 720 0 0 1 {name=l64 sig_type=std_logic lab=pb0}
T {INV S=2} 660 34 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 660 150 0 0 {name=Xq0_ip S=1}
N 700 150 720 150 {lab=p0}
C {glab.sym} 720 150 0 1 {name=l65 sig_type=std_logic lab=p0}
T {INV S=1} 660 184 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 660 290 0 0 {name=Xq0_ign S=2}
N 700 290 720 290 {lab=gb0}
C {glab.sym} 720 290 0 1 {name=l66 sig_type=std_logic lab=gb0}
T {INV S=2} 660 324 0 0 0.45 0.45 {hcenter=true}
C {TGXOR.sym} 430 470 0 0 {name=Xq1_xor S=1}
N 350 425 330 425 {lab=a1}
C {glab.sym} 330 425 0 0 {name=l67 sig_type=std_logic lab=a1}
N 350 455 330 455 {lab=an1}
C {glab.sym} 330 455 0 0 {name=l68 sig_type=std_logic lab=an1}
N 350 485 330 485 {lab=b1}
C {glab.sym} 330 485 0 0 {name=l69 sig_type=std_logic lab=b1}
N 350 515 330 515 {lab=bn1}
C {glab.sym} 330 515 0 0 {name=l70 sig_type=std_logic lab=bn1}
T {S=1} 438 508 0 0 0.45 0.45 {hcenter=true}
C {TGXNOR.sym} 430 620 0 0 {name=Xq1_xnor S=1}
N 350 575 330 575 {lab=a1}
C {glab.sym} 330 575 0 0 {name=l71 sig_type=std_logic lab=a1}
N 350 605 330 605 {lab=an1}
C {glab.sym} 330 605 0 0 {name=l72 sig_type=std_logic lab=an1}
N 350 635 330 635 {lab=b1}
C {glab.sym} 330 635 0 0 {name=l73 sig_type=std_logic lab=b1}
N 350 665 330 665 {lab=bn1}
C {glab.sym} 330 665 0 0 {name=l74 sig_type=std_logic lab=bn1}
T {S=1} 438 658 0 0 0.45 0.45 {hcenter=true}
C {TGAND.sym} 430 760 0 0 {name=Xq1_and S=1}
N 350 790 330 790 {lab=bn1}
C {glab.sym} 330 790 0 0 {name=l75 sig_type=std_logic lab=bn1}
T {S=1} 438 783 0 0 0.45 0.45 {layer=7 hcenter=true}
P 7 5 360 695 500 695 500 859 360 859 360 695 {bus=true}
C {INV.sym} 660 470 0 0 {name=Xq1_ipn S=2}
N 700 470 720 470 {lab=pb1}
C {glab.sym} 720 470 0 1 {name=l76 sig_type=std_logic lab=pb1}
T {INV S=2} 660 504 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 660 620 0 0 {name=Xq1_ip S=1}
N 700 620 720 620 {lab=p1}
C {glab.sym} 720 620 0 1 {name=l77 sig_type=std_logic lab=p1}
T {INV S=1} 660 654 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 660 760 0 0 {name=Xq1_ign S=2}
T {INV S=2} 660 794 0 0 0.45 0.45 {layer=7 hcenter=true}
P 7 5 624 730 696 730 696 824 624 824 624 730 {bus=true}
C {TGXOR.sym} 430 940 0 0 {name=Xq2_xor S=1}
N 350 895 330 895 {lab=a2}
C {glab.sym} 330 895 0 0 {name=l78 sig_type=std_logic lab=a2}
N 350 925 330 925 {lab=an2}
C {glab.sym} 330 925 0 0 {name=l79 sig_type=std_logic lab=an2}
N 350 955 330 955 {lab=b2}
C {glab.sym} 330 955 0 0 {name=l80 sig_type=std_logic lab=b2}
N 350 985 330 985 {lab=bn2}
C {glab.sym} 330 985 0 0 {name=l81 sig_type=std_logic lab=bn2}
T {S=1} 438 978 0 0 0.45 0.45 {hcenter=true}
C {TGXNOR.sym} 430 1090 0 0 {name=Xq2_xnor S=1}
N 350 1045 330 1045 {lab=a2}
C {glab.sym} 330 1045 0 0 {name=l82 sig_type=std_logic lab=a2}
N 350 1075 330 1075 {lab=an2}
C {glab.sym} 330 1075 0 0 {name=l83 sig_type=std_logic lab=an2}
N 350 1105 330 1105 {lab=b2}
C {glab.sym} 330 1105 0 0 {name=l84 sig_type=std_logic lab=b2}
N 350 1135 330 1135 {lab=bn2}
C {glab.sym} 330 1135 0 0 {name=l85 sig_type=std_logic lab=bn2}
T {S=1} 438 1128 0 0 0.45 0.45 {hcenter=true}
C {TGAND.sym} 430 1230 0 0 {name=Xq2_and S=1}
N 350 1200 330 1200 {lab=a2}
C {glab.sym} 330 1200 0 0 {name=l86 sig_type=std_logic lab=a2}
N 350 1230 330 1230 {lab=b2}
C {glab.sym} 330 1230 0 0 {name=l87 sig_type=std_logic lab=b2}
N 350 1260 330 1260 {lab=bn2}
C {glab.sym} 330 1260 0 0 {name=l88 sig_type=std_logic lab=bn2}
T {S=1} 438 1253 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 660 940 0 0 {name=Xq2_ipn S=2}
N 700 940 720 940 {lab=pb2}
C {glab.sym} 720 940 0 1 {name=l89 sig_type=std_logic lab=pb2}
T {INV S=2} 660 974 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 660 1090 0 0 {name=Xq2_ip S=1}
N 700 1090 720 1090 {lab=p2}
C {glab.sym} 720 1090 0 1 {name=l90 sig_type=std_logic lab=p2}
T {INV S=1} 660 1124 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 660 1230 0 0 {name=Xq2_ign S=2}
N 700 1230 720 1230 {lab=gb2}
C {glab.sym} 720 1230 0 1 {name=l91 sig_type=std_logic lab=gb2}
T {INV S=2} 660 1264 0 0 0.45 0.45 {hcenter=true}
C {TGXOR.sym} 430 1410 0 0 {name=Xq3_xor S=1}
N 350 1365 330 1365 {lab=a3}
C {glab.sym} 330 1365 0 0 {name=l92 sig_type=std_logic lab=a3}
N 350 1395 330 1395 {lab=an3}
C {glab.sym} 330 1395 0 0 {name=l93 sig_type=std_logic lab=an3}
N 350 1425 330 1425 {lab=b3}
C {glab.sym} 330 1425 0 0 {name=l94 sig_type=std_logic lab=b3}
N 350 1455 330 1455 {lab=bn3}
C {glab.sym} 330 1455 0 0 {name=l95 sig_type=std_logic lab=bn3}
T {S=1} 438 1448 0 0 0.45 0.45 {hcenter=true}
C {TGXNOR.sym} 430 1560 0 0 {name=Xq3_xnor S=1}
N 350 1515 330 1515 {lab=a3}
C {glab.sym} 330 1515 0 0 {name=l96 sig_type=std_logic lab=a3}
N 350 1545 330 1545 {lab=an3}
C {glab.sym} 330 1545 0 0 {name=l97 sig_type=std_logic lab=an3}
N 350 1575 330 1575 {lab=b3}
C {glab.sym} 330 1575 0 0 {name=l98 sig_type=std_logic lab=b3}
N 350 1605 330 1605 {lab=bn3}
C {glab.sym} 330 1605 0 0 {name=l99 sig_type=std_logic lab=bn3}
T {S=1} 438 1598 0 0 0.45 0.45 {hcenter=true}
C {TGAND.sym} 430 1700 0 0 {name=Xq3_and S=1}
N 350 1670 330 1670 {lab=a3}
C {glab.sym} 330 1670 0 0 {name=l100 sig_type=std_logic lab=a3}
N 350 1700 330 1700 {lab=b3}
C {glab.sym} 330 1700 0 0 {name=l101 sig_type=std_logic lab=b3}
N 350 1730 330 1730 {lab=bn3}
C {glab.sym} 330 1730 0 0 {name=l102 sig_type=std_logic lab=bn3}
T {S=1} 438 1723 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 660 1410 0 0 {name=Xq3_ipn S=2}
N 700 1410 720 1410 {lab=pb3}
C {glab.sym} 720 1410 0 1 {name=l103 sig_type=std_logic lab=pb3}
T {INV S=2} 660 1444 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 660 1560 0 0 {name=Xq3_ip S=1}
N 700 1560 720 1560 {lab=p3}
C {glab.sym} 720 1560 0 1 {name=l104 sig_type=std_logic lab=p3}
T {INV S=1} 660 1594 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 660 1700 0 0 {name=Xq3_ign S=2}
N 700 1700 720 1700 {lab=gb3}
C {glab.sym} 720 1700 0 1 {name=l105 sig_type=std_logic lab=gb3}
T {INV S=2} 660 1734 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 1190 120 0 0 {name=Xc0b S=3}
N 1150 120 1130 120 {lab=c0}
C {glab.sym} 1130 120 0 0 {name=l106 sig_type=std_logic lab=c0}
N 1230 120 1250 120 {lab=c0b}
C {glab.sym} 1250 120 0 1 {name=l107 sig_type=std_logic lab=c0b}
T {INV S=3} 1190 154 0 0 0.45 0.45 {hcenter=true}
C {OAI21.sym} 1120 420 0 0 {name=Xc1 S=2}
N 1010 360 990 360 {lab=c0b}
C {glab.sym} 990 360 0 0 {name=l108 sig_type=std_logic lab=c0b}
N 1010 400 990 400 {lab=pb0}
C {glab.sym} 990 400 0 0 {name=l109 sig_type=std_logic lab=pb0}
N 1010 440 990 440 {lab=gb0}
C {glab.sym} 990 440 0 0 {name=l110 sig_type=std_logic lab=gb0}
N 1180 420 1200 420 {lab=c1}
C {glab.sym} 1200 420 0 1 {name=l111 sig_type=std_logic lab=c1}
T {OAI21 S=2} 1097 464 0 0 0.45 0.45 {hcenter=true}
C {OAI21.sym} 1120 740 0 0 {name=XG10 S=2}
N 1010 680 990 680 {lab=gb0}
C {glab.sym} 990 680 0 0 {name=l112 sig_type=std_logic lab=gb0}
N 1010 720 990 720 {lab=pb1}
C {glab.sym} 990 720 0 0 {name=l113 sig_type=std_logic lab=pb1}
T {OAI21 S=2} 1097 784 0 0 0.45 0.45 {layer=7 hcenter=true}
P 7 5 1014 660 1180 660 1180 814 1014 814 1014 660 {bus=true}
C {OAI21.sym} 1120 990 0 0 {name=XG21 S=1}
N 1010 930 990 930 {lab=gb1}
C {glab.sym} 990 930 0 0 {name=l114 sig_type=std_logic lab=gb1}
N 1010 970 990 970 {lab=pb2}
C {glab.sym} 990 970 0 0 {name=l115 sig_type=std_logic lab=pb2}
N 1010 1010 990 1010 {lab=gb2}
C {glab.sym} 990 1010 0 0 {name=l116 sig_type=std_logic lab=gb2}
N 1180 990 1200 990 {lab=G21}
C {glab.sym} 1200 990 0 1 {name=l117 sig_type=std_logic lab=G21}
T {OAI21 S=1} 1097 1034 0 0 0.45 0.45 {hcenter=true}
C {OAI21.sym} 1120 1230 0 0 {name=XG32 S=1}
N 1010 1170 990 1170 {lab=gb2}
C {glab.sym} 990 1170 0 0 {name=l118 sig_type=std_logic lab=gb2}
N 1010 1210 990 1210 {lab=pb3}
C {glab.sym} 990 1210 0 0 {name=l119 sig_type=std_logic lab=pb3}
N 1010 1250 990 1250 {lab=gb3}
C {glab.sym} 990 1250 0 0 {name=l120 sig_type=std_logic lab=gb3}
N 1180 1230 1200 1230 {lab=G32}
C {glab.sym} 1200 1230 0 1 {name=l121 sig_type=std_logic lab=G32}
T {OAI21 S=1} 1097 1274 0 0 0.45 0.45 {hcenter=true}
C {NOR2.sym} 1190 1440 0 0 {name=XP10 S=1}
N 1150 1420 1130 1420 {lab=pb1}
C {glab.sym} 1130 1420 0 0 {name=l122 sig_type=std_logic lab=pb1}
N 1150 1460 1130 1460 {lab=pb0}
C {glab.sym} 1130 1460 0 0 {name=l123 sig_type=std_logic lab=pb0}
N 1250 1440 1270 1440 {lab=P10}
C {glab.sym} 1270 1440 0 1 {name=l124 sig_type=std_logic lab=P10}
T {NOR2 S=1} 1200 1484 0 0 0.45 0.45 {hcenter=true}
C {NOR2.sym} 1190 1610 0 0 {name=XP21 S=1}
N 1150 1590 1130 1590 {lab=pb2}
C {glab.sym} 1130 1590 0 0 {name=l125 sig_type=std_logic lab=pb2}
N 1150 1630 1130 1630 {lab=pb1}
C {glab.sym} 1130 1630 0 0 {name=l126 sig_type=std_logic lab=pb1}
N 1250 1610 1270 1610 {lab=P21}
C {glab.sym} 1270 1610 0 1 {name=l127 sig_type=std_logic lab=P21}
T {NOR2 S=1} 1200 1654 0 0 0.45 0.45 {hcenter=true}
C {NOR2.sym} 1190 1780 0 0 {name=XP32 S=1}
N 1150 1760 1130 1760 {lab=pb3}
C {glab.sym} 1130 1760 0 0 {name=l128 sig_type=std_logic lab=pb3}
N 1150 1800 1130 1800 {lab=pb2}
C {glab.sym} 1130 1800 0 0 {name=l129 sig_type=std_logic lab=pb2}
N 1250 1780 1270 1780 {lab=P32}
C {glab.sym} 1270 1780 0 1 {name=l130 sig_type=std_logic lab=P32}
T {NOR2 S=1} 1200 1824 0 0 0.45 0.45 {hcenter=true}
C {AOI21.sym} 1590 720 0 0 {name=Xc2 S=2}
N 1480 660 1460 660 {lab=c0}
C {glab.sym} 1460 660 0 0 {name=l131 sig_type=std_logic lab=c0}
N 1480 700 1460 700 {lab=P10}
C {glab.sym} 1460 700 0 0 {name=l132 sig_type=std_logic lab=P10}
T {AOI21 S=2} 1565 764 0 0 0.45 0.45 {layer=7 hcenter=true}
P 7 5 1484 644 1646 644 1646 794 1484 794 1484 644 {bus=true}
C {AOI21.sym} 1590 980 0 0 {name=Xc3 S=2}
N 1480 920 1460 920 {lab=c1}
C {glab.sym} 1460 920 0 0 {name=l133 sig_type=std_logic lab=c1}
N 1480 960 1460 960 {lab=P21}
C {glab.sym} 1460 960 0 0 {name=l134 sig_type=std_logic lab=P21}
N 1480 1000 1460 1000 {lab=G21}
C {glab.sym} 1460 1000 0 0 {name=l135 sig_type=std_logic lab=G21}
N 1650 980 1670 980 {lab=c3b}
C {glab.sym} 1670 980 0 1 {name=l136 sig_type=std_logic lab=c3b}
T {AOI21 S=2} 1565 1024 0 0 0.45 0.45 {hcenter=true}
C {AOI21.sym} 1590 1230 0 0 {name=XG30 S=1}
N 1480 1170 1460 1170 {lab=G10}
C {glab.sym} 1460 1170 0 0 {name=l137 sig_type=std_logic lab=G10}
N 1480 1210 1460 1210 {lab=P32}
C {glab.sym} 1460 1210 0 0 {name=l138 sig_type=std_logic lab=P32}
N 1480 1250 1460 1250 {lab=G32}
C {glab.sym} 1460 1250 0 0 {name=l139 sig_type=std_logic lab=G32}
N 1650 1230 1670 1230 {lab=G30b}
C {glab.sym} 1670 1230 0 1 {name=l140 sig_type=std_logic lab=G30b}
T {AOI21 S=1} 1565 1274 0 0 0.45 0.45 {hcenter=true}
C {NAND2.sym} 1660 1440 0 0 {name=XP30 S=1}
N 1620 1420 1600 1420 {lab=P32}
C {glab.sym} 1600 1420 0 0 {name=l141 sig_type=std_logic lab=P32}
N 1620 1460 1600 1460 {lab=P10}
C {glab.sym} 1600 1460 0 0 {name=l142 sig_type=std_logic lab=P10}
N 1720 1440 1740 1440 {lab=P30b}
C {glab.sym} 1740 1440 0 1 {name=l143 sig_type=std_logic lab=P30b}
T {NAND2 S=1} 1672 1484 0 0 0.45 0.45 {hcenter=true}
C {OAI21.sym} 1590 1660 0 0 {name=Xc4 S=1}
N 1480 1600 1460 1600 {lab=c0b}
C {glab.sym} 1460 1600 0 0 {name=l144 sig_type=std_logic lab=c0b}
N 1480 1640 1460 1640 {lab=P30b}
C {glab.sym} 1460 1640 0 0 {name=l145 sig_type=std_logic lab=P30b}
N 1480 1680 1460 1680 {lab=G30b}
C {glab.sym} 1460 1680 0 0 {name=l146 sig_type=std_logic lab=G30b}
N 1650 1660 1670 1660 {lab=c4}
C {glab.sym} 1670 1660 0 1 {name=l147 sig_type=std_logic lab=c4}
T {OAI21 S=1} 1567 1704 0 0 0.45 0.45 {hcenter=true}
C {SUMT2.sym} 1990 140 0 0 {name=Xs0 S=1}
N 1910 120 1890 120 {lab=pb0}
C {glab.sym} 1890 120 0 0 {name=l148 sig_type=std_logic lab=pb0}
N 1910 140 1840 140 {lab=p0}
C {glab.sym} 1840 140 0 0 {name=l149 sig_type=std_logic lab=p0}
N 1910 160 1890 160 {lab=c0}
C {glab.sym} 1890 160 0 0 {name=l150 sig_type=std_logic lab=c0}
T {SUMT2} 1990 120 0 0 0.45 0.45 {hcenter=true}
T {S=1} 1990 204 0 0 0.45 0.45 {hcenter=true}
C {SUMT2.sym} 1990 420 0 0 {name=Xs1 S=1}
N 1910 400 1890 400 {lab=pb1}
C {glab.sym} 1890 400 0 0 {name=l151 sig_type=std_logic lab=pb1}
N 1910 420 1840 420 {lab=p1}
C {glab.sym} 1840 420 0 0 {name=l152 sig_type=std_logic lab=p1}
N 1910 440 1890 440 {lab=c1}
C {glab.sym} 1890 440 0 0 {name=l153 sig_type=std_logic lab=c1}
T {SUMT2} 1990 400 0 0 0.45 0.45 {hcenter=true}
T {S=1} 1990 484 0 0 0.45 0.45 {hcenter=true}
C {SUMC2.sym} 1990 700 0 0 {name=Xs2 S=1}
N 1910 680 1890 680 {lab=pb2}
C {glab.sym} 1890 680 0 0 {name=l154 sig_type=std_logic lab=pb2}
N 1910 700 1840 700 {lab=p2}
C {glab.sym} 1840 700 0 0 {name=l155 sig_type=std_logic lab=p2}
T {SUMC2} 1990 680 0 0 0.45 0.45 {layer=7 hcenter=true}
T {S=1} 1990 764 0 0 0.45 0.45 {layer=7 hcenter=true}
P 7 5 1920 640 2060 640 2060 794 1920 794 1920 640 {bus=true}
C {SUMC2.sym} 1990 980 0 0 {name=Xs3 S=1}
N 1910 960 1890 960 {lab=pb3}
C {glab.sym} 1890 960 0 0 {name=l156 sig_type=std_logic lab=pb3}
N 1910 980 1840 980 {lab=p3}
C {glab.sym} 1840 980 0 0 {name=l157 sig_type=std_logic lab=p3}
N 1910 1000 1890 1000 {lab=c3b}
C {glab.sym} 1890 1000 0 0 {name=l158 sig_type=std_logic lab=c3b}
T {SUMC2} 1990 960 0 0 0.45 0.45 {hcenter=true}
T {S=1} 1990 1044 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 2220 240 0 0 {name=XL0 S=1}
N 2260 240 2280 240 {lab=l0}
C {glab.sym} 2280 240 0 1 {name=l159 sig_type=std_logic lab=l0}
T {INV S=1} 2220 274 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 2220 520 0 0 {name=XL1 S=1}
N 2260 520 2280 520 {lab=l1}
C {glab.sym} 2280 520 0 1 {name=l160 sig_type=std_logic lab=l1}
T {INV S=1} 2220 554 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 2220 800 0 0 {name=XL2 S=1}
N 2260 800 2280 800 {lab=l2}
C {glab.sym} 2280 800 0 1 {name=l161 sig_type=std_logic lab=l2}
T {INV S=1} 2220 834 0 0 0.45 0.45 {layer=7 hcenter=true}
P 7 5 2184 770 2256 770 2256 864 2184 864 2184 770 {bus=true}
C {INV.sym} 2220 1080 0 0 {name=XL3 S=1}
N 2260 1080 2280 1080 {lab=l3}
C {glab.sym} 2280 1080 0 1 {name=l162 sig_type=std_logic lab=l3}
T {INV S=1} 2220 1114 0 0 0.45 0.45 {hcenter=true}
C {INV.sym} 2220 1770 0 0 {name=XL4 S=1}
N 2180 1770 2160 1770 {lab=c4}
C {glab.sym} 2160 1770 0 0 {name=l163 sig_type=std_logic lab=c4}
N 2260 1770 2280 1770 {lab=l4}
C {glab.sym} 2280 1770 0 1 {name=l164 sig_type=std_logic lab=l4}
T {INV S=1} 2220 1804 0 0 0.45 0.45 {hcenter=true}
C {C2MSFF.sym} 2470 150 0 0 {name=Xfs0}
N 2390 160 2320 160 {lab=clk}
C {glab.sym} 2320 160 0 0 {name=l165 sig_type=std_logic lab=clk}
N 2550 150 2570 150 {lab=qs0}
C {opin.sym} 2570 150 0 0 {name=p166 lab=qs0}
T {C2MSFF} 2470 130 0 0 0.45 0.45 {hcenter=true}
T {fixed W} 2470 204 0 0 0.45 0.45 {hcenter=true}
C {C2MSFF.sym} 2470 430 0 0 {name=Xfs1}
N 2390 440 2320 440 {lab=clk}
C {glab.sym} 2320 440 0 0 {name=l167 sig_type=std_logic lab=clk}
N 2550 430 2570 430 {lab=qs1}
C {opin.sym} 2570 430 0 0 {name=p168 lab=qs1}
T {C2MSFF} 2470 410 0 0 0.45 0.45 {hcenter=true}
T {fixed W} 2470 484 0 0 0.45 0.45 {hcenter=true}
C {C2MSFF.sym} 2470 710 0 0 {name=Xfs2}
N 2390 720 2320 720 {lab=clk}
C {glab.sym} 2320 720 0 0 {name=l169 sig_type=std_logic lab=clk}
N 2550 710 2570 710 {lab=qs2}
C {opin.sym} 2570 710 0 0 {name=p170 lab=qs2}
T {C2MSFF} 2470 690 0 0 0.45 0.45 {layer=7 hcenter=true}
T {fixed W} 2470 764 0 0 0.45 0.45 {layer=7 hcenter=true}
P 7 5 2400 660 2540 660 2540 794 2400 794 2400 660 {bus=true}
C {C2MSFF.sym} 2470 990 0 0 {name=Xfs3}
N 2390 1000 2320 1000 {lab=clk}
C {glab.sym} 2320 1000 0 0 {name=l171 sig_type=std_logic lab=clk}
N 2550 990 2570 990 {lab=qs3}
C {opin.sym} 2570 990 0 0 {name=p172 lab=qs3}
T {C2MSFF} 2470 970 0 0 0.45 0.45 {hcenter=true}
T {fixed W} 2470 1044 0 0 0.45 0.45 {hcenter=true}
C {C2MSFF.sym} 2470 1670 0 0 {name=Xfc4}
N 2390 1660 2370 1660 {lab=c4}
C {glab.sym} 2370 1660 0 0 {name=l173 sig_type=std_logic lab=c4}
N 2390 1680 2320 1680 {lab=clk}
C {glab.sym} 2320 1680 0 0 {name=l174 sig_type=std_logic lab=clk}
N 2550 1670 2570 1670 {lab=qc4}
C {opin.sym} 2570 1670 0 0 {name=p175 lab=qc4}
T {C2MSFF} 2470 1650 0 0 0.45 0.45 {hcenter=true}
T {fixed W} 2470 1724 0 0 0.45 0.45 {hcenter=true}
C {ipin.sym} -220 1990 0 0 {name=p176 lab=clk}
N -220 1990 -170 1990 {lab=clk}
C {glab.sym} -170 1990 0 1 {name=l177 sig_type=std_logic lab=clk}
P 2 5 -230 -170 190 -170 190 2020 -230 2020 -230 -170 {dash=6}
T {input registers} -220 -162 0 0 0.55 0.55 {}
P 2 5 260 -170 800 -170 800 1840 260 1840 260 -170 {dash=6}
T {PG block: 4 x PGTG (S=1)} 270 -162 0 0 0.55 0.55 {}
P 2 5 270 -82 790 -82 790 385 270 385 270 -82 {dash=3}
T {PGTG bit 0} 640 -78 0 0 0.45 0.45 {}
P 2 5 270 388 790 388 790 855 270 855 270 388 {dash=3}
T {PGTG bit 1} 640 392 0 0 0.45 0.45 {}
P 2 5 270 858 790 858 790 1325 270 1325 270 858 {dash=3}
T {PGTG bit 2} 640 862 0 0 0.45 0.45 {}
P 2 5 270 1328 790 1328 790 1795 270 1795 270 1328 {dash=3}
T {PGTG bit 3} 640 1332 0 0 0.45 0.45 {}
P 2 5 870 -170 1730 -170 1730 1900 870 1900 870 -170 {dash=6}
T {carry look-ahead block} 880 -162 0 0 0.55 0.55 {}
P 2 5 1810 -170 2120 -170 2120 1100 1810 1100 1810 -170 {dash=6}
T {sum block} 1820 -162 0 0 0.55 0.55 {}
P 2 5 2160 -170 2640 -170 2640 1870 2160 1870 2160 -170 {dash=6}
T {output registers, 20/10 lambda loads} 2170 -162 0 0 0.55 0.55 {}
L 0 -230 -520 -220 -520 {}
T {TOP4 (Part I, Fig. 1(i)): gate-level schematic, generated from lib/top4.inc, lib/cla4.inc, lib/cells.inc} -230 -380 0 0 0.75 0.75 {}
T {red: critical path of Q9 (A,B,c0 = 0100,0001,1 -> 1111,1111,0, S2 settles last, 524.0 ps post-layout): a1, b1 -> TG AND -> g1' -> OAI21 G10 -> AOI21 c2' -> SUMC2 -> S2} -230 -305 0 0 0.55 0.55 {layer=7}
T {S = width multiplier of the cell (INV S=1: Wp/Wn = 20/10 lambda, L = 2 lambda); pb = p', gb = g', c0b = c0', c2b = c2', c3b = c3', G30b = G30', P30b = P30'} -230 -255 0 0 0.55 0.55 {}
T {TG XOR / TG XNOR / TG AND: the transmission-gate networks of PGTG (W = 20 lambda each, nodes x1, x2, y1), each followed by its INV;  all flip-flops on clk} -230 2110 0 0 0.5 0.5 {}
