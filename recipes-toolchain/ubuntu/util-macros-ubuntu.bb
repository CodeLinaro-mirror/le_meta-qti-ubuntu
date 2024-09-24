inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style"
LICENSE:xutils-dev = "MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "xutils-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " xutils-dev"

# other configs to feed compilation
PKG:${UPN} = "xutils-dev"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "util-macros "
#RDEPENDS:${UPN} += "util-macros "
