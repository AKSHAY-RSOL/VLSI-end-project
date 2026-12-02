# Part II: DRC check and SPICE extraction of the carry-gating cell, the SIMD adder and the baseline 8-bit CLA
# (run inside Magic: source extract_p2.tcl)
foreach cellname {CGATE SIMD8L CLA8BL} {
    load $cellname
    select top cell
    expand
    drc check
    drc catchup
    puts "$cellname DRC"
    drc count total
    extract all
    ext2spice hierarchy off
    ext2spice cthresh 0
    ext2spice scale off
    ext2spice -o $cellname.spice
    puts "$cellname extracted to $cellname.spice"
}
