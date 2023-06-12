
UBUNTU_PACKAGE_LIST = "libpoppler118 libpoppler-dev libpoppler-private-dev libpoppler-glib8 libpoppler-glib-dev gir1.2-poppler-0.18 libpoppler-qt5-1 libpoppler-qt5-dev libpoppler-cpp0v5 libpoppler-cpp-dev"
LICENSE_libpoppler118 = "GPL-2.0 | GPL-3.0 & Apache-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/poppler/libpoppler118_22.02.0-2_arm64.deb;name=libpoppler118'
SRC_URI[libpoppler118.md5sum] = "6b3c8d24e76cc174ee3f54fa19857eb4"

LICENSE_libpoppler-dev = "GPL-2.0 | GPL-3.0 & Apache-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/poppler/libpoppler-dev_22.02.0-2_arm64.deb;name=libpoppler-dev'
SRC_URI[libpoppler-dev.md5sum] = "5d1b822fcebeda4b9f154147a66cd0f7"

LICENSE_libpoppler-private-dev = "GPL-2.0 | GPL-3.0 & Apache-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/poppler/libpoppler-private-dev_22.02.0-2_arm64.deb;name=libpoppler-private-dev'
SRC_URI[libpoppler-private-dev.md5sum] = "986acd4a0878bda806f2a2b85d25426b"

LICENSE_libpoppler-glib8 = "GPL-2.0 | GPL-3.0 & Apache-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/poppler/libpoppler-glib8_22.02.0-2_arm64.deb;name=libpoppler-glib8'
SRC_URI[libpoppler-glib8.md5sum] = "aa012511939aab94b5c96fedce5b14bd"

LICENSE_libpoppler-glib-dev = "GPL-2.0 | GPL-3.0 & Apache-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/poppler/libpoppler-glib-dev_22.02.0-2_arm64.deb;name=libpoppler-glib-dev'
SRC_URI[libpoppler-glib-dev.md5sum] = "00f6000a577b352885e76dd20d5c9318"

LICENSE_gir1.2-poppler-0.18 = "GPL-2.0 | GPL-3.0 & Apache-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/poppler/gir1.2-poppler-0.18_22.02.0-2_arm64.deb;name=gir1.2-poppler-0.18'
SRC_URI[gir1.2-poppler-0.18.md5sum] = "de4256cc06fdd07a961ab5d8b109d265"

LICENSE_libpoppler-qt5-1 = "GPL-2.0 | GPL-3.0 & Apache-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/poppler/libpoppler-qt5-1_22.02.0-2_arm64.deb;name=libpoppler-qt5-1'
SRC_URI[libpoppler-qt5-1.md5sum] = "2cdaacade48de863108a222f1ce07966"

LICENSE_libpoppler-qt5-dev = "GPL-2.0 | GPL-3.0 & Apache-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/poppler/libpoppler-qt5-dev_22.02.0-2_arm64.deb;name=libpoppler-qt5-dev'
SRC_URI[libpoppler-qt5-dev.md5sum] = "3ddd05ff2feefb3ffe019aaf9a6ab97b"

LICENSE_libpoppler-cpp0v5 = "GPL-2.0 | GPL-3.0 & Apache-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/poppler/libpoppler-cpp0v5_22.02.0-2_arm64.deb;name=libpoppler-cpp0v5'
SRC_URI[libpoppler-cpp0v5.md5sum] = "56dd6d878401377eb17f3b4b1e127512"

LICENSE_libpoppler-cpp-dev = "GPL-2.0 | GPL-3.0 & Apache-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/poppler/libpoppler-cpp-dev_22.02.0-2_arm64.deb;name=libpoppler-cpp-dev'
SRC_URI[libpoppler-cpp-dev.md5sum] = "890efe25ae1d3d539fa64e9dfa33265f"

PKG:${UPN} = "libpoppler118"
