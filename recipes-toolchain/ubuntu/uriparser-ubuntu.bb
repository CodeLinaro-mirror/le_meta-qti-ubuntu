inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-clause"
LICENSE:liburiparser1 = "BSD-3-clause"
LICENSE:liburiparser-dev = "BSD-3-clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "liburiparser-dev liburiparser1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " liburiparser1"

# other configs to feed compilation
PKG:${UPN} = "liburiparser1"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "uriparser "
