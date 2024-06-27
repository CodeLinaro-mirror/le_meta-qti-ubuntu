inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-or-later"
LICENSE:libpci-dev = "GPL-2.0-or-later"
LICENSE:libpci3 = "GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libpci-dev libpci3"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libpci3"

# other configs to feed compilation
PKG:${UPN} = "libpci-dev"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc zlib kmod udev"
PROVIDES += "pciutils "
