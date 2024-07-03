require libtool-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-V2"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += " virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc"
PROVIDES += "libtool libltdl libtool-cross"
FILES:${UPN} += " /usr/lib/libltdl.* "

do_install:append(){
    mv ${D}/usr/lib/aarch64-linux-gnu/libltdl* ${D}/usr/lib/
    rm -rf ${D}/${bindir}
}
