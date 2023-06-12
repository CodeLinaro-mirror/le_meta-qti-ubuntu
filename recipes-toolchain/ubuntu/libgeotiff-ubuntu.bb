require libgeotiff-ubuntu.inc
inherit upkg_base

LICENSE = "MIT"

# the information of ubuntu package(s)


# other configs to feed compilation

DEPENDS += "proj tiff zlib libjpeg8-empty"
