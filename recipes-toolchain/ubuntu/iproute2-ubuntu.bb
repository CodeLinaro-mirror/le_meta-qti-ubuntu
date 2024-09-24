inherit ubuntu_dependencies_agent

LICENSE = "GPL-2"
LICENSE_iproute2 = "GPL-2"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "iproute2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " iproute2"

# other configs to feed compilation
PKG_${UPN} = "iproute2"

