inherit ubuntu_dependencies_agent

LICENSE = "MPL-2.0"
LICENSE:libnspr4 = "MPL-2.0"
LICENSE:libnspr4-dev = "MPL-2.0"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libnspr4-dev libnspr4"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libnspr4"

# other configs to feed compilation
PKG:${UPN} = "libnspr4"
