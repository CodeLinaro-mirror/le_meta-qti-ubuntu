# use update-alternatives mechanism
inherit update-alternatives-ubuntu

# set update-alternatives priority for cairo-script-interpreter package
ALTERNATIVE_PRIORITY_cairo-script-interpreter = "100"

# set update-alternatives register name for cairo-script-interpreter package
ALTERNATIVE_cairo-script-interpreter = "libcairo-script-interpreter.so.2 libcairo-script-interpreter.so.2.11510.0"

# set update-alternatives symbolic link path and real target path for cairo-script-interpreter package
ALTERNATIVE_LINK_NAME[libcairo-script-interpreter.so.2] = "/usr/lib/aarch64-linux-gnu/libcairo-script-interpreter.so.2"
ALTERNATIVE_TARGET_cairo-script-interpreter[libcairo-script-interpreter.so.2] = "/usr/lib/libcairo-script-interpreter.so.2"

ALTERNATIVE_LINK_NAME[libcairo-script-interpreter.so.2.11510.0] = "/usr/lib/aarch64-linux-gnu/libcairo-script-interpreter.so.2.11510.0"
ALTERNATIVE_TARGET_cairo-script-interpreter[libcairo-script-interpreter.so.2.11510.0] = "/usr/lib/libcairo-script-interpreter.so.2.11510.0"

# set update-alternatives priority for cairo package
ALTERNATIVE_PRIORITY_cairo = "100"

# set update-alternatives register name for cairo package
ALTERNATIVE_cairo = "libcairo.so.2 libcairo.so.2.11510.0"

# set update-alternatives symbolic link path and real target path for cairo package
ALTERNATIVE_LINK_NAME[libcairo.so.2] = "/usr/lib/aarch64-linux-gnu/libcairo.so.2"
ALTERNATIVE_TARGET_cairo[libcairo.so.2] = "/usr/lib/libcairo.so.2"

ALTERNATIVE_LINK_NAME[libcairo.so.2.11510.0] = "/usr/lib/aarch64-linux-gnu/libcairo.so.2.11510.0"
ALTERNATIVE_TARGET_cairo[libcairo.so.2.11510.0] = "/usr/lib/libcairo.so.2.11510.0"

# set update-alternatives priority for cairo-dev package
ALTERNATIVE_PRIORITY_cairo-dev = "100"

# set update-alternatives register name for cairo-dev package
ALTERNATIVE_cairo-dev = "cairo-deprecated.h cairo-features.h cairo-ft.h cairo-gobject.h cairo-pdf.h cairo-ps.h cairo-script-interpreter.h cairo-script.h cairo-svg.h cairo-tee.h cairo-version.h cairo.h libcairo-gobject.so libcairo-script-interpreter.so libcairo.so cairo-fc.pc cairo-ft.pc cairo-gobject.pc cairo-pdf.pc cairo-png.pc cairo-ps.pc cairo-script.pc cairo-svg.pc cairo-tee.pc cairo.pc"

# set update-alternatives symbolic link path and real target path for cairo-dev package
ALTERNATIVE_LINK_NAME[cairo-deprecated.h] = "/usr/include/cairo/cairo-deprecated.h"

ALTERNATIVE_LINK_NAME[cairo-features.h] = "/usr/include/cairo/cairo-features.h"

ALTERNATIVE_LINK_NAME[cairo-ft.h] = "/usr/include/cairo/cairo-ft.h"

ALTERNATIVE_LINK_NAME[cairo-gobject.h] = "/usr/include/cairo/cairo-gobject.h"

ALTERNATIVE_LINK_NAME[cairo-pdf.h] = "/usr/include/cairo/cairo-pdf.h"

ALTERNATIVE_LINK_NAME[cairo-ps.h] = "/usr/include/cairo/cairo-ps.h"

ALTERNATIVE_LINK_NAME[cairo-script-interpreter.h] = "/usr/include/cairo/cairo-script-interpreter.h"

ALTERNATIVE_LINK_NAME[cairo-script.h] = "/usr/include/cairo/cairo-script.h"

ALTERNATIVE_LINK_NAME[cairo-svg.h] = "/usr/include/cairo/cairo-svg.h"

ALTERNATIVE_LINK_NAME[cairo-tee.h] = "/usr/include/cairo/cairo-tee.h"

ALTERNATIVE_LINK_NAME[cairo-version.h] = "/usr/include/cairo/cairo-version.h"

ALTERNATIVE_LINK_NAME[cairo.h] = "/usr/include/cairo/cairo.h"

ALTERNATIVE_LINK_NAME[libcairo-gobject.so] = "/usr/lib/aarch64-linux-gnu/libcairo-gobject.so"
ALTERNATIVE_TARGET_cairo-dev[libcairo-gobject.so] = "/usr/lib/libcairo-gobject.so"

ALTERNATIVE_LINK_NAME[libcairo-script-interpreter.so] = "/usr/lib/aarch64-linux-gnu/libcairo-script-interpreter.so"
ALTERNATIVE_TARGET_cairo-dev[libcairo-script-interpreter.so] = "/usr/lib/libcairo-script-interpreter.so"

