
UBUNTU_PACKAGE_LIST = "libfyba0 libfyba-dev"
LICENSE_libfyba0 = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/fyba/libfyba0_4.1.1-7_arm64.deb;name=libfyba0'
SRC_URI[libfyba0.md5sum] = "163239a7a2869862cc3e29fd7df69f61"

LICENSE_libfyba-dev = "MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/fyba/libfyba-dev_4.1.1-7_arm64.deb;name=libfyba-dev'
SRC_URI[libfyba-dev.md5sum] = "0f13215c1d76ceb7218b7d48f48e844a"

PKG:${UPN} = "libfyba0"
