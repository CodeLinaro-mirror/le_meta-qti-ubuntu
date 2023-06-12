
UBUNTU_PACKAGE_LIST = "libdaemon-dev libdaemon0"
LICENSE_libdaemon-dev = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libd/libdaemon/libdaemon-dev_0.14-7.1ubuntu3_arm64.deb;name=libdaemon-dev'
SRC_URI[libdaemon-dev.md5sum] = "fff276b0940d086dfcc34bf97fbb6116"

LICENSE_libdaemon0 = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libd/libdaemon/libdaemon0_0.14-7.1ubuntu3_arm64.deb;name=libdaemon0'
SRC_URI[libdaemon0.md5sum] = "fef112a4729b057ee4a41cfb6c3e4daa"

PKG:${UPN} = "libdaemon-dev"
