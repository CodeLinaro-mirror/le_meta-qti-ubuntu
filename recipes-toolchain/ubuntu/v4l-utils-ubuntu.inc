
UBUNTU_PACKAGE_LIST = "libv4l-0 libv4lconvert0 libv4l2rds0 libv4l-dev libdvbv5-0 libdvbv5-dev dvb-tools qv4l2 ir-keytable v4l-utils"
LICENSE_libv4l-0 = "GPL-2 & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/v/v4l-utils/libv4l-0_1.22.1-2build1_arm64.deb;name=libv4l-0'
SRC_URI[libv4l-0.md5sum] = "149bdfd24c7e15fc8520c23a47ffea25"

LICENSE_libv4lconvert0 = "GPL-2 & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/v/v4l-utils/libv4lconvert0_1.22.1-2build1_arm64.deb;name=libv4lconvert0'
SRC_URI[libv4lconvert0.md5sum] = "b80ac7eab14e53f872b61fa32df5c6ca"

LICENSE_libv4l2rds0 = "GPL-2 & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/v/v4l-utils/libv4l2rds0_1.22.1-2build1_arm64.deb;name=libv4l2rds0'
SRC_URI[libv4l2rds0.md5sum] = "2d44ed0edd5db861b5fd54b0dd207183"

LICENSE_libv4l-dev = "GPL-2 & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/v/v4l-utils/libv4l-dev_1.22.1-2build1_arm64.deb;name=libv4l-dev'
SRC_URI[libv4l-dev.md5sum] = "d875af81a32d32b423a5990a87c9d2f2"

LICENSE_libdvbv5-0 = "GPL-2 & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/v/v4l-utils/libdvbv5-0_1.22.1-2build1_arm64.deb;name=libdvbv5-0'
SRC_URI[libdvbv5-0.md5sum] = "583eb16a0310c171691c7117641bf621"

LICENSE_libdvbv5-dev = "GPL-2 & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/v/v4l-utils/libdvbv5-dev_1.22.1-2build1_arm64.deb;name=libdvbv5-dev'
SRC_URI[libdvbv5-dev.md5sum] = "d8671a5d0f2001053c237c4bb5e1e1df"

LICENSE_dvb-tools = "GPL-2 & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/v/v4l-utils/dvb-tools_1.22.1-2build1_arm64.deb;name=dvb-tools'
SRC_URI[dvb-tools.md5sum] = "f2f2ac9ccdcb5ee1313990b7a9dcf328"

LICENSE_qv4l2 = "GPL-2 & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/v/v4l-utils/qv4l2_1.22.1-2build1_arm64.deb;name=qv4l2'
SRC_URI[qv4l2.md5sum] = "29d47de5775533c7dcbbaf3626cec96c"

LICENSE_ir-keytable = "GPL-2 & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/v/v4l-utils/ir-keytable_1.22.1-2build1_arm64.deb;name=ir-keytable'
SRC_URI[ir-keytable.md5sum] = "f5e593ba67d17ea551bf57fff1290b0a"

LICENSE_v4l-utils = "GPL-2 & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/v/v4l-utils/v4l-utils_1.22.1-2build1_arm64.deb;name=v4l-utils'
SRC_URI[v4l-utils.md5sum] = "db08f8565a895ee4ff6d84e08a3e213e"

PKG:${UPN} = "libv4l-0"
