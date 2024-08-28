require leptonica-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS = "jpeg tiff libpng zlib giflib openjpeg2 libwebp"