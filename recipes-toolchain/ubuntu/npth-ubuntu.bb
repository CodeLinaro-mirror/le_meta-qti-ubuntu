inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later"
LICENSE:libnpth0 = "LGPL-2.1-or-later"
LICENSE:libnpth0-dev = "LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libnpth0-dev libnpth0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libnpth0"

# other configs to feed compilation
PKG:${UPN} = "libnpth0"

DEPENDS += "virtual/libc"
