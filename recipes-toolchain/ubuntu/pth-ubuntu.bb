inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later"
LICENSE:libpth20 = "LGPL-2.1-or-later"
LICENSE:libpth-dev = "LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libpth-dev libpth20"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libpth20"
# other configs to feed compilation
PKG:${UPN} = "libpth20"
