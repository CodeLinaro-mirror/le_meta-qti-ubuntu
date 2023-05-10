require e2fsprogs-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0 & GPL-2.0 & MIT-Style"

# the information of ubuntu package(s)










# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc util-linux attr"
PROVIDES += "e2fsprogs "
FILES:${UPN} += "${base_libdir}/systemd/ ${base_libdir}/systemd/system/"
