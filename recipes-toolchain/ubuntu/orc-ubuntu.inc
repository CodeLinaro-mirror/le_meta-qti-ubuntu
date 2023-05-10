
UBUNTU_PACKAGE_LIST = "liborc-0.4-dev-bin liborc-0.4-dev liborc-0.4-0"
LICENSE_liborc-0.4-dev-bin = "BSD-3-Clause & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/o/orc/liborc-0.4-dev-bin_0.4.32-2_arm64.deb;name=liborc-0.4-dev-bin'
SRC_URI[liborc-0.4-dev-bin.md5sum] = "3fac928c4bbece79618e42e1ec92b4b2"

LICENSE_liborc-0.4-dev = "BSD-3-Clause & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/o/orc/liborc-0.4-dev_0.4.32-2_arm64.deb;name=liborc-0.4-dev'
SRC_URI[liborc-0.4-dev.md5sum] = "801f3f26e2557574e98995d06e732588"

LICENSE_liborc-0.4-0 = "BSD-3-Clause & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/o/orc/liborc-0.4-0_0.4.32-2_arm64.deb;name=liborc-0.4-0'
SRC_URI[liborc-0.4-0.md5sum] = "cb5148697a17006d15e80221eb885b3f"

PKG:${UPN} = "liborc-0.4-dev-bin"
