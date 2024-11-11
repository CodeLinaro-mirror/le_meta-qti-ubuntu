require libtheora-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-clause"

# the information of ubuntu package(s)



# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libogg cairo"
PROVIDES += "libtheora "
FILES:${UPN}:remove = " /usr/bin/*"
