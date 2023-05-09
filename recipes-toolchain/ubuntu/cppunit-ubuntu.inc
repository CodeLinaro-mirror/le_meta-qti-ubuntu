
UBUNTU_PACKAGE_LIST = "libcppunit-1.15-0 libcppunit-dev"
LICENSE_libcppunit-1.15-0 = " BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/cppunit/libcppunit-1.15-0_1.15.1-4_arm64.deb;name=libcppunit-1.15-0'
SRC_URI[libcppunit-1.15-0.md5sum] = "ce61fc819d13ca5555333479b037ad87"

LICENSE_libcppunit-dev = " BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/cppunit/libcppunit-dev_1.15.1-4_arm64.deb;name=libcppunit-dev'
SRC_URI[libcppunit-dev.md5sum] = "62a292e0eb180b14e55d12b736778c28"

PKG:${UPN} = "libcppunit-1.15-0"
