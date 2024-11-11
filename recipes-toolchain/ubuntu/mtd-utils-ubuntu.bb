require mtd-utils-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2+"



# other configs to feed compilation
PKG:${UPN} = "mtd-utils"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc zlib e2fsprogs util-linux zstd openssl iniparser lzo"
PROVIDES += "mtd-utils-native"
