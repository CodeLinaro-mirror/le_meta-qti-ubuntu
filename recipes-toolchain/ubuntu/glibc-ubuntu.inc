
# UBUNTU_PACKAGE_LIST = "libc6-dev-arm64-cross libc6-arm64-cross"
# LICENSE_libc6-dev-arm64-cross = "EPL-1.0 & GPL-2.0+"
# SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/cross-toolchain-base/libc6-dev-arm64-cross_2.35-0ubuntu1cross3_all.deb;name=libc6-dev-arm64-cross'
# SRC_URI[libc6-dev-arm64-cross.md5sum] = "bef22fa81740ef5db267f81f6a4fcedb"

# LICENSE_libc6-arm64-cross = "EPL-1.0 & GPL-2.0+"
# SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/cross-toolchain-base/libc6-arm64-cross_2.35-0ubuntu1cross3_all.deb;name=libc6-arm64-cross'
# SRC_URI[libc6-arm64-cross.md5sum] = "824eab89c0dae7f2a184493588765daa"

LICENSE_libc6-dev = "LGPL-2.1 & GPL-2.0 & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/g/glibc/libc6-dev_2.35-0ubuntu3_arm64.deb;name=libc6-dev"
SRC_URI[libc6-dev.md5sum] = "4d1d5e1944decd4533e405bc50580063"

LICENSE_libc6 = "LGPL-2.1 & GPL-2.0 & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/g/glibc/libc6_2.35-0ubuntu3_arm64.deb;name=libc6"
SRC_URI[libc6.md5sum] = "df882cc6b9bb77e12b6830cfdf3b64db"
PKG:${UPN} = "libc6"
