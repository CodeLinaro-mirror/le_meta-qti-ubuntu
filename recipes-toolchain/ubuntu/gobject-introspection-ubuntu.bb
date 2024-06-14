require gobject-introspection-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2.0+ & LGPL-2.0+ & MIT & BSD-2-clause"

# the information of ubuntu package(s)




# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc   libffi zlib glib-2.0 python3 autoconf-archive"
PROVIDES += "gobject-introspection "

do_install:append(){
    cd ${D}${bindir}
    ln -sf g-ir-compiler g-ir-compiler-wrapper 
    ln -sf g-ir-scanner g-ir-scanner-wrapper 
}
SYSROOT_DIRS += " ${libdir}/python3/*/*/*.py "
SYSROOT_DIRS += " ${bindir} "