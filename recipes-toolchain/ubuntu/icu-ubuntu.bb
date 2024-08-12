require icu-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & GPL-3.0+"

# the information of ubuntu package(s)



# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc autoconf-archive"
PROVIDES += "icu"