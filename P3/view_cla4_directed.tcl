# GTKWave view of the 12 directed vectors of tb_cla4 (one vector per 10 ns, applied at 0, 10, ..., 110 ns).
# Round 10: the purpose of each vector is shown inside the window: named markers A-L in the middle of each
# vector (marker text = the show() comment, shortened) and comment traces above/below the signals.
gtkwave::addCommentTracesFromList [list "vectors 1-12 = A-L" "10 ns each, hex"]
gtkwave::addSignalsFromList [list tb_cla4.a\[3:0\] tb_cla4.b\[3:0\] tb_cla4.cin tb_cla4.dut.p\[3:0\] tb_cla4.dut.g\[3:0\] tb_cla4.dut.c\[4:0\] tb_cla4.sum\[3:0\] tb_cla4.cout tb_cla4.errors\[31:0\]]
gtkwave::addCommentTracesFromList [list "errors = 0 throughout" "x: \$dumpoff at 120 ns"]
gtkwave::/Edit/UnHighlight_All
gtkwave::/View/Show_Grid
gtkwave::setNamedMarker A 5000 "0+0"
gtkwave::setNamedMarker B 15000 "P=F"
gtkwave::setNamedMarker C 25000 "cin->cout"
gtkwave::setNamedMarker D 35000 "cin 1->0"
gtkwave::setNamedMarker E 45000 "5+A+1"
gtkwave::setNamedMarker F 55000 "F+F+1"
gtkwave::setNamedMarker G 65000 "only G3"
gtkwave::setNamedMarker H 75000 "g0 ripple"
gtkwave::setNamedMarker I 85000 "9+6+1"
gtkwave::setNamedMarker J 95000 "3+5"
gtkwave::setNamedMarker K 105000 "A+5"
gtkwave::setNamedMarker L 115000 "6+3+1"
gtkwave::setZoomRangeTimes 0 125000
