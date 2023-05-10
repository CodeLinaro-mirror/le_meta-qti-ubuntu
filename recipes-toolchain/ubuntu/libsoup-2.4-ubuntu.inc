
UBUNTU_PACKAGE_LIST = "gir1.2-soup-2.4 libsoup-gnome2.4-dev libsoup-gnome2.4-1 libsoup2.4-dev libsoup2.4-1"
LICENSE_gir1.2-soup-2.4 = "LGPl-2+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsoup2.4/gir1.2-soup-2.4_2.74.2-3_arm64.deb;name=gir1.2-soup-2.4'
SRC_URI[gir1.2-soup-2.4.md5sum] = "1311ff5848390eff726a926dc3b6c816"

LICENSE_libsoup-gnome2.4-dev = "LGPl-2+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsoup2.4/libsoup-gnome2.4-dev_2.74.2-3_arm64.deb;name=libsoup-gnome2.4-dev'
SRC_URI[libsoup-gnome2.4-dev.md5sum] = "3603f6052e5a8c0f93d563d7eae7367b"

LICENSE_libsoup-gnome2.4-1 = "LGPl-2+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsoup2.4/libsoup-gnome2.4-1_2.74.2-3_arm64.deb;name=libsoup-gnome2.4-1'
SRC_URI[libsoup-gnome2.4-1.md5sum] = "1c5e097cbafc17eeae3cb1427791883c"

LICENSE_libsoup2.4-dev = "LGPl-2+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsoup2.4/libsoup2.4-dev_2.74.2-3_arm64.deb;name=libsoup2.4-dev'
SRC_URI[libsoup2.4-dev.md5sum] = "68a04e5394dfd8a32cd4dfbd583c6f22"

LICENSE_libsoup2.4-1 = "LGPl-2+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsoup2.4/libsoup2.4-1_2.74.2-3_arm64.deb;name=libsoup2.4-1'
SRC_URI[libsoup2.4-1.md5sum] = "86188be50c1d49dd9ee13b6c1065e8f1"

PKG:${UPN} = "gir1.2-soup-2.4"
