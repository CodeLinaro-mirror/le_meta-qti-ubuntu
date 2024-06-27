inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause"
LICENSE:libpcap0.8 = "BSD-3-Clause"
LICENSE:libpcap0.8-dev = "BSD-3-Clause"
LICENSE:libpcap-dev = "BSD-3-Clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libpcap-dev libpcap0.8-dev libpcap0.8"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libpcap0.8"

# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc"
PKG:${UPN} = "libpcap0.8"
