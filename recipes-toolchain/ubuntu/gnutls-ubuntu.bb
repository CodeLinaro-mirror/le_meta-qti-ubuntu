require gnutls-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-3.0+ or GPL-2.0+ & GPL-3.0+"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc nettle gmp virtual/libiconv libunistring  libidn2"
PROVIDES += "gnutls "

#dependency for ubuntu
DEPENDS += "libtasn1 p11-kit"
