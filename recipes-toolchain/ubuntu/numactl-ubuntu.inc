 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/n/numactl/libnuma-dev_2.0.14-3ubuntu2_arm64.deb;name=libnuma-dev"
SRC_URI[libnuma-dev.md5sum] = "accc4df04dc9eea9e5b583556c7a0539"
LICENSE_libnuma-dev = "GPL-2.0"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/n/numactl/libnuma1_2.0.14-3ubuntu2_arm64.deb;name=libnuma1"
SRC_URI[libnuma1.md5sum] = "8c72201a3476e2b4c161353b916789ea"
LICENSE_libnuma1 = "GPL-2.0"

PKG:${UPN} = "libnuma1"
