.subckt CLA4L_PL a0 a1 a2 a3 an0 an1 an2 an3 b0 b1 b2 b3 bn0 bn1 bn2 bn3 c0 s0 s1 s2 s3 c4
M1000 vdd x1b1/o P21/b vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.648p ps=2.52u
M1001 P21/b x1b1/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.648p pd=2.52u as=0.81p ps=4.5u
M1002 P21/b x1b1/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.324p pd=1.62u as=0.405p ps=2.7u
M1003 gnd x1b1/o P21/b gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.324p ps=1.62u
M1004 sc0/a_10_41# c0 s0 vdd CMOSP w=3.6u l=0.18u
+  ad=1.458p pd=4.41u as=1.944p ps=8.28u
M1005 gnd ip0/y sc0/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1006 sc0/a_10_5# c0 s0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.972p ps=4.68u
M1007 vdd P10/b sc0/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.458p ps=4.41u
M1008 sc1/a_10_41# st1/i s1 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1009 gnd ip1/y sc1/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=32.805p pd=0.1998m as=1.458p ps=5.22u
M1010 sc1/a_10_5# st1/i s1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1011 vdd P21/b sc1/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=65.286p pd=0.2952m as=0 ps=0
M1012 vdd x1b2/o P32/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1013 P32/b x1b2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1014 P32/b x1b2/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1015 gnd x1b2/o P32/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1016 sc2/a_10_41# st2/i s2 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1017 gnd P32/b sc2/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1018 sc2/a_10_5# st2/i s2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1019 vdd ip2/y sc2/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1020 sc3/a_10_41# st3/i s3 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1021 gnd P32/a sc3/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1022 sc3/a_10_5# st3/i s3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1023 vdd ip3/y sc3/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1024 ip0/y ip0/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0.81p ps=4.5u
M1025 ip0/y ip0/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0.405p ps=2.7u
M1026 vdd x1b3/o P32/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1027 P32/a x1b3/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1028 P32/a x1b3/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1029 gnd x1b3/o P32/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1030 ip1/y ip1/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1031 ip1/y ip1/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1032 gnd bn1 y11/o gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.567p ps=2.43u
M1033 y11/o bn1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1034 y11/o b1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=0.567p pd=2.43u as=0.972p ps=4.68u
M1035 c2_1/a_9_41# P30/b st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1036 c2_1/a_9_41# G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1037 c2_1/a_18_5# c0 st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.5265p ps=2.43u
M1038 gnd P30/b c2_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1039 st2/i G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.5265p pd=2.43u as=0.405p ps=2.7u
M1040 st2/i c0 c2_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.134p ps=4.23u
M1041 ip0/a b0 an0 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1042 ip0/a bn0 an0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1043 ip2/y ip2/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1044 ip2/y ip2/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1045 gnd bn0 y10/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1046 y10/o bn0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1047 y10/o b0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1048 ip1/a b1 an1 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1049 ip1/a bn1 an1 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1050 c2_2/a_9_41# P30/b st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=8.424p ps=26.28u
M1051 c2_2/a_9_41# G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1052 c2_2/a_18_5# c0 st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=3.078p ps=14.4u
M1053 gnd P30/b c2_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1054 st2/i G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1055 st2/i c0 c2_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1056 ip0/a bn0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1057 ip0/a b0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1058 gnd bn2 y12/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1059 y12/o bn2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1060 y12/o b2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1061 ip3/y ip3/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1062 ip3/y ip3/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1063 ip1/a bn1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1064 ip1/a b1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1065 ip2/a b2 an2 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1066 ip2/a bn2 an2 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1067 gnd bn3 y13/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1068 y13/o bn3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1069 y13/o b3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1070 ip2/a bn2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1071 ip2/a b2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1072 ip3/a b3 an3 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1073 ip3/a bn3 an3 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1074 G30/a_9_41# P32/y c4/c vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=3.24p ps=9u
M1075 G30/a_9_41# G32/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1076 G30/a_18_5# G30/a c4/c gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=1.053p ps=4.86u
M1077 gnd P32/y G30/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1078 c4/c G32/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1079 c4/c G30/a G30/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1080 ip3/a bn3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1081 ip3/a b3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1082 vdd c0 c4/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=2.43p ps=9.9u
M1083 c4/a c0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1084 c4/a c0 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=1.215p pd=6.3u as=0 ps=0
M1085 gnd c0 c4/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1086 Lc4/y c4 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1087 Lc4/y c4 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1088 G32/a_9_41# G32/a G32/y vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1089 G32/a_2_5# P32/a G32/y gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.567p ps=2.43u
M1090 G32/y G32/c vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.539p ps=4.5u
M1091 gnd G32/c G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1092 G32/y G32/a G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.567p pd=2.43u as=0.81p ps=4.5u
M1093 vdd P32/a G32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.539p pd=4.5u as=1.134p ps=4.23u
M1094 G21/a_9_41# G21/a G21/y vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1095 G21/a_2_5# P32/b G21/y gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1096 G21/y G32/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1097 gnd G32/a G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1098 G21/y G21/a G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1099 vdd P32/b G21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1100 c4/a c0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1101 c4/a c0 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1102 vdd P32/y c4/b vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1103 c4/b P30/b vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1104 c4/b P32/y P30/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1105 P30/a_9_5# P30/b gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1106 P10/a_9_41# P10/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1107 gnd P21/b P30/b gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.2835p ps=1.53u
M1108 P30/b P10/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.2835p pd=1.53u as=0.405p ps=2.7u
M1109 P30/b P21/b P10/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.134p ps=4.23u
M1110 G10_1/a_9_41# ign0/y G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=4.86p ps=25.2u
M1111 G10_1/a_2_5# P21/b G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=2.268p ps=9.72u
M1112 G30/a G21/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1113 gnd G21/a G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1114 G30/a ign0/y G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1115 vdd P21/b G10_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1116 P21/a_9_41# P21/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1117 gnd P32/b P21/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1118 P21/y P21/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1119 P21/y P32/b P21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1120 P32/a_9_41# P32/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1121 gnd P32/a P32/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1122 P32/y P32/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1123 P32/y P32/a P32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1124 G10_2/a_9_41# ign0/y G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1125 G10_2/a_2_5# P21/b G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1126 G30/a G21/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1127 gnd G21/a G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1128 G30/a ign0/y G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1129 vdd P21/b G10_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1130 s0 P10/b c0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1131 s0 ip0/y c0 vdd CMOSP w=3.6u l=0.18u
+  ad=1.944p pd=8.28u as=1.944p ps=8.28u
M1132 s1 P21/b st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=3.24p ps=14.4u
M1133 s1 ip1/y st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=6.804p ps=33.48u
M1134 c3_1/a_9_41# P21/y st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=8.424p ps=26.28u
M1135 c3_1/a_9_41# G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1136 c3_1/a_18_5# st1/i st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=3.078p ps=14.4u
M1137 gnd P21/y c3_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1138 st3/i G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1139 st3/i st1/i c3_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1140 s2 ip2/y st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1141 s2 P32/b st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1142 c3_2/a_9_41# P21/y st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=0 ps=0
M1143 c3_2/a_9_41# G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1144 c3_2/a_18_5# st1/i st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=0 ps=0
M1145 gnd P21/y c3_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1146 st3/i G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1147 st3/i st1/i c3_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1148 s3 ip3/y st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1149 s3 P32/a st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1150 c1_1/a_9_41# c4/a st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1151 c1_1/a_2_5# P10/b st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1152 st1/i ign0/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1153 gnd ign0/y c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1154 st1/i c4/a c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1155 vdd P10/b c1_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1156 c1_2/a_9_41# c4/a st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1157 c1_2/a_2_5# P10/b st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1158 st1/i ign0/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1159 gnd ign0/y c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1160 st1/i c4/a c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1161 vdd P10/b c1_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1162 c4/a_9_41# c4/a c4 vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1163 c4/a_2_5# c4/b c4 gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1164 c4 c4/c vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1165 gnd c4/c c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1166 c4 c4/a c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1167 vdd c4/b c4/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1168 x1b0/o b0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1169 x1b0/o bn0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1170 x1b1/o b1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1171 x1b1/o bn1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1172 x1b0/o bn0 an0 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1173 x1b0/o b0 an0 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1174 x1b1/o bn1 an1 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1175 x1b1/o b1 an1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1176 x1b2/o b2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1177 x1b2/o bn2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1178 x1b2/o bn2 an2 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1179 x1b2/o b2 an2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1180 x1b3/o b3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1181 x1b3/o bn3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1182 Ls0/y s0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1183 Ls0/y s0 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1184 x1b3/o bn3 an3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1185 x1b3/o b3 an3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1186 Ls1/y s1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1187 Ls1/y s1 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1188 Ls2/y s2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1189 Ls2/y s2 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1190 Ls3/y s3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1191 Ls3/y s3 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1192 vdd y10/o ign0/y vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1193 ign0/y y10/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1194 ign0/y y10/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1195 gnd y10/o ign0/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1196 vdd y11/o G21/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1197 G21/a y11/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1198 G21/a y11/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1199 gnd y11/o G21/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1200 vdd y13/o G32/c vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1201 G32/c y13/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1202 G32/c y13/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1203 gnd y13/o G32/c gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1204 vdd y12/o G32/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1205 G32/a y12/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1206 G32/a y12/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1207 gnd y12/o G32/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1208 vdd x1b0/o P10/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1209 P10/b x1b0/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1210 P10/b x1b0/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1211 gnd x1b0/o P10/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
C0 st3/i c3_2/a_9_41# 0.04909f
C1 gnd c3_2/a_18_5# 0
C2 bn2 b2 0.5427f
C3 c4/a P10/b 0.07257f
C4 ip0/y vdd 0.09494f
C5 ip3/y an3 0
C6 ip3/a b3 0.10687f
C7 gnd bn3 0.01326f
C8 sc1/a_10_41# G21/a 0.00142f
C9 G32/c G32/a 0.00166f
C10 P21/b ign0/y 0.07534f
C11 vdd c4/b 0.06138f
C12 b0 an2 0
C13 P32/b ip2/a 0.01585f
C14 P32/y st1/i 0.0046f
C15 gnd ign0/y 0.04013f
C16 s1 ign0/y 0.02055f
C17 c4/c G30/a_18_5# 0
C18 ip2/y P10/b 0.00417f
C19 st3/i sc3/a_10_41# 0.01046f
C20 st2/i c4/c 0.00615f
C21 b0 a2 0.00992f
C22 bn2 P32/y 0
C23 P32/a vdd 0.19087f
C24 sc1/a_10_41# P21/b 0.00298f
C25 b2 s2 0.01221f
C26 vdd Ls1/y 0.00868f
C27 c0 c2_1/a_18_5# 0
C28 bn0 y10/o 0.00662f
C29 an2 an0 0.04726f
C30 b1 G21/y 0.00283f
C31 P32/b G32/c 0.03146f
C32 G32/a_9_41# G32/a 0
C33 G21/a_2_5# s3 0
C34 b3 Ls3/y 0.01587f
C35 c0 G30/a 0.07969f
C36 s1 sc1/a_10_41# 0
C37 sc0/a_10_41# vdd 0
C38 vdd P10/b 0.29537f
C39 gnd P30/a_9_5# 0
C40 G21/a c3_1/a_9_41# 0.00189f
C41 G10_2/a_9_41# ign0/y 0
C42 a2 an0 0.00865f
C43 gnd ip2/a 0.01087f
C44 ip0/y Ls0/y 0.02169f
C45 vdd ip3/a 0.05441f
C46 b0 vdd 0.14093f
C47 c0 ip0/a 0.02234f
C48 vdd P32/a_9_41# 0
C49 vdd Ls2/y 0.00859f
C50 c1_2/a_9_41# c4/a 0
C51 P32/b G32/a 0.14195f
C52 P32/b G32/a_9_41# 0
C53 c4/c ign0/y 0.01911f
C54 ip2/y c2_2/a_18_5# 0.00241f
C55 c0 st1/i 0.01682f
C56 gnd G32/c 0.0332f
C57 ip0/y ip0/a 0.02139f
C58 sc3/a_10_41# s3 0
C59 P21/b c3_1/a_9_41# 0
C60 P10/a_9_41# st1/i 0
C61 b2 G32/a_2_5# 0.00188f
C62 gnd a3 0
C63 vdd an0 0.03907f
C64 ip1/y ign0/y 0
C65 a0 x1b0/o 0.11281f
C66 sc2/a_10_41# s2 0
C67 G32/y ign0/y 0.00482f
C68 an1 vdd 0.01989f
C69 c0 bn2 0.01609f
C70 st3/i sc3/a_10_5# 0
C71 vdd Ls3/y 0.00843f
C72 Ls0/y P10/b 0.00177f
C73 G21/a G10_1/a_9_41# 0
C74 st1/i c4/b 0.00165f
C75 P32/b G21/a 0.04705f
C76 c4 ign0/y 0
C77 gnd G32/a 0.03489f
C78 sc1/a_10_5# gnd 0
C79 s1 sc1/a_10_5# 0.00317f
C80 a2 an2 0.01936f
C81 P32/a G21/y 0
C82 vdd c1_2/a_9_41# 0
C83 P32/a x1b3/o 0.04953f
C84 ip2/y an2 0
C85 ip0/a P10/b 0
C86 a1 an1 0.00729f
C87 y13/o bn3 0.00433f
C88 bn1 b1 0.55317f
C89 c0 s2 0.00564f
C90 G10_1/a_9_41# P21/b 0
C91 y10/o ign0/y 0.03187f
C92 P32/b P21/b 0.05695f
C93 G21/a P21/b 0.16156f
C94 ip2/y a2 0.00287f
C95 b0 ip0/a 0.04229f
C96 P32/y c4/a_2_5# 0
C97 st1/i P10/b 0.12261f
C98 P32/b gnd 0.06187f
C99 vdd G21/a_9_41# 0
C100 gnd G21/a 0.03681f
C101 ip3/y bn3 0.05466f
C102 s1 P32/b 0.03686f
C103 vdd b3 0.14064f
C104 s1 G21/a 0.00518f
C105 vdd an2 0.03713f
C106 vdd c4/a 0.16258f
C107 sc3/a_10_5# s3 0.00369f
C108 G32/y G32/c 0.01477f
C109 vdd P21/y 0.0968f
C110 sc0/a_10_5# gnd 0
C111 st3/i P32/a 0.09985f
C112 sc2/a_10_5# s2 0
C113 ip0/a an0 0.08386f
C114 c2_1/a_9_41# c4/c 0
C115 a2 vdd 0.05523f
C116 ip2/y vdd 0.05217f
C117 P30/b c2_2/a_9_41# 0.00601f
C118 gnd P21/b 0.04289f
C119 s1 P21/b 0.01943f
C120 P30/b st2/i 0.0186f
C121 G21/a G10_2/a_9_41# 0
C122 G32/y G32/a 0.0542f
C123 s1 gnd 0.04068f
C124 ip1/y sc1/a_10_5# 0
C125 c3_1/a_18_5# P21/y 0
C126 G32/y G32/a_9_41# 0.02938f
C127 a0 P10/b 0
C128 c4/c c4/a_9_41# 0
C129 s2 P10/b 0.06956f
C130 c0 c4/a_2_5# 0.00148f
C131 P32/b c4/c 0
C132 y13/o G32/c 0.02492f
C133 c4/c G21/a 0.01238f
C134 a0 b0 0.18713f
C135 y13/o a3 0.08056f
C136 P21/b G10_2/a_9_41# 0
C137 b2 G30/a_18_5# 0.00108f
C138 P32/a s3 0.05508f
C139 s2 Ls2/y 0.01992f
C140 st1/i c1_2/a_9_41# 0.02671f
C141 c2_2/a_18_5# bn2 0
C142 ip1/y G21/a 0
C143 P32/b G32/y 0.0089f
C144 G30/a_9_41# ign0/y 0
C145 st2/i b2 0.00481f
C146 c1_1/a_2_5# P10/b 0.00526f
C147 c1_2/a_2_5# ign0/y 0
C148 P30/b ign0/y 0.00474f
C149 c4 c4/a_9_41# 0.02637f
C150 c4/b c4/a_2_5# 0.01546f
C151 ign0/y y12/o 0.0132f
C152 a0 an0 0.02251f
C153 ip2/y G30/a 0.0017f
C154 bn0 x1b0/o 0.03675f
C155 P32/a G32/a_2_5# 0.0153f
C156 c4/c P21/b 0
C157 x1b3/o b3 0.02306f
C158 G21/y G21/a_9_41# 0.02621f
C159 P21/b x1b1/o 0.02474f
C160 a1 vdd 0.03188f
C161 G21/y P21/y 0.03137f
C162 gnd c4/c 0.00563f
C163 gnd x1b1/o 0.01732f
C164 ip1/y P21/b 0.20841f
C165 st1/i c4/a 0.14084f
C166 G30/a_18_5# P32/y 0
C167 st1/i P21/y 0.17158f
C168 c2_2/a_9_41# P32/y 0.01108f
C169 ip1/y gnd 0.0299f
C170 st2/i P32/y 0.01392f
C171 vdd Ls0/y 0.00888f
C172 an2 x1b2/o 0.08803f
C173 s1 ip1/y 0.02691f
C174 gnd G32/y 0.00509f
C175 P30/b P30/a_9_5# 0
C176 vdd G30/a 0.29332f
C177 P32/a an3 0.00108f
C178 bn2 an2 0.04462f
C179 P21/b c4 0.01803f
C180 c0 bn0 0
C181 b2 ign0/y 0.00862f
C182 P21/a_9_41# P21/y 0.02413f
C183 bn1 an1 0.08434f
C184 sc2/a_10_41# st2/i 0.01208f
C185 a2 x1b2/o 0.08671f
C186 gnd c4 0.01789f
C187 s3 Ls3/y 0.01992f
C188 c4/c G10_2/a_9_41# 0
C189 st3/i P21/y 0.00526f
C190 bn2 a2 0.12367f
C191 ip0/a vdd 0.05421f
C192 ip2/y bn2 0.09531f
C193 vdd G21/y 0.20449f
C194 ip3/a an3 0.08666f
C195 vdd x1b3/o 0.0772f
C196 G32/c y12/o 0.00475f
C197 G21/a y11/o 0.03388f
C198 vdd st1/i 0.2778f
C199 gnd y10/o 0.01562f
C200 vdd x1b2/o 0.0772f
C201 P32/y ign0/y 0.00551f
C202 gnd y13/o 0.0152f
C203 b2 ip2/a 0.03223f
C204 bn2 vdd 0.2561f
C205 a0 a2 0.02336f
C206 vdd P21/a_9_41# 0
C207 c4/c G32/y 0.04145f
C208 c0 c2_2/a_9_41# 0.00556f
C209 a2 s2 0
C210 P30/b c2_1/a_9_41# 0.00551f
C211 c0 st2/i 0.12368f
C212 ip2/y s2 0.00589f
C213 y12/o G32/a 0.03681f
C214 sc2/a_10_41# ign0/y 0
C215 c1_1/a_2_5# c4/a 0.00559f
C216 c0 s0 0.15624f
C217 ip3/y gnd 0.03616f
C218 st3/i vdd 0.08945f
C219 c3_1/a_18_5# st1/i 0
C220 b2 G32/c 0.00685f
C221 gnd y11/o 0.01865f
C222 bn0 P10/b 0.0175f
C223 c4/c c4 0.02032f
C224 P30/a_9_5# P32/y 0.00149f
C225 G21/a_2_5# G32/a 0
C226 ip0/y s0 0.02523f
C227 a0 vdd 0.02006f
C228 sc2/a_10_5# st2/i 0
C229 bn0 b0 0.4929f
C230 vdd s2 0.05902f
C231 G30/a st1/i 0.01413f
C232 P32/b y12/o 0.00451f
C233 gnd ip1/a 0.01239f
C234 st3/i c3_1/a_18_5# 0
C235 c2_1/a_18_5# bn2 0.00173f
C236 b2 G32/a 0.00925f
C237 gnd Lc4/y 0.01784f
C238 c0 ign0/y 0.00473f
C239 bn2 G30/a 0.00133f
C240 c4/a c4/a_2_5# 0.00552f
C241 P10/a_9_41# ign0/y 0
C242 bn0 an0 0.05785f
C243 P32/b G21/a_2_5# 0.01323f
C244 G21/a G21/a_2_5# 0.00526f
C245 an3 b3 0.12188f
C246 bn1 vdd 0.2514f
C247 c2_2/a_9_41# P10/b 0
C248 vdd s3 0.11434f
C249 st2/i P10/b 0.00444f
C250 G21/a c3_2/a_9_41# 0.00167f
C251 G21/y st1/i 0.08076f
C252 P30/b P21/b 0.06717f
C253 sc0/a_10_41# s0 0
C254 gnd c1_2/a_2_5# 0.19287f
C255 s0 P10/b 0.0178f
C256 P30/b gnd 0.05079f
C257 c4/b ign0/y 0
C258 gnd y12/o 0.01185f
C259 P32/b b2 0.06725f
C260 c2_1/a_9_41# P32/y 0.00142f
C261 P32/a bn3 0.00339f
C262 s0 Ls2/y 0.019f
C263 P21/a_9_41# st1/i 0
C264 st3/i G21/y 0.20109f
C265 gnd G21/a_2_5# 0.18247f
C266 bn1 a1 0.18001f
C267 bn2 x1b2/o 0.04073f
C268 P32/a ign0/y 0.00472f
C269 st3/i st1/i 0.11976f
C270 a0 ip0/a 0.08102f
C271 P30/a_9_5# c4/b 0.02228f
C272 ip1/y ip1/a 0.02119f
C273 ip3/a bn3 0.05042f
C274 vdd an3 0.01905f
C275 ign0/y P10/b 0.16805f
C276 P32/b P32/y 0.04376f
C277 b2 gnd 0.04274f
C278 bn0 an2 0.0213f
C279 st2/i c2_2/a_18_5# 0
C280 G30/a_9_41# c4/c 0.04462f
C281 P32/a_9_41# ign0/y 0
C282 P30/b c4/c 0.0082f
C283 bn0 a2 0.03087f
C284 x1b2/o s2 0.0052f
C285 G30/a_9_41# G32/y 0
C286 bn2 s2 0.00494f
C287 Lc4/y c4 0.01844f
C288 c0 c2_1/a_9_41# 0.00556f
C289 P21/b P32/y 0.00467f
C290 bn3 Ls3/y 0.01679f
C291 G21/y s3 0.04361f
C292 st1/i c1_1/a_2_5# 0.0132f
C293 gnd P32/y 0.03037f
C294 bn1 st1/i 0.00283f
C295 P32/a G32/c 0.0992f
C296 P32/a a3 0.00184f
C297 P30/b c4 0.04823f
C298 G30/a G10_1/a_2_5# 0.0132f
C299 bn0 vdd 0.24614f
C300 b2 c4/c 0.01016f
C301 P32/b c0 0.02318f
C302 gnd x1b0/o 0.01449f
C303 b1 gnd 0.01525f
C304 c1_1/a_9_41# P10/b 0
C305 sc0/a_10_5# c0 0.00125f
C306 c1_2/a_9_41# ign0/y 0
C307 st3/i s3 0.11764f
C308 st2/i ip2/y 0.04045f
C309 b2 G32/y 0.01116f
C310 ip3/a a3 0.08391f
C311 P32/a G32/a 0.07656f
C312 c4/b c4/a_9_41# 0
C313 P32/a G32/a_9_41# 0
C314 an3 x1b3/o 0.08048f
C315 P21/y c3_2/a_18_5# 0
C316 bn3 b3 0.55259f
C317 sc3/a_10_5# gnd 0
C318 P32/b sc2/a_10_5# 0
C319 sc0/a_10_5# ip0/y 0
C320 P10/a_9_41# P21/b 0
C321 c4/c P32/y 0.01137f
C322 c2_2/a_9_41# vdd 0.00153f
C323 st2/i vdd 0.07681f
C324 c0 gnd 0.04503f
C325 c4/a ign0/y 0.03225f
C326 vdd s0 0.05872f
C327 P32/b P32/a 0.09591f
C328 G32/y P32/y 0.02199f
C329 c4/a_9_41# P10/b 0
C330 ip0/y gnd 0.02944f
C331 a2 ign0/y 0.03323f
C332 ip2/y ign0/y 0
C333 P32/b P10/b 0
C334 gnd c4/b 0.00699f
C335 sc2/a_10_5# gnd 0
C336 b1 x1b1/o 0.022f
C337 G30/a G10_2/a_2_5# 0.0132f
C338 P32/y c4 0.00476f
C339 bn0 ip0/a 0.04402f
C340 vdd bn3 0.23475f
C341 an2 ip2/a 0.0824f
C342 P32/b P32/a_9_41# 0
C343 ip1/y b1 0.03238f
C344 P30/b Lc4/y 0
C345 P32/a gnd 0.04536f
C346 vdd ign0/y 0.32318f
C347 gnd Ls1/y 0.01806f
C348 G30/a G30/a_18_5# 0
C349 st2/i c2_1/a_18_5# 0
C350 s1 Ls1/y 0.01844f
C351 P21/b P10/b 0.05314f
C352 sc3/a_10_41# ip3/y 0
C353 a2 ip2/a 0.08286f
C354 c2_2/a_9_41# G30/a 0
C355 c0 c4/c 0
C356 ip2/y ip2/a 0.04521f
C357 st2/i G30/a 0.08547f
C358 c4/c P10/a_9_41# 0
C359 s0 Ls0/y 0.01992f
C360 a3 b3 0.0692f
C361 gnd P10/b 0.04039f
C362 c1_1/a_9_41# c4/a 0
C363 ip3/a gnd 0.00994f
C364 sc1/a_10_41# vdd 0
C365 b0 gnd 0.01423f
C366 c3_1/a_9_41# P21/y 0.00551f
C367 gnd Ls2/y 0.01806f
C368 c4/c c4/b 0.07327f
C369 vdd ip2/a 0.05395f
C370 bn0 a0 0.12703f
C371 bn2 G30/a_18_5# 0.00484f
C372 gnd an0 0
C373 an1 gnd 0
C374 G30/a ign0/y 0.19338f
C375 P30/b b2 0.00888f
C376 st2/i bn2 0.00169f
C377 vdd G32/c 0.09897f
C378 b2 y12/o 0.0131f
C379 gnd Ls3/y 0.01784f
C380 vdd a3 0.03456f
C381 b1 y11/o 0.02823f
C382 c4/a c4/a_9_41# 0.00319f
C383 c4/b c4 0.09078f
C384 vdd c1_1/a_9_41# 0
C385 P32/a G32/y 0.12468f
C386 c2_2/a_18_5# gnd 0
C387 P32/b G21/a_9_41# 0
C388 c4/c P10/b 0.00187f
C389 G21/a G21/a_9_41# 0.00604f
C390 bn3 x1b3/o 0.03875f
C391 st1/i c3_2/a_18_5# 0
C392 vdd c3_1/a_9_41# 0.00162f
C393 sc3/a_10_5# ip3/y 0
C394 P32/b an2 0
C395 P32/b P21/y 0.06738f
C396 G21/a P21/y 0.00105f
C397 G30/a_9_41# P32/y 0.00728f
C398 b1 ip1/a 0.04344f
C399 c2_1/a_9_41# vdd 0.00171f
C400 vdd G32/a 0.14581f
C401 c4 Ls1/y 0.01752f
C402 P32/b a2 0.00977f
C403 st1/i ign0/y 0.06061f
C404 P30/b P32/y 0.02645f
C405 vdd G32/a_9_41# 0
C406 P32/b ip2/y 0.22548f
C407 st2/i s2 0.12953f
C408 G32/y P32/a_9_41# 0.00223f
C409 st3/i c3_2/a_18_5# 0
C410 s0 s2 0.07691f
C411 c4 P10/b 0
C412 P21/b c4/a 0.07547f
C413 bn2 ign0/y 0.01912f
C414 P21/b P21/y 0.07602f
C415 gnd b3 0.0135f
C416 an1 x1b1/o 0.08055f
C417 vdd c4/a_9_41# 0
C418 gnd c4/a 0.0537f
C419 gnd an2 0
C420 gnd P21/y 0.02845f
C421 s1 P21/y 0.0259f
C422 sc1/a_10_41# st1/i 0.00708f
C423 vdd G10_1/a_9_41# 0
C424 P32/b vdd 0.25355f
C425 vdd G21/a 0.25781f
C426 ip1/y an1 0.00255f
C427 a2 gnd 0
C428 ip2/y gnd 0.02736f
C429 b2 P32/y 0.00549f
C430 P32/a ip3/y 0.18954f
C431 b0 y10/o 0.02918f
C432 bn2 ip2/a 0.05201f
C433 s2 ign0/y 0
C434 c2_1/a_9_41# G30/a 0.00845f
C435 c0 c1_2/a_2_5# 0.00519f
C436 a3 x1b3/o 0.08239f
C437 vdd P21/b 0.28127f
C438 c0 P30/b 0.16592f
C439 G21/y c3_1/a_9_41# 0
C440 P30/b P10/a_9_41# 0.02846f
C441 vdd gnd 0.52657f
C442 ip3/a ip3/y 0.02759f
C443 st1/i c1_1/a_9_41# 0.02672f
C444 s1 vdd 0.05776f
C445 c3_1/a_9_41# st1/i 0.00745f
C446 bn2 G32/c 0.02767f
C447 c1_1/a_2_5# ign0/y 0
C448 c4/c c4/a 0.03383f
C449 G21/y G32/a 0.01607f
C450 x1b3/o G32/a 0.00558f
C451 G30/a G10_1/a_9_41# 0.03142f
C452 P30/b c4/b 0.04305f
C453 G30/a G21/a 0.04249f
C454 sc1/a_10_5# st1/i 0
C455 st3/i c3_1/a_9_41# 0.04909f
C456 gnd c3_1/a_18_5# 0
C457 c0 b2 0.00618f
C458 vdd G10_2/a_9_41# 0
C459 a1 gnd 0
C460 bn2 G32/a 0.004f
C461 ip3/y Ls3/y 0.02213f
C462 P32/a y12/o 0.00562f
C463 c4/a c4 0.08992f
C464 st1/i c4/a_9_41# 0
C465 P32/b x1b3/o 0.0085f
C466 P32/b G21/y 0.04903f
C467 G30/a P21/b 0.11091f
C468 G21/a G21/y 0.11608f
C469 bn3 an3 0.06161f
C470 c2_1/a_18_5# gnd 0
C471 c1_2/a_2_5# P10/b 0.00526f
C472 G10_1/a_9_41# st1/i 0
C473 gnd Ls0/y 0.01784f
C474 P32/b st1/i 0.0015f
C475 P30/b P10/b 0.05088f
C476 G21/a st1/i 0.00503f
C477 vdd c4/c 0.11133f
C478 gnd G30/a 0.01463f
C479 vdd x1b1/o 0.07616f
C480 s1 G30/a 0.02591f
C481 G10_1/a_2_5# ign0/y 0.00526f
C482 an1 ip1/a 0.08539f
C483 P32/b x1b2/o 0.08616f
C484 y13/o b3 0
C485 P32/b bn2 0.02109f
C486 ip1/y vdd 0.09252f
C487 c0 P32/y 0.0884f
C488 vdd G32/y 0.12767f
C489 P10/a_9_41# P32/y 0
C490 P32/b P21/a_9_41# 0
C491 G21/a P21/a_9_41# 0.0011f
C492 ip0/a gnd 0.00961f
C493 P32/a b2 0.04936f
C494 a2 y10/o 0
C495 P21/b st1/i 0.07932f
C496 ip3/y b3 0.05753f
C497 st3/i G21/a 0.00941f
C498 gnd G21/y 0.01002f
C499 gnd x1b3/o 0.01631f
C500 sc2/a_10_41# c0 0
C501 vdd c4 0.09841f
C502 G32/a_2_5# G32/c 0
C503 a1 x1b1/o 0.08789f
C504 G30/a G10_2/a_9_41# 0.03142f
C505 gnd st1/i 0.01373f
C506 s1 st1/i 0.12674f
C507 P32/y c4/b 0.07192f
C508 gnd x1b2/o 0.01287f
C509 P21/b P21/a_9_41# 0.00227f
C510 ip1/y a1 0.00653f
C511 P32/b s2 0.01368f
C512 bn2 gnd 0.03871f
C513 P30/b c2_2/a_18_5# 0.00166f
C514 st2/i c2_2/a_9_41# 0.05277f
C515 vdd y10/o 0.07034f
C516 G30/a c4/c 0.12857f
C517 P32/a P32/y 0.07976f
C518 vdd y13/o 0.07033f
C519 st3/i gnd 0.00555f
C520 G32/a_2_5# G32/a 0.00921f
C521 G10_2/a_9_41# st1/i 0
C522 G30/a G32/y 0.04039f
C523 P32/y P10/b 0.00472f
C524 G10_2/a_2_5# ign0/y 0.00526f
C525 vdd ip3/y 0.05526f
C526 G21/a s3 0.02052f
C527 a0 gnd 0
C528 vdd y11/o 0.08551f
C529 gnd s2 0.05414f
C530 P32/a_9_41# P32/y 0.02427f
C531 ip0/y c0 0.12329f
C532 sc2/a_10_41# P10/b 0
C533 c4/c st1/i 0.00164f
C534 c1_2/a_2_5# c4/a 0.00576f
C535 c2_2/a_18_5# b2 0.0026f
C536 P32/b G32/a_2_5# 0.00222f
C537 x1b0/o P10/b 0.02478f
C538 G32/y G21/y 0.0262f
C539 P30/b c4/a 0
C540 c0 c4/b 0.00612f
C541 c2_2/a_9_41# ign0/y 0
C542 ip1/y st1/i 0.08199f
C543 st2/i ign0/y 0
C544 sc3/a_10_5# P32/a 0.00746f
C545 bn2 c4/c 0
C546 b0 x1b0/o 0.02328f
C547 gnd c1_1/a_2_5# 0.19287f
C548 vdd ip1/a 0.0525f
C549 s0 ign0/y 0
C550 bn1 gnd 0.01401f
C551 a2 y12/o 0.08467f
C552 P30/b ip2/y 0.00149f
C553 gnd s3 0.03389f
C554 bn2 G32/y 0
C555 vdd Lc4/y 0.00892f
C556 a1 y11/o 0.0891f
C557 st1/i c4 0.03391f
C558 G21/a G10_1/a_2_5# 0
C559 P21/y c3_2/a_9_41# 0.00551f
C560 sc0/a_10_41# c0 0
C561 an0 x1b0/o 0.08391f
C562 gnd G32/a_2_5# 0.19287f
C563 c0 P10/b 0.10784f
C564 P10/a_9_41# P10/b 0
C565 vdd G30/a_9_41# 0.00171f
C566 b2 an2 0.06581f
C567 P21/b c4/a_2_5# 0
C568 a1 ip1/a 0.10775f
C569 P30/b vdd 0.13236f
C570 vdd y12/o 0.06982f
C571 c0 b0 0
C572 b1 an1 0.05929f
C573 ip0/y P10/b 0.19027f
C574 c0 Ls2/y 0.02169f
C575 G10_1/a_2_5# P21/b 0.00561f
C576 gnd c4/a_2_5# 0.19287f
C577 a2 b2 0.07064f
C578 ip2/y b2 0.06175f
C579 c4/b P10/b 0
C580 gnd G10_1/a_2_5# 0.18247f
C581 s1 G10_1/a_2_5# 0.01008f
C582 ip3/y G21/y 0
C583 gnd an3 0
C584 bn2 y13/o 0
C585 c0 an0 0.00104f
C586 bn1 x1b1/o 0.04881f
C587 vdd c3_2/a_9_41# 0.00171f
C588 P32/y c4/a 0.03595f
C589 ip1/y bn1 0.03114f
C590 b2 vdd 0.14065f
C591 c0 c2_2/a_18_5# 0
C592 sc0/a_10_41# P10/b 0.00299f
C593 G30/a G30/a_9_41# 0.01968f
C594 P30/b c2_1/a_18_5# 0
C595 c2_1/a_9_41# st2/i 0.04838f
C596 a0 y10/o 0.08963f
C597 an2 x1b0/o 0
C598 P32/a P32/a_9_41# 0
C599 G21/a G10_2/a_2_5# 0
C600 st3/i ip3/y 0.05198f
C601 sc3/a_10_41# vdd 0
C602 P30/b G30/a 0.02812f
C603 c0 c1_2/a_9_41# 0
C604 G32/y G32/a_2_5# 0.0132f
C605 a3 bn3 0.07331f
C606 b0 P10/b 0.00112f
C607 c4/c c4/a_2_5# 0
C608 sc2/a_10_41# ip2/y 0
C609 a2 x1b0/o 0
C610 ign0/y G32/c 0.00725f
C611 Ls2/y P10/b 0.00236f
C612 bn0 gnd 0.01818f
C613 vdd P32/y 0.10382f
C614 c1_1/a_9_41# ign0/y 0
C615 P21/b G10_2/a_2_5# 0.00589f
C616 P32/b st2/i 0.06968f
C617 P32/a Ls3/y 0
C618 st1/i c1_2/a_2_5# 0.0132f
C619 an0 P10/b 0.04027f
C620 c0 c4/a 0.11481f
C621 c2_1/a_18_5# b2 0.00614f
C622 gnd G10_2/a_2_5# 0.19287f
C623 P30/b st1/i 0.00751f
C624 s1 G10_2/a_2_5# 0.01009f
C625 sc2/a_10_41# vdd 0
C626 c2_1/a_9_41# ign0/y 0
C627 sc0/a_10_5# s0 0.00489f
C628 b2 G30/a 0.00518f
C629 vdd x1b0/o 0.07841f
C630 c4 c4/a_2_5# 0.0151f
C631 b0 an0 0.04968f
C632 G21/y G21/a_2_5# 0.0132f
C633 P30/b bn2 0.02368f
C634 b1 vdd 0.14966f
C635 bn2 y12/o 0.00527f
C636 c0 ip2/y 0.01127f
C637 ip3/y s3 0.03744f
C638 G21/y c3_2/a_9_41# 0
C639 gnd G30/a_18_5# 0
C640 bn1 y11/o 0.00593f
C641 c4/a c4/b 0.03756f
C642 G21/a bn3 0.00567f
C643 st1/i c3_2/a_9_41# 0.00713f
C644 st2/i gnd 0.00555f
C645 c1_2/a_9_41# P10/b 0
C646 c4/a_9_41# ign0/y 0
C647 gnd s0 0.03628f
C648 G10_1/a_9_41# ign0/y 0
C649 P32/a b3 0.01662f
C650 P32/b ign0/y 0.02768f
C651 G21/a ign0/y 0.06409f
C652 sc2/a_10_5# ip2/y 0.0023f
C653 G30/a P32/y 0.11633f
C654 bn1 ip1/a 0.06319f
C655 c0 vdd 0.27089f
C656 sc3/a_10_41# G21/y 0.00448f
C657 vdd P10/a_9_41# 0
C658 a1 b1 0.14401f
C659 b2 x1b2/o 0.02956f
C660 P10/b 0 2.50943f
C661 G32/a 0 1.13338f
C662 y12/o 0 1.01852f
C663 G32/c 0 0.7517f
C664 y11/o 0 0.86934f
C665 ign0/y 0 2.61984f
C666 y10/o 0 0.8843f
C667 Ls3/y 0 0.33146f
C668 s3 0 1.02985f
C669 Ls2/y 0 0.38289f
C670 s2 0 1.05354f
C671 Ls1/y 0 0.39317f
C672 b3 0 1.32203f
C673 x1b3/o 0 0.95681f
C674 an3 0 0.39352f
C675 bn3 0 0.99108f
C676 Ls0/y 0 0.44474f
C677 s0 0 0.94569f
C678 a3 0 0.56259f
C679 x1b2/o 0 1.06366f
C680 x1b1/o 0 0.9782f
C681 x1b0/o 0 1.05362f
C682 an0 0 0.42055f
C683 c4/a_2_5# 0 0.03028f
C684 c4 0 0.89281f
C685 c4/b 0 0.6346f
C686 c4/a 0 2.07798f
C687 c1_2/a_2_5# 0 0.03028f
C688 c1_1/a_2_5# 0 0.03028f
C689 c3_2/a_9_41# 0 0.05634f
C690 P21/y 0 0.7736f
C691 st1/i 0 2.517f
C692 c3_1/a_9_41# 0 0.05634f
C693 G10_2/a_2_5# 0 0.03028f
C694 P32/y 0 1.28011f
C695 P21/b 0 2.12796f
C696 G10_1/a_2_5# 0 0.03028f
C697 G21/a_2_5# 0 0.03028f
C698 G21/y 0 1.30881f
C699 G21/a 0 1.86676f
C700 G32/a_2_5# 0 0.03028f
C701 G32/y 0 0.69412f
C702 Lc4/y 0 0.44988f
C703 c4/c 0 0.69362f
C704 G30/a_9_41# 0 0.05634f
C705 G30/a 0 1.90738f
C706 ip2/a 0 0.84837f
C707 y13/o 0 0.8743f
C708 an2 0 0.4019f
C709 ip1/a 0 0.76993f
C710 gnd 0 7.38465f
C711 ip3/y 0 0.79f
C712 ip3/a 0 0.73138f
C713 vdd 0 0.10578p
C714 b2 0 1.43169f
C715 a2 0 1.25903f
C716 bn2 0 1.55908f
C717 ip0/a 0 0.72564f
C718 c2_2/a_9_41# 0 0.05634f
C719 an1 0 0.51621f
C720 b0 0 1.0729f
C721 a0 0 0.61047f
C722 bn0 0 1.55576f
C723 ip2/y 0 0.8042f
C724 st2/i 0 1.22026f
C725 c2_1/a_9_41# 0 0.05634f
C726 P30/b 0 1.28699f
C727 c0 0 2.44417f
C728 b1 0 1.07657f
C729 a1 0 0.53803f
C730 bn1 0 1.35762f
C731 P32/a 0 2.0118f
C732 ip0/y 0 0.76358f
C733 st3/i 0 1.17042f
C734 P32/b 0 2.28019f
C735 ip1/y 0 0.65213f
C736 s1 0 0.98666f
.ends CLA4L_PL
