
UBUNTU_PACKAGE_LIST = "libgtk-3-0 libgtk-3-common libgtk-3-bin libgtk-3-dev libgtk-3-doc gir1.2-gtk-3.0 libgail-3-0 libgail-3-dev"
LICENSE_libgtk-3-0 = "LGPL-2.0+ & LGPL-2.1+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gtk+3.0/libgtk-3-0_3.24.33-1ubuntu1_arm64.deb;name=libgtk-3-0'
SRC_URI[libgtk-3-0.md5sum] = "4359a68648d84e3133ae760007baf78c"

LICENSE_libgtk-3-common = "LGPL-2.0+ & LGPL-2.1+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gtk+3.0/libgtk-3-common_3.24.33-1ubuntu1_all.deb;name=libgtk-3-common'
SRC_URI[libgtk-3-common.md5sum] = "75b0575fdeda0b43a3d77cc328a01020"

LICENSE_libgtk-3-bin = "LGPL-2.0+ & LGPL-2.1+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gtk+3.0/libgtk-3-bin_3.24.33-1ubuntu1_arm64.deb;name=libgtk-3-bin'
SRC_URI[libgtk-3-bin.md5sum] = "546e719b0dc39bcfa7d62fdaaa113f6d"

LICENSE_libgtk-3-dev = "LGPL-2.0+ & LGPL-2.1+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gtk+3.0/libgtk-3-dev_3.24.33-1ubuntu1_arm64.deb;name=libgtk-3-dev'
SRC_URI[libgtk-3-dev.md5sum] = "e9a304d2e509b229b4e6b55469d00858"

LICENSE_libgtk-3-doc = "LGPL-2.0+ & LGPL-2.1+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gtk+3.0/libgtk-3-doc_3.24.33-1ubuntu1_all.deb;name=libgtk-3-doc'
SRC_URI[libgtk-3-doc.md5sum] = "612fabf36cfd89ee3e20f56e215d8bda"

LICENSE_gir1.2-gtk-3.0 = "LGPL-2.0+ & LGPL-2.1+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gtk+3.0/gir1.2-gtk-3.0_3.24.33-1ubuntu1_arm64.deb;name=gir1.2-gtk-3.0'
SRC_URI[gir1.2-gtk-3.0.md5sum] = "13be01c1c910df2d4b5b9dc1c7cd513f"

LICENSE_libgail-3-0 = "LGPL-2.0+ & LGPL-2.1+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gtk+3.0/libgail-3-0_3.24.33-1ubuntu1_arm64.deb;name=libgail-3-0'
SRC_URI[libgail-3-0.md5sum] = "c9fb8d3c79c765ce17f8592f79208732"

LICENSE_libgail-3-dev = "LGPL-2.0+ & LGPL-2.1+ & Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gtk+3.0/libgail-3-dev_3.24.33-1ubuntu1_arm64.deb;name=libgail-3-dev'
SRC_URI[libgail-3-dev.md5sum] = "f957a78507d16cd8197040a2116783ab"

PKG:${UPN} = "libgtk-3-0"
