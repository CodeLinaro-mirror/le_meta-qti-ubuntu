require lapack-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-clause"

# the information of ubuntu package(s)

# other configs to feed compilation

DEPENDS += "gcc-runtime libgcc openblas"

# openblas would provide by openblas-ubuntu
#PROVIDES += "openblas"

do_package_qa[noexec] = "1"

do_install:append(){
    # commnent by prevent package conflict with openblas-ubuntu
    #mv ${D}/usr/lib/aarch64-linux-gnu/blas64/libblas64.so.3 ${D}/usr/lib/aarch64-linux-gnu/
    #mv ${D}/usr/lib/aarch64-linux-gnu/lapack64/liblapack64.so.3 ${D}/usr/lib/aarch64-linux-gnu/
    # blas would provide by openblas
    rm -f ${D}/usr/lib/aarch64-linux-gnu/blas/* 
}

# prevent to conflict with lapack due to same library
PRIVATE_LIBS = " liblapack.so.3"
