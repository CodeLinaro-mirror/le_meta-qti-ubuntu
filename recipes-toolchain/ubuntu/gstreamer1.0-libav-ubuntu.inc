
UBUNTU_PACKAGE_LIST = "gstreamer1.0-libav"
LICENSE_gstreamer1.0-libav = "LGPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gst-libav1.0/gstreamer1.0-libav_1.20.1-1_arm64.deb;name=gstreamer1.0-libav'
SRC_URI[gstreamer1.0-libav.md5sum] = "7b869fe7147d3b0f8094418bdd69f731"

PKG:${UPN} = "gstreamer1.0-libav"
