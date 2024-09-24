inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause"
LICENSE:libpcre2-8-0 = "BSD-3-Clause"
LICENSE:libpcre2-16-0 = "BSD-3-Clause"
LICENSE:libpcre2-32-0 = "BSD-3-Clause"
LICENSE:libpcre2-dev = "BSD-3-Clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libpcre2-dev libpcre2-32-0 libpcre2-16-0 libpcre2-8-0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libpcre2-32-0 libpcre2-16-0 libpcre2-8-0"

# other configs to feed compilation
PKG:${UPN} = "libpcre2-8-0"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  bzip2 zlib"
PROVIDES += "libpcre2  pcre2"
