require mpg123-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1"

# the information of ubuntu package(s)




# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  pulseaudio"
PROVIDES += "mpg123 "

do_install:append() {
    # remove bin
    rm -rf ${D}/usr/bin
}