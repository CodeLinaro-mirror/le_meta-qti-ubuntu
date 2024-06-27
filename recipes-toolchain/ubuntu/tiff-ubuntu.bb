inherit ubuntu_dependencies_agent

LICENSE = "MIT Variant"
LICENSE:libtiff-opengl = "MIT Variant"
LICENSE:libtiff-tools = "MIT Variant"
LICENSE:libtiffxx5 = "MIT Variant"
LICENSE:libtiff5-dev = "MIT Variant"
LICENSE:libtiff5 = "MIT Variant"
LICENSE:libtiff-dev = "MIT Variant"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libtiff-dev libtiff5 libtiff5-dev libtiffxx5 libtiff-tools libtiff-opengl"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libtiff5 libtiffxx5 libtiff-tools libtiff-opengl"

# other configs to feed compilation
PKG:${UPN} = "libtiff-opengl"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  jpeg xz jbigkit zlib"
PROVIDES += "tiff "

