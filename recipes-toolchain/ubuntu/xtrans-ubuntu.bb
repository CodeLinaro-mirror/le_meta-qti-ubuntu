inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:xtrans-dev = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "xtrans-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " xtrans-dev"

# other configs to feed compilation
PKG:${UPN} = "xtrans-dev"

PACKAGE_ARCH = "all"
