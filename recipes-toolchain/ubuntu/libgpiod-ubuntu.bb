require libgpiod-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+ & GPL-3.0+ & GPL-2.0+ & Expat"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libgpiod2"
