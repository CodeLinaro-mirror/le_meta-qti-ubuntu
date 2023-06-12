
UBUNTU_PACKAGE_LIST = "libdatrie1 libdatrie-dev libdatrie1-bin"
LICENSE_libdatrie-dev = "LGPL-2.1 & GPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libd/libdatrie/libdatrie-dev_0.2.13-2_arm64.deb;name=libdatrie-dev'
SRC_URI[libdatrie-dev.md5sum] = "885c85077a306799748b07370e35f53a"

LICENSE_libdatrie1-bin = "LGPL-2.1 & GPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libd/libdatrie/libdatrie1-bin_0.2.13-2_arm64.deb;name=libdatrie1-bin'
SRC_URI[libdatrie1-bin.md5sum] = "4635592b7236b9ec5f9d969bc9b64b13"

LICENSE_libdatrie1 = "LGPL-2.1 & GPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libd/libdatrie/libdatrie1_0.2.13-2_arm64.deb;name=libdatrie1'
SRC_URI[libdatrie1.md5sum] = "f0eec1babdd713d20be6c521af38e35c"

PKG:${UPN} = "libdatrie1"
