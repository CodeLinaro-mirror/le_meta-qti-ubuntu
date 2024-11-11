UBUNTU_PACKAGE_LIST = "tcpdump"
LICENSE_tcpdump = "BSD-3-Clause "
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/t/tcpdump/tcpdump_4.99.1-3build2_arm64.deb;name=tcpdump"
SRC_URI[tcpdump.md5sum] = "8a9ce059222b7d6935472eacda378407"


PKG:${UPN} = "tcpdump"
