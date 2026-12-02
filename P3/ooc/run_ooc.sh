#!/bin/bash
# runs ooc.tcl for both variants in ~/vivado_ooc (no space in the path) and copies the reports back into P3/ooc/reports
# usage: bash run_ooc.sh [orig|alt|both]
set -e
P=$(cd "$(dirname "$0")/.." && pwd); W=~/vivado_ooc
for s in ~/tools/Xilinx/2026.1/Vivado/settings64.sh /tools/Xilinx/*/Vivado/settings64.sh /opt/Xilinx/*/Vivado/settings64.sh; do [ -f "$s" ] && { source "$s"; break; }; done
mkdir -p $W/src/alt $W/out
cp "$P"/cla4.v "$P"/cla4_reg.v "$P"/simd_adder8.v "$P"/simd_adder8_reg.v $W/src/
cp "$P"/ooc/alt/*.v $W/src/alt/ 2>/dev/null || true
cp "$P"/ooc/ooc.tcl $W/
cd $W
for v in ${1:-orig alt}; do
  [ "$v" = both ] && continue
  vivado -mode batch -nojournal -log ooc_$v.log -source ooc.tcl -tclargs $W/src $W/out $v
done
mkdir -p "$P/ooc/reports"; cp $W/out/*.txt "$P/ooc/reports/"
grep -h OOCRESULT $W/ooc_*.log
