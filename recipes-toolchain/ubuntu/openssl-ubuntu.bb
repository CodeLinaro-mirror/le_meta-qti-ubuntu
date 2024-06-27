inherit ubuntu_dependencies_agent

LICENSE = "OpenSSL & SSLeay"
LICENSE:libssl1.1 = "OpenSSL & SSLeay"
LICENSE:libssl-dev = "OpenSSL & SSLeay"
LICENSE_OpenSSL = "OpenSSL & SSLeay"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libssl-dev libssl1.1 openssl"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " openssl"

# other configs to feed compilation
PKG:${UPN} = "openssl"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc"
PROVIDES += "openssl "
RPROVIDES:openssl += "openssl-bin"

