require nginx-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-2-Clause & BSD-3-Clause & Expat & BSD-4-Clause"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libpcre zlib"
PROVIDES += "nginx "
