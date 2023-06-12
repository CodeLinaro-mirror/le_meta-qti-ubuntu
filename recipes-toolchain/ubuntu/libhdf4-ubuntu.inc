
UBUNTU_PACKAGE_LIST = "libhdf4-0 libhdf4-dev libhdf4-0-alt libhdf4-alt-dev"
LICENSE_libhdf4-0 = "NETCDF & BSD-3-Clause & Apache-2.0 & BSD-5-Clause & GPL-2+ with Libtool exception"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libh/libhdf4/libhdf4-0_4.2.15-4_arm64.deb;name=libhdf4-0'
SRC_URI[libhdf4-0.md5sum] = "c93e4ee4a99a43738a1a58eeb20908cc"

LICENSE_libhdf4-dev = "NETCDF & BSD-3-Clause & Apache-2.0 & BSD-5-Clause & GPL-2+ with Libtool exception"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libh/libhdf4/libhdf4-dev_4.2.15-4_arm64.deb;name=libhdf4-dev'
SRC_URI[libhdf4-dev.md5sum] = "8ce2ddfa48b1d1a09df9f953c41e8bf0"

LICENSE_libhdf4-0-alt = "NETCDF & BSD-3-Clause & Apache-2.0 & BSD-5-Clause & GPL-2+ with Libtool exception"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libh/libhdf4/libhdf4-0-alt_4.2.15-4_arm64.deb;name=libhdf4-0-alt'
SRC_URI[libhdf4-0-alt.md5sum] = "321766e5216e9c2f00f69d87bbf80545"

LICENSE_libhdf4-alt-dev = "NETCDF & BSD-3-Clause & Apache-2.0 & BSD-5-Clause & GPL-2+ with Libtool exception"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/libh/libhdf4/libhdf4-alt-dev_4.2.15-4_arm64.deb;name=libhdf4-alt-dev'
SRC_URI[libhdf4-alt-dev.md5sum] = "c9e32222eb72dc396e406aafbc6934a3"

PKG:${UPN} = "libhdf4-0"
