LICENSE = "Zlib"
LICENSE:zlib1g-dev = "Zlib"
LICENSE:zlib1g = "Zlib"

inherit ubuntu_dependencies_agent

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "zlib1g-dev zlib1g"

# other configs to feed compilation
PKG:${UPN} ="zlib1g"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
