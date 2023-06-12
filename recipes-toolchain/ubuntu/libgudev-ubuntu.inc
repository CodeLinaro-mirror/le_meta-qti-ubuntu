
UBUNTU_PACKAGE_LIST = "libgudev-1.0-dev gir1.2-gudev-1.0 libgudev-1.0-0"
LICENSE_libgudev-1.0-dev = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libgudev/libgudev-1.0-dev_237-2build1_arm64.deb;name=libgudev-1.0-dev'
SRC_URI[libgudev-1.0-dev.md5sum] = "3ffb714f7346515e1ff36b947667395d"

LICENSE_gir1.2-gudev-1.0 = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libgudev/gir1.2-gudev-1.0_237-2build1_arm64.deb;name=gir1.2-gudev-1.0'
SRC_URI[gir1.2-gudev-1.0.md5sum] = "07991ef7eaba71141834ea32f77d76ae"

LICENSE_libgudev-1.0-0 = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libgudev/libgudev-1.0-0_237-2build1_arm64.deb;name=libgudev-1.0-0'
SRC_URI[libgudev-1.0-0.md5sum] = "4f0bd49bcbbd5fcf8eb1a0390e86c6dd"

PKG:${UPN} = "libgudev-1.0-dev"
