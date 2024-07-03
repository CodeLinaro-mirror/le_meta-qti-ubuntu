require libpam-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc audit "
DEPENDS += "flex cracklib virtual/crypt libselinux libnsl db libtirpc"
PROVIDES += "libpam "
FILES:${UPN} += " ${base_libdir}/${UBUNTU_TARGET_ARCH}/security/*"

do_install:append(){

cp ${D}/usr/include/security/* ${D}/usr/include/ -rf
}
