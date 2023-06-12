
UBUNTU_PACKAGE_LIST = "libpthread-stubs0-dev"
LICENSE_libpthread-stubs0-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libp/libpthread-stubs/libpthread-stubs0-dev_0.4-1build2_arm64.deb;name=libpthread-stubs0-dev'
SRC_URI[libpthread-stubs0-dev.md5sum] = "ed08ce53de2aafee6eded687ef17e620"

PKG:${UPN} = "libpthread-stubs0-dev"
