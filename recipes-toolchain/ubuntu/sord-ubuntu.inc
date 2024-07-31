UBUNTU_PACKAGE_LIST = "sord"
LICENSE_libsord-dev = "ISC & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/sord/libsord-dev_0.16.8-2_arm64.deb;name=libsord-dev"
SRC_URI[libsord-dev.md5sum] = "6bc663b91e7758ae54e5e1e688c8d807"

LICENSE_libsord-0-0 = "ISC & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/sord/libsord-0-0_0.16.8-2_arm64.deb;name=libsord-0-0"
SRC_URI[libsord-0-0.md5sum] = "b85e9f68eb47f501177f33143afc475b"

LICENSE_sordi = "ISC & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/sord/sordi_0.16.8-2_arm64.deb;name=sordi"
SRC_URI[sordi.md5sum] = "32a086ece6fe32f72ef2f26b8e138a8b"


PKG:${UPN} = "sordi"
