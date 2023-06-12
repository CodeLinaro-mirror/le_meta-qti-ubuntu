
UBUNTU_PACKAGE_LIST = "libkeyutils1 libkeyutils-dev"
LICENSE_libkeyutils1 = "GPL-2.0+ & LGPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/k/keyutils/libkeyutils1_1.6.1-2ubuntu3_arm64.deb;name=libkeyutils1'
SRC_URI[libkeyutils1.md5sum] = "61d015db75d7a8ddca68beee40d62783"

LICENSE_libkeyutils-dev = "GPL-2.0+ & LGPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/k/keyutils/libkeyutils-dev_1.6.1-2ubuntu3_arm64.deb;name=libkeyutils-dev'
SRC_URI[libkeyutils-dev.md5sum] = "14957e44d352b99e82a4ef5511c2e6b4"

PKG:${UPN} = "libkeyutils1"
