
UBUNTU_PACKAGE_LIST = "libwrap0 libwrap0-dev"
LICENSE_libwrap0 = "Various licenses"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/t/tcp-wrappers/libwrap0_7.6.q-31build2_arm64.deb;name=libwrap0'
SRC_URI[libwrap0.md5sum] = "8d281786a3286538c8c1f4430a690da9"

LICENSE_libwrap0-dev = "Various licenses"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/t/tcp-wrappers/libwrap0-dev_7.6.q-31build2_arm64.deb;name=libwrap0-dev'
SRC_URI[libwrap0-dev.md5sum] = "b3c14099f170bb51124cc8391f7ae22b"

PKG:${UPN} = "libwrap0"
