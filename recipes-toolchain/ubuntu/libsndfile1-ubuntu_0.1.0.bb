require libsndfile1-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc flac libogg libopus libvorbis"
PROVIDES += "libsndfile1"
