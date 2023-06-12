
UBUNTU_PACKAGE_LIST = "libblkid1 libblkid-dev uuid-dev libuuid1 libfdisk-dev libfdisk1 libmount-dev libmount1 libsmartcols-dev libsmartcols1"
LICENSE_libblkid1 = "GPL-2.0+ & LGPL-2.1+ & BSD-3-clause & BSD-4-Clause & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/u/util-linux/libblkid1_2.37.2-4ubuntu3_arm64.deb;name=libblkid1'
SRC_URI[libblkid1.md5sum] = "2ff6f77cb1d66ea0b7f3409607ca979a"

LICENSE_libblkid-dev = "GPL-2.0+ & LGPL-2.1+ & BSD-3-clause & BSD-4-Clause & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/u/util-linux/libblkid-dev_2.37.2-4ubuntu3_arm64.deb;name=libblkid-dev'
SRC_URI[libblkid-dev.md5sum] = "30c891f50d327e1a05a72b3bd0f966e2"

LICENSE_uuid-dev = "GPL-2.0+ & LGPL-2.1+ & BSD-3-clause & BSD-4-Clause & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/u/util-linux/uuid-dev_2.37.2-4ubuntu3_arm64.deb;name=uuid-dev'
SRC_URI[uuid-dev.md5sum] = "9c4f399d80497b7244421fe49ccfad9e"

LICENSE_libuuid1 = "GPL-2.0+ & LGPL-2.1+ & BSD-3-clause & BSD-4-Clause & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/u/util-linux/libuuid1_2.37.2-4ubuntu3_arm64.deb;name=libuuid1'
SRC_URI[libuuid1.md5sum] = "2d7eb8ef84b83a35875fc4206f150968"

LICENSE_libfdisk-dev = "GPL-2.0+ & LGPL-2.1+ & BSD-3-clause & BSD-4-Clause & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/u/util-linux/libfdisk-dev_2.37.2-4ubuntu3_arm64.deb;name=libfdisk-dev'
SRC_URI[libfdisk-dev.md5sum] = "085f20584b8ec390421845eeba2d1f1a"

LICENSE_libfdisk1 = "GPL-2.0+ & LGPL-2.1+ & BSD-3-clause & BSD-4-Clause & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/u/util-linux/libfdisk1_2.37.2-4ubuntu3_arm64.deb;name=libfdisk1'
SRC_URI[libfdisk1.md5sum] = "1159c9eee31fa6bc698c9ec689b775c6"

LICENSE_libmount-dev = "GPL-2.0+ & LGPL-2.1+ & BSD-3-clause & BSD-4-Clause & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/u/util-linux/libmount-dev_2.37.2-4ubuntu3_arm64.deb;name=libmount-dev'
SRC_URI[libmount-dev.md5sum] = "3e1a9ea194722854042ca568cf2999ab"

LICENSE_libmount1 = "GPL-2.0+ & LGPL-2.1+ & BSD-3-clause & BSD-4-Clause & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/u/util-linux/libmount1_2.37.2-4ubuntu3_arm64.deb;name=libmount1'
SRC_URI[libmount1.md5sum] = "2f9afacf77bcdb1ee3348615ecc9aee1"

LICENSE_libsmartcols-dev = "GPL-2.0+ & LGPL-2.1+ & BSD-3-clause & BSD-4-Clause & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/u/util-linux/libsmartcols-dev_2.37.2-4ubuntu3_arm64.deb;name=libsmartcols-dev'
SRC_URI[libsmartcols-dev.md5sum] = "96f2da82180a19d17a2a796a9b3aaf99"

LICENSE_libsmartcols1 = "GPL-2.0+ & LGPL-2.1+ & BSD-3-clause & BSD-4-Clause & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/u/util-linux/libsmartcols1_2.37.2-4ubuntu3_arm64.deb;name=libsmartcols1'
SRC_URI[libsmartcols1.md5sum] = "b29c6fd8edcf55094b628735b14f79c5"

PKG:${UPN} = "libblkid1"
