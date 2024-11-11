 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libv/libvpx/libvpx-dev_1.11.0-2ubuntu2_arm64.deb;name=libvpx-dev"
SRC_URI[libvpx-dev.md5sum] = "cd9b067219ea6786202637469030fea0"
LICENSE_libvpx-dev = "BSD-3-Clause & PD & ISC"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libv/libvpx/libvpx7_1.11.0-2ubuntu2_arm64.deb;name=libvpx7"
SRC_URI[libvpx7.md5sum] = "838d6fdcb01529b724af07e90cbe589e"
LICENSE_libvpx7 = "BSD-3-Clause & PD & ISC"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libv/libvpx/vpx-tools_1.11.0-2ubuntu2_arm64.deb;name=vpx-tools"
SRC_URI[vpx-tools.md5sum] = "0bf38c2f743a37364661fbfce15f9efb"
LICENSE_vpx-tools = "BSD-3-Clause & PD & ISC"

PKG:${UPN} = "vpx-tools"
