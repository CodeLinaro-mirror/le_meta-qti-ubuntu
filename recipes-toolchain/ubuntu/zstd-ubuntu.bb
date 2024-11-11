require zstd-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-clause and GPL-2"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc zlib lz4 xz "
PROVIDES += "zstd libzstd1"
