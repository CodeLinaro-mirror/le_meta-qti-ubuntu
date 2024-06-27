inherit ubuntu_dependencies_agent

LICENSE = "MIT"
LICENSE:libbrotli1 = "MIT"
LICENSE:python3-brotli = "MIT"
LICENSE:libbrotli-dev = "MIT"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libbrotli-dev python3-brotli libbrotli1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " python3-brotli libbrotli1"

# other configs to feed compilation
PKG:${UPN} = "libbrotli1"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "brotli "
