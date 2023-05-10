
UBUNTU_PACKAGE_LIST = "libxcomposite1 libxcomposite-dev"
LICENSE_libxcomposite1 = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxcomposite/libxcomposite1_0.4.5-1build2_arm64.deb;name=libxcomposite1'
SRC_URI[libxcomposite1.md5sum] = "e6dc80496a18c652fcab2183a0716820"

LICENSE_libxcomposite-dev = "MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libx/libxcomposite/libxcomposite-dev_0.4.5-1build2_arm64.deb;name=libxcomposite-dev'
SRC_URI[libxcomposite-dev.md5sum] = "70811ec60a08ecc4cb50fcf2aa34ca68"

PKG:${UPN} = "libxcomposite1"
