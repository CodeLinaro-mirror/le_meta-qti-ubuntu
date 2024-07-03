require lua-ubuntu.inc
inherit upkg_base

LICENSE = "Expat"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libtirpc zlib expat readline"
PROVIDES += "lua "
