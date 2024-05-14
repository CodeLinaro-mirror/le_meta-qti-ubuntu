require libbsd-ubuntu.inc
inherit upkg_base

LICENSE = "Expat & BSD-2-Clause & ISC & BSD-3-Clause & BSD-5-Clause"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  libmd"
PROVIDES += "libbsd "
