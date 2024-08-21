require assimp-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-clause & Expat & BSL-1 & Apache-2.0 & BSD-2-clause & GPL-3+"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc zlib minizip libdraco"
PROVIDES += "assimp "