ALTERNATIVE_LINK_NAME[libcairo.so] = "/usr/lib/aarch64-linux-gnu/libcairo.so"
ALTERNATIVE_TARGET_cairo-dev[libcairo.so] = "/usr/lib/libcairo.so"

ALTERNATIVE_LINK_NAME[cairo-fc.pc] = "/usr/lib/aarch64-linux-gnu/pkgconfig/cairo-fc.pc"
ALTERNATIVE_TARGET_cairo-dev[cairo-fc.pc] = "/usr/lib/pkgconfig/cairo-fc.pc"

ALTERNATIVE_LINK_NAME[cairo-ft.pc] = "/usr/lib/aarch64-linux-gnu/pkgconfig/cairo-ft.pc"
ALTERNATIVE_TARGET_cairo-dev[cairo-ft.pc] = "/usr/lib/pkgconfig/cairo-ft.pc"

ALTERNATIVE_LINK_NAME[cairo-gobject.pc] = "/usr/lib/aarch64-linux-gnu/pkgconfig/cairo-gobject.pc"
ALTERNATIVE_TARGET_cairo-dev[cairo-gobject.pc] = "/usr/lib/pkgconfig/cairo-gobject.pc"

ALTERNATIVE_LINK_NAME[cairo-pdf.pc] = "/usr/lib/aarch64-linux-gnu/pkgconfig/cairo-pdf.pc"
ALTERNATIVE_TARGET_cairo-dev[cairo-pdf.pc] = "/usr/lib/pkgconfig/cairo-pdf.pc"

ALTERNATIVE_LINK_NAME[cairo-png.pc] = "/usr/lib/aarch64-linux-gnu/pkgconfig/cairo-png.pc"
ALTERNATIVE_TARGET_cairo-dev[cairo-png.pc] = "/usr/lib/pkgconfig/cairo-png.pc"

ALTERNATIVE_LINK_NAME[cairo-ps.pc] = "/usr/lib/aarch64-linux-gnu/pkgconfig/cairo-ps.pc"
ALTERNATIVE_TARGET_cairo-dev[cairo-ps.pc] = "/usr/lib/pkgconfig/cairo-ps.pc"

ALTERNATIVE_LINK_NAME[cairo-script.pc] = "/usr/lib/aarch64-linux-gnu/pkgconfig/cairo-script.pc"
ALTERNATIVE_TARGET_cairo-dev[cairo-script.pc] = "/usr/lib/pkgconfig/cairo-script.pc"

ALTERNATIVE_LINK_NAME[cairo-svg.pc] = "/usr/lib/aarch64-linux-gnu/pkgconfig/cairo-svg.pc"
ALTERNATIVE_TARGET_cairo-dev[cairo-svg.pc] = "/usr/lib/pkgconfig/cairo-svg.pc"

ALTERNATIVE_LINK_NAME[cairo-tee.pc] = "/usr/lib/aarch64-linux-gnu/pkgconfig/cairo-tee.pc"
ALTERNATIVE_TARGET_cairo-dev[cairo-tee.pc] = "/usr/lib/pkgconfig/cairo-tee.pc"

ALTERNATIVE_LINK_NAME[cairo.pc] = "/usr/lib/aarch64-linux-gnu/pkgconfig/cairo.pc"
ALTERNATIVE_TARGET_cairo-dev[cairo.pc] = "/usr/lib/pkgconfig/cairo.pc"

# set update-alternatives priority for cairo-gobject package
ALTERNATIVE_PRIORITY_cairo-gobject = "100"

# set update-alternatives register name for cairo-gobject package
ALTERNATIVE_cairo-gobject = "libcairo-gobject.so.2 libcairo-gobject.so.2.11510.0"

# set update-alternatives symbolic link path and real target path for cairo-gobject package
ALTERNATIVE_LINK_NAME[libcairo-gobject.so.2] = "/usr/lib/aarch64-linux-gnu/libcairo-gobject.so.2"
ALTERNATIVE_TARGET_cairo-gobject[libcairo-gobject.so.2] = "/usr/lib/libcairo-gobject.so.2"

ALTERNATIVE_LINK_NAME[libcairo-gobject.so.2.11510.0] = "/usr/lib/aarch64-linux-gnu/libcairo-gobject.so.2.11510.0"
ALTERNATIVE_TARGET_cairo-gobject[libcairo-gobject.so.2.11510.0] = "/usr/lib/libcairo-gobject.so.2.11510.0"

# set update-alternatives priority for cairo-perf-utils package
ALTERNATIVE_PRIORITY_cairo-perf-utils = "100"

# set update-alternatives register name for cairo-perf-utils package
ALTERNATIVE_cairo-perf-utils = "cairo-trace libcairo-trace.so"

# set update-alternatives symbolic link path and real target path for cairo-perf-utils package
ALTERNATIVE_LINK_NAME[cairo-trace] = "/usr/bin/cairo-trace"

ALTERNATIVE_LINK_NAME[libcairo-trace.so] = "/usr/lib/aarch64-linux-gnu/cairo/libcairo-trace.so"
ALTERNATIVE_TARGET_cairo-perf-utils[libcairo-trace.so] = "/usr/lib/cairo/libcairo-trace.so"

