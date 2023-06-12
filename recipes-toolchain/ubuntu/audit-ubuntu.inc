
UBUNTU_PACKAGE_LIST = "python3-audit libaudit-dev libauparse-dev libauparse0 libaudit1"
LICENSE_python3-audit = "GPL-2.0+ & LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/a/audit/python3-audit_3.0.7-1build1_arm64.deb;name=python3-audit'
SRC_URI[python3-audit.md5sum] = "85ec0ecef6d1c7e054be94e97c687b39"

LICENSE_libaudit-dev = "GPL-2.0+ & LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/audit/libaudit-dev_3.0.7-1build1_arm64.deb;name=libaudit-dev'
SRC_URI[libaudit-dev.md5sum] = "3605df8c745e984aef153ef41f2a7850"

LICENSE_libauparse-dev = "GPL-2.0+ & LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/audit/libauparse-dev_3.0.7-1build1_arm64.deb;name=libauparse-dev'
SRC_URI[libauparse-dev.md5sum] = "aaf301998fdfade6044b2147c98711a0"

LICENSE_libauparse0 = "GPL-2.0+ & LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/audit/libauparse0_3.0.7-1build1_arm64.deb;name=libauparse0'
SRC_URI[libauparse0.md5sum] = "15437f301ef200294f4bbc33b98f3982"

LICENSE_libaudit1 = "GPL-2.0+ & LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/audit/libaudit1_3.0.7-1build1_arm64.deb;name=libaudit1'
SRC_URI[libaudit1.md5sum] = "d578633925842a0cf63876e0c77a198a"

PKG:${UPN} = "python3-audit"
