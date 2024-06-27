inherit ubuntu_dependencies_agent

LICENSE = "TCL|TK & BSD-4-Clause"
LICENSE:libtcl8.6 = "TCL|TK & BSD-4-Clause"
LICENSE:tcl8.6-dev = "TCL|TK & BSD-4-Clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "tcl8.6-dev libtcl8.6"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = "libtcl8.6"

# other configs to feed compilation
PKG:${UPN} = "libtcl8.6"
DEPENDS += "zlib"
