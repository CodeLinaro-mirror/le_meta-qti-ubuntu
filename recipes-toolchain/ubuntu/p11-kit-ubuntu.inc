
UBUNTU_PACKAGE_LIST = "libp11-kit-dev libp11-kit0"
LICENSE_libp11-kit-dev = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/p11-kit/libp11-kit-dev_0.24.0-6build1_arm64.deb;name=libp11-kit-dev'
SRC_URI[libp11-kit-dev.md5sum] = "a45ac4b89d2e29d9d776389426389e18"

LICENSE_libp11-kit0 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/p11-kit/libp11-kit0_0.24.0-6build1_arm64.deb;name=libp11-kit0'
SRC_URI[libp11-kit0.md5sum] = "5a970d43f482146608d49cccf46368fc"

PKG:${UPN} = "libp11-kit-dev"
