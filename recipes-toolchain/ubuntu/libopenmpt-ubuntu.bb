require libopenmpt-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "zlib mpg123 libvorbis"

do_install:append() {
    # remove bin
    rm -rf ${D}/usr/bin
}
