require libpsl-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & BSD-3-Clause"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc   libidn2 libunistring"
PROVIDES += "libpsl "
