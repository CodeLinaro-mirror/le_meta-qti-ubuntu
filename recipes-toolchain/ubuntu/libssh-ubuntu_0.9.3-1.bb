inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1+-with-openssl-exception"
LICENSE:libssh-4 = "LGPL-2.1+-with-openssl-exception"
LICENSE:libssh-gcrypt-4 = "LGPL-2.1+-with-openssl-exception"
LICENSE:libssh-dev = "LGPL-2.1+-with-openssl-exception"
LICENSE:libssh-gcrypt-dev = "LGPL-2.1+-with-openssl-exception"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libssh-gcrypt-dev libssh-dev libssh-gcrypt-4 libssh-4"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libssh-4"

# other configs to feed compilation
PKG:${UPN} = "libssh-4"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc zlib openssl libgcrypt"
PROVIDES += "libssh "
