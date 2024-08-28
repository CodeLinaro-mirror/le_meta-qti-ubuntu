UBUNTU_PACKAGE_LIST = "libvdpau"
LICENSE_libvdpau-dev = "MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libv/libvdpau/libvdpau-dev_1.4-3build2_arm64.deb;name=libvdpau-dev"
SRC_URI[libvdpau-dev.md5sum] = "45c28491191236a86c1d34f1e5a080e2"

LICENSE_libvdpau1 = "MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libv/libvdpau/libvdpau1_1.4-3build2_arm64.deb;name=libvdpau1"
SRC_URI[libvdpau1.md5sum] = "092967b1c0b154e9efeacf020282291b"

LICENSE_vdpau-driver-all = "MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libv/libvdpau/vdpau-driver-all_1.4-3build2_arm64.deb;name=vdpau-driver-all"
SRC_URI[vdpau-driver-all.md5sum] = "dc99b1d6c70b27ddb1accef912835487"


PKG:${UPN} = "vdpau-driver-all"
