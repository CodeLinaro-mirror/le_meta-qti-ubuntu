
UBUNTU_PACKAGE_LIST = "libtasn1-6-dev libtasn1-6"
LICENSE_libtasn1-6-dev = "LGPL-2.1+ & GPL-3.0+ & GFDL-1.3+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libt/libtasn1-6/libtasn1-6-dev_4.18.0-4build1_arm64.deb;name=libtasn1-6-dev'
SRC_URI[libtasn1-6-dev.md5sum] = "ca0c536363622af055e518fe548a9483"

LICENSE_libtasn1-6 = "LGPL-2.1+ & GPL-3.0+ & GFDL-1.3+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libt/libtasn1-6/libtasn1-6_4.18.0-4build1_arm64.deb;name=libtasn1-6'
SRC_URI[libtasn1-6.md5sum] = "b39414ec894c6cd829d89a6b9479f1cc"

PKG:${UPN} = "libtasn1-6-dev"
