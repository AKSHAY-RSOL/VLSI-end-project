.subckt CARRYBLK_PL gb0 gb1 gb2 gb3 pb0 pb1 pb2 pb3 c0 c1 c2b c3b c4
M1000 c2_1/a_9_41# P30/b c2b vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.62p ps=4.5u
M1001 c2_1/a_9_41# G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1002 c2_1/a_18_5# c0 c2b gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.5265p ps=2.43u
M1003 gnd P30/b c2_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1004 c2b G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.5265p pd=2.43u as=0.405p ps=2.7u
M1005 c2b c0 c2_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=4.5u as=1.134p ps=4.23u
M1006 c2_2/a_9_41# P30/b c2b vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=6.48p ps=18u
M1007 c2_2/a_9_41# G30/a vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=38.556p ps=0.1503m
M1008 c2_2/a_18_5# c0 c2b gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=2.106p ps=9.72u
M1009 gnd P30/b c2_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=16.2p pd=96.3u as=0 ps=0
M1010 c2b G30/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1011 c2b c0 c2_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1012 G30/a_9_41# P32/y c4/c vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=3.24p ps=9u
M1013 G30/a_9_41# G32/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1014 G30/a_18_5# G30/a c4/c gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=1.053p ps=4.86u
M1015 gnd P32/y G30/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1016 c4/c G32/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1017 c4/c G30/a G30/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1018 vdd c0 c4/a vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.648p ps=2.52u
M1019 c4/a c0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.648p pd=2.52u as=0.81p ps=4.5u
M1020 c4/a c0 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.324p pd=1.62u as=0.405p ps=2.7u
M1021 gnd c0 c4/a gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.324p ps=1.62u
M1022 G32/a_9_41# gb2 G32/y vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1023 G32/a_2_5# pb3 G32/y gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=2.7u as=0.567p ps=2.43u
M1024 G32/y gb3 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=1.539p ps=4.5u
M1025 gnd gb3 G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.81p ps=2.7u
M1026 G32/y gb2 G32/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.567p pd=2.43u as=0.81p ps=4.5u
M1027 vdd pb3 G32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.539p pd=4.5u as=1.134p ps=4.23u
M1028 G21/a_9_41# gb1 G21/y vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1029 G21/a_2_5# pb2 G21/y gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1030 G21/y gb2 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1031 gnd gb2 G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1032 G21/y gb1 G21/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1033 vdd pb2 G21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1034 c4/a c0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0.81p ps=4.5u
M1035 c4/a c0 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0.405p ps=2.7u
M1036 vdd P32/y c4/b vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1037 c4/b P30/b vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1038 c4/b P32/y P30/a_9_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.729p ps=2.61u
M1039 P30/a_9_5# P30/b gnd gnd CMOSN w=1.8u l=0.18u
+  ad=0.729p pd=2.61u as=0.81p ps=4.5u
M1040 P21/a_9_41# pb1 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=1.134p pd=4.23u as=1.62p ps=8.1u
M1041 gnd pb2 P21/y gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.2835p ps=1.53u
M1042 P21/y pb1 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.2835p pd=1.53u as=0.405p ps=2.7u
M1043 P21/y pb2 P21/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=1.134p ps=4.23u
M1044 P32/a_9_41# pb2 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1045 gnd pb3 P32/y gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1046 P32/y pb2 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1047 P32/y pb3 P32/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1048 G10_1/a_9_41# gb0 G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=4.86p ps=25.2u
M1049 G10_1/a_2_5# pb1 G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=2.268p ps=9.72u
M1050 G30/a gb1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1051 gnd gb1 G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1052 G30/a gb0 G10_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1053 vdd pb1 G10_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1054 P10/a_9_41# pb0 vdd vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1055 gnd pb1 P30/b gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0.567p ps=3.06u
M1056 P30/b pb0 gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1057 P30/b pb1 P10/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=1.62p pd=8.1u as=0 ps=0
M1058 G10_2/a_9_41# gb0 G30/a vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1059 G10_2/a_2_5# pb1 G30/a gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1060 G30/a gb1 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1061 gnd gb1 G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1062 G30/a gb0 G10_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1063 vdd pb1 G10_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1064 c3_1/a_9_41# P21/y c3b vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=6.48p ps=18u
M1065 c3_1/a_9_41# G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1066 c3_1/a_18_5# c1 c3b gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=2.106p ps=9.72u
M1067 gnd P21/y c3_1/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1068 c3b G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1069 c3b c1 c3_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1070 c3_2/a_9_41# P21/y c3b vdd CMOSP w=3.6u l=0.18u
+  ad=3.888p pd=16.56u as=0 ps=0
M1071 c3_2/a_9_41# G21/y vdd vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1072 c3_2/a_18_5# c1 c3b gnd CMOSN w=1.8u l=0.18u
+  ad=1.62p pd=5.4u as=0 ps=0
M1073 gnd P21/y c3_2/a_18_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1074 c3b G21/y gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1075 c3b c1 c3_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1076 c1_1/a_9_41# c4/a c1 vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=4.86p ps=25.2u
M1077 c1_1/a_2_5# pb0 c1 gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=2.268p ps=9.72u
M1078 c1 gb0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1079 gnd gb0 c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1080 c1 c4/a c1_1/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1081 vdd pb0 c1_1/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1082 c4/a_9_41# c4/a c4 vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=2.43p ps=12.6u
M1083 c4/a_2_5# c4/b c4 gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=1.134p ps=4.86u
M1084 c4 c4/c vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1085 gnd c4/c c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1086 c4 c4/a c4/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1087 vdd c4/b c4/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1088 c1_2/a_9_41# c4/a c1 vdd CMOSP w=3.6u l=0.18u
+  ad=2.268p pd=8.46u as=0 ps=0
M1089 c1_2/a_2_5# pb0 c1 gnd CMOSN w=1.8u l=0.18u
+  ad=2.43p pd=9.9u as=0 ps=0
M1090 c1 gb0 vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1091 gnd gb0 c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1092 c1 c4/a c1_2/a_2_5# gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1093 vdd pb0 c1_2/a_9_41# vdd CMOSP w=3.6u l=0.18u
+  ad=0 pd=0 as=0 ps=0
C0 c4/a pb0 0.0853f
C1 pb1 gb0 0.12176f
C2 gnd gb2 0.01302f
C3 pb1 P30/b 0.12875f
C4 c0 vdd 0.2235f
C5 P30/b c4 0.01989f
C6 G21/a_9_41# vdd 0
C7 gnd P21/y 0.02781f
C8 gb2 G21/a_2_5# 0
C9 c1 c1_2/a_2_5# 0.0132f
C10 c4 c4/a_2_5# 0.0132f
C11 pb2 P32/a_9_41# 0
C12 gnd c1_1/a_2_5# 0.18247f
C13 c3_2/a_9_41# vdd 0.00171f
C14 c3_1/a_18_5# c3b 0
C15 c0 c2_2/a_18_5# 0.00171f
C16 c3_1/a_9_41# G21/y 0
C17 P21/a_9_41# pb1 0
C18 c0 c4/a 0.10904f
C19 gnd c4/c 0.00539f
C20 gnd G10_2/a_2_5# 0.18767f
C21 c4/a vdd 0.18231f
C22 P32/y pb3 0.05274f
C23 G30/a G30/a_9_41# 0.00552f
C24 gnd c1_2/a_2_5# 0.19287f
C25 c4/a_9_41# vdd 0
C26 gb1 G21/y 0.05276f
C27 G32/y P32/a_9_41# 0
C28 pb1 c3b 0
C29 G10_1/a_2_5# c4/a 0.00519f
C30 G10_1/a_9_41# gb0 0
C31 pb3 G32/a_2_5# 0.00526f
C32 gb0 c1_1/a_2_5# 0
C33 c2_1/a_9_41# c2b 0.04299f
C34 pb1 pb0 0.098f
C35 gnd pb2 0.01735f
C36 pb1 P10/a_9_41# 0.00134f
C37 gb1 G10_2/a_9_41# 0
C38 G30/a c0 0.08377f
C39 G30/a vdd 0.32135f
C40 gb3 pb2 0.00567f
C41 pb3 gb2 0.12028f
C42 c4/a c4/a_9_41# 0
C43 P32/y G30/a_9_41# 0.01551f
C44 G10_2/a_2_5# gb0 0.00526f
C45 P30/b G10_2/a_2_5# 0
C46 gnd c2_1/a_18_5# 0
C47 pb2 G21/a_2_5# 0.00622f
C48 gb0 c1_2/a_2_5# 0
C49 c4/c c4/a_2_5# 0
C50 P21/a_9_41# P21/y 0.02902f
C51 G30/a G10_1/a_2_5# 0.0132f
C52 gnd P30/a_9_5# 0
C53 G30/a c2_2/a_18_5# 0.0032f
C54 gnd G32/y 0.00493f
C55 gnd c4/b 0.00421f
C56 G30/a c4/a 0.03714f
C57 pb1 vdd 0.26508f
C58 G32/y gb3 0.01776f
C59 c3_1/a_9_41# c1 0.00848f
C60 P21/y c3b 0.01434f
C61 P32/y vdd 0.11156f
C62 c4 vdd 0.05991f
C63 c2_1/a_18_5# P30/b 0
C64 G21/y c1 0.12153f
C65 pb1 c3_2/a_9_41# 0
C66 G10_1/a_2_5# pb1 0.00526f
C67 gnd c2b 0.0026f
C68 c2_2/a_9_41# P30/b 0.00678f
C69 pb0 c1_1/a_2_5# 0.00526f
C70 c1 c1_1/a_9_41# 0.02869f
C71 G32/y gb0 0.00567f
C72 pb2 P21/a_9_41# 0
C73 pb3 pb2 0.05747f
C74 c4/a c4 0.0598f
C75 P30/b c4/b 0.04309f
C76 gb2 vdd 0.12923f
C77 G30/a_9_41# c4/c 0.04306f
C78 gnd G21/y 0.00946f
C79 pb0 c1_2/a_2_5# 0.00526f
C80 c1 c1_2/a_9_41# 0.02839f
C81 c4/b c4/a_2_5# 0.00526f
C82 c4 c4/a_9_41# 0.0259f
C83 gnd gb1 0.01387f
C84 P21/y vdd 0.10287f
C85 G10_1/a_9_41# vdd 0
C86 gnd G30/a_18_5# 0
C87 G21/a_2_5# G21/y 0.0132f
C88 G21/a_2_5# gb1 0.00526f
C89 c2b P30/b 0.00248f
C90 G30/a pb1 0.13616f
C91 G32/y pb3 0.05389f
C92 P21/y c3_2/a_9_41# 0.00552f
C93 G30/a P32/y 0.07347f
C94 G30/a c4 0.00288f
C95 c4/c vdd 0.09393f
C96 G30/a_9_41# pb2 0
C97 c3_2/a_18_5# c1 0
C98 P30/b G21/y 0
C99 G10_1/a_9_41# c4/a 0
C100 gb1 gb0 0.01781f
C101 gb1 P30/b 0.03206f
C102 pb3 G32/a_9_41# 0
C103 c4/a c1_1/a_2_5# 0.00526f
C104 gnd c3_2/a_18_5# 0
C105 G32/y G30/a_9_41# 0.00319f
C106 G10_2/a_9_41# gb0 0
C107 P30/b G10_2/a_9_41# 0.00299f
C108 pb2 vdd 0.1575f
C109 P32/y c4 0.00202f
C110 pb2 G21/a_9_41# 0
C111 gb0 c1_2/a_9_41# 0.00275f
C112 c4/a c1_2/a_2_5# 0.00526f
C113 c0 c2_1/a_18_5# 0.00556f
C114 gnd c1 0.00841f
C115 G30/a G10_1/a_9_41# 0.02914f
C116 c3_1/a_9_41# c3b 0.04576f
C117 c3_1/a_18_5# P21/y 0
C118 c0 c2_2/a_9_41# 0.01169f
C119 c2_2/a_9_41# vdd 0.00153f
C120 c2_1/a_9_41# gb0 0
C121 c2_1/a_9_41# P30/b 0.00614f
C122 G21/y c3b 0.10252f
C123 G32/y vdd 0.12326f
C124 gb2 pb1 0.02655f
C125 G30/a c4/c 0.0745f
C126 c4/b vdd 0.07471f
C127 G30/a G10_2/a_2_5# 0.0132f
C128 P32/y gb2 0
C129 pb1 P21/y 0.07196f
C130 gnd gb3 0.00499f
C131 G10_1/a_9_41# pb1 0
C132 c2_2/a_9_41# c4/a 0
C133 pb0 c1_1/a_9_41# 0
C134 gb0 c1 0.05534f
C135 P30/b c1 0.00687f
C136 gnd G21/a_2_5# 0.19287f
C137 G32/a_9_41# vdd 0
C138 c0 c2b 0.20477f
C139 c2b vdd 0.0179f
C140 G32/a_2_5# gb2 0.01045f
C141 pb3 P32/a_9_41# 0
C142 c3_1/a_9_41# vdd 0.0015f
C143 c4/a c4/b 0.03561f
C144 pb1 G10_2/a_2_5# 0.00526f
C145 P32/y c4/c 0.00569f
C146 pb0 c1_2/a_9_41# 0.00227f
C147 c4/b c4/a_9_41# 0
C148 c4/c c4 0.01828f
C149 c2b c2_2/a_18_5# 0.00605f
C150 gnd gb0 0.01743f
C151 G21/y vdd 0.17819f
C152 gnd P30/b 0.03708f
C153 gb1 vdd 0.2171f
C154 G30/a c2_2/a_9_41# 0
C155 G21/a_9_41# G21/y 0.03049f
C156 G21/a_9_41# gb1 0
C157 gnd c4/a_2_5# 0.18247f
C158 c2b c4/a 0
C159 c1_1/a_9_41# vdd 0
C160 c3b c3_2/a_18_5# 0
C161 G21/y c3_2/a_9_41# 0.00424f
C162 G30/a G32/y 0.0363f
C163 gb1 G10_1/a_2_5# 0
C164 pb2 pb1 0.0582f
C165 G30/a c4/b 0
C166 G10_2/a_9_41# vdd 0
C167 P32/y pb2 0.06695f
C168 c3b c1 0.15587f
C169 c1_2/a_9_41# vdd 0
C170 gnd pb3 0.00905f
C171 pb3 gb3 0.06171f
C172 c4/a c1_1/a_9_41# 0.0013f
C173 pb0 c1 0.14989f
C174 P10/a_9_41# c1 0
C175 P30/b gb0 0.04436f
C176 c0 c2_1/a_9_41# 0.00554f
C177 G30/a c2b 0.18883f
C178 c2_1/a_9_41# vdd 0.00153f
C179 gnd c3b 0
C180 G32/y P32/y 0.03208f
C181 pb1 c4/b 0.00567f
C182 P32/a_9_41# vdd 0
C183 G32/y c4 0.00145f
C184 P32/y c4/b 0.09193f
C185 pb2 gb2 0.07822f
C186 c4/a c1_2/a_9_41# 0
C187 c4/b c4 0.05316f
C188 G30/a G21/y 0.02622f
C189 gnd pb0 0.01213f
C190 G30/a gb1 0.04608f
C191 pb2 P21/y 0.05694f
C192 c2_1/a_9_41# c4/a 0
C193 c1 vdd 0.22036f
C194 G32/y G32/a_2_5# 0.0132f
C195 G30/a G30/a_18_5# 0.00492f
C196 pb1 c3_1/a_9_41# 0
C197 G30/a G10_2/a_9_41# 0.02918f
C198 G32/y gb2 0.05274f
C199 c3_2/a_9_41# c1 0.01085f
C200 pb1 G21/y 0.09299f
C201 gb1 pb1 0.11881f
C202 gnd c0 0.02497f
C203 gnd vdd 0.46876f
C204 P32/y gb1 0.00567f
C205 pb0 gb0 0.16904f
C206 c4/a c1 0.15605f
C207 P30/b pb0 0.04601f
C208 P10/a_9_41# P30/b 0.02903f
C209 gb3 vdd 0.083f
C210 G30/a c2_1/a_9_41# 0
C211 G32/a_9_41# gb2 0
C212 P32/y G30/a_18_5# 0
C213 gnd G10_1/a_2_5# 0.19287f
C214 gnd c2_2/a_18_5# 0
C215 pb1 G10_2/a_9_41# 0
C216 G32/y c4/c 0.06339f
C217 c4/b c4/c 0.0572f
C218 pb1 c1_2/a_9_41# 0
C219 gnd c4/a 0.04937f
C220 c3_1/a_9_41# P21/y 0.00828f
C221 gb2 G21/y 0.01778f
C222 gb0 vdd 0.28669f
C223 c0 P30/b 0.19638f
C224 c3_1/a_18_5# c1 0
C225 P30/b vdd 0.15949f
C226 G21/y P21/y 0.04608f
C227 P32/y P32/a_9_41# 0.02903f
C228 G32/y pb2 0
C229 G10_1/a_2_5# gb0 0.00526f
C230 G10_1/a_2_5# P30/b 0
C231 c2_2/a_18_5# P30/b 0
C232 gnd G30/a 0.02597f
C233 gnd c3_1/a_18_5# 0
C234 c4/a gb0 0.13895f
C235 P21/a_9_41# vdd 0
C236 pb1 c1 0.01266f
C237 P10/a_9_41# pb0 0
C238 gb1 c4/c 0.00567f
C239 P30/b c4/a 0.05471f
C240 gb1 G10_2/a_2_5# 0
C241 pb3 vdd 0.10053f
C242 c4/a c4/a_2_5# 0.00965f
C243 P30/b c4/a_9_41# 0.00461f
C244 P30/a_9_5# c4/b 0.01601f
C245 G30/a_18_5# c4/c 0
C246 c2b c2_1/a_18_5# 0
C247 c3b vdd 0.02027f
C248 c2b c2_2/a_9_41# 0.04295f
C249 gnd pb1 0.01746f
C250 gnd P32/y 0.02734f
C251 pb2 G21/y 0.05421f
C252 pb2 gb1 0.0467f
C253 gnd c4 0
C254 G30/a gb0 0.14361f
C255 pb0 vdd 0.18998f
C256 G30/a P30/b 0.04343f
C257 G32/y G32/a_9_41# 0.02903f
C258 c3_2/a_9_41# c3b 0.048f
C259 P21/y c3_2/a_18_5# 0
C260 P10/a_9_41# vdd 0
C261 G30/a_9_41# vdd 0.00171f
C262 G30/a c4/a_2_5# 0.0056f
C263 P21/y c1 0.14496f
C264 gnd G32/a_2_5# 0.19287f
C265 gb3 G32/a_2_5# 0
C266 c1 c1_1/a_2_5# 0.0132f
C267 vdd 0 42.36066f
C268 c1_2/a_2_5# 0 0.03028f
C269 c4/a_2_5# 0 0.03028f
C270 c4 0 0.41573f
C271 c4/c 0 0.62796f
C272 c4/b 0 0.54054f
C273 c1_1/a_2_5# 0 0.03028f
C274 c1 0 2.07855f
C275 gb0 0 1.24237f
C276 pb0 0 1.01754f
C277 c4/a 0 2.13915f
C278 c3b 0 0.70672f
C279 c3_2/a_9_41# 0 0.05634f
C280 P21/y 0 0.91317f
C281 G21/y 0 1.12241f
C282 c3_1/a_9_41# 0 0.05634f
C283 G10_2/a_2_5# 0 0.03028f
C284 P30/b 0 1.32907f
C285 pb1 0 1.20969f
C286 G10_1/a_2_5# 0 0.03028f
C287 gb1 0 0.84874f
C288 G21/a_2_5# 0 0.03028f
C289 gb2 0 0.55229f
C290 pb2 0 1.09798f
C291 G32/a_2_5# 0 0.03028f
C292 gb3 0 0.34309f
C293 pb3 0 0.51175f
C294 G30/a_9_41# 0 0.05634f
C295 P32/y 0 0.95104f
C296 G32/y 0 1.20769f
C297 c2_2/a_9_41# 0 0.05634f
C298 c2b 0 0.71609f
C299 c2_1/a_9_41# 0 0.05634f
C300 c0 0 1.49494f
C301 G30/a 0 2.38875f
C302 gnd 0 4.21521f
.ends CARRYBLK_PL
