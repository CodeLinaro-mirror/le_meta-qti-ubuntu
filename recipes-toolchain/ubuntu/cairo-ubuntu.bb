inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-only | MPL-1.1 & MIT-Style"
LICENSE:libcairo-script-interpreter2 = "LGPL-2.1-only | MPL-1.1 & MIT-Style"
LICENSE:libcairo-gobject2 = "LGPL-2.1-only | MPL-1.1 & MIT-Style"
LICENSE:libcairo2 = "LGPL-2.1-only | MPL-1.1 & MIT-Style"
LICENSE:libcairo2-dev = "LGPL-2.1-only | MPL-1.1 & MIT-Style"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libcairo2-dev libcairo2 libcairo-gobject2 libcairo-script-interpreter2"

# other configs to feed compilation
PKG:${UPN} = "libcairo2"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libx11 freetype expat fontconfig libxcb pixman libxext libxrender"
PROVIDES += "cairo "

