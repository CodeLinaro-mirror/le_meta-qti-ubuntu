
UBUNTU_PACKAGE_LIST = "gstreamer1.0-plugins-good libgstreamer-plugins-good1.0-dev libgstreamer-plugins-good1.0-0"
LICENSE_gstreamer1.0-plugins-good = "LGPL-2.0+ & LGPL-2.1+ & MIT & GPL-2.0+ & BSD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gst-plugins-good1.0/gstreamer1.0-plugins-good_1.20.1-1ubuntu1_arm64.deb;name=gstreamer1.0-plugins-good'
SRC_URI[gstreamer1.0-plugins-good.md5sum] = "0823e0642465608813d062b0c8d5caa6"

LICENSE_libgstreamer-plugins-good1.0-dev = "LGPL-2.0+ & LGPL-2.1+ & MIT & GPL-2.0+ & BSD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gst-plugins-good1.0/libgstreamer-plugins-good1.0-dev_1.20.1-1ubuntu1_arm64.deb;name=libgstreamer-plugins-good1.0-dev'
SRC_URI[libgstreamer-plugins-good1.0-dev.md5sum] = "5edaca956ad6e380441476417540caa4"

LICENSE_libgstreamer-plugins-good1.0-0 = "LGPL-2.0+ & LGPL-2.1+ & MIT & GPL-2.0+ & BSD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gst-plugins-good1.0/libgstreamer-plugins-good1.0-0_1.20.1-1ubuntu1_arm64.deb;name=libgstreamer-plugins-good1.0-0'
SRC_URI[libgstreamer-plugins-good1.0-0.md5sum] = "8525b0cc86ed0bcb5f0f32bf099d74c2"

PKG:${UPN} = "gstreamer1.0-plugins-good"
