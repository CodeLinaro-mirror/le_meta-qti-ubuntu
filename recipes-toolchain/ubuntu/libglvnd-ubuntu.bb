require libglvnd-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"
# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  virtual/egl libx11"

PROVIDES += "virtual/libgl libglvnd"
# libglvnd and adreno both install GLES include files with ,need remove libglvnd inc files
do_install:prepend() {
   rm -rf ${DEBOUT}/usr/include/*
}