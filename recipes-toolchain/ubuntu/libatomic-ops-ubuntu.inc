
UBUNTU_PACKAGE_LIST = "libatomic-ops-dev"
LICENSE_libatomic-ops-dev = "MIT-Style & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/liba/libatomic-ops/libatomic-ops-dev_7.6.12-1_arm64.deb;name=libatomic-ops-dev'
SRC_URI[libatomic-ops-dev.md5sum] = "ecea05d9280a88e30554fa1f213300ad"

# only have -dev package , otherwise -dev not allow
PKG:${UPN} = "libatomic-ops-dev"
