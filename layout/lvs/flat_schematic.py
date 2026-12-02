#!/usr/bin/env python3
"""Flattens a schematic subcircuit of lib/*.inc into a transistor list for LVS (Akshay Gupta Burela, 2025112021).
usage: python3 flat_schematic.py TOP4 schem_TOP4.spice
A cell with size multiplier S = k (an integer) is written as k parallel copies of the cell, as it is drawn in the layout
(netgen merges parallel transistors, but not the internal nodes of two parallel complex gates)."""
import re, sys, os
HERE = os.path.dirname(os.path.abspath(__file__))
LIB = os.environ.get("LIB8") or os.path.join(HERE, "..", "..", "lib")   # round 13: LIB8 = a design-specific library folder
lib = "".join(open(os.path.join(LIB, f)).read() + "\n" for f in ("cells.inc", "cla4.inc", "top4.inc", "simd.inc") if os.path.exists(os.path.join(LIB, f)))
# the CLA4L layout block = the CLA4 adder + the five specified 20L/10L load inverters (ports = CLA4's: design B adds c0n)
_m = re.search(r"^\.subckt CLA4 (.*)$", lib, re.M)
_p = [x for x in _m.group(1).split() if "=" not in x] if _m else []
lib += f"""
.subckt CLA4L {' '.join(_p)}
Xadd {' '.join(_p)} CLA4
XL0 s0 l0 INV
XL1 s1 l1 INV
XL2 s2 l2 INV
XL3 s3 l3 INV
XL4 c4 l4 INV
.ends CLA4L
"""
# v8 (round 13): the three register variants of TOP4 as their own layout blocks (input a/b, input c0, output)
import re as _r
_top = _r.search(r"^\.subckt TOP4 .*?^\.ends", lib, _r.M | _r.S)
if _top and ("TSPCW" in _top.group(0) or "REGA" in _top.group(0) or "C2MSFF" in _top.group(0)):
    for blk, inst in (("TSPCI", "Xfa0"), ("TSPCC", "Xfc0"), ("TSPCO", "Xfs0")):
        ln = [l for l in _top.group(0).splitlines() if l.startswith(inst + " ")][0].split()
        nodes = [x for x in ln[1:] if "=" not in x][:-1]                   # design B registers also have qn
        pp = ["d", "clk", "q", "qn"][:len(nodes)]
        lib += f"\n.subckt {blk} {' '.join(pp)}\nXf {' '.join(pp)} " + " ".join(ln[1 + len(nodes):]) + f"\n.ends {blk}\n"
P = {"LAMBDA": 1, "LMIN": 2, "WN": 10, "WP": 20}
for _l in lib.splitlines():                # round 13 (design B): global .param lines (CGB_N, CGB_I, C8B_I)
    if _l.lower().startswith(".param"):
        for k, v in (x.split("=", 1) for x in _l.split()[1:] if "=" in x):
            if k not in P:
                try: P[k] = float(v)
                except ValueError: pass
import re as _re
lib = _re.sub(r"\n\+", " ", lib)          # join SPICE continuation lines
subs = {}; cur = None
for ln in lib.splitlines():
    ln = ln.split("**")[0].strip() if not ln.startswith("*") else ""
    if not ln: continue
    t = ln.split()
    if t[0].lower() == ".subckt":
        ports = [x for x in t[2:] if "=" not in x]; dflt = dict(x.split("=") for x in t[2:] if "=" in x)
        cur = subs[t[1]] = {"ports": ports, "par": dflt, "body": []}
    elif t[0].lower() == ".ends": cur = None
    elif cur is not None: cur["body"].append(t)
out = []
def ev(e, env): return eval(e.strip("{}"), {}, env)
# v8 (round 13): a gate with a fractional size S whose devices do not fit one layout cell (n > 20, or p > 40 for the
# tall-row gates / p > 20 for NAND2, INV) is drawn as k parallel copies (layout/v8/gen/build8.py); each device width is
# split into k integer parts as evenly as possible (W // k, plus 1 for the first W % k copies). Written the same way here.
import math
LIM = {"OAI21": (20, 40), "AOI21": (20, 40), "NOR2": (20, 40), "SUMT2": (20, 40), "SUMC2": (20, 40),
       "NAND2": (20, 20), "INV": (20, 20),
       # design B (round 13): tall-row gates n <= 20, p <= 40; transmission-gate pairs in short rows n, p <= 20
       "C2G": (20, 40), "C2BG": (20, 40), "C3G": (20, 40), "C3BG": (20, 40), "C4G": (20, 40),
       "XTG0": (20, 20), "XTG1": (20, 20), "XTG2": (20, 20), "XTG3": (20, 20),
       "STG0": (20, 20), "STG1": (20, 20), "STG2": (20, 20), "STG3": (20, 20)}
def leaf_widths(name, par):
    s = subs[name]; env = dict(P); env.update({k: float(v) for k, v in s["par"].items()}); env.update(par)
    return {t[0]: ev(dict(x.split("=", 1) for x in t[6:])["W"], env) for t in s["body"] if t[0][0] in "Mm"}
def ncopies(name, par):
    if name not in LIM: return 1
    ln, lp = LIM[name]
    return max(math.ceil(round(w) / (ln if d.startswith(("Mn", "Mtn")) else lp)) for d, w in leaf_widths(name, par).items())
def expand(name, conn, prefix, par):
    s = subs[name]; env = dict(P); env.update({k: float(v) for k, v in s["par"].items()}); env.update(par)
    m = dict(zip(s["ports"], conn))
    net = lambda n: n if n in ("vdd", "gnd") else m.get(n, prefix + n)
    for t in s["body"]:
        if t[0][0] in "Mm":
            d, g, so, b, mod = t[1:6]; kv = dict(x.split("=", 1) for x in t[6:])
            W = ev(kv["W"], env); L = ev(kv["L"], env)
            if "_K" in env:                                   # copy _C of _K (v8 split, see above)
                Wi, k, c = int(round(W)), int(env["_K"]), int(env["_C"]); W = Wi // k + (1 if c < Wi % k else 0)
            out.append(f"M{len(out)} {net(d)} {net(g)} {net(so)} {net(b)} {'nfet' if mod=='CMOSN' else 'pfet'} w={W*0.09:.3f}u l={L*0.09:.3f}u")
        elif t[0][0] in "Xx":
            args = [x for x in t[1:] if "=" not in x]; kv = {k: ev(v, env) for k, v in (x.split("=") for x in t[1:] if "=" in x)}
            sub = args[-1]
            k = int(kv.get("S", 1)) if float(kv.get("S", 1)).is_integer() else 1
            ks = ncopies(sub, kv) if ("S" not in kv or not float(kv["S"]).is_integer()) else 1
            if k > 1:     # S = k drawn as k parallel copies of the cell (as in the layout)
                for c in range(k): expand(sub, [net(a) for a in args[:-1]], prefix + t[0] + f"_{c}/", dict(kv, S=1.0))
            elif ks > 1:  # v8: fractional S split into ks copies
                for c in range(ks): expand(sub, [net(a) for a in args[:-1]], prefix + t[0] + f"_{c}/", dict(kv, _K=ks, _C=c))
            else: expand(sub, [net(a) for a in args[:-1]], prefix + t[0] + "/", kv)
top = sys.argv[1]
expand(top, subs[top]["ports"], "", {})
open(sys.argv[2], "w").write(f".subckt {top} " + " ".join(subs[top]["ports"]) + "\n" + "\n".join(out) + "\n.ends\n")
print(len(out), "devices")
