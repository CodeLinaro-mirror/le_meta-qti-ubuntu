inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause"
LICENSE:libconsole-bridge0.4 = "BSD-3-Clause"
LICENSE:libconsole-bridge-dev = "BSD-3-Clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libconsole-bridge-dev libconsole-bridge0.4"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libconsole-bridge0.4"

# other configs to feed compilation
PKG:${UPN} = "libconsole-bridge0.4"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "

#DEPENDS += "boost"
PROVIDES += "console-bridge "
