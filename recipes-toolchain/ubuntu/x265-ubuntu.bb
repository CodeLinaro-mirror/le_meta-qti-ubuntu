require x265-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2+ & Expat & LGPL-2.1+ & ISC &"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "gnutls zlib libpcre numactl "
PROVIDES += ""
