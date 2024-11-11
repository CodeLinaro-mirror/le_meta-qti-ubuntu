require libarchive-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-2-Clause"

# other configs to feed compilation
#PROVIDES += "libarchive libarchive-native nativesdk-libarchive"

DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc xz libxml2 zlib lz4 nettle zstd acl e2fsprogs "
