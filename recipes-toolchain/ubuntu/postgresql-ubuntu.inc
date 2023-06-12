
UBUNTU_PACKAGE_LIST = "libpq-dev libpq5 libecpg6 libecpg-dev libecpg-compat3 libpgtypes3 postgresql-plperl-14 postgresql-server-dev-14"
LICENSE_libpq-dev = "BSD-3-Clause & MIT Variant & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/postgresql-14/libpq-dev_14.2-1ubuntu1_arm64.deb;name=libpq-dev'
SRC_URI[libpq-dev.md5sum] = "ef6076f2135f0a4116a47b4c812eb624"

LICENSE_libpq5 = "BSD-3-Clause & MIT Variant & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/postgresql-14/libpq5_14.2-1ubuntu1_arm64.deb;name=libpq5'
SRC_URI[libpq5.md5sum] = "677e626ada9794cf8a281e50383d43fa"

LICENSE_libecpg6 = "BSD-3-Clause & MIT Variant & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/postgresql-14/libecpg6_14.2-1ubuntu1_arm64.deb;name=libecpg6'
SRC_URI[libecpg6.md5sum] = "30040672d1dc0ea41ac52dea6fc7d2f5"

LICENSE_libecpg-dev = "BSD-3-Clause & MIT Variant & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/postgresql-14/libecpg-dev_14.2-1ubuntu1_arm64.deb;name=libecpg-dev'
SRC_URI[libecpg-dev.md5sum] = "224b587091812acce915dda1a8ed7d9a"

LICENSE_libecpg-compat3 = "BSD-3-Clause & MIT Variant & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/postgresql-14/libecpg-compat3_14.2-1ubuntu1_arm64.deb;name=libecpg-compat3'
SRC_URI[libecpg-compat3.md5sum] = "d4b4dc5d2248d79eb6d88a2ceef2e1dc"

LICENSE_libpgtypes3 = "BSD-3-Clause & MIT Variant & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/postgresql-14/libpgtypes3_14.2-1ubuntu1_arm64.deb;name=libpgtypes3'
SRC_URI[libpgtypes3.md5sum] = "80bbc50c54ac31f7405fb98c2f6e1cb0"

LICENSE_postgresql-plperl-14 = "BSD-3-Clause & MIT Variant & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/postgresql-14/postgresql-plperl-14_14.2-1ubuntu1_arm64.deb;name=postgresql-plperl-14'
SRC_URI[postgresql-plperl-14.md5sum] = "40f6a0cb4f243064eccf8530685a84f8"

LICENSE_postgresql-server-dev-14 = "BSD-3-Clause & MIT Variant & BSD-2-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/p/postgresql-14/postgresql-server-dev-14_14.2-1ubuntu1_arm64.deb;name=postgresql-server-dev-14'
SRC_URI[postgresql-server-dev-14.md5sum] = "67f566eff61b33a0320f5652ae954db3"

PKG:${UPN} = "libpq-dev"
