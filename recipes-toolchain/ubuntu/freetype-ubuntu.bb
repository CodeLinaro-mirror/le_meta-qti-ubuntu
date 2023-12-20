require freetype-ubuntu.inc
inherit upkg_base

LICENSE = "FTL & GPL-2.0+ & MIT & PD"

# the information of ubuntu package(s)



# other configs to feed compilation

DEPENDS = "libpng zlib libbrotli1" 
PROVIDES += "libfreetype6 freetype2"
