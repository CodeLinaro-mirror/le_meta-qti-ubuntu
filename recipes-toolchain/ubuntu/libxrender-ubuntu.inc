
UBUNTU_PACKAGE_LIST = "libxrender-dev libxrender1"
LICENSE_libxrender-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxrender/libxrender-dev_0.9.10-1build4_arm64.deb;name=libxrender-dev'
SRC_URI[libxrender-dev.md5sum] = "3c0fd2bf0d32bbb31ba5b63edd3937f7"

LICENSE_libxrender1 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxrender/libxrender1_0.9.10-1build4_arm64.deb;name=libxrender1'
SRC_URI[libxrender1.md5sum] = "e5158aed690ab8688d48758313381147"

PKG:${UPN} = "libxrender-dev"
