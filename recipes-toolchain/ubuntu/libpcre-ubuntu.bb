inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause"
LICENSE:libpcre3 = "BSD-3-Clause"
LICENSE:libpcre32-3 = "BSD-3-Clause"
LICENSE:libpcre16-3 = "BSD-3-Clause"
LICENSE:libpcre3-dev = "BSD-3-Clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libpcre3-dev libpcre16-3 libpcre32-3 libpcre3"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libpcre16-3 libpcre32-3 libpcre3"

# other configs to feed compilation
PKG:${UPN} = "libpcre3"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  bzip2 zlib"
PROVIDES += "libpcre  pcre pcre3"
