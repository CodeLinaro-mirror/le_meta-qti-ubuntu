 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/openmpi/libopenmpi-dev_4.1.2-2ubuntu1_arm64.deb;name=libopenmpi-dev"
SRC_URI[libopenmpi-dev.md5sum] = "268ad08c3f00ed8debe794288e4356c3"
LICENSE_libopenmpi-dev = "BSD-3-Clause-Open-MPI & LGPL-2.1+ & LGPL-2.0+ & Apache-2.0"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/openmpi/libopenmpi3_4.1.2-2ubuntu1_arm64.deb;name=libopenmpi3"
SRC_URI[libopenmpi3.md5sum] = "ccdb2eaf65462780e985e0ca951459ca"
LICENSE_libopenmpi3 = "BSD-3-Clause-Open-MPI & LGPL-2.1+ & LGPL-2.0+ & Apache-2.0"

PKG:${UPN} = "libopenmpi3"
