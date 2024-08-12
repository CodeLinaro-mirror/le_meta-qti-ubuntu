 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/d/dav1d/libdav1d-dev_0.9.2-1_arm64.deb;name=libdav1d-dev"
SRC_URI[libdav1d-dev.md5sum] = "5ca14d9257935ac075c1b40c13352be6"
LICENSE_libdav1d-dev = "BSD-2-clause & ISC"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/d/dav1d/libdav1d5_0.9.2-1_arm64.deb;name=libdav1d5"
SRC_URI[libdav1d5.md5sum] = "389b041a66ca5f9dbf455f0908d4994d"
LICENSE_libdav1d5 = "BSD-2-clause & ISC"

PKG:${UPN} = "libdav1d5"
