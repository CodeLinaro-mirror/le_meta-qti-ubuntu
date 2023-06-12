require libsamplerate0-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-2-clause & GPL-2.0"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libsndfile1"
PROVIDES += "libsamplerate0 "
