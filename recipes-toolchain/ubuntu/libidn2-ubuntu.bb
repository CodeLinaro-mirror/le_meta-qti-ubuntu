require libidn2-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-3+ & LGPL-3.0+ | GPL-2.0+ & Unicode"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc virtual/libiconv libunistring "
PROVIDES += "libidn2 "
