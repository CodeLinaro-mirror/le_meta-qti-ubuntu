
UBUNTU_PACKAGE_LIST = "libgmp-dev libgmp10"
LICENSE_libgmp-dev = "LGPL-3.0+ & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gmp/libgmp-dev_6.2.1+dfsg-3ubuntu1_arm64.deb;name=libgmp-dev'
SRC_URI[libgmp-dev.md5sum] = "40b2a8ff39f4970ac019a2a568d4ec66"

LICENSE_libgmp10 = "LGPL-3.0+ & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/g/gmp/libgmp10_6.2.1+dfsg-3ubuntu1_arm64.deb;name=libgmp10'
SRC_URI[libgmp10.md5sum] = "a85730a6c597eeb5b94a4fb1f6a64f82"

PKG:${UPN} = "libgmp-dev"
