inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-clause and GPL-2.0-only"
LICENSE:libzstd1 = "BSD-3-clause and GPL-2.0-only"
LICENSE:zstd = "BSD-3-clause and GPL-2.0-only"
LICENSE:libzstd-dev = "BSD-3-clause and GPL-2.0-only"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libzstd-dev zstd libzstd1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " zstd libzstd1"

# other configs to feed compilation
PKG:${UPN} = "libzstd1"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "zstd "
