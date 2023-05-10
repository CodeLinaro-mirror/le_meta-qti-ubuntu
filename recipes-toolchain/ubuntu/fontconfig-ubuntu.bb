require fontconfig-ubuntu.inc
inherit upkg_base

LICENSE = "MIT-Style"

# the information of ubuntu package(s)



# other configs to feed compilation

DEPENDS += "expat freetype"
PROVIDES += "fontconfig-utils"
RPROVIDES:fontconfig += "fontconfig-utils kbd"
