
UBUNTU_PACKAGE_LIST = "gstreamer1.0-plugins-bad libgstreamer-plugins-bad1.0-0 libgstreamer-plugins-bad1.0-dev"
LICENSE_gstreamer1.0-plugins-bad = "LGPL-2.0+ & MIT & BSD & GPL-2.0+ & MPL-1.1 & GPL-3.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gst-plugins-bad1.0/gstreamer1.0-plugins-bad_1.20.1-1ubuntu2_arm64.deb;name=gstreamer1.0-plugins-bad'
SRC_URI[gstreamer1.0-plugins-bad.md5sum] = "55c2352b70814061d7eaa5e0a41610e2"

LICENSE_libgstreamer-plugins-bad1.0-0 = "LGPL-2.0+ & MIT & BSD & GPL-2.0+ & MPL-1.1 & GPL-3.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gst-plugins-bad1.0/libgstreamer-plugins-bad1.0-0_1.20.1-1ubuntu2_arm64.deb;name=libgstreamer-plugins-bad1.0-0'
SRC_URI[libgstreamer-plugins-bad1.0-0.md5sum] = "f5b0cebcc822cb41249dbaf90ca8c530"

LICENSE_libgstreamer-plugins-bad1.0-dev = "LGPL-2.0+ & MIT & BSD & GPL-2.0+ & MPL-1.1 & GPL-3.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gst-plugins-bad1.0/libgstreamer-plugins-bad1.0-dev_1.20.1-1ubuntu2_arm64.deb;name=libgstreamer-plugins-bad1.0-dev'
SRC_URI[libgstreamer-plugins-bad1.0-dev.md5sum] = "39078008890b8d78e6a4eab3fc405960"

PKG:${UPN} = "gstreamer1.0-plugins-bad"
