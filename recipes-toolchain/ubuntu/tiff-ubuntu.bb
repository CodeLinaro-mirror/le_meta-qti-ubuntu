require tiff-ubuntu.inc
inherit upkg_base

LICENSE = "MIT Variant"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc jpeg xz jbigkit zlib zstd libwebp libdeflate freeglut"
PROVIDES += "tiff "
