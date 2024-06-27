inherit ubuntu_dependencies_agent

LICENSE = "MIT-Style & ISC"
LICENSE:python3-libxml2 = "MIT-Style & ISC"
LICENSE:python-libxml2 = "MIT-Style & ISC"
LICENSE:libxml2-dev = "MIT-Style & ISC"
LICENSE:libxml2-utils = "MIT-Style & ISC"
LICENSE:libxml2 = "MIT-Style & ISC"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "python3-libxml2 python-libxml2 libxml2-dev libxml2-utils libxml2"

# other configs to feed compilation
PKG:${UPN} = "libxml2"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc zlib virtual/libiconv  python3 python3 icu"
PROVIDES += "libxml2 xml2"

