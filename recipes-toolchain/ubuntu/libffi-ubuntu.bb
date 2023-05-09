require libffi-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & GPL-2.0+"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libffi "

do_install:append() {

cp -rf ${D}/usr/include/${UBUN_TARGET_SYS}/ffi*.h ${D}${includedir}
mv -f ${D}/usr/lib/${UBUN_TARGET_SYS}/* ${D}/usr/lib/

}
