inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later | MPL-1.1 | GPL-2.0-or-later"
LICENSE:libgraphite2-dev = "LGPL-2.1-or-later | MPL-1.1 | GPL-2.0-or-later"
LICENSE:libgraphite2-3 = "LGPL-2.1-or-later | MPL-1.1 | GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libgraphite2-3 libgraphite2-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = "libgraphite2-3"

# other configs to feed compilation
PKG:${UPN} = "libgraphite2-3"

DEPENDS += "virtual/libc"
