inherit ubuntu_dependencies_agent


LICENSE = "MIT & ISC"
LICENSE:libpciaccess0 = "MIT & ISC"
LICENSE:libpciaccess-dev = "MIT & ISC"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libpciaccess-dev libpciaccess0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libpciaccess0"

# other configs to feed compilation
PKG:${UPN} = "libpciaccess0"
PROVIDES += "libpciaccess "
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc util-macros"
