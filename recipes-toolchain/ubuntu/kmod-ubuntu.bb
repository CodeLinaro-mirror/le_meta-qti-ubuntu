require kmod-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2.0+ & LGPL-2.1+"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc xz openssl zstd zlib  bash-completion"
PROVIDES += "kmod  module-init-tools-insmod-static module-init-tools-depmod module-init-tools"
