inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause"
LICENSE:python3-numpy = "BSD-3-Clause"
LICENSE:python-numpy = "BSD-3-Clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "python-numpy python3-numpy"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " python-numpy python3-nump"

# other configs to feed compilation
PKG:${UPN} = "python3-numpy"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  python3  python3"
PROVIDES += "python3-numpy "
