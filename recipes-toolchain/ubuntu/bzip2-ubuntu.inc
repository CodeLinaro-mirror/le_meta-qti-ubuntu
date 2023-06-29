
UBUNTU_PACKAGE_LIST = "libbz2-1.0 libbz2-dev"
LICENSE_libbz2-1.0 = "BSD-variant"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/b/bzip2/libbz2-1.0_1.0.8-5build1_arm64.deb;name=libbz2-1.0'
SRC_URI[libbz2-1.0.md5sum] = "4326eee93a76885f3b990b88735300d8"

LICENSE_libbz2-dev = "BSD-variant"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/b/bzip2/libbz2-dev_1.0.8-5build1_arm64.deb;name=libbz2-dev'
SRC_URI[libbz2-dev.md5sum] = "066d648c424849639f0e62d786bc3b6b"

PKG:${UPN} = "libbz2-1.0"
