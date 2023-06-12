require libxml2-ubuntu.inc
inherit upkg_base

LICENSE = "MIT-Style & ISC"

# the information of ubuntu package(s)





# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc zlib virtual/libiconv  python3 python3 icu"
PROVIDES += "libxml2 xml2"
