
UBUNTU_PACKAGE_LIST = "gstreamer1.0-gl libgstreamer-gl1.0-0 libgstreamer-plugins-base1.0-dev libgstreamer-plugins-base1.0-0 gstreamer1.0-plugins-base"
LICENSE_gstreamer1.0-gl = "LGPL-2.0+ & BSD & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gst-plugins-base1.0/gstreamer1.0-gl_1.20.1-1_arm64.deb;name=gstreamer1.0-gl'
SRC_URI[gstreamer1.0-gl.md5sum] = "f85476b8097e14fd75e9bf87c29b4ae4"

LICENSE_libgstreamer-gl1.0-0 = "LGPL-2.0+ & BSD & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gst-plugins-base1.0/libgstreamer-gl1.0-0_1.20.1-1_arm64.deb;name=libgstreamer-gl1.0-0'
SRC_URI[libgstreamer-gl1.0-0.md5sum] = "a42dfe0c832bf78f0329a5802b498487"

LICENSE_libgstreamer-plugins-base1.0-dev = "LGPL-2.0+ & BSD & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gst-plugins-base1.0/libgstreamer-plugins-base1.0-dev_1.20.1-1_arm64.deb;name=libgstreamer-plugins-base1.0-dev'
SRC_URI[libgstreamer-plugins-base1.0-dev.md5sum] = "8aff9a2d5bd5c8980bbb17c9cccc9b12"

LICENSE_libgstreamer-plugins-base1.0-0 = "LGPL-2.0+ & BSD & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gst-plugins-base1.0/libgstreamer-plugins-base1.0-0_1.20.1-1_arm64.deb;name=libgstreamer-plugins-base1.0-0'
SRC_URI[libgstreamer-plugins-base1.0-0.md5sum] = "065f092718e1c528755d054e65ab9e2d"

LICENSE_gstreamer1.0-plugins-base = "LGPL-2.0+ & BSD & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gst-plugins-base1.0/gstreamer1.0-plugins-base_1.20.1-1_arm64.deb;name=gstreamer1.0-plugins-base'
SRC_URI[gstreamer1.0-plugins-base.md5sum] = "7c1ca6737858d960c6b3d5475b605cf4"

PKG:${UPN} = "gstreamer1.0-gl"
