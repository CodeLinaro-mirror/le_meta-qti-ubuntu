
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zbar/libbarcode-zbar-perl_0.23.92-4build2_arm64.deb;name=libbarcode-zbar-perl"
SRC_URI[libbarcode-zbar-perl.md5sum] = "229e59b1c85fe48aeef83e33d0564297"
LICENSE_libbarcode-zbar-perl = "LGPL-2.1 & BSD"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zbar/libzbar-dev_0.23.92-4build2_arm64.deb;name=libzbar-dev"
SRC_URI[libzbar-dev.md5sum] = "20d7e179d3c9462a36d413be0fe1c617"
LICENSE_libzbar-dev = "LGPL-2.1 & BSD"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zbar/libzbargtk-dev_0.23.92-4build2_arm64.deb;name=libzbargtk-dev"
SRC_URI[libzbargtk-dev.md5sum] = "667c7e505ee3b3215c4ea0d15a33d754"
LICENSE_libzbargtk-dev = "LGPL-2.1 & BSD"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zbar/libzbargtk0_0.23.92-4build2_arm64.deb;name=libzbargtk0"
SRC_URI[libzbargtk0.md5sum] = "54a0cc5c9c00ad82618c3ea1b3b3c88c"
LICENSE_libzbargtk0 = "LGPL-2.1 & BSD"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zbar/libzbarqt-dev_0.23.92-4build2_arm64.deb;name=libzbarqt-dev"
SRC_URI[libzbarqt-dev.md5sum] = "26f2cc8fb9176af610886f3fda56f263"
LICENSE_libzbarqt-dev = "LGPL-2.1 & BSD"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zbar/libzbarqt0_0.23.92-4build2_arm64.deb;name=libzbarqt0"
SRC_URI[libzbarqt0.md5sum] = "15fb152a346e793e4fac4a8639bcc123"
LICENSE_libzbarqt0 = "LGPL-2.1 & BSD"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zbar/python3-zbar_0.23.92-4build2_arm64.deb;name=python3-zbar"
SRC_URI[python3-zbar.md5sum] = "a847ce4b4f74d93e642096e0860d4b28"
LICENSE_python3-zbar = "LGPL-2.1 & BSD"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zbar/zbar-tools_0.23.92-4build2_arm64.deb;name=zbar-tools"
SRC_URI[zbar-tools.md5sum] = "c5727df756dd7c25d6653f9f4b5fd3f6"
LICENSE_zbar-tools = "LGPL-2.1 & BSD"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zbar/zbarcam-gtk_0.23.92-4build2_arm64.deb;name=zbarcam-gtk"
SRC_URI[zbarcam-gtk.md5sum] = "2388b8af94e7941889732ae7381848c7"
LICENSE_zbarcam-gtk = "LGPL-2.1 & BSD"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zbar/zbarcam-qt_0.23.92-4build2_arm64.deb;name=zbarcam-qt"
SRC_URI[zbarcam-qt.md5sum] = "3f63184dce49d3c93656dcc901b5f78b"
LICENSE_zbarcam-qt = "LGPL-2.1 & BSD"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/z/zbar/libzbar0_0.23.92-4build2_arm64.deb;name=libzbar0"
SRC_URI[libzbar0.md5sum] = "c7f455079ba3a7487179127bcc84b5fe"
LICENSE_libzbar0 = "LGPL-2.1 & BSD"

PKG:${UPN} = "libzbar0"
