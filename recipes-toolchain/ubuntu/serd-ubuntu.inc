UBUNTU_PACKAGE_LIST = "serd"
LICENSE_libserd-0-0 = "ISC & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/serd/libserd-0-0_0.30.10-2_arm64.deb;name=libserd-0-0"
SRC_URI[libserd-0-0.md5sum] = "7931966da8535c0a9298104727012c6e"

LICENSE_libserd-dev = "ISC & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/serd/libserd-dev_0.30.10-2_arm64.deb;name=libserd-dev"
SRC_URI[libserd-dev.md5sum] = "914bffdd8cc2e52ef13ea0f9607f68b1"

LICENSE_serdi = "ISC & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/serd/serdi_0.30.10-2_arm64.deb;name=serdi"
SRC_URI[serdi.md5sum] = "00f7605832e9505441cf44fe3fff95d4"


PKG:${UPN} = "serdi"
