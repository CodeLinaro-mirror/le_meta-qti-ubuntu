inherit ubuntu_dependencies_agent

LICENSE = "MIT"
LICENSE:libdrm2 = "MIT"
LICENSE:libdrm-freedreno1 = "MIT"
LICENSE:libdrm-dev = "MIT"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libdrm-dev  libdrm-freedreno1 libdrm2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libdrm-freedreno1 libdrm2"

# other configs to feed compilation
PKG:${UPN} = "libdrm2"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libpthread-stubs "
PROVIDES += "libdrm drm"
