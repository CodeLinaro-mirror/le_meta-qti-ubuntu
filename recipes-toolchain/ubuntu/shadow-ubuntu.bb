inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause & GPL-2.0-only & more"
LICENSE:passwd = "BSD-3-Clause & GPL-2.0-only & more"
LICENSE:login = "BSD-3-Clause & GPL-2.0-only & more"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "login passwd"

# other configs to feed compilation
PKG:${UPN} = "passwd"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc virtual/crypt attr audit libpam libselinux libsemanage"
PROVIDES += "shadow"


