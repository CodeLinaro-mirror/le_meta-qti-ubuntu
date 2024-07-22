UBUNTU_PACKAGE_LIST = "libiniparser-dev libiniparser1"
LICENSE_libiniparser-dev = "Expat & Zlib"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/i/iniparser/libiniparser-dev_4.1-4ubuntu4_arm64.deb;name=libiniparser-dev"
SRC_URI[libiniparser-dev.md5sum] = "0d6149a2876998d363298aba8ce53e85"

LICENSE_libiniparser1 = "Expat & Zlib"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/i/iniparser/libiniparser1_4.1-4ubuntu4_arm64.deb;name=libiniparser1"
SRC_URI[libiniparser1.md5sum] = "ae6fec142c1204d91cbbd21e2de1aae0"


PKG:${UPN} = "libiniparser1"
