#!/usr/bin/env python3
"""Merges parallel transistors (same type, gate, drain/source pair, bulk and length) into one device of the summed
width, in place. Used on both netlists before LVS, so a transistor drawn as two fingers and the same transistor
written as one device (or the other way round) compare equal.   usage: python3 merge_par.py NETLIST"""
import re, sys
f = sys.argv[1]
src = open(f).read().splitlines()
out = []; merged = {}
for ln in src:
    m = re.match(r"^(M\S+)\s+(\S+)\s+(\S+)\s+(\S+)\s+(\S+)\s+(\S+)\s+(.*)$", ln, re.I)
    if not m: out.append(ln); continue
    nm, d, g, s_, b, mod, rest = m.groups()
    mw = re.search(r"\bw=([\d.eE+-]+)(u?)", rest, re.I); ml = re.search(r"\bl=([\d.eE+-]+)(u?)", rest, re.I)
    if not mw or not ml: out.append(ln); continue
    w = float(mw.group(1)) * (1e-6 if mw.group(2) else 1)
    k = (mod.lower(), g, tuple(sorted((d, s_))), b, float(ml.group(1)) * (1e-6 if ml.group(2) else 1), len(out) if False else None)
    k = k[:5]
    if k in merged: merged[k][1] += w
    else: merged[k] = [len(out), w]; out.append(ln)
for k, (i, w) in merged.items():
    out[i] = re.sub(r"\bw=[\d.eE+-]+u?", f"w={w:.6g}", out[i], count=1, flags=re.I)
open(f, "w").write("\n".join(out) + "\n")
