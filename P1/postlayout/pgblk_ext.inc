.subckt PGBLK_PL a0 a1 a2 a3 an0 an1 an2 an3 b0 b1 b2 b3 bn0 bn1 bn2 bn3 p0 p1 p2 p3 pb0 pb1 pb2 pb3 gb0 gb1 gb2 gb3
M1000 vdd x1b1/o pb1 vdd CMOSP w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.648p ps=2.52u
M1001 pb1 x1b1/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0.648p pd=2.52u as=0.81p ps=4.5u
M1002 pb1 x1b1/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.324p pd=1.62u as=0.405p ps=2.7u
M1003 gnd x1b1/o pb1 gnd CMOSN w=0.9u l=0.18u
+  ad=0.405p pd=2.7u as=0.324p ps=1.62u
M1004 vdd x1b2/o pb2 vdd CMOSP w=1.8u l=0.18u
+  ad=16.2p pd=90u as=1.296p ps=5.04u
M1005 pb2 x1b2/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1006 pb2 x1b2/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=11.34p ps=72u
M1007 gnd x1b2/o pb2 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1008 vdd x1b3/o pb3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1009 pb3 x1b3/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1010 pb3 x1b3/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1011 gnd x1b3/o pb3 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1012 p0 ip0/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0.81p ps=4.5u
M1013 p0 ip0/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0.405p ps=2.7u
M1014 p1 ip1/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1015 p1 ip1/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1016 p2 ip2/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1017 p2 ip2/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1018 gnd bn1 y11/o gnd CMOSN w=1.8u l=0.18u
+  ad=0.81p pd=4.5u as=0.567p ps=2.43u
M1019 y11/o bn1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1020 y11/o b1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=0.567p pd=2.43u as=0.972p ps=4.68u
M1021 gnd bn0 y10/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1022 y10/o bn0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1023 y10/o b0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1024 ip0/a b0 an0 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1025 ip0/a bn0 an0 gnd CMOSN w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=0.972p ps=4.68u
M1026 p3 ip3/a vdd vdd CMOSP w=1.8u l=0.18u
+  ad=1.134p pd=4.86u as=0 ps=0
M1027 p3 ip3/a gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.567p pd=3.06u as=0 ps=0
M1028 gnd bn2 y12/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1029 y12/o bn2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1030 y12/o b2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1031 ip1/a b1 an1 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1032 ip1/a bn1 an1 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1033 ip0/a bn0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1034 ip0/a b0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1035 gnd bn3 y13/o gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.134p ps=4.86u
M1036 y13/o bn3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=0.972p pd=4.68u as=2.916p ps=14.04u
M1037 y13/o b3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1038 ip2/a b2 an2 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1039 ip2/a bn2 an2 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1040 ip1/a bn1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1041 ip1/a b1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=2.916p ps=14.04u
M1042 ip3/a b3 an3 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1043 ip3/a bn3 an3 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=1.944p ps=9.36u
M1044 ip2/a bn2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1045 ip2/a b2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1046 ip3/a bn3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1047 ip3/a b3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1048 x1b0/o b0 a0 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1049 x1b0/o bn0 a0 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1050 x1b1/o b1 a1 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1051 x1b1/o bn1 a1 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1052 x1b0/o bn0 an0 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1053 x1b0/o b0 an0 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=1.944p ps=9.36u
M1054 x1b3/o b3 a3 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1055 x1b3/o bn3 a3 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1056 x1b2/o b2 a2 vdd CMOSP w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1057 x1b2/o bn2 a2 gnd CMOSN w=1.8u l=0.18u
+  ad=1.944p pd=9.36u as=0 ps=0
M1058 x1b2/o bn2 an2 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1059 x1b2/o b2 an2 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1060 x1b1/o bn1 an1 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1061 x1b1/o b1 an1 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1062 x1b3/o bn3 an3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1063 x1b3/o b3 an3 gnd CMOSN w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1064 vdd y10/o gb0 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1065 gb0 y10/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1066 gb0 y10/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1067 gnd y10/o gb0 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1068 vdd y11/o gb1 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1069 gb1 y11/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1070 gb1 y11/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1071 gnd y11/o gb1 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1072 vdd y13/o gb3 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1073 gb3 y13/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1074 gb3 y13/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1075 gnd y13/o gb3 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1076 vdd y12/o gb2 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1077 gb2 y12/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1078 gb2 y12/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1079 gnd y12/o gb2 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1080 vdd x1b0/o pb0 vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=1.296p ps=5.04u
M1081 pb0 x1b0/o vdd vdd CMOSP w=1.8u l=0.18u
+  ad=0 pd=0 as=0 ps=0
M1082 pb0 x1b0/o gnd gnd CMOSN w=0.9u l=0.18u
+  ad=0.648p pd=3.24u as=0 ps=0
M1083 gnd x1b0/o pb0 gnd CMOSN w=0.9u l=0.18u
+  ad=0 pd=0 as=0 ps=0
C0 bn1 an1 0.05733f
C1 a1 an1 0.05505f
C2 vdd b2 0.13985f
C3 ip3/a bn3 0.07706f
C4 a0 x1b0/o 0.08273f
C5 y12/o gb2 0.02491f
C6 pb1 x1b1/o 0.02424f
C7 gnd b1 0.01256f
C8 vdd an1 0.03359f
C9 x1b3/o b3 0.04656f
C10 gnd an3 0
C11 x1b0/o gnd 0.01438f
C12 b0 pb0 0.00345f
C13 vdd bn0 0.23919f
C14 an2 b2 0.05394f
C15 a3 b3 0.08303f
C16 ip2/a vdd 0.05408f
C17 ip0/a bn0 0.07706f
C18 y10/o vdd 0.07007f
C19 p2 b2 0.02459f
C20 p0 bn0 0.03197f
C21 ip1/a b1 0.05326f
C22 a1 bn1 0.08866f
C23 vdd x1b2/o 0.07774f
C24 a0 an0 0.05505f
C25 pb1 an1 0.00791f
C26 pb2 b2 0.0024f
C27 gnd x1b1/o 0.01438f
C28 ip2/a an2 0.08386f
C29 p3 a3 0.00131f
C30 vdd bn1 0.23503f
C31 a1 vdd 0.0326f
C32 an3 b3 0.05862f
C33 p2 ip2/a 0.02087f
C34 gnd bn3 0.0131f
C35 an0 gnd 0
C36 x1b0/o pb0 0.02491f
C37 pb3 vdd 0.00871f
C38 an2 x1b2/o 0.08389f
C39 a3 x1b3/o 0.08273f
C40 bn2 b2 0.55018f
C41 ip0/a vdd 0.05408f
C42 y13/o gnd 0.0152f
C43 p1 bn1 0.0258f
C44 p1 a1 0.00131f
C45 p0 vdd 0.00838f
C46 gnd b2 0.01261f
C47 p0 ip0/a 0.02071f
C48 p1 vdd 0.00838f
C49 vdd an2 0.03359f
C50 a0 bn0 0.077f
C51 ip3/a vdd 0.05408f
C52 pb1 bn1 0.01717f
C53 pb2 x1b2/o 0.02491f
C54 pb1 a1 0
C55 gnd an1 0
C56 ip2/a bn2 0.04421f
C57 y11/o bn1 0.00433f
C58 y10/o a0 0.08048f
C59 y11/o a1 0.08048f
C60 p2 vdd 0.00838f
C61 pb1 vdd 0.00871f
C62 an3 x1b3/o 0.08389f
C63 bn3 b3 0.52384f
C64 a2 b2 0.08522f
C65 x1b0/o b0 0.04656f
C66 bn0 gnd 0.0131f
C67 y13/o gb3 0.02491f
C68 y11/o vdd 0.07007f
C69 an0 pb0 0.00791f
C70 ip2/a gnd 0.00961f
C71 pb2 vdd 0.00871f
C72 y10/o gnd 0.0152f
C73 a3 an3 0.05505f
C74 bn2 x1b2/o 0.07112f
C75 y13/o b3 0
C76 y10/o gb0 0.02491f
C77 gnd x1b2/o 0.01438f
C78 ip2/a a2 0.08183f
C79 ip1/a an1 0.08386f
C80 p3 bn3 0.03197f
C81 vdd bn2 0.23576f
C82 a0 vdd 0.0326f
C83 pb2 an2 0.00791f
C84 gnd bn1 0.0131f
C85 a1 gnd 0
C86 ip0/a a0 0.08183f
C87 bn3 x1b3/o 0.07088f
C88 p0 a0 0.00131f
C89 a2 x1b2/o 0.08273f
C90 vdd gnd 0.08937f
C91 an0 b0 0.05867f
C92 pb3 gnd 0.01815f
C93 bn0 pb0 0.00439f
C94 ip0/a gnd 0.00961f
C95 vdd gb0 0.00874f
C96 bn2 an2 0.05733f
C97 a3 bn3 0.077f
C98 p0 gnd 0.01784f
C99 y12/o b2 0
C100 p2 bn2 0.0258f
C101 vdd gb1 0.00874f
C102 vdd a2 0.0326f
C103 p1 gnd 0.01784f
C104 x1b1/o b1 0.05176f
C105 gnd an2 0
C106 ip1/a bn1 0.04421f
C107 ip3/a gnd 0.00961f
C108 ip1/a a1 0.08183f
C109 y13/o a3 0.08048f
C110 vdd gb3 0.00874f
C111 pb2 bn2 0.00445f
C112 p2 gnd 0.01784f
C113 ip1/a vdd 0.05408f
C114 pb1 gnd 0.01815f
C115 vdd gb2 0.00874f
C116 y11/o gnd 0.0152f
C117 bn3 an3 0.05825f
C118 a2 an2 0.05505f
C119 vdd b3 0.14003f
C120 an0 x1b0/o 0.08389f
C121 bn0 b0 0.52593f
C122 pb2 gnd 0.01815f
C123 pb3 b3 0.00221f
C124 vdd pb0 0.00871f
C125 p2 a2 0.00131f
C126 y10/o b0 0
C127 p1 ip1/a 0.02087f
C128 y11/o gb1 0.02491f
C129 pb2 a2 0
C130 an1 b1 0.05394f
C131 gnd bn2 0.0131f
C132 ip3/a b3 0.05129f
C133 a0 gnd 0
C134 p3 vdd 0.00838f
C135 y12/o vdd 0.07007f
C136 a2 bn2 0.08651f
C137 vdd x1b3/o 0.07774f
C138 bn0 x1b0/o 0.07088f
C139 vdd b0 0.14003f
C140 pb3 x1b3/o 0.02491f
C141 gnd gb0 0.01815f
C142 ip0/a b0 0.05129f
C143 p3 ip3/a 0.02071f
C144 vdd a3 0.0326f
C145 p0 b0 0.02507f
C146 pb3 a3 0
C147 gnd gb1 0.01815f
C148 gnd a2 0
C149 y13/o bn3 0.00433f
C150 gnd gb3 0.01815f
C151 an1 x1b1/o 0.08389f
C152 bn1 b1 0.55018f
C153 a1 b1 0.08203f
C154 a0 pb0 0
C155 ip1/a gnd 0.00961f
C156 gnd gb2 0.01815f
C157 vdd b1 0.13964f
C158 ip3/a a3 0.08183f
C159 gnd b3 0.0126f
C160 gnd pb0 0.01815f
C161 vdd an3 0.03359f
C162 vdd x1b0/o 0.07774f
C163 bn0 an0 0.05831f
C164 pb3 an3 0.00791f
C165 p1 b1 0.02459f
C166 y12/o bn2 0.00433f
C167 p3 gnd 0.01784f
C168 bn1 x1b1/o 0.0775f
C169 a1 x1b1/o 0.08273f
C170 ip3/a an3 0.08386f
C171 a0 b0 0.08303f
C172 pb1 b1 0.01045f
C173 ip2/a b2 0.05326f
C174 y12/o gnd 0.0152f
C175 y11/o b1 0
C176 vdd x1b1/o 0.07774f
C177 gnd x1b3/o 0.01438f
C178 b0 gnd 0.01262f
C179 vdd bn3 0.23896f
C180 vdd an0 0.03359f
C181 pb3 bn3 0.00359f
C182 x1b2/o b2 0.04679f
C183 gnd a3 0
C184 y12/o a2 0.08048f
C185 ip0/a an0 0.08386f
C186 y10/o bn0 0.00433f
C187 y13/o vdd 0.07007f
C188 p3 b3 0.02507f
C189 pb0 0 0.43635f
C190 gb2 0 0.4375f
C191 gb3 0 0.4375f
C192 gb1 0 0.4375f
C193 gb0 0 0.4375f
C194 b3 0 1.25884f
C195 x1b3/o 0 0.93062f
C196 an3 0 0.34055f
C197 bn3 0 1.41697f
C198 b1 0 1.1544f
C199 x1b1/o 0 0.92833f
C200 an1 0 0.34055f
C201 bn1 0 1.30999f
C202 b2 0 1.13421f
C203 x1b2/o 0 0.93062f
C204 an2 0 0.34055f
C205 bn2 0 1.33142f
C206 a2 0 0.99997f
C207 a3 0 1.00175f
C208 gnd 0 3.46415f
C209 b0 0 1.24455f
C210 x1b0/o 0 0.93062f
C211 an0 0 0.34055f
C212 bn0 0 1.40177f
C213 vdd 0 33.2112f
C214 a1 0 0.99997f
C215 a0 0 1.00175f
C216 ip3/a 0 0.72142f
C217 ip2/a 0 0.72348f
C218 ip1/a 0 0.72348f
C219 y13/o 0 0.87456f
C220 ip0/a 0 0.72142f
C221 y12/o 0 0.87456f
C222 p3 0 0.32519f
C223 y10/o 0 0.87456f
C224 y11/o 0 0.87456f
C225 p2 0 0.32632f
C226 p1 0 0.32632f
C227 p0 0 0.32519f
C228 pb3 0 0.43635f
C229 pb2 0 0.43635f
C230 pb1 0 0.43522f
.ends PGBLK_PL
