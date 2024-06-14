require gstreamer-common.inc
require update-alternatives/gstreamer1.0.inc

FILES:${PN}-dbg:remove = "${datadir}/gstreamer-1.0/gdb"
