require libflann-ubuntu.inc
inherit upkg_base

LICENSE = "BSL-1.0 & BSD-3-Clause"

# the information of ubuntu package(s)
# other configs to feed compilation
PKG:${UPN} = "libflann1.9"

DEPENDS += "hdf5 boost gtest lz4 virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc"