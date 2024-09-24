inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later"
LICENSE:libodbc1 = "LGPL-2.1-or-later"
LICENSE:unixodbc-dev = "LGPL-2.1-or-later"
LICENSE:odbcinst1debian2 = "LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "odbcinst1debian2 unixodbc-dev libodbc1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " odbcinst1debian2 libodbc1"

# other configs to feed compilation
PKG:${UPN} = "libodbc1"

DEPENDS += "libltdl"
