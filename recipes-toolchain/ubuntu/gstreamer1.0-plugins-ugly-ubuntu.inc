
UBUNTU_PACKAGE_LIST = "gstreamer1.0-plugins-ugly"
LICENSE_gstreamer1.0-plugins-ugly = "LGPL-2.0+ & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gst-plugins-ugly1.0/gstreamer1.0-plugins-ugly_1.20.1-1_arm64.deb;name=gstreamer1.0-plugins-ugly'
SRC_URI[gstreamer1.0-plugins-ugly.md5sum] = "5dffb1af4eba7964d7b1beabc7645fb0"

PKG:${UPN} = "gstreamer1.0-plugins-ugly"
