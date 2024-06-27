inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause & MIT Variant & BSD-2-clause "
LICENSE:postgresql-plperl-12 = "BSD-3-Clause & MIT Variant & BSD-2-clause "
LICENSE:postgresql-server-dev-12 = "BSD-3-Clause & MIT Variant & BSD-2-clause "
LICENSE:libpgtypes3 = "BSD-3-Clause & MIT Variant & BSD-2-clause "
LICENSE:libecpg-compat3 = "BSD-3-Clause & MIT Variant & BSD-2-clause "
LICENSE:libecpg-dev = "BSD-3-Clause & MIT Variant & BSD-2-clause "
LICENSE:libecpg6 = "BSD-3-Clause & MIT Variant & BSD-2-clause "
LICENSE:libpq5 = "BSD-3-Clause & MIT Variant & BSD-2-clause "
LICENSE:libpq-dev = "BSD-3-Clause & MIT Variant & BSD-2-clause "

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libpq-dev libpq5 libecpg6 libecpg-dev libecpg-compat3 libpgtypes3 postgresql-server-dev-12 postgresql-plperl-12"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libpq5 libecpg6 libecpg-compat3 libpgtypes3"

# other configs to feed compilation
PKG:${UPN} = "postgresql-plperl-12"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libnsl2 zlib readline perl  base-files shadow-sysroot shadow base-passwd libxml2 openssl libpam perl python3 tcl util-linux"
PROVIDES += "postgresql "
