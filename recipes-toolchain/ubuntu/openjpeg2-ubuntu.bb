inherit ubuntu_dependencies_agent

LICENSE = "BSD-2(ZLIB & MIT)"
LICENSE:libopenjp3d7 = "BSD-2(ZLIB & MIT)"
LICENSE:libopenjpip7 = "BSD-2(ZLIB & MIT)"
LICENSE:libopenjp2-7 = "BSD-2(ZLIB & MIT)"
LICENSE:libopenjp2-7-dev = "BSD-2(ZLIB & MIT)"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libopenjp2-7-dev libopenjp2-7 libopenjpip7 libopenjp3d7"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libopenjp2-7 libopenjpip7 libopenjp3d7 "

# other configs to feed compilation
PKG:${UPN} = "libopenjp3d7"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libpng tiff lcms zlib"
PROVIDES += "openjpeg2"
