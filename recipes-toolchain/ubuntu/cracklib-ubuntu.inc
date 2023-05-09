
UBUNTU_PACKAGE_LIST = "python3-cracklib libcrack2-dev libcrack2"
LICENSE_python3-cracklib = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/cracklib2/python3-cracklib_2.9.6-3.4build4_arm64.deb;name=python3-cracklib'
SRC_URI[python3-cracklib.md5sum] = "df96accbb249a0d48db0729e67571b32"

LICENSE_libcrack2-dev = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/cracklib2/libcrack2-dev_2.9.6-3.4build4_arm64.deb;name=libcrack2-dev'
SRC_URI[libcrack2-dev.md5sum] = "9a0deaca4c5fcc947b50a2090e86967d"

LICENSE_libcrack2 = "LGPL-2.1"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/cracklib2/libcrack2_2.9.6-3.4build4_arm64.deb;name=libcrack2'
SRC_URI[libcrack2.md5sum] = "20707806d9312a0f0980908f5376d6ce"

PKG:${UPN} = "python3-cracklib"
