require fakeroot-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-3.0+"

# the information of ubuntu package(s)
# other configs to feed compilation

DEPENDS += "libcap"

do_install:append(){
	mv ${D}/usr/lib/aarch64-linux-gnu/libfakeroot ${D}/usr/lib/
}
