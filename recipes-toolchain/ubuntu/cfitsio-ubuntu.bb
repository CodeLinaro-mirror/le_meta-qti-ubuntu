require cfitsio-ubuntu.inc
inherit upkg_base

LICENSE = "MIT-Style & LGPL-2"

# the information of ubuntu package(s)


# other configs to feed compilation

DEPENDS += "zlib bzip2 curl"
