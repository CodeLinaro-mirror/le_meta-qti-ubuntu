
UBUNTU_PACKAGE_LIST = "linux-libc-dev-arm64-cross"
LICENSE_linux-libc-dev-arm64-cross = "EPL-1.0 & GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/cross-toolchain-base/linux-libc-dev-arm64-cross_5.15.0-22.22cross3_all.deb;name=linux-libc-dev-arm64-cross'
SRC_URI[linux-libc-dev-arm64-cross.md5sum] = "4423510352492fd45902c56b9cfc2c10"

PKG:${UPN} = "linux-libc-dev-arm64-cross"
