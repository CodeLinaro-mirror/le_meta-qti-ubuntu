require shadow-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause & GPL-2.0 & more"


# other configs to feed compilation
PKG:${UPN} = "passwd"
PACKAGES += "passwd"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc virtual/crypt attr audit libpam libselinux libsemanage"
PROVIDES += "shadow shadow-sysroot"
