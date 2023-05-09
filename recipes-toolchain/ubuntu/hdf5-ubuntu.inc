
UBUNTU_PACKAGE_LIST = "libhdf5-103 libhdf5-cpp-103 libhdf5-dev libhdf5-openmpi-103 libhdf5-openmpi-dev libhdf5-mpich-103 libhdf5-mpich-dev libhdf5-mpi-dev"
LICENSE_libhdf5-103 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/hdf5/libhdf5-103_1.10.7+repack-4ubuntu2_arm64.deb;name=libhdf5-103'
SRC_URI[libhdf5-103.md5sum] = "8fbc2e70f2e7ff52112a319ae3eb58bb"

LICENSE_libhdf5-cpp-103 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/hdf5/libhdf5-cpp-103_1.10.7+repack-4ubuntu2_arm64.deb;name=libhdf5-cpp-103'
SRC_URI[libhdf5-cpp-103.md5sum] = "c010c474756aabf51ef1739a060840a5"

LICENSE_libhdf5-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/hdf5/libhdf5-dev_1.10.7+repack-4ubuntu2_arm64.deb;name=libhdf5-dev'
SRC_URI[libhdf5-dev.md5sum] = "822642b7f864545abe2c34eecb9af896"

LICENSE_libhdf5-openmpi-103 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/hdf5/libhdf5-openmpi-103_1.10.7+repack-4ubuntu2_arm64.deb;name=libhdf5-openmpi-103'
SRC_URI[libhdf5-openmpi-103.md5sum] = "cf539c25dab20e6abf296c96617e81c8"

LICENSE_libhdf5-openmpi-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/hdf5/libhdf5-openmpi-dev_1.10.7+repack-4ubuntu2_arm64.deb;name=libhdf5-openmpi-dev'
SRC_URI[libhdf5-openmpi-dev.md5sum] = "9d50ffdaf0fc679af67c86fb8cadce1c"

LICENSE_libhdf5-mpich-103 = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/hdf5/libhdf5-mpich-103_1.10.7+repack-4ubuntu2_arm64.deb;name=libhdf5-mpich-103'
SRC_URI[libhdf5-mpich-103.md5sum] = "e9fab849753d34e3a9c6e874bb38637e"

LICENSE_libhdf5-mpich-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/hdf5/libhdf5-mpich-dev_1.10.7+repack-4ubuntu2_arm64.deb;name=libhdf5-mpich-dev'
SRC_URI[libhdf5-mpich-dev.md5sum] = "3e14147ffe69fdca0cf1e9896f27e454"

LICENSE_libhdf5-mpi-dev = "BSD-3-clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/hdf5/libhdf5-mpi-dev_1.10.7+repack-4ubuntu2_arm64.deb;name=libhdf5-mpi-dev'
SRC_URI[libhdf5-mpi-dev.md5sum] = "25b046024b8d639ef84088a099570bdc"

PKG:${UPN} = "libhdf5-103"
