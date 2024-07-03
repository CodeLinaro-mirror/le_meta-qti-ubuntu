require util-macros-ubuntu.inc
inherit upkg_base

LICENSE = "MIT-Style"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "util-macros "
#RDEPENDS:${UPN} += "util-macros "

do_install:append(){
    rm -rf ${D}/${bindir}/*
}
