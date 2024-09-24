inherit ubuntu_dependencies_agent

LICENSE = "Apache-2.0 & Permissive-fsf"
LICENSE:libxerces-c3.2 = "Apache-2.0 & Permissive-fsf"
LICENSE:libxerces-c-dev = "Apache-2.0 & Permissive-fsf"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libxerces-c-dev libxerces-c3.2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libxerces-c3.2"

# other configs to feed compilation
PKG:${UPN} = "libxerces-c3.2"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  curl icu"
PROVIDES += "xerces-c "
