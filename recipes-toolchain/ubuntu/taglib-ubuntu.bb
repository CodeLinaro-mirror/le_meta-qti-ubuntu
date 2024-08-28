require taglib-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1 | MPL-1.1 & BSD-2-clause"

# the information of ubuntu package(s)





# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc zlib icu"
PROVIDES += "taglib "
