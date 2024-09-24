inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause"
LICENSE:python3-nose = "BSD-3-Clause"
LICENSE:python-nose = "BSD-3-Clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "python-nose python3-nose"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " python-nose python3-nose"
# other configs to feed compilation
PKG:${UPN} = "python3-nose"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  python3  python3"
PROVIDES += "python3-nose "
