require libpng-ubuntu.inc
inherit upkg_base

LICENSE = "libpng"

# the information of ubuntu package(s)


# other configs to feed compilation

DEPENDS += "zlib"
