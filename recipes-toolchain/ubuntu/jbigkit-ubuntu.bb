inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-or-later"
LICENSE:libjbig0 = "GPL-2.0-or-later"
LICENSE:libjbig-dev = "GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libjbig-dev libjbig0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libjbig0"

# other configs to feed compilation
PKG:${UPN} = "libjbig0"
