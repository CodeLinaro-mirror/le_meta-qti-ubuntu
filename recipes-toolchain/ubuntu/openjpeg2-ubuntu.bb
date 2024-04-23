require openjpeg2-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-2-Clause & ZLIB & MIT"

# the information of ubuntu package(s)




# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libpng tiff lcms zlib"
PROVIDES += "openjpeg2 openjpeg"
