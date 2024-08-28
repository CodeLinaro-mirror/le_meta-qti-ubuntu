UBUNTU_PACKAGE_LIST = "norm"
LICENSE_libnorm-dev = "NRL-2-clause & NRL-3-clause & BSD-2-clause & BSD-4-clause-UC"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/n/norm/libnorm-dev_1.5.9+dfsg-2_arm64.deb;name=libnorm-dev"
SRC_URI[libnorm-dev.md5sum] = "90ba0fe8b2963c58fff287df2180fcd0"

LICENSE_libnorm1 = "NRL-2-clause & NRL-3-clause & BSD-2-clause & BSD-4-clause-UC"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/n/norm/libnorm1_1.5.9+dfsg-2_arm64.deb;name=libnorm1"
SRC_URI[libnorm1.md5sum] = "14837806bc8f61eaee0a4c7097e2bdbf"


PKG:${UPN} = "libnorm1"
