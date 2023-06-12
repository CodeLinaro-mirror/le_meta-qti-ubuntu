require flac-ubuntu.inc
inherit upkg_base

LICENSE = "GFDL-1.1+ & BSD-3-Clause & GPL-2+ & LGPL-2.1+ & PD & ISC"

# the information of ubuntu package(s)




# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libogg"
PROVIDES += "flac "
