require srt-ubuntu.inc
inherit upkg_base

LICENSE = "MPL-2.0 & BSD-3-Clause & Zlib & unlicense & LGPL-2.1+"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "gnutls nettle openssl"
do_install:append() {
    # remove bin
    rm -rf ${D}/usr/bin
}
