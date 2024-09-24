inherit ubuntu_dependencies_agent

LICENSE = "FTL | GPL-2.0-or-later"
LICENSE:libfreetype6 = "FTL | GPL-2.0-or-later"
LICENSE:libfreetype-dev = "FTL | GPL-2.0-or-later"
LICENSE:libfreetype6-dev = "FTL | GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libfreetype6-dev libfreetype-dev libfreetype6"

# other configs to feed compilation
PKG:${UPN} = "libfreetype6"

DEPENDS = "libpng zlib" 

