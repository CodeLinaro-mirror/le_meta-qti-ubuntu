
UBUNTU_PACKAGE_LIST = "xorg-sgml-doctools"
LICENSE_xorg-sgml-doctools = "MIT & MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/x/xorg-sgml-doctools/xorg-sgml-doctools_1.11-1.1_all.deb;name=xorg-sgml-doctools'
SRC_URI[xorg-sgml-doctools.md5sum] = "cd9ce4694a205d3d61711d88a256e3aa"

PKG:${UPN} = "xorg-sgml-doctools"
