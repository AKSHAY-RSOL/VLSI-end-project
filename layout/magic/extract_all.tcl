# DRC check and SPICE extraction of every Part I block (run inside Magic: source extract_all.tcl)
# (the loop variable must not be called "c": Magic's ext2spice then merges every net whose local name is c)
foreach cellname {TSPC TSPCF C2MSFF PGBLK CARRYBLK SUMBLK CLA4L TOP4} {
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
