inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-or-later & LGPL-2.1-or-later"
LICENSE:libacl1-dev = "GPL-2.0-or-later & LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libacl1 libacl1-dev"

# other configs to feed compilation
PKG:${UPN} = "libacl1"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc attr"
PROVIDES += "acl "

