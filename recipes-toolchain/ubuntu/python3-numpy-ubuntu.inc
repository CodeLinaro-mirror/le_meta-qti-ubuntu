
UBUNTU_PACKAGE_LIST = "python3-numpy"
LICENSE_python3-numpy = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/n/numpy/python3-numpy_1.21.5-1build2_arm64.deb;name=python3-numpy'
SRC_URI[python3-numpy.md5sum] = "f3411a954cd77a27eacdd89180c81f7a"

PKG:${UPN} = "python3-numpy"
