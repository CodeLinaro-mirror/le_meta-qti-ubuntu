require libtirpc-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2.0 & LGPL-2.1+ & BSD-3-clause & BSD-2-clause & BSD-4-clause"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc krb5"
PROVIDES += "libtirpc virtual/librpc"
