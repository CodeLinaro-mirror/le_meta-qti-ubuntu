UBUNTU_PACKAGE_LIST = "fftw"
LICENSE_libfftw3-3 = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/fftw3/libfftw3-3_3.3.8-2ubuntu8_arm64.deb;name=libfftw3-3"
SRC_URI[libfftw3-3.md5sum] = "01ac4a83a0246f0e6666418e4c11583a"

LICENSE_libfftw3-bin = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/f/fftw3/libfftw3-bin_3.3.8-2ubuntu8_arm64.deb;name=libfftw3-bin"
SRC_URI[libfftw3-bin.md5sum] = "577049aa32f6d1418e445911b922bd3e"

LICENSE_libfftw3-dev = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/f/fftw3/libfftw3-dev_3.3.8-2ubuntu8_arm64.deb;name=libfftw3-dev"
SRC_URI[libfftw3-dev.md5sum] = "e0bea84d300746effecaceb8811b2c0d"

LICENSE_libfftw3-double3 = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/f/fftw3/libfftw3-double3_3.3.8-2ubuntu8_arm64.deb;name=libfftw3-double3"
SRC_URI[libfftw3-double3.md5sum] = "61ed8cbce539a0557a8e1804f9fde9f6"

LICENSE_libfftw3-long3 = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/f/fftw3/libfftw3-long3_3.3.8-2ubuntu8_arm64.deb;name=libfftw3-long3"
SRC_URI[libfftw3-long3.md5sum] = "3306a31eb80c5b5b114c260e46e05ac8"

LICENSE_libfftw3-mpi-dev = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/fftw3/libfftw3-mpi-dev_3.3.8-2ubuntu8_arm64.deb;name=libfftw3-mpi-dev"
SRC_URI[libfftw3-mpi-dev.md5sum] = "720e5b3702ed6682eedc1c30f7d8782c"

LICENSE_libfftw3-mpi3 = "GPL-2.0+"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/fftw3/libfftw3-mpi3_3.3.8-2ubuntu8_arm64.deb;name=libfftw3-mpi3"
SRC_URI[libfftw3-mpi3.md5sum] = "9f1989e1772d576651a2bb6007a3735c"

PKG:${UPN} = "libfftw3-3"