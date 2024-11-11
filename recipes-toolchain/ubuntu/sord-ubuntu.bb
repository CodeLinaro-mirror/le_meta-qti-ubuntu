require sord-ubuntu.inc
inherit upkg_base

LICENSE = "ISC & BSD-3-Clause"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "serd"
# depends on /usr/bin/perl
do_install:append() {
    # remove bin
    rm -rf ${D}/usr/bin
}