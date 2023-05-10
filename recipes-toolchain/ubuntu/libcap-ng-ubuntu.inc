
UBUNTU_PACKAGE_LIST = "python3-cap-ng libcap-ng-dev libcap-ng0"
LICENSE_python3-cap-ng = "LGPL-2.1+ & GPL-2 & GPL-3"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libc/libcap-ng/python3-cap-ng_0.7.9-2.2build3_arm64.deb;name=python3-cap-ng'
SRC_URI[python3-cap-ng.md5sum] = "e84514066376471fc506529d56f67c65"

LICENSE_libcap-ng-dev = "LGPL-2.1+ & GPL-2 & GPL-3"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcap-ng/libcap-ng-dev_0.7.9-2.2build3_arm64.deb;name=libcap-ng-dev'
SRC_URI[libcap-ng-dev.md5sum] = "cd3c5df243007993b73ef0b7f993a860"

LICENSE_libcap-ng0 = "LGPL-2.1+ & GPL-2 & GPL-3"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcap-ng/libcap-ng0_0.7.9-2.2build3_arm64.deb;name=libcap-ng0'
SRC_URI[libcap-ng0.md5sum] = "181e54a8a83db36c2e4c927474ce4769"

PKG:${UPN} = "python3-cap-ng"
