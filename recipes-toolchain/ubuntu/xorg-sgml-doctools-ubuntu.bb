require xorg-sgml-doctools-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & MIT-Style"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  util-macros"
PROVIDES += "xorg-sgml-doctools "