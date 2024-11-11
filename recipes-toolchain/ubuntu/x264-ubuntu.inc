UBUNTU_PACKAGE_LIST = "x264"
LICENSE_libx264-163 = "GPL-2.0+ & ISC"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/x/x264/libx264-163_0.163.3060+git5db6aa6-2build1_arm64.deb;name=libx264-163"
SRC_URI[libx264-163.md5sum] = "b4c316d217ab470b43ec4689dc98762f"

LICENSE_libx264-dev = "GPL-2.0+ & ISC"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/x/x264/libx264-dev_0.163.3060+git5db6aa6-2build1_arm64.deb;name=libx264-dev"
SRC_URI[libx264-dev.md5sum] = "573fd75c12990ba6d5d1687bad75a3c9"

LICENSE_x264 = "GPL-2.0+ & ISC"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/x/x264/x264_0.163.3060+git5db6aa6-2build1_arm64.deb;name=x264"
SRC_URI[x264.md5sum] = "0e624843ead968a968d8adf8a8e3b79f"


PKG:${UPN} = "x264"
