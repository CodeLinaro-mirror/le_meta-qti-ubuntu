 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxslt/libxslt1-dev_1.1.34-4build2_arm64.deb;name=libxslt1-dev"
SRC_URI[libxslt1-dev.md5sum] = "cba690dd0f2e6e8748229e8b2a8fb18d"
LICENSE_libxslt1-dev = "MIT"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxslt/libxslt1.1_1.1.34-4build2_arm64.deb;name=libxslt1.1"
SRC_URI[libxslt1.1.md5sum] = "d8616e93fcbf7a498fb5686793e4ebb5"
LICENSE_libxslt1.1 = "MIT"

PKG:${UPN} = "libxslt1.1"
