UBUNTU_PACKAGE_LIST = "libcaca"
LICENSE_caca-utils = "PD & LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libc/libcaca/caca-utils_0.99.beta19-2.2ubuntu4_arm64.deb;name=caca-utils"
SRC_URI[caca-utils.md5sum] = "6cb7535dfdd1116168a060d4437d4aed"

LICENSE_libcaca-dev = "PD & LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcaca/libcaca-dev_0.99.beta19-2.2ubuntu4_arm64.deb;name=libcaca-dev"
SRC_URI[libcaca-dev.md5sum] = "d9831fa28130a13434ceeb5e1d623b03"

LICENSE_libcaca0 = "PD & LGPL-2.1+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcaca/libcaca0_0.99.beta19-2.2ubuntu4_arm64.deb;name=libcaca0"
SRC_URI[libcaca0.md5sum] = "05ed5fc60e98b0200c51c3b6a793467d"


PKG:${UPN} = "libcaca0"
