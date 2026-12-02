#!/usr/bin/env python3
"""USB-serial terminal for fpga_top on the Boolean board (Akshay Gupta Burela, 2025112021).

Finds the board's serial port by itself (it answers '?' with its command list), sends commands,
and prints (and logs) everything the FPGA writes.

  python3 serial_term.py                      # find the port, run the self-test ('T'), print the report
  python3 serial_term.py --send 2             # Part II fast pattern (for the oscilloscope)
  python3 serial_term.py --send 1 --listen 0  # Part I fast pattern, exit at once
  python3 serial_term.py --send M             # back to the switches
  python3 serial_term.py --port /dev/ttyUSB1 --log selftest.log

Commands understood by the FPGA: T self-test, 1/2 Part I/II fast pattern, 3/4 slow pattern, M switches, ? help.
Needs pyserial (sudo apt install python3-serial) and read/write access to the port (group dialout).
"""
import argparse, sys, time
try:
    import serial
    from serial.tools import list_ports
except ImportError:
    sys.exit("pyserial is missing: sudo apt install python3-serial   (or: pip install pyserial)")

BAUD = 115200

def candidates():
    ports = list(list_ports.comports())
    ftdi = [p.device for p in ports if p.vid == 0x0403]          # FTDI USB-UART bridges first
    others = [p.device for p in ports if p.vid != 0x0403 and ("USB" in p.device or "ACM" in p.device)]
    return ftdi + others

def probe(dev):
    """True if the FPGA answers '?' on this port."""
    try:
        with serial.Serial(dev, BAUD, timeout=0.2) as s:
            s.reset_input_buffer()
            s.write(b"?")
            t0, buf = time.time(), b""
            while time.time() - t0 < 1.5:
                buf += s.read(256)
                if b"commands:" in buf:
                    return True
    except (serial.SerialException, OSError):
        pass
    return False

def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--port", default="auto", help="serial device, or 'auto' (default)")
    ap.add_argument("--send", default="T", help="characters to send, one command each (default T = self-test)")
    ap.add_argument("--listen", type=float, default=4.0, help="seconds to keep printing after the last command")
    ap.add_argument("--log", default=None, help="also append everything received to this file")
    a = ap.parse_args()

    if a.port == "auto":
        found = [d for d in candidates() if probe(d)]
        if not found:
            sys.exit("no port answered. Is the board programmed with fpga_top (with the UART), connected, and is "
                     "the port readable (ls -l /dev/ttyUSB*; sudo usermod -aG dialout $USER, then log in again)?")
        dev = found[0]
    else:
        dev = a.port
    print(f"port {dev}, {BAUD} baud, sending {a.send!r}", flush=True)
    log = open(a.log, "ab") if a.log else None
    with serial.Serial(dev, BAUD, timeout=0.1) as s:
        s.reset_input_buffer()
        for c in a.send:
            s.write(c.encode())
            t0 = time.time()
            while time.time() - t0 < 0.6:                          # print the answer to each command
                d = s.read(512)
                if d:
                    sys.stdout.write(d.decode(errors="replace")); sys.stdout.flush()
                    if log: log.write(d)
        t0 = time.time()
        while time.time() - t0 < a.listen:
            d = s.read(512)
            if d:
                sys.stdout.write(d.decode(errors="replace")); sys.stdout.flush()
                if log: log.write(d)
    if log: log.close()

if __name__ == "__main__":
    main()
