inherit upkg_base
require bridge-utils-ubuntu.inc
LICENSE = "GPL-2.0"


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc sysfsutils"
PROVIDES += "bridge-utils"

