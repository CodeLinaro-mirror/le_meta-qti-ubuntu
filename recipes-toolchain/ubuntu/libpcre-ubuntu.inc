
UBUNTU_PACKAGE_LIST = "libpcre3-dev libpcre16-3 libpcre32-3 libpcre3"
LICENSE_libpcre3-dev = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pcre3/libpcre3-dev_8.39-13build5_arm64.deb;name=libpcre3-dev'
SRC_URI[libpcre3-dev.md5sum] = "56c6acbddc1d32f8a24064595984a4c2"

LICENSE_libpcre16-3 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pcre3/libpcre16-3_8.39-13build5_arm64.deb;name=libpcre16-3'
SRC_URI[libpcre16-3.md5sum] = "2edefbef262c4cc0b0ebad0ea87af487"

LICENSE_libpcre32-3 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pcre3/libpcre32-3_8.39-13build5_arm64.deb;name=libpcre32-3'
SRC_URI[libpcre32-3.md5sum] = "0a713534dc56168d30c466c933033751"

LICENSE_libpcre3 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pcre3/libpcre3_8.39-13build5_arm64.deb;name=libpcre3'
SRC_URI[libpcre3.md5sum] = "8ee443b88d0a56547b4bf6c3e7dfb452"

PKG:${UPN} = "libpcre3-dev"
