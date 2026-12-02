.subckt SIMD8L_PL a0 a1 a2 a3 a4 a5 a6 a7 an0 an1 an2 an3 an4 an5 an6 an7 b0 b1 b2 b3 b4 b5 b6 b7 bn0 bn1 bn2 bn3 bn4 bn5 bn6 bn7 cin simd s0 s1 s2 s3 s4 s5 s6 s7 coutlo cout
M1000 GATE/gsb/y simd vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0.81p ps=4.5u
M1001 GATE/gsb/y simd gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0.405p ps=2.7u
M1002 vdd GATE/gpd/g cinhi vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.648p ps=2.52u
M1003 cinhi GATE/gpd/g vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.648p pd=2.52u as=0.81p ps=4.5u
M1004 cinhi GATE/gpd/g gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.324p pd=1.62u as=0.405p ps=2.7u
M1005 gnd GATE/gpd/g cinhi gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.324p ps=1.62u
M1006 cinhi GATE/gpd/g vdd vdd CMOSP w=1.8u l=0.18u
+  ad=4.374p pd=18.18u as=0.13705n ps=0.6264m
M1007 cinhi GATE/gpd/g gnd gnd CMOSN w=0.9u l=0.18u
+  ad=3.321p pd=15.84u as=69.66p ps=0.4239m
M1008 cinhi GATE/gpd/g gnd gnd CMOSN w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0.81p ps=4.5u
M1009 vdd coutlo GATE/gpd/g vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1010 GATE/gpd/g GATE/gsb/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1011 GATE/gpd/g coutlo GATE/gn_1/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1012 GATE/gn_1/a_9_5# GATE/gsb/y gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1013 vdd coutlo GATE/gpd/g vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=10.44u
M1014 GATE/gpd/g GATE/gsb/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1015 GATE/gpd/g coutlo GATE/gn_2/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=9u as=1.458p ps=5.22u
M1016 GATE/gn_2/a_9_5# GATE/gsb/y gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1017 vdd CLA0/x1b1/o CLA0/P21/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1018 CLA0/P21/b CLA0/x1b1/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1019 CLA0/P21/b CLA0/x1b1/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1020 gnd CLA0/x1b1/o CLA0/P21/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1021 CLA0/sc0/a_10_41# cin s0 vdd CMOSP w=3.6u l=0.18u
+  ad=1.458p pd=4.41u as=1.944p ps=8.28u
M1022 gnd CLA0/ip0/y CLA0/sc0/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1023 CLA0/sc0/a_10_5# cin s0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.972p ps=4.68u
M1024 vdd CLA0/P10/b CLA0/sc0/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.458p ps=4.41u
M1025 CLA0/sc1/a_10_41# CLA0/st1/i s1 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1026 gnd CLA0/ip1/y CLA0/sc1/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1027 CLA0/sc1/a_10_5# CLA0/st1/i s1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1028 vdd CLA0/P21/b CLA0/sc1/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1029 vdd CLA0/x1b2/o CLA0/P32/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1030 CLA0/P32/b CLA0/x1b2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1031 CLA0/P32/b CLA0/x1b2/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1032 gnd CLA0/x1b2/o CLA0/P32/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1033 CLA0/sc2/a_10_41# CLA0/st2/i s2 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1034 gnd CLA0/P32/b CLA0/sc2/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1035 CLA0/sc2/a_10_5# CLA0/st2/i s2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1036 vdd CLA0/ip2/y CLA0/sc2/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1037 CLA0/sc3/a_10_41# CLA0/st3/i s3 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1038 gnd CLA0/P32/a CLA0/sc3/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1039 CLA0/sc3/a_10_5# CLA0/st3/i s3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1040 vdd CLA0/ip3/y CLA0/sc3/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1041 CLA0/ip0/y CLA0/ip0/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1042 CLA0/ip0/y CLA0/ip0/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1043 vdd CLA0/x1b3/o CLA0/P32/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1044 CLA0/P32/a CLA0/x1b3/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1045 CLA0/P32/a CLA0/x1b3/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1046 gnd CLA0/x1b3/o CLA0/P32/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1047 CLA0/ip1/y CLA0/ip1/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1048 CLA0/ip1/y CLA0/ip1/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1049 gnd bn1 CLA0/y11/o gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.567p ps=2.43u
M1050 CLA0/y11/o bn1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1051 CLA0/y11/o b1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=0.567p pd=2.43u as=0.972p ps=4.68u
M1052 CLA0/c2_1/a_9_41# CLA0/P30/b CLA0/st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1053 CLA0/c2_1/a_9_41# CLA0/G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1054 CLA0/c2_1/a_18_5# cin CLA0/st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.5265p ps=2.43u
M1055 gnd CLA0/P30/b CLA0/c2_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1056 CLA0/st2/i CLA0/G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.5265p pd=2.43u as=0.405p ps=2.7u
M1057 CLA0/st2/i cin CLA0/c2_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.134p ps=4.23u
M1058 CLA0/ip0/a b0 an0 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1059 CLA0/ip0/a bn0 an0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1060 CLA0/ip2/y CLA0/ip2/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1061 CLA0/ip2/y CLA0/ip2/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1062 gnd bn0 CLA0/y10/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1063 CLA0/y10/o bn0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1064 CLA0/y10/o b0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1065 CLA0/ip1/a b1 an1 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1066 CLA0/ip1/a bn1 an1 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1067 CLA0/c2_2/a_9_41# CLA0/P30/b CLA0/st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=8.424p ps=26.28u
M1068 CLA0/c2_2/a_9_41# CLA0/G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1069 CLA0/c2_2/a_18_5# cin CLA0/st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=3.078p ps=14.4u
M1070 gnd CLA0/P30/b CLA0/c2_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1071 CLA0/st2/i CLA0/G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1072 CLA0/st2/i cin CLA0/c2_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1073 CLA0/ip0/a bn0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1074 CLA0/ip0/a b0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1075 gnd bn2 CLA0/y12/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1076 CLA0/y12/o bn2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1077 CLA0/y12/o b2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1078 CLA0/ip3/y CLA0/ip3/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1079 CLA0/ip3/y CLA0/ip3/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1080 CLA0/ip1/a bn1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1081 CLA0/ip1/a b1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1082 CLA0/ip2/a b2 an2 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1083 CLA0/ip2/a bn2 an2 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1084 gnd bn3 CLA0/y13/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1085 CLA0/y13/o bn3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1086 CLA0/y13/o b3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1087 CLA0/ip2/a bn2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1088 CLA0/ip2/a b2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1089 CLA0/ip3/a b3 an3 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1090 CLA0/ip3/a bn3 an3 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1091 CLA0/G30/a_9_41# CLA0/P32/y CLA0/c4/c vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=3.24p ps=9u
M1092 CLA0/G30/a_9_41# CLA0/G32/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1093 CLA0/G30/a_18_5# CLA0/G30/a CLA0/c4/c gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=1.053p ps=4.86u
M1094 gnd CLA0/P32/y CLA0/G30/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1095 CLA0/c4/c CLA0/G32/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1096 CLA0/c4/c CLA0/G30/a CLA0/G30/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1097 CLA0/ip3/a bn3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1098 CLA0/ip3/a b3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1099 vdd cin CLA0/c4/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=2.43p ps=9.9u
M1100 CLA0/c4/a cin vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1101 CLA0/c4/a cin gnd gnd CMOSN w=0.9u l=0.18u
+  ad=1.215p pd=6.3u as=0 ps=0
M1102 gnd cin CLA0/c4/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1103 CLA0/Lc4/y coutlo vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1104 CLA0/Lc4/y coutlo gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1105 CLA0/G32/a_9_41# CLA0/G32/a CLA0/G32/y vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1106 CLA0/G32/a_2_5# CLA0/P32/a CLA0/G32/y gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.567p ps=2.43u
M1107 CLA0/G32/y CLA0/G32/c vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.539p ps=4.5u
M1108 gnd CLA0/G32/c CLA0/G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1109 CLA0/G32/y CLA0/G32/a CLA0/G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.567p pd=2.43u as=0.81p ps=4.5u
M1110 vdd CLA0/P32/a CLA0/G32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.539p pd=4.5u as=1.134p ps=4.23u
M1111 CLA0/G21/a_9_41# CLA0/G21/a CLA0/G21/y vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1112 CLA0/G21/a_2_5# CLA0/P32/b CLA0/G21/y gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1113 CLA0/G21/y CLA0/G32/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1114 gnd CLA0/G32/a CLA0/G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1115 CLA0/G21/y CLA0/G21/a CLA0/G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1116 vdd CLA0/P32/b CLA0/G21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1117 CLA0/c4/a cin vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1118 CLA0/c4/a cin gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1119 vdd CLA0/P32/y CLA0/c4/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1120 CLA0/c4/b CLA0/P30/b vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1121 CLA0/c4/b CLA0/P32/y CLA0/P30/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1122 CLA0/P30/a_9_5# CLA0/P30/b gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1123 CLA0/P10/a_9_41# CLA0/P10/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1124 gnd CLA0/P21/b CLA0/P30/b gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.2835p ps=1.53u
M1125 CLA0/P30/b CLA0/P10/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.2835p pd=1.53u as=0.405p ps=2.7u
M1126 CLA0/P30/b CLA0/P21/b CLA0/P10/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.134p ps=4.23u
M1127 CLA0/G10_1/a_9_41# CLA0/ign0/y CLA0/G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=4.86p ps=25.2u
M1128 CLA0/G10_1/a_2_5# CLA0/P21/b CLA0/G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=2.268p ps=9.72u
M1129 CLA0/G30/a CLA0/G21/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1130 gnd CLA0/G21/a CLA0/G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1131 CLA0/G30/a CLA0/ign0/y CLA0/G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1132 vdd CLA0/P21/b CLA0/G10_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1133 CLA0/P21/a_9_41# CLA0/P21/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1134 gnd CLA0/P32/b CLA0/P21/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1135 CLA0/P21/y CLA0/P21/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1136 CLA0/P21/y CLA0/P32/b CLA0/P21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1137 CLA0/P32/a_9_41# CLA0/P32/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1138 gnd CLA0/P32/a CLA0/P32/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1139 CLA0/P32/y CLA0/P32/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1140 CLA0/P32/y CLA0/P32/a CLA0/P32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1141 CLA0/G10_2/a_9_41# CLA0/ign0/y CLA0/G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1142 CLA0/G10_2/a_2_5# CLA0/P21/b CLA0/G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1143 CLA0/G30/a CLA0/G21/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1144 gnd CLA0/G21/a CLA0/G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1145 CLA0/G30/a CLA0/ign0/y CLA0/G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1146 vdd CLA0/P21/b CLA0/G10_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1147 s0 CLA0/P10/b cin gnd CMOSN w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1148 s0 CLA0/ip0/y cin vdd CMOSP w=3.6u l=0.18u
+  ad=1.944p pd=8.28u as=1.944p ps=8.28u
M1149 s1 CLA0/P21/b CLA0/st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=3.24p ps=14.4u
M1150 s1 CLA0/ip1/y CLA0/st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=6.804p ps=33.48u
M1151 CLA0/c3_1/a_9_41# CLA0/P21/y CLA0/st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=8.424p ps=26.28u
M1152 CLA0/c3_1/a_9_41# CLA0/G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1153 CLA0/c3_1/a_18_5# CLA0/st1/i CLA0/st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=3.078p ps=14.4u
M1154 gnd CLA0/P21/y CLA0/c3_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1155 CLA0/st3/i CLA0/G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1156 CLA0/st3/i CLA0/st1/i CLA0/c3_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1157 s2 CLA0/ip2/y CLA0/st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1158 s2 CLA0/P32/b CLA0/st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1159 CLA0/c3_2/a_9_41# CLA0/P21/y CLA0/st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=0 ps=0
M1160 CLA0/c3_2/a_9_41# CLA0/G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1161 CLA0/c3_2/a_18_5# CLA0/st1/i CLA0/st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=0 ps=0
M1162 gnd CLA0/P21/y CLA0/c3_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1163 CLA0/st3/i CLA0/G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1164 CLA0/st3/i CLA0/st1/i CLA0/c3_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1165 s3 CLA0/ip3/y CLA0/st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1166 s3 CLA0/P32/a CLA0/st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1167 CLA0/c1_1/a_9_41# CLA0/c4/a CLA0/st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1168 CLA0/c1_1/a_2_5# CLA0/P10/b CLA0/st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1169 CLA0/st1/i CLA0/ign0/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1170 gnd CLA0/ign0/y CLA0/c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1171 CLA0/st1/i CLA0/c4/a CLA0/c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1172 vdd CLA0/P10/b CLA0/c1_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1173 CLA0/c1_2/a_9_41# CLA0/c4/a CLA0/st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1174 CLA0/c1_2/a_2_5# CLA0/P10/b CLA0/st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1175 CLA0/st1/i CLA0/ign0/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1176 gnd CLA0/ign0/y CLA0/c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1177 CLA0/st1/i CLA0/c4/a CLA0/c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1178 vdd CLA0/P10/b CLA0/c1_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1179 CLA0/c4/a_9_41# CLA0/c4/a coutlo vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1180 CLA0/c4/a_2_5# CLA0/c4/b coutlo gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1181 coutlo CLA0/c4/c vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1182 gnd CLA0/c4/c CLA0/c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1183 coutlo CLA0/c4/a CLA0/c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1184 vdd CLA0/c4/b CLA0/c4/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1185 CLA0/x1b0/o b0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1186 CLA0/x1b0/o bn0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1187 CLA0/x1b1/o b1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1188 CLA0/x1b1/o bn1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1189 CLA0/x1b0/o bn0 an0 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1190 CLA0/x1b0/o b0 an0 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1191 CLA0/x1b1/o bn1 an1 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1192 CLA0/x1b1/o b1 an1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1193 CLA0/x1b2/o b2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1194 CLA0/x1b2/o bn2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1195 CLA0/x1b2/o bn2 an2 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1196 CLA0/x1b2/o b2 an2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1197 CLA0/x1b3/o b3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1198 CLA0/x1b3/o bn3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1199 CLA0/Ls0/y s0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1200 CLA0/Ls0/y s0 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1201 CLA0/x1b3/o bn3 an3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1202 CLA0/x1b3/o b3 an3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1203 CLA0/Ls1/y s1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1204 CLA0/Ls1/y s1 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1205 CLA0/Ls2/y s2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1206 CLA0/Ls2/y s2 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1207 CLA0/Ls3/y s3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1208 CLA0/Ls3/y s3 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1209 vdd CLA0/y10/o CLA0/ign0/y vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1210 CLA0/ign0/y CLA0/y10/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1211 CLA0/ign0/y CLA0/y10/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1212 gnd CLA0/y10/o CLA0/ign0/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1213 vdd CLA0/y11/o CLA0/G21/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1214 CLA0/G21/a CLA0/y11/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1215 CLA0/G21/a CLA0/y11/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1216 gnd CLA0/y11/o CLA0/G21/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1217 vdd CLA0/y13/o CLA0/G32/c vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1218 CLA0/G32/c CLA0/y13/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1219 CLA0/G32/c CLA0/y13/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1220 gnd CLA0/y13/o CLA0/G32/c gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1221 vdd CLA0/y12/o CLA0/G32/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1222 CLA0/G32/a CLA0/y12/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1223 CLA0/G32/a CLA0/y12/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1224 gnd CLA0/y12/o CLA0/G32/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1225 vdd CLA0/x1b0/o CLA0/P10/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1226 CLA0/P10/b CLA0/x1b0/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1227 CLA0/P10/b CLA0/x1b0/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1228 gnd CLA0/x1b0/o CLA0/P10/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1229 vdd CLA1/x1b1/o CLA1/P21/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1230 CLA1/P21/b CLA1/x1b1/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1231 CLA1/P21/b CLA1/x1b1/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1232 gnd CLA1/x1b1/o CLA1/P21/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1233 CLA1/sc0/a_10_41# cinhi s4 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1234 gnd CLA1/ip0/y CLA1/sc0/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1235 CLA1/sc0/a_10_5# cinhi s4 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1236 vdd CLA1/P10/b CLA1/sc0/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1237 CLA1/sc1/a_10_41# CLA1/st1/i s5 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1238 gnd CLA1/ip1/y CLA1/sc1/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1239 CLA1/sc1/a_10_5# CLA1/st1/i s5 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1240 vdd CLA1/P21/b CLA1/sc1/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1241 vdd CLA1/x1b2/o CLA1/P32/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1242 CLA1/P32/b CLA1/x1b2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1243 CLA1/P32/b CLA1/x1b2/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1244 gnd CLA1/x1b2/o CLA1/P32/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1245 CLA1/sc2/a_10_41# CLA1/st2/i s6 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1246 gnd CLA1/P32/b CLA1/sc2/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1247 CLA1/sc2/a_10_5# CLA1/st2/i s6 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1248 vdd CLA1/ip2/y CLA1/sc2/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1249 CLA1/sc3/a_10_41# CLA1/st3/i s7 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1250 gnd CLA1/P32/a CLA1/sc3/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1251 CLA1/sc3/a_10_5# CLA1/st3/i s7 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1252 vdd CLA1/ip3/y CLA1/sc3/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1253 CLA1/ip0/y CLA1/ip0/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1254 CLA1/ip0/y CLA1/ip0/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1255 vdd CLA1/x1b3/o CLA1/P32/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1256 CLA1/P32/a CLA1/x1b3/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1257 CLA1/P32/a CLA1/x1b3/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1258 gnd CLA1/x1b3/o CLA1/P32/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1259 CLA1/ip1/y CLA1/ip1/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1260 CLA1/ip1/y CLA1/ip1/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1261 gnd bn5 CLA1/y11/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1262 CLA1/y11/o bn5 a5 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1263 CLA1/y11/o b5 a5 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1264 CLA1/c2_1/a_9_41# CLA1/P30/b CLA1/st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=8.424p ps=26.28u
M1265 CLA1/c2_1/a_9_41# CLA1/G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1266 CLA1/c2_1/a_18_5# cinhi CLA1/st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=3.078p ps=14.4u
M1267 gnd CLA1/P30/b CLA1/c2_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1268 CLA1/st2/i CLA1/G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1269 CLA1/st2/i cinhi CLA1/c2_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1270 CLA1/ip0/a b4 an4 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1271 CLA1/ip0/a bn4 an4 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1272 CLA1/ip2/y CLA1/ip2/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1273 CLA1/ip2/y CLA1/ip2/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1274 gnd bn4 CLA1/y10/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1275 CLA1/y10/o bn4 a4 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1276 CLA1/y10/o b4 a4 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1277 CLA1/ip1/a b5 an5 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1278 CLA1/ip1/a bn5 an5 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1279 CLA1/c2_2/a_9_41# CLA1/P30/b CLA1/st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=0 ps=0
M1280 CLA1/c2_2/a_9_41# CLA1/G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1281 CLA1/c2_2/a_18_5# cinhi CLA1/st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=0 ps=0
M1282 gnd CLA1/P30/b CLA1/c2_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1283 CLA1/st2/i CLA1/G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1284 CLA1/st2/i cinhi CLA1/c2_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1285 CLA1/ip0/a bn4 a4 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1286 CLA1/ip0/a b4 a4 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1287 gnd bn6 CLA1/y12/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1288 CLA1/y12/o bn6 a6 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1289 CLA1/y12/o b6 a6 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1290 CLA1/ip3/y CLA1/ip3/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1291 CLA1/ip3/y CLA1/ip3/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1292 CLA1/ip1/a bn5 a5 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1293 CLA1/ip1/a b5 a5 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1294 CLA1/ip2/a b6 an6 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1295 CLA1/ip2/a bn6 an6 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1296 gnd bn7 CLA1/y13/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1297 CLA1/y13/o bn7 a7 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1298 CLA1/y13/o b7 a7 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1299 CLA1/ip2/a bn6 a6 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1300 CLA1/ip2/a b6 a6 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1301 CLA1/ip3/a b7 an7 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1302 CLA1/ip3/a bn7 an7 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1303 CLA1/G30/a_9_41# CLA1/P32/y CLA1/c4/c vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=3.24p ps=9u
M1304 CLA1/G30/a_9_41# CLA1/G32/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1305 CLA1/G30/a_18_5# CLA1/G30/a CLA1/c4/c gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=1.053p ps=4.86u
M1306 gnd CLA1/P32/y CLA1/G30/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1307 CLA1/c4/c CLA1/G32/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1308 CLA1/c4/c CLA1/G30/a CLA1/G30/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1309 CLA1/ip3/a bn7 a7 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1310 CLA1/ip3/a b7 a7 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1311 vdd cinhi CLA1/c4/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=2.43p ps=9.9u
M1312 CLA1/c4/a cinhi vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1313 CLA1/c4/a cinhi gnd gnd CMOSN w=0.9u l=0.18u
+  ad=1.215p pd=6.3u as=0 ps=0
M1314 gnd cinhi CLA1/c4/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1315 CLA1/Lc4/y cout vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1316 CLA1/Lc4/y cout gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1317 CLA1/G32/a_9_41# CLA1/G32/a CLA1/G32/y vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1318 CLA1/G32/a_2_5# CLA1/P32/a CLA1/G32/y gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1319 CLA1/G32/y CLA1/G32/c vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1320 gnd CLA1/G32/c CLA1/G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1321 CLA1/G32/y CLA1/G32/a CLA1/G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1322 vdd CLA1/P32/a CLA1/G32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1323 CLA1/G21/a_9_41# CLA1/G21/a CLA1/G21/y vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1324 CLA1/G21/a_2_5# CLA1/P32/b CLA1/G21/y gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1325 CLA1/G21/y CLA1/G32/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1326 gnd CLA1/G32/a CLA1/G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1327 CLA1/G21/y CLA1/G21/a CLA1/G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1328 vdd CLA1/P32/b CLA1/G21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1329 CLA1/c4/a cinhi vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1330 CLA1/c4/a cinhi gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1331 vdd CLA1/P32/y CLA1/c4/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1332 CLA1/c4/b CLA1/P30/b vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1333 CLA1/c4/b CLA1/P32/y CLA1/P30/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1334 CLA1/P30/a_9_5# CLA1/P30/b gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1335 CLA1/P10/a_9_41# CLA1/P10/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1336 gnd CLA1/P21/b CLA1/P30/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1337 CLA1/P30/b CLA1/P10/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1338 CLA1/P30/b CLA1/P21/b CLA1/P10/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1339 CLA1/G10_1/a_9_41# CLA1/ign0/y CLA1/G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=4.86p ps=25.2u
M1340 CLA1/G10_1/a_2_5# CLA1/P21/b CLA1/G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=2.268p ps=9.72u
M1341 CLA1/G30/a CLA1/G21/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1342 gnd CLA1/G21/a CLA1/G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1343 CLA1/G30/a CLA1/ign0/y CLA1/G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1344 vdd CLA1/P21/b CLA1/G10_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1345 CLA1/P21/a_9_41# CLA1/P21/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1346 gnd CLA1/P32/b CLA1/P21/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1347 CLA1/P21/y CLA1/P21/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1348 CLA1/P21/y CLA1/P32/b CLA1/P21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1349 CLA1/P32/a_9_41# CLA1/P32/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1350 gnd CLA1/P32/a CLA1/P32/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1351 CLA1/P32/y CLA1/P32/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1352 CLA1/P32/y CLA1/P32/a CLA1/P32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1353 CLA1/G10_2/a_9_41# CLA1/ign0/y CLA1/G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1354 CLA1/G10_2/a_2_5# CLA1/P21/b CLA1/G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1355 CLA1/G30/a CLA1/G21/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1356 gnd CLA1/G21/a CLA1/G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1357 CLA1/G30/a CLA1/ign0/y CLA1/G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1358 vdd CLA1/P21/b CLA1/G10_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1359 s4 CLA1/P10/b cinhi gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1360 s4 CLA1/ip0/y cinhi vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1361 s5 CLA1/P21/b CLA1/st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=3.24p ps=14.4u
M1362 s5 CLA1/ip1/y CLA1/st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=6.804p ps=33.48u
M1363 CLA1/c3_1/a_9_41# CLA1/P21/y CLA1/st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=8.424p ps=26.28u
M1364 CLA1/c3_1/a_9_41# CLA1/G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1365 CLA1/c3_1/a_18_5# CLA1/st1/i CLA1/st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=3.078p ps=14.4u
M1366 gnd CLA1/P21/y CLA1/c3_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1367 CLA1/st3/i CLA1/G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1368 CLA1/st3/i CLA1/st1/i CLA1/c3_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1369 s6 CLA1/ip2/y CLA1/st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1370 s6 CLA1/P32/b CLA1/st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1371 CLA1/c3_2/a_9_41# CLA1/P21/y CLA1/st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=0 ps=0
M1372 CLA1/c3_2/a_9_41# CLA1/G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1373 CLA1/c3_2/a_18_5# CLA1/st1/i CLA1/st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=0 ps=0
M1374 gnd CLA1/P21/y CLA1/c3_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1375 CLA1/st3/i CLA1/G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1376 CLA1/st3/i CLA1/st1/i CLA1/c3_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1377 s7 CLA1/ip3/y CLA1/st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1378 s7 CLA1/P32/a CLA1/st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1379 CLA1/c1_1/a_9_41# CLA1/c4/a CLA1/st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1380 CLA1/c1_1/a_2_5# CLA1/P10/b CLA1/st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1381 CLA1/st1/i CLA1/ign0/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1382 gnd CLA1/ign0/y CLA1/c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1383 CLA1/st1/i CLA1/c4/a CLA1/c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1384 vdd CLA1/P10/b CLA1/c1_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1385 CLA1/c1_2/a_9_41# CLA1/c4/a CLA1/st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1386 CLA1/c1_2/a_2_5# CLA1/P10/b CLA1/st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1387 CLA1/st1/i CLA1/ign0/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1388 gnd CLA1/ign0/y CLA1/c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1389 CLA1/st1/i CLA1/c4/a CLA1/c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1390 vdd CLA1/P10/b CLA1/c1_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1391 CLA1/c4/a_9_41# CLA1/c4/a cout vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1392 CLA1/c4/a_2_5# CLA1/c4/b cout gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1393 cout CLA1/c4/c vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1394 gnd CLA1/c4/c CLA1/c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1395 cout CLA1/c4/a CLA1/c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1396 vdd CLA1/c4/b CLA1/c4/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1397 CLA1/x1b0/o b4 a4 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1398 CLA1/x1b0/o bn4 a4 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1399 CLA1/x1b1/o b5 a5 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1400 CLA1/x1b1/o bn5 a5 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1401 CLA1/x1b0/o bn4 an4 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1402 CLA1/x1b0/o b4 an4 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1403 CLA1/x1b1/o bn5 an5 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1404 CLA1/x1b1/o b5 an5 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1405 CLA1/x1b2/o b6 a6 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1406 CLA1/x1b2/o bn6 a6 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1407 CLA1/x1b2/o bn6 an6 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1408 CLA1/x1b2/o b6 an6 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1409 CLA1/x1b3/o b7 a7 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1410 CLA1/x1b3/o bn7 a7 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1411 CLA1/Ls0/y s4 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1412 CLA1/Ls0/y s4 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1413 CLA1/x1b3/o bn7 an7 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1414 CLA1/x1b3/o b7 an7 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1415 CLA1/Ls1/y s5 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1416 CLA1/Ls1/y s5 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1417 CLA1/Ls2/y s6 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1418 CLA1/Ls2/y s6 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1419 CLA1/Ls3/y s7 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1420 CLA1/Ls3/y s7 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1421 vdd CLA1/y10/o CLA1/ign0/y vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1422 CLA1/ign0/y CLA1/y10/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1423 CLA1/ign0/y CLA1/y10/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1424 gnd CLA1/y10/o CLA1/ign0/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1425 vdd CLA1/y11/o CLA1/G21/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1426 CLA1/G21/a CLA1/y11/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1427 CLA1/G21/a CLA1/y11/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1428 gnd CLA1/y11/o CLA1/G21/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1429 vdd CLA1/y13/o CLA1/G32/c vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1430 CLA1/G32/c CLA1/y13/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1431 CLA1/G32/c CLA1/y13/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1432 gnd CLA1/y13/o CLA1/G32/c gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1433 vdd CLA1/y12/o CLA1/G32/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1434 CLA1/G32/a CLA1/y12/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1435 CLA1/G32/a CLA1/y12/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1436 gnd CLA1/y12/o CLA1/G32/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1437 vdd CLA1/x1b0/o CLA1/P10/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1438 CLA1/P10/b CLA1/x1b0/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1439 CLA1/P10/b CLA1/x1b0/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1440 gnd CLA1/x1b0/o CLA1/P10/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
C0 CLA0/P32/a CLA0/G32/c 0.0992f
C1 CLA1/c4/a CLA1/c4/a_2_5# 0.00552f
C2 vdd an5 0.01989f
C3 coutlo CLA0/c4/a_2_5# 0.0151f
C4 CLA1/P32/b CLA1/c4/c 0
C5 CLA0/st3/i CLA0/ip3/y 0.05198f
C6 CLA0/sc3/a_10_41# vdd 0
C7 CLA0/P32/a a3 0.00184f
C8 a6 CLA1/x1b2/o 0.08671f
C9 gnd b7 0.0135f
C10 an7 b7 0.12188f
C11 CLA0/P30/b coutlo 0.04823f
C12 CLA0/G21/y CLA0/G21/a_2_5# 0.0132f
C13 bn6 CLA1/c4/c 0
C14 an2 CLA0/P32/b 0
C15 CLA1/P10/b CLA1/P32/y 0.00472f
C16 vdd CLA1/c4/a_9_41# 0
C17 gnd CLA1/c4/a 0.0537f
C18 gnd CLA1/P21/y 0.02845f
C19 CLA0/G21/y CLA0/c3_2/a_9_41# 0
C20 CLA0/P32/b CLA0/P21/b 0.05695f
C21 CLA0/sc2/a_10_41# CLA0/ip2/y 0
C22 gnd b6 0.04274f
C23 b2 CLA0/c4/c 0.01016f
C24 gnd CLA0/x1b0/o 0.01449f
C25 CLA1/G21/a CLA1/c4/c 0.01238f
C26 CLA1/P32/y CLA1/G30/a 0.11633f
C27 CLA1/st2/i CLA1/c2_1/a_9_41# 0.04838f
C28 CLA0/sc1/a_10_41# CLA0/G21/a 0.00142f
C29 CLA0/c4/a CLA0/c4/b 0.03756f
C30 s4 CLA1/P10/b 0.0178f
C31 vdd CLA1/G30/a_9_41# 0.00171f
C32 an6 CLA1/ip2/a 0.0824f
C33 CLA1/P10/b CLA1/ip0/y 0.19027f
C34 CLA0/ip1/y CLA0/ign0/y 0
C35 CLA0/G21/a bn3 0.00567f
C36 CLA0/st1/i CLA0/c3_2/a_9_41# 0.00713f
C37 bn0 gnd 0.01818f
C38 gnd CLA1/P30/b 0.05079f
C39 CLA0/c1_2/a_9_41# CLA0/P10/b 0
C40 a2 CLA0/P32/b 0.00977f
C41 CLA0/c4/a_9_41# CLA0/ign0/y 0
C42 CLA1/c4/b CLA1/ign0/y 0
C43 CLA0/st3/i s3 0.11764f
C44 CLA0/ip2/y CLA0/P32/b 0.22548f
C45 GATE/gn_2/a_9_5# coutlo 0
C46 b2 CLA0/G32/y 0.01116f
C47 CLA0/ip3/a a3 0.08391f
C48 CLA0/P32/a CLA0/G32/a 0.07656f
C49 vdd CLA1/Lc4/y 0.00892f
C50 CLA0/G10_1/a_9_41# CLA0/ign0/y 0
C51 CLA0/P32/a CLA0/G32/a_9_41# 0
C52 CLA0/G21/a CLA0/ign0/y 0.06409f
C53 b6 CLA1/c2_2/a_18_5# 0.0026f
C54 CLA1/st1/i CLA1/P10/a_9_41# 0
C55 CLA1/G30/a_18_5# CLA1/c4/c 0
C56 CLA0/G30/a CLA0/P32/y 0.11633f
C57 s4 CLA1/Ls2/y 0.019f
C58 CLA0/c2_1/a_18_5# b2 0.00614f
C59 CLA0/sc2/a_10_41# vdd 0
C60 CLA1/ip2/y cinhi 0.01127f
C61 CLA1/c2_2/a_18_5# CLA1/P30/b 0.00166f
C62 CLA0/sc1/a_10_41# CLA0/P21/b 0.00298f
C63 gnd CLA1/P30/a_9_5# 0
C64 a6 s6 0
C65 CLA1/G10_1/a_2_5# CLA1/P21/b 0.00561f
C66 CLA1/ip1/a an5 0.08539f
C67 CLA1/P32/a CLA1/y12/o 0.00562f
C68 vdd a5 0.03188f
C69 CLA1/c4/a_9_41# CLA1/c4/c 0
C70 bn4 a4 0.12703f
C71 CLA0/c4/a CLA0/P10/b 0.07257f
C72 vdd CLA0/P32/b 0.25355f
C73 CLA0/P30/b bn2 0.02368f
C74 b1 vdd 0.15028f
C75 cin CLA0/ip2/y 0.01127f
C76 bn7 CLA1/ip3/a 0.05042f
C77 vdd s0 0.05872f
C78 CLA0/G32/c CLA0/G32/a 0.00166f
C79 CLA1/G21/y CLA1/ip3/y 0
C80 CLA1/ign0/y CLA1/P10/b 0.16805f
C81 CLA1/G30/a_9_41# CLA1/c4/c 0.04462f
C82 vdd CLA1/c2_1/a_9_41# 0.00171f
C83 CLA0/P21/b CLA0/ign0/y 0.07534f
C84 CLA1/P32/y CLA1/G32/y 0.02199f
C85 CLA1/G10_2/a_9_41# CLA1/P21/b 0
C86 CLA1/ign0/y CLA1/G30/a 0.19338f
C87 CLA0/st2/i gnd 0.00555f
C88 an6 CLA1/P32/b 0
C89 CLA0/P32/y CLA0/st1/i 0.0046f
C90 a2 CLA0/ign0/y 0.03323f
C91 CLA0/c4/c CLA0/G30/a_18_5# 0
C92 CLA0/ip2/y CLA0/ign0/y 0
C93 CLA0/sc1/a_10_5# gnd 0
C94 an6 bn6 0.04462f
C95 gnd CLA0/c4/b 0.00699f
C96 CLA0/P32/b CLA0/c4/c 0
C97 GATE/gpd/g cinhi 0.15919f
C98 b1 CLA0/x1b1/o 0.022f
C99 CLA1/P32/a vdd 0.19087f
C100 CLA0/sc2/a_10_5# CLA0/ip2/y 0.0023f
C101 CLA1/x1b2/o s6 0.0052f
C102 bn1 CLA0/ip1/a 0.06319f
C103 vdd CLA0/sc1/a_10_41# 0
C104 cin vdd 0.27225f
C105 a6 b4 0.00992f
C106 CLA1/st2/i cinhi 0.12368f
C107 vdd bn4 0.24614f
C108 vdd bn3 0.23475f
C109 gnd CLA1/c3_1/a_18_5# 0
C110 a1 b1 0.14401f
C111 CLA1/x1b1/o CLA1/P21/b 0.02474f
C112 CLA1/c1_2/a_2_5# cinhi 0.00519f
C113 vdd CLA1/G10_2/a_9_41# 0
C114 CLA0/P32/b CLA0/G32/y 0.0089f
C115 CLA0/P30/b CLA0/Lc4/y 0
C116 CLA0/G32/a_9_41# CLA0/G32/a 0
C117 CLA1/G32/a_9_41# vdd 0
C118 CLA1/ip1/a a5 0.10775f
C119 CLA1/st2/i CLA1/c2_2/a_9_41# 0.05277f
C120 b3 CLA0/Ls3/y 0.01587f
C121 CLA0/G21/a_2_5# s3 0
C122 bn2 b2 0.5427f
C123 cinhi a4 0.00423f
C124 bn7 CLA1/Ls3/y 0.01679f
C125 CLA1/st1/i CLA1/c1_1/a_2_5# 0.0132f
C126 gnd CLA1/y13/o 0.0152f
C127 CLA0/ip0/y vdd 0.09494f
C128 vdd CLA0/ign0/y 0.32318f
C129 gnd CLA0/Ls1/y 0.01806f
C130 CLA1/c4/c CLA1/c2_1/a_9_41# 0
C131 CLA0/G21/a CLA0/c3_1/a_9_41# 0.00189f
C132 CLA0/G10_2/a_9_41# CLA0/ign0/y 0
C133 an1 CLA0/ip1/y 0.00255f
C134 CLA0/c2_2/a_9_41# CLA0/G30/a 0
C135 CLA1/c4/a CLA1/P32/y 0.03595f
C136 gnd CLA1/G32/a_2_5# 0.19287f
C137 b5 bn5 0.55317f
C138 cin CLA0/c4/c 0
C139 CLA0/st2/i CLA0/G30/a 0.08547f
C140 CLA1/sc3/a_10_41# CLA1/ip3/y 0
C141 gnd CLA1/Ls0/y 0.01784f
C142 b0 an2 0
C143 CLA0/sc0/a_10_41# s0 0
C144 b6 CLA1/P32/y 0.00549f
C145 vdd CLA1/x1b1/o 0.07616f
C146 gnd CLA0/P10/b 0.04039f
C147 CLA1/ign0/y CLA1/G32/y 0.00482f
C148 cout CLA1/P21/b 0.01803f
C149 CLA1/P32/y CLA1/P30/b 0.02645f
C150 CLA1/c3_2/a_18_5# CLA1/st3/i 0
C151 gnd a6 0
C152 CLA0/c1_2/a_9_41# CLA0/c4/a 0
C153 CLA1/P10/b CLA1/P32/b 0
C154 CLA1/ip1/y s5 0.02691f
C155 CLA0/st3/i CLA0/sc3/a_10_41# 0.01046f
C156 b0 a2 0.00992f
C157 CLA0/c4/c CLA0/ign0/y 0.01911f
C158 CLA1/c1_1/a_9_41# CLA1/P10/b 0
C159 CLA1/c1_2/a_9_41# CLA1/ign0/y 0
C160 CLA0/P32/a vdd 0.19087f
C161 vdd cinhi 0.30836f
C162 gnd CLA0/Ls2/y 0.01806f
C163 CLA0/P21/b CLA0/c3_1/a_9_41# 0
C164 CLA0/P10/a_9_41# CLA0/st1/i 0
C165 cin CLA0/c2_1/a_18_5# 0
C166 CLA1/G10_2/a_9_41# CLA1/c4/c 0
C167 a7 CLA1/ip3/a 0.08391f
C168 CLA1/G30/a bn6 0.00133f
C169 CLA1/y10/o a4 0.08963f
C170 CLA1/c4/b CLA1/c4/a_9_41# 0
C171 CLA1/G21/a_2_5# CLA1/G21/y 0.0132f
C172 CLA0/sc0/a_10_41# cin 0
C173 CLA1/G21/a_9_41# CLA1/G21/y 0.02621f
C174 vdd CLA1/c2_2/a_9_41# 0.00153f
C175 CLA0/G32/y CLA0/ign0/y 0.00482f
C176 gnd CLA1/x1b3/o 0.01631f
C177 an7 CLA1/x1b3/o 0.08048f
C178 CLA1/P21/y CLA1/c3_2/a_18_5# 0
C179 bn7 b7 0.55259f
C180 CLA0/ip1/y CLA0/G21/a 0
C181 CLA1/P30/a_9_5# CLA1/P32/y 0.00149f
C182 CLA1/G30/a CLA1/G21/a 0.04249f
C183 CLA1/sc3/a_10_41# CLA1/G21/y 0.00448f
C184 vdd cout 0.09841f
C185 gnd CLA1/st1/i 0.01373f
C186 CLA1/sc1/a_10_41# CLA1/G21/a 0.00142f
C187 CLA0/sc1/a_10_5# CLA0/st1/i 0
C188 bn2 CLA0/G30/a_18_5# 0.00484f
C189 gnd an0 0
C190 CLA1/x1b0/o bn4 0.03675f
C191 gnd CLA0/ip2/a 0.01087f
C192 CLA0/Ls0/y CLA0/P10/b 0.00177f
C193 CLA0/G21/a CLA0/G10_1/a_9_41# 0
C194 CLA0/st1/i CLA0/c4/b 0.00165f
C195 vdd CLA0/ip3/a 0.05441f
C196 CLA1/ip2/y CLA1/st2/i 0.04045f
C197 vdd CLA1/ip3/y 0.05526f
C198 gnd CLA1/x1b2/o 0.01287f
C199 b0 vdd 0.14093f
C200 GATE/gn_1/a_9_5# GATE/gpd/g 0.01601f
C201 cin CLA0/ip0/a 0.02234f
C202 bn2 CLA0/P32/b 0.02109f
C203 coutlo CLA0/ign0/y 0
C204 CLA1/c4/a CLA1/ign0/y 0.03225f
C205 vdd CLA0/G32/c 0.09897f
C206 b2 CLA0/y12/o 0.0131f
C207 gnd CLA0/Ls3/y 0.01784f
C208 CLA1/G30/a CLA1/G30/a_18_5# 0
C209 bn6 CLA1/c2_1/a_18_5# 0.00173f
C210 vdd a3 0.03456f
C211 CLA1/ign0/y b6 0.00862f
C212 b1 CLA0/y11/o 0.02823f
C213 vdd CLA1/y10/o 0.07034f
C214 vdd CLA0/c1_1/a_9_41# 0
C215 CLA0/P32/a CLA0/G32/y 0.12468f
C216 CLA0/ip1/y CLA0/P21/b 0.20841f
C217 vdd CLA0/c3_1/a_9_41# 0.00162f
C218 CLA1/ign0/y CLA1/P30/b 0.00474f
C219 CLA1/c4/a_9_41# CLA1/P10/b 0
C220 cinhi CLA1/c4/c 0
C221 gnd GATE/gsb/y 0.02891f
C222 CLA0/ip2/y CLA0/c2_2/a_18_5# 0.00241f
C223 CLA1/G32/c CLA1/G32/y 0.01477f
C224 CLA0/ip0/y CLA0/ip0/a 0.02139f
C225 CLA1/P32/b CLA1/G32/y 0.0089f
C226 b6 CLA1/ip2/a 0.03223f
C227 CLA1/P21/b s5 0.01943f
C228 CLA0/G10_1/a_9_41# CLA0/P21/b 0
C229 CLA1/G32/y bn6 0
C230 CLA0/y10/o CLA0/ign0/y 0.03187f
C231 CLA1/G10_1/a_9_41# CLA1/st1/i 0
C232 CLA0/G21/a CLA0/P21/b 0.16156f
C233 CLA1/ip1/y CLA1/P21/b 0.20841f
C234 an1 vdd 0.01989f
C235 cout CLA1/c4/c 0.02032f
C236 CLA1/c3_2/a_9_41# CLA1/G21/y 0
C237 CLA0/P32/y CLA0/c4/a_2_5# 0
C238 CLA1/G30/a_9_41# CLA1/G30/a 0.01968f
C239 s7 CLA1/sc3/a_10_5# 0.00369f
C240 cin bn2 0.01609f
C241 vdd CLA0/G32/a 0.14581f
C242 CLA0/st3/i CLA0/sc3/a_10_5# 0
C243 CLA0/st1/i CLA0/P10/b 0.12261f
C244 vdd CLA1/G21/y 0.20449f
C245 CLA0/P30/b CLA0/P32/y 0.02645f
C246 vdd CLA0/G32/a_9_41# 0
C247 CLA1/x1b0/o cinhi 0
C248 CLA0/st2/i s2 0.12953f
C249 bn4 CLA1/ip0/a 0.04402f
C250 bn4 an6 0.0213f
C251 vdd CLA1/y11/o 0.08551f
C252 CLA0/G32/y CLA0/G32/c 0.01477f
C253 CLA1/P32/y CLA1/P32/a_9_41# 0.02427f
C254 gnd s6 0.05414f
C255 CLA0/st3/i CLA0/c3_2/a_18_5# 0
C256 vdd CLA1/ip2/y 0.05217f
C257 vdd s5 0.05776f
C258 s6 CLA1/sc2/a_10_41# 0
C259 CLA1/G32/a CLA1/G32/y 0.0542f
C260 bn2 CLA0/ign0/y 0.01912f
C261 gnd b3 0.0135f
C262 vdd CLA0/ip1/y 0.09252f
C263 vdd CLA1/ip1/y 0.09252f
C264 an1 CLA0/x1b1/o 0.08055f
C265 vdd CLA0/c4/a_9_41# 0
C266 gnd CLA0/c4/a 0.0537f
C267 CLA1/c3_1/a_9_41# CLA1/st3/i 0.04909f
C268 a2 an2 0.01936f
C269 gnd CLA0/P21/y 0.02845f
C270 CLA0/ip2/y an2 0
C271 s4 CLA1/Ls0/y 0.01992f
C272 a7 b7 0.0692f
C273 CLA1/G21/a CLA1/st3/i 0.00941f
C274 CLA1/Ls0/y CLA1/ip0/y 0.02169f
C275 vdd CLA0/G10_1/a_9_41# 0
C276 gnd CLA1/c1_1/a_2_5# 0.19287f
C277 cinhi CLA1/sc0/a_10_5# 0.00125f
C278 a1 an1 0.00729f
C279 vdd CLA0/G21/a 0.25781f
C280 CLA0/P32/b CLA0/y12/o 0.00451f
C281 bn1 b1 0.55317f
C282 CLA1/G32/c b6 0.00685f
C283 CLA1/P21/y CLA1/P32/b 0.06738f
C284 b6 CLA1/P32/b 0.06725f
C285 CLA0/G21/a CLA0/G10_2/a_9_41# 0
C286 CLA1/c1_1/a_9_41# CLA1/c4/a 0
C287 gnd s7 0.03389f
C288 CLA0/G32/y CLA0/G32/a 0.0542f
C289 CLA1/G30/a CLA1/c2_1/a_9_41# 0.00845f
C290 b6 bn6 0.5427f
C291 CLA0/c3_1/a_18_5# CLA0/P21/y 0
C292 CLA0/G32/y CLA0/G32/a_9_41# 0.02938f
C293 CLA1/c3_1/a_9_41# CLA1/P21/y 0.00551f
C294 CLA0/ip2/y a2 0.00287f
C295 b0 CLA0/ip0/a 0.04229f
C296 gnd CLA1/sc3/a_10_5# 0
C297 b2 CLA0/P32/y 0.00549f
C298 CLA0/sc1/a_10_5# s1 0.00317f
C299 CLA1/G21/a_9_41# vdd 0
C300 CLA1/G30/a_9_41# CLA1/G32/y 0
C301 bn7 CLA1/y13/o 0.00433f
C302 gnd b4 0.01568f
C303 CLA1/P21/y CLA1/G21/a 0.00105f
C304 CLA0/c4/c CLA0/c4/a_9_41# 0
C305 b0 CLA0/y10/o 0.02918f
C306 GATE/gpd/g vdd 0.16187f
C307 cinhi CLA1/ip0/a 0.0244f
C308 CLA1/P30/b bn6 0.02368f
C309 CLA1/G30/a CLA1/G10_1/a_2_5# 0.0132f
C310 s2 CLA0/P10/b 0.06956f
C311 CLA0/P32/b CLA0/G21/a_2_5# 0.01323f
C312 vdd CLA1/sc3/a_10_41# 0
C313 vdd an2 0.03713f
C314 b5 an5 0.05929f
C315 vdd CLA1/st2/i 0.07681f
C316 a1 CLA0/ip1/y 0.00653f
C317 CLA0/c2_1/a_9_41# CLA0/G30/a 0.00845f
C318 CLA1/st1/i CLA1/P32/y 0.0046f
C319 cin CLA0/c1_2/a_2_5# 0.00519f
C320 CLA0/c4/c CLA0/G21/a 0.01238f
C321 CLA0/st3/i CLA0/P32/a 0.09985f
C322 vdd CLA0/P21/b 0.28127f
C323 CLA1/P10/b bn4 0.0175f
C324 CLA1/ign0/y CLA1/P32/a_9_41# 0
C325 CLA1/G32/a b6 0.00925f
C326 CLA0/P21/b CLA0/G10_2/a_9_41# 0
C327 vdd a4 0.02006f
C328 CLA0/P30/b CLA0/P10/a_9_41# 0.02846f
C329 CLA1/ip1/a CLA1/ip1/y 0.02119f
C330 CLA1/c4/b cinhi 0.00612f
C331 vdd CLA1/y12/o 0.06982f
C332 CLA1/P32/b CLA1/P21/a_9_41# 0
C333 CLA1/P32/y CLA1/P10/a_9_41# 0
C334 s2 CLA0/Ls2/y 0.01992f
C335 CLA0/st1/i CLA0/c1_2/a_9_41# 0.02671f
C336 b6 CLA1/G30/a_18_5# 0.00108f
C337 CLA1/G10_2/a_9_41# CLA1/G30/a 0.03142f
C338 a2 vdd 0.05523f
C339 CLA0/G30/a_9_41# CLA0/ign0/y 0
C340 s1 CLA0/Ls1/y 0.01844f
C341 CLA0/ip2/y vdd 0.05217f
C342 CLA0/c1_1/a_2_5# CLA0/P10/b 0.00526f
C343 CLA0/c1_2/a_2_5# CLA0/ign0/y 0
C344 CLA1/st1/i bn5 0.00283f
C345 gnd CLA1/c4/a_2_5# 0.19287f
C346 vdd CLA1/P21/b 0.28127f
C347 bn2 CLA0/G32/c 0.02767f
C348 CLA0/P30/b CLA0/c2_2/a_9_41# 0.00601f
C349 CLA0/P30/b CLA0/st2/i 0.0186f
C350 CLA0/c4/b CLA0/c4/a_2_5# 0.01546f
C351 coutlo CLA0/c4/a_9_41# 0.02637f
C352 a6 CLA1/ign0/y 0.03323f
C353 cinhi CLA1/sc0/a_10_41# 0
C354 CLA1/c4/a CLA1/c4/a_9_41# 0.00319f
C355 CLA1/c4/b cout 0.09078f
C356 CLA0/ign0/y CLA0/y12/o 0.0132f
C357 CLA1/G21/a CLA1/P21/a_9_41# 0.0011f
C358 gnd an7 0
C359 CLA0/c4/c CLA0/P21/b 0
C360 CLA0/x1b3/o b3 0.02306f
C361 CLA0/G21/y CLA0/G21/a_9_41# 0.02621f
C362 CLA0/P21/b CLA0/x1b1/o 0.02474f
C363 bn7 CLA1/x1b3/o 0.03875f
C364 CLA1/st1/i CLA1/c3_2/a_18_5# 0
C365 CLA0/P30/b CLA0/c4/b 0.04305f
C366 vdd CLA1/c3_2/a_9_41# 0.00171f
C367 a6 CLA1/ip2/a 0.08286f
C368 CLA0/G21/y CLA0/P21/y 0.03137f
C369 CLA1/st2/i CLA1/c4/c 0.00615f
C370 an4 bn4 0.05785f
C371 CLA0/st1/i CLA0/c4/a 0.14084f
C372 CLA0/st3/i CLA0/c3_1/a_9_41# 0.04909f
C373 CLA0/G30/a_18_5# CLA0/P32/y 0
C374 CLA1/P32/a CLA1/Ls3/y 0
C375 gnd CLA0/c3_1/a_18_5# 0
C376 CLA0/st1/i CLA0/P21/y 0.17158f
C377 b5 a5 0.14401f
C378 CLA1/P10/b cinhi 0.11037f
C379 gnd CLA1/c2_2/a_18_5# 0
C380 vdd CLA0/G10_2/a_9_41# 0
C381 a0 b0 0.18713f
C382 CLA1/st1/i CLA1/sc1/a_10_5# 0
C383 bn2 CLA0/G32/a 0.004f
C384 cout CLA1/Ls1/y 0.01752f
C385 CLA0/ip3/y CLA0/Ls3/y 0.02213f
C386 GATE/gpd/g coutlo 0.21683f
C387 CLA1/st1/i CLA1/ign0/y 0.06061f
C388 CLA1/P32/a CLA1/G32/y 0.12468f
C389 CLA0/P32/b CLA0/P32/y 0.04376f
C390 CLA1/G30/a cinhi 0.07969f
C391 CLA0/P32/a CLA0/y12/o 0.00562f
C392 CLA1/P10/b CLA1/c2_2/a_9_41# 0
C393 CLA0/c2_2/a_18_5# bn2 0
C394 s4 s6 0.07691f
C395 CLA1/Lc4/y CLA1/P30/b 0
C396 CLA1/P21/b CLA1/c4/c 0
C397 cout CLA1/P10/b 0
C398 CLA1/G32/c CLA1/y13/o 0.02492f
C399 CLA1/G30/a CLA1/c2_2/a_9_41# 0
C400 CLA0/P21/b coutlo 0.01803f
C401 CLA0/st2/i b2 0.00481f
C402 an6 CLA1/ip2/y 0
C403 CLA1/Ls2/y cinhi 0.02169f
C404 CLA1/ign0/y CLA1/P10/a_9_41# 0
C405 CLA0/P21/a_9_41# CLA0/P21/y 0.02413f
C406 CLA1/G32/a_9_41# CLA1/G32/y 0.02938f
C407 a7 CLA1/y13/o 0.08056f
C408 CLA1/P32/a_9_41# CLA1/P32/b 0
C409 gnd CLA0/Ls0/y 0.01784f
C410 CLA0/P30/b CLA0/P10/b 0.05088f
C411 vdd CLA0/c4/c 0.11133f
C412 gnd CLA0/G30/a 0.01463f
C413 vdd CLA0/x1b1/o 0.07739f
C414 CLA1/y13/o bn6 0
C415 CLA1/x1b0/o a4 0.11281f
C416 CLA1/G32/c CLA1/G32/a_2_5# 0
C417 s3 CLA0/Ls3/y 0.01992f
C418 CLA0/c4/c CLA0/G10_2/a_9_41# 0
C419 CLA1/P32/b CLA1/G32/a_2_5# 0.00222f
C420 a1 vdd 0.03188f
C421 CLA1/P32/a CLA1/st3/i 0.09985f
C422 CLA0/y13/o b3 0
C423 cinhi CLA1/c2_1/a_18_5# 0
C424 CLA1/ip3/a CLA1/ip3/y 0.02759f
C425 cin CLA0/P32/y 0.0884f
C426 vdd CLA0/G32/y 0.12767f
C427 an4 cinhi 0.00314f
C428 vdd CLA1/c4/c 0.11133f
C429 CLA0/G32/c CLA0/y12/o 0.00475f
C430 a6 CLA1/P32/b 0.00977f
C431 CLA0/G21/a CLA0/y11/o 0.03388f
C432 CLA1/ip1/a vdd 0.0525f
C433 CLA1/P30/b CLA1/c2_1/a_9_41# 0.00551f
C434 CLA1/P32/a b7 0.01662f
C435 a6 bn6 0.12367f
C436 a2 CLA0/y10/o 0
C437 CLA0/ip3/y b3 0.05753f
C438 CLA0/st3/i CLA0/G21/a 0.00941f
C439 gnd CLA0/G21/y 0.01002f
C440 gnd CLA0/x1b3/o 0.01631f
C441 simd GATE/gsb/y 0.04302f
C442 CLA0/sc0/a_10_41# vdd 0
C443 gnd CLA1/G10_2/a_2_5# 0.19287f
C444 CLA0/P32/y CLA0/ign0/y 0.00551f
C445 CLA1/P32/a b6 0.04936f
C446 vdd coutlo 0.1935f
C447 CLA1/G32/a CLA1/G32/a_2_5# 0.00921f
C448 bn2 an2 0.04462f
C449 s6 CLA1/ign0/y 0
C450 a1 CLA0/x1b1/o 0.08789f
C451 gnd CLA0/st1/i 0.01373f
C452 CLA1/x1b3/o CLA1/P32/b 0.0085f
C453 CLA1/Ls1/y s5 0.01844f
C454 a7 CLA1/x1b3/o 0.08239f
C455 vdd CLA1/x1b0/o 0.07841f
C456 CLA0/c4/c CLA0/G32/y 0.04145f
C457 cin bn0 0
C458 bn1 an1 0.08434f
C459 b5 CLA1/x1b1/o 0.022f
C460 gnd CLA0/x1b2/o 0.01287f
C461 CLA1/st1/i CLA1/P32/b 0.0015f
C462 CLA0/sc2/a_10_41# CLA0/st2/i 0.01208f
C463 CLA0/y12/o CLA0/G32/a 0.03681f
C464 CLA1/c1_2/a_9_41# cinhi 0
C465 CLA0/c1_1/a_2_5# CLA0/c4/a 0.00559f
C466 CLA1/c4/a_2_5# CLA1/P32/y 0
C467 CLA1/P10/b CLA1/ip2/y 0.00417f
C468 CLA1/ip0/a a4 0.08102f
C469 bn2 a2 0.12367f
C470 CLA0/ip0/a vdd 0.05421f
C471 CLA1/st1/i CLA1/c1_1/a_9_41# 0.02672f
C472 CLA1/Ls3/y CLA1/ip3/y 0.02213f
C473 CLA0/ip2/y bn2 0.09531f
C474 CLA0/c3_1/a_18_5# CLA0/st1/i 0
C475 CLA1/c3_1/a_9_41# CLA1/st1/i 0.00745f
C476 CLA1/x1b2/o CLA1/P32/b 0.08616f
C477 CLA1/G30/a CLA1/ip2/y 0.0017f
C478 CLA1/G30/a s5 0.02591f
C479 CLA1/c1_1/a_2_5# CLA1/ign0/y 0
C480 vdd CLA0/y10/o 0.07034f
C481 gnd CLA1/P32/y 0.03037f
C482 CLA0/st2/i CLA0/P32/b 0.06968f
C483 CLA1/st1/i CLA1/G21/a 0.00503f
C484 CLA1/x1b2/o bn6 0.04073f
C485 CLA0/c4/c coutlo 0.02032f
C486 CLA0/P32/a CLA0/P32/y 0.07976f
C487 CLA1/sc1/a_10_41# s5 0
C488 s1 CLA0/P21/y 0.0259f
C489 CLA0/P30/a_9_5# CLA0/P32/y 0.00149f
C490 CLA0/G21/a_2_5# CLA0/G32/a 0
C491 CLA1/x1b3/o CLA1/G32/a 0.00558f
C492 bn1 CLA0/ip1/y 0.03114f
C493 gnd s4 0.03628f
C494 gnd CLA1/ip0/y 0.02944f
C495 gnd bn5 0.01401f
C496 CLA1/c4/a cinhi 0.11481f
C497 CLA0/G30/a CLA0/st1/i 0.01413f
C498 gnd CLA0/y13/o 0.0152f
C499 b2 CLA0/ip2/a 0.03223f
C500 bn2 vdd 0.2561f
C501 b6 cinhi 0.00618f
C502 a0 a2 0.02336f
C503 vdd CLA1/ip0/a 0.05421f
C504 vdd an6 0.03713f
C505 cin CLA0/c2_2/a_9_41# 0.00556f
C506 vdd CLA0/y11/o 0.08551f
C507 CLA1/st3/i CLA1/ip3/y 0.05198f
C508 gnd s2 0.05414f
C509 gnd CLA1/c3_2/a_18_5# 0
C510 cin CLA0/st2/i 0.12368f
C511 CLA0/P30/b CLA0/c2_1/a_9_41# 0.00551f
C512 CLA1/P30/b cinhi 0.16592f
C513 CLA0/c4/a CLA0/c4/a_2_5# 0.00552f
C514 CLA1/c4/a cout 0.08992f
C515 CLA0/sc2/a_10_41# CLA0/P10/b 0
C516 CLA1/P10/b CLA1/st2/i 0.00444f
C517 CLA0/P10/a_9_41# CLA0/ign0/y 0
C518 CLA1/st1/i CLA1/c4/a_9_41# 0
C519 CLA0/ip3/y gnd 0.03616f
C520 CLA0/st3/i vdd 0.08945f
C521 CLA1/G21/y CLA1/G32/y 0.0262f
C522 gnd bn7 0.01326f
C523 s6 CLA1/P32/b 0.01368f
C524 CLA0/G21/a CLA0/G21/a_2_5# 0.00526f
C525 an3 b3 0.12188f
C526 bn7 an7 0.06161f
C527 s6 CLA1/sc2/a_10_5# 0
C528 CLA0/P30/b CLA0/c4/a 0
C529 cin CLA0/c4/b 0.00612f
C530 CLA1/c1_2/a_2_5# CLA1/P10/b 0.00526f
C531 b7 CLA1/ip3/y 0.05753f
C532 CLA1/P30/b CLA1/c2_2/a_9_41# 0.00601f
C533 CLA1/G30/a CLA1/st2/i 0.08547f
C534 vdd CLA1/c4/b 0.06138f
C535 s6 bn6 0.00494f
C536 CLA1/P10/b a4 0
C537 CLA0/c2_2/a_9_41# CLA0/ign0/y 0
C538 CLA0/P32/b CLA0/P10/b 0
C539 CLA0/G21/a CLA0/c3_2/a_9_41# 0.00167f
C540 CLA0/G21/y CLA0/st1/i 0.08076f
C541 cout CLA1/P30/b 0.04823f
C542 CLA0/st2/i CLA0/ign0/y 0
C543 gnd CLA1/sc1/a_10_5# 0
C544 bn2 CLA0/c4/c 0
C545 gnd CLA1/ign0/y 0.04013f
C546 b0 CLA0/x1b0/o 0.02328f
C547 gnd CLA0/c1_1/a_2_5# 0.19287f
C548 s0 CLA0/P10/b 0.0178f
C549 a0 vdd 0.02006f
C550 CLA1/ign0/y CLA1/sc2/a_10_41# 0
C551 CLA0/sc2/a_10_5# CLA0/st2/i 0
C552 CLA1/P10/b CLA1/P21/b 0.05314f
C553 CLA0/c4/b CLA0/ign0/y 0
C554 bn0 b0 0.4929f
C555 vdd CLA1/sc0/a_10_41# 0
C556 a2 CLA0/y12/o 0.08467f
C557 gnd s3 0.03389f
C558 CLA0/P32/b CLA0/P32/a_9_41# 0
C559 CLA1/P32/a CLA1/P32/a_9_41# 0
C560 bn2 CLA0/G32/y 0
C561 vdd CLA0/Lc4/y 0.00892f
C562 gnd s1 0.04068f
C563 CLA1/G30/a CLA1/P21/b 0.11091f
C564 gnd CLA1/ip2/a 0.01087f
C565 a1 CLA0/y11/o 0.0891f
C566 b5 CLA1/G21/y 0.00283f
C567 CLA1/G21/y CLA1/st3/i 0.20109f
C568 gnd CLA0/ip1/a 0.01239f
C569 CLA1/sc1/a_10_41# CLA1/P21/b 0.00298f
C570 vdd CLA1/Ls1/y 0.00868f
C571 b5 CLA1/y11/o 0.02823f
C572 s0 CLA0/Ls2/y 0.019f
C573 CLA1/P32/a CLA1/G32/a_2_5# 0.0153f
C574 CLA1/st2/i CLA1/c2_1/a_18_5# 0
C575 CLA0/c2_1/a_18_5# bn2 0.00173f
C576 gnd simd 0.00525f
C577 CLA0/P21/a_9_41# CLA0/st1/i 0
C578 cin CLA0/P10/b 0.10784f
C579 gnd CLA0/G32/a_2_5# 0.19287f
C580 vdd CLA0/G30/a_9_41# 0.00171f
C581 vdd CLA1/P10/b 0.29537f
C582 an4 a4 0.02251f
C583 b5 CLA1/ip1/y 0.03238f
C584 s7 CLA1/G21/a 0.02052f
C585 CLA0/ip2/a CLA0/P32/b 0.01585f
C586 CLA1/P21/y CLA1/G21/y 0.03137f
C587 CLA1/G10_1/a_9_41# CLA1/ign0/y 0
C588 CLA1/c4/b CLA1/c4/c 0.07327f
C589 vdd CLA1/G30/a 0.29332f
C590 bn1 vdd 0.2514f
C591 CLA0/P30/a_9_5# CLA0/c4/b 0.02228f
C592 vdd CLA0/y12/o 0.06982f
C593 a6 bn4 0.03087f
C594 vdd CLA1/ip3/a 0.05441f
C595 CLA1/x1b0/o an6 0
C596 vdd CLA1/sc1/a_10_41# 0
C597 CLA0/ip0/y CLA0/P10/b 0.19027f
C598 CLA1/P21/y s5 0.0259f
C599 cin CLA0/Ls2/y 0.02169f
C600 CLA0/ign0/y CLA0/P10/b 0.16805f
C601 gnd CLA0/c4/a_2_5# 0.19287f
C602 b6 CLA1/ip2/y 0.06175f
C603 vdd CLA1/Ls2/y 0.00859f
C604 CLA1/P32/a CLA1/x1b3/o 0.04953f
C605 CLA0/P30/b gnd 0.05079f
C606 CLA1/P30/b CLA1/ip2/y 0.00149f
C607 s1 CLA0/G30/a 0.02591f
C608 gnd CLA0/G10_1/a_2_5# 0.18247f
C609 CLA0/G30/a_9_41# CLA0/c4/c 0.04462f
C610 CLA0/ip3/y CLA0/G21/y 0
C611 gnd an3 0
C612 CLA0/P32/a_9_41# CLA0/ign0/y 0
C613 gnd CLA1/G32/c 0.0332f
C614 CLA1/sc3/a_10_41# CLA1/st3/i 0.01046f
C615 gnd a7 0
C616 gnd CLA1/sc2/a_10_5# 0
C617 gnd CLA1/P32/b 0.06187f
C618 cin an0 0.00104f
C619 bn1 CLA0/x1b1/o 0.04881f
C620 vdd CLA0/c3_2/a_9_41# 0.00171f
C621 CLA0/x1b2/o s2 0.0052f
C622 vdd an4 0.03907f
C623 CLA1/G10_2/a_9_41# CLA1/st1/i 0
C624 s4 CLA1/ip0/y 0.02523f
C625 CLA0/G30/a_9_41# CLA0/G32/y 0
C626 gnd bn6 0.03871f
C627 CLA0/Lc4/y coutlo 0.01878f
C628 GATE/gn_2/a_9_5# gnd 0
C629 CLA1/P10/b CLA1/c4/c 0.00187f
C630 bn1 a1 0.18001f
C631 CLA1/G10_2/a_2_5# CLA1/ign0/y 0.00526f
C632 CLA0/P21/b CLA0/P32/y 0.00467f
C633 vdd CLA1/Ls3/y 0.00843f
C634 gnd CLA1/G21/a 0.03681f
C635 CLA1/G30/a CLA1/c4/c 0.12857f
C636 bn3 CLA0/Ls3/y 0.01679f
C637 CLA0/G21/y s3 0.04361f
C638 CLA0/st1/i CLA0/c1_1/a_2_5# 0.0132f
C639 a0 CLA0/ip0/a 0.08102f
C640 vdd CLA1/G32/y 0.12767f
C641 a0 CLA0/y10/o 0.08963f
C642 an2 CLA0/x1b0/o 0
C643 CLA0/P32/a CLA0/P32/a_9_41# 0
C644 CLA1/c2_2/a_18_5# bn6 0
C645 s1 CLA0/st1/i 0.12674f
C646 b6 CLA1/st2/i 0.00481f
C647 CLA1/c1_2/a_2_5# CLA1/c4/a 0.00576f
C648 gnd CLA1/G32/a 0.03489f
C649 CLA0/P32/b CLA0/G21/a_9_41# 0
C650 b2 gnd 0.04274f
C651 CLA0/P30/b CLA0/G30/a 0.02812f
C652 CLA1/x1b0/o CLA1/P10/b 0.02478f
C653 bn0 an2 0.0213f
C654 cin CLA0/c1_2/a_9_41# 0
C655 CLA0/G30/a CLA0/G10_1/a_2_5# 0.0132f
C656 gnd CLA1/G30/a_18_5# 0
C657 CLA1/P30/b CLA1/st2/i 0.0186f
C658 CLA0/P32/b CLA0/P21/y 0.06738f
C659 CLA0/st2/i CLA0/c2_2/a_18_5# 0
C660 CLA1/ign0/y CLA1/P32/y 0.00551f
C661 vdd CLA1/c1_2/a_9_41# 0
C662 b0 CLA0/P10/b 0.00112f
C663 CLA1/y12/o b6 0.0131f
C664 gnd an5 0
C665 a2 CLA0/x1b0/o 0
C666 CLA1/c4/a CLA1/P21/b 0.07547f
C667 CLA1/c3_2/a_9_41# CLA1/st3/i 0.04909f
C668 CLA1/st1/i cinhi 0.01682f
C669 CLA1/P21/y CLA1/P21/b 0.07602f
C670 s4 CLA1/ign0/y 0
C671 b5 vdd 0.14966f
C672 vdd CLA1/st3/i 0.08945f
C673 bn0 a2 0.03087f
C674 CLA1/G10_1/a_9_41# CLA1/G21/a 0
C675 CLA0/sc1/a_10_5# CLA0/ip1/y 0
C676 CLA0/c1_1/a_9_41# CLA0/P10/b 0
C677 vdd CLA0/P32/y 0.10443f
C678 CLA0/c1_2/a_9_41# CLA0/ign0/y 0
C679 cin CLA0/c2_1/a_9_41# 0.00556f
C680 CLA1/P30/b CLA1/P21/b 0.06717f
C681 CLA0/c4/b CLA0/c4/a_9_41# 0
C682 a6 CLA1/y10/o 0
C683 CLA0/P32/a CLA0/Ls3/y 0
C684 CLA1/st1/i cout 0.03391f
C685 vdd b7 0.14064f
C686 an3 CLA0/x1b3/o 0.08048f
C687 CLA0/P21/y CLA0/c3_2/a_18_5# 0
C688 bn3 b3 0.55259f
C689 CLA1/P21/y CLA1/c3_2/a_9_41# 0.00551f
C690 cin CLA0/c4/a 0.11481f
C691 CLA1/G32/y CLA1/c4/c 0.04145f
C692 gnd CLA0/G10_2/a_2_5# 0.19287f
C693 CLA0/P30/b CLA0/st1/i 0.00751f
C694 vdd CLA1/c4/a 0.16258f
C695 an4 CLA1/x1b0/o 0.08391f
C696 vdd CLA1/P21/y 0.0968f
C697 CLA0/c2_1/a_9_41# CLA0/ign0/y 0
C698 vdd b6 0.14065f
C699 b2 CLA0/G30/a 0.00518f
C700 vdd CLA0/x1b0/o 0.07841f
C701 gnd CLA1/Lc4/y 0.01784f
C702 CLA0/P10/a_9_41# CLA0/P21/b 0
C703 b0 an0 0.04968f
C704 CLA1/P32/a s7 0.05508f
C705 CLA0/c4/c CLA0/P32/y 0.01137f
C706 CLA0/sc0/a_10_5# gnd 0
C707 CLA1/P10/b CLA1/ip0/a 0
C708 bn0 vdd 0.24614f
C709 vdd CLA1/P30/b 0.13236f
C710 CLA1/P21/a_9_41# CLA1/P21/b 0.00227f
C711 CLA0/c4/a CLA0/ign0/y 0.03225f
C712 bn2 CLA0/y12/o 0.00527f
C713 CLA1/P32/a CLA1/sc3/a_10_5# 0.00746f
C714 CLA0/ip3/y s3 0.03744f
C715 gnd CLA0/G30/a_18_5# 0
C716 bn1 CLA0/y11/o 0.00593f
C717 CLA1/G10_2/a_2_5# CLA1/G21/a 0
C718 gnd a5 0
C719 CLA0/G32/y CLA0/P32/y 0.02199f
C720 a6 CLA1/ip2/y 0.00287f
C721 bn4 b4 0.4929f
C722 CLA0/c4/a_9_41# CLA0/P10/b 0
C723 CLA1/c4/b CLA1/P10/b 0
C724 b5 CLA1/ip1/a 0.04344f
C725 b1 gnd 0.01525f
C726 gnd CLA0/P32/b 0.06187f
C727 s6 cinhi 0.00564f
C728 CLA0/st2/i CLA0/ip2/y 0.04045f
C729 gnd s0 0.03628f
C730 CLA1/P32/y CLA1/P32/b 0.04376f
C731 vdd CLA1/P21/a_9_41# 0
C732 CLA0/P32/a b3 0.01662f
C733 CLA1/P32/y bn6 0
C734 CLA0/G30/a CLA0/G10_2/a_2_5# 0.0132f
C735 CLA1/st1/i CLA1/G21/y 0.08076f
C736 CLA1/P10/b CLA1/sc0/a_10_41# 0.00299f
C737 CLA1/c4/a CLA1/c4/c 0.03383f
C738 CLA0/P32/y coutlo 0.00476f
C739 CLA0/sc3/a_10_5# gnd 0
C740 gnd CLA1/G10_1/a_2_5# 0.18247f
C741 vdd CLA0/P10/a_9_41# 0
C742 CLA0/sc3/a_10_41# CLA0/G21/y 0.00448f
C743 an4 an6 0.04726f
C744 b6 CLA1/c4/c 0.01016f
C745 an4 CLA1/ip0/a 0.08386f
C746 b2 CLA0/x1b2/o 0.02956f
C747 CLA1/st1/i s5 0.12674f
C748 gnd CLA0/c3_2/a_18_5# 0
C749 CLA0/st3/i CLA0/c3_2/a_9_41# 0.04909f
C750 CLA1/P30/b CLA1/c4/c 0.0082f
C751 CLA1/P32/a gnd 0.04536f
C752 CLA0/c2_2/a_9_41# vdd 0.00153f
C753 CLA1/P32/a an7 0.00108f
C754 CLA1/st1/i CLA1/ip1/y 0.08199f
C755 CLA0/st2/i vdd 0.07681f
C756 cin gnd 0.04503f
C757 CLA0/G30/a CLA0/G30/a_18_5# 0
C758 gnd bn4 0.01915f
C759 CLA0/ip3/y an3 0
C760 CLA0/ip3/a b3 0.10687f
C761 gnd bn3 0.01326f
C762 CLA0/P21/b CLA0/P10/b 0.05314f
C763 CLA1/P32/y CLA1/G30/a_18_5# 0
C764 vdd CLA0/c4/b 0.06138f
C765 b4 cinhi 0.03001f
C766 CLA0/c4/c CLA0/P10/a_9_41# 0
C767 s0 CLA0/Ls0/y 0.01992f
C768 a3 b3 0.0692f
C769 a7 bn7 0.07331f
C770 gnd CLA0/ign0/y 0.04013f
C771 CLA0/ip0/y gnd 0.02944f
C772 a6 a4 0.02336f
C773 CLA0/ip2/y CLA0/P10/b 0.00417f
C774 a6 CLA1/y12/o 0.08467f
C775 CLA1/ign0/y CLA1/G32/c 0.00725f
C776 CLA1/Ls2/y CLA1/P10/b 0.00236f
C777 CLA0/c1_1/a_9_41# CLA0/c4/a 0
C778 CLA0/sc2/a_10_5# gnd 0
C779 CLA1/ign0/y CLA1/P32/b 0.02768f
C780 CLA0/st2/i CLA0/c4/c 0.00615f
C781 bn7 CLA1/G21/a 0.00567f
C782 s1 CLA0/G10_1/a_2_5# 0.01008f
C783 s7 CLA1/ip3/y 0.03744f
C784 gnd CLA1/x1b1/o 0.01732f
C785 CLA0/c3_1/a_9_41# CLA0/P21/y 0.00551f
C786 bn0 CLA0/ip0/a 0.04402f
C787 CLA1/ign0/y bn6 0.01912f
C788 vdd CLA1/y13/o 0.07033f
C789 bn2 CLA0/P32/y 0
C790 CLA1/c1_1/a_9_41# CLA1/ign0/y 0
C791 vdd CLA1/P32/a_9_41# 0
C792 CLA1/G30/a_9_41# CLA1/P32/y 0.00728f
C793 b2 s2 0.01221f
C794 vdd CLA0/Ls1/y 0.00868f
C795 CLA1/sc3/a_10_5# CLA1/ip3/y 0
C796 an5 bn5 0.08434f
C797 CLA0/c4/c CLA0/c4/b 0.07327f
C798 bn0 CLA0/y10/o 0.00662f
C799 an2 an0 0.04726f
C800 CLA1/c4/a_2_5# cinhi 0.00148f
C801 an2 CLA0/ip2/a 0.0824f
C802 CLA1/P32/b CLA1/ip2/a 0.01585f
C803 CLA0/P32/b CLA0/x1b3/o 0.0085f
C804 b1 CLA0/G21/y 0.00283f
C805 CLA0/P32/b CLA0/G21/y 0.04903f
C806 CLA1/ign0/y CLA1/G21/a 0.06409f
C807 CLA1/st1/i CLA1/c1_2/a_2_5# 0.0132f
C808 cin CLA0/G30/a 0.07969f
C809 an4 CLA1/P10/b 0.04027f
C810 vdd CLA1/Ls0/y 0.00888f
C811 s6 CLA1/ip2/y 0.00589f
C812 CLA1/ip2/a bn6 0.05201f
C813 CLA0/P32/b CLA0/st1/i 0.0015f
C814 CLA0/P32/a gnd 0.04536f
C815 vdd CLA0/P10/b 0.29537f
C816 gnd cinhi 0.08629f
C817 CLA1/y10/o b4 0.02918f
C818 gnd CLA0/P30/a_9_5# 0
C819 CLA0/st2/i CLA0/c2_1/a_18_5# 0
C820 cinhi CLA1/sc2/a_10_41# 0
C821 cout CLA1/c4/a_2_5# 0.0151f
C822 a2 an0 0.00865f
C823 vdd a6 0.05523f
C824 CLA0/sc3/a_10_41# CLA0/ip3/y 0
C825 a2 CLA0/ip2/a 0.08286f
C826 GATE/gpd/g GATE/gsb/y 0.09057f
C827 CLA0/ip0/y CLA0/Ls0/y 0.02169f
C828 CLA0/P32/b CLA0/x1b2/o 0.08616f
C829 CLA1/st1/i CLA1/P21/b 0.07932f
C830 CLA0/ip2/y CLA0/ip2/a 0.04521f
C831 b6 an6 0.06581f
C832 CLA0/G30/a CLA0/ign0/y 0.19338f
C833 vdd CLA0/P32/a_9_41# 0
C834 gnd cout 0.01789f
C835 vdd CLA0/Ls2/y 0.00859f
C836 s7 CLA1/G21/y 0.04361f
C837 CLA0/P32/b CLA0/P21/a_9_41# 0
C838 CLA1/G30/a CLA1/G32/y 0.04039f
C839 CLA1/c2_2/a_18_5# cinhi 0
C840 CLA0/c4/a CLA0/c4/a_9_41# 0.00319f
C841 CLA0/c4/b coutlo 0.09078f
C842 CLA1/P10/a_9_41# CLA1/P21/b 0
C843 CLA1/c4/a CLA1/c4/b 0.03756f
C844 CLA0/ip3/a gnd 0.00994f
C845 vdd CLA1/x1b3/o 0.0772f
C846 CLA0/c4/c CLA0/P10/b 0.00187f
C847 CLA0/G21/a CLA0/G21/a_9_41# 0.00604f
C848 bn3 CLA0/x1b3/o 0.03875f
C849 CLA0/st1/i CLA0/c3_2/a_18_5# 0
C850 b0 gnd 0.01423f
C851 CLA1/st1/i CLA1/c3_2/a_9_41# 0.00713f
C852 gnd CLA1/ip3/y 0.03616f
C853 an7 CLA1/ip3/y 0
C854 CLA1/c1_2/a_9_41# CLA1/P10/b 0
C855 CLA1/P32/y CLA1/c2_1/a_9_41# 0.00142f
C856 CLA1/c4/a_9_41# CLA1/ign0/y 0
C857 CLA0/sc1/a_10_41# CLA0/st1/i 0.00708f
C858 cin CLA0/st1/i 0.01682f
C859 gnd CLA0/G32/c 0.0332f
C860 CLA0/sc3/a_10_41# s3 0
C861 vdd CLA1/st1/i 0.2778f
C862 b2 CLA0/G32/a_2_5# 0.00188f
C863 CLA0/G21/a CLA0/P21/y 0.00105f
C864 gnd a3 0
C865 CLA1/c4/b CLA1/P30/b 0.04305f
C866 a5 bn5 0.18001f
C867 vdd an0 0.03907f
C868 vdd CLA0/ip2/a 0.05395f
C869 CLA1/G32/c CLA1/P32/b 0.03146f
C870 CLA1/G30/a_9_41# CLA1/ign0/y 0
C871 gnd CLA1/y10/o 0.01562f
C872 a0 CLA0/x1b0/o 0.11281f
C873 CLA0/sc2/a_10_41# s2 0
C874 s6 CLA1/st2/i 0.12953f
C875 CLA0/G30/a_9_41# CLA0/P32/y 0.00728f
C876 CLA1/P32/b CLA1/sc2/a_10_5# 0
C877 vdd CLA1/x1b2/o 0.0772f
C878 CLA1/G32/c bn6 0.02767f
C879 coutlo CLA0/Ls1/y 0.01859f
C880 bn0 a0 0.12703f
C881 vdd CLA1/P10/a_9_41# 0
C882 vdd CLA0/Ls3/y 0.00843f
C883 CLA1/P32/b bn6 0.02109f
C884 CLA0/st1/i CLA0/ign0/y 0.06061f
C885 CLA1/P32/a CLA1/P32/y 0.07976f
C886 CLA0/P32/b s2 0.01368f
C887 CLA0/G32/y CLA0/P32/a_9_41# 0.00223f
C888 CLA0/sc0/a_10_41# CLA0/P10/b 0.00299f
C889 s1 CLA0/G10_2/a_2_5# 0.01009f
C890 CLA1/P32/b CLA1/G21/a 0.04705f
C891 s0 s2 0.07691f
C892 CLA1/c4/b CLA1/P30/a_9_5# 0.02228f
C893 an1 gnd 0
C894 CLA1/G21/a_2_5# s7 0
C895 coutlo CLA0/P10/b 0
C896 CLA1/c4/a CLA1/P10/b 0.07257f
C897 CLA0/st2/i bn2 0.00169f
C898 CLA0/P30/b b2 0.00888f
C899 CLA0/P21/b CLA0/c4/a 0.07547f
C900 vdd GATE/gsb/y 0.11092f
C901 gnd CLA0/G32/a 0.03489f
C902 CLA0/P21/b CLA0/P21/y 0.07602f
C903 b7 CLA1/ip3/a 0.10687f
C904 gnd CLA1/G21/y 0.01002f
C905 CLA1/c3_1/a_9_41# CLA1/G21/a 0.00189f
C906 CLA1/G32/c CLA1/G32/a 0.00166f
C907 s7 CLA1/sc3/a_10_41# 0
C908 gnd CLA1/y11/o 0.01865f
C909 CLA0/P32/a CLA0/G21/y 0
C910 vdd CLA0/c1_2/a_9_41# 0
C911 CLA0/P32/a CLA0/x1b3/o 0.04953f
C912 CLA1/G32/a CLA1/P32/b 0.14195f
C913 b6 CLA1/G30/a 0.00518f
C914 CLA0/c2_2/a_18_5# gnd 0
C915 CLA1/P10/b CLA1/P30/b 0.05088f
C916 gnd CLA1/ip2/y 0.02736f
C917 gnd s5 0.04068f
C918 a6 CLA1/x1b0/o 0
C919 CLA1/G32/a bn6 0.004f
C920 CLA1/ip2/y CLA1/sc2/a_10_41# 0
C921 CLA1/st1/i CLA1/c4/c 0.00164f
C922 CLA0/ip0/a CLA0/P10/b 0
C923 CLA0/sc3/a_10_5# CLA0/ip3/y 0
C924 CLA0/y13/o bn3 0.00433f
C925 CLA1/P30/b CLA1/G30/a 0.02812f
C926 GATE/gn_1/a_9_5# gnd 0
C927 gnd CLA1/ip1/y 0.0299f
C928 gnd CLA0/ip1/y 0.0299f
C929 bn6 CLA1/G30/a_18_5# 0.00484f
C930 CLA1/ign0/y CLA1/c2_1/a_9_41# 0
C931 cin s2 0.00564f
C932 CLA0/P32/b s1 0.03686f
C933 vdd s6 0.05902f
C934 CLA1/P32/a bn7 0.00339f
C935 b4 a4 0.18713f
C936 CLA1/P10/a_9_41# CLA1/c4/c 0
C937 b1 CLA0/ip1/a 0.04344f
C938 CLA0/c2_1/a_9_41# vdd 0.00171f
C939 CLA1/c2_2/a_18_5# CLA1/ip2/y 0.00241f
C940 CLA1/ign0/y CLA1/G10_1/a_2_5# 0.00526f
C941 CLA0/ip3/y bn3 0.05466f
C942 vdd CLA0/G21/a_9_41# 0
C943 gnd CLA0/G21/a 0.03681f
C944 vdd b3 0.14064f
C945 CLA0/P32/b CLA0/G32/a_2_5# 0.00222f
C946 b6 CLA1/c2_1/a_18_5# 0.00614f
C947 CLA1/P32/y cinhi 0.0884f
C948 s2 CLA0/ign0/y 0
C949 vdd CLA0/c4/a 0.16278f
C950 CLA0/sc3/a_10_5# s3 0.00369f
C951 b7 CLA1/Ls3/y 0.01587f
C952 CLA1/P32/a CLA1/ign0/y 0.00472f
C953 CLA1/x1b1/o bn5 0.04881f
C954 vdd CLA0/P21/y 0.0968f
C955 CLA1/G21/a_2_5# gnd 0.18247f
C956 a3 CLA0/x1b3/o 0.08239f
C957 CLA1/P30/b CLA1/c2_1/a_18_5# 0
C958 CLA0/sc2/a_10_5# s2 0
C959 CLA1/P32/y CLA1/c2_2/a_9_41# 0.01108f
C960 s4 cinhi 0.15624f
C961 CLA1/ip0/y cinhi 0.12335f
C962 GATE/gpd/g gnd 0.02214f
C963 CLA0/G21/y CLA0/c3_1/a_9_41# 0
C964 CLA1/G10_2/a_9_41# CLA1/ign0/y 0
C965 CLA0/ip0/a an0 0.08386f
C966 gnd an2 0
C967 CLA0/sc1/a_10_41# s1 0
C968 cout CLA1/P32/y 0.00476f
C969 vdd s7 0.11434f
C970 gnd CLA1/st2/i 0.00555f
C971 CLA0/c2_1/a_9_41# CLA0/c4/c 0
C972 CLA0/st1/i CLA0/c1_1/a_9_41# 0.02672f
C973 a6 an6 0.01936f
C974 GATE/gsb/y coutlo 0.08439f
C975 b6 CLA1/G32/y 0.01116f
C976 CLA1/st2/i CLA1/sc2/a_10_41# 0.01208f
C977 CLA0/c3_1/a_9_41# CLA0/st1/i 0.00745f
C978 CLA0/c1_1/a_2_5# CLA0/ign0/y 0
C979 gnd CLA0/P21/b 0.04289f
C980 gnd CLA1/c1_2/a_2_5# 0.19287f
C981 vdd b4 0.14093f
C982 gnd a4 0
C983 CLA0/c4/c CLA0/c4/a 0.03383f
C984 CLA1/c4/a_2_5# CLA1/P21/b 0
C985 CLA1/c1_2/a_9_41# CLA1/c4/a 0
C986 gnd CLA1/y12/o 0.01185f
C987 CLA0/x1b3/o CLA0/G32/a 0.00558f
C988 CLA0/G21/y CLA0/G32/a 0.01607f
C989 a2 gnd 0
C990 s1 CLA0/ign0/y 0.02055f
C991 CLA0/G30/a CLA0/G10_1/a_9_41# 0.03142f
C992 CLA0/ip2/y gnd 0.02736f
C993 CLA1/c2_2/a_18_5# CLA1/st2/i 0
C994 CLA0/G30/a CLA0/G21/a 0.04249f
C995 CLA0/P32/a CLA0/ip3/y 0.18954f
C996 gnd CLA1/P21/b 0.04289f
C997 a0 CLA0/P10/b 0
C998 CLA1/P21/y CLA1/st3/i 0.00526f
C999 bn2 CLA0/ip2/a 0.05201f
C1000 CLA1/G10_2/a_2_5# s5 0.01009f
C1001 cin CLA0/c4/a_2_5# 0.00148f
C1002 CLA0/y13/o CLA0/G32/c 0.02492f
C1003 CLA1/ign0/y cinhi 0.00473f
C1004 CLA1/x1b2/o an6 0.08803f
C1005 CLA0/y13/o a3 0.08056f
C1006 cin CLA0/P30/b 0.16592f
C1007 b2 CLA0/G30/a_18_5# 0.00108f
C1008 CLA0/ip1/y CLA0/st1/i 0.08199f
C1009 CLA0/c4/a coutlo 0.08992f
C1010 CLA0/P32/a s3 0.05508f
C1011 CLA1/Ls0/y CLA1/P10/b 0.00177f
C1012 CLA1/ign0/y CLA1/c2_2/a_9_41# 0
C1013 CLA0/st1/i CLA0/c4/a_9_41# 0
C1014 CLA1/st1/i CLA1/c4/b 0.00165f
C1015 CLA1/P32/a CLA1/G32/c 0.0992f
C1016 CLA0/ip3/a CLA0/ip3/y 0.02759f
C1017 vdd gnd 1.24214f
C1018 vdd an7 0.01905f
C1019 CLA0/G30/a CLA0/P21/b 0.11091f
C1020 CLA0/G21/a CLA0/G21/y 0.11608f
C1021 bn3 an3 0.06161f
C1022 CLA1/P32/a CLA1/P32/b 0.09591f
C1023 vdd CLA1/sc2/a_10_41# 0
C1024 CLA0/c1_2/a_2_5# CLA0/P10/b 0.00526f
C1025 bn7 CLA1/ip3/y 0.05466f
C1026 CLA1/P32/a a7 0.00184f
C1027 b2 CLA0/P32/b 0.06725f
C1028 cout CLA1/ign0/y 0
C1029 CLA1/G21/a CLA1/G10_1/a_2_5# 0
C1030 CLA0/G10_1/a_9_41# CLA0/st1/i 0
C1031 CLA0/G21/a CLA0/st1/i 0.00503f
C1032 CLA1/G10_1/a_9_41# CLA1/P21/b 0
C1033 CLA1/c4/a CLA1/P30/b 0
C1034 CLA0/P30/b CLA0/ign0/y 0.00474f
C1035 a5 an5 0.00729f
C1036 CLA0/G10_1/a_2_5# CLA0/ign0/y 0.00526f
C1037 a0 an0 0.02251f
C1038 CLA0/ip2/y CLA0/G30/a 0.0017f
C1039 bn0 CLA0/x1b0/o 0.03675f
C1040 CLA0/P32/a CLA0/G32/a_2_5# 0.0153f
C1041 b6 CLA1/P30/b 0.00888f
C1042 CLA1/G32/a_9_41# CLA1/P32/b 0
C1043 CLA1/y11/o bn5 0.00593f
C1044 CLA0/P10/a_9_41# CLA0/P32/y 0
C1045 gnd CLA0/c4/c 0.00563f
C1046 gnd CLA0/x1b1/o 0.01732f
C1047 CLA1/G10_2/a_9_41# CLA1/G21/a 0
C1048 CLA1/x1b0/o b4 0.02328f
C1049 CLA1/y10/o CLA1/ign0/y 0.03187f
C1050 CLA0/G21/a CLA0/P21/a_9_41# 0.0011f
C1051 CLA1/P32/a CLA1/G32/a 0.07656f
C1052 CLA1/c4/a_2_5# CLA1/c4/c 0
C1053 CLA1/G10_1/a_9_41# vdd 0
C1054 cin b2 0.00618f
C1055 a1 gnd 0
C1056 CLA1/st1/i CLA1/P10/b 0.12261f
C1057 CLA0/c2_2/a_9_41# CLA0/P32/y 0.01108f
C1058 CLA0/P21/b CLA0/st1/i 0.07932f
C1059 CLA1/ip1/y bn5 0.03114f
C1060 CLA1/P21/y CLA1/P21/a_9_41# 0.02413f
C1061 CLA0/st2/i CLA0/P32/y 0.01392f
C1062 vdd CLA0/Ls0/y 0.00888f
C1063 an2 CLA0/x1b2/o 0.08803f
C1064 gnd CLA0/G32/y 0.00509f
C1065 gnd CLA1/c4/c 0.00563f
C1066 CLA0/P30/b CLA0/P30/a_9_5# 0
C1067 vdd CLA0/G30/a 0.29332f
C1068 CLA1/st1/i CLA1/G30/a 0.01413f
C1069 CLA1/G32/a_9_41# CLA1/G32/a 0
C1070 CLA0/P32/a an3 0.00108f
C1071 CLA1/P32/a_9_41# CLA1/G32/y 0.00223f
C1072 CLA0/G32/a_2_5# CLA0/G32/c 0
C1073 CLA1/P30/a_9_5# CLA1/P30/b 0
C1074 CLA1/ip1/a gnd 0.01239f
C1075 CLA0/G30/a CLA0/G10_2/a_9_41# 0.03142f
C1076 a6 an4 0.00865f
C1077 CLA1/st1/i CLA1/sc1/a_10_41# 0.00708f
C1078 CLA1/G10_2/a_2_5# CLA1/P21/b 0.00589f
C1079 CLA0/P32/y CLA0/c4/b 0.07192f
C1080 CLA0/c2_1/a_18_5# gnd 0
C1081 CLA1/P10/b CLA1/P10/a_9_41# 0
C1082 CLA1/P32/b cinhi 0.02318f
C1083 CLA1/G32/a_2_5# CLA1/G32/y 0.0132f
C1084 b2 CLA0/ign0/y 0.00862f
C1085 CLA1/P32/y CLA1/st2/i 0.01392f
C1086 a2 CLA0/x1b2/o 0.08671f
C1087 CLA0/sc0/a_10_5# s0 0.00489f
C1088 CLA0/P21/b CLA0/P21/a_9_41# 0.00227f
C1089 bn6 cinhi 0.01609f
C1090 CLA1/c3_1/a_18_5# CLA1/st3/i 0
C1091 gnd coutlo 0.03045f
C1092 CLA1/sc1/a_10_5# s5 0.00317f
C1093 CLA0/st3/i CLA0/P21/y 0.00526f
C1094 CLA1/ign0/y CLA1/ip2/y 0
C1095 CLA1/ign0/y s5 0.02055f
C1096 an1 CLA0/ip1/a 0.08539f
C1097 gnd CLA1/x1b0/o 0.01546f
C1098 CLA1/sc1/a_10_5# CLA1/ip1/y 0
C1099 CLA0/G30/a CLA0/c4/c 0.12857f
C1100 vdd CLA0/G21/y 0.20449f
C1101 CLA0/ip3/a an3 0.08666f
C1102 vdd CLA0/x1b3/o 0.0772f
C1103 CLA1/ign0/y CLA1/ip1/y 0
C1104 b4 CLA1/ip0/a 0.04229f
C1105 b4 an6 0
C1106 CLA1/ip2/y CLA1/ip2/a 0.04521f
C1107 CLA1/P32/y CLA1/P21/b 0.00467f
C1108 CLA0/G32/a_2_5# CLA0/G32/a 0.00921f
C1109 CLA0/ip0/a gnd 0.00961f
C1110 CLA1/x1b1/o an5 0.08055f
C1111 vdd CLA0/st1/i 0.2778f
C1112 CLA1/c3_1/a_18_5# CLA1/P21/y 0
C1113 CLA0/P32/a b2 0.04936f
C1114 CLA0/G10_2/a_9_41# CLA0/st1/i 0
C1115 s1 CLA0/ip1/y 0.02691f
C1116 CLA0/G30/a CLA0/G32/y 0.04039f
C1117 CLA0/sc0/a_10_5# cin 0.00125f
C1118 b7 CLA1/y13/o 0
C1119 gnd CLA0/y10/o 0.01562f
C1120 CLA0/P32/y CLA0/P10/b 0.00472f
C1121 CLA0/ip1/a CLA0/ip1/y 0.02119f
C1122 CLA0/G10_2/a_2_5# CLA0/ign0/y 0.00526f
C1123 vdd CLA0/x1b2/o 0.0772f
C1124 CLA0/sc2/a_10_41# cin 0
C1125 s6 CLA1/P10/b 0.06956f
C1126 gnd CLA1/sc0/a_10_5# 0
C1127 CLA0/G21/a s3 0.02052f
C1128 s1 CLA0/G21/a 0.00518f
C1129 vdd CLA0/P21/a_9_41# 0
C1130 CLA0/sc0/a_10_5# CLA0/ip0/y 0
C1131 vdd CLA1/P32/y 0.10382f
C1132 cin CLA0/P32/b 0.02318f
C1133 a2 s2 0
C1134 CLA0/P32/a_9_41# CLA0/P32/y 0.02427f
C1135 CLA0/ip2/y s2 0.00589f
C1136 b6 CLA1/G32/a_2_5# 0.00188f
C1137 CLA0/c4/c CLA0/st1/i 0.00164f
C1138 CLA0/c1_2/a_2_5# CLA0/c4/a 0.00576f
C1139 cin s0 0.15624f
C1140 CLA0/sc2/a_10_41# CLA0/ign0/y 0
C1141 CLA1/ign0/y CLA1/st2/i 0
C1142 CLA1/st1/i CLA1/c1_2/a_9_41# 0.02671f
C1143 bn2 gnd 0.03871f
C1144 s6 CLA1/Ls2/y 0.01992f
C1145 vdd s4 0.05872f
C1146 CLA0/x1b0/o CLA0/P10/b 0.02478f
C1147 CLA0/G32/y CLA0/G21/y 0.0262f
C1148 vdd CLA1/ip0/y 0.09494f
C1149 gnd an6 0
C1150 gnd CLA1/ip0/a 0.00961f
C1151 CLA1/c1_1/a_2_5# CLA1/P10/b 0.00526f
C1152 CLA0/P30/b CLA0/c2_2/a_18_5# 0.00166f
C1153 CLA0/st2/i CLA0/c2_2/a_9_41# 0.05277f
C1154 CLA1/c1_2/a_2_5# CLA1/ign0/y 0
C1155 b2 CLA0/G32/c 0.00685f
C1156 gnd CLA0/y11/o 0.01865f
C1157 bn0 CLA0/P10/b 0.0175f
C1158 a6 b6 0.07064f
C1159 CLA1/P32/b CLA1/G21/y 0.04903f
C1160 CLA0/P32/b CLA0/ign0/y 0.02768f
C1161 CLA1/c4/b CLA1/c4/a_2_5# 0.01546f
C1162 cout CLA1/c4/a_9_41# 0.02637f
C1163 CLA1/ign0/y CLA1/y12/o 0.0132f
C1164 CLA1/st1/i CLA1/st3/i 0.11976f
C1165 vdd bn5 0.2514f
C1166 vdd CLA0/y13/o 0.07033f
C1167 CLA0/st3/i gnd 0.00555f
C1168 CLA0/ip0/y s0 0.02523f
C1169 s0 CLA0/ign0/y 0
C1170 s1 CLA0/P21/b 0.01943f
C1171 CLA1/x1b3/o b7 0.02306f
C1172 a5 CLA1/x1b1/o 0.08789f
C1173 CLA1/ip2/y CLA1/P32/b 0.22548f
C1174 CLA1/ip2/y CLA1/sc2/a_10_5# 0.0023f
C1175 CLA1/P32/b s5 0.03686f
C1176 CLA1/c3_1/a_9_41# CLA1/G21/y 0
C1177 CLA0/sc2/a_10_5# CLA0/P32/b 0
C1178 CLA1/P10/b b4 0.00112f
C1179 CLA1/ign0/y CLA1/P21/b 0.07534f
C1180 gnd CLA1/c4/b 0.00699f
C1181 CLA1/ip2/y bn6 0.09531f
C1182 vdd s2 0.05902f
C1183 CLA1/G21/a CLA1/G21/y 0.11608f
C1184 CLA1/y11/o CLA1/G21/a 0.03388f
C1185 CLA0/st1/i coutlo 0.03391f
C1186 CLA0/G21/a CLA0/G10_1/a_2_5# 0
C1187 vdd CLA0/ip3/y 0.05526f
C1188 CLA1/st1/i CLA1/c4/a 0.14084f
C1189 vdd bn7 0.23475f
C1190 CLA0/st3/i CLA0/c3_1/a_18_5# 0
C1191 CLA1/P32/a CLA1/G32/a_9_41# 0
C1192 CLA1/G21/a s5 0.00518f
C1193 CLA1/st1/i CLA1/P21/y 0.17158f
C1194 CLA0/P21/y CLA0/c3_2/a_9_41# 0.00551f
C1195 a0 gnd 0
C1196 CLA1/Lc4/y cout 0.01844f
C1197 CLA1/P32/y CLA1/c4/c 0.01137f
C1198 b2 CLA0/G32/a 0.00925f
C1199 CLA1/G32/a CLA1/G21/y 0.01607f
C1200 an0 CLA0/x1b0/o 0.08391f
C1201 CLA0/P32/a CLA0/P32/b 0.09591f
C1202 gnd CLA0/Lc4/y 0.01784f
C1203 CLA0/ip0/y cin 0.12329f
C1204 CLA1/ip1/y CLA1/G21/a 0
C1205 cin CLA0/ign0/y 0.00473f
C1206 bn2 CLA0/G30/a 0.00133f
C1207 CLA0/P10/a_9_41# CLA0/P10/b 0
C1208 CLA1/st1/i CLA1/P30/b 0.00751f
C1209 vdd CLA1/ign0/y 0.32318f
C1210 gnd CLA1/Ls1/y 0.01806f
C1211 CLA1/x1b2/o b6 0.02956f
C1212 bn0 an0 0.05785f
C1213 CLA0/c2_2/a_18_5# b2 0.0026f
C1214 cinhi CLA1/c2_1/a_9_41# 0.00556f
C1215 CLA0/P21/b CLA0/c4/a_2_5# 0
C1216 CLA1/G21/a_2_5# CLA1/P32/b 0.01323f
C1217 CLA0/c2_2/a_9_41# CLA0/P10/b 0
C1218 CLA1/G21/a_9_41# CLA1/P32/b 0
C1219 vdd s3 0.11434f
C1220 CLA0/st2/i CLA0/P10/b 0.00444f
C1221 CLA0/P30/b CLA0/P21/b 0.06717f
C1222 vdd s1 0.05838f
C1223 CLA1/P10/a_9_41# CLA1/P30/b 0.02846f
C1224 vdd CLA1/ip2/a 0.05395f
C1225 CLA0/sc3/a_10_5# CLA0/P32/a 0.00746f
C1226 CLA0/G10_1/a_2_5# CLA0/P21/b 0.00561f
C1227 gnd CLA1/P10/b 0.04039f
C1228 an4 b4 0.04968f
C1229 CLA1/ip1/a bn5 0.06319f
C1230 gnd CLA0/c1_2/a_2_5# 0.19287f
C1231 s7 CLA1/Ls3/y 0.01992f
C1232 vdd CLA0/ip1/a 0.0525f
C1233 CLA1/P10/b CLA1/sc2/a_10_41# 0
C1234 CLA1/P32/b CLA1/st2/i 0.06968f
C1235 CLA1/st2/i CLA1/sc2/a_10_5# 0
C1236 GATE/gpd/g GATE/gn_2/a_9_5# 0.01601f
C1237 CLA1/G21/a_2_5# CLA1/G21/a 0.00526f
C1238 gnd CLA1/G30/a 0.01463f
C1239 CLA0/c4/b CLA0/P10/b 0
C1240 vdd simd 0.04348f
C1241 bn1 gnd 0.01401f
C1242 gnd CLA0/y12/o 0.01185f
C1243 CLA1/st2/i bn6 0.00169f
C1244 CLA1/G21/a_9_41# CLA1/G21/a 0.00604f
C1245 gnd CLA1/ip3/a 0.00994f
C1246 CLA0/P30/b CLA0/ip2/y 0.00149f
C1247 CLA1/st1/i CLA1/P21/a_9_41# 0
C1248 CLA1/ip1/y an5 0.00255f
C1249 an7 CLA1/ip3/a 0.08666f
C1250 CLA0/c2_1/a_9_41# CLA0/P32/y 0.00142f
C1251 CLA0/P32/b CLA0/G32/c 0.03146f
C1252 CLA1/G32/c CLA1/y12/o 0.00475f
C1253 CLA0/P32/a bn3 0.00339f
C1254 bn4 cinhi 0.01961f
C1255 CLA1/y12/o CLA1/P32/b 0.00451f
C1256 gnd CLA1/Ls2/y 0.01806f
C1257 CLA1/G21/a_2_5# CLA1/G32/a 0
C1258 CLA0/P32/y CLA0/c4/a 0.03595f
C1259 CLA1/y12/o bn6 0.00527f
C1260 CLA1/P32/b CLA1/P21/b 0.05695f
C1261 CLA0/st3/i CLA0/G21/y 0.20109f
C1262 gnd CLA0/G21/a_2_5# 0.18247f
C1263 bn2 CLA0/x1b2/o 0.04073f
C1264 CLA1/ign0/y CLA1/c4/c 0.01911f
C1265 s6 b6 0.01221f
C1266 CLA0/P32/a CLA0/ign0/y 0.00472f
C1267 b2 an2 0.06581f
C1268 CLA0/st3/i CLA0/st1/i 0.11976f
C1269 CLA1/c3_1/a_9_41# CLA1/P21/b 0
C1270 gnd CLA1/c2_1/a_18_5# 0
C1271 s4 CLA1/sc0/a_10_5# 0.00489f
C1272 gnd an4 0
C1273 s7 CLA1/st3/i 0.11764f
C1274 a1 CLA0/ip1/a 0.10775f
C1275 CLA0/P30/b vdd 0.13297f
C1276 CLA1/ip0/y CLA1/sc0/a_10_5# 0
C1277 CLA1/P32/a CLA1/ip3/y 0.18954f
C1278 CLA1/G21/a CLA1/P21/b 0.16156f
C1279 cin b0 0
C1280 b1 an1 0.05929f
C1281 CLA1/G10_1/a_9_41# CLA1/G30/a 0.03142f
C1282 CLA0/G30/a CLA0/G30/a_9_41# 0.01968f
C1283 CLA1/sc3/a_10_5# CLA1/st3/i 0
C1284 CLA0/P32/b CLA0/G32/a 0.14195f
C1285 vdd an3 0.01905f
C1286 CLA0/ip3/a bn3 0.05042f
C1287 CLA1/y12/o CLA1/G32/a 0.03681f
C1288 CLA1/c1_1/a_2_5# CLA1/c4/a 0.00559f
C1289 vdd CLA1/G32/c 0.09897f
C1290 a5 CLA1/y11/o 0.0891f
C1291 CLA0/P32/b CLA0/G32/a_9_41# 0
C1292 CLA0/G21/a CLA0/G10_2/a_2_5# 0
C1293 gnd CLA1/Ls3/y 0.01784f
C1294 a2 b2 0.07064f
C1295 vdd CLA1/P32/b 0.25355f
C1296 vdd a7 0.03456f
C1297 CLA1/c3_1/a_18_5# CLA1/st1/i 0
C1298 CLA0/ip2/y b2 0.06175f
C1299 CLA0/G32/y CLA0/G32/a_2_5# 0.0132f
C1300 a3 bn3 0.07331f
C1301 gnd CLA1/G32/y 0.00509f
C1302 vdd bn6 0.2561f
C1303 vdd CLA1/c1_1/a_9_41# 0
C1304 CLA1/ip0/y CLA1/ip0/a 0.02139f
C1305 CLA1/y10/o bn4 0.00662f
C1306 CLA1/c3_2/a_9_41# CLA1/G21/a 0.00167f
C1307 a5 CLA1/ip1/y 0.00653f
C1308 vdd CLA1/c3_1/a_9_41# 0.00162f
C1309 CLA0/c4/c CLA0/c4/a_2_5# 0
C1310 CLA0/ign0/y CLA0/G32/c 0.00725f
C1311 CLA0/Ls2/y CLA0/P10/b 0.00236f
C1312 CLA1/c4/b CLA1/P32/y 0.07192f
C1313 bn2 CLA0/y13/o 0
C1314 vdd CLA1/G21/a 0.25781f
C1315 CLA0/P30/b CLA0/c4/c 0.0082f
C1316 b1 CLA0/ip1/y 0.03238f
C1317 cinhi CLA1/c2_2/a_9_41# 0.00556f
C1318 CLA0/c1_1/a_9_41# CLA0/ign0/y 0
C1319 bn2 s2 0.00494f
C1320 CLA1/G10_1/a_2_5# s5 0.01008f
C1321 CLA1/P32/a CLA1/G21/y 0
C1322 CLA0/P21/b CLA0/G10_2/a_2_5# 0.00589f
C1323 CLA0/P32/b CLA0/G21/a 0.04705f
C1324 vdd CLA1/G32/a 0.14581f
C1325 CLA1/G10_2/a_2_5# CLA1/G30/a 0.0132f
C1326 CLA0/st1/i CLA0/c1_2/a_2_5# 0.0132f
C1327 b2 vdd 0.14065f
C1328 an0 CLA0/P10/b 0.04027f
C1329 b5 gnd 0.01525f
C1330 gnd CLA1/st3/i 0.00555f
C1331 gnd CLA0/P32/y 0.03037f
C1332 bn1 CLA0/st1/i 0.00283f
C1333 cin CLA0/c2_2/a_18_5# 0
C1334 s4 CLA1/sc0/a_10_41# 0
C1335 CLA0/P30/b CLA0/c2_1/a_18_5# 0
C1336 CLA0/c2_1/a_9_41# CLA0/st2/i 0.04838f
C1337 CLA1/P10/b 0 2.50943f
C1338 CLA1/G32/a 0 1.13338f
C1339 CLA1/y12/o 0 1.01852f
C1340 CLA1/G32/c 0 0.7517f
C1341 CLA1/y11/o 0 0.86934f
C1342 CLA1/ign0/y 0 2.61984f
C1343 CLA1/y10/o 0 0.8843f
C1344 CLA1/Ls3/y 0 0.33146f
C1345 s7 0 1.02985f
C1346 CLA1/Ls2/y 0 0.38289f
C1347 s6 0 1.05354f
C1348 CLA1/Ls1/y 0 0.39317f
C1349 b7 0 1.32203f
C1350 CLA1/x1b3/o 0 0.95681f
C1351 an7 0 0.39352f
C1352 bn7 0 0.99108f
C1353 CLA1/Ls0/y 0 0.44474f
C1354 s4 0 0.94569f
C1355 a7 0 0.56259f
C1356 CLA1/x1b2/o 0 1.06366f
C1357 CLA1/x1b1/o 0 0.9782f
C1358 CLA1/x1b0/o 0 1.05362f
C1359 an4 0 0.42055f
C1360 CLA1/c4/a_2_5# 0 0.03028f
C1361 cout 0 0.89281f
C1362 CLA1/c4/b 0 0.6346f
C1363 CLA1/c4/a 0 2.07798f
C1364 CLA1/c1_2/a_2_5# 0 0.03028f
C1365 CLA1/c1_1/a_2_5# 0 0.03028f
C1366 CLA1/c3_2/a_9_41# 0 0.05634f
C1367 CLA1/P21/y 0 0.7736f
C1368 CLA1/st1/i 0 2.517f
C1369 CLA1/c3_1/a_9_41# 0 0.05634f
C1370 CLA1/G10_2/a_2_5# 0 0.03028f
C1371 CLA1/P32/y 0 1.28011f
C1372 CLA1/P21/b 0 2.12796f
C1373 CLA1/G10_1/a_2_5# 0 0.03028f
C1374 CLA1/G21/a_2_5# 0 0.03028f
C1375 CLA1/G21/y 0 1.30881f
C1376 CLA1/G21/a 0 1.86676f
C1377 CLA1/G32/a_2_5# 0 0.03028f
C1378 CLA1/G32/y 0 0.69412f
C1379 CLA1/Lc4/y 0 0.44988f
C1380 CLA1/c4/c 0 0.69362f
C1381 CLA1/G30/a_9_41# 0 0.05634f
C1382 CLA1/G30/a 0 1.90738f
C1383 CLA1/ip2/a 0 0.84837f
C1384 CLA1/y13/o 0 0.8743f
C1385 an6 0 0.4019f
C1386 CLA1/ip1/a 0 0.76993f
C1387 CLA1/ip3/y 0 0.79f
C1388 CLA1/ip3/a 0 0.73138f
C1389 b6 0 1.43169f
C1390 a6 0 1.25903f
C1391 bn6 0 1.55908f
C1392 CLA1/ip0/a 0 0.72564f
C1393 CLA1/c2_2/a_9_41# 0 0.05634f
C1394 an5 0 0.51621f
C1395 b4 0 1.0729f
C1396 a4 0 0.61047f
C1397 bn4 0 1.55576f
C1398 CLA1/ip2/y 0 0.8042f
C1399 CLA1/st2/i 0 1.22026f
C1400 CLA1/c2_1/a_9_41# 0 0.05634f
C1401 CLA1/P30/b 0 1.28699f
C1402 cinhi 0 4.77677f
C1403 b5 0 1.07657f
C1404 a5 0 0.53803f
C1405 bn5 0 1.34106f
C1406 CLA1/P32/a 0 2.0118f
C1407 CLA1/ip0/y 0 0.76358f
C1408 CLA1/st3/i 0 1.17042f
C1409 CLA1/P32/b 0 2.28019f
C1410 CLA1/ip1/y 0 0.65213f
C1411 s5 0 0.98666f
C1412 CLA0/P10/b 0 2.50943f
C1413 CLA0/G32/a 0 1.13338f
C1414 CLA0/y12/o 0 1.01852f
C1415 CLA0/G32/c 0 0.7517f
C1416 CLA0/y11/o 0 0.86934f
C1417 CLA0/ign0/y 0 2.61984f
C1418 CLA0/y10/o 0 0.8843f
C1419 CLA0/Ls3/y 0 0.33146f
C1420 s3 0 1.02985f
C1421 CLA0/Ls2/y 0 0.38289f
C1422 s2 0 1.05354f
C1423 CLA0/Ls1/y 0 0.39317f
C1424 b3 0 1.32203f
C1425 CLA0/x1b3/o 0 0.95681f
C1426 an3 0 0.39352f
C1427 bn3 0 0.99108f
C1428 CLA0/Ls0/y 0 0.44474f
C1429 s0 0 0.94569f
C1430 a3 0 0.56259f
C1431 CLA0/x1b2/o 0 1.06366f
C1432 CLA0/x1b1/o 0 0.9782f
C1433 CLA0/x1b0/o 0 1.05362f
C1434 an0 0 0.42055f
C1435 CLA0/c4/a_2_5# 0 0.03028f
C1436 coutlo 0 2.27681f
C1437 CLA0/c4/b 0 0.6346f
C1438 CLA0/c4/a 0 2.07798f
C1439 CLA0/c1_2/a_2_5# 0 0.03028f
C1440 CLA0/c1_1/a_2_5# 0 0.03028f
C1441 CLA0/c3_2/a_9_41# 0 0.05634f
C1442 CLA0/P21/y 0 0.7736f
C1443 CLA0/st1/i 0 2.517f
C1444 CLA0/c3_1/a_9_41# 0 0.05634f
C1445 CLA0/G10_2/a_2_5# 0 0.03028f
C1446 CLA0/P32/y 0 1.28011f
C1447 CLA0/P21/b 0 2.12796f
C1448 CLA0/G10_1/a_2_5# 0 0.03028f
C1449 CLA0/G21/a_2_5# 0 0.03028f
C1450 CLA0/G21/y 0 1.30881f
C1451 CLA0/G21/a 0 1.86676f
C1452 CLA0/G32/a_2_5# 0 0.03028f
C1453 CLA0/G32/y 0 0.69412f
C1454 CLA0/Lc4/y 0 0.44988f
C1455 CLA0/c4/c 0 0.69362f
C1456 CLA0/G30/a_9_41# 0 0.05634f
C1457 CLA0/G30/a 0 1.90738f
C1458 CLA0/ip2/a 0 0.84837f
C1459 CLA0/y13/o 0 0.8743f
C1460 an2 0 0.4019f
C1461 CLA0/ip1/a 0 0.76993f
C1462 gnd 0 16.01571f
C1463 CLA0/ip3/y 0 0.79f
C1464 CLA0/ip3/a 0 0.73138f
C1465 vdd 0 0.21765p
C1466 b2 0 1.43169f
C1467 a2 0 1.25903f
C1468 bn2 0 1.55908f
C1469 CLA0/ip0/a 0 0.72564f
C1470 CLA0/c2_2/a_9_41# 0 0.05634f
C1471 an1 0 0.51621f
C1472 b0 0 1.0729f
C1473 a0 0 0.61047f
C1474 bn0 0 1.55576f
C1475 CLA0/ip2/y 0 0.8042f
C1476 CLA0/st2/i 0 1.22026f
C1477 CLA0/c2_1/a_9_41# 0 0.05634f
C1478 CLA0/P30/b 0 1.28699f
C1479 cin 0 2.44417f
C1480 b1 0 1.07657f
C1481 a1 0 0.53803f
C1482 bn1 0 1.35762f
C1483 CLA0/P32/a 0 2.0118f
C1484 CLA0/ip0/y 0 0.76358f
C1485 CLA0/st3/i 0 1.17042f
C1486 CLA0/P32/b 0 2.28019f
C1487 CLA0/ip1/y 0 0.65213f
C1488 s1 0 0.98666f
C1489 GATE/gpd/g 0 1.84741f
C1490 GATE/gsb/y 0 0.8796f
C1491 simd 0 0.44965f
.ends SIMD8L_PL
