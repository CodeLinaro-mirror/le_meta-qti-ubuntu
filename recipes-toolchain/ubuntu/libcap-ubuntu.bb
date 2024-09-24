inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-clause | GPL-2.0-only"
LICENSE:libcap2 = "BSD-3-clause | GPL-2.0-only"
LICENSE:libcap-dev = "BSD-3-clause | GPL-2.0-only"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libcap-dev libcap2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libcap2"

# other configs to feed compilation
PKG:${UPN} = "libcap2"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc"
PROVIDES += "libcap"
