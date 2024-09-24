inherit ubuntu_dependencies_agent


LICENSE = "BSD-2-Clause"
LICENSE:libsz2 = "BSD-2-Clause"
LICENSE:libaec0 = "BSD-2-Clause"
LICENSE:libaec-dev = "BSD-2-Clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libaec-dev libaec0 libsz2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libsz2 libaec0"

# other configs to feed compilation
PKG:${UPN} = "libaec0"
