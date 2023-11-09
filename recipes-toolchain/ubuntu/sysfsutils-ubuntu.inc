
UBUNTU_PACKAGE_LIST = "libsysfs2"
LICENSE_libsysfs2 = "GPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/sysfsutils/libsysfs2_2.1.1-1build1_arm64.deb;name=libsysfs2'
SRC_URI[libsysfs2.md5sum] = "3322fd9733007213c3ef7d8480fec6c5"

PKG:${UPN} = "libsysfs2"
