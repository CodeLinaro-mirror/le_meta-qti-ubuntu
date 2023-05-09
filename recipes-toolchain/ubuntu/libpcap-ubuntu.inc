
UBUNTU_PACKAGE_LIST = "libpcap-dev libpcap0.8-dev libpcap0.8"
LICENSE_libpcap-dev = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libp/libpcap/libpcap-dev_1.10.1-4build1_arm64.deb;name=libpcap-dev'
SRC_URI[libpcap-dev.md5sum] = "78018c843fedc01d7518e96c08690591"

LICENSE_libpcap0.8-dev = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libp/libpcap/libpcap0.8-dev_1.10.1-4build1_arm64.deb;name=libpcap0.8-dev'
SRC_URI[libpcap0.8-dev.md5sum] = "0ab72de5fe65e7a165fc07567458edd1"

LICENSE_libpcap0.8 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libp/libpcap/libpcap0.8_1.10.1-4build1_arm64.deb;name=libpcap0.8'
SRC_URI[libpcap0.8.md5sum] = "f4a08bbe4580080662beba9e82d2b2ba"

PKG:${UPN} = "libpcap-dev"
