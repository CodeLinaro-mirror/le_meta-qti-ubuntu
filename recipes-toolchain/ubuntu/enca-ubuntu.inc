UBUNTU_PACKAGE_LIST = "enca"
LICENSE_enca = "GPL-2.0"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/e/enca/enca_1.19-1_arm64.deb;name=enca"
SRC_URI[enca.md5sum] = "f7c4ddbbd5697ac572833a9babe87bca"

LICENSE_libenca-dev = "GPL-2.0"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/e/enca/libenca-dev_1.19-1_arm64.deb;name=libenca-dev"
SRC_URI[libenca-dev.md5sum] = "f409bfb69de3c398246326b230baa21a"

LICENSE_libenca0 = "GPL-2.0"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/e/enca/libenca0_1.19-1_arm64.deb;name=libenca0"
SRC_URI[libenca0.md5sum] = "f43701e6fcae794296d65cc89cebb65c"


PKG:${UPN} = "libenca0"
