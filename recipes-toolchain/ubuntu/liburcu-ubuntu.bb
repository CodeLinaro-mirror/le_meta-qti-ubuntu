require liburcu-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+ & GPL-3.0+ & MIT & GPL-2.0+ & BSD-2-Clause & Expat"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "liburcu "
