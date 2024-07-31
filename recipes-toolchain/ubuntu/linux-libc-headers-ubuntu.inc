
UBUNTU_PACKAGE_LIST = "linux-libc-dev"
LICENSE_linux-libc-dev = "GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/l/linux/linux-libc-dev_5.15.0-25.25_arm64.deb;name=linux-libc-dev'
SRC_URI[linux-libc-dev.md5sum] = "4be51d7255bedc95f4890723fd4d25da"

PKG:${UPN} = "linux-libc-headers-dev"
