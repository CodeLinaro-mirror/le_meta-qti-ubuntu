
UBUNTU_PACKAGE_LIST = "libnss3-dev libnss3"
LICENSE_libnss3-dev = "MPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/nss/libnss3-dev_3.68.2-0ubuntu1_arm64.deb;name=libnss3-dev'
SRC_URI[libnss3-dev.md5sum] = "fd592a83c0029c7855841c4c2b935994"

LICENSE_libnss3 = "MPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/nss/libnss3_3.68.2-0ubuntu1_arm64.deb;name=libnss3'
SRC_URI[libnss3.md5sum] = "a0674176ea42b53764acf9ff69c3822d"

PKG:${UPN} = "libnss3-dev"
