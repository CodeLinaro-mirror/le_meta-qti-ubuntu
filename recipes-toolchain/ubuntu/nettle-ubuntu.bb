require nettle-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+ & LGPL-2.0+ & BSD-3-Clause & GPL-2.0+"

# the information of ubuntu package(s)



# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  gmp"
PROVIDES += "nettle "
