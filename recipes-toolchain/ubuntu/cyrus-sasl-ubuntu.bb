inherit ubuntu_dependencies_agent

LICENSE = "BSD-4-clause & GPL-3.0-or-later"
LICENSE:libsasl2-2 = "BSD-4-clause & GPL-3.0-or-later"
LICENSE:libsasl2-modules = "BSD-4-clause & GPL-3.0-or-later"
LICENSE:libsasl2-dev = "BSD-4-clause & GPL-3.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libsasl2-dev libsasl2-modules libsasl2-2"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libsasl2-modules libsasl2-2"

# other configs to feed compilation
PKG:${UPN} = "libsasl2-2"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc openssl db base-files shadow-sysroot shadow base-passwd"
PROVIDES += "cyrus-sasl "
