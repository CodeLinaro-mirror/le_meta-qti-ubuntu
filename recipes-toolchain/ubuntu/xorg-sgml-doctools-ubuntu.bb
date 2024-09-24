inherit ubuntu_dependencies_agent

LICENSE = "MIT & MIT-Style"
LICENSE:xorg-sgml-doctools = "MIT & MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "xorg-sgml-doctools"

# other configs to feed compilation
PKG:${UPN} = "xorg-sgml-doctools"
