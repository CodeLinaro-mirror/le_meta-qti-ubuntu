inherit ubuntu_dependencies_agent

LICENSE = "Apache-2.0"
LICENSE:libtbb2 = "Apache-2.0"
LICENSE:libtbb-dev = "Apache-2.0"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libtbb-dev libtbb2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libtbb2"

# other configs to feed compilation
PKG:${UPN} = "libtbb2"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "tbb "
