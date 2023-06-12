
UBUNTU_PACKAGE_LIST = "libsysfs2"
LICENSE_libsysfs2 = "GPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/sysfsutils/libsysfs2_2.1.0+repack-6_arm64.deb;name=libsysfs2'
SRC_URI[libsysfs2.md5sum] = "4def2daae2d041764f15de0a12dc9920"

PKG:${UPN} = "libsysfs2"
