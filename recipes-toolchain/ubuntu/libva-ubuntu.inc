UBUNTU_PACKAGE_LIST = "libva"
LICENSE_libva-dev = "MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libv/libva/libva-dev_2.14.0-1_arm64.deb;name=libva-dev"
SRC_URI[libva-dev.md5sum] = "eec55c26c33c43f0ecedde8e8e7fbf7e"

LICENSE_libva-drm2 = "MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libv/libva/libva-drm2_2.14.0-1_arm64.deb;name=libva-drm2"
SRC_URI[libva-drm2.md5sum] = "a220bcc03ac5b20cd33b2c93f75bd952"

LICENSE_libva-glx2 = "MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libv/libva/libva-glx2_2.14.0-1_arm64.deb;name=libva-glx2"
SRC_URI[libva-glx2.md5sum] = "997a17320e1f2da1a767b1badcdded09"

LICENSE_libva-wayland2 = "MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libv/libva/libva-wayland2_2.14.0-1_arm64.deb;name=libva-wayland2"
SRC_URI[libva-wayland2.md5sum] = "5529ddb0060d4617b993c7ff4713c123"

LICENSE_libva-x11-2 = "MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libv/libva/libva-x11-2_2.14.0-1_arm64.deb;name=libva-x11-2"
SRC_URI[libva-x11-2.md5sum] = "06df0515a8c57c5439bba2ed67ce3b43"

LICENSE_libva2 = "MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libv/libva/libva2_2.14.0-1_arm64.deb;name=libva2"
SRC_URI[libva2.md5sum] = "52868f33a4050c7028fedc5a6a7b986b"

LICENSE_va-driver-all = "MIT"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libv/libva/va-driver-all_2.14.0-1_arm64.deb;name=va-driver-all"
SRC_URI[va-driver-all.md5sum] = "17ae0b5aaf53fa58129328ee77899f85"


PKG:${UPN} = "va-driver-all"
