 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libr/librttopo/librttopo-dev_1.1.0-2_arm64.deb;name=librttopo-dev"
SRC_URI[librttopo-dev.md5sum] = "0b9e128dc9021c296accbee6da103d58"
LICENSE_librttopo-dev = "GPL-2+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libr/librttopo/librttopo1_1.1.0-2_arm64.deb;name=librttopo1"
SRC_URI[librttopo1.md5sum] = "46f68b632091c5e4ae92b006d8515cbf"
LICENSE_librttopo1 = "GPL-2+"

PKG:${UPN} = "librttopo1"
