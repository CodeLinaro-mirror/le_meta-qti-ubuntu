
UBUNTU_PACKAGE_LIST = "libjpeg8 libjpeg8-dev libjpeg-dev"
LICENSE_libjpeg8 = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libj/libjpeg8-empty/libjpeg8_8c-2ubuntu10_arm64.deb;name=libjpeg8'
SRC_URI[libjpeg8.md5sum] = "ae410acc5cea439f749ed136bbbeea25"

LICENSE_libjpeg8-dev = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libj/libjpeg8-empty/libjpeg8-dev_8c-2ubuntu10_arm64.deb;name=libjpeg8-dev'
SRC_URI[libjpeg8-dev.md5sum] = "43a58e8e9ef4b085df60c7140c0ffb6d"

LICENSE_libjpeg-dev = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libj/libjpeg8-empty/libjpeg-dev_8c-2ubuntu10_arm64.deb;name=libjpeg-dev'
SRC_URI[libjpeg-dev.md5sum] = "8030ccff2e12603f30da9347f84f5fe8"

PKG:${UPN} = "libjpeg8"
