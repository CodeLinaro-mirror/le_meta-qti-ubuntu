inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:libxdmcp6 = "MIT-Style"
LICENSE:libxdmcp-dev = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxdmcp-dev libxdmcp6"
# According to ubuntu-base install libxdmcp6-dbg
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libxdmcp6-dbg"

# other configs to feed compilation
PKG:${UPN} = "libxdmcp6"

DEPENDS += "xorgproto libbsd"
