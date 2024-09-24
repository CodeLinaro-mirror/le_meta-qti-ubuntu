inherit ubuntu_dependencies_agent

LICENSE = "Qhull & GPL-3.0-or-later"
LICENSE:libqhull7 = "Qhull & GPL-3.0-or-later"
LICENSE:libqhull-dev = "Qhull & GPL-3.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libqhull-dev libqhull7"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libqhull7 libqhull-dev"

# other configs to feed compilation
PKG:${UPN} = "libqhull7"
DEPENDS += ""
PROVIDES += ""
