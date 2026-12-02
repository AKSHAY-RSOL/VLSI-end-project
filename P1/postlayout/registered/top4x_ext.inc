.subckt TOP4X_PL da0 da1 da2 da3 db0 db1 db2 db3 dc0 clk qs0 qs1 qs2 qs3 qc4 s0 s1 s2 s3 c4 a0 a1 a2 a3 an0 an1 an2 an3 b0 b1 b2 b3 bn0 bn1 bn2 bn3 c0
M1000 fs3_ms/x s3 vdd vdd CMOSP w=0.81u l=0.18u
+  ad=0.5103p pd=2.88u as=0.3645p ps=2.52u
M1001 fs3_ms/x s3 gnd gnd CMOSN w=0.54u l=0.18u
+  ad=0.3807p pd=2.52u as=0.243p ps=1.98u
M1002 sc0/a_10_41# c0 s0 vdd CMOSP w=3.6u l=0.18u
+  ad=1.458p pd=4.41u as=1.944p ps=8.28u
M1003 gnd ip0/y sc0/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1004 sc0/a_10_5# c0 s0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.972p ps=4.68u
M1005 vdd P10/b sc0/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.458p ps=4.41u
M1006 gnd fs0_ms/x fs0_ms/a_10_5# gnd CMOSN w=0.54u l=0.18u
+  ad=0.243p pd=1.98u as=0.3159p ps=1.71u
M1007 fs0_ms/a_10_39# fs0_kb/a fs0_sl/x vdd CMOSP w=1.62u l=0.18u
+  ad=0.9477p pd=2.79u as=0.8748p ps=4.32u
M1008 vdd fs0_ms/x fs0_ms/a_10_39# vdd CMOSP w=1.62u l=0.18u
+  ad=0.729p pd=4.14u as=0.9477p ps=2.79u
M1009 fs0_ms/a_10_5# fs0_kb/y fs0_sl/x gnd CMOSN w=0.54u l=0.18u
+  ad=0.3159p pd=1.71u as=0.3321p ps=2.34u
M1010 vdd x1b1/o P21/b vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.648p ps=2.52u
M1011 P21/b x1b1/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.648p pd=2.52u as=0.81p ps=4.5u
M1012 P21/b x1b1/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.324p pd=1.62u as=0.405p ps=2.7u
M1013 gnd x1b1/o P21/b gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.324p ps=1.62u
M1014 gnd fs3_ms/x fs3_ms/a_10_5# gnd CMOSN w=0.54u l=0.18u
+  ad=72.25201p pd=0.46188m as=0.6318p ps=3.42u
M1015 fs3_ms/a_10_39# fs3_kb/a fs3_sl/x vdd CMOSP w=1.62u l=0.18u
+  ad=1.8954p pd=5.58u as=0.8748p ps=4.32u
M1016 vdd fs3_ms/x fs3_ms/a_10_39# vdd CMOSP w=1.62u l=0.18u
+  ad=0.12693n pd=0.64782m as=0 ps=0
M1017 fs3_ms/a_10_5# fs3_kb/y fs3_sl/x gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.3321p ps=2.34u
M1018 sc1/a_10_41# st1/i s1 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1019 gnd ip1/y sc1/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1020 sc1/a_10_5# st1/i s1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1021 vdd P21/b sc1/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1022 vdd x1b2/o P32/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1023 P32/b x1b2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1024 P32/b x1b2/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1025 gnd x1b2/o P32/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1026 fc0_iq/a fc0_s2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.81p ps=4.5u
M1027 fc0_iq/a clk fc0_s3a/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1028 fc0_s3a/a_9_5# fc0_s2/o gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1029 fa2_f2/a fa2_s2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1030 fa2_f2/a clk fa2_s3a/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1031 fa2_s3a/a_9_5# fa2_s2/o gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1032 fb1_f2/a fb1_s2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1033 fb1_f2/a clk fb1_s3a/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1034 fb1_s3a/a_9_5# fb1_s2/o gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1035 vdd x1b3/o P32/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1036 P32/a x1b3/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1037 P32/a x1b3/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1038 gnd x1b3/o P32/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1039 sc2/a_10_41# st2/i s2 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1040 gnd P32/b sc2/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1041 sc2/a_10_5# st2/i s2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1042 vdd ip2/y sc2/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1043 ip0/y ip0/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0.81p ps=4.5u
M1044 ip0/y ip0/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0.405p ps=2.7u
M1045 sc3/a_10_41# st3/i s3 vdd CMOSP w=3.6u l=0.18u
+  ad=2.916p pd=8.82u as=3.888p ps=16.56u
M1046 gnd P32/a sc3/a_10_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.458p ps=5.22u
M1047 sc3/a_10_5# st3/i s3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1048 vdd ip3/y sc3/a_10_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1049 ip1/y ip1/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1050 ip1/y ip1/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1051 gnd bn0 y10/o gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.567p ps=2.43u
M1052 y10/o bn0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1053 y10/o b0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.567p pd=2.43u as=0.972p ps=4.68u
M1054 c2_1/a_9_41# P30/b st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1055 c2_1/a_9_41# G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1056 c2_1/a_18_5# c0 st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.5265p ps=2.43u
M1057 gnd P30/b c2_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1058 st2/i G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.5265p pd=2.43u as=0.405p ps=2.7u
M1059 st2/i c0 c2_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.134p ps=4.23u
M1060 ip2/y ip2/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1061 ip2/y ip2/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1062 ip0/a b0 an0 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1063 ip0/a bn0 an0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1064 gnd bn1 y11/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1065 y11/o bn1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=3.7098p ps=17.82u
M1066 y11/o b1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=3.3129p ps=16.56u
M1067 c2_2/a_9_41# P30/b st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=8.424p ps=26.28u
M1068 c2_2/a_9_41# G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1069 c2_2/a_18_5# c0 st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=3.078p ps=14.4u
M1070 gnd P30/b c2_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1071 st2/i G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1072 st2/i c0 c2_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1073 qc4 fc4_sl/y vdd vdd CMOSP w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0.162p ps=1.62u
M1074 qc4 fc4_sl/y gnd gnd CMOSN w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0.162p ps=1.62u
M1075 ip3/y ip3/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1076 ip3/y ip3/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1077 gnd bn2 y12/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1078 y12/o bn2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=3.7098p ps=17.82u
M1079 y12/o b2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=3.3129p ps=16.56u
M1080 ip0/a bn0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=3.7098p ps=17.82u
M1081 ip0/a b0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=3.3129p ps=16.56u
M1082 ip1/a b1 an1 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=3.24p ps=14.4u
M1083 ip1/a bn1 an1 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=2.592p ps=12.6u
M1084 ip2/a b2 an2 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=3.24p ps=14.4u
M1085 ip2/a bn2 an2 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=2.592p ps=12.6u
M1086 gnd bn3 y13/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1087 y13/o bn3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=3.7098p ps=17.82u
M1088 y13/o b3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=3.3129p ps=16.56u
M1089 ip1/a bn1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1090 ip1/a b1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1091 gnd da2 fa2_s2/h gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.405p ps=2.7u
M1092 vdd da2 fa2_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0.486p pd=2.34u as=0.486p ps=2.34u
M1093 fa2_s1/a_10_37# clk fa2_s2/h vdd CMOSP w=1.8u l=0.18u
+  ad=0.486p pd=2.34u as=0.972p ps=4.68u
M1094 fa2_s1/a_10_37# da2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.486p pd=2.34u as=0.486p ps=2.34u
M1095 fa2_s2/h clk fa2_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.486p ps=2.34u
M1096 gnd db0 fb0_s2/h gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.405p ps=2.7u
M1097 vdd db0 fb0_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1098 fb0_s1/a_10_37# clk fb0_s2/h vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.782p ps=9.18u
M1099 fb0_s1/a_10_37# db0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1100 fb0_s2/h clk fb0_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1101 qs1 fs1_sl/y vdd vdd CMOSP w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0 ps=0
M1102 qs1 fs1_sl/y gnd gnd CMOSN w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0 ps=0
M1103 ip2/a bn2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1104 ip2/a b2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1105 fs0_k2/a clk gnd gnd CMOSN w=0.27u l=0.18u
+  ad=0.3321p pd=2.52u as=0.1539p ps=1.62u
M1106 fs0_k2/a clk vdd vdd CMOSP w=0.54u l=0.18u
+  ad=0.3807p pd=2.52u as=0.243p ps=1.98u
M1107 ip3/a b3 an3 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=3.24p ps=14.4u
M1108 ip3/a bn3 an3 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=2.592p ps=12.6u
M1109 a1 fa1_f2/a gnd gnd CMOSN w=0.63u l=0.18u
+  ad=0.3969p pd=2.52u as=0.2835p ps=2.16u
M1110 a1 fa1_f2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.7938p pd=3.78u as=0.567p ps=3.42u
M1111 fa2_s2/o clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1112 fa2_s2/o fa2_s2/h fa2_s2/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1113 fa2_s2/a_9_5# clk gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1114 gnd db3 fb3_s2/h gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.405p ps=2.7u
M1115 vdd db3 fb3_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1116 fb3_s1/a_10_37# clk fb3_s2/h vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.782p ps=9.18u
M1117 fb3_s1/a_10_37# db3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1118 fb3_s2/h clk fb3_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1119 fc4_ms/x c4 vdd vdd CMOSP w=0.81u l=0.18u
+  ad=0.5103p pd=2.88u as=0 ps=0
M1120 fc4_ms/x c4 gnd gnd CMOSN w=0.54u l=0.18u
+  ad=0.3807p pd=2.52u as=0 ps=0
M1121 fs3_k2/a clk gnd gnd CMOSN w=0.27u l=0.18u
+  ad=0.3321p pd=2.52u as=0 ps=0
M1122 fs3_k2/a clk vdd vdd CMOSP w=0.54u l=0.18u
+  ad=0.3807p pd=2.52u as=0 ps=0
M1123 fb0_s2/o clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1124 fb0_s2/o fb0_s2/h fb0_s2/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1125 fb0_s2/a_9_5# clk gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1126 fs0_kb/a fs0_k2/a gnd gnd CMOSN w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0.162p ps=1.62u
M1127 fs0_kb/a fs0_k2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.7938p pd=3.78u as=0.567p ps=3.42u
M1128 ip3/a bn3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1129 ip3/a b3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1130 vdd fa1_f2/a fa1_f2/a_9_5# vdd CMOSP w=1.35u l=0.18u
+  ad=0.4617p pd=2.34u as=0.486p ps=2.07u
M1131 gnd fa1_f2/a_9_5# an1 gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.324p ps=1.62u
M1132 an1 fa1_f2/a_9_5# gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.324p pd=1.62u as=0.405p ps=2.7u
M1133 fa1_f2/a_9_5# fa1_f2/a vdd vdd CMOSP w=1.35u l=0.18u
+  ad=0.486p pd=2.07u as=0.6075p ps=3.6u
M1134 an1 fa1_f2/a_9_5# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.648p pd=2.52u as=0.4617p ps=2.34u
M1135 fa1_f2/a_9_5# fa1_f2/a gnd gnd CMOSN w=1.35u l=0.18u
+  ad=0.8505p pd=3.96u as=0.6075p ps=3.6u
M1136 vdd fa1_f2/a_9_5# an1 vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.648p ps=2.52u
M1137 b2 fb2_f2/a gnd gnd CMOSN w=0.63u l=0.18u
+  ad=0.3969p pd=2.52u as=0 ps=0
M1138 b2 fb2_f2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.7938p pd=3.78u as=0 ps=0
M1139 fs2_kb/y fs2_kb/a gnd gnd CMOSN w=0.27u l=0.18u
+  ad=0.3321p pd=2.52u as=0.1539p ps=1.62u
M1140 fs2_kb/y fs2_kb/a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.4536p pd=2.7u as=0.324p ps=2.34u
M1141 gnd fc4_ms/x fc4_ms/a_10_5# gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.6318p ps=3.42u
M1142 fc4_ms/a_10_39# fc4_kb/a fc4_sl/x vdd CMOSP w=1.62u l=0.18u
+  ad=1.8954p pd=5.58u as=0.8748p ps=4.32u
M1143 vdd fc4_ms/x fc4_ms/a_10_39# vdd CMOSP w=1.62u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1144 fc4_ms/a_10_5# fc4_kb/y fc4_sl/x gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.3321p ps=2.34u
M1145 fb3_s2/o clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1146 fb3_s2/o fb3_s2/h fb3_s2/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1147 fb3_s2/a_9_5# clk gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1148 G30/a_9_41# P32/y c4/c vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=3.24p ps=9u
M1149 G30/a_9_41# G32/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1150 G30/a_18_5# G30/a c4/c gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=1.053p ps=4.86u
M1151 gnd P32/y G30/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1152 c4/c G32/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1153 c4/c G30/a G30/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1154 fs3_kb/a fs3_k2/a gnd gnd CMOSN w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0 ps=0
M1155 fs3_kb/a fs3_k2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.7938p pd=3.78u as=0 ps=0
M1156 vdd fb2_f2/a fb2_f2/a_9_5# vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0.972p ps=4.14u
M1157 gnd fb2_f2/a_9_5# bn2 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.648p ps=3.24u
M1158 bn2 fb2_f2/a_9_5# gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1159 fb2_f2/a_9_5# fb2_f2/a vdd vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1160 bn2 fb2_f2/a_9_5# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.296p pd=5.04u as=0 ps=0
M1161 fb2_f2/a_9_5# fb2_f2/a gnd gnd CMOSN w=1.35u l=0.18u
+  ad=0.8505p pd=3.96u as=0 ps=0
M1162 vdd fb2_f2/a_9_5# bn2 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1163 fs1_ms/x s1 vdd vdd CMOSP w=0.81u l=0.18u
+  ad=0.5103p pd=2.88u as=0 ps=0
M1164 fs1_ms/x s1 gnd gnd CMOSN w=0.54u l=0.18u
+  ad=0.3807p pd=2.52u as=0 ps=0
M1165 gnd fs2_sl/x fs2_sl/a_10_5# gnd CMOSN w=0.54u l=0.18u
+  ad=0.243p pd=1.98u as=0.3159p ps=1.71u
M1166 fs2_sl/a_10_5# fs2_kb/a fs2_sl/y gnd CMOSN w=0.54u l=0.18u
+  ad=0.3159p pd=1.71u as=0.3321p ps=2.34u
M1167 fs2_sl/a_10_50# fs2_kb/y fs2_sl/y vdd CMOSP w=0.63u l=0.18u
+  ad=0.3645p pd=1.8u as=0.3402p ps=2.34u
M1168 vdd fs2_sl/x fs2_sl/a_10_50# vdd CMOSP w=0.63u l=0.18u
+  ad=0.2835p pd=2.16u as=0.3645p ps=1.8u
M1169 vdd c0 c4/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=2.43p ps=9.9u
M1170 c4/a c0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1171 c4/a c0 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=1.215p pd=6.3u as=0 ps=0
M1172 gnd c0 c4/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1173 Lc4/y c4 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1174 Lc4/y c4 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1175 G32/a_9_41# G32/a G32/y vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1176 G32/a_2_5# P32/a G32/y gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.567p ps=2.43u
M1177 G32/y G32/c vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.539p ps=4.5u
M1178 gnd G32/c G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1179 G32/y G32/a G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.567p pd=2.43u as=0.81p ps=4.5u
M1180 vdd P32/a G32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.539p pd=4.5u as=1.134p ps=4.23u
M1181 G21/a_9_41# G21/a G21/y vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1182 G21/a_2_5# P32/b G21/y gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1183 G21/y G32/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1184 gnd G32/a G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1185 G21/y G21/a G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1186 vdd P32/b G21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1187 gnd fs1_ms/x fs1_ms/a_10_5# gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.6318p ps=3.42u
M1188 fs1_ms/a_10_39# fs1_kb/a fs1_sl/x vdd CMOSP w=1.62u l=0.18u
+  ad=1.8954p pd=5.58u as=0.8748p ps=4.32u
M1189 vdd fs1_ms/x fs1_ms/a_10_39# vdd CMOSP w=1.62u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1190 fs1_ms/a_10_5# fs1_kb/y fs1_sl/x gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.3321p ps=2.34u
M1191 fb0_f2/a fb0_s2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1192 fb0_f2/a clk fb0_s3a/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1193 fb0_s3a/a_9_5# fb0_s2/o gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1194 fa1_f2/a fa1_s2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1195 fa1_f2/a clk fa1_s3a/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1196 fa1_s3a/a_9_5# fa1_s2/o gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1197 c4/a c0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1198 c4/a c0 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1199 vdd P32/y c4/b vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1200 c4/b P30/b vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1201 c4/b P32/y P30/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1202 P30/a_9_5# P30/b gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1203 fb3_f2/a fb3_s2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1204 fb3_f2/a clk fb3_s3a/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1205 fb3_s3a/a_9_5# fb3_s2/o gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1206 P10/a_9_41# P10/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1207 gnd P21/b P30/b gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.2835p ps=1.53u
M1208 P30/b P10/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.2835p pd=1.53u as=0.405p ps=2.7u
M1209 P30/b P21/b P10/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.134p ps=4.23u
M1210 P32/a_9_41# P32/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1211 gnd P32/a P32/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1212 P32/y P32/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1213 P32/y P32/a P32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1214 P21/a_9_41# P21/b vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1215 gnd P32/b P21/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1216 P21/y P21/b gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1217 P21/y P32/b P21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1218 G10_1/a_9_41# ign0/y G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=4.86p ps=25.2u
M1219 G10_1/a_2_5# P21/b G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=2.268p ps=9.72u
M1220 G30/a G21/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1221 gnd G21/a G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1222 G30/a ign0/y G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1223 vdd P21/b G10_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1224 G10_2/a_9_41# ign0/y G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1225 G10_2/a_2_5# P21/b G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1226 G30/a G21/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1227 gnd G21/a G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1228 G30/a ign0/y G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1229 vdd P21/b G10_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1230 fc4_k2/a clk gnd gnd CMOSN w=0.27u l=0.18u
+  ad=0.3321p pd=2.52u as=0 ps=0
M1231 fc4_k2/a clk vdd vdd CMOSP w=0.54u l=0.18u
+  ad=0.3807p pd=2.52u as=0 ps=0
M1232 gnd da0 fa0_s2/h gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.405p ps=2.7u
M1233 vdd da0 fa0_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1234 fa0_s1/a_10_37# clk fa0_s2/h vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.782p ps=9.18u
M1235 fa0_s1/a_10_37# da0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1236 fa0_s2/h clk fa0_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1237 fc4_kb/a fc4_k2/a gnd gnd CMOSN w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0 ps=0
M1238 fc4_kb/a fc4_k2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.7938p pd=3.78u as=0 ps=0
M1239 s0 P10/b c0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1240 s0 ip0/y c0 vdd CMOSP w=3.6u l=0.18u
+  ad=1.944p pd=8.28u as=1.944p ps=8.28u
M1241 gnd da3 fa3_s2/h gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.405p ps=2.7u
M1242 vdd da3 fa3_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1243 fa3_s1/a_10_37# clk fa3_s2/h vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.782p ps=9.18u
M1244 fa3_s1/a_10_37# da3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1245 fa3_s2/h clk fa3_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1246 fa0_s2/o clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1247 fa0_s2/o fa0_s2/h fa0_s2/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1248 fa0_s2/a_9_5# clk gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1249 gnd db1 fb1_s2/h gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.405p ps=2.7u
M1250 vdd db1 fb1_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1251 fb1_s1/a_10_37# clk fb1_s2/h vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.782p ps=9.18u
M1252 fb1_s1/a_10_37# db1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1253 fb1_s2/h clk fb1_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1254 s1 P21/b st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=3.24p ps=14.4u
M1255 s1 ip1/y st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=6.804p ps=33.48u
M1256 a2 fa2_f2/a gnd gnd CMOSN w=0.63u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1257 a2 fa2_f2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1258 fs1_k2/a clk gnd gnd CMOSN w=0.27u l=0.18u
+  ad=0.3321p pd=2.52u as=0 ps=0
M1259 fs1_k2/a clk vdd vdd CMOSP w=0.54u l=0.18u
+  ad=0.3807p pd=2.52u as=0 ps=0
M1260 qs2 fs2_sl/y vdd vdd CMOSP w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0 ps=0
M1261 qs2 fs2_sl/y gnd gnd CMOSN w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0 ps=0
M1262 fa3_s2/o clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1263 fa3_s2/o fa3_s2/h fa3_s2/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1264 fa3_s2/a_9_5# clk gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1265 b0 fb0_f2/a gnd gnd CMOSN w=0.63u l=0.18u
+  ad=0.3969p pd=2.52u as=0 ps=0
M1266 b0 fb0_f2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.7938p pd=3.78u as=0 ps=0
M1267 s2 ip2/y st2/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1268 s2 P32/b st2/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1269 c3_1/a_9_41# P21/y st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=8.424p ps=26.28u
M1270 c3_1/a_9_41# G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1271 c3_1/a_18_5# st1/i st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=3.078p ps=14.4u
M1272 gnd P21/y c3_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1273 st3/i G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1274 st3/i st1/i c3_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1275 fb1_s2/o clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1276 fb1_s2/o fb1_s2/h fb1_s2/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1277 fb1_s2/a_9_5# clk gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1278 fs0_kb/y fs0_kb/a gnd gnd CMOSN w=0.27u l=0.18u
+  ad=0.3321p pd=2.52u as=0 ps=0
M1279 fs0_kb/y fs0_kb/a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.4536p pd=2.7u as=0 ps=0
M1280 vdd fa2_f2/a fa2_f2/a_9_5# vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0.972p ps=4.14u
M1281 gnd fa2_f2/a_9_5# an2 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1282 an2 fa2_f2/a_9_5# gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1283 fa2_f2/a_9_5# fa2_f2/a vdd vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1284 an2 fa2_f2/a_9_5# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1285 fa2_f2/a_9_5# fa2_f2/a gnd gnd CMOSN w=1.35u l=0.18u
+  ad=0.8505p pd=3.96u as=0 ps=0
M1286 vdd fa2_f2/a_9_5# an2 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1287 fs1_kb/a fs1_k2/a gnd gnd CMOSN w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0 ps=0
M1288 fs1_kb/a fs1_k2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.7938p pd=3.78u as=0 ps=0
M1289 b3 fb3_f2/a gnd gnd CMOSN w=0.63u l=0.18u
+  ad=0.3969p pd=2.52u as=0 ps=0
M1290 b3 fb3_f2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.7938p pd=3.78u as=0 ps=0
M1291 fs3_kb/y fs3_kb/a gnd gnd CMOSN w=0.27u l=0.18u
+  ad=0.3321p pd=2.52u as=0 ps=0
M1292 fs3_kb/y fs3_kb/a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.4536p pd=2.7u as=0 ps=0
M1293 c3_2/a_9_41# P21/y st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=0 ps=0
M1294 c3_2/a_9_41# G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1295 c3_2/a_18_5# st1/i st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=0 ps=0
M1296 gnd P21/y c3_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1297 st3/i G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1298 st3/i st1/i c3_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1299 vdd fb0_f2/a fb0_f2/a_9_5# vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0.972p ps=4.14u
M1300 gnd fb0_f2/a_9_5# bn0 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.648p ps=3.24u
M1301 bn0 fb0_f2/a_9_5# gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1302 fb0_f2/a_9_5# fb0_f2/a vdd vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1303 bn0 fb0_f2/a_9_5# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.296p pd=5.04u as=0 ps=0
M1304 fb0_f2/a_9_5# fb0_f2/a gnd gnd CMOSN w=1.35u l=0.18u
+  ad=0.8505p pd=3.96u as=0 ps=0
M1305 vdd fb0_f2/a_9_5# bn0 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1306 s3 ip3/y st3/i gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1307 s3 P32/a st3/i vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1308 vdd fb3_f2/a fb3_f2/a_9_5# vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0.972p ps=4.14u
M1309 gnd fb3_f2/a_9_5# bn3 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.648p ps=3.24u
M1310 bn3 fb3_f2/a_9_5# gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1311 fb3_f2/a_9_5# fb3_f2/a vdd vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1312 bn3 fb3_f2/a_9_5# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.296p pd=5.04u as=0 ps=0
M1313 fb3_f2/a_9_5# fb3_f2/a gnd gnd CMOSN w=1.35u l=0.18u
+  ad=0.8505p pd=3.96u as=0 ps=0
M1314 vdd fb3_f2/a_9_5# bn3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1315 gnd fs0_sl/x fs0_sl/a_10_5# gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.6318p ps=3.42u
M1316 fs0_sl/a_10_5# fs0_kb/a fs0_sl/y gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.3321p ps=2.34u
M1317 fs0_sl/a_10_50# fs0_kb/y fs0_sl/y vdd CMOSP w=0.63u l=0.18u
+  ad=0.7371p pd=3.6u as=0.3402p ps=2.34u
M1318 vdd fs0_sl/x fs0_sl/a_10_50# vdd CMOSP w=0.63u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1319 fa0_f2/a fa0_s2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1320 fa0_f2/a clk fa0_s3a/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1321 fa0_s3a/a_9_5# fa0_s2/o gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1322 fs2_ms/x s2 vdd vdd CMOSP w=0.81u l=0.18u
+  ad=0.5103p pd=2.88u as=0 ps=0
M1323 fs2_ms/x s2 gnd gnd CMOSN w=0.54u l=0.18u
+  ad=0.3807p pd=2.52u as=0 ps=0
M1324 gnd fs3_sl/x fs3_sl/a_10_5# gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.6318p ps=3.42u
M1325 fs3_sl/a_10_5# fs3_kb/a fs3_sl/y gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.3321p ps=2.34u
M1326 fs3_sl/a_10_50# fs3_kb/y fs3_sl/y vdd CMOSP w=0.63u l=0.18u
+  ad=0.7371p pd=3.6u as=0.3402p ps=2.34u
M1327 vdd fs3_sl/x fs3_sl/a_10_50# vdd CMOSP w=0.63u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1328 c1_1/a_9_41# c4/a st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1329 c1_1/a_2_5# P10/b st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1330 st1/i ign0/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1331 gnd ign0/y c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1332 st1/i c4/a c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1333 vdd P10/b c1_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1334 gnd fs2_ms/x fs2_ms/a_10_5# gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.6318p ps=3.42u
M1335 fs2_ms/a_10_39# fs2_kb/a fs2_sl/x vdd CMOSP w=1.62u l=0.18u
+  ad=1.8954p pd=5.58u as=0.8748p ps=4.32u
M1336 vdd fs2_ms/x fs2_ms/a_10_39# vdd CMOSP w=1.62u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1337 fs2_ms/a_10_5# fs2_kb/y fs2_sl/x gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.3321p ps=2.34u
M1338 x1b0/o b0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1339 x1b0/o bn0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1340 c4/a_9_41# c4/a c4 vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1341 c4/a_2_5# c4/b c4 gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1342 c4 c4/c vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1343 gnd c4/c c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1344 c4 c4/a c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1345 vdd c4/b c4/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1346 c1_2/a_9_41# c4/a st1/i vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1347 c1_2/a_2_5# P10/b st1/i gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1348 st1/i ign0/y vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1349 gnd ign0/y c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1350 st1/i c4/a c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1351 vdd P10/b c1_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1352 x1b1/o b1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1353 x1b1/o bn1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1354 x1b0/o bn0 an0 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=3.24p ps=14.4u
M1355 x1b0/o b0 an0 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.592p ps=12.6u
M1356 fb2_f2/a fb2_s2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1357 fb2_f2/a clk fb2_s3a/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1358 fb2_s3a/a_9_5# fb2_s2/o gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1359 fa3_f2/a fa3_s2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1360 fa3_f2/a clk fa3_s3a/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1361 fa3_s3a/a_9_5# fa3_s2/o gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1362 x1b2/o b2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1363 x1b2/o bn2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1364 x1b1/o bn1 an1 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1365 x1b1/o b1 an1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1366 x1b2/o bn2 an2 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1367 x1b2/o b2 an2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1368 x1b3/o b3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1369 x1b3/o bn3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1370 Ls0/y s0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1371 Ls0/y s0 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1372 x1b3/o bn3 an3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1373 x1b3/o b3 an3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1374 Ls1/y s1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1375 Ls1/y s1 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1376 Ls2/y s2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1377 Ls2/y s2 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1378 fc4_kb/y fc4_kb/a gnd gnd CMOSN w=0.27u l=0.18u
+  ad=0.3321p pd=2.52u as=0 ps=0
M1379 fc4_kb/y fc4_kb/a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.4536p pd=2.7u as=0 ps=0
M1380 Ls3/y s3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1381 Ls3/y s3 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1382 gnd da1 fa1_s2/h gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.405p ps=2.7u
M1383 vdd da1 fa1_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1384 fa1_s1/a_10_37# clk fa1_s2/h vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.782p ps=9.18u
M1385 fa1_s1/a_10_37# da1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1386 fa1_s2/h clk fa1_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1387 vdd y10/o ign0/y vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1388 ign0/y y10/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1389 ign0/y y10/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1390 gnd y10/o ign0/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1391 a0 fa0_f2/a gnd gnd CMOSN w=0.63u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1392 a0 fa0_f2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1393 qs0 fs0_sl/y vdd vdd CMOSP w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0 ps=0
M1394 qs0 fs0_sl/y gnd gnd CMOSN w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0 ps=0
M1395 fa1_s2/o clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1396 fa1_s2/o fa1_s2/h fa1_s2/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1397 fa1_s2/a_9_5# clk gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1398 gnd db2 fb2_s2/h gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.405p ps=2.7u
M1399 vdd db2 fb2_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1400 fb2_s1/a_10_37# clk fb2_s2/h vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.782p ps=9.18u
M1401 fb2_s1/a_10_37# db2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1402 fb2_s2/h clk fb2_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1403 vdd y11/o G21/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1404 G21/a y11/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1405 G21/a y11/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1406 gnd y11/o G21/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1407 fs2_k2/a clk gnd gnd CMOSN w=0.27u l=0.18u
+  ad=0.3321p pd=2.52u as=0 ps=0
M1408 fs2_k2/a clk vdd vdd CMOSP w=0.54u l=0.18u
+  ad=0.3807p pd=2.52u as=0 ps=0
M1409 gnd fc4_sl/x fc4_sl/a_10_5# gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.6318p ps=3.42u
M1410 fc4_sl/a_10_5# fc4_kb/a fc4_sl/y gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.3321p ps=2.34u
M1411 fc4_sl/a_10_50# fc4_kb/y fc4_sl/y vdd CMOSP w=0.63u l=0.18u
+  ad=0.7371p pd=3.6u as=0.3402p ps=2.34u
M1412 vdd fc4_sl/x fc4_sl/a_10_50# vdd CMOSP w=0.63u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1413 qs3 fs3_sl/y vdd vdd CMOSP w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0 ps=0
M1414 qs3 fs3_sl/y gnd gnd CMOSN w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0 ps=0
M1415 a3 fa3_f2/a gnd gnd CMOSN w=0.63u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1416 a3 fa3_f2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1417 vdd fa0_f2/a fa0_f2/a_9_5# vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0.972p ps=4.14u
M1418 gnd fa0_f2/a_9_5# an0 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1419 an0 fa0_f2/a_9_5# gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1420 fa0_f2/a_9_5# fa0_f2/a vdd vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1421 an0 fa0_f2/a_9_5# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1422 fa0_f2/a_9_5# fa0_f2/a gnd gnd CMOSN w=1.35u l=0.18u
+  ad=0.8505p pd=3.96u as=0 ps=0
M1423 vdd fa0_f2/a_9_5# an0 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1424 gnd dc0 fc0_s2/h gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.405p ps=2.7u
M1425 vdd dc0 fc0_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1426 fc0_s1/a_10_37# clk fc0_s2/h vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.782p ps=9.18u
M1427 fc0_s1/a_10_37# dc0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1428 fc0_s2/h clk fc0_s1/a_10_37# vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1429 fs1_kb/y fs1_kb/a gnd gnd CMOSN w=0.27u l=0.18u
+  ad=0.3321p pd=2.52u as=0 ps=0
M1430 fs1_kb/y fs1_kb/a vdd vdd CMOSP w=0.72u l=0.18u
+  ad=0.4536p pd=2.7u as=0 ps=0
M1431 b1 fb1_f2/a gnd gnd CMOSN w=0.63u l=0.18u
+  ad=0.3969p pd=2.52u as=0 ps=0
M1432 b1 fb1_f2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.7938p pd=3.78u as=0 ps=0
M1433 fb2_s2/o clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1434 fb2_s2/o fb2_s2/h fb2_s2/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1435 fb2_s2/a_9_5# clk gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1436 vdd y12/o G32/a vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1437 G32/a y12/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1438 G32/a y12/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1439 gnd y12/o G32/a gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1440 fs2_kb/a fs2_k2/a gnd gnd CMOSN w=0.36u l=0.18u
+  ad=0.3483p pd=2.52u as=0 ps=0
M1441 fs2_kb/a fs2_k2/a vdd vdd CMOSP w=1.26u l=0.18u
+  ad=0.7938p pd=3.78u as=0 ps=0
M1442 vdd fa3_f2/a fa3_f2/a_9_5# vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0.972p ps=4.14u
M1443 gnd fa3_f2/a_9_5# an3 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1444 an3 fa3_f2/a_9_5# gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1445 fa3_f2/a_9_5# fa3_f2/a vdd vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1446 an3 fa3_f2/a_9_5# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1447 fa3_f2/a_9_5# fa3_f2/a gnd gnd CMOSN w=1.35u l=0.18u
+  ad=0.8505p pd=3.96u as=0 ps=0
M1448 vdd fa3_f2/a_9_5# an3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1449 fc0_s2/o clk vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0 ps=0
M1450 fc0_s2/o fc0_s2/h fc0_s2/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.458p ps=5.22u
M1451 fc0_s2/a_9_5# clk gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1452 vdd fb1_f2/a fb1_f2/a_9_5# vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0.972p ps=4.14u
M1453 gnd fb1_f2/a_9_5# bn1 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.648p ps=3.24u
M1454 bn1 fb1_f2/a_9_5# gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1455 fb1_f2/a_9_5# fb1_f2/a vdd vdd CMOSP w=1.35u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1456 bn1 fb1_f2/a_9_5# vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.296p pd=5.04u as=0 ps=0
M1457 fb1_f2/a_9_5# fb1_f2/a gnd gnd CMOSN w=1.35u l=0.18u
+  ad=0.8505p pd=3.96u as=0 ps=0
M1458 vdd fb1_f2/a_9_5# bn1 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1459 vdd y13/o G32/c vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1460 G32/c y13/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1461 G32/c y13/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1462 gnd y13/o G32/c gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1463 vdd fc0_iq/a c0 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=3.24p ps=13.32u
M1464 c0 fc0_iq/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1465 c0 fc0_iq/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=1.62p pd=7.92u as=0 ps=0
M1466 gnd fc0_iq/a c0 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1467 fs0_ms/x s0 vdd vdd CMOSP w=0.81u l=0.18u
+  ad=0.5103p pd=2.88u as=0 ps=0
M1468 fs0_ms/x s0 gnd gnd CMOSN w=0.54u l=0.18u
+  ad=0.3807p pd=2.52u as=0 ps=0
M1469 gnd fs1_sl/x fs1_sl/a_10_5# gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.6318p ps=3.42u
M1470 fs1_sl/a_10_5# fs1_kb/a fs1_sl/y gnd CMOSN w=0.54u l=0.18u
+  ad=0 pd=0 as=0.3321p ps=2.34u
M1471 fs1_sl/a_10_50# fs1_kb/y fs1_sl/y vdd CMOSP w=0.63u l=0.18u
+  ad=0.7371p pd=3.6u as=0.3402p ps=2.34u
M1472 vdd fs1_sl/x fs1_sl/a_10_50# vdd CMOSP w=0.63u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1473 vdd x1b0/o P10/b vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1474 P10/b x1b0/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1475 P10/b x1b0/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1476 gnd x1b0/o P10/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
C0 c3_2/a_18_5# P32/b 0
C1 qs0 vdd 0.06125f
C2 clk fa3_s1/a_10_37# 0.00485f
C3 G32/c G32/a_2_5# 0
C4 bn3 ip3/y 0.02809f
C5 G32/y G32/a_9_41# 0.02717f
C6 fs0_ms/x clk 0.00457f
C7 st3/i ip2/a 0
C8 vdd b1 0.18381f
C9 sc0/a_10_41# st2/i 0.00221f
C10 fa1_s2/a_9_5# clk 0.0038f
C11 c4/c P21/b 0.00106f
C12 ip1/a bn1 0.05427f
C13 gnd fs1_ms/a_10_5# 0
C14 fb3_s1/a_10_37# clk 0
C15 st2/i c4/a 0
C16 bn3 an3 0.10731f
C17 gnd fc0_s3a/a_9_5# 0
C18 fs3_kb/y s3 0.01394f
C19 ip1/a x1b1/o 0.0212f
C20 c3_2/a_9_41# vdd 0.00171f
C21 s1 x1b2/o 0
C22 fs0_sl/y qs0 0.14204f
C23 P30/b c2_1/a_9_41# 0.00551f
C24 fb1_s2/h fb1_s1/a_10_37# 0.12586f
C25 P21/y G21/y 0.02812f
C26 G21/a vdd 0.21873f
C27 s0 fc0_s2/o 0.0155f
C28 fs2_k2/a fs2_kb/y 0.02473f
C29 c1_2/a_2_5# P21/b 0.00302f
C30 y10/o P10/b 0.00982f
C31 P32/a_9_41# G32/y 0
C32 ip2/y clk 0
C33 x1b2/o a2 0.08809f
C34 fb1_f2/a vdd 0.16038f
C35 fs0_kb/y fs0_ms/x 0.03225f
C36 vdd G32/a 0.16217f
C37 ign0/y c4/c 0.001f
C38 c1_2/a_9_41# vdd 0
C39 ip2/y P32/b 0.25592f
C40 ip1/y b1 0.05586f
C41 fc0_iq/a gnd 0.01072f
C42 fs3_sl/x fs3_kb/a 0.02444f
C43 s3 fs3_ms/x 0.07136f
C44 gnd fc4_ms/a_10_5# 0
C45 fb2_s1/a_10_37# clk 0
C46 gnd fb0_f2/a 0.01634f
C47 c0 G30/a 0.09135f
C48 P21/y P21/b 0.09865f
C49 gnd fc4_sl/y 0.03961f
C50 st1/i an2 0.00593f
C51 vdd db0 0.05486f
C52 st3/i b1 0
C53 qs3 vdd 0.06129f
C54 G32/c P32/b 0.00167f
C55 fs1_sl/a_10_50# vdd 0
C56 fb3_f2/a_9_5# bn3 0.0065f
C57 P10/b P30/b 0.10022f
C58 fa0_f2/a fa0_s3a/a_9_5# 0.02184f
C59 ign0/y c1_2/a_2_5# 0.0024f
C60 y11/o b1 0.03082f
C61 s2 fs2_kb/a 0.00167f
C62 st1/i gnd 0.02915f
C63 an0 x1b0/o 0.10484f
C64 bn0 b0 0.48382f
C65 bn3 clk 0.02602f
C66 st1/i ip0/y 0.01655f
C67 fb2_s3a/a_9_5# gnd 0
C68 c3_2/a_9_41# st3/i 0.04843f
C69 G10_2/a_9_41# clk 0.00226f
C70 fb0_f2/a_9_5# fb0_f2/a 0.06381f
C71 gnd fs1_sl/y 0.04003f
C72 G21/a st3/i 0
C73 vdd fc4_sl/x 0.07495f
C74 ip1/y G32/a 0.01743f
C75 c4/c st2/i 0
C76 fs3_sl/x fs3_ms/a_10_5# 0
C77 fa3_f2/a a3 0.06323f
C78 fs0_kb/a fc0_s2/o 0.01999f
C79 b0 da0 0
C80 y11/o G21/a 0.03407f
C81 s0 gnd 0.07257f
C82 st3/i G32/a 0.01268f
C83 fb1_f2/a st3/i 0
C84 gnd fb3_s2/o 0.00532f
C85 s0 ip0/y 0.01148f
C86 vdd P10/a_9_41# 0
C87 c4/c s2 0.01028f
C88 y11/o G32/a 0.00567f
C89 fc0_s2/h P30/b 0.00699f
C90 st1/i c4/b 0
C91 fa0_s2/h fa0_s1/a_10_37# 0.12573f
C92 G10_1/a_9_41# G32/y 0
C93 vdd fb1_s1/a_10_37# 0.03298f
C94 vdd ip0/a 0.05421f
C95 fa1_f2/a an1 0.03856f
C96 P21/a_9_41# P21/b 0
C97 Ls0/y gnd 0.01806f
C98 fb3_f2/a fb3_f2/a_9_5# 0.06517f
C99 st1/i fs2_kb/y 0.00247f
C100 sc3/a_10_41# G32/y 0
C101 fs2_ms/a_10_39# s1 0.00318f
C102 s1 an2 0.0079f
C103 fa0_s2/h clk 0.07782f
C104 fa0_f2/a fa0_s2/o 0.06213f
C105 fa1_f2/a_9_5# clk 0
C106 fb1_s2/h fb1_s2/o 0.07257f
C107 fb3_f2/a clk 0.07896f
C108 c4/a clk 0.00908f
C109 fc4_sl/a_10_5# fc4_kb/a 0
C110 a3 an3 0.01624f
C111 fc4_sl/a_10_50# fc4_sl/y 0
C112 s1 gnd 0.03061f
C113 s0 c4/b 0.04053f
C114 a2 an2 0.07111f
C115 fb1_f2/a_9_5# a2 0
C116 vdd fs3_k2/a 0.11351f
C117 b3 G21/a 0
C118 y12/o G32/a 0.0296f
C119 P32/a G32/a_9_41# 0
C120 gnd G32/y 0.00509f
C121 gnd a2 0.0638f
C122 bn1 clk 0.00273f
C123 fa1_s2/o clk 0.04882f
C124 P21/y c3_1/a_9_41# 0.00551f
C125 fs3_kb/y s2 0
C126 P32/b bn1 0.01643f
C127 x1b1/o clk 0.00389f
C128 fs3_sl/y qs3 0.14087f
C129 fs0_kb/a gnd 0.06296f
C130 fs1_kb/a fs1_sl/a_10_5# 0
C131 fs1_sl/x fs1_sl/a_10_50# 0
C132 ign0/y bn0 0
C133 x1b3/o gnd 0.01623f
C134 st1/i fs2_ms/a_10_5# 0.00107f
C135 G10_2/a_2_5# gnd 0.19287f
C136 s0 c2_1/a_9_41# 0
C137 fs2_kb/a clk 0.01564f
C138 G32/c ip2/y 0
C139 fb2_f2/a fb2_f2/a_9_5# 0.05623f
C140 P32/y G30/a 0.06787f
C141 ip1/y G21/a_2_5# 0
C142 s3 sc3/a_10_41# 0
C143 s1 fs2_kb/y 0.00647f
C144 da1 fa1_s2/h 0.04517f
C145 st1/i P10/b 0.12775f
C146 P32/a_9_41# P32/a 0
C147 c0 vdd 0.2586f
C148 fb3_f2/a_9_5# a3 0.00335f
C149 da1 gnd 0.00477f
C150 st1/i ip2/a 0.00822f
C151 vdd fb0_s2/o 0.06936f
C152 vdd qc4 0.06125f
C153 a0 vdd 0.05004f
C154 a3 clk 0.01333f
C155 b0 gnd 0.11918f
C156 G21/a G21/a_9_41# 0
C157 fs0_sl/x fc0_s2/o 0
C158 b0 ip0/y 0.01587f
C159 fs2_kb/a fs2_sl/a_10_5# 0
C160 fb2_f2/a clk 0.13108f
C161 fs2_sl/x fs2_sl/a_10_50# 0
C162 fb0_f2/a fb0_s3a/a_9_5# 0.02478f
C163 gnd fs0_ms/a_10_5# 0
C164 dc0 vdd 0.05525f
C165 fc4_kb/a fc4_sl/x 0.02876f
C166 s3 gnd 0.03983f
C167 fb2_s2/h fs1_k2/a 0.07471f
C168 da2 gnd 0.00509f
C169 clk fa3_s2/h 0.09553f
C170 s0 P10/b 0.06087f
C171 fa1_s2/h an1 0.00372f
C172 G10_1/a_9_41# P21/b 0
C173 G32/a G21/a_9_41# 0.00223f
C174 fs2_sl/y gnd 0.04003f
C175 vdd qs1 0.06133f
C176 vdd fb1_s2/o 0.07645f
C177 fb0_f2/a_9_5# b0 0.00318f
C178 gnd G21/y 0.0101f
C179 gnd an1 0.01872f
C180 ip3/y ip3/a 0.05108f
C181 P10/a_9_41# P30/b 0.02422f
C182 fb0_s2/h fs1_sl/y 0
C183 gnd fs1_kb/y 0.05876f
C184 fs3_ms/x fs3_ms/a_10_39# 0
C185 st1/i c1_1/a_2_5# 0.0132f
C186 an3 ip3/a 0.09282f
C187 fa1_s2/a_9_5# fa1_s2/o 0.02183f
C188 sc2/a_10_5# gnd 0
C189 fb3_s1/a_10_37# bn1 0
C190 fs3_sl/a_10_5# gnd 0
C191 vdd fs0_k2/a 0.13039f
C192 fc4_sl/a_10_5# fc4_sl/y 0
C193 clk fb0_s1/a_10_37# 0.00396f
C194 st1/i b1 0
C195 vdd a1 0.06228f
C196 c0 c2_2/a_18_5# 0.00556f
C197 fs3_sl/x c4/a 0
C198 ign0/y G10_1/a_9_41# 0
C199 gnd P21/b 0.0628f
C200 s1 ip2/a 0.00344f
C201 fs2_ms/x vdd 0.08196f
C202 ip0/y P21/b 0.00505f
C203 fc0_s2/h s0 0.01972f
C204 c1_1/a_2_5# s0 0
C205 x1b2/o bn2 0.07246f
C206 c3_2/a_9_41# st1/i 0.00587f
C207 db1 fb1_s1/a_10_37# 0.01088f
C208 P21/y P32/b 0.10423f
C209 b3 fs3_k2/a 0.02735f
C210 fs2_sl/y fs2_kb/y 0
C211 an2 fa2_f2/a 0.02973f
C212 a2 ip2/a 0.08824f
C213 fs3_kb/y fs3_kb/a 0.24694f
C214 fs0_sl/x gnd 0.05017f
C215 gnd fc4_kb/y 0.058f
C216 vdd G30/a 0.34436f
C217 fb2_s2/h clk 0.09492f
C218 fa0_s3a/a_9_5# b0 0
C219 fb1_s3a/a_9_5# gnd 0
C220 gnd fa2_f2/a 0.01072f
C221 fs3_sl/a_10_5# c4/b 0.00275f
C222 fs2_sl/x clk 0.00341f
C223 fa2_s1/a_10_37# fa2_s2/h 0.12542f
C224 a0 y10/o 0.08156f
C225 fb3_f2/a bn3 0.01248f
C226 fa3_s2/h fa3_s1/a_10_37# 0.12589f
C227 st1/i G32/a 0.00296f
C228 vdd b2 0.16089f
C229 st1/i c1_2/a_9_41# 0.03253f
C230 s3 sc3/a_10_5# 0.00233f
C231 ip1/y a1 0
C232 c4 G30/a 0.01649f
C233 ign0/y gnd 0.03888f
C234 c4/b P21/b 0.0046f
C235 bn0 x1b0/o 0.04875f
C236 fb3_s2/o fb3_s2/a_9_5# 0.02183f
C237 G10_1/a_9_41# st2/i 0.00171f
C238 c1_1/a_9_41# G30/a 0
C239 P32/a gnd 0.03788f
C240 a1 fb3_s2/h 0
C241 vdd fc4_ms/x 0.07676f
C242 fs3_kb/y fs3_ms/a_10_5# 0
C243 c4/c G30/a_9_41# 0.04297f
C244 vdd P32/y 0.0969f
C245 fs3_kb/a fs3_ms/x 0.06253f
C246 c0 P30/b 0.24331f
C247 ip1/a gnd 0.00758f
C248 fc4_ms/a_10_39# fc4_kb/y 0
C249 fc4_sl/x fc4_ms/a_10_5# 0
C250 s1 b1 0
C251 b0 P10/b 0.00762f
C252 x1b2/o fb2_f2/a_9_5# 0.00283f
C253 vdd fb1_s2/h 0.04478f
C254 y11/o a1 0.08718f
C255 fs1_sl/a_10_50# fs1_sl/y 0
C256 vdd fc4_k2/a 0.11954f
C257 c3_2/a_18_5# P21/y 0.00111f
C258 c3_1/a_18_5# st3/i 0
C259 c4 fc4_ms/x 0.03714f
C260 c4 P32/y 0.00463f
C261 P21/a_9_41# P32/b 0
C262 bn0 clk 0.00741f
C263 fa1_s1/a_10_37# vdd 0.03298f
C264 fa2_f2/a_9_5# an2 0.00817f
C265 dc0 P30/b 0
C266 da0 fa0_s1/a_10_37# 0.01062f
C267 ign0/y c4/b 0.00741f
C268 gnd st2/i 0.00555f
C269 qs3 s0 0
C270 ip0/y st2/i 0.0143f
C271 sc3/a_10_5# P21/b 0.00218f
C272 G30/a G30/a_18_5# 0
C273 b0 fa0_s2/o 0.00192f
C274 P32/a_9_41# clk 0.00245f
C275 fa2_f2/a_9_5# gnd 0.01077f
C276 c4/a_9_41# c4/b 0
C277 c4/a_2_5# P32/y 0
C278 gnd fs1_ms/x 0.05925f
C279 vdd fa2_s2/h 0.05072f
C280 st3/i b2 0
C281 fa3_f2/a gnd 0.01002f
C282 da0 clk 0.0922f
C283 P32/a_9_41# P32/b 0
C284 vdd fa2_s1/a_10_37# 0.03298f
C285 sc3/a_10_41# ip3/y 0
C286 fa1_f2/a clk 0.07618f
C287 x1b2/o P32/b 0.0296f
C288 fc4_sl/a_10_50# fc4_kb/y 0
C289 G21/a G32/y 0.00264f
C290 s2 gnd 0.05159f
C291 s1 G32/a 0.00319f
C292 Ls1/y vdd 0.0085f
C293 a3 bn3 0.19704f
C294 fa0_f2/a a0 0.04782f
C295 vdd qs2 0.06125f
C296 bn1 fa1_f2/a_9_5# 0
C297 bn2 an2 0.07971f
C298 fb1_f2/a a2 0.00932f
C299 P10/b P21/b 0.077f
C300 G32/y G32/a 0.08856f
C301 bn3 fa3_s2/h 0.00111f
C302 fa3_s2/a_9_5# clk 0.00217f
C303 fb3_s3a/a_9_5# clk 0.00247f
C304 x1b3/o G21/a 0.00219f
C305 c4/b st2/i 0
C306 G21/a G10_2/a_2_5# 0
C307 P32/y G30/a_18_5# 0
C308 gnd bn2 0.03569f
C309 c0 fc0_s3a/a_9_5# 0.00122f
C310 gnd ip3/y 0.03084f
C311 fa0_f2/a_9_5# vdd 0.05877f
C312 fs3_kb/y fs3_sl/x 0.05291f
C313 bn1 fa1_s2/o 0.02687f
C314 fc0_s2/o clk 0.04759f
C315 sc1/a_10_5# gnd 0
C316 P32/a sc3/a_10_5# 0.00101f
C317 fa3_f2/a_9_5# vdd 0.05895f
C318 fs1_k2/a gnd 0.04847f
C319 an3 gnd 0.01863f
C320 s2 c4/b 0.01596f
C321 fc0_s1/a_10_37# clk 0
C322 bn1 x1b1/o 0.05933f
C323 fs1_kb/a vdd 0.13583f
C324 gnd G32/a_2_5# 0.18247f
C325 y12/o b2 0.027f
C326 x1b1/o fa1_s2/o 0
C327 P30/b G30/a 0.01195f
C328 gnd c2_1/a_18_5# 0
C329 b1 G21/y 0
C330 b1 an1 0.05953f
C331 s2 fs2_kb/y 0.01125f
C332 Ls2/y vdd 0.00849f
C333 vdd fa3_s2/o 0.06684f
C334 st2/i c2_1/a_9_41# 0.0465f
C335 fs3_sl/y P32/y 0.07193f
C336 ign0/y P10/b 0.13981f
C337 G21/a s3 0.07251f
C338 fs0_sl/a_10_50# vdd 0
C339 fb3_f2/a a3 0.00198f
C340 fc0_iq/a c0 0.05055f
C341 fb2_s2/h fb2_s1/a_10_37# 0.13019f
C342 c3_2/a_9_41# G21/y 0
C343 c1_1/a_2_5# P21/b 0
C344 ip2/y G32/a_9_41# 0
C345 x1b0/o gnd 0.0147f
C346 G21/a G21/y 0.05611f
C347 vdd c4 0.19784f
C348 s3 G32/a 0.00192f
C349 fs2_kb/y fs2_sl/a_10_50# 0
C350 fc0_s2/a_9_5# fc0_s2/o 0.02183f
C351 fb2_s2/a_9_5# clk 0
C352 G32/c y13/o 0.02476f
C353 fb0_s2/o fb0_f2/a 0.04555f
C354 gnd fb2_f2/a_9_5# 0.01085f
C355 fc4_kb/a fc4_ms/x 0.06677f
C356 fc4_sl/y qc4 0.14204f
C357 fs1_sl/a_10_5# fs1_sl/y 0
C358 c1_1/a_9_41# vdd 0
C359 b1 P21/b 0.05339f
C360 fs0_sl/y vdd 0.13117f
C361 clk da3 0.09457f
C362 fs0_sl/a_10_50# fs0_sl/y 0
C363 G32/a G21/y 0.02669f
C364 fc4_k2/a fc4_kb/a 0.03883f
C365 G21/a sc2/a_10_5# 0
C366 fb3_f2/a_9_5# gnd 0.01029f
C367 c1_2/a_2_5# c4/a 0.01876f
C368 vdd ip1/y 0.08931f
C369 c3_2/a_9_41# P21/b 0.00557f
C370 P10/b st2/i 0.02369f
C371 fa1_s2/h clk 0.08047f
C372 bn3 y13/o 0.00392f
C373 P32/b an2 0.01228f
C374 db3 clk 0.09195f
C375 ign0/y c1_1/a_2_5# 0
C376 gnd clk 0.2272f
C377 G21/a P21/b 0.18302f
C378 c4/a_2_5# c4 0.01446f
C379 bn3 ip3/a 0.03403f
C380 P32/a_9_41# ip2/y 0
C381 sc3/a_10_5# ip3/y 0
C382 vdd fb3_s2/h 0.0449f
C383 c0 s0 0.16514f
C384 fb2_s2/o vdd 0.07422f
C385 vdd st3/i 0.14246f
C386 P32/b gnd 0.04061f
C387 fs3_kb/a gnd 0.0637f
C388 gnd fa0_s2/a_9_5# 0
C389 fs1_sl/a_10_50# fs1_kb/y 0
C390 fb1_s2/h db1 0.04517f
C391 fs1_kb/a fs1_ms/a_10_39# 0.00489f
C392 y11/o vdd 0.0695f
C393 P21/b G32/a 0
C394 fs1_sl/y qs1 0.13397f
C395 fc4_sl/y fs0_k2/a 0.03109f
C396 fb0_f2/a_9_5# clk 0.00253f
C397 vdd fs1_ms/a_10_39# 0
C398 dc0 s0 0
C399 gnd fs2_sl/a_10_5# 0
C400 ip1/a b1 0.06545f
C401 b0 ip0/a 0.03231f
C402 P21/y bn1 0.00209f
C403 bn2 ip2/a 0.09716f
C404 fs0_kb/y gnd 0.058f
C405 ign0/y G21/a 0.03575f
C406 fc0_s2/a_9_5# gnd 0
C407 fs1_sl/x fs1_kb/a 0.03285f
C408 fb1_f2/a fb1_s3a/a_9_5# 0.02183f
C409 fa2_s2/a_9_5# gnd 0
C410 vdd y10/o 0.07292f
C411 db2 clk 0.09195f
C412 Ls3/y vdd 0.00848f
C413 fs3_ms/a_10_5# gnd 0
C414 s2 fb0_s2/h 0.00567f
C415 st1/i fs2_ms/x 0.00168f
C416 fa2_s2/o fa2_s2/h 0.08075f
C417 fb1_s2/a_9_5# clk 0.00684f
C418 fs3_kb/a c4/b 0.02721f
C419 G21/a P32/a 0.00472f
C420 fs2_kb/y clk 0.00631f
C421 st3/i ip1/y 0
C422 fs3_sl/y vdd 0.1297f
C423 fs1_sl/x vdd 0.07337f
C424 da3 fa3_s1/a_10_37# 0.01088f
C425 G10_1/a_2_5# gnd 0.19287f
C426 ign0/y c1_2/a_9_41# 0.00528f
C427 y12/o vdd 0.06994f
C428 st1/i c3_1/a_18_5# 0
C429 bn0 an0 0.07171f
C430 Ls3/y c4 0.02371f
C431 st1/i G30/a 0.00824f
C432 c3_2/a_18_5# gnd 0
C433 P32/a G32/a 0.03777f
C434 vdd fc4_kb/a 0.14837f
C435 b3 vdd 0.1608f
C436 vdd P30/b 0.13488f
C437 P10/a_9_41# P21/b 0
C438 st1/i b2 0.01146f
C439 fa0_s3a/a_9_5# clk 0
C440 G21/y G21/a_2_5# 0.0132f
C441 fc4_sl/x fc4_kb/y 0.06154f
C442 G21/a st2/i 0
C443 x1b0/o P10/b 0.03039f
C444 fs2_sl/x fs2_kb/a 0.02813f
C445 gnd fs0_ms/x 0.05867f
C446 fs3_ms/a_10_5# c4/b 0
C447 db3 fb3_s1/a_10_37# 0.01088f
C448 fa0_f2/a fa0_f2/a_9_5# 0.06399f
C449 fa1_s2/a_9_5# gnd 0
C450 c4 fc4_kb/a 0.00194f
C451 P32/b sc3/a_10_5# 0
C452 ip2/y sc3/a_10_41# 0.00221f
C453 s0 G30/a 0.00768f
C454 fs0_sl/a_10_5# fs0_sl/y 0
C455 c1_2/a_9_41# st2/i 0
C456 P21/a_9_41# bn1 0
C457 da0 fa0_s2/h 0.04165f
C458 G21/a s2 0.012f
C459 vdd db1 0.05538f
C460 fa1_s3a/a_9_5# an1 0
C461 fs2_k2/a vdd 0.1319f
C462 fa1_f2/a fa1_f2/a_9_5# 0.06517f
C463 sc1/a_10_5# b1 0
C464 vdd fa2_s2/o 0.06929f
C465 P21/b G21/a_2_5# 0.00405f
C466 fs2_ms/x s1 0.03328f
C467 y12/o st3/i 0
C468 fa0_f2/a vdd 0.1726f
C469 a0 b0 0.07393f
C470 P10/b clk 0.00643f
C471 b0 fb0_s2/o 0.02395f
C472 a3 y13/o 0.08151f
C473 ip2/y gnd 0.0226f
C474 P21/b fs3_k2/a 0.00283f
C475 fs3_sl/x gnd 0.04003f
C476 G21/a ip3/y 0.00623f
C477 fs0_kb/a fs0_k2/a 0.0455f
C478 fs1_sl/x fs1_ms/a_10_39# 0
C479 vdd G21/a_9_41# 0
C480 s0 P32/y 0.01867f
C481 fb3_f2/a fb3_s3a/a_9_5# 0.02183f
C482 a3 ip3/a 0.0805f
C483 bn1 fa1_f2/a 0.0593f
C484 fa1_s2/o fa1_f2/a 0.04511f
C485 gnd P30/a_9_5# 0
C486 an3 G21/a 0
C487 G32/c gnd 0.0332f
C488 ip3/y G32/a 0
C489 clk fa0_s2/o 0.08427f
C490 P30/b c2_2/a_18_5# 0
C491 G21/a G32/a_2_5# 0
C492 s1 b2 0.02094f
C493 G30/a G32/y 0.05463f
C494 st1/i Ls1/y 0.00272f
C495 st1/i qs2 0.00194f
C496 fb0_s2/h clk 0.08077f
C497 fa0_s2/o fa0_s2/a_9_5# 0.02183f
C498 bn3 gnd 0.03221f
C499 P10/a_9_41# st2/i 0.00171f
C500 G32/a G32/a_2_5# 0.00526f
C501 sc2/a_10_41# P32/y 0.00116f
C502 a2 b2 0.08423f
C503 fs3_sl/x c4/b 0.00668f
C504 fc0_s2/h clk 0.07067f
C505 G10_2/a_2_5# G30/a 0.0132f
C506 c4/b P30/a_9_5# 0.02077f
C507 fc0_iq/a vdd 0.08057f
C508 P32/y G32/y 0.05104f
C509 b1 clk 0.01053f
C510 db2 fb2_s1/a_10_37# 0.01062f
C511 st3/i G21/a_9_41# 0
C512 vdd fb0_f2/a 0.15031f
C513 vdd fc4_sl/y 0.13075f
C514 fs3_kb/y fs3_ms/x 0.03488f
C515 P32/b b1 0.00676f
C516 fc4_sl/a_10_5# clk 0.00109f
C517 an0 gnd 0.02048f
C518 a1 an1 0.00269f
C519 fb3_s2/a_9_5# clk 0.00217f
C520 st1/i Ls2/y 0.00272f
C521 fs1_kb/a fs1_sl/y 0
C522 st1/i vdd 0.28772f
C523 fa2_f2/a fa2_s3a/a_9_5# 0.02183f
C524 s3 G30/a 0.01578f
C525 G21/a clk 0.02886f
C526 P21/y P21/a_9_41# 0.02367f
C527 fa0_s2/h gnd 0.04587f
C528 vdd fs1_sl/y 0.13327f
C529 Ls1/y s1 0.02311f
C530 gnd fa1_f2/a_9_5# 0.01029f
C531 fa3_s2/a_9_5# fa3_s2/h 0
C532 fb3_f2/a gnd 0.01015f
C533 G21/a P32/b 0.03757f
C534 qs2 s1 0
C535 y12/o fs2_k2/a 0.02378f
C536 st1/i c4 0.02828f
C537 gnd c4/a 0.05556f
C538 ip0/y c4/a 0.01068f
C539 fb1_f2/a clk 0.08114f
C540 st1/i c1_1/a_9_41# 0.0319f
C541 vdd fs0_ms/a_10_39# 0
C542 a1 P21/b 0.00206f
C543 s0 vdd 0.14864f
C544 P32/b G32/a 0.07275f
C545 fb1_f2/a_9_5# bn1 0.00521f
C546 vdd fb3_s2/o 0.07628f
C547 db3 bn1 0.00343f
C548 fa1_s2/h fa1_s2/o 0.07231f
C549 gnd bn1 0.04319f
C550 gnd fa1_s2/o 0.00532f
C551 fs1_sl/x fs1_ms/a_10_5# 0
C552 clk db0 0.0922f
C553 s3 P32/y 0.04473f
C554 da1 fa1_s1/a_10_37# 0.01078f
C555 fs1_sl/a_10_50# clk 0
C556 st1/i ip1/y 0.07173f
C557 c0 st2/i 0.13688f
C558 c3_1/a_18_5# P21/b 0.00236f
C559 fs2_ms/a_10_39# fs2_kb/a 0.00376f
C560 gnd fb0_s2/a_9_5# 0
C561 ip2/y ip2/a 0.02522f
C562 gnd x1b1/o 0.01254f
C563 s0 c4 0
C564 c3_2/a_18_5# b1 0
C565 Ls0/y vdd 0.00849f
C566 P10/b P30/a_9_5# 0
C567 G30/a P21/b 0.10518f
C568 fs1_kb/a s1 0.00487f
C569 c4/b c4/a 0.03561f
C570 st1/i st3/i 0.12425f
C571 gnd fs2_kb/a 0.05319f
C572 c4/a_2_5# s0 0
C573 vdd sc2/a_10_41# 0
C574 Ls2/y s1 0.00284f
C575 fs3_sl/a_10_50# vdd 0
C576 G21/a G10_1/a_2_5# 0
C577 fc4_sl/x clk 0.00215f
C578 vdd s1 0.17232f
C579 P30/b fc0_s3a/a_9_5# 0.00288f
C580 gnd Lc4/y 0.01793f
C581 fa1_s1/a_10_37# an1 0.00368f
C582 fs3_sl/a_10_5# P32/y 0
C583 da2 fa2_s2/h 0.04165f
C584 da3 fa3_s2/h 0.05617f
C585 vdd G32/y 0.13361f
C586 vdd a2 0.0585f
C587 c4 s1 0.00184f
C588 da2 fa2_s1/a_10_37# 0.01062f
C589 ip1/a a1 0.08889f
C590 a3 gnd 0.05475f
C591 P32/y P21/b 0.01531f
C592 fb3_s2/o fb3_s2/h 0.07257f
C593 fb2_f2/a gnd 0.01066f
C594 fs0_kb/a vdd 0.16127f
C595 ign0/y G30/a 0.13046f
C596 fs0_sl/a_10_50# fs0_kb/a 0.00312f
C597 fb1_s1/a_10_37# clk 0
C598 c4/c gnd 0.00555f
C599 st1/i Ls3/y 0.00272f
C600 y11/o fb3_s2/o 0
C601 c4 G32/y 0
C602 gnd fa3_s2/h 0.04559f
C603 x1b3/o vdd 0.07721f
C604 c4/a_9_41# G30/a 0
C605 fs2_sl/y qs2 0.14204f
C606 fc0_iq/a P30/b 0.00174f
C607 b0 fa0_f2/a_9_5# 0.00567f
C608 fc4_ms/x fc4_kb/y 0.03392f
C609 an0 P10/b 0.01261f
C610 st1/i y12/o 0.00343f
C611 s1 ip1/y 0.00488f
C612 fs2_kb/y fs2_kb/a 0.24023f
C613 fc4_sl/y fc4_kb/a 0
C614 c0 c2_1/a_18_5# 0
C615 fc4_k2/a fc4_kb/y 0.02473f
C616 c1_2/a_2_5# gnd 0.19287f
C617 da1 vdd 0.05537f
C618 fs0_kb/a fs0_sl/y 0
C619 s1 st3/i 0.00461f
C620 sc0/a_10_5# gnd 0
C621 st1/i P30/b 0.02577f
C622 ign0/y P32/y 0.03982f
C623 P32/b G21/a_2_5# 0.00683f
C624 G21/a ip2/y 0
C625 fs3_k2/a clk 0.06046f
C626 P10/b sc0/a_10_41# 0
C627 ip0/y sc0/a_10_5# 0
C628 fs3_sl/y s0 0
C629 b0 vdd 0.15625f
C630 fa3_f2/a fa3_s3a/a_9_5# 0.02183f
C631 G30/a st2/i 0.25462f
C632 P10/b c4/a 0.13743f
C633 fs2_ms/x s2 0.07695f
C634 Ls2/y s3 0.02371f
C635 c4/c c4/b 0.07199f
C636 P32/a P32/y 0.07159f
C637 fs3_kb/a fs3_k2/a 0.04718f
C638 st3/i a2 0.03745f
C639 st3/i G32/y 0.02309f
C640 vdd s3 0.13479f
C641 a0 x1b0/o 0.11034f
C642 fa1_s3a/a_9_5# clk 0
C643 ip2/y G32/a 0.00763f
C644 vdd da2 0.05486f
C645 G21/a G32/c 0.03906f
C646 P21/y gnd 0.02974f
C647 fs3_kb/y gnd 0.0585f
C648 fa0_s2/h fa0_s2/o 0.08182f
C649 fs1_kb/a fs1_kb/y 0.23821f
C650 vdd fs2_sl/y 0.13075f
C651 s2 G30/a 0.03472f
C652 fa2_f2/a_9_5# b2 0.00567f
C653 vdd G21/y 0.18101f
C654 vdd an1 0.04155f
C655 b3 fb3_s2/o 0.04248f
C656 s0 P30/b 0.1116f
C657 fs1_sl/a_10_5# clk 0
C658 c4 s3 0.01848f
C659 st1/i fs2_k2/a 0.00227f
C660 G32/c G32/a 0
C661 fs2_ms/a_10_39# fs2_sl/x 0
C662 Ls3/y s1 0.00279f
C663 vdd fs1_kb/y 0.13909f
C664 fb2_s2/h gnd 0.04587f
C665 fs3_sl/a_10_50# fs3_sl/y 0
C666 bn3 G21/a 0
C667 P32/y st2/i 0.00433f
C668 c0 clk 0.0239f
C669 fc0_iq/a fc0_s3a/a_9_5# 0.02183f
C670 gnd fs2_sl/x 0.05059f
C671 y12/o s1 0.00223f
C672 qc4 clk 0.01486f
C673 fb0_s2/o clk 0.06649f
C674 gnd y13/o 0.01177f
C675 c1_1/a_2_5# c4/a 0.01745f
C676 fs3_ms/x gnd 0.05909f
C677 bn2 b2 0.51237f
C678 vdd P21/b 0.26399f
C679 s2 P32/y 0.02343f
C680 fs3_kb/y c4/b 0
C681 dc0 clk 0.09169f
C682 y12/o a2 0.08851f
C683 gnd ip3/a 0.00797f
C684 b1 fa1_f2/a_9_5# 0
C685 ip1/y G21/y 0.01963f
C686 s3 st3/i 0.11621f
C687 clk qs1 0.00113f
C688 fb1_s2/o clk 0.04229f
C689 s3 G30/a_18_5# 0
C690 fs0_sl/x vdd 0.07494f
C691 c4 P21/b 0.00796f
C692 fs0_kb/a fs0_sl/a_10_5# 0
C693 vdd fc4_kb/y 0.13824f
C694 fc0_s2/a_9_5# c0 0.00117f
C695 db2 fb2_s2/h 0.04251f
C696 vdd sc1/a_10_41# 0
C697 st3/i G21/y 0.08032f
C698 vdd fa2_f2/a 0.17014f
C699 bn0 gnd 0.03646f
C700 x1b2/o an2 0.09542f
C701 bn1 b1 0.52818f
C702 b1 fa1_s2/o 0.0084f
C703 c4/a_2_5# P21/b 0.00231f
C704 bn0 ip0/y 0.02326f
C705 fs2_k2/a s1 0.01383f
C706 x1b3/o b3 0.0208f
C707 fs2_kb/y fs2_sl/x 0.05516f
C708 b0 y10/o 0
C709 ign0/y vdd 0.26987f
C710 c4 fc4_kb/y 0.00118f
C711 fs0_k2/a clk 0.05336f
C712 b1 x1b1/o 0.04618f
C713 x1b2/o gnd 0.01187f
C714 ip1/y P21/b 0.20531f
C715 a1 clk 0
C716 Ls1/y s2 0.01908f
C717 c3_2/a_9_41# bn1 0.00519f
C718 Ls3/y s3 0.02464f
C719 c1_2/a_2_5# P10/b 0.00526f
C720 c4/a_9_41# vdd 0
C721 da0 gnd 0.00509f
C722 vdd P32/a 0.18826f
C723 fb0_f2/a_9_5# bn0 0.00526f
C724 gnd fa1_f2/a 0.01015f
C725 c1_2/a_9_41# c4/a 0
C726 P10/b sc0/a_10_5# 0
C727 a2 fa2_s2/o 0.02395f
C728 fa3_s3a/a_9_5# clk 0.00223f
C729 ign0/y c4 0.00629f
C730 vdd ip1/a 0.05411f
C731 st3/i P21/b 0.00516f
C732 P21/b G30/a_18_5# 0.00242f
C733 c4/a_9_41# c4 0.03101f
C734 G30/a clk 0.01853f
C735 fb1_f2/a bn1 0.01196f
C736 ign0/y c4/a_2_5# 0
C737 c3_1/a_18_5# P32/b 0
C738 fa3_s2/a_9_5# gnd 0
C739 gnd fb3_s3a/a_9_5# 0
C740 fa3_f2/a fa3_f2/a_9_5# 0.05863f
C741 fs1_kb/a fs1_ms/x 0.07746f
C742 fs1_sl/x fs1_kb/y 0.04651f
C743 fs0_kb/y fs0_k2/a 0.02483f
C744 sc1/a_10_41# st3/i 0
C745 vdd st2/i 0.10119f
C746 c0 c2_2/a_9_41# 0.00555f
C747 fs2_ms/a_10_5# fs2_sl/x 0
C748 vdd fa2_f2/a_9_5# 0.05877f
C749 vdd fs1_ms/x 0.07533f
C750 fs3_sl/a_10_5# fs3_sl/y 0
C751 gnd fc0_s2/o 0.00564f
C752 st1/i s0 0.02062f
C753 fa3_f2/a fa3_s2/o 0.03608f
C754 P32/b b2 0
C755 fa3_f2/a vdd 0.16843f
C756 Ls2/y s2 0.02001f
C757 c4 st2/i 0.02503f
C758 vdd c3_1/a_9_41# 0.00171f
C759 fb0_s2/h fb0_s1/a_10_37# 0.12573f
C760 bn3 fs3_k2/a 0.01811f
C761 an0 ip0/a 0.08377f
C762 ip1/a ip1/y 0.03229f
C763 vdd s2 0.13753f
C764 fc4_ms/x clk 0.00243f
C765 ign0/y G30/a_18_5# 0
C766 c1_1/a_9_41# st2/i 0
C767 a3 G21/a 0
C768 P32/y clk 0.00462f
C769 P32/a st3/i 0.0886f
C770 fa0_f2/a b0 0
C771 st1/i Ls0/y 0.02228f
C772 P32/b P32/y 0.07022f
C773 fb1_s2/h clk 0.07467f
C774 s0 fs0_ms/a_10_39# 0
C775 fs3_kb/a P32/y 0.00366f
C776 fc4_k2/a clk 0.03451f
C777 c4 s2 0.01271f
C778 an3 fa3_f2/a_9_5# 0.00521f
C779 vdd bn2 0.23927f
C780 fa1_s1/a_10_37# clk 0
C781 fs1_kb/a fs1_k2/a 0.02616f
C782 vdd fs2_sl/a_10_50# 0
C783 vdd ip3/y 0.05217f
C784 P30/b P21/b 0.05269f
C785 G10_1/a_2_5# G30/a 0.0132f
C786 st1/i s1 0.1698f
C787 fb2_s2/a_9_5# gnd 0
C788 ign0/y y10/o 0.02262f
C789 c4/a_2_5# s2 0
C790 an3 fa3_s2/o 0.00825f
C791 vdd fs1_k2/a 0.12026f
C792 fb3_s1/a_10_37# a1 0
C793 gnd da3 0.00477f
C794 an3 vdd 0.05923f
C795 vdd fs3_ms/a_10_39# 0
C796 fa2_s2/h clk 0.08322f
C797 P21/y b1 0.0467f
C798 Ls0/y s0 0.02464f
C799 st1/i a2 0.0074f
C800 G21/y G21/a_9_41# 0.02725f
C801 fc4_kb/a fc4_kb/y 0.21166f
C802 fa2_s1/a_10_37# clk 0
C803 st2/i c2_2/a_18_5# 0
C804 bn0 P10/b 0.03324f
C805 gnd an2 0.02316f
C806 fs3_ms/a_10_5# P32/y 0
C807 fb1_f2/a_9_5# gnd 0.01093f
C808 fa1_s2/h gnd 0.04555f
C809 db3 gnd 0.00477f
C810 c3_2/a_9_41# P21/y 0.00551f
C811 c3_1/a_9_41# st3/i 0.0433f
C812 fs1_kb/y fs1_ms/a_10_5# 0
C813 ip0/y gnd 0.03094f
C814 s2 G30/a_18_5# 0.00318f
C815 x1b2/o ip2/a 0.0226f
C816 x1b0/o vdd 0.078f
C817 G30/a G30/a_9_41# 0.00773f
C818 G30/a c2_2/a_9_41# 0.00795f
C819 b3 P32/a 0.00896f
C820 sc1/a_10_5# ip1/y 0.00489f
C821 Ls0/y s1 0.01891f
C822 st3/i bn2 0
C823 vdd fb2_f2/a_9_5# 0.05877f
C824 a0 an0 0.05945f
C825 fb0_f2/a_9_5# gnd 0.01118f
C826 fs0_kb/a fs0_ms/a_10_39# 0.01009f
C827 st3/i ip3/y 0.04012f
C828 b0 fb0_f2/a 0.08287f
C829 fs0_kb/a s0 0.02049f
C830 fa3_f2/a_9_5# clk 0.00241f
C831 db0 fb0_s1/a_10_37# 0.01062f
C832 vdd fa0_s1/a_10_37# 0.03298f
C833 fa2_s2/o fa2_f2/a 0.04398f
C834 c0 sc0/a_10_41# 0.00458f
C835 fs1_kb/a clk 0.03962f
C836 fb3_f2/a_9_5# vdd 0.05895f
C837 G21/a y13/o 0
C838 gnd c4/b 0.00906f
C839 c0 c4/a 0.0512f
C840 st1/i s3 0
C841 db2 gnd 0.00517f
C842 P21/a_9_41# b1 0.0046f
C843 fa3_s2/o clk 0.03138f
C844 vdd clk 1.56993f
C845 sc2/a_10_41# G32/y 0.00123f
C846 ip2/y b2 0.03762f
C847 P32/y G30/a_9_41# 0.00715f
C848 P30/b st2/i 0.00311f
C849 fs0_sl/a_10_50# clk 0
C850 G21/a ip3/a 0.00141f
C851 fb1_s2/a_9_5# gnd 0
C852 s1 a2 0.04351f
C853 gnd fs2_kb/y 0.0585f
C854 vdd P32/b 0.262f
C855 st1/i fs2_sl/y 0.00213f
C856 fs3_kb/a vdd 0.13768f
C857 st1/i G21/y 0.10514f
C858 c4 clk 0
C859 G32/a G32/a_9_41# 0.00227f
C860 ip2/y P32/y 0.02935f
C861 fs3_sl/x P32/y 0
C862 y12/o bn2 0.0201f
C863 G10_2/a_9_41# G30/a 0.02622f
C864 fs3_kb/a c4 0.00448f
C865 b1 fa1_f2/a 0
C866 fs1_kb/y fs1_sl/y 0
C867 fb0_s2/o fb0_s2/a_9_5# 0.02183f
C868 fa0_s3a/a_9_5# gnd 0
C869 P32/y P30/a_9_5# 0
C870 fs0_kb/y vdd 0.13801f
C871 sc3/a_10_5# gnd 0
C872 fs0_kb/y fs0_sl/a_10_50# 0
C873 b3 ip3/y 0.03506f
C874 st1/i P21/b 0.05861f
C875 fc4_kb/y fc4_ms/a_10_5# 0
C876 fc0_s2/h fc0_s2/o 0.07324f
C877 P32/b ip1/y 0.0448f
C878 fs0_k2/a c4/a 0
C879 fc4_sl/y fc4_kb/y 0
C880 a1 fa1_f2/a_9_5# 0
C881 fs2_ms/a_10_5# gnd 0
C882 fb3_s2/h clk 0.07249f
C883 fc0_s2/h fc0_s1/a_10_37# 0.12587f
C884 an3 b3 0.05329f
C885 fb2_s2/o clk 0.04299f
C886 G10_2/a_9_41# P32/y 0
C887 fs3_sl/a_10_5# s0 0
C888 s1 s3 0.00184f
C889 P32/b st3/i 0.00687f
C890 st1/i sc1/a_10_41# 0.0132f
C891 an2 ip2/a 0.08953f
C892 fs0_kb/y fs0_sl/y 0
C893 P30/b c2_1/a_18_5# 0.00197f
C894 P10/b gnd 0.04313f
C895 s0 P21/b 0.00461f
C896 fs2_sl/y s1 0.00842f
C897 vdd fa3_s1/a_10_37# 0.03298f
C898 P10/b ip0/y 0.26192f
C899 sc0/a_10_41# G30/a 0.00217f
C900 s1 G21/y 0.00817f
C901 gnd ip2/a 0.00698f
C902 s3 G32/y 0.01323f
C903 bn1 a1 0.08609f
C904 a1 fa1_s2/o 0
C905 G30/a c4/a 0.00172f
C906 ign0/y st1/i 0.04337f
C907 fs3_kb/y fs3_k2/a 0.03053f
C908 vdd fs0_ms/x 0.07644f
C909 s1 fs1_kb/y 0.00504f
C910 a1 x1b1/o 0.08799f
C911 fs0_sl/x fs0_ms/a_10_39# 0
C912 vdd fb3_s1/a_10_37# 0.03298f
C913 G32/y G21/y 0.02622f
C914 st1/i c4/a_9_41# 0
C915 gnd fa0_s2/o 0.00564f
C916 G10_2/a_2_5# s3 0.00305f
C917 vdd G30/a_9_41# 0.00153f
C918 vdd c2_2/a_9_41# 0.00153f
C919 c0 sc0/a_10_5# 0.00839f
C920 fs2_ms/a_10_5# fs2_kb/y 0
C921 fs2_ms/x fs2_kb/a 0.06421f
C922 gnd fb0_s3a/a_9_5# 0
C923 gnd fb0_s2/h 0.04571f
C924 y12/o clk 0
C925 fs3_kb/a fs3_sl/y 0
C926 s1 P21/b 0.00346f
C927 P10/b c4/b 0
C928 ign0/y s0 0.01313f
C929 P32/y c4/a 0
C930 c4 G30/a_9_41# 0.00582f
C931 fc0_s2/h gnd 0.04595f
C932 c1_1/a_2_5# gnd 0.19287f
C933 bn0 ip0/a 0.08265f
C934 vdd ip2/y 0.07238f
C935 fc4_kb/a clk 0.03135f
C936 b3 clk 0.00603f
C937 fs3_sl/x vdd 0.07792f
C938 st1/i st2/i 0.00846f
C939 qs0 gnd 0.04331f
C940 c3_2/a_18_5# st3/i 0
C941 P30/b clk 0.00124f
C942 P21/b G32/y 0.01439f
C943 da1 an1 0.01868f
C944 s1 sc1/a_10_41# 0
C945 gnd b1 0.11075f
C946 fb2_s1/a_10_37# vdd 0.03298f
C947 G32/c vdd 0.09033f
C948 bn3 fa3_f2/a_9_5# 0.00238f
C949 fs3_sl/x c4 0.01618f
C950 st1/i s2 0
C951 fc4_sl/a_10_5# gnd 0
C952 st1/i c3_1/a_9_41# 0.007f
C953 G10_2/a_2_5# P21/b 0.01135f
C954 fb3_s1/a_10_37# fb3_s2/h 0.12586f
C955 sc3/a_10_41# G32/a 0
C956 gnd fb3_s2/a_9_5# 0
C957 s0 st2/i 0.00755f
C958 a2 fa2_f2/a 0.0234f
C959 db1 clk 0.09244f
C960 fs0_sl/x fs0_kb/a 0.02275f
C961 bn3 fa3_s2/o 0.01531f
C962 fs2_k2/a clk 0.03785f
C963 G21/a gnd 0.09373f
C964 bn3 vdd 0.28182f
C965 vdd G10_2/a_9_41# 0
C966 c4/c G30/a 0.07477f
C967 fa2_s2/o clk 0.07444f
C968 ign0/y G32/y 0.0047f
C969 st1/i bn2 0.02457f
C970 an0 fa0_f2/a_9_5# 0.00526f
C971 fa0_f2/a clk 0.11621f
C972 fc0_s2/a_9_5# P30/b 0.00475f
C973 fb1_f2/a fb1_f2/a_9_5# 0.06517f
C974 fb2_f2/a b2 0.04291f
C975 s3 sc2/a_10_5# 0
C976 gnd G32/a 0.02719f
C977 fb1_f2/a gnd 0.0108f
C978 P32/a G32/y 0.06495f
C979 ip2/y st3/i 0.01168f
C980 st1/i sc1/a_10_5# 0
C981 s3 P21/b 0.10353f
C982 P32/b G21/a_9_41# 0
C983 ign0/y G10_2/a_2_5# 0.00601f
C984 sc2/a_10_41# st2/i 0.00913f
C985 fa1_s3a/a_9_5# fa1_f2/a 0.02183f
C986 an0 vdd 0.04467f
C987 gnd db0 0.00525f
C988 c4/c P32/y 0.0011f
C989 x1b3/o P32/a 0.04413f
C990 qs3 gnd 0.04341f
C991 G32/c st3/i 0
C992 P21/b G21/y 0.01018f
C993 s1 fs1_ms/x 0.07062f
C994 a0 bn0 0.11006f
C995 fs0_sl/x fs0_ms/a_10_5# 0
C996 fa2_s2/a_9_5# fa2_s2/o 0.02183f
C997 st2/i G32/y 0.00817f
C998 P21/y c3_1/a_18_5# 0
C999 s2 sc2/a_10_41# 0.00606f
C1000 vdd fa0_s2/h 0.0483f
C1001 fc4_k2/a fa3_s2/h 0.07818f
C1002 s1 s2 0.02253f
C1003 vdd sc0/a_10_41# 0
C1004 vdd fa1_f2/a_9_5# 0.05895f
C1005 fb3_f2/a vdd 0.16038f
C1006 vdd c4/a 0.17242f
C1007 c1_2/a_2_5# P32/y 0
C1008 sc2/a_10_5# P21/b 0.00146f
C1009 gnd fc4_sl/x 0.05017f
C1010 sc1/a_10_41# G21/y 0.00149f
C1011 s0 c2_1/a_18_5# 0
C1012 ign0/y s3 0.00462f
C1013 s2 G32/y 0.01313f
C1014 P30/b c2_2/a_9_41# 0.00551f
C1015 fc0_iq/a clk 0.08796f
C1016 s1 bn2 0.00248f
C1017 fc4_ms/a_10_5# clk 0.00107f
C1018 fc4_sl/y clk 0.0315f
C1019 fc0_s2/h P10/b 0.00135f
C1020 qs3 c4/b 0.00608f
C1021 s1 fs2_sl/a_10_50# 0
C1022 c4 c4/a 0.09311f
C1023 c1_1/a_2_5# P10/b 0.01634f
C1024 s3 P32/a 0.05925f
C1025 fb0_f2/a clk 0.10114f
C1026 vdd fa1_s2/o 0.07715f
C1027 vdd bn1 0.27622f
C1028 c1_1/a_9_41# c4/a 0
C1029 P10/a_9_41# ip0/y 0
C1030 G21/a sc3/a_10_5# 0
C1031 G10_2/a_2_5# s2 0.00791f
C1032 bn2 a2 0.09359f
C1033 s1 sc1/a_10_5# 0
C1034 vdd x1b1/o 0.07743f
C1035 fs3_kb/y P32/y 0
C1036 st1/i clk 0.0146f
C1037 gnd ip0/a 0.0098f
C1038 ip3/y G32/y 0
C1039 c4/a_2_5# c4/a 0.01235f
C1040 c0 fc0_s2/o 0.00807f
C1041 ip0/y ip0/a 0.02139f
C1042 sc1/a_10_41# P21/b 0
C1043 fb2_s3a/a_9_5# clk 0
C1044 ip1/a an1 0.08303f
C1045 st1/i P32/b 0.03913f
C1046 fc4_sl/x fc4_ms/a_10_39# 0
C1047 vdd fs2_kb/a 0.13845f
C1048 clk fs1_sl/y 0.01311f
C1049 P30/b P30/a_9_5# 0
C1050 s3 st2/i 0.00498f
C1051 a3 fa3_f2/a_9_5# 0.0033f
C1052 vdd Lc4/y 0.0085f
C1053 G32/y G32/a_2_5# 0.0132f
C1054 ign0/y P21/b 0.12714f
C1055 gnd G21/a_2_5# 0.19287f
C1056 fs0_ms/a_10_39# clk 0
C1057 s0 clk 0.00693f
C1058 ip1/y bn1 0.02182f
C1059 dc0 fc0_s1/a_10_37# 0.01075f
C1060 fb3_s2/o clk 0.03436f
C1061 gnd fs3_k2/a 0.04839f
C1062 a1 fa1_f2/a 0.03801f
C1063 P32/a P21/b 0.00676f
C1064 st1/i fs2_sl/a_10_5# 0
C1065 an3 x1b3/o 0.08051f
C1066 bn3 b3 0.46923f
C1067 a3 fa3_s2/o 0.00261f
C1068 fs3_ms/x P32/y 0
C1069 s3 s2 0.06002f
C1070 c4 Lc4/y 0.02464f
C1071 a3 vdd 0.06622f
C1072 fs3_kb/a s0 0
C1073 fb2_f2/a vdd 0.17527f
C1074 bn1 fb3_s2/h 0.01122f
C1075 c4/c vdd 0.09587f
C1076 c1_2/a_9_41# P10/b 0
C1077 st3/i bn1 0
C1078 fs1_ms/x fs1_kb/y 0.04637f
C1079 c3_1/a_9_41# G21/y 0.00384f
C1080 gnd fa1_s3a/a_9_5# 0
C1081 sc2/a_10_5# st2/i 0
C1082 fa3_s2/o fa3_s2/h 0.12153f
C1083 vdd fa3_s2/h 0.04404f
C1084 y11/o bn1 0.00464f
C1085 fs1_sl/a_10_5# gnd 0
C1086 s3 ip3/y 0.00699f
C1087 sc2/a_10_41# clk 0.00286f
C1088 x1b2/o b2 0.09364f
C1089 st2/i P21/b 0.00184f
C1090 c4/c c4 0.04965f
C1091 fs0_kb/y fs0_ms/a_10_39# 0
C1092 s1 clk 0.00958f
C1093 c3_2/a_18_5# st1/i 0
C1094 fs0_kb/y s0 0.00147f
C1095 fc0_s2/a_9_5# s0 0
C1096 fs3_sl/y c4/a 0.00283f
C1097 sc2/a_10_41# P32/b 0
C1098 s2 sc2/a_10_5# 0.00818f
C1099 fs2_sl/y fs2_sl/a_10_50# 0
C1100 s1 P32/b 0.02432f
C1101 c0 gnd 0.05961f
C1102 c4/c c4/a_2_5# 0
C1103 c0 ip0/y 0.11685f
C1104 P32/a_9_41# P32/y 0.02398f
C1105 a0 gnd 0.05741f
C1106 G32/y clk 0.0046f
C1107 s2 P21/b 0.01691f
C1108 gnd fb0_s2/o 0.00572f
C1109 gnd qc4 0.04331f
C1110 vdd fb0_s1/a_10_37# 0.03298f
C1111 gnd fa2_s3a/a_9_5# 0
C1112 a0 ip0/y 0.0079f
C1113 P32/b G32/y 0.01664f
C1114 P32/b a2 0.00476f
C1115 fb3_f2/a b3 0.02857f
C1116 fs0_kb/a clk 0.04868f
C1117 P30/b c4/a 0.0384f
C1118 fs1_k2/a fs1_kb/y 0.02156f
C1119 dc0 gnd 0.00525f
C1120 vdd P21/y 0.0905f
C1121 fb0_s2/h db0 0.04165f
C1122 x1b0/o b0 0.04729f
C1123 fa2_f2/a_9_5# fa2_f2/a 0.06551f
C1124 fb2_f2/a fb2_s2/o 0.03955f
C1125 fs3_kb/y vdd 0.13735f
C1126 G10_2/a_2_5# clk 0.00273f
C1127 ign0/y st2/i 0.00554f
C1128 P10/a_9_41# P10/b 0
C1129 ip3/y P21/b 0.00712f
C1130 fa0_f2/a an0 0.0115f
C1131 gnd qs1 0.04341f
C1132 fb1_s2/o gnd 0.00564f
C1133 fb1_f2/a b1 0.02857f
C1134 fs0_ms/x fs0_ms/a_10_39# 0
C1135 c4/a_9_41# st2/i 0.00102f
C1136 c4/c G30/a_18_5# 0
C1137 P32/a st2/i 0.01199f
C1138 s0 fs0_ms/x 0.07908f
C1139 fb2_s2/h vdd 0.05641f
C1140 sc1/a_10_5# P21/b 0.00148f
C1141 fs3_kb/y c4 0.0046f
C1142 P10/b ip0/a 0.01287f
C1143 ign0/y s2 0.00472f
C1144 st1/i ip2/y 0.0027f
C1145 da1 clk 0.09169f
C1146 vdd fs2_sl/x 0.0792f
C1147 G10_1/a_9_41# G30/a 0.02654f
C1148 P21/b G32/a_2_5# 0.0045f
C1149 bn2 fa2_f2/a 0.00283f
C1150 gnd fs0_k2/a 0.05856f
C1151 vdd y13/o 0.07204f
C1152 fs0_kb/y fs0_kb/a 0.18704f
C1153 P32/a s2 0.01305f
C1154 fs2_ms/x fs2_ms/a_10_39# 0
C1155 G21/a G32/a 0
C1156 b0 clk 0.00703f
C1157 db3 a1 0
C1158 vdd fs3_ms/x 0.0814f
C1159 gnd a1 0.04414f
C1160 s3 clk 0.00443f
C1161 vdd G32/a_9_41# 0
C1162 vdd ip3/a 0.05694f
C1163 b0 fa0_s2/a_9_5# 0
C1164 da2 clk 0.09168f
C1165 fs2_ms/x gnd 0.05909f
C1166 s3 P32/b 0.00542f
C1167 c0 c2_1/a_9_41# 0.00553f
C1168 fs3_kb/a s3 0.00568f
C1169 fa3_s3a/a_9_5# gnd 0
C1170 fs3_sl/x s0 0
C1171 an1 clk 0.01006f
C1172 fb1_s2/a_9_5# fb1_s2/o 0.02183f
C1173 c3_1/a_18_5# gnd 0
C1174 P21/y st3/i 0.00573f
C1175 G10_1/a_9_41# P32/y 0
C1176 vdd P21/a_9_41# 0
C1177 P32/a ip3/y 0.19551f
C1178 a3 b3 0.09922f
C1179 P32/b G21/y 0.05926f
C1180 gnd G30/a 0.0143f
C1181 s0 P30/a_9_5# 0
C1182 fs1_kb/y clk 0.00578f
C1183 s2 st2/i 0.1889f
C1184 fs2_k2/a fs2_kb/a 0.03093f
C1185 b2 an2 0.07736f
C1186 ip0/y G30/a 0.00474f
C1187 bn0 vdd 0.24607f
C1188 an3 P32/a 0
C1189 G32/c fb3_s2/o 0
C1190 fb2_s2/h fb2_s2/o 0.12499f
C1191 fs0_kb/y fs0_ms/a_10_5# 0
C1192 P32/a G32/a_2_5# 0.00655f
C1193 gnd b2 0.07543f
C1194 fs0_kb/a fs0_ms/x 0.06355f
C1195 vdd P32/a_9_41# 0
C1196 P32/b sc2/a_10_5# 0
C1197 G32/y G30/a_9_41# 0.00228f
C1198 vdd x1b2/o 0.07824f
C1199 ip2/y sc2/a_10_41# 0
C1200 fs2_sl/y fs2_sl/a_10_5# 0
C1201 fs3_kb/a fs3_sl/a_10_5# 0
C1202 s1 ip2/y 0.00714f
C1203 vdd da0 0.05486f
C1204 fs3_sl/x fs3_sl/a_10_50# 0
C1205 P21/b clk 0.00497f
C1206 vdd fa1_f2/a 0.16201f
C1207 c0 P10/b 0.07553f
C1208 fs2_ms/x fs2_kb/y 0.03634f
C1209 P32/b P21/b 0.1048f
C1210 gnd fc4_ms/x 0.05867f
C1211 G10_1/a_2_5# s3 0.00308f
C1212 fa0_s2/h fb0_f2/a 0
C1213 gnd P32/y 0.05055f
C1214 a0 P10/b 0.03311f
C1215 st3/i G32/a_9_41# 0
C1216 fs3_kb/y fs3_sl/y 0
C1217 ip2/y G32/y 0.05866f
C1218 ip2/y a2 0.01613f
C1219 c4/b G30/a 0
C1220 fs0_sl/x clk 0.01735f
C1221 fc4_sl/y c4/a 0
C1222 fb1_s2/h gnd 0.04587f
C1223 fc4_k2/a gnd 0.04805f
C1224 fc4_kb/y clk 0.0027f
C1225 fa3_s2/o fa3_s2/a_9_5# 0.02183f
C1226 fb1_s3a/a_9_5# clk 0.00288f
C1227 fa1_s1/a_10_37# fa1_s2/h 0.12586f
C1228 st2/i c2_1/a_18_5# 0
C1229 dc0 P10/b 0
C1230 fa3_f2/a an3 0.0358f
C1231 clk fa2_f2/a 0.07459f
C1232 st1/i c4/a 0.11282f
C1233 G32/c G32/y 0.01609f
C1234 a0 fa0_s2/o 0.0237f
C1235 ign0/y clk 0.01902f
C1236 vdd fc0_s2/o 0.07028f
C1237 fs0_sl/a_10_50# fc0_s2/o 0
C1238 G21/a G21/a_2_5# 0.01403f
C1239 gnd fa2_s2/h 0.04587f
C1240 fc4_ms/x fc4_ms/a_10_39# 0
C1241 fb0_s2/o fb0_s2/h 0.08075f
C1242 fc0_s1/a_10_37# vdd 0.03298f
C1243 fs3_kb/a ign0/y 0.00283f
C1244 P32/y c4/b 0.11907f
C1245 G30/a c2_1/a_9_41# 0.00877f
C1246 fc0_s2/h c0 0.01317f
C1247 G21/a fs3_k2/a 0
C1248 st1/i bn1 0.00283f
C1249 P32/a clk 0
C1250 x1b2/o st3/i 0
C1251 s3 G30/a_9_41# 0.00694f
C1252 s0 sc0/a_10_41# 0
C1253 G10_2/a_9_41# G32/y 0
C1254 fa1_s2/a_9_5# an1 0
C1255 Ls1/y gnd 0.01806f
C1256 G10_1/a_2_5# P21/b 0.01155f
C1257 fs0_kb/y fs0_sl/x 0.06166f
C1258 fa1_f2/a fb3_s2/h 0
C1259 an3 ip3/y 0
C1260 qs2 gnd 0.04341f
C1261 P32/a P32/b 0.10569f
C1262 G32/a G21/a_2_5# 0
C1263 s0 c4/a 0.07735f
C1264 fb3_f2/a fb3_s2/o 0.0473f
C1265 c3_2/a_18_5# P21/b 0.00245f
C1266 b3 y13/o 0.0236f
C1267 st1/i fs2_kb/a 0.00369f
C1268 dc0 fc0_s2/h 0.04341f
C1269 vdd G10_1/a_9_41# 0
C1270 bn3 x1b3/o 0.04858f
C1271 bn0 y10/o 0.00735f
C1272 s3 ip2/y 0.00349f
C1273 b3 ip3/a 0.05667f
C1274 st1/i Lc4/y 0.00272f
C1275 st2/i clk 0.0099f
C1276 vdd sc3/a_10_41# 0
C1277 fa0_f2/a_9_5# gnd 0.01077f
C1278 P32/b st2/i 0.10445f
C1279 vdd da3 0.05538f
C1280 fa3_f2/a_9_5# gnd 0.01029f
C1281 P10/b G30/a 0.01037f
C1282 fa3_f2/a clk 0.1242f
C1283 ign0/y G10_1/a_2_5# 0.00735f
C1284 bn2 fb2_f2/a_9_5# 0.00577f
C1285 fs2_ms/a_10_39# vdd 0
C1286 fs1_kb/a gnd 0.06382f
C1287 vdd an2 0.05045f
C1288 s2 clk 0.01319f
C1289 fb1_s2/o b1 0.04248f
C1290 fb1_f2/a_9_5# vdd 0.05895f
C1291 fa1_s2/h vdd 0.04481f
C1292 vdd db3 0.05538f
C1293 Ls2/y gnd 0.01806f
C1294 vdd gnd 0.4958f
C1295 fb2_f2/a fb2_s3a/a_9_5# 0.02183f
C1296 s2 P32/b 0.05229f
C1297 fa3_s2/o gnd 0.00555f
C1298 b2 ip2/a 0.09048f
C1299 vdd ip0/y 0.10314f
C1300 ip2/y P21/b 0.00259f
C1301 bn2 clk 0.00283f
C1302 fs0_kb/a c4/a 0
C1303 fs2_sl/a_10_50# clk 0.00189f
C1304 P32/b bn2 0.00185f
C1305 c4 gnd 0.01192f
C1306 st1/i c1_2/a_2_5# 0.0132f
C1307 fb0_f2/a_9_5# vdd 0.05877f
C1308 P32/b ip3/y 0.00571f
C1309 a1 b1 0.10834f
C1310 s1 fs2_kb/a 0.01612f
C1311 fs1_k2/a clk 0.02629f
C1312 an0 b0 0.09611f
C1313 an3 clk 0.00296f
C1314 c1_1/a_9_41# ip0/y 0.00581f
C1315 G32/c P21/b 0.00203f
C1316 ign0/y G30/a_9_41# 0
C1317 st3/i sc3/a_10_41# 0.00606f
C1318 fs0_sl/y gnd 0.03961f
C1319 fb1_f2/a fb1_s2/o 0.0473f
C1320 fb2_s2/o fb2_s2/a_9_5# 0.02183f
C1321 sc1/a_10_5# P32/b 0
C1322 c4/a_2_5# gnd 0.19287f
C1323 s1 Lc4/y 0.00279f
C1324 vdd fc4_ms/a_10_39# 0
C1325 fs3_kb/a fs3_ms/a_10_39# 0.00334f
C1326 P32/b G32/a_2_5# 0
C1327 vdd c4/b 0.06195f
C1328 c3_1/a_18_5# b1 0
C1329 ip1/y gnd 0.03985f
C1330 db2 vdd 0.05486f
C1331 b0 fa0_s2/h 0.00339f
C1332 st3/i an2 0.09235f
C1333 G10_1/a_2_5# s2 0.00791f
C1334 c1_2/a_2_5# s0 0
C1335 st1/i P21/y 0.10838f
C1336 vdd fs2_kb/y 0.13742f
C1337 G10_2/a_9_41# P21/b 0
C1338 fb1_f2/a_9_5# st3/i 0
C1339 db3 fb3_s2/h 0.04517f
C1340 gnd fb3_s2/h 0.04555f
C1341 P30/b fc0_s2/o 0.00239f
C1342 s0 sc0/a_10_5# 0
C1343 fb2_s2/o gnd 0.00587f
C1344 c4 c4/b 0.11933f
C1345 st3/i gnd 0.00555f
C1346 P32/a ip2/y 0.02728f
C1347 gnd G30/a_18_5# 0
C1348 gnd c2_2/a_18_5# 0
C1349 y11/o gnd 0.01169f
C1350 fa1_f2/a_9_5# an1 0.00624f
C1351 st2/i G30/a_9_41# 0.00348f
C1352 G21/a G30/a 0.02914f
C1353 c2_2/a_9_41# st2/i 0.04476f
C1354 c4/a_2_5# c4/b 0.01165f
C1355 vdd c2_1/a_9_41# 0.00153f
C1356 st1/i fs2_sl/x 0.00214f
C1357 fc4_sl/a_10_50# vdd 0
C1358 fa0_s1/a_10_37# clk 0.00396f
C1359 c4/c G32/y 0.04902f
C1360 a0 ip0/a 0.08177f
C1361 G32/c P32/a 0.06647f
C1362 fb3_f2/a_9_5# clk 0.00241f
C1363 c1_2/a_9_41# G30/a 0
C1364 a3 x1b3/o 0.08241f
C1365 ign0/y G10_2/a_9_41# 0
C1366 ip2/y st2/i 0.04819f
C1367 y10/o gnd 0.01167f
C1368 bn1 an1 0.13149f
C1369 fa1_s2/o an1 0.0029f
C1370 Ls3/y gnd 0.01806f
C1371 fs3_sl/y gnd 0.03995f
C1372 fs1_sl/x gnd 0.05059f
C1373 P32/b clk 0
C1374 x1b1/o an1 0.08743f
C1375 fs3_kb/a clk 0.02128f
C1376 G21/a P32/y 0.00183f
C1377 bn0 fb0_f2/a 0.01149f
C1378 P21/b c4/a 0.11042f
C1379 y12/o gnd 0.01144f
C1380 ip2/y s2 0.01272f
C1381 fs2_sl/y fs2_kb/a 0
C1382 y13/o fb3_s2/o 0
C1383 fs0_sl/a_10_5# gnd 0
C1384 fs3_kb/y fs3_sl/a_10_50# 0
C1385 vdd P10/b 0.2516f
C1386 fs2_sl/y Lc4/y 0.0227f
C1387 b3 gnd 0.06755f
C1388 vdd ip2/a 0.05465f
C1389 gnd fc4_kb/a 0.06296f
C1390 gnd P30/b 0.06735f
C1391 fs2_sl/a_10_5# clk 0.00162f
C1392 bn1 P21/b 0.02221f
C1393 P21/b fa1_s2/o 0
C1394 ip0/y P30/b 0.0075f
C1395 G10_2/a_9_41# st2/i 0.00169f
C1396 ip2/y bn2 0.0219f
C1397 fs0_kb/y clk 0.02116f
C1398 st1/i x1b2/o 0.01522f
C1399 ip2/y ip3/y 0
C1400 fa2_s2/a_9_5# clk 0
C1401 x1b1/o P21/b 0.04352f
C1402 c4/c s3 0.02057f
C1403 c1_1/a_9_41# P10/b 0
C1404 fs3_sl/y c4/b 0.00647f
C1405 qs3 P32/y 0.00687f
C1406 s1 fs2_sl/x 0.00454f
C1407 vdd fa0_s2/o 0.06928f
C1408 fa3_f2/a bn3 0.01623f
C1409 st3/i sc3/a_10_5# 0
C1410 ign0/y c4/a 0.07129f
C1411 P10/a_9_41# G30/a 0
C1412 bn3 s2 0
C1413 vdd fb0_s2/h 0.05081f
C1414 fs3_sl/x fs3_ms/a_10_39# 0
C1415 db1 gnd 0.00509f
C1416 c4/a_9_41# c4/a 0
C1417 fs2_k2/a gnd 0.05907f
C1418 fc0_iq/a fc0_s2/o 0.04622f
C1419 gnd fa2_s2/o 0.00564f
C1420 fc0_s2/h vdd 0.045f
C1421 fc4_kb/a fc4_ms/a_10_39# 0.00866f
C1422 fa0_f2/a gnd 0.0123f
C1423 dc0 c0 0
C1424 P30/b c4/b 0.04697f
C1425 vdd 0 0.20286p
C1426 fs1_kb/a 0 1.63643f
C1427 fs1_sl/x 0 0.90449f
C1428 s0 0 1.67441f
C1429 c0 0 2.67287f
C1430 fc0_iq/a 0 0.9262f
C1431 G32/c 0 0.7503f
C1432 fb1_f2/a_9_5# 0 0.78712f
C1433 fb1_f2/a 0 1.41222f
C1434 fa3_f2/a_9_5# 0 0.78712f
C1435 fs2_k2/a 0 0.82312f
C1436 y12/o 0 0.8409f
C1437 fb2_s2/o 0 0.66916f
C1438 fc0_s1/a_10_37# 0 0.02327f
C1439 fc0_s2/h 0 0.71537f
C1440 dc0 0 0.29196f
C1441 fa0_f2/a_9_5# 0 0.78712f
C1442 qs3 0 0.22245f
C1443 fs3_sl/y 0 0.84346f
C1444 G21/a 0 1.98095f
C1445 y11/o 0 0.88588f
C1446 fb2_s1/a_10_37# 0 0.02327f
C1447 fb2_s2/h 0 0.70152f
C1448 db2 0 0.28196f
C1449 fa1_s2/h 0 0.68074f
C1450 qs0 0 0.21736f
C1451 fs0_sl/y 0 0.79439f
C1452 fa1_s1/a_10_37# 0 0.02327f
C1453 da1 0 0.30108f
C1454 Ls3/y 0 0.37033f
C1455 Ls2/y 0 0.37147f
C1456 Ls1/y 0 0.37261f
C1457 b3 0 2.05606f
C1458 x1b3/o 0 0.95453f
C1459 an3 0 0.88079f
C1460 bn3 0 1.91805f
C1461 Ls0/y 0 0.37147f
C1462 a3 0 1.18104f
C1463 fa3_f2/a 0 1.10708f
C1464 fb2_f2/a 0 1.12019f
C1465 b0 0 1.52583f
C1466 x1b0/o 0 0.92326f
C1467 an0 0 0.94218f
C1468 bn0 0 2.19405f
C1469 c1_2/a_2_5# 0 0.03028f
C1470 c4/a_2_5# 0 0.03028f
C1471 c4/c 0 0.68217f
C1472 a0 0 1.2782f
C1473 fs2_ms/x 0 0.7151f
C1474 c1_1/a_2_5# 0 0.03028f
C1475 st1/i 0 2.01908f
C1476 ign0/y 0 1.96455f
C1477 fs3_kb/a 0 1.56551f
C1478 fs3_sl/x 0 1.0365f
C1479 fs3_kb/y 0 0.89622f
C1480 fa0_f2/a 0 1.08149f
C1481 fs0_kb/a 0 1.37118f
C1482 fs0_sl/x 0 0.92647f
C1483 fs0_kb/y 0 0.99394f
C1484 fb3_f2/a_9_5# 0 0.78712f
C1485 fb3_f2/a 0 1.41221f
C1486 fb0_f2/a_9_5# 0 0.78712f
C1487 c3_2/a_9_41# 0 0.05634f
C1488 fs1_k2/a 0 0.72947f
C1489 fa2_f2/a_9_5# 0 0.78712f
C1490 fb1_s2/h 0 0.68192f
C1491 c3_1/a_9_41# 0 0.05634f
C1492 P21/y 0 0.81252f
C1493 fa3_s2/o 0 0.65167f
C1494 qs2 0 0.21731f
C1495 fs2_sl/y 0 0.75148f
C1496 s1 0 1.2696f
C1497 fb1_s1/a_10_37# 0 0.02327f
C1498 db1 0 0.30222f
C1499 fa0_s2/o 0 0.65505f
C1500 fa3_s1/a_10_37# 0 0.02327f
C1501 fa3_s2/h 0 0.79227f
C1502 da3 0 0.30154f
C1503 fc4_k2/a 0 0.68339f
C1504 fa0_s1/a_10_37# 0 0.02327f
C1505 fa0_s2/h 0 0.69558f
C1506 da0 0 0.28196f
C1507 G10_2/a_2_5# 0 0.03028f
C1508 G10_1/a_2_5# 0 0.03028f
C1509 c4/b 0 0.52037f
C1510 P32/y 0 1.49683f
C1511 P30/b 0 1.3508f
C1512 fa1_s2/o 0 0.74415f
C1513 fb0_f2/a 0 1.34469f
C1514 fs1_kb/y 0 0.98799f
C1515 fs1_ms/x 0 0.74913f
C1516 G21/a_2_5# 0 0.03028f
C1517 G21/y 0 1.54207f
C1518 G32/a_2_5# 0 0.03028f
C1519 G32/a 0 1.18f
C1520 Lc4/y 0 0.3708f
C1521 c4/a 0 1.7599f
C1522 fs2_kb/a 0 1.61556f
C1523 fs2_sl/x 0 0.93053f
C1524 fs2_kb/y 0 0.88223f
C1525 fb2_f2/a_9_5# 0 0.78712f
C1526 G30/a_9_41# 0 0.05634f
C1527 G32/y 0 1.26156f
C1528 fb3_s2/h 0 0.68189f
C1529 fb3_s2/o 0 0.6491f
C1530 fc4_kb/y 0 1.08929f
C1531 fc4_sl/x 0 0.92875f
C1532 fc4_ms/x 0 0.81983f
C1533 fc4_kb/a 0 1.61474f
C1534 an1 0 1.24512f
C1535 fa1_f2/a_9_5# 0 0.78712f
C1536 fa1_f2/a 0 1.31927f
C1537 ip3/a 0 0.85499f
C1538 fs0_k2/a 0 0.81397f
C1539 fb0_s2/h 0 0.91782f
C1540 fb0_s2/o 0 0.65871f
C1541 fs3_k2/a 0 0.80687f
C1542 c4 0 1.29369f
C1543 fb3_s1/a_10_37# 0 0.02327f
C1544 db3 0 0.30222f
C1545 fa2_s2/h 0 0.91782f
C1546 fa2_s2/o 0 0.65619f
C1547 qs1 0 0.30104f
C1548 fs1_sl/y 0 0.87574f
C1549 fb0_s1/a_10_37# 0 0.02327f
C1550 db0 0 0.28196f
C1551 fa2_s1/a_10_37# 0 0.02327f
C1552 da2 0 0.28196f
C1553 y13/o 0 0.87244f
C1554 an2 0 0.93135f
C1555 ip0/a 0 0.71879f
C1556 b2 0 1.74923f
C1557 a2 0 1.21064f
C1558 bn2 0 1.73435f
C1559 ip3/y 0 0.70642f
C1560 qc4 0 0.21622f
C1561 fc4_sl/y 0 0.74811f
C1562 st2/i 0 1.33284f
C1563 c2_2/a_9_41# 0 0.05634f
C1564 G30/a 0 1.92269f
C1565 b1 0 2.02995f
C1566 a1 0 1.58675f
C1567 bn1 0 2.35687f
C1568 ip2/a 0 0.77323f
C1569 c2_1/a_9_41# 0 0.05634f
C1570 y10/o 0 0.86891f
C1571 ip1/y 0 0.66918f
C1572 ip1/a 0 0.92173f
C1573 st3/i 0 1.14691f
C1574 P32/b 0 2.8891f
C1575 s2 0 1.5874f
C1576 ip2/y 0 0.75742f
C1577 P32/a 0 1.38759f
C1578 gnd 0 13.24417f
C1579 fb1_s2/o 0 0.6491f
C1580 fa2_f2/a 0 1.26862f
C1581 clk 0 16.92605f
C1582 fc0_s2/o 0 0.84402f
C1583 x1b2/o 0 1.00951f
C1584 fs3_ms/x 0 0.72514f
C1585 P21/b 0 2.73951f
C1586 x1b1/o 0 1.04564f
C1587 fs0_ms/x 0 0.72f
C1588 ip0/y 0 0.96159f
C1589 P10/b 0 2.18166f
C1590 s3 0 1.5198f
.ends TOP4X_PL
