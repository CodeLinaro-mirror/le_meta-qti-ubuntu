require krb5-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & BSD-3-Clause & more"

# the information of ubuntu package(s)






# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc ncurses e2fsprogs openssl"

# it will cause loop dependency
DEPENDS_PENDING += " util-linux"

#Dependcy for ubuntu
DEPENDS += "keyutils"

PROVIDES += "krb5 "
