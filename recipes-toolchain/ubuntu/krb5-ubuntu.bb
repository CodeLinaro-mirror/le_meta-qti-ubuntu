inherit ubuntu_dependencies_agent

LICENSE = "MIT & BSD-3-Clause & more"
LICENSE:libkrb5support0 = "MIT & BSD-3-Clause & more"
LICENSE:libkrb5-3 = "MIT & BSD-3-Clause & more"
LICENSE:libgssapi-krb5-2 = "MIT & BSD-3-Clause & more"
LICENSE:libkrb5-dev = "MIT & BSD-3-Clause & more"
LICENSE:krb5-multidev = "MIT & BSD-3-Clause & more"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "krb5-multidev libkrb5-dev libgssapi-krb5-2 libkrb5-3 libkrb5support0 libk5crypto3"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " krb5-multidev libgssapi-krb5-2 libkrb5-3 libkrb5support0 libk5crypto3"

# other configs to feed compilation
PKG:${UPN} = "libkrb5support0"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc ncurses util-linux e2fsprogs openssl"

#Dependcy for ubuntu
DEPENDS += "keyutils"

PROVIDES += "krb5 "
