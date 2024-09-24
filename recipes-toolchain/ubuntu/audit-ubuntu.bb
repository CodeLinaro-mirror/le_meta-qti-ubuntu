inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-or-later"
LICENSE:libaudit1 = "GPL-2.0-or-later"
LICENSE:libauparse0 = "GPL-2.0-or-later"
LICENSE:libauparse-dev = "GPL-2.0-or-later"
LICENSE:libaudit-dev = "GPL-2.0-or-later"
LICENSE:python3-audit = "GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "python3-audit libaudit-dev libauparse-dev libauparse0 libaudit1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " python3-audit libauparse0 libaudit1"

# other configs to feed compilation
PKG:${UPN} = "libaudit1"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libcap-ng "
#DPENDS += "python3 tcp-wrappers linux-libc-headers"
PROVIDES += "audit "
