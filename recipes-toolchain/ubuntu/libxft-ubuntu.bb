require libxft-ubuntu.inc
inherit upkg_base

LICENSE = "MIT-Style"

# the information of ubuntu package(s)


# other configs to feed compilation

PROVIDES += "xft"
DEPENDS += "fontconfig freetype libx11 zlib libxrender"
