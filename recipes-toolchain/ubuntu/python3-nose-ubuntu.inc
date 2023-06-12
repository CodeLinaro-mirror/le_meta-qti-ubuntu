
UBUNTU_PACKAGE_LIST = "python3-nose"
LICENSE_python3-nose = "LGPL-2.0 & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/n/nose/python3-nose_1.3.7-8_all.deb;name=python3-nose'
SRC_URI[python3-nose.md5sum] = "f41d60574d2f3654ef7737be7bce80e0"

PKG:${UPN} = "python3-nose"
