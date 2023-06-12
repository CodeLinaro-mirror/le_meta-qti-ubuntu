require zlib-ubuntu.inc
LICENSE = "Zlib"

inherit upkg_base

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
