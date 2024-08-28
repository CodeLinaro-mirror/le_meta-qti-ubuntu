require poppler-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2.0 | GPL-3.0 & Apache-2.0"

# the information of ubuntu package(s)










# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc fontconfig zlib cairo lcms glib-2.0  gobject-introspection jpeg nss openjpeg2 libpng boost tiff"
PROVIDES += "poppler "
do_install:append() {
    # remove depends so on qt5
    rm -rf ${D}/usr/lib/aarch64-linux-gnu/libpoppler-qt5.so.1.31.0
}