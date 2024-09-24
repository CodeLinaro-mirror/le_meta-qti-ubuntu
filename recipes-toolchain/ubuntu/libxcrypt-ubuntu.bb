LICENSE = "LGPL-2.1-or-later"
LICENSE:libcrypt1 = "LGPL-2.1-or-later"
LICENSE:libcrypt-dev = "LGPL-2.1-or-later"

inherit ubuntu_dependencies_agent

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libcrypt1 libcrypt-dev"

# other configs to feed compilation
PROVIDES += "virtual/crypt"
PKG:${UPN} = "libcrypt1"
DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc " 

