require lapack-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-clause"

# the information of ubuntu package(s)

# other configs to feed compilation

DEPENDS += "gcc-runtime libgcc "

PROVIDES += "openblas"

do_install:append(){

	mv ${D}/usr/lib/aarch64-linux-gnu/blas/* ${D}/usr/lib/aarch64-linux-gnu/
	mv ${D}/usr/lib/aarch64-linux-gnu/lapack/* ${D}/usr/lib/aarch64-linux-gnu/
}
