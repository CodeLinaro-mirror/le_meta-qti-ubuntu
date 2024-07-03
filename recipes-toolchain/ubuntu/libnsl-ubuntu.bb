require libnsl-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1"

# other configs to feed compilation
PKG_${UPN} = "libnsl2"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libtirpc"
PROVIDES += "libnsl2"
DEPENDS += "libtirpc"
