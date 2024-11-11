require mpich-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-like & MIT & ISC & GPL-2.0+"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "mpich "

# close by fabric missing ,waiting added
do_package_qa[noexec] = "1"