 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsdl2/libsdl2-2.0-0_2.0.20+dfsg-2build1_arm64.deb;name=libsdl2-2.0-0"
SRC_URI[libsdl2-2.0-0.md5sum] = "5b4e87f8f9c5fc4332e1f3d9e4e6bd6d"
LICENSE_libsdl2-2.0-0 = "Zlib"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libs/libsdl2/libsdl2-dev_2.0.20+dfsg-2build1_arm64.deb;name=libsdl2-dev"
SRC_URI[libsdl2-dev.md5sum] = "2309af2b906ebd7d5271db04384e4264"
LICENSE_libsdl2-dev = "Zlib"

PKG:${UPN} = "libsdl2-2.0-0"
