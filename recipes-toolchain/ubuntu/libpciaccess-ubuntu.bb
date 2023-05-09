require libpciaccess-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & ISC"

# the information of ubuntu package(s)


# other configs to feed compilation
PROVIDES += "libpciaccess "
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc util-macros"
