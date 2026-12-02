#!/bin/bash
# Part III Q1/Q2 in the Vivado simulator (xsim) (Akshay Gupta Burela, 2025112021)
#   bash run_xsim.sh cla4               behavioural tb_cla4 (directed + exhaustive + registered), text output
#   bash run_xsim.sh cla4 gui           same, opens the xsim waveform window with the directed vectors (0-125 ns)
#   bash run_xsim.sh simd8 [gui]        behavioural tb_simd8 (both modes, 262 144 vectors, baseline compared)
#   bash run_xsim.sh cla4_synth [gui]   post-synthesis functional simulation: tb_cla4 on the netlist Vivado synthesises
#   bash run_xsim.sh simd8_synth [gui]  same for simd_adder8 (needs: vivado -mode batch -source synth_funcsim.tcl first)
# Works in ~/vivado_sim/<name>: Vivado's tools fail on paths with a space ("SEM 3").
set -e
T=${1:?usage: run_xsim.sh cla4|simd8|cla4_synth|simd8_synth [gui]}; G=$2
H="$(cd "$(dirname "$0")" && pwd)"; P3="$(cd "$H/.." && pwd)"
if ! command -v xvlog >/dev/null; then
  S=$(ls -d /tools/Xilinx/Vivado/*/settings64.sh /opt/Xilinx/Vivado/*/settings64.sh ~/Xilinx/Vivado/*/settings64.sh \
         /tools/Xilinx/*/Vivado/settings64.sh /opt/Xilinx/*/Vivado/settings64.sh ~/Xilinx/*/Vivado/settings64.sh 2>/dev/null | tail -1)
  [ -n "$S" ] || { echo "xvlog not found: source Vivado's settings64.sh first"; exit 1; }
  source "$S"
fi
W=~/vivado_sim/$T; rm -rf "$W"; mkdir -p "$W"; cd "$W"
cp "$P3"/cla4.v "$P3"/cla4_reg.v "$P3"/simd_adder8.v "$P3"/tb_cla4.v "$P3"/tb_simd8.v "$H"/*.tcl "$H"/baseline_only.v .
case $T in
  cla4)        xvlog --relax cla4.v cla4_reg.v tb_cla4.v;                TB=tb_cla4;  L="" ;;
  simd8)       xvlog --relax cla4.v simd_adder8.v tb_simd8.v;            TB=tb_simd8; L="" ;;
  cla4_synth)  cp "$H"/out/cla4_funcsim.v . || { echo "run synth_funcsim.tcl first"; exit 1; }
               xvlog --relax cla4_funcsim.v cla4_reg.v tb_cla4.v "$XILINX_VIVADO/data/verilog/src/glbl.v"; TB=tb_cla4; L="-L unisims_ver glbl" ;;
  simd8_synth) cp "$H"/out/simd_adder8_funcsim.v . || { echo "run synth_funcsim.tcl first"; exit 1; }
               xvlog --relax simd_adder8_funcsim.v cla4.v baseline_only.v tb_simd8.v "$XILINX_VIVADO/data/verilog/src/glbl.v"; TB=tb_simd8; L="-L unisims_ver glbl" ;;
  *) echo "unknown target $T"; exit 1 ;;
esac
xelab -debug typical $L $TB -s ${T}_sim
if [ "$G" = gui ]; then
  xsim ${T}_sim -gui -tclbatch wave_$T.tcl
else
  xsim ${T}_sim -R
fi
