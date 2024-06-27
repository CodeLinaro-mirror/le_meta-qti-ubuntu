inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause"
LICENSE:libp11-kit0 = "BSD-3-Clause"
LICENSE:libp11-kit-dev = "BSD-3-Clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libp11-kit-dev libp11-kit0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libp11-kit0"

# other configs to feed compilation
PKG:${UPN} = "libp11-kit0"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libtasn1 libffi  bash-completion"
PROVIDES += "p11-kit "
