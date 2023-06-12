
UBUNTU_PACKAGE_LIST = "libgstreamer1.0-dev gir1.2-gstreamer-1.0 gstreamer1.0-tools libgstreamer1.0-0"
LICENSE_libgstreamer1.0-dev = "LGPL-2.0+ & LGPL-2.1+ & GPL-2.0+ & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gstreamer1.0/libgstreamer1.0-dev_1.20.1-1_arm64.deb;name=libgstreamer1.0-dev'
SRC_URI[libgstreamer1.0-dev.md5sum] = "914154ac3449bd26f633717210d3ce22"

LICENSE_gir1.2-gstreamer-1.0 = "LGPL-2.0+ & LGPL-2.1+ & GPL-2.0+ & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gstreamer1.0/gir1.2-gstreamer-1.0_1.20.1-1_arm64.deb;name=gir1.2-gstreamer-1.0'
SRC_URI[gir1.2-gstreamer-1.0.md5sum] = "85f8a192da72486dd123a13f0fea30f9"

LICENSE_gstreamer1.0-tools = "LGPL-2.0+ & LGPL-2.1+ & GPL-2.0+ & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gstreamer1.0/gstreamer1.0-tools_1.20.1-1_arm64.deb;name=gstreamer1.0-tools'
SRC_URI[gstreamer1.0-tools.md5sum] = "85c10e8f64fac9145aebdc4c8c5ce461"

LICENSE_libgstreamer1.0-0 = "LGPL-2.0+ & LGPL-2.1+ & GPL-2.0+ & GPL-3.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gstreamer1.0/libgstreamer1.0-0_1.20.1-1_arm64.deb;name=libgstreamer1.0-0'
SRC_URI[libgstreamer1.0-0.md5sum] = "11a61d6aafc7d5869b348a4536797478"

PKG:${UPN} = "libgstreamer1.0-dev"
