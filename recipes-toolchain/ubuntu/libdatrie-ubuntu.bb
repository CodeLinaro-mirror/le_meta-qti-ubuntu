inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later & GPL-2.0-or-later"
LICENSE:libdatrie1 = "LGPL-2.1-or-later & GPL-2.0-or-later"
LICENSE:libdatrie1-bin = "LGPL-2.1-or-later & GPL-2.0-or-later"
LICENSE:libdatrie-dev = "LGPL-2.1-or-later & GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libdatrie-dev libdatrie1-bin libdatrie1"

# other configs to feed compilation
PKG:${UPN} = "libdatrie1"

DEPENDS += "virtual/libc"
