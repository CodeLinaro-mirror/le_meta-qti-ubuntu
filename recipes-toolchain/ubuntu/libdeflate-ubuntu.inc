UBUNTU_PACKAGELIST = " libdeflate0 libdeflate-dev "

LICENSE_libdeflate0 = "Expat"
LICENSE_libdeflate-dev = "Expat"

# the information of ubuntu package(s)
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libd/libdeflate/libdeflate-dev_1.10-2_arm64.deb;name=libdeflate-dev"
SRC_URI[libdeflate-dev.md5sum] = "3e02b653d08a7ccb37c060bd63510a97"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libd/libdeflate/libdeflate0_1.10-2_arm64.deb;name=libdeflate0"
SRC_URI[libdeflate0.md5sum] = "e70ff95456291068030448d6225f3d85"
