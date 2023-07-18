
UBUNTU_PACKAGE_LIST = "libpcre2-8-0 libpcre2-dev libpcre2-32-0 libpcre2-16-0"
LICENSE_libpcre2-8-0 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pcre2/libpcre2-8-0_10.39-3build1_arm64.deb;name=libpcre2-8-0'
SRC_URI[libpcre2-8-0.md5sum] = "dce44dc59c73fe513e1ebd10ad3671b2"

LICENSE_libpcre2-dev = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pcre2/libpcre2-dev_10.39-3build1_arm64.deb;name=libpcre2-dev'
SRC_URI[libpcre2-dev.md5sum] = "9e7cbbcd05adefa51ea8ee1c21e205ac"

LICENSE_libpcre2-32-0 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pcre2/libpcre2-32-0_10.39-3build1_arm64.deb;name=libpcre2-32-0'
SRC_URI[libpcre2-32-0.md5sum] = "9d8a0542529a72c0b871da3d321911df"

LICENSE_libpcre2-16-0 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pcre2/libpcre2-16-0_10.39-3build1_arm64.deb;name=libpcre2-16-0'
SRC_URI[libpcre2-16-0.md5sum] = "49693e08c4c9498b5c0e8fd690455701"

PKG:${UPN} = "libpcre2-8-0"
