require libass-ubuntu.inc
inherit upkg_base

LICENSE = "ISC & GPL-2.0+"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "enca fontconfig freetype libpng fribidi harfbuzz"
