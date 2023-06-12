
UBUNTU_PACKAGE_LIST = "libnetcdf-dev libnetcdf19"
LICENSE_libnetcdf-dev = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/n/netcdf/libnetcdf-dev_4.8.1-1_arm64.deb;name=libnetcdf-dev'
SRC_URI[libnetcdf-dev.md5sum] = "5e34461835149e70d5bbc3540decf59c"

LICENSE_libnetcdf19 = "BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/n/netcdf/libnetcdf19_4.8.1-1_arm64.deb;name=libnetcdf19'
SRC_URI[libnetcdf19.md5sum] = "5a4fa87e5bfc5861a7ba69324a8bb502"

PKG:${UPN} = "libnetcdf-dev"
