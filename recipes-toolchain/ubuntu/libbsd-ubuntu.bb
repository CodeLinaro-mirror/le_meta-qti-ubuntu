inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-clause"
LICENSE:libbsd0 = "BSD-3-clause"
LICENSE:libbsd-dev = "BSD-3-clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libbsd-dev libbsd0"

# other configs to feed compilation
PKG:${UPN} = "libbsd0"
QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libbsd-dev libbsd0"