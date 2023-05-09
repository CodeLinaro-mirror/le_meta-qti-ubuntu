
UBUNTU_PACKAGE_LIST = "libkmlbase1 libkmlconvenience1 libkmldom1 libkmlengine1 libkmlregionator1 libkmlxsd1 libkml-dev"
LICENSE_libkmlbase1 = "BSD-3-Clause & zlib & GPL-3+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libk/libkml/libkmlbase1_1.3.0-9_arm64.deb;name=libkmlbase1'
SRC_URI[libkmlbase1.md5sum] = "4d019f883f07536d359d881cfee16cf6"

LICENSE_libkmlconvenience1 = "BSD-3-Clause & zlib & GPL-3+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libk/libkml/libkmlconvenience1_1.3.0-9_arm64.deb;name=libkmlconvenience1'
SRC_URI[libkmlconvenience1.md5sum] = "a3bd8ca945736124f328d80a1c59285d"

LICENSE_libkmldom1 = "BSD-3-Clause & zlib & GPL-3+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libk/libkml/libkmldom1_1.3.0-9_arm64.deb;name=libkmldom1'
SRC_URI[libkmldom1.md5sum] = "9f32af68d042d70439a9e129f3cb405c"

LICENSE_libkmlengine1 = "BSD-3-Clause & zlib & GPL-3+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libk/libkml/libkmlengine1_1.3.0-9_arm64.deb;name=libkmlengine1'
SRC_URI[libkmlengine1.md5sum] = "d966f5c92f65ebec0b56e05c5c75e364"

LICENSE_libkmlregionator1 = "BSD-3-Clause & zlib & GPL-3+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libk/libkml/libkmlregionator1_1.3.0-9_arm64.deb;name=libkmlregionator1'
SRC_URI[libkmlregionator1.md5sum] = "66109b919f55030c2a77a351e64679b5"

LICENSE_libkmlxsd1 = "BSD-3-Clause & zlib & GPL-3+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libk/libkml/libkmlxsd1_1.3.0-9_arm64.deb;name=libkmlxsd1'
SRC_URI[libkmlxsd1.md5sum] = "09a04adaac99f367e56ff75b9fda3477"

LICENSE_libkml-dev = "BSD-3-Clause & zlib & GPL-3+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libk/libkml/libkml-dev_1.3.0-9_arm64.deb;name=libkml-dev'
SRC_URI[libkml-dev.md5sum] = "c46104863a87e1c3ceb4c15aeacef06d"

PKG:${UPN} = "libkmlbase1"
