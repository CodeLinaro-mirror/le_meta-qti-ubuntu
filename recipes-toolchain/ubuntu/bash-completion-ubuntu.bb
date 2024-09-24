inherit ubuntu_dependencies_agent

LICENSE = "GPL-V2"
LICENSE:bash-completion = "GPL-V2"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "bash-completion"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " bash-completion"

# other configs to feed compilation
PKG:${UPN} = "bash-completion"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "bash-completion "

