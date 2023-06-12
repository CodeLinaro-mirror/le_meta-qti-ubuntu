require tbb-ubuntu.inc
inherit upkg_base

LICENSE = "Apache-2.0 & BSD-3-Clause & GPL-2.0"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "tbb "
