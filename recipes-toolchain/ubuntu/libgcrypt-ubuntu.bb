require libgcrypt-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+ & GPL-2.0+"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libgpg-error libcap"
PROVIDES += "libgcrypt libgcrypt20"
RPROVIDES:${UPN} += "libgcrypt20"
