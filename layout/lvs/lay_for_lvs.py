#!/usr/bin/env python3
"""Wraps a Magic ext2spice netlist as .subckt (ports = the schematic subcircuit's ports), ties the substrate node Gnd
to gnd and drops the parasitic capacitors (LVS compares devices and connections only).
usage: python3 lay_for_lvs.py CELL.spice lay_CELL.spice <lib folder> SCHEMATIC_SUBCKT"""
import re, sys, os
src, dst, lib, sub = sys.argv[1:5]
text = "".join(open(os.path.join(lib, f)).read() + "\n" for f in ("cells.inc", "cla4.inc", "top4.inc", "simd.inc") if os.path.exists(os.path.join(lib, f)))
_m = re.search(r"^\.subckt CLA4 (.*)$", re.sub(r"\n\+", " ", text), re.M)
text += ".subckt CLA4L " + " ".join(x for x in _m.group(1).split() if "=" not in x) + "\n"
text = re.sub(r"\n\+", " ", text)          # join SPICE continuation lines
_t = re.search(r"^\.subckt TOP4 .*?^\.ends", re.sub(r"\n\+", " ", text), re.M | re.S)
for _b, _i in (("TSPCI", "Xfa0"), ("TSPCC", "Xfc0"), ("TSPCO", "Xfs0")):             # v8 register blocks (B: + qn)
    _l = [l for l in (_t.group(0).splitlines() if _t else []) if l.startswith(_i + " ")]
    _n = len([x for x in _l[0].split()[1:] if "=" not in x]) - 1 if _l else 3
    text += f".subckt {_b} " + " ".join(["d", "clk", "q", "qn"][:_n]) + "\n"
m = re.search(r"^\.subckt\s+" + re.escape(sub) + r"\s+(.*)$", text, re.M | re.I)
ports = [p for p in m.group(1).split() if "=" not in p]
name = os.path.splitext(os.path.basename(src))[0]
out = []
for ln in open(src).read().splitlines():
    if not ln.strip() or ln.startswith("*") or ln.strip().lower() in (".end",) or ln.lower().startswith((".subckt", ".ends")): continue
    ln = re.sub(r"\s*\*\*.*$", "", ln)
    if ln[:1] in "Cc": continue
    out.append(re.sub(r"(?<![\w/#])Gnd(?![\w/#])", "gnd", ln))
lines = out
open(dst, "w").write(f".subckt {name} {' '.join(ports)}\n" + "\n".join(lines) + "\n.ends\n")
