LICENSE = "GPL-2.0-or-later & LGPL-2.1-or-later & BSD-3-clause & BSD-4-Clause & PD"
LICENSE:libblkid1 = "GPL-2.0-or-later & LGPL-2.1-or-later & BSD-3-clause & BSD-4-Clause & PD"
LICENSE:libblkid-dev = "GPL-2.0-or-later & LGPL-2.1-or-later & BSD-3-clause & BSD-4-Clause & PD"
LICENSE:uuid-dev = "GPL-2.0-or-later & LGPL-2.1-or-later & BSD-3-clause & BSD-4-Clause & PD"
LICENSE:libfdisk-dev = "GPL-2.0-or-later & LGPL-2.1-or-later & BSD-3-clause & BSD-4-Clause & PD"
LICENSE:libfdisk1 = "GPL-2.0-or-later & LGPL-2.1-or-later & BSD-3-clause & BSD-4-Clause & PD"
LICENSE:libmount-dev = "GPL-2.0-or-later & LGPL-2.1-or-later & BSD-3-clause & BSD-4-Clause & PD"
LICENSE:libmount1 = "GPL-2.0-or-later & LGPL-2.1-or-later & BSD-3-clause & BSD-4-Clause & PD"
LICENSE:libsmartcols-dev = "GPL-2.0-or-later & LGPL-2.1-or-later & BSD-3-clause & BSD-4-Clause & PD"
LICENSE:libsmartcols1 = "GPL-2.0-or-later & LGPL-2.1-or-later & BSD-3-clause & BSD-4-Clause & PD"

inherit ubuntu_dependencies_agent

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libblkid1 libblkid-dev uuid-dev libuuid1 libfdisk-dev \
 libfdisk1 libmount-dev libmount1 libsmartcols-dev libsmartcols1"

# other configs to feed compilation
FILES:${UPN} = "${base_libdir}/${UBUN_TARGET_SYS}/libuuid.so.* ${base_libdir}/${UBUN_TARGET_SYS}/libblkid.so.* ${base_libdir}/${UBUN_TARGET_SYS}/libmount.so.* /usr/* /lib/*"
PACKAGES += "${UPN}-bash-completion ${UPN}-swaponoff util-linux-sulogin util-linux-agetty util-linux-mount util-linux-umount util-linux-fsck"
RPROVIDES:${UPN} += "util-linux-sulogin util-linux-agetty util-linux-mount util-linux-umount util-linux-fsck"
PROVIDES += "util-linux-libuuid"
PROVIDES += "util-linux-libblkid"
PKG:${UPN} = "libblkid1"
DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libcap-ng ncurses virtual/crypt zlib bash-completion  libpam libselinux virtual/update-alternatives"

