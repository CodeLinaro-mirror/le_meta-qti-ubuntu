require x264-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2.0+ & ISC"

# the information of ubuntu package(s)

# other configs to feed compilation
do_install:append() {
    # remove bin
    rm -rf ${D}/usr/bin
}
