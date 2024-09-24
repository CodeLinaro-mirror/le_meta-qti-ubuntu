inherit ubuntu_dependencies_agent

LICENSE = "MIT & BSD-3-Clause"
LICENSE:libpsl5 = "MIT & BSD-3-Clause"
LICENSE:libpsl-dev = "MIT & BSD-3-Clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libpsl-dev libpsl5"

# other configs to feed compilation
PKG:${UPN} = "libpsl5"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc   libidn2 libunistring"
PROVIDES += "libpsl "
