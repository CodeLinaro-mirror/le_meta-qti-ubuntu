 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/freeglut/freeglut3-dev_2.8.1-6_arm64.deb;name=freeglut3-dev"
SRC_URI[freeglut3-dev.md5sum] = "eac32039ae9100a3a47f52d0e87fca0e"
LICENSE_freeglut3-dev = "MIT & GPL-2.0+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/freeglut/freeglut3_2.8.1-6_arm64.deb;name=freeglut3"
SRC_URI[freeglut3.md5sum] = "571367668632ea3dbd230004b24b0231"
LICENSE_freeglut3 = "MIT & GPL-2.0+"

PKG:${UPN} = "freeglut3"
