
UBUNTU_PACKAGE_LIST = "libgstrtspserver-1.0-0 libgstrtspserver-1.0-dev gstreamer1.0-rtsp"
LICENSE_libgstrtspserver-1.0-0 = "LGPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gst-rtsp-server1.0/libgstrtspserver-1.0-0_1.20.1-1_arm64.deb;name=libgstrtspserver-1.0-0'
SRC_URI[libgstrtspserver-1.0-0.md5sum] = "d7693958d16b05842ea5de0ce5c74379"

LICENSE_libgstrtspserver-1.0-dev = "LGPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gst-rtsp-server1.0/libgstrtspserver-1.0-dev_1.20.1-1_arm64.deb;name=libgstrtspserver-1.0-dev'
SRC_URI[libgstrtspserver-1.0-dev.md5sum] = "6570baee00f8113f107c979799060473"

LICENSE_gstreamer1.0-rtsp = "LGPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gst-rtsp-server1.0/gstreamer1.0-rtsp_1.20.1-1_arm64.deb;name=gstreamer1.0-rtsp'
SRC_URI[gstreamer1.0-rtsp.md5sum] = "bd376770ff84fbcd0f1c6b445df1753a"

PKG:${UPN} = "libgstrtspserver-1.0-0"
