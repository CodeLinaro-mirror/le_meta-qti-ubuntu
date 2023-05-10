
UBUNTU_PACKAGE_LIST = "libaec-dev libaec0 libsz2"
LICENSE_libaec-dev = "BSD-2-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/liba/libaec/libaec-dev_1.0.6-1_arm64.deb;name=libaec-dev'
SRC_URI[libaec-dev.md5sum] = "b9231659cd5a5ae8d7aa2913684f808f"

LICENSE_libaec0 = "BSD-2-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/liba/libaec/libaec0_1.0.6-1_arm64.deb;name=libaec0'
SRC_URI[libaec0.md5sum] = "f50a2c3c905ec0d4fa1b407e5c21d1f5"

LICENSE_libsz2 = "BSD-2-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/liba/libaec/libsz2_1.0.6-1_arm64.deb;name=libsz2'
SRC_URI[libsz2.md5sum] = "be2af25fe90e5ab9bde9382f4f979ea7"

PKG:${UPN} = "libaec-dev"
