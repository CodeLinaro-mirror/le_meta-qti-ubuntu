
UBUNTU_PACKAGE_LIST = "libffi8 libffi-dev"
LICENSE_libffi8 = "MIT & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libf/libffi/libffi8_3.4.2-4_arm64.deb;name=libffi8'
SRC_URI[libffi8.md5sum] = "8b724f49b42493743ad499650bfba5bd"

LICENSE_libffi-dev = "MIT & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libf/libffi/libffi-dev_3.4.2-4_arm64.deb;name=libffi-dev'
SRC_URI[libffi-dev.md5sum] = "2c4b2d4da82d2e4528efcb5e10a6bb52"

PKG:${UPN} = "libffi8"
