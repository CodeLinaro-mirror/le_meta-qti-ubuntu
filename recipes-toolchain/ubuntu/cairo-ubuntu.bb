require cairo-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1 | MPL-1.1 & MIT-Style"

# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc lzo glib-2.0 libx11 libpng libfreetype6 fontconfig libxcb pixman libxext libxrender zlib"
PROVIDES += "cairo"
