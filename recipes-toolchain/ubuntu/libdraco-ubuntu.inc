 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/d/draco/libdraco-dev_1.5.2+dfsg-2_arm64.deb;name=libdraco-dev"
SRC_URI[libdraco-dev.md5sum] = "7600ae7b0df9b4493d6f92bb14148bea"
LICENSE_libdraco-dev = "Apache-2 & CC-BY-4"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/d/draco/libdraco4_1.5.2+dfsg-2_arm64.deb;name=libdraco4"
SRC_URI[libdraco4.md5sum] = "b98f13251a2ef459cd3f4622ed9f55bd"
LICENSE_libdraco4 = "Apache-2 & CC-BY-4"

PKG:${UPN} = "libdraco4"
