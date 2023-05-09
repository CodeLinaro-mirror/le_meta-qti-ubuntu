
UBUNTU_PACKAGE_LIST = "libffi7 libffi-dev "
LICENSE_libffi-dev = "MIT & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libf/libffi/libffi-dev_3.4.2-4_arm64.deb;name=libffi-dev'
SRC_URI[libffi-dev.md5sum] = "2c4b2d4da82d2e4528efcb5e10a6bb52"

LICENSE_libffi7 = "MIT & GPL-2.0+""
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libf/libffi7/libffi7_3.3-5ubuntu1_arm64.deb;name=libffi7'
SRC_URI[libffi7.md5sum] = "238e210c8f495ce9e37d99c866bf5918"

PKG:${UPN} = "libffi7"
