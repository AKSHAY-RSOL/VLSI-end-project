# GTKWave view of the 12 directed vectors of tb_simd8 (one vector per 10 ns, applied at 0, 10, ..., 110 ns).
# Round 10: named markers A-L in the middle of each vector (5, 15, ..., 115 ns) (marker text = the show() comment, shortened;
# "8b" = mode 0, one 8-bit add; "S" = mode 1, two 4-bit adds) and comment traces above/below the signals.
gtkwave::addCommentTracesFromList [list "vectors 1-12 = A-L" "8b mode 0, S mode 1"]
gtkwave::addSignalsFromList [list tb_simd8.mode tb_simd8.a\[7:0\] tb_simd8.b\[7:0\] tb_simd8.cin tb_simd8.dut.c4 tb_simd8.dut.cin_hi tb_simd8.sum\[7:0\] tb_simd8.cout_lo tb_simd8.cout tb_simd8.bsum\[7:0\] tb_simd8.bcout tb_simd8.errors\[31:0\]]
gtkwave::addCommentTracesFromList [list "S: c4=1, cin_hi=0" "errors = 0 throughout" "x: \$dumpoff at 120 ns"]
gtkwave::/Edit/UnHighlight_All
gtkwave::/View/Show_Grid
gtkwave::setNamedMarker A 5000 "8b FF+0+1"
gtkwave::setNamedMarker B 15000 "8b worst"
gtkwave::setNamedMarker C 25000 "S stop b3"
gtkwave::setNamedMarker D 35000 "S F+0|F+0"
gtkwave::setNamedMarker E 45000 "8b 0F+01"
gtkwave::setNamedMarker F 55000 "S 15+1"
gtkwave::setNamedMarker G 65000 "8b =183"
gtkwave::setNamedMarker H 75000 "S 10|23"
gtkwave::setNamedMarker I 85000 "8b =511"
gtkwave::setNamedMarker J 95000 "S 30|31"
gtkwave::setNamedMarker K 105000 "8b =272"
gtkwave::setNamedMarker L 115000 "S 16|16"
gtkwave::setZoomRangeTimes 0 125000
