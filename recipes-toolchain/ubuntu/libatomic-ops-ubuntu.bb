require libatomic-ops-ubuntu.inc
inherit upkg_base

LICENSE = "MIT-Style & GPL-2.0+"

# the information of ubuntu package(s)

# other configs to feed compilation
PACKAGES:remove = "libatomic-ops-dev"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libatomics-ops"
