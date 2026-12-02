.subckt CLA8BL_PL a0 a1 a2 a3 a4 a5 a6 a7 an0 an1 an2 an3 an4 an5 an6 an7 b0 b1 b2 b3 b4 b5 b6 b7 bn0 bn1 bn2 bn3 bn4 bn5 bn6 bn7 cin s0 s1 s2 s3 s4 s5 s6 s7 coutlo cout
M1000 vdd CLA0/x1b1/o CLA0/P21/b vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.648p ps=2.52u
M1001 CLA0/P21/b CLA0/x1b1/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.648p pd=2.52u as=0.81p ps=4.5u
M1002 CLA0/P21/b CLA0/x1b1/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.324p pd=1.62u as=0.405p ps=2.7u
M1003 gnd CLA0/x1b1/o CLA0/P21/b gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.324p ps=1.62u
M1004 CLA0/sc0/a_10_41# cin s0 vdd CMOSP w=3.6u l=0.18u
+  ad=1.458p pd=4.41u as=1.944p ps=8.28u
M1005 gnd CLA0/ip0/y CLA0/sc0/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1006 CLA0/sc0/a_10_5# cin s0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.972p ps=4.68u
M1007 vdd CLA0/P10/b CLA0/sc0/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.458p ps=4.41u
M1008 CLA0/sc1/a_10_41# CLA0/st1/i s1 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1009 gnd CLA0/ip1/y CLA0/sc1/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=65.61p pd=0.3996m as=1.458p ps=5.22u
M1010 CLA0/sc1/a_10_5# CLA0/st1/i s1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1011 vdd CLA0/P21/b CLA0/sc1/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0.13057n pd=0.5904m as=0 ps=0
M1012 vdd CLA0/x1b2/o CLA0/P32/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1013 CLA0/P32/b CLA0/x1b2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1014 CLA0/P32/b CLA0/x1b2/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1015 gnd CLA0/x1b2/o CLA0/P32/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1016 CLA0/sc2/a_10_41# CLA0/st2/i s2 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1017 gnd CLA0/P32/b CLA0/sc2/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1018 CLA0/sc2/a_10_5# CLA0/st2/i s2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1019 vdd CLA0/ip2/y CLA0/sc2/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1020 CLA0/sc3/a_10_41# CLA0/st3/i s3 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1021 gnd CLA0/P32/a CLA0/sc3/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1022 CLA0/sc3/a_10_5# CLA0/st3/i s3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1023 vdd CLA0/ip3/y CLA0/sc3/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1024 CLA0/ip0/y CLA0/ip0/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0.81p ps=4.5u
M1025 CLA0/ip0/y CLA0/ip0/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0.405p ps=2.7u
M1026 vdd CLA0/x1b3/o CLA0/P32/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1027 CLA0/P32/a CLA0/x1b3/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1028 CLA0/P32/a CLA0/x1b3/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1029 gnd CLA0/x1b3/o CLA0/P32/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1030 CLA0/ip1/y CLA0/ip1/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1031 CLA0/ip1/y CLA0/ip1/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1032 gnd bn1 CLA0/y11/o gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.567p ps=2.43u
M1033 CLA0/y11/o bn1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1034 CLA0/y11/o b1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=0.567p pd=2.43u as=0.972p ps=4.68u
M1035 CLA0/c2_1/a_9_41# CLA0/P30/b CLA0/st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1036 CLA0/c2_1/a_9_41# CLA0/G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1037 CLA0/c2_1/a_18_5# cin CLA0/st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.5265p ps=2.43u
M1038 gnd CLA0/P30/b CLA0/c2_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1039 CLA0/st2/i CLA0/G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.5265p pd=2.43u as=0.405p ps=2.7u
M1040 CLA0/st2/i cin CLA0/c2_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.134p ps=4.23u
M1041 CLA0/ip0/a b0 an0 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1042 CLA0/ip0/a bn0 an0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1043 CLA0/ip2/y CLA0/ip2/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1044 CLA0/ip2/y CLA0/ip2/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1045 gnd bn0 CLA0/y10/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1046 CLA0/y10/o bn0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1047 CLA0/y10/o b0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1048 CLA0/ip1/a b1 an1 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1049 CLA0/ip1/a bn1 an1 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1050 CLA0/c2_2/a_9_41# CLA0/P30/b CLA0/st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=8.424p ps=26.28u
M1051 CLA0/c2_2/a_9_41# CLA0/G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1052 CLA0/c2_2/a_18_5# cin CLA0/st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=3.078p ps=14.4u
M1053 gnd CLA0/P30/b CLA0/c2_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1054 CLA0/st2/i CLA0/G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1055 CLA0/st2/i cin CLA0/c2_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1056 CLA0/ip0/a bn0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1057 CLA0/ip0/a b0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1058 gnd bn2 CLA0/y12/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1059 CLA0/y12/o bn2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1060 CLA0/y12/o b2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1061 CLA0/ip3/y CLA0/ip3/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1062 CLA0/ip3/y CLA0/ip3/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1063 CLA0/ip1/a bn1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1064 CLA0/ip1/a b1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1065 CLA0/ip2/a b2 an2 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1066 CLA0/ip2/a bn2 an2 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1067 gnd bn3 CLA0/y13/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1068 CLA0/y13/o bn3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1069 CLA0/y13/o b3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1070 CLA0/ip2/a bn2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1071 CLA0/ip2/a b2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1072 CLA0/ip3/a b3 an3 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1073 CLA0/ip3/a bn3 an3 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1074 CLA0/G30/a_9_41# CLA0/P32/y CLA0/c4/c vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=3.24p ps=9u
M1075 CLA0/G30/a_9_41# CLA0/G32/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1076 CLA0/G30/a_18_5# CLA0/G30/a CLA0/c4/c gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=1.053p ps=4.86u
M1077 gnd CLA0/P32/y CLA0/G30/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1078 CLA0/c4/c CLA0/G32/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1079 CLA0/c4/c CLA0/G30/a CLA0/G30/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1080 CLA0/ip3/a bn3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1081 CLA0/ip3/a b3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1082 vdd cin CLA0/c4/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=2.43p ps=9.9u
M1083 CLA0/c4/a cin vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1084 CLA0/c4/a cin gnd gnd CMOSN w=0.9u l=0.18u
+  ad=1.215p pd=6.3u as=0 ps=0
M1085 gnd cin CLA0/c4/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1086 CLA0/Lc4/y coutlo vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1087 CLA0/Lc4/y coutlo gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1088 CLA0/G32/a_9_41# CLA0/G32/a CLA0/G32/y vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1089 CLA0/G32/a_2_5# CLA0/P32/a CLA0/G32/y gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.567p ps=2.43u
M1090 CLA0/G32/y CLA0/G32/c vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.539p ps=4.5u
M1091 gnd CLA0/G32/c CLA0/G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1092 CLA0/G32/y CLA0/G32/a CLA0/G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.567p pd=2.43u as=0.81p ps=4.5u
M1093 vdd CLA0/P32/a CLA0/G32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.539p pd=4.5u as=1.134p ps=4.23u
M1094 CLA0/G21/a_9_41# CLA0/G21/a CLA0/G21/y vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1095 CLA0/G21/a_2_5# CLA0/P32/b CLA0/G21/y gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1096 CLA0/G21/y CLA0/G32/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1097 gnd CLA0/G32/a CLA0/G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1098 CLA0/G21/y CLA0/G21/a CLA0/G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1099 vdd CLA0/P32/b CLA0/G21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1100 CLA0/c4/a cin vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1101 CLA0/c4/a cin gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1102 vdd CLA0/P32/y CLA0/c4/b vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1103 CLA0/c4/b CLA0/P30/b vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1104 CLA0/c4/b CLA0/P32/y CLA0/P30/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1105 CLA0/P30/a_9_5# CLA0/P30/b gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1106 CLA0/P10/a_9_41# CLA0/P10/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1107 gnd CLA0/P21/b CLA0/P30/b gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.2835p ps=1.53u
M1108 CLA0/P30/b CLA0/P10/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.2835p pd=1.53u as=0.405p ps=2.7u
M1109 CLA0/P30/b CLA0/P21/b CLA0/P10/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.134p ps=4.23u
M1110 CLA0/G10_1/a_9_41# CLA0/ign0/y CLA0/G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=4.86p ps=25.2u
M1111 CLA0/G10_1/a_2_5# CLA0/P21/b CLA0/G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=2.268p ps=9.72u
M1112 CLA0/G30/a CLA0/G21/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1113 gnd CLA0/G21/a CLA0/G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1114 CLA0/G30/a CLA0/ign0/y CLA0/G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1115 vdd CLA0/P21/b CLA0/G10_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1116 CLA0/P21/a_9_41# CLA0/P21/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1117 gnd CLA0/P32/b CLA0/P21/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1118 CLA0/P21/y CLA0/P21/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1119 CLA0/P21/y CLA0/P32/b CLA0/P21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1120 CLA0/P32/a_9_41# CLA0/P32/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1121 gnd CLA0/P32/a CLA0/P32/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1122 CLA0/P32/y CLA0/P32/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1123 CLA0/P32/y CLA0/P32/a CLA0/P32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1124 CLA0/G10_2/a_9_41# CLA0/ign0/y CLA0/G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1125 CLA0/G10_2/a_2_5# CLA0/P21/b CLA0/G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1126 CLA0/G30/a CLA0/G21/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1127 gnd CLA0/G21/a CLA0/G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1128 CLA0/G30/a CLA0/ign0/y CLA0/G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1129 vdd CLA0/P21/b CLA0/G10_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1130 s0 CLA0/P10/b cin gnd CMOSN w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1131 s0 CLA0/ip0/y cin vdd CMOSP w=3.6u l=0.18u
+  ad=1.944p pd=8.28u as=1.944p ps=8.28u
M1132 s1 CLA0/P21/b CLA0/st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=3.24p ps=14.4u
M1133 s1 CLA0/ip1/y CLA0/st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=6.804p ps=33.48u
M1134 CLA0/c3_1/a_9_41# CLA0/P21/y CLA0/st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=8.424p ps=26.28u
M1135 CLA0/c3_1/a_9_41# CLA0/G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1136 CLA0/c3_1/a_18_5# CLA0/st1/i CLA0/st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=3.078p ps=14.4u
M1137 gnd CLA0/P21/y CLA0/c3_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1138 CLA0/st3/i CLA0/G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1139 CLA0/st3/i CLA0/st1/i CLA0/c3_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1140 s2 CLA0/ip2/y CLA0/st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1141 s2 CLA0/P32/b CLA0/st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1142 CLA0/c3_2/a_9_41# CLA0/P21/y CLA0/st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=0 ps=0
M1143 CLA0/c3_2/a_9_41# CLA0/G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1144 CLA0/c3_2/a_18_5# CLA0/st1/i CLA0/st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=0 ps=0
M1145 gnd CLA0/P21/y CLA0/c3_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1146 CLA0/st3/i CLA0/G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1147 CLA0/st3/i CLA0/st1/i CLA0/c3_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1148 s3 CLA0/ip3/y CLA0/st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1149 s3 CLA0/P32/a CLA0/st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1150 CLA0/c1_1/a_9_41# CLA0/c4/a CLA0/st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1151 CLA0/c1_1/a_2_5# CLA0/P10/b CLA0/st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1152 CLA0/st1/i CLA0/ign0/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1153 gnd CLA0/ign0/y CLA0/c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1154 CLA0/st1/i CLA0/c4/a CLA0/c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1155 vdd CLA0/P10/b CLA0/c1_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1156 CLA0/c1_2/a_9_41# CLA0/c4/a CLA0/st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1157 CLA0/c1_2/a_2_5# CLA0/P10/b CLA0/st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1158 CLA0/st1/i CLA0/ign0/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1159 gnd CLA0/ign0/y CLA0/c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1160 CLA0/st1/i CLA0/c4/a CLA0/c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1161 vdd CLA0/P10/b CLA0/c1_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1162 CLA0/c4/a_9_41# CLA0/c4/a coutlo vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=4.374p ps=20.88u
M1163 CLA0/c4/a_2_5# CLA0/c4/b coutlo gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=2.106p ps=9.54u
M1164 coutlo CLA0/c4/c vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1165 gnd CLA0/c4/c CLA0/c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1166 coutlo CLA0/c4/a CLA0/c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1167 vdd CLA0/c4/b CLA0/c4/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1168 CLA0/x1b0/o b0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1169 CLA0/x1b0/o bn0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1170 CLA0/x1b1/o b1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1171 CLA0/x1b1/o bn1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1172 CLA0/x1b0/o bn0 an0 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1173 CLA0/x1b0/o b0 an0 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1174 CLA0/x1b1/o bn1 an1 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1175 CLA0/x1b1/o b1 an1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1176 CLA0/x1b2/o b2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1177 CLA0/x1b2/o bn2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1178 CLA0/x1b2/o bn2 an2 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1179 CLA0/x1b2/o b2 an2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1180 CLA0/x1b3/o b3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1181 CLA0/x1b3/o bn3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1182 CLA0/Ls0/y s0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1183 CLA0/Ls0/y s0 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1184 CLA0/x1b3/o bn3 an3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1185 CLA0/x1b3/o b3 an3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1186 CLA0/Ls1/y s1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1187 CLA0/Ls1/y s1 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1188 CLA0/Ls2/y s2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1189 CLA0/Ls2/y s2 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1190 CLA0/Ls3/y s3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1191 CLA0/Ls3/y s3 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1192 vdd CLA0/y10/o CLA0/ign0/y vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1193 CLA0/ign0/y CLA0/y10/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1194 CLA0/ign0/y CLA0/y10/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1195 gnd CLA0/y10/o CLA0/ign0/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1196 vdd CLA0/y11/o CLA0/G21/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1197 CLA0/G21/a CLA0/y11/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1198 CLA0/G21/a CLA0/y11/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1199 gnd CLA0/y11/o CLA0/G21/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1200 vdd CLA0/y13/o CLA0/G32/c vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1201 CLA0/G32/c CLA0/y13/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1202 CLA0/G32/c CLA0/y13/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1203 gnd CLA0/y13/o CLA0/G32/c gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1204 vdd CLA0/y12/o CLA0/G32/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1205 CLA0/G32/a CLA0/y12/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1206 CLA0/G32/a CLA0/y12/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1207 gnd CLA0/y12/o CLA0/G32/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1208 vdd CLA0/x1b0/o CLA0/P10/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1209 CLA0/P10/b CLA0/x1b0/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1210 CLA0/P10/b CLA0/x1b0/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1211 gnd CLA0/x1b0/o CLA0/P10/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1212 vdd CLA1/x1b1/o CLA1/P21/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1213 CLA1/P21/b CLA1/x1b1/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1214 CLA1/P21/b CLA1/x1b1/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1215 gnd CLA1/x1b1/o CLA1/P21/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1216 CLA1/sc0/a_10_41# coutlo s4 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1217 gnd CLA1/ip0/y CLA1/sc0/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1218 CLA1/sc0/a_10_5# coutlo s4 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1219 vdd CLA1/P10/b CLA1/sc0/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1220 CLA1/sc1/a_10_41# CLA1/st1/i s5 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1221 gnd CLA1/ip1/y CLA1/sc1/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1222 CLA1/sc1/a_10_5# CLA1/st1/i s5 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1223 vdd CLA1/P21/b CLA1/sc1/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1224 vdd CLA1/x1b2/o CLA1/P32/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1225 CLA1/P32/b CLA1/x1b2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1226 CLA1/P32/b CLA1/x1b2/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1227 gnd CLA1/x1b2/o CLA1/P32/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1228 CLA1/sc2/a_10_41# CLA1/st2/i s6 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1229 gnd CLA1/P32/b CLA1/sc2/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1230 CLA1/sc2/a_10_5# CLA1/st2/i s6 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1231 vdd CLA1/ip2/y CLA1/sc2/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1232 CLA1/sc3/a_10_41# CLA1/st3/i s7 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1233 gnd CLA1/P32/a CLA1/sc3/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1234 CLA1/sc3/a_10_5# CLA1/st3/i s7 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1235 vdd CLA1/ip3/y CLA1/sc3/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1236 CLA1/ip0/y CLA1/ip0/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1237 CLA1/ip0/y CLA1/ip0/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1238 vdd CLA1/x1b3/o CLA1/P32/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1239 CLA1/P32/a CLA1/x1b3/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1240 CLA1/P32/a CLA1/x1b3/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1241 gnd CLA1/x1b3/o CLA1/P32/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1242 CLA1/ip1/y CLA1/ip1/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1243 CLA1/ip1/y CLA1/ip1/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1244 gnd bn5 CLA1/y11/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1245 CLA1/y11/o bn5 a5 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1246 CLA1/y11/o b5 a5 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1247 CLA1/c2_1/a_9_41# CLA1/P30/b CLA1/st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=8.424p ps=26.28u
M1248 CLA1/c2_1/a_9_41# CLA1/G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1249 CLA1/c2_1/a_18_5# coutlo CLA1/st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=3.078p ps=14.4u
M1250 gnd CLA1/P30/b CLA1/c2_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1251 CLA1/st2/i CLA1/G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1252 CLA1/st2/i coutlo CLA1/c2_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1253 CLA1/ip0/a b4 an4 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1254 CLA1/ip0/a bn4 an4 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1255 CLA1/ip2/y CLA1/ip2/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1256 CLA1/ip2/y CLA1/ip2/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1257 gnd bn4 CLA1/y10/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1258 CLA1/y10/o bn4 a4 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1259 CLA1/y10/o b4 a4 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1260 CLA1/ip1/a b5 an5 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1261 CLA1/ip1/a bn5 an5 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1262 CLA1/c2_2/a_9_41# CLA1/P30/b CLA1/st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=0 ps=0
M1263 CLA1/c2_2/a_9_41# CLA1/G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1264 CLA1/c2_2/a_18_5# coutlo CLA1/st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=0 ps=0
M1265 gnd CLA1/P30/b CLA1/c2_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1266 CLA1/st2/i CLA1/G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1267 CLA1/st2/i coutlo CLA1/c2_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1268 CLA1/ip0/a bn4 a4 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1269 CLA1/ip0/a b4 a4 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1270 gnd bn6 CLA1/y12/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1271 CLA1/y12/o bn6 a6 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1272 CLA1/y12/o b6 a6 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1273 CLA1/ip3/y CLA1/ip3/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1274 CLA1/ip3/y CLA1/ip3/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1275 CLA1/ip1/a bn5 a5 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1276 CLA1/ip1/a b5 a5 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1277 CLA1/ip2/a b6 an6 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1278 CLA1/ip2/a bn6 an6 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1279 gnd bn7 CLA1/y13/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1280 CLA1/y13/o bn7 a7 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1281 CLA1/y13/o b7 a7 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1282 CLA1/ip2/a bn6 a6 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1283 CLA1/ip2/a b6 a6 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1284 CLA1/ip3/a b7 an7 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1285 CLA1/ip3/a bn7 an7 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1286 CLA1/G30/a_9_41# CLA1/P32/y CLA1/c4/c vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=3.24p ps=9u
M1287 CLA1/G30/a_9_41# CLA1/G32/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1288 CLA1/G30/a_18_5# CLA1/G30/a CLA1/c4/c gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=1.053p ps=4.86u
M1289 gnd CLA1/P32/y CLA1/G30/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1290 CLA1/c4/c CLA1/G32/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1291 CLA1/c4/c CLA1/G30/a CLA1/G30/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1292 CLA1/ip3/a bn7 a7 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1293 CLA1/ip3/a b7 a7 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1294 vdd coutlo CLA1/c4/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=2.43p ps=9.9u
M1295 CLA1/c4/a coutlo vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1296 CLA1/c4/a coutlo gnd gnd CMOSN w=0.9u l=0.18u
+  ad=1.215p pd=6.3u as=0 ps=0
M1297 gnd coutlo CLA1/c4/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1298 CLA1/Lc4/y cout vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1299 CLA1/Lc4/y cout gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1300 CLA1/G32/a_9_41# CLA1/G32/a CLA1/G32/y vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1301 CLA1/G32/a_2_5# CLA1/P32/a CLA1/G32/y gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1302 CLA1/G32/y CLA1/G32/c vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1303 gnd CLA1/G32/c CLA1/G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1304 CLA1/G32/y CLA1/G32/a CLA1/G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1305 vdd CLA1/P32/a CLA1/G32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1306 CLA1/G21/a_9_41# CLA1/G21/a CLA1/G21/y vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1307 CLA1/G21/a_2_5# CLA1/P32/b CLA1/G21/y gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1308 CLA1/G21/y CLA1/G32/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1309 gnd CLA1/G32/a CLA1/G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1310 CLA1/G21/y CLA1/G21/a CLA1/G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1311 vdd CLA1/P32/b CLA1/G21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1312 CLA1/c4/a coutlo vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1313 CLA1/c4/a coutlo gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1314 vdd CLA1/P32/y CLA1/c4/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1315 CLA1/c4/b CLA1/P30/b vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1316 CLA1/c4/b CLA1/P32/y CLA1/P30/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1317 CLA1/P30/a_9_5# CLA1/P30/b gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1318 CLA1/P10/a_9_41# CLA1/P10/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1319 gnd CLA1/P21/b CLA1/P30/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1320 CLA1/P30/b CLA1/P10/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1321 CLA1/P30/b CLA1/P21/b CLA1/P10/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1322 CLA1/G10_1/a_9_41# CLA1/ign0/y CLA1/G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=4.86p ps=25.2u
M1323 CLA1/G10_1/a_2_5# CLA1/P21/b CLA1/G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=2.268p ps=9.72u
M1324 CLA1/G30/a CLA1/G21/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1325 gnd CLA1/G21/a CLA1/G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1326 CLA1/G30/a CLA1/ign0/y CLA1/G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1327 vdd CLA1/P21/b CLA1/G10_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1328 CLA1/P21/a_9_41# CLA1/P21/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1329 gnd CLA1/P32/b CLA1/P21/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1330 CLA1/P21/y CLA1/P21/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1331 CLA1/P21/y CLA1/P32/b CLA1/P21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1332 CLA1/P32/a_9_41# CLA1/P32/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1333 gnd CLA1/P32/a CLA1/P32/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1334 CLA1/P32/y CLA1/P32/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1335 CLA1/P32/y CLA1/P32/a CLA1/P32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1336 CLA1/G10_2/a_9_41# CLA1/ign0/y CLA1/G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1337 CLA1/G10_2/a_2_5# CLA1/P21/b CLA1/G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1338 CLA1/G30/a CLA1/G21/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1339 gnd CLA1/G21/a CLA1/G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1340 CLA1/G30/a CLA1/ign0/y CLA1/G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1341 vdd CLA1/P21/b CLA1/G10_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1342 s4 CLA1/P10/b coutlo gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1343 s4 CLA1/ip0/y coutlo vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1344 s5 CLA1/P21/b CLA1/st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=3.24p ps=14.4u
M1345 s5 CLA1/ip1/y CLA1/st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=6.804p ps=33.48u
M1346 CLA1/c3_1/a_9_41# CLA1/P21/y CLA1/st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=8.424p ps=26.28u
M1347 CLA1/c3_1/a_9_41# CLA1/G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1348 CLA1/c3_1/a_18_5# CLA1/st1/i CLA1/st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=3.078p ps=14.4u
M1349 gnd CLA1/P21/y CLA1/c3_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1350 CLA1/st3/i CLA1/G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1351 CLA1/st3/i CLA1/st1/i CLA1/c3_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1352 s6 CLA1/ip2/y CLA1/st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1353 s6 CLA1/P32/b CLA1/st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1354 CLA1/c3_2/a_9_41# CLA1/P21/y CLA1/st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=0 ps=0
M1355 CLA1/c3_2/a_9_41# CLA1/G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1356 CLA1/c3_2/a_18_5# CLA1/st1/i CLA1/st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=0 ps=0
M1357 gnd CLA1/P21/y CLA1/c3_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1358 CLA1/st3/i CLA1/G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1359 CLA1/st3/i CLA1/st1/i CLA1/c3_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1360 s7 CLA1/ip3/y CLA1/st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1361 s7 CLA1/P32/a CLA1/st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1362 CLA1/c1_1/a_9_41# CLA1/c4/a CLA1/st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1363 CLA1/c1_1/a_2_5# CLA1/P10/b CLA1/st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1364 CLA1/st1/i CLA1/ign0/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1365 gnd CLA1/ign0/y CLA1/c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1366 CLA1/st1/i CLA1/c4/a CLA1/c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1367 vdd CLA1/P10/b CLA1/c1_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1368 CLA1/c1_2/a_9_41# CLA1/c4/a CLA1/st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1369 CLA1/c1_2/a_2_5# CLA1/P10/b CLA1/st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1370 CLA1/st1/i CLA1/ign0/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1371 gnd CLA1/ign0/y CLA1/c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1372 CLA1/st1/i CLA1/c4/a CLA1/c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1373 vdd CLA1/P10/b CLA1/c1_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1374 CLA1/c4/a_9_41# CLA1/c4/a cout vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1375 CLA1/c4/a_2_5# CLA1/c4/b cout gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1376 cout CLA1/c4/c vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1377 gnd CLA1/c4/c CLA1/c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1378 cout CLA1/c4/a CLA1/c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1379 vdd CLA1/c4/b CLA1/c4/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1380 CLA1/x1b0/o b4 a4 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1381 CLA1/x1b0/o bn4 a4 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1382 CLA1/x1b1/o b5 a5 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1383 CLA1/x1b1/o bn5 a5 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1384 CLA1/x1b0/o bn4 an4 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1385 CLA1/x1b0/o b4 an4 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1386 CLA1/x1b1/o bn5 an5 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1387 CLA1/x1b1/o b5 an5 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1388 CLA1/x1b2/o b6 a6 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1389 CLA1/x1b2/o bn6 a6 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1390 CLA1/x1b2/o bn6 an6 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1391 CLA1/x1b2/o b6 an6 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1392 CLA1/x1b3/o b7 a7 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1393 CLA1/x1b3/o bn7 a7 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1394 CLA1/Ls0/y s4 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1395 CLA1/Ls0/y s4 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1396 CLA1/x1b3/o bn7 an7 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1397 CLA1/x1b3/o b7 an7 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1398 CLA1/Ls1/y s5 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1399 CLA1/Ls1/y s5 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1400 CLA1/Ls2/y s6 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1401 CLA1/Ls2/y s6 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1402 CLA1/Ls3/y s7 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1403 CLA1/Ls3/y s7 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1404 vdd CLA1/y10/o CLA1/ign0/y vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1405 CLA1/ign0/y CLA1/y10/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1406 CLA1/ign0/y CLA1/y10/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1407 gnd CLA1/y10/o CLA1/ign0/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1408 vdd CLA1/y11/o CLA1/G21/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1409 CLA1/G21/a CLA1/y11/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1410 CLA1/G21/a CLA1/y11/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1411 gnd CLA1/y11/o CLA1/G21/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1412 vdd CLA1/y13/o CLA1/G32/c vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1413 CLA1/G32/c CLA1/y13/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1414 CLA1/G32/c CLA1/y13/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1415 gnd CLA1/y13/o CLA1/G32/c gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1416 vdd CLA1/y12/o CLA1/G32/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1417 CLA1/G32/a CLA1/y12/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1418 CLA1/G32/a CLA1/y12/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1419 gnd CLA1/y12/o CLA1/G32/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1420 vdd CLA1/x1b0/o CLA1/P10/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1421 CLA1/P10/b CLA1/x1b0/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1422 CLA1/P10/b CLA1/x1b0/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1423 gnd CLA1/x1b0/o CLA1/P10/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
C0 CLA0/ign0/y CLA0/P10/b 0.16805f
C1 CLA0/G32/a CLA0/G32/a_2_5# 0.00921f
C2 CLA0/sc3/a_10_5# s3 0.00369f
C3 CLA0/P32/b cin 0.02318f
C4 CLA0/c4/c CLA0/G21/a 0.01238f
C5 gnd CLA1/x1b2/o 0.01287f
C6 CLA0/c4/a CLA0/c4/c 0.03383f
C7 CLA0/P30/a_9_5# gnd 0
C8 CLA1/y13/o b7 0
C9 gnd CLA1/P21/y 0.02845f
C10 bn2 CLA0/G32/a 0.004f
C11 CLA0/ip3/y CLA0/Ls3/y 0.02213f
C12 vdd CLA1/sc2/a_10_41# 0
C13 a2 an2 0.01936f
C14 vdd CLA1/y10/o 0.0706f
C15 s4 CLA1/Ls0/y 0.01992f
C16 a7 b7 0.0692f
C17 s3 CLA0/G21/a 0.02052f
C18 CLA0/ip2/y an2 0
C19 CLA0/P32/a_9_41# vdd 0
C20 vdd CLA0/st2/i 0.07681f
C21 gnd cin 0.04503f
C22 CLA0/st1/i CLA0/c1_2/a_9_41# 0.02671f
C23 CLA1/G32/y CLA1/ign0/y 0.00482f
C24 CLA1/P30/b CLA1/P30/a_9_5# 0
C25 b0 a2 0.00992f
C26 CLA0/x1b2/o s2 0.0052f
C27 CLA0/P32/b CLA0/G21/a 0.04705f
C28 gnd CLA0/sc3/a_10_5# 0
C29 coutlo CLA1/c4/a 0.11481f
C30 gnd CLA1/ip0/y 0.02944f
C31 CLA1/c1_1/a_9_41# CLA1/c4/a 0
C32 CLA0/P32/b CLA0/P21/y 0.06738f
C33 gnd CLA0/Ls0/y 0.01784f
C34 CLA1/P32/a CLA1/G32/a_9_41# 0
C35 CLA0/st1/i cin 0.01682f
C36 CLA0/c4/b CLA0/c4/a_2_5# 0.01546f
C37 coutlo CLA1/st2/i 0.12368f
C38 bn3 CLA0/Ls3/y 0.01679f
C39 b6 CLA1/P32/b 0.06725f
C40 CLA0/G10_2/a_9_41# CLA0/G21/a 0
C41 a6 CLA1/y10/o 0
C42 gnd CLA0/G21/a 0.03681f
C43 CLA1/P10/b CLA1/c4/c 0.00187f
C44 gnd a5 0
C45 an1 CLA0/x1b1/o 0.08055f
C46 vdd CLA0/c4/a_9_41# 0
C47 gnd CLA0/c4/a 0.0537f
C48 CLA0/P32/b CLA0/x1b3/o 0.0085f
C49 CLA1/G32/a CLA1/G32/a_9_41# 0
C50 gnd CLA0/P21/y 0.02845f
C51 CLA1/ign0/y bn6 0.01912f
C52 vdd an2 0.03713f
C53 b6 CLA1/ip2/y 0.06175f
C54 gnd CLA1/sc1/a_10_5# 0
C55 vdd CLA1/P21/a_9_41# 0
C56 gnd s6 0.05414f
C57 CLA0/G21/y CLA0/c3_1/a_9_41# 0
C58 CLA0/G10_1/a_9_41# CLA0/P21/b 0
C59 CLA0/st1/i CLA0/G21/a 0.00503f
C60 vdd CLA0/ip3/a 0.05441f
C61 vdd CLA1/ign0/y 0.32318f
C62 CLA1/P32/a CLA1/G32/c 0.0992f
C63 CLA0/st1/i CLA0/c4/a 0.14084f
C64 b5 a5 0.14401f
C65 coutlo CLA0/P30/b 0.04823f
C66 b0 vdd 0.14093f
C67 CLA1/c2_1/a_9_41# CLA1/ign0/y 0
C68 CLA0/st1/i CLA0/P21/y 0.17158f
C69 gnd CLA0/ip0/y 0.02944f
C70 CLA1/c2_2/a_9_41# coutlo 0.00556f
C71 a2 CLA0/y10/o 0
C72 CLA0/P30/b CLA0/ign0/y 0.00474f
C73 CLA1/st1/i CLA1/c1_2/a_9_41# 0.02671f
C74 CLA1/G21/y CLA1/st1/i 0.08076f
C75 CLA0/ip3/y b3 0.05753f
C76 gnd CLA0/x1b3/o 0.01631f
C77 CLA0/P32/b CLA0/x1b2/o 0.08616f
C78 CLA0/P32/a CLA0/G32/y 0.12468f
C79 CLA1/c3_1/a_9_41# CLA1/G21/a 0.00189f
C80 CLA1/G32/y CLA1/G32/a_9_41# 0.02938f
C81 CLA0/P32/a s3 0.05508f
C82 CLA1/P21/b vdd 0.28127f
C83 CLA1/G32/c CLA1/G32/a 0.00166f
C84 gnd CLA1/P10/b 0.04039f
C85 CLA1/P32/b an6 0
C86 CLA0/P32/b CLA0/P32/a 0.09591f
C87 CLA1/P30/b CLA1/c2_2/a_18_5# 0.00166f
C88 CLA0/c2_1/a_18_5# CLA0/st2/i 0
C89 gnd CLA1/c1_1/a_2_5# 0.19287f
C90 CLA0/P32/y CLA0/P10/b 0.00472f
C91 CLA0/ip2/y CLA0/c2_2/a_18_5# 0.00241f
C92 gnd an5 0
C93 CLA0/G10_2/a_2_5# CLA0/ign0/y 0.00526f
C94 CLA1/c4/a CLA1/c4/a_9_41# 0.00319f
C95 CLA1/c4/b cout 0.09078f
C96 CLA1/P30/b bn6 0.02368f
C97 coutlo CLA0/c4/b 0.09078f
C98 CLA1/ip2/y an6 0
C99 CLA1/ign0/y a6 0.03323f
C100 gnd CLA0/x1b2/o 0.01287f
C101 bn7 CLA1/x1b3/o 0.03875f
C102 gnd s7 0.03389f
C103 CLA1/st3/i CLA1/P32/a 0.09985f
C104 CLA0/c4/b CLA0/ign0/y 0
C105 vdd CLA1/P30/b 0.13236f
C106 CLA0/ip1/y b1 0.03238f
C107 CLA1/P32/a CLA1/G32/a 0.07656f
C108 b5 an5 0.05929f
C109 CLA1/G32/y CLA1/G32/c 0.01477f
C110 CLA1/c2_1/a_9_41# CLA1/P30/b 0.00551f
C111 an3 CLA0/x1b3/o 0.08048f
C112 bn3 b3 0.55259f
C113 an1 vdd 0.01989f
C114 a1 b1 0.14401f
C115 gnd CLA0/P32/a 0.04536f
C116 gnd CLA1/ip1/y 0.0299f
C117 s4 CLA1/ip0/y 0.02523f
C118 CLA1/c2_1/a_18_5# bn6 0.00173f
C119 CLA1/st1/i CLA1/c4/a 0.14084f
C120 vdd CLA0/y10/o 0.07034f
C121 CLA0/P21/b CLA0/c4/c 0
C122 vdd CLA1/G32/a_9_41# 0
C123 CLA1/c4/c CLA1/c4/a_2_5# 0
C124 CLA1/ign0/y CLA1/G10_2/a_2_5# 0.00526f
C125 CLA0/ip3/y CLA0/sc3/a_10_41# 0
C126 b5 CLA1/ip1/y 0.03238f
C127 cout CLA1/Ls1/y 0.01752f
C128 coutlo b4 0.06644f
C129 CLA1/G32/y CLA1/P32/a 0.12468f
C130 CLA0/G21/a_9_41# vdd 0
C131 CLA1/G30/a CLA1/G21/a 0.04249f
C132 CLA0/P32/b s2 0.01368f
C133 CLA0/P32/y CLA0/G30/a_18_5# 0
C134 CLA1/P21/b CLA1/G10_2/a_2_5# 0.00589f
C135 b2 CLA0/G30/a_18_5# 0.00108f
C136 CLA1/G32/c bn6 0.02767f
C137 CLA1/G32/y CLA1/G30/a_9_41# 0
C138 CLA0/G10_1/a_9_41# CLA0/st1/i 0
C139 s4 s6 0.07691f
C140 CLA0/P32/a an3 0.00108f
C141 CLA0/P32/b CLA0/P21/b 0.05695f
C142 CLA0/c4/c CLA0/G32/y 0.04145f
C143 CLA1/P21/y CLA1/G21/a 0.00105f
C144 vdd CLA1/G32/c 0.09897f
C145 CLA1/G32/y CLA1/G32/a 0.0542f
C146 gnd CLA1/c4/a_2_5# 0.19287f
C147 vdd CLA0/y11/o 0.08551f
C148 CLA0/P32/b CLA0/c4/c 0
C149 gnd s2 0.05414f
C150 an4 an6 0.04726f
C151 CLA0/c2_1/a_9_41# CLA0/G30/a 0.00845f
C152 gnd CLA0/c3_1/a_18_5# 0
C153 vdd CLA0/sc1/a_10_41# 0
C154 CLA1/G21/a_2_5# CLA1/P32/b 0.01323f
C155 CLA0/ip2/y CLA0/G30/a 0.0017f
C156 CLA1/ip2/y CLA1/sc2/a_10_41# 0
C157 CLA1/P10/b s4 0.0178f
C158 gnd an7 0
C159 CLA0/P21/b CLA0/G10_2/a_9_41# 0
C160 CLA0/sc1/a_10_5# gnd 0
C161 bn4 CLA1/P10/b 0.0175f
C162 CLA1/G21/a_9_41# CLA1/G21/a 0.00604f
C163 CLA0/P32/y CLA0/P30/b 0.02645f
C164 CLA0/c1_1/a_2_5# CLA0/c4/a 0.00559f
C165 CLA0/P21/b gnd 0.04289f
C166 CLA1/P32/a vdd 0.19087f
C167 b2 CLA0/P30/b 0.00888f
C168 bn2 CLA0/st2/i 0.00169f
C169 CLA1/c3_1/a_18_5# CLA1/st1/i 0
C170 a4 an4 0.02251f
C171 CLA1/ign0/y CLA1/c4/b 0
C172 CLA0/ip2/y a2 0.00287f
C173 b0 CLA0/ip0/a 0.04229f
C174 CLA0/P32/b CLA0/G32/y 0.0089f
C175 CLA0/ip1/y CLA0/G21/a 0
C176 CLA0/c3_1/a_18_5# CLA0/st1/i 0
C177 CLA0/P10/a_9_41# CLA0/P10/b 0
C178 coutlo CLA1/P32/y 0.0884f
C179 CLA0/G10_2/a_9_41# CLA0/c4/c 0
C180 vdd CLA1/G30/a_9_41# 0.00171f
C181 CLA0/c2_2/a_9_41# CLA0/ign0/y 0
C182 gnd CLA0/c4/c 0.00563f
C183 CLA1/G32/a bn6 0.004f
C184 CLA0/P21/b CLA0/st1/i 0.07932f
C185 CLA0/sc1/a_10_5# CLA0/st1/i 0
C186 CLA1/G10_2/a_9_41# CLA1/G30/a 0.03142f
C187 CLA1/st3/i vdd 0.08945f
C188 CLA1/P32/a CLA1/ip3/y 0.18954f
C189 vdd CLA1/G32/a 0.14581f
C190 an4 CLA1/ip0/a 0.08386f
C191 bn5 a5 0.18001f
C192 s5 CLA1/G30/a 0.02591f
C193 CLA0/st1/i CLA0/c4/c 0.00164f
C194 CLA0/sc2/a_10_41# CLA0/P10/b 0
C195 vdd CLA0/x1b1/o 0.07616f
C196 CLA1/P21/a_9_41# CLA1/P32/b 0
C197 CLA0/P32/y CLA0/c4/b 0.07192f
C198 CLA0/G21/y CLA0/G21/a_9_41# 0.02621f
C199 gnd CLA0/G32/y 0.00509f
C200 gnd CLA1/c4/c 0.00563f
C201 vdd CLA1/sc0/a_10_41# 0
C202 CLA0/c4/a_2_5# cin 0.00148f
C203 a2 CLA0/y12/o 0.08467f
C204 gnd s3 0.03389f
C205 CLA1/st3/i CLA1/ip3/y 0.05198f
C206 vdd CLA0/G30/a 0.29332f
C207 CLA1/ign0/y CLA1/P32/b 0.02768f
C208 CLA0/st3/i CLA0/sc3/a_10_41# 0.01046f
C209 cin s0 0.15624f
C210 CLA1/G32/y bn6 0
C211 bn2 an2 0.04462f
C212 a7 CLA1/x1b3/o 0.08239f
C213 s5 CLA1/P21/y 0.0259f
C214 CLA0/P32/b gnd 0.06187f
C215 CLA0/ip1/a b1 0.04344f
C216 vdd CLA0/c2_1/a_9_41# 0.00171f
C217 a2 vdd 0.05523f
C218 CLA1/G32/y vdd 0.12767f
C219 CLA1/P30/b CLA1/c4/b 0.04305f
C220 s0 CLA0/Ls0/y 0.01992f
C221 a3 b3 0.0692f
C222 CLA0/ip2/y vdd 0.05217f
C223 vdd CLA0/sc0/a_10_41# 0
C224 CLA1/ign0/y CLA1/ip2/y 0
C225 CLA0/ip3/y CLA0/sc3/a_10_5# 0
C226 CLA1/G21/y CLA1/c3_2/a_9_41# 0
C227 b6 CLA1/st2/i 0.00481f
C228 CLA1/P21/b CLA1/P32/b 0.05695f
C229 CLA1/y12/o b6 0.0131f
C230 CLA0/P32/b CLA0/st1/i 0.0015f
C231 coutlo CLA1/G30/a 0.07969f
C232 bn6 CLA1/c2_2/a_18_5# 0
C233 CLA0/c4/a CLA0/c4/a_2_5# 0.00552f
C234 bn5 an5 0.08434f
C235 vdd CLA0/y12/o 0.06982f
C236 s7 CLA1/G21/a 0.02052f
C237 CLA0/G10_2/a_9_41# CLA0/st1/i 0
C238 vdd bn6 0.2561f
C239 gnd CLA0/st1/i 0.01373f
C240 b5 gnd 0.01525f
C241 CLA0/c1_1/a_9_41# CLA0/P10/b 0
C242 CLA0/ip0/y s0 0.02523f
C243 CLA0/c1_2/a_9_41# CLA0/ign0/y 0
C244 CLA1/ip1/y bn5 0.03114f
C245 CLA1/ip1/y CLA1/G21/a 0
C246 CLA0/P10/a_9_41# CLA0/P30/b 0.02846f
C247 b6 CLA1/G32/a_2_5# 0.00188f
C248 CLA1/G32/a_9_41# CLA1/P32/b 0
C249 CLA1/P30/b CLA1/ip2/y 0.00149f
C250 CLA1/c2_1/a_9_41# vdd 0.00171f
C251 s7 CLA1/sc3/a_10_41# 0
C252 CLA1/c3_1/a_9_41# CLA1/st1/i 0.00745f
C253 CLA1/st1/i CLA1/P10/a_9_41# 0
C254 a0 b0 0.18713f
C255 s1 CLA0/sc1/a_10_41# 0
C256 s5 CLA1/sc1/a_10_5# 0.00317f
C257 cin CLA0/ign0/y 0.00473f
C258 gnd an3 0
C259 CLA1/st1/i CLA1/P32/y 0.0046f
C260 CLA1/P32/a CLA1/sc3/a_10_5# 0.00746f
C261 CLA1/ign0/y CLA1/G10_1/a_2_5# 0.00526f
C262 coutlo CLA1/ip0/y 0.12335f
C263 gnd CLA0/y13/o 0.0152f
C264 b2 CLA0/ip2/a 0.03223f
C265 vdd CLA1/ip3/y 0.05526f
C266 CLA1/st1/i CLA1/c3_2/a_18_5# 0
C267 bn3 CLA0/G21/a 0.00567f
C268 CLA0/P32/y CLA0/c2_2/a_9_41# 0.01108f
C269 vdd CLA1/x1b0/o 0.07867f
C270 CLA0/c2_2/a_18_5# bn2 0
C271 bn6 a6 0.12367f
C272 CLA0/st2/i CLA0/P10/b 0.00444f
C273 CLA1/c4/a cout 0.08992f
C274 CLA1/P21/b CLA1/G10_1/a_2_5# 0.00561f
C275 CLA1/P30/a_9_5# CLA1/c4/b 0.02228f
C276 CLA1/G21/y CLA1/G21/a_2_5# 0.0132f
C277 gnd CLA1/Lc4/y 0.01784f
C278 CLA1/st3/i CLA1/sc3/a_10_5# 0
C279 CLA1/G32/c CLA1/P32/b 0.03146f
C280 vdd a6 0.05523f
C281 coutlo CLA0/c4/a 0.08992f
C282 bn7 an7 0.06161f
C283 CLA0/ign0/y CLA0/G21/a 0.06409f
C284 CLA0/ip1/y CLA0/sc1/a_10_5# 0
C285 CLA0/c4/a CLA0/ign0/y 0.03225f
C286 coutlo s6 0.00564f
C287 CLA0/ip1/y CLA0/P21/b 0.20841f
C288 bn1 b1 0.55317f
C289 bn3 CLA0/x1b3/o 0.03875f
C290 CLA0/st3/i CLA0/sc3/a_10_5# 0
C291 s1 CLA0/G30/a 0.02591f
C292 CLA0/ip3/y CLA0/P32/a 0.18954f
C293 CLA0/G21/a_2_5# CLA0/G21/a 0.00526f
C294 CLA1/P32/a CLA1/P32/b 0.09591f
C295 a0 CLA0/y10/o 0.08963f
C296 a6 CLA1/x1b0/o 0
C297 CLA1/G30/a CLA1/st1/i 0.01413f
C298 CLA0/c4/a_9_41# CLA0/P10/b 0
C299 gnd s4 0.03628f
C300 s5 CLA1/ip1/y 0.02691f
C301 bn4 gnd 0.01818f
C302 coutlo CLA1/P10/b 0.10817f
C303 CLA0/G30/a_9_41# CLA0/c4/c 0.04462f
C304 CLA0/st3/i CLA0/G21/a 0.00941f
C305 CLA0/G21/y vdd 0.20449f
C306 CLA1/P10/b CLA1/c1_1/a_9_41# 0
C307 CLA1/ign0/y CLA1/c1_2/a_9_41# 0
C308 CLA0/P21/y CLA0/st3/i 0.00526f
C309 CLA1/sc2/a_10_41# CLA1/st2/i 0.01208f
C310 CLA1/P21/y CLA1/st1/i 0.17158f
C311 CLA1/G32/a CLA1/P32/b 0.14195f
C312 b0 CLA0/P10/b 0.00112f
C313 CLA0/P32/a bn3 0.00339f
C314 CLA0/G30/a_9_41# CLA0/G32/y 0
C315 CLA0/x1b0/o an2 0
C316 CLA0/P30/a_9_5# CLA0/P32/y 0.00149f
C317 CLA1/c4/c CLA1/G21/a 0.01238f
C318 s0 s2 0.07691f
C319 CLA0/P21/b CLA0/c4/a_2_5# 0
C320 gnd CLA0/Lc4/y 0.01784f
C321 b4 an6 0
C322 b0 CLA0/x1b0/o 0.02328f
C323 gnd CLA0/c1_1/a_2_5# 0.19287f
C324 bn2 CLA0/G30/a 0.00133f
C325 CLA1/G32/y CLA1/P32/b 0.0089f
C326 vdd s1 0.05776f
C327 CLA0/P32/a CLA0/ign0/y 0.00472f
C328 gnd bn7 0.01326f
C329 b6 CLA1/P32/y 0.00549f
C330 CLA0/c4/a_2_5# CLA0/c4/c 0
C331 CLA0/ip1/y gnd 0.0299f
C332 CLA0/P32/y cin 0.0884f
C333 CLA0/P21/a_9_41# vdd 0
C334 CLA0/P30/b CLA0/st2/i 0.0186f
C335 b2 cin 0.00618f
C336 bn2 a2 0.12367f
C337 gnd a1 0
C338 CLA0/ip0/a vdd 0.05421f
C339 a4 b4 0.18713f
C340 CLA0/st1/i CLA0/c1_1/a_2_5# 0.0132f
C341 vdd CLA1/c4/b 0.06138f
C342 CLA1/ign0/y CLA1/c4/a 0.03225f
C343 CLA0/ip2/y bn2 0.09531f
C344 CLA1/ip3/y CLA1/sc3/a_10_5# 0
C345 CLA0/G10_1/a_9_41# CLA0/ign0/y 0
C346 CLA0/ip1/y CLA0/st1/i 0.08199f
C347 gnd bn5 0.01401f
C348 gnd CLA1/G21/a 0.03681f
C349 CLA0/G32/a CLA0/G32/a_9_41# 0
C350 CLA1/ign0/y CLA1/st2/i 0
C351 b4 CLA1/ip0/a 0.04229f
C352 CLA1/ign0/y CLA1/y12/o 0.0132f
C353 CLA1/st1/i CLA1/sc1/a_10_5# 0
C354 CLA0/st3/i CLA0/P32/a 0.09985f
C355 bn6 CLA1/P32/b 0.02109f
C356 CLA1/P21/b CLA1/c4/a 0.07547f
C357 CLA1/P10/b CLA1/c4/a_9_41# 0
C358 b6 CLA1/G30/a_18_5# 0.00108f
C359 coutlo CLA1/c4/a_2_5# 0.00148f
C360 b5 bn5 0.55317f
C361 CLA0/P32/y CLA0/c4/a 0.03595f
C362 CLA1/c2_2/a_18_5# CLA1/ip2/y 0.00241f
C363 bn2 CLA0/y12/o 0.00527f
C364 CLA0/ip3/y s3 0.03744f
C365 vdd CLA1/P32/b 0.25355f
C366 CLA1/G10_2/a_9_41# CLA1/c4/c 0
C367 bn6 CLA1/ip2/y 0.09531f
C368 CLA1/P32/a CLA1/Ls3/y 0
C369 vdd CLA1/Ls1/y 0.00868f
C370 s2 CLA0/ign0/y 0
C371 b6 CLA1/G30/a 0.00518f
C372 bn2 vdd 0.2561f
C373 CLA0/P21/b coutlo 0.01803f
C374 CLA1/P30/b CLA1/c4/a 0
C375 CLA1/P10/b CLA1/st1/i 0.12261f
C376 vdd CLA1/ip2/y 0.05217f
C377 a0 a2 0.02336f
C378 a3 CLA0/x1b3/o 0.08239f
C379 CLA1/c2_2/a_9_41# CLA1/ign0/y 0
C380 gnd CLA0/c4/a_2_5# 0.19287f
C381 CLA0/P21/b CLA0/ign0/y 0.07534f
C382 b6 CLA1/x1b2/o 0.02956f
C383 CLA1/st1/i CLA1/c1_1/a_2_5# 0.0132f
C384 gnd s0 0.03628f
C385 coutlo CLA0/c4/c 0.02032f
C386 CLA1/y10/o b4 0.02918f
C387 CLA1/P30/b CLA1/st2/i 0.0186f
C388 CLA0/c4/b CLA0/c4/a_9_41# 0
C389 CLA1/ip0/y CLA1/sc0/a_10_5# 0
C390 CLA0/ign0/y CLA0/c4/c 0.01911f
C391 CLA0/ip3/y gnd 0.03616f
C392 a6 CLA1/P32/b 0.00977f
C393 CLA0/P21/y CLA0/c3_2/a_18_5# 0
C394 CLA1/G21/y CLA1/P32/a 0
C395 CLA1/sc1/a_10_41# CLA1/G21/a 0.00142f
C396 CLA1/c1_2/a_2_5# CLA1/c4/a 0.00576f
C397 gnd CLA1/ip2/a 0.01087f
C398 CLA1/P32/y cout 0.00476f
C399 CLA0/c3_1/a_18_5# CLA0/st3/i 0
C400 coutlo CLA1/c4/c 0
C401 CLA1/ip1/y CLA1/st1/i 0.08199f
C402 gnd s5 0.04068f
C403 vdd CLA0/c3_2/a_9_41# 0.00171f
C404 CLA0/P32/a CLA0/G32/c 0.0992f
C405 b2 CLA0/x1b2/o 0.02956f
C406 a6 CLA1/ip2/y 0.00287f
C407 vdd CLA1/Ls2/y 0.00859f
C408 CLA1/c2_1/a_18_5# CLA1/st2/i 0
C409 bn0 an2 0.0213f
C410 CLA0/P32/a a3 0.00184f
C411 CLA0/ign0/y CLA0/G32/y 0.00482f
C412 CLA0/x1b3/o CLA0/G32/a 0.00558f
C413 CLA1/st3/i CLA1/G21/y 0.20109f
C414 CLA1/G21/y CLA1/G32/a 0.01607f
C415 CLA1/c2_2/a_9_41# CLA1/P30/b 0.00601f
C416 CLA0/P32/y CLA0/P32/a 0.07976f
C417 a0 vdd 0.02006f
C418 gnd CLA1/y13/o 0.0152f
C419 b2 CLA0/P32/a 0.04936f
C420 CLA0/P32/b CLA0/ign0/y 0.02768f
C421 bn0 b0 0.4929f
C422 CLA1/x1b2/o an6 0.08803f
C423 CLA0/ip3/y an3 0
C424 CLA0/G10_1/a_2_5# CLA0/G30/a 0.0132f
C425 CLA0/ip3/a b3 0.10687f
C426 gnd bn3 0.01326f
C427 CLA0/G21/a_2_5# s3 0
C428 CLA1/P32/a b7 0.01662f
C429 gnd a7 0
C430 CLA0/sc2/a_10_41# cin 0
C431 CLA1/G32/c CLA1/y12/o 0.00475f
C432 gnd CLA0/ip1/a 0.01239f
C433 CLA0/P32/b CLA0/G21/a_2_5# 0.01323f
C434 CLA1/G30/a CLA1/G10_1/a_9_41# 0.03142f
C435 vdd an4 0.03907f
C436 coutlo gnd 0.06756f
C437 CLA0/c2_2/a_9_41# CLA0/st2/i 0.05277f
C438 CLA0/c2_2/a_18_5# CLA0/P30/b 0.00166f
C439 CLA0/c2_1/a_18_5# bn2 0.00173f
C440 CLA0/G10_2/a_9_41# CLA0/ign0/y 0
C441 CLA0/st3/i s3 0.11764f
C442 CLA1/G32/y CLA1/G21/y 0.0262f
C443 b6 s6 0.01221f
C444 CLA1/P21/y CLA1/c3_2/a_9_41# 0.00551f
C445 gnd CLA0/ign0/y 0.04013f
C446 CLA0/sc0/a_10_41# CLA0/P10/b 0.00299f
C447 CLA0/ip2/y CLA0/P10/b 0.00417f
C448 CLA0/P32/a CLA0/G32/a 0.07656f
C449 coutlo CLA0/st1/i 0.03391f
C450 vdd CLA1/Ls3/y 0.00843f
C451 CLA1/P32/a CLA1/y12/o 0.00562f
C452 vdd CLA1/y11/o 0.08551f
C453 CLA0/ip1/y a1 0.00653f
C454 CLA0/st1/i CLA0/ign0/y 0.06061f
C455 CLA0/G21/a_2_5# gnd 0.18247f
C456 bn3 an3 0.06161f
C457 an4 CLA1/x1b0/o 0.08391f
C458 bn3 CLA0/y13/o 0.00433f
C459 s5 CLA1/sc1/a_10_41# 0
C460 an2 CLA0/ip2/a 0.0824f
C461 a2 CLA0/x1b0/o 0
C462 CLA1/x1b1/o a5 0.08789f
C463 bn7 CLA1/G21/a 0.00567f
C464 CLA1/ip3/y CLA1/Ls3/y 0.02213f
C465 CLA1/G32/c CLA1/G32/a_2_5# 0
C466 b2 s2 0.01221f
C467 vdd CLA0/Ls1/y 0.00868f
C468 a6 an4 0.00865f
C469 CLA1/c4/c CLA1/c4/a_9_41# 0
C470 bn0 CLA0/y10/o 0.00662f
C471 vdd CLA1/ip3/a 0.05454f
C472 CLA0/G21/y CLA0/c3_2/a_9_41# 0
C473 gnd CLA0/st3/i 0.00555f
C474 CLA0/P21/b CLA0/P32/y 0.00467f
C475 CLA1/y12/o CLA1/G32/a 0.03681f
C476 CLA0/G30/a CLA0/G30/a_18_5# 0
C477 CLA1/ign0/y CLA1/P10/a_9_41# 0
C478 vdd CLA1/c1_2/a_9_41# 0
C479 CLA1/G21/y vdd 0.20449f
C480 vdd CLA0/P10/b 0.29537f
C481 CLA1/ign0/y CLA1/P32/y 0.00551f
C482 CLA1/ip3/a CLA1/ip3/y 0.02759f
C483 CLA1/ip0/y CLA1/ip0/a 0.02139f
C484 CLA0/st1/i CLA0/st3/i 0.11976f
C485 CLA0/P32/y CLA0/c4/c 0.01137f
C486 b2 CLA0/c4/c 0.01016f
C487 CLA1/P32/a CLA1/G32/a_2_5# 0.0153f
C488 CLA1/c4/c CLA1/st1/i 0.00164f
C489 CLA0/G32/c CLA0/G32/y 0.01477f
C490 CLA1/P21/b CLA1/c3_1/a_9_41# 0
C491 CLA1/P21/b CLA1/P10/a_9_41# 0
C492 CLA1/G21/y CLA1/ip3/y 0
C493 an0 an2 0.04726f
C494 CLA1/P21/b CLA1/P32/y 0.00467f
C495 CLA0/P32/b CLA0/G32/c 0.03146f
C496 CLA0/P32/y CLA0/G32/y 0.02199f
C497 vdd CLA0/x1b0/o 0.07841f
C498 CLA1/x1b1/o an5 0.08055f
C499 b2 CLA0/G32/y 0.01116f
C500 vdd CLA0/Ls2/y 0.00859f
C501 b0 an0 0.04968f
C502 CLA1/G32/a CLA1/G32/a_2_5# 0.00921f
C503 CLA0/P30/b CLA0/G30/a 0.02812f
C504 CLA1/st3/i CLA1/c3_1/a_18_5# 0
C505 CLA1/ip2/y CLA1/P32/b 0.22548f
C506 vdd b7 0.1409f
C507 CLA0/P32/b CLA0/P32/y 0.04376f
C508 CLA0/P32/b b2 0.06725f
C509 CLA0/c1_1/a_9_41# CLA0/c4/a 0
C510 CLA0/P30/b CLA0/c2_1/a_9_41# 0.00551f
C511 cin CLA0/st2/i 0.12368f
C512 a4 CLA1/P10/b 0
C513 CLA1/P30/b CLA1/P10/a_9_41# 0.02846f
C514 coutlo s4 0.15624f
C515 CLA0/c3_1/a_9_41# CLA0/G21/a 0.00189f
C516 gnd bn1 0.01401f
C517 bn4 coutlo 0.02554f
C518 CLA1/c2_2/a_18_5# CLA1/st2/i 0
C519 vdd CLA1/c4/a 0.16258f
C520 CLA1/ip1/a vdd 0.0525f
C521 CLA0/ip2/y CLA0/P30/b 0.00149f
C522 a0 CLA0/ip0/a 0.08102f
C523 CLA1/P30/b CLA1/P32/y 0.02645f
C524 gnd CLA1/st1/i 0.01373f
C525 CLA0/c3_1/a_9_41# CLA0/P21/y 0.00551f
C526 gnd CLA0/G32/c 0.0332f
C527 CLA0/G10_2/a_2_5# CLA0/G30/a 0.0132f
C528 bn6 CLA1/st2/i 0.00169f
C529 CLA1/ign0/y CLA1/G30/a 0.19338f
C530 CLA1/y12/o bn6 0.00527f
C531 CLA1/ip3/y b7 0.05753f
C532 gnd a3 0
C533 CLA1/G32/y CLA1/G32/a_2_5# 0.0132f
C534 CLA0/st1/i bn1 0.00283f
C535 CLA0/G32/a CLA0/G32/y 0.0542f
C536 CLA1/P10/b CLA1/ip0/a 0
C537 CLA1/G10_2/a_9_41# CLA1/G21/a 0
C538 vdd CLA1/st2/i 0.07681f
C539 CLA0/P32/y gnd 0.03037f
C540 vdd CLA1/y12/o 0.06982f
C541 b2 gnd 0.04274f
C542 CLA1/c2_1/a_9_41# CLA1/st2/i 0.04838f
C543 CLA1/P21/y CLA1/P21/a_9_41# 0.02413f
C544 CLA1/P10/b cout 0
C545 CLA1/y13/o bn7 0.00433f
C546 s5 CLA1/G21/a 0.00518f
C547 CLA0/P32/b CLA0/G32/a 0.14195f
C548 CLA1/P21/b CLA1/G30/a 0.11091f
C549 CLA1/sc2/a_10_41# s6 0
C550 vdd CLA0/Ls3/y 0.00843f
C551 CLA0/P32/y CLA0/st1/i 0.0046f
C552 coutlo CLA0/Lc4/y 0.01878f
C553 a7 bn7 0.07331f
C554 CLA0/c1_1/a_2_5# CLA0/ign0/y 0
C555 CLA0/ip1/y CLA0/ip1/a 0.02119f
C556 CLA0/P10/a_9_41# CLA0/P21/b 0
C557 CLA0/ip1/a a1 0.10775f
C558 vdd CLA0/P30/b 0.13236f
C559 CLA0/G32/c CLA0/y13/o 0.02492f
C560 CLA1/P21/b CLA1/P21/y 0.07602f
C561 CLA1/c2_2/a_9_41# vdd 0.00153f
C562 bn0 a2 0.03087f
C563 b0 cin 0
C564 s1 CLA0/Ls1/y 0.01844f
C565 an1 b1 0.05929f
C566 CLA1/P32/a_9_41# CLA1/ign0/y 0
C567 a3 CLA0/y13/o 0.08056f
C568 gnd CLA0/G32/a 0.03489f
C569 CLA0/ip1/y CLA0/ign0/y 0
C570 CLA0/sc2/a_10_41# s2 0
C571 CLA1/P30/b CLA1/G30/a 0.02812f
C572 CLA1/P10/b CLA1/sc2/a_10_41# 0
C573 CLA1/y12/o a6 0.08467f
C574 CLA0/P10/a_9_41# CLA0/c4/c 0
C575 gnd CLA0/c3_2/a_18_5# 0
C576 CLA0/G10_1/a_2_5# s1 0.01008f
C577 CLA0/c4/a CLA0/c4/a_9_41# 0.00319f
C578 CLA1/st1/i CLA1/sc1/a_10_41# 0.00708f
C579 CLA0/ign0/y CLA0/G30/a_9_41# 0
C580 b6 CLA1/c4/c 0.01016f
C581 CLA0/st1/i CLA0/c3_2/a_18_5# 0
C582 CLA1/P32/a CLA1/P32/y 0.07976f
C583 CLA0/ip0/a CLA0/P10/b 0
C584 gnd CLA1/sc0/a_10_5# 0
C585 vdd CLA0/c4/b 0.06138f
C586 CLA1/P30/a_9_5# CLA1/P32/y 0.00149f
C587 CLA1/c3_1/a_9_41# CLA1/st3/i 0.04909f
C588 CLA1/ign0/y s6 0
C589 CLA1/G30/a_9_41# CLA1/P32/y 0.00728f
C590 CLA1/G21/a_2_5# s7 0
C591 CLA0/P32/a_9_41# CLA0/P32/a 0
C592 bn0 vdd 0.24614f
C593 cout CLA1/c4/a_2_5# 0.0151f
C594 b1 CLA0/y11/o 0.02823f
C595 CLA1/st3/i CLA1/c3_2/a_18_5# 0
C596 gnd b6 0.04274f
C597 CLA0/ip3/y bn3 0.05466f
C598 coutlo CLA0/c4/a_2_5# 0.0151f
C599 vdd b3 0.14064f
C600 a2 CLA0/ip2/a 0.08286f
C601 CLA0/c2_2/a_9_41# CLA0/G30/a 0
C602 CLA0/c1_2/a_2_5# CLA0/P10/b 0.00526f
C603 CLA1/G21/y CLA1/P32/b 0.04903f
C604 CLA0/ip2/y CLA0/ip2/a 0.04521f
C605 CLA1/P32/a CLA1/x1b3/o 0.04953f
C606 CLA1/ign0/y CLA1/P10/b 0.16805f
C607 vdd b4 0.14132f
C608 s0 CLA0/ign0/y 0
C609 CLA0/c2_2/a_18_5# cin 0
C610 CLA0/c2_1/a_18_5# CLA0/P30/b 0
C611 CLA1/ign0/y CLA1/c1_1/a_2_5# 0
C612 CLA0/x1b2/o an2 0.08803f
C613 CLA1/G32/y CLA1/P32/y 0.02199f
C614 CLA1/c4/a CLA1/c4/b 0.03756f
C615 CLA0/P21/b CLA0/c3_1/a_9_41# 0
C616 CLA0/P10/a_9_41# CLA0/st1/i 0
C617 CLA1/P21/b CLA1/P10/b 0.05314f
C618 CLA1/G32/a CLA1/x1b3/o 0.00558f
C619 CLA1/G30/a CLA1/G30/a_9_41# 0.01968f
C620 gnd CLA1/x1b1/o 0.01732f
C621 CLA0/ip1/y bn1 0.03114f
C622 bn1 a1 0.18001f
C623 CLA1/x1b0/o b4 0.02328f
C624 CLA1/y13/o a7 0.08056f
C625 CLA0/x1b1/o b1 0.022f
C626 CLA1/ign0/y CLA1/ip1/y 0
C627 a2 an0 0.00865f
C628 gnd an6 0
C629 CLA0/G21/a_9_41# CLA0/G21/a 0.00604f
C630 CLA0/st2/i s2 0.12953f
C631 a6 b4 0.00992f
C632 CLA1/c4/c cout 0.02032f
C633 vdd CLA0/ip2/a 0.05395f
C634 b5 CLA1/x1b1/o 0.022f
C635 CLA0/ip3/y CLA0/st3/i 0.05198f
C636 vdd CLA0/sc3/a_10_41# 0
C637 CLA0/sc2/a_10_5# s2 0
C638 bn6 CLA1/P32/y 0
C639 CLA1/st1/i bn5 0.00283f
C640 vdd CLA1/Ls0/y 0.00888f
C641 CLA1/P30/b CLA1/P10/b 0.05088f
C642 CLA1/st1/i CLA1/G21/a 0.00503f
C643 CLA1/c3_1/a_9_41# vdd 0.00162f
C644 CLA1/sc2/a_10_5# CLA1/P32/b 0
C645 vdd CLA1/P10/a_9_41# 0
C646 a4 gnd 0
C647 CLA0/c2_2/a_9_41# vdd 0.00153f
C648 CLA1/st3/i CLA1/P21/y 0.00526f
C649 CLA1/P32/a_9_41# CLA1/P32/a 0
C650 CLA1/P21/b CLA1/ip1/y 0.20841f
C651 vdd CLA1/P32/y 0.10382f
C652 s4 CLA1/sc0/a_10_5# 0.00489f
C653 CLA1/st2/i CLA1/P32/b 0.06968f
C654 CLA1/c2_1/a_9_41# CLA1/P32/y 0.00142f
C655 a0 CLA0/P10/b 0
C656 CLA0/P32/y CLA0/G30/a_9_41# 0.00728f
C657 CLA1/y12/o CLA1/P32/b 0.00451f
C658 CLA0/st2/i CLA0/c4/c 0.00615f
C659 bn2 CLA0/G30/a_18_5# 0.00484f
C660 coutlo CLA0/ign0/y 0
C661 CLA0/G10_2/a_2_5# s1 0.01009f
C662 CLA1/G32/y CLA1/G30/a 0.04039f
C663 CLA1/sc2/a_10_5# CLA1/ip2/y 0.0023f
C664 CLA0/y11/o CLA0/G21/a 0.03388f
C665 gnd CLA1/ip0/a 0.00961f
C666 CLA0/sc1/a_10_41# CLA0/G21/a 0.00142f
C667 CLA1/ip2/y CLA1/st2/i 0.04045f
C668 CLA1/P10/b CLA1/c1_2/a_2_5# 0.00526f
C669 gnd cout 0.01789f
C670 bn6 CLA1/G30/a_18_5# 0.00484f
C671 CLA0/P32/a_9_41# CLA0/G32/y 0.00223f
C672 vdd an0 0.03907f
C673 a0 CLA0/x1b0/o 0.11281f
C674 cin CLA0/G30/a 0.07969f
C675 vdd CLA1/x1b3/o 0.0772f
C676 CLA0/P32/b CLA0/P32/a_9_41# 0
C677 CLA0/c4/a_9_41# CLA0/c4/c 0
C678 CLA0/P32/b CLA0/st2/i 0.06968f
C679 cin CLA0/c2_1/a_9_41# 0.00556f
C680 CLA1/P21/b CLA1/c4/a_2_5# 0
C681 bn2 CLA0/P30/b 0.02368f
C682 vdd b1 0.14966f
C683 CLA1/G32/a_2_5# CLA1/P32/b 0.00222f
C684 bn6 CLA1/G30/a 0.00133f
C685 CLA0/st1/i CLA0/c1_1/a_9_41# 0.02672f
C686 CLA0/ip2/y cin 0.01127f
C687 cin CLA0/sc0/a_10_41# 0
C688 bn0 CLA0/ip0/a 0.04402f
C689 CLA0/P32/b CLA0/sc2/a_10_5# 0
C690 CLA0/c3_1/a_9_41# CLA0/st1/i 0.00745f
C691 CLA1/G32/y CLA1/P32/a_9_41# 0.00223f
C692 CLA0/P32/y CLA0/c4/a_2_5# 0
C693 CLA1/G10_2/a_9_41# CLA1/st1/i 0
C694 vdd CLA1/G30/a 0.29332f
C695 bn6 CLA1/x1b2/o 0.04073f
C696 CLA1/c2_1/a_9_41# CLA1/G30/a 0.00845f
C697 gnd CLA1/y10/o 0.01562f
C698 s5 CLA1/st1/i 0.12674f
C699 CLA0/G30/a CLA0/G21/a 0.04249f
C700 vdd CLA1/x1b2/o 0.0772f
C701 CLA0/G21/y CLA0/sc3/a_10_41# 0.00448f
C702 gnd CLA0/st2/i 0.00555f
C703 CLA1/G21/a_2_5# gnd 0.18247f
C704 vdd CLA1/P21/y 0.0968f
C705 CLA0/sc2/a_10_5# gnd 0
C706 vdd CLA0/G32/a_9_41# 0
C707 bn4 an6 0.0213f
C708 vdd CLA0/c1_2/a_9_41# 0
C709 CLA1/ign0/y CLA1/c4/c 0.01911f
C710 CLA0/P32/b an2 0
C711 b7 CLA1/Ls3/y 0.01587f
C712 CLA1/Lc4/y cout 0.01844f
C713 CLA1/P32/a s7 0.05508f
C714 CLA0/ip1/a bn1 0.06319f
C715 vdd cin 0.27089f
C716 bn4 a4 0.12703f
C717 CLA1/P32/a_9_41# vdd 0
C718 vdd CLA1/G21/a_9_41# 0
C719 a3 bn3 0.07331f
C720 CLA1/P21/b CLA1/c4/c 0
C721 CLA1/P10/b CLA1/sc0/a_10_41# 0.00299f
C722 coutlo CLA1/st1/i 0.01682f
C723 vdd CLA1/ip0/y 0.09494f
C724 a6 CLA1/x1b2/o 0.08671f
C725 CLA1/st1/i CLA1/c1_1/a_9_41# 0.02672f
C726 CLA1/ip3/a b7 0.10687f
C727 vdd CLA0/Ls0/y 0.00888f
C728 CLA1/st3/i s7 0.11764f
C729 CLA0/x1b0/o CLA0/P10/b 0.02478f
C730 gnd an2 0
C731 CLA0/ign0/y CLA0/G32/c 0.00725f
C732 CLA0/Ls2/y CLA0/P10/b 0.00236f
C733 bn4 CLA1/ip0/a 0.04402f
C734 CLA0/ip3/a gnd 0.00994f
C735 gnd CLA1/ign0/y 0.04013f
C736 CLA0/P32/y coutlo 0.00476f
C737 CLA0/st1/i CLA0/c4/a_9_41# 0
C738 CLA1/G30/a CLA1/G10_2/a_2_5# 0.0132f
C739 b0 gnd 0.01423f
C740 CLA0/G21/y b1 0.00283f
C741 vdd CLA0/G21/a 0.25781f
C742 bn6 s6 0.00494f
C743 CLA1/P30/b CLA1/c4/c 0.0082f
C744 CLA0/P32/y CLA0/ign0/y 0.00551f
C745 vdd CLA0/c4/a 0.16258f
C746 CLA1/c1_2/a_9_41# CLA1/c4/a 0
C747 vdd a5 0.03188f
C748 b2 CLA0/ign0/y 0.00862f
C749 CLA1/P32/y CLA1/c4/b 0.07192f
C750 vdd CLA0/P21/y 0.0968f
C751 bn5 CLA1/x1b1/o 0.04881f
C752 a2 CLA0/x1b2/o 0.08671f
C753 vdd s6 0.05902f
C754 CLA1/P21/b gnd 0.04289f
C755 vdd CLA0/ip0/y 0.09494f
C756 bn0 a0 0.12703f
C757 CLA0/ip0/a an0 0.08386f
C758 CLA0/G10_1/a_9_41# CLA0/G30/a 0.03142f
C759 CLA0/ip3/a an3 0.08666f
C760 vdd CLA0/x1b3/o 0.0772f
C761 CLA0/P21/b CLA0/sc1/a_10_41# 0.00298f
C762 bn2 CLA0/ip2/a 0.05201f
C763 cin CLA0/sc0/a_10_5# 0.00125f
C764 CLA1/c3_2/a_9_41# CLA1/G21/a 0.00167f
C765 bn4 CLA1/y10/o 0.00662f
C766 CLA1/P32/y CLA1/P32/b 0.04376f
C767 CLA1/P32/a an7 0.00108f
C768 gnd CLA1/P30/b 0.05079f
C769 vdd CLA1/P10/b 0.29537f
C770 b6 CLA1/ip2/a 0.03223f
C771 CLA0/P32/b CLA0/G21/a_9_41# 0
C772 an1 gnd 0
C773 CLA1/G21/a CLA1/G10_1/a_9_41# 0
C774 CLA0/c2_1/a_18_5# cin 0
C775 vdd an5 0.01989f
C776 CLA0/P30/b CLA0/P10/b 0.05088f
C777 a6 s6 0
C778 gnd CLA0/y10/o 0.01562f
C779 CLA1/st1/i CLA1/c4/a_9_41# 0
C780 CLA0/G21/a_2_5# CLA0/G32/a 0
C781 coutlo CLA1/sc0/a_10_5# 0.00125f
C782 CLA0/P32/a CLA0/y12/o 0.00562f
C783 vdd CLA0/x1b2/o 0.0772f
C784 CLA1/c2_1/a_18_5# gnd 0
C785 vdd s7 0.11434f
C786 CLA1/P10/b CLA1/x1b0/o 0.02478f
C787 CLA0/c2_2/a_18_5# gnd 0
C788 an4 b4 0.04968f
C789 gnd CLA1/c1_2/a_2_5# 0.19287f
C790 vdd CLA0/P32/a 0.19087f
C791 CLA0/P21/b CLA0/x1b1/o 0.02474f
C792 vdd CLA1/ip1/y 0.09252f
C793 CLA1/sc2/a_10_5# CLA1/st2/i 0
C794 CLA0/c3_2/a_18_5# CLA0/st3/i 0
C795 CLA1/x1b3/o CLA1/P32/b 0.0085f
C796 CLA1/ip3/y s7 0.03744f
C797 a2 s2 0
C798 CLA0/P21/b CLA0/G30/a 0.11091f
C799 CLA0/G21/y CLA0/G21/a 0.11608f
C800 CLA1/P21/b CLA1/sc1/a_10_41# 0.00298f
C801 coutlo b6 0.00618f
C802 CLA0/c4/b CLA0/P10/b 0
C803 CLA0/ip2/y s2 0.00589f
C804 CLA0/G21/y CLA0/P21/y 0.03137f
C805 CLA1/ign0/y s4 0
C806 CLA1/ip2/a an6 0.0824f
C807 CLA0/sc0/a_10_5# CLA0/ip0/y 0
C808 gnd CLA1/G32/c 0.0332f
C809 CLA1/G30/a_9_41# CLA1/c4/c 0.04462f
C810 CLA0/G10_1/a_9_41# vdd 0
C811 CLA0/ip0/a cin 0.02234f
C812 CLA0/G30/a CLA0/c4/c 0.12857f
C813 CLA1/P30/b CLA1/Lc4/y 0
C814 b2 CLA0/G32/c 0.00685f
C815 gnd CLA0/y11/o 0.01865f
C816 bn0 CLA0/P10/b 0.0175f
C817 CLA0/P10/a_9_41# CLA0/ign0/y 0
C818 CLA1/x1b2/o CLA1/P32/b 0.08616f
C819 CLA0/c2_1/a_9_41# CLA0/c4/c 0
C820 CLA1/G30/a CLA1/ip2/y 0.0017f
C821 CLA1/P21/y CLA1/P32/b 0.06738f
C822 CLA1/G21/a_2_5# CLA1/G21/a 0.00526f
C823 CLA0/P32/y b2 0.00549f
C824 CLA0/G30/a CLA0/G32/y 0.04039f
C825 CLA1/P32/a gnd 0.04536f
C826 s1 CLA0/G21/a 0.00518f
C827 CLA1/c2_2/a_9_41# CLA1/st2/i 0.05277f
C828 gnd CLA1/P30/a_9_5# 0
C829 CLA0/P21/y s1 0.0259f
C830 CLA0/st1/i CLA0/sc1/a_10_41# 0.00708f
C831 CLA0/P21/a_9_41# CLA0/G21/a 0.0011f
C832 CLA0/sc2/a_10_41# CLA0/ign0/y 0
C833 a0 an0 0.02251f
C834 CLA0/c1_2/a_2_5# cin 0.00519f
C835 bn0 CLA0/x1b0/o 0.03675f
C836 vdd s2 0.05902f
C837 CLA1/G32/y CLA1/c4/c 0.04145f
C838 CLA0/P21/a_9_41# CLA0/P21/y 0.02413f
C839 CLA1/P32/a_9_41# CLA1/P32/b 0
C840 CLA0/G32/c CLA0/G32/a 0.00166f
C841 CLA1/G21/a_9_41# CLA1/P32/b 0
C842 CLA1/st3/i gnd 0.00555f
C843 vdd an7 0.01905f
C844 gnd CLA1/G32/a 0.03489f
C845 CLA0/P32/b a2 0.00977f
C846 CLA0/P21/b vdd 0.28127f
C847 bn2 cin 0.01609f
C848 CLA0/P32/b CLA0/ip2/y 0.22548f
C849 coutlo a4 0.00723f
C850 gnd CLA0/x1b1/o 0.01732f
C851 CLA0/ip0/a CLA0/ip0/y 0.02139f
C852 b2 CLA0/G32/a 0.00925f
C853 CLA0/G21/y CLA0/P32/a 0
C854 CLA0/G10_2/a_9_41# CLA0/G30/a 0.03142f
C855 CLA1/P21/a_9_41# CLA1/G21/a 0.0011f
C856 vdd CLA0/c4/c 0.11133f
C857 gnd CLA0/G30/a 0.01463f
C858 CLA1/ip3/y an7 0
C859 CLA1/ign0/y CLA1/G21/a 0.06409f
C860 CLA0/c1_2/a_2_5# CLA0/c4/a 0.00576f
C861 a2 gnd 0
C862 coutlo CLA1/ip0/a 0.0244f
C863 bn6 CLA1/c4/c 0
C864 CLA1/G30/a CLA1/G10_1/a_2_5# 0.0132f
C865 CLA1/G32/y gnd 0.00509f
C866 CLA1/P10/b CLA1/c4/b 0
C867 CLA0/st1/i CLA0/G30/a 0.01413f
C868 CLA0/ip2/y gnd 0.02736f
C869 CLA1/c3_1/a_9_41# CLA1/G21/y 0
C870 CLA0/P32/b CLA0/y12/o 0.00451f
C871 s6 CLA1/P32/b 0.01368f
C872 s7 CLA1/sc3/a_10_5# 0.00369f
C873 CLA0/c2_2/a_9_41# CLA0/P10/b 0
C874 vdd CLA0/G32/y 0.12767f
C875 vdd CLA1/c4/c 0.11133f
C876 CLA0/c4/b CLA0/P30/b 0.04305f
C877 vdd s3 0.11434f
C878 CLA1/c2_1/a_9_41# CLA1/c4/c 0
C879 CLA1/P21/b CLA1/G21/a 0.16156f
C880 CLA0/P32/b vdd 0.25355f
C881 CLA0/c1_1/a_9_41# CLA0/ign0/y 0
C882 CLA1/ip2/y s6 0.00589f
C883 b3 CLA0/Ls3/y 0.01587f
C884 CLA0/ip1/y an1 0.00255f
C885 an1 a1 0.00729f
C886 gnd CLA1/c2_2/a_18_5# 0
C887 gnd CLA0/y12/o 0.01185f
C888 CLA1/P10/b CLA1/P32/b 0
C889 gnd bn6 0.03871f
C890 an0 CLA0/P10/b 0.04027f
C891 coutlo CLA1/sc2/a_10_41# 0
C892 CLA0/G10_2/a_9_41# vdd 0
C893 CLA0/c3_2/a_9_41# CLA0/G21/a 0.00167f
C894 CLA0/P10/a_9_41# CLA0/P32/y 0
C895 vdd gnd 2.38989f
C896 CLA0/ip3/a CLA0/ip3/y 0.02759f
C897 CLA1/P10/b CLA1/ip2/y 0.00417f
C898 CLA1/G10_2/a_9_41# CLA1/ign0/y 0
C899 CLA0/P21/y CLA0/c3_2/a_9_41# 0.00551f
C900 CLA0/P32/a_9_41# CLA0/ign0/y 0
C901 CLA0/st2/i CLA0/ign0/y 0
C902 CLA0/c3_1/a_9_41# CLA0/st3/i 0.04909f
C903 CLA1/P32/y CLA1/c4/a 0.03595f
C904 s6 CLA1/Ls2/y 0.01992f
C905 an0 CLA0/x1b0/o 0.08391f
C906 CLA0/P32/a CLA0/G32/a_2_5# 0.0153f
C907 vdd CLA0/st1/i 0.2778f
C908 CLA1/ign0/y s5 0.02055f
C909 gnd CLA1/ip3/y 0.03616f
C910 b5 vdd 0.14966f
C911 bn2 CLA0/x1b2/o 0.04073f
C912 CLA1/P21/b CLA1/G10_2/a_9_41# 0
C913 gnd CLA1/x1b0/o 0.01449f
C914 CLA1/P32/y CLA1/st2/i 0.01392f
C915 CLA1/sc0/a_10_41# s4 0
C916 cout CLA1/c4/a_9_41# 0.02637f
C917 CLA1/c4/b CLA1/c4/a_2_5# 0.01546f
C918 CLA1/st1/i CLA1/c3_2/a_9_41# 0.00713f
C919 a1 CLA0/y11/o 0.0891f
C920 CLA1/G21/y CLA1/P21/y 0.03137f
C921 CLA1/P21/b s5 0.01943f
C922 gnd a6 0
C923 coutlo CLA0/c4/a_9_41# 0.02637f
C924 CLA0/G21/y CLA0/G32/y 0.0262f
C925 vdd an3 0.01905f
C926 CLA0/ip3/a bn3 0.05042f
C927 CLA0/sc1/a_10_5# s1 0.00317f
C928 CLA0/G21/y s3 0.04361f
C929 CLA0/P21/b s1 0.01943f
C930 vdd CLA0/y13/o 0.07033f
C931 CLA1/P10/b CLA1/Ls2/y 0.00236f
C932 CLA1/x1b3/o b7 0.02306f
C933 CLA1/st1/i CLA1/G10_1/a_9_41# 0
C934 CLA0/c1_2/a_9_41# CLA0/P10/b 0
C935 CLA0/c4/a_9_41# CLA0/ign0/y 0
C936 CLA1/P32/a bn7 0.00339f
C937 CLA0/P21/b CLA0/P21/a_9_41# 0.00227f
C938 CLA0/P32/b CLA0/G21/y 0.04903f
C939 CLA0/c2_2/a_9_41# CLA0/P30/b 0.00601f
C940 coutlo CLA1/ign0/y 0.00473f
C941 CLA1/ign0/y CLA1/c1_1/a_9_41# 0
C942 cin CLA0/P10/b 0.10784f
C943 vdd CLA1/Lc4/y 0.00892f
C944 CLA1/st1/i cout 0.03391f
C945 CLA1/G21/y CLA1/G21/a_9_41# 0.02621f
C946 CLA1/y11/o a5 0.0891f
C947 CLA1/c2_2/a_9_41# CLA1/P32/y 0.01108f
C948 gnd CLA1/G10_2/a_2_5# 0.19287f
C949 gnd CLA0/sc0/a_10_5# 0
C950 vdd CLA1/sc1/a_10_41# 0
C951 CLA0/Ls0/y CLA0/P10/b 0.00177f
C952 CLA1/P10/b an4 0.04027f
C953 CLA0/G21/y gnd 0.01002f
C954 CLA0/c2_1/a_18_5# gnd 0
C955 CLA0/x1b1/o a1 0.08789f
C956 CLA1/G30/a CLA1/st2/i 0.08547f
C957 CLA0/G10_1/a_2_5# CLA0/G21/a 0
C958 CLA1/st3/i CLA1/G21/a 0.00941f
C959 cin CLA0/Ls2/y 0.02169f
C960 bn2 s2 0.00494f
C961 CLA0/P32/b s1 0.03686f
C962 CLA1/c4/c CLA1/c4/b 0.07327f
C963 CLA0/c4/a CLA0/P10/b 0.07257f
C964 CLA0/G21/y CLA0/st1/i 0.08076f
C965 vdd s4 0.05872f
C966 CLA0/P32/b CLA0/P21/a_9_41# 0
C967 bn4 vdd 0.24653f
C968 coutlo CLA1/P30/b 0.16592f
C969 CLA0/G30/a CLA0/G30/a_9_41# 0.01968f
C970 an1 CLA0/ip1/a 0.08539f
C971 CLA1/st3/i CLA1/sc3/a_10_41# 0.01046f
C972 s7 CLA1/Ls3/y 0.01992f
C973 gnd CLA1/sc3/a_10_5# 0
C974 bn2 CLA0/c4/c 0
C975 CLA0/ip0/y CLA0/P10/b 0.19027f
C976 gnd s1 0.04068f
C977 CLA1/c2_2/a_9_41# CLA1/G30/a 0
C978 CLA0/G32/y CLA0/G32/a_2_5# 0.0132f
C979 CLA0/P32/a_9_41# CLA0/P32/y 0.02427f
C980 CLA0/P32/y CLA0/st2/i 0.01392f
C981 CLA0/y10/o CLA0/ign0/y 0.03187f
C982 CLA1/c4/c CLA1/P32/b 0
C983 b6 an6 0.06581f
C984 CLA1/c2_1/a_18_5# coutlo 0
C985 b2 CLA0/st2/i 0.00481f
C986 CLA0/ip0/a gnd 0.00961f
C987 bn4 CLA1/x1b0/o 0.03675f
C988 CLA0/P30/a_9_5# CLA0/P30/b 0
C989 CLA1/P10/b CLA1/c1_2/a_9_41# 0
C990 gnd CLA1/c4/b 0.00699f
C991 CLA1/ign0/y CLA1/c4/a_9_41# 0
C992 CLA1/G32/c CLA1/y13/o 0.02492f
C993 CLA0/P32/b CLA0/G32/a_2_5# 0.00222f
C994 CLA0/st1/i s1 0.12674f
C995 coutlo CLA1/c1_2/a_2_5# 0.00519f
C996 bn2 CLA0/G32/y 0
C997 vdd CLA0/Lc4/y 0.00892f
C998 bn0 an0 0.05785f
C999 bn4 a6 0.03087f
C1000 CLA0/P21/a_9_41# CLA0/st1/i 0
C1001 CLA1/ip1/a a5 0.10775f
C1002 vdd bn7 0.23501f
C1003 CLA0/P32/b bn2 0.02109f
C1004 CLA0/ip1/y vdd 0.09252f
C1005 CLA1/G21/y s7 0.04361f
C1006 cin CLA0/P30/b 0.16592f
C1007 vdd a1 0.03188f
C1008 CLA1/st1/i CLA1/P21/a_9_41# 0
C1009 CLA1/c3_1/a_18_5# CLA1/P21/y 0
C1010 CLA1/ign0/y CLA1/st1/i 0.06061f
C1011 CLA1/sc2/a_10_5# s6 0
C1012 gnd CLA0/G32/a_2_5# 0.19287f
C1013 gnd CLA0/c1_2/a_2_5# 0.19287f
C1014 gnd CLA1/P32/b 0.06187f
C1015 CLA0/P30/a_9_5# CLA0/c4/b 0.02228f
C1016 vdd CLA0/G30/a_9_41# 0.00171f
C1017 CLA1/ip3/y bn7 0.05466f
C1018 vdd bn5 0.2514f
C1019 CLA0/ip3/a a3 0.08391f
C1020 vdd CLA1/G21/a 0.25781f
C1021 s6 CLA1/st2/i 0.12953f
C1022 b2 an2 0.06581f
C1023 gnd CLA1/Ls1/y 0.01806f
C1024 CLA0/sc0/a_10_41# s0 0
C1025 CLA1/P32/a a7 0.00184f
C1026 bn2 gnd 0.03871f
C1027 CLA0/st1/i CLA0/c1_2/a_2_5# 0.0132f
C1028 CLA1/P10/b CLA1/c4/a 0.07257f
C1029 CLA1/P21/b CLA1/st1/i 0.07932f
C1030 gnd CLA1/ip2/y 0.02736f
C1031 CLA1/P10/a_9_41# CLA1/P32/y 0
C1032 vdd CLA1/sc3/a_10_41# 0
C1033 CLA0/c4/a CLA0/P30/b 0
C1034 CLA0/c4/b cin 0.00612f
C1035 CLA1/c1_1/a_2_5# CLA1/c4/a 0.00559f
C1036 CLA1/ip1/a an5 0.08539f
C1037 CLA1/P10/b CLA1/st2/i 0.00444f
C1038 CLA1/ip3/y CLA1/sc3/a_10_41# 0
C1039 bn0 cin 0
C1040 an1 bn1 0.08434f
C1041 CLA1/P30/b CLA1/st1/i 0.00751f
C1042 CLA0/G10_2/a_2_5# CLA0/G21/a 0
C1043 coutlo CLA1/sc0/a_10_41# 0
C1044 CLA1/ip3/a an7 0.08666f
C1045 CLA1/ip1/a CLA1/ip1/y 0.02119f
C1046 vdd s0 0.05872f
C1047 bn2 CLA0/y13/o 0
C1048 gnd CLA1/Ls2/y 0.01806f
C1049 s2 CLA0/P10/b 0.06956f
C1050 CLA0/c4/a CLA0/c4/b 0.03756f
C1051 CLA0/G10_1/a_2_5# CLA0/P21/b 0.00561f
C1052 CLA1/G30/a_18_5# CLA1/P32/y 0
C1053 bn6 CLA1/ip2/a 0.05201f
C1054 a4 CLA1/ip0/a 0.08102f
C1055 CLA0/ign0/y CLA0/G30/a 0.19338f
C1056 vdd CLA0/ip3/y 0.05526f
C1057 CLA1/c2_2/a_9_41# CLA1/P10/b 0
C1058 CLA1/G10_2/a_9_41# vdd 0
C1059 a0 gnd 0
C1060 CLA0/st1/i CLA0/c3_2/a_9_41# 0.00713f
C1061 CLA1/G21/a CLA1/G10_2/a_2_5# 0
C1062 CLA0/P21/b CLA0/P10/b 0.05314f
C1063 vdd CLA1/ip2/a 0.05395f
C1064 CLA0/c2_1/a_9_41# CLA0/ign0/y 0
C1065 CLA1/st1/i CLA1/c1_2/a_2_5# 0.0132f
C1066 a2 CLA0/ign0/y 0.03323f
C1067 gnd CLA1/G10_1/a_2_5# 0.18247f
C1068 vdd s5 0.05776f
C1069 CLA0/ip2/y CLA0/ign0/y 0
C1070 CLA0/P32/a CLA0/Ls3/y 0
C1071 bn6 CLA1/y13/o 0
C1072 CLA1/G30/a CLA1/P32/y 0.11633f
C1073 CLA0/sc2/a_10_41# CLA0/st2/i 0.01208f
C1074 CLA0/P10/b CLA0/c4/c 0.00187f
C1075 gnd an4 0
C1076 s2 CLA0/Ls2/y 0.01992f
C1077 CLA0/c2_2/a_18_5# b2 0.0026f
C1078 CLA1/c3_1/a_9_41# CLA1/P21/y 0.00551f
C1079 vdd CLA1/y13/o 0.07059f
C1080 CLA1/c4/a CLA1/c4/a_2_5# 0.00552f
C1081 coutlo CLA1/c2_2/a_18_5# 0
C1082 bn1 CLA0/y11/o 0.00593f
C1083 CLA1/ign0/y b6 0.00862f
C1084 CLA0/ip1/y s1 0.02691f
C1085 vdd bn3 0.23475f
C1086 coutlo bn6 0.01609f
C1087 gnd CLA1/Ls3/y 0.01784f
C1088 an7 b7 0.12188f
C1089 CLA0/ign0/y CLA0/y12/o 0.0132f
C1090 a4 CLA1/y10/o 0.08963f
C1091 vdd a7 0.03456f
C1092 vdd CLA0/ip1/a 0.0525f
C1093 CLA1/P21/y CLA1/c3_2/a_18_5# 0
C1094 a6 CLA1/ip2/a 0.08286f
C1095 gnd CLA1/y11/o 0.01865f
C1096 coutlo vdd 0.37564f
C1097 CLA0/c2_2/a_9_41# cin 0.00556f
C1098 CLA1/G30/a CLA1/G30/a_18_5# 0
C1099 CLA0/x1b3/o b3 0.02306f
C1100 CLA0/P32/b CLA0/P10/b 0
C1101 vdd CLA1/c1_1/a_9_41# 0
C1102 CLA1/c2_1/a_9_41# coutlo 0.00556f
C1103 CLA0/sc0/a_10_5# s0 0.00489f
C1104 CLA1/Ls0/y CLA1/ip0/y 0.02169f
C1105 vdd CLA0/ign0/y 0.32318f
C1106 gnd CLA0/Ls1/y 0.01806f
C1107 CLA1/P32/a_9_41# CLA1/P32/y 0.02427f
C1108 gnd CLA1/ip3/a 0.00994f
C1109 b5 CLA1/y11/o 0.02823f
C1110 CLA1/P10/b b4 0.00112f
C1111 CLA0/G10_1/a_2_5# gnd 0.18247f
C1112 CLA1/st3/i CLA1/st1/i 0.11976f
C1113 CLA0/c4/c CLA0/G30/a_18_5# 0
C1114 CLA0/G21/y CLA0/ip3/y 0
C1115 coutlo CLA1/x1b0/o 0.00212f
C1116 s5 CLA1/G10_2/a_2_5# 0.01009f
C1117 CLA1/G21/y gnd 0.01002f
C1118 an0 cin 0.00104f
C1119 CLA0/x1b1/o bn1 0.04881f
C1120 gnd CLA0/P10/b 0.04039f
C1121 CLA1/P30/b b6 0.00888f
C1122 CLA1/c4/c CLA1/c4/a 0.03383f
C1123 s4 CLA1/Ls2/y 0.019f
C1124 CLA0/P32/a b3 0.01662f
C1125 vdd CLA0/st3/i 0.08945f
C1126 b5 CLA1/G21/y 0.00283f
C1127 CLA1/P21/b CLA1/x1b1/o 0.02474f
C1128 CLA0/st1/i CLA0/P10/b 0.12261f
C1129 CLA0/P21/b CLA0/P30/b 0.06717f
C1130 CLA1/G21/a CLA1/P32/b 0.04705f
C1131 gnd CLA0/x1b0/o 0.01449f
C1132 CLA1/c4/c CLA1/st2/i 0.00615f
C1133 CLA1/c2_1/a_18_5# b6 0.00614f
C1134 gnd CLA0/Ls2/y 0.01806f
C1135 CLA0/P32/y CLA0/G30/a 0.11633f
C1136 CLA0/P30/b CLA0/c4/c 0.0082f
C1137 CLA1/ign0/y CLA1/G10_1/a_9_41# 0
C1138 b2 CLA0/G30/a 0.00518f
C1139 CLA1/P10/b CLA1/Ls0/y 0.00177f
C1140 gnd b7 0.0135f
C1141 CLA0/P21/b CLA0/G10_2/a_2_5# 0.00589f
C1142 CLA0/P32/y CLA0/c2_1/a_9_41# 0.00142f
C1143 s3 CLA0/Ls3/y 0.01992f
C1144 CLA1/P10/b CLA1/P10/a_9_41# 0
C1145 a2 b2 0.07064f
C1146 bn4 an4 0.05785f
C1147 vdd CLA1/c4/a_9_41# 0
C1148 gnd CLA1/c4/a 0.0537f
C1149 CLA1/ip1/a gnd 0.01239f
C1150 CLA0/ip2/y b2 0.06175f
C1151 CLA1/P10/b CLA1/P32/y 0.00472f
C1152 CLA1/ign0/y cout 0
C1153 CLA0/sc2/a_10_5# CLA0/st2/i 0
C1154 CLA1/P21/b CLA1/G10_1/a_9_41# 0
C1155 gnd CLA1/sc2/a_10_5# 0
C1156 CLA0/c1_2/a_9_41# cin 0
C1157 gnd CLA0/G30/a_18_5# 0
C1158 CLA1/G32/c b6 0.00685f
C1159 CLA0/G32/c CLA0/y12/o 0.00475f
C1160 gnd CLA1/st2/i 0.00555f
C1161 b5 CLA1/ip1/a 0.04344f
C1162 gnd CLA1/y12/o 0.01185f
C1163 CLA0/c4/b CLA0/c4/c 0.07327f
C1164 vdd bn1 0.2514f
C1165 CLA1/P21/b cout 0.01803f
C1166 vdd CLA1/st1/i 0.2778f
C1167 CLA0/G21/y CLA0/G21/a_2_5# 0.0132f
C1168 vdd CLA0/G32/c 0.09897f
C1169 b2 CLA0/y12/o 0.0131f
C1170 gnd CLA0/Ls3/y 0.01784f
C1171 CLA1/P32/a b6 0.04936f
C1172 vdd a3 0.03456f
C1173 CLA1/ign0/y CLA1/sc2/a_10_41# 0
C1174 CLA1/x1b2/o s6 0.0052f
C1175 CLA1/ign0/y CLA1/y10/o 0.03187f
C1176 CLA0/c1_2/a_9_41# CLA0/c4/a 0
C1177 CLA0/P32/y vdd 0.10382f
C1178 CLA1/ip2/a CLA1/P32/b 0.01585f
C1179 CLA0/G21/y CLA0/st3/i 0.20109f
C1180 b2 vdd 0.14065f
C1181 gnd CLA0/P30/b 0.05079f
C1182 s1 CLA0/ign0/y 0.02055f
C1183 s5 CLA1/P32/b 0.03686f
C1184 CLA1/P30/b cout 0.04823f
C1185 CLA1/G10_1/a_2_5# CLA1/G21/a 0
C1186 coutlo CLA1/c4/b 0.00612f
C1187 s5 CLA1/Ls1/y 0.01844f
C1188 CLA0/c4/a cin 0.11481f
C1189 CLA1/G32/a b6 0.00925f
C1190 gnd CLA1/G32/a_2_5# 0.19287f
C1191 CLA1/ip2/y CLA1/ip2/a 0.04521f
C1192 CLA0/st1/i CLA0/P30/b 0.00751f
C1193 bn7 CLA1/Ls3/y 0.01679f
C1194 CLA0/y12/o CLA0/G32/a 0.03681f
C1195 CLA1/c3_1/a_18_5# gnd 0
C1196 CLA0/G10_2/a_2_5# gnd 0.19287f
C1197 cin CLA0/ip0/y 0.12329f
C1198 vdd CLA0/G32/a 0.14581f
C1199 gnd CLA0/c4/b 0.00699f
C1200 CLA1/P32/y CLA1/c4/a_2_5# 0
C1201 CLA1/ip3/a bn7 0.05042f
C1202 CLA1/G32/y b6 0.01116f
C1203 coutlo CLA1/P32/b 0.02318f
C1204 CLA1/y11/o bn5 0.00593f
C1205 CLA1/y11/o CLA1/G21/a 0.03388f
C1206 CLA0/c1_1/a_2_5# CLA0/P10/b 0.00526f
C1207 b0 an2 0
C1208 CLA0/ip0/y CLA0/Ls0/y 0.02169f
C1209 CLA0/c1_2/a_2_5# CLA0/ign0/y 0
C1210 CLA0/P21/y CLA0/G21/a 0.00105f
C1211 CLA0/st1/i CLA0/c4/b 0.00165f
C1212 bn0 gnd 0.01818f
C1213 coutlo CLA1/ip2/y 0.01127f
C1214 CLA1/P10/b CLA1/ip0/y 0.19027f
C1215 bn2 CLA0/ign0/y 0.01912f
C1216 gnd b3 0.0135f
C1217 CLA0/P32/a CLA0/G32/a_9_41# 0
C1218 CLA1/P21/b CLA1/P21/a_9_41# 0.00227f
C1219 b6 CLA1/c2_2/a_18_5# 0.0026f
C1220 CLA1/st3/i CLA1/c3_2/a_9_41# 0.04909f
C1221 CLA1/P21/b CLA1/ign0/y 0.07534f
C1222 CLA1/G21/y CLA1/G21/a 0.11608f
C1223 gnd b4 0.01423f
C1224 CLA0/sc2/a_10_41# CLA0/ip2/y 0
C1225 CLA0/c2_2/a_18_5# CLA0/st2/i 0
C1226 bn6 b6 0.5427f
C1227 s5 CLA1/G10_1/a_2_5# 0.01008f
C1228 CLA0/c2_1/a_18_5# b2 0.00614f
C1229 CLA0/sc3/a_10_41# s3 0
C1230 CLA1/c4/b CLA1/c4/a_9_41# 0
C1231 CLA1/c4/c CLA1/P10/a_9_41# 0
C1232 vdd b6 0.14065f
C1233 CLA0/sc3/a_10_5# CLA0/P32/a 0.00746f
C1234 CLA0/P32/b CLA0/ip2/a 0.01585f
C1235 CLA1/G21/y CLA1/sc3/a_10_41# 0.00448f
C1236 CLA1/P10/b s6 0.06956f
C1237 an7 CLA1/x1b3/o 0.08048f
C1238 bn7 b7 0.55259f
C1239 a5 an5 0.00729f
C1240 CLA1/c4/c CLA1/P32/y 0.01137f
C1241 coutlo CLA1/Ls2/y 0.02169f
C1242 CLA1/P30/b CLA1/ign0/y 0.00474f
C1243 CLA0/P10/a_9_41# vdd 0
C1244 an3 b3 0.12188f
C1245 b3 CLA0/y13/o 0
C1246 CLA1/st1/i CLA1/c4/b 0.00165f
C1247 CLA0/G21/y CLA0/G32/a 0.01607f
C1248 b0 CLA0/y10/o 0.02918f
C1249 gnd CLA0/ip2/a 0.01087f
C1250 CLA1/ip1/y a5 0.00653f
C1251 gnd CLA1/Ls0/y 0.01784f
C1252 CLA1/P21/b CLA1/P30/b 0.06717f
C1253 CLA1/ip1/a bn5 0.06319f
C1254 CLA0/sc2/a_10_41# vdd 0
C1255 s0 CLA0/P10/b 0.0178f
C1256 CLA1/ip1/y CLA1/sc1/a_10_5# 0
C1257 bn6 an6 0.04462f
C1258 vdd CLA1/x1b1/o 0.07616f
C1259 CLA1/c4/c CLA1/G30/a_18_5# 0
C1260 a6 b6 0.07064f
C1261 coutlo an4 0.00314f
C1262 CLA1/P10/b CLA1/c1_1/a_2_5# 0.00526f
C1263 CLA1/ign0/y CLA1/c1_2/a_2_5# 0
C1264 gnd CLA1/P32/y 0.03037f
C1265 CLA0/G10_1/a_9_41# CLA0/G21/a 0
C1266 CLA0/P30/b CLA0/Lc4/y 0
C1267 CLA0/c3_2/a_9_41# CLA0/st3/i 0.04909f
C1268 vdd an6 0.03713f
C1269 cin s2 0.00564f
C1270 gnd CLA1/c3_2/a_18_5# 0
C1271 CLA0/G32/c CLA0/G32/a_2_5# 0
C1272 CLA1/st1/i CLA1/P32/b 0.0015f
C1273 CLA0/P32/a CLA0/x1b3/o 0.04953f
C1274 CLA1/G30/a CLA1/c4/c 0.12857f
C1275 CLA1/ign0/y CLA1/G32/c 0.00725f
C1276 vdd CLA1/c3_2/a_9_41# 0.00171f
C1277 a4 vdd 0.02006f
C1278 s0 CLA0/Ls2/y 0.019f
C1279 CLA1/G21/a_2_5# CLA1/G32/a 0
C1280 gnd an0 0
C1281 bn2 CLA0/G32/c 0.02767f
C1282 b2 CLA0/G32/a_2_5# 0.00188f
C1283 CLA1/x1b0/o an6 0
C1284 cin CLA0/c4/c 0
C1285 CLA0/st2/i CLA0/G30/a 0.08547f
C1286 vdd CLA1/G10_1/a_9_41# 0
C1287 CLA1/ip3/a a7 0.08391f
C1288 gnd CLA1/G30/a_18_5# 0
C1289 coutlo CLA0/Ls1/y 0.01859f
C1290 CLA1/ip1/y an5 0.00255f
C1291 CLA1/c2_1/a_18_5# CLA1/P30/b 0
C1292 CLA0/G32/y CLA0/G32/a_9_41# 0.02938f
C1293 gnd CLA1/x1b3/o 0.01631f
C1294 vdd CLA1/ip0/a 0.05434f
C1295 CLA0/P32/y bn2 0
C1296 a6 an6 0.01936f
C1297 bn4 b4 0.4929f
C1298 bn2 b2 0.5427f
C1299 CLA0/c2_1/a_9_41# CLA0/st2/i 0.04838f
C1300 gnd b1 0.01525f
C1301 CLA1/P32/a CLA1/ign0/y 0.00472f
C1302 a4 CLA1/x1b0/o 0.11281f
C1303 vdd cout 0.09841f
C1304 CLA0/ip2/y CLA0/st2/i 0.04045f
C1305 CLA0/P32/b CLA0/G32/a_9_41# 0
C1306 CLA0/c3_1/a_18_5# CLA0/P21/y 0
C1307 coutlo CLA1/c1_2/a_9_41# 0
C1308 CLA0/P21/b CLA0/G21/a 0.16156f
C1309 CLA0/P21/b CLA0/c4/a 0.07547f
C1310 coutlo CLA0/P10/b 0
C1311 CLA0/G10_1/a_2_5# CLA0/ign0/y 0.00526f
C1312 gnd CLA1/G30/a 0.01463f
C1313 vdd CLA0/c1_1/a_9_41# 0
C1314 CLA1/ign0/y CLA1/G30/a_9_41# 0
C1315 CLA0/sc2/a_10_5# CLA0/ip2/y 0.0023f
C1316 CLA0/P21/b CLA0/P21/y 0.07602f
C1317 a4 a6 0.02336f
C1318 vdd CLA0/c3_1/a_9_41# 0.00162f
C1319 CLA1/P10/b 0 2.50943f
C1320 CLA1/G32/a 0 1.13338f
C1321 CLA1/y12/o 0 1.01852f
C1322 CLA1/G32/c 0 0.7517f
C1323 CLA1/y11/o 0 0.86934f
C1324 CLA1/ign0/y 0 2.61984f
C1325 CLA1/y10/o 0 0.8843f
C1326 CLA1/Ls3/y 0 0.33146f
C1327 s7 0 1.02985f
C1328 CLA1/Ls2/y 0 0.38289f
C1329 s6 0 1.05354f
C1330 CLA1/Ls1/y 0 0.39317f
C1331 b7 0 1.3219f
C1332 CLA1/x1b3/o 0 0.95681f
C1333 an7 0 0.39352f
C1334 bn7 0 0.99095f
C1335 CLA1/Ls0/y 0 0.44474f
C1336 s4 0 0.94569f
C1337 a7 0 0.56259f
C1338 CLA1/x1b2/o 0 1.06366f
C1339 CLA1/x1b1/o 0 0.9782f
C1340 CLA1/x1b0/o 0 1.05362f
C1341 an4 0 0.42055f
C1342 CLA1/c4/a_2_5# 0 0.03028f
C1343 cout 0 0.89281f
C1344 CLA1/c4/b 0 0.6346f
C1345 CLA1/c4/a 0 2.07798f
C1346 CLA1/c1_2/a_2_5# 0 0.03028f
C1347 CLA1/c1_1/a_2_5# 0 0.03028f
C1348 CLA1/c3_2/a_9_41# 0 0.05634f
C1349 CLA1/P21/y 0 0.7736f
C1350 CLA1/st1/i 0 2.517f
C1351 CLA1/c3_1/a_9_41# 0 0.05634f
C1352 CLA1/G10_2/a_2_5# 0 0.03028f
C1353 CLA1/P32/y 0 1.28011f
C1354 CLA1/P21/b 0 2.12796f
C1355 CLA1/G10_1/a_2_5# 0 0.03028f
C1356 CLA1/G21/a_2_5# 0 0.03028f
C1357 CLA1/G21/y 0 1.30881f
C1358 CLA1/G21/a 0 1.86676f
C1359 CLA1/G32/a_2_5# 0 0.03028f
C1360 CLA1/G32/y 0 0.69412f
C1361 CLA1/Lc4/y 0 0.44988f
C1362 CLA1/c4/c 0 0.69362f
C1363 CLA1/G30/a_9_41# 0 0.05634f
C1364 CLA1/G30/a 0 1.90738f
C1365 CLA1/ip2/a 0 0.84837f
C1366 CLA1/y13/o 0 0.8743f
C1367 an6 0 0.4019f
C1368 CLA1/ip1/a 0 0.76993f
C1369 CLA1/ip3/y 0 0.79f
C1370 CLA1/ip3/a 0 0.73138f
C1371 b6 0 1.43169f
C1372 a6 0 1.25903f
C1373 bn6 0 1.55908f
C1374 CLA1/ip0/a 0 0.72564f
C1375 CLA1/c2_2/a_9_41# 0 0.05634f
C1376 an5 0 0.51621f
C1377 b4 0 1.07277f
C1378 a4 0 0.61047f
C1379 bn4 0 1.55563f
C1380 CLA1/ip2/y 0 0.8042f
C1381 CLA1/st2/i 0 1.22026f
C1382 CLA1/c2_1/a_9_41# 0 0.05634f
C1383 CLA1/P30/b 0 1.28699f
C1384 coutlo 0 5.02385f
C1385 b5 0 1.07657f
C1386 a5 0 0.53803f
C1387 bn5 0 1.35762f
C1388 CLA1/P32/a 0 2.0118f
C1389 CLA1/ip0/y 0 0.76358f
C1390 CLA1/st3/i 0 1.17042f
C1391 CLA1/P32/b 0 2.28019f
C1392 CLA1/ip1/y 0 0.65213f
C1393 s5 0 0.98666f
C1394 CLA0/P10/b 0 2.50943f
C1395 CLA0/G32/a 0 1.13338f
C1396 CLA0/y12/o 0 1.01852f
C1397 CLA0/G32/c 0 0.7517f
C1398 CLA0/y11/o 0 0.86934f
C1399 CLA0/ign0/y 0 2.61984f
C1400 CLA0/y10/o 0 0.8843f
C1401 CLA0/Ls3/y 0 0.33146f
C1402 s3 0 1.02985f
C1403 CLA0/Ls2/y 0 0.38289f
C1404 s2 0 1.05354f
C1405 CLA0/Ls1/y 0 0.39317f
C1406 b3 0 1.32203f
C1407 CLA0/x1b3/o 0 0.95681f
C1408 an3 0 0.39352f
C1409 bn3 0 0.99108f
C1410 CLA0/Ls0/y 0 0.44474f
C1411 s0 0 0.94569f
C1412 a3 0 0.56259f
C1413 CLA0/x1b2/o 0 1.06366f
C1414 CLA0/x1b1/o 0 0.9782f
C1415 CLA0/x1b0/o 0 1.05362f
C1416 an0 0 0.42055f
C1417 CLA0/c4/a_2_5# 0 0.03028f
C1418 CLA0/c4/b 0 0.6346f
C1419 CLA0/c4/a 0 2.07798f
C1420 CLA0/c1_2/a_2_5# 0 0.03028f
C1421 CLA0/c1_1/a_2_5# 0 0.03028f
C1422 CLA0/c3_2/a_9_41# 0 0.05634f
C1423 CLA0/P21/y 0 0.7736f
C1424 CLA0/st1/i 0 2.517f
C1425 CLA0/c3_1/a_9_41# 0 0.05634f
C1426 CLA0/G10_2/a_2_5# 0 0.03028f
C1427 CLA0/P32/y 0 1.28011f
C1428 CLA0/P21/b 0 2.12796f
C1429 CLA0/G10_1/a_2_5# 0 0.03028f
C1430 CLA0/G21/a_2_5# 0 0.03028f
C1431 CLA0/G21/y 0 1.30881f
C1432 CLA0/G21/a 0 1.86676f
C1433 CLA0/G32/a_2_5# 0 0.03028f
C1434 CLA0/G32/y 0 0.69412f
C1435 CLA0/Lc4/y 0 0.44988f
C1436 CLA0/c4/c 0 0.69362f
C1437 CLA0/G30/a_9_41# 0 0.05634f
C1438 CLA0/G30/a 0 1.90738f
C1439 CLA0/ip2/a 0 0.84837f
C1440 CLA0/y13/o 0 0.8743f
C1441 an2 0 0.4019f
C1442 CLA0/ip1/a 0 0.76993f
C1443 gnd 0 14.68908f
C1444 CLA0/ip3/y 0 0.79f
C1445 CLA0/ip3/a 0 0.73138f
C1446 vdd 0 0.21145p
C1447 b2 0 1.43169f
C1448 a2 0 1.25903f
C1449 bn2 0 1.55908f
C1450 CLA0/ip0/a 0 0.72564f
C1451 CLA0/c2_2/a_9_41# 0 0.05634f
C1452 an1 0 0.51621f
C1453 b0 0 1.0729f
C1454 a0 0 0.61047f
C1455 bn0 0 1.55576f
C1456 CLA0/ip2/y 0 0.8042f
C1457 CLA0/st2/i 0 1.22026f
C1458 CLA0/c2_1/a_9_41# 0 0.05634f
C1459 CLA0/P30/b 0 1.28699f
C1460 cin 0 2.44417f
C1461 b1 0 1.07657f
C1462 a1 0 0.53803f
C1463 bn1 0 1.35762f
C1464 CLA0/P32/a 0 2.0118f
C1465 CLA0/ip0/y 0 0.76358f
C1466 CLA0/st3/i 0 1.17042f
C1467 CLA0/P32/b 0 2.28019f
C1468 CLA0/ip1/y 0 0.65213f
C1469 s1 0 0.98666f
.ends CLA8BL_PL
