
UBUNTU_PACKAGE_LIST = "libdrm-dev libdrm-freedreno1 libdrm2"
LICENSE_libdrm-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libd/libdrm/libdrm-dev_2.4.110-1ubuntu1_arm64.deb;name=libdrm-dev'
SRC_URI[libdrm-dev.md5sum] = "2fbbb67f2ee7eb78a1f1df178a3dffb0"

LICENSE_libdrm-freedreno1 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libd/libdrm/libdrm-freedreno1_2.4.110-1ubuntu1_arm64.deb;name=libdrm-freedreno1'
SRC_URI[libdrm-freedreno1.md5sum] = "9f256f085846471dc7c43f1e5f13aee2"

LICENSE_libdrm2 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libd/libdrm/libdrm2_2.4.110-1ubuntu1_arm64.deb;name=libdrm2'
SRC_URI[libdrm2.md5sum] = "4b3d3bbf034da9594a1041a6236c6cfc"

PKG:${UPN} = "libdrm-dev"
