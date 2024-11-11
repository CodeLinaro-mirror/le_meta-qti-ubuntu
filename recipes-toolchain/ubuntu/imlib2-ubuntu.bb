require imlib2-ubuntu.inc
inherit upkg_base

LICENSE = "Imlib2"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "freetype libx11 libxext libxcb"