UBUNTU_PACKAGE_LIST = "libgsm"
LICENSE_libgsm-tools = "TU-Berlin-2.0"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libg/libgsm/libgsm-tools_1.0.19-1_arm64.deb;name=libgsm-tools"
SRC_URI[libgsm-tools.md5sum] = "4ff85f033a65235562bc63d3a1da07e6"

LICENSE_libgsm1 = "TU-Berlin-2.0"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libg/libgsm/libgsm1_1.0.19-1_arm64.deb;name=libgsm1"
SRC_URI[libgsm1.md5sum] = "804ca7015b4ea6f5deeac743afe379c1"

LICENSE_libgsm1-dev = "TU-Berlin-2.0"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libg/libgsm/libgsm1-dev_1.0.19-1_arm64.deb;name=libgsm1-dev"
SRC_URI[libgsm1-dev.md5sum] = "777b0653ab4d2472d117dea7164d1a21"


PKG:${UPN} = "libgsm1"
