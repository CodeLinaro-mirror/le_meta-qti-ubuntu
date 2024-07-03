require util-linux-ubuntu.inc
LICENSE = "GPL-2.0+ & LGPL-2.1+ & BSD-3-clause & BSD-4-Clause & PD"

inherit upkg_base

# the information of ubuntu package(s)


# other configs to feed compilation
PACKAGES += "${UPN}-bash-completion ${UPN}-swaponoff util-linux-sulogin util-linux-agetty util-linux-mount util-linux-umount util-linux-fsck util-linux-libuuid"
PROVIDES += "util-linux-libuuid"
RPROVIDES:${UPN} += "util-linux-sulogin util-linux-agetty util-linux-mount util-linux-umount util-linux-fsck"
FILES:${UPN} += "${base_libdir}/${UBUN_TARGET_SYS}/libuuid.so.* ${base_libdir}/${UBUN_TARGET_SYS}/libblkid.so.* ${base_libdir}/${UBUN_TARGET_SYS}/libmount.so.*"
PKG:${UPN} = "libblkid1"

DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libcap-ng ncurses virtual/crypt zlib bash-completion libselinux virtual/update-alternatives"

DEPENDS_PENDING += "libpam"