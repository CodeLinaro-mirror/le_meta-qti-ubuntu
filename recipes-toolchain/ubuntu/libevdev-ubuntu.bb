require libevdev-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & GPL-2.0+ & Apache-2.0 & BSD-3-Clause"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libevdev libevdev-dev"
#RDEPENDS += "libevdev "
