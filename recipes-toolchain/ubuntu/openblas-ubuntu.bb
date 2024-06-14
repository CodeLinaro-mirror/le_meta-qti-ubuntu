require openblas-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause & BSD-2-Clause"

# the information of ubuntu package(s)
# other configs to feed compilation
PKG:${UPN} = "libopenblas0"

do_install:append(){

	mv ${D}/usr/lib/aarch64-linux-gnu/openblas-pthread/* ${D}/usr/lib/aarch64-linux-gnu/
	#mv ${D}/usr/lib/aarch64-linux-gnu/lapack/* ${D}/usr/lib/aarch64-linux-gnu/
}