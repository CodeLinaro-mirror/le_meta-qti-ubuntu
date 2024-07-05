 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/c-blosc/libblosc-dev_1.21.1+ds2-2_arm64.deb;name=libblosc-dev"
SRC_URI[libblosc-dev.md5sum] = "1c7c50c23cb0b70ae39d7fda429c5ec1"
LICENSE_libblosc-dev = "BSD-3-clause & Expat & Zlib"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/c/c-blosc/libblosc1_1.21.1+ds2-2_arm64.deb;name=libblosc1"
SRC_URI[libblosc1.md5sum] = "16a3629e4abaae0028a8b3cd64703af6"
LICENSE_libblosc1 = "BSD-3-clause & Expat & Zlib"

PKG:${UPN} = "libblosc1"
