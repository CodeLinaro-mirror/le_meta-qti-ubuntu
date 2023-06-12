require libxcrypt-ubuntu.inc
LICENSE = "LGPL-2.1+"
inherit upkg_base

# the information of ubuntu package(s)


# other configs to feed compilation
PROVIDES += "virtual/crypt"
DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc " 
