
UBUNTU_PACKAGE_LIST = "libncurses6 libncursesw6 libncurses-dev libtinfo-dev libtinfo6"
LICENSE_libncurses6 = "MIT-Style & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/ncurses/libncurses6_6.3-2_arm64.deb;name=libncurses6'
SRC_URI[libncurses6.md5sum] = "5be82d6c750cf8c48d628c0619d70bd9"

LICENSE_libncursesw6 = "MIT-Style & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/ncurses/libncursesw6_6.3-2_arm64.deb;name=libncursesw6'
SRC_URI[libncursesw6.md5sum] = "943023f54115c2dca6ead2cc3948e8c0"

LICENSE_libncurses-dev = "MIT-Style & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/ncurses/libncurses-dev_6.3-2_arm64.deb;name=libncurses-dev'
SRC_URI[libncurses-dev.md5sum] = "f12d4306ac43961b7812b05ebd91f321"

LICENSE_libtinfo-dev = "MIT-Style & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/ncurses/libtinfo-dev_6.3-2_arm64.deb;name=libtinfo-dev'
SRC_URI[libtinfo-dev.md5sum] = "3e2cedc1d349786d973da9374c6d28f4"

LICENSE_libtinfo6 = "MIT-Style & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/ncurses/libtinfo6_6.3-2_arm64.deb;name=libtinfo6'
SRC_URI[libtinfo6.md5sum] = "be0f0e2b4c74b5f255d56cc7d4c13a5e"

PKG:${UPN} = "libncurses6"
