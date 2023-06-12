
UBUNTU_PACKAGE_LIST = "libsndfile1 libsndfile1-dev"
LICENSE_libsndfile1 = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsndfile/libsndfile1_1.0.31-2build1_arm64.deb;name=libsndfile1'
SRC_URI[libsndfile1.md5sum] = "507c194c39e0a2eed72ccbf4031649db"

LICENSE_libsndfile1-dev = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsndfile/libsndfile1-dev_1.0.31-2build1_arm64.deb;name=libsndfile1-dev'
SRC_URI[libsndfile1-dev.md5sum] = "55507e86c84230d1bf03d06fa0b15df3"

PKG:${UPN} = "libsndfile1"
