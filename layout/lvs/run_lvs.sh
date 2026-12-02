#!/bin/bash
# LVS of an extracted Magic layout against the schematic (Akshay Gupta Burela, 2025112021)
# usage (in the folder where Magic wrote the .spice files, e.g. ~/magic_proj):
#     bash <project>/layout/lvs/run_lvs.sh TOP4      (or CLA4L, PGBLK, CARRYBLK, SUMBLK, TSPC, TSPCF, C2MSFF; Part II: CGATE, SIMD8L, CLA8BL)
# needs netgen (sudo apt install netgen-lvs); result: "Circuits match uniquely" at the end of lvs_<cell>.out
C=${1:-TOP4}; D=$(cd "$(dirname "$0")" && pwd)
declare -A SCH=( [SIMD8L]=SIMD8L [CLA8BL]=CLA8BL [CGATE]=CGATE [TOP4]=TOP4 [CLA4L]=CLA4L [PGBLK]=PGBLK [CARRYBLK]=CARRYBLK [SUMBLK]=SUMBLK [TSPC]=TSPC [TSPCF]=TSPCF )
S=${SCH[$C]:-$C}
python3 "$D/flat_schematic.py" "$S" "schem_$C.spice" || exit 1
python3 "$D/lay_for_lvs.py" "$C.spice" "lay_$C.spice" "${LIB8:-$D/../../lib}" "$S" || exit 1
python3 "$D/merge_par.py" "schem_$C.spice"; python3 "$D/merge_par.py" "lay_$C.spice"   # parallel fingers = one device
NG=$(command -v netgen-lvs || command -v netgen)
SETUP=$(ls /usr/lib/netgen/tcl/setup.tcl /usr/share/netgen/tcl/setup.tcl /usr/local/lib/netgen/tcl/setup.tcl 2>/dev/null | head -1)
if [ -z "$DISPLAY" ] && command -v xvfb-run >/dev/null; then NG="xvfb-run -a $NG"; fi
# Ubuntu's netgen package ships no setup.tcl. A setup name that does not exist makes netgen use its built-in defaults
# (parallel transistors merged, W and L compared), and keeps the 4th argument as the report file.
$NG -batch lvs "lay_$C.spice $C" "schem_$C.spice $C" "${SETUP:-no_setup_file_use_defaults}" "lvs_$C.out" > "netgen_$C.log" 2>&1
R=$(grep -E "Circuits match uniquely|Netlists do not match|Circuits match with" "netgen_$C.log" | tail -1)
P=$(grep -c "Property errors were found" "lvs_$C.out" 2>/dev/null)
echo "$C: ${R:-no result, see netgen_$C.log}; property (W/L) errors: $([ "${P:-0}" = 0 ] && echo none || echo FOUND, see lvs_$C.out)"
