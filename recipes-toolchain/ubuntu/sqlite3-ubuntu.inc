
UBUNTU_PACKAGE_LIST = "libsqlite3-0 sqlite3 libsqlite3-dev "
LICENSE_libsqlite3-dev = "PD & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/sqlite3/libsqlite3-dev_3.37.2-2_arm64.deb;name=libsqlite3-dev'
SRC_URI[libsqlite3-dev.md5sum] = "f269f242f1d750c516a2a4128b6dfc71"

LICENSE_libsqlite3-0 = "PD & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/sqlite3/libsqlite3-0_3.37.2-2_arm64.deb;name=libsqlite3-0'
SRC_URI[libsqlite3-0.md5sum] = "b172404764bf77b24982b63caa878596"

LICENSE_sqlite3 = "PD & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/sqlite3/sqlite3_3.37.2-2_arm64.deb;name=sqlite3'
SRC_URI[sqlite3.md5sum] = "b609bd19a56cd2dbe815ea7bfba5c5fc"

PKG:${UPN} = "libsqlite3-0"
