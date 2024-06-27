inherit ubuntu_dependencies_agent

LICENSE = "PD & GPL-2.0-or-later"
LICENSE:sqlite3 = "PD & GPL-2.0-or-later"
LICENSE:libsqlite3-0 = "PD & GPL-2.0-or-later"
LICENSE:libsqlite3-dev = "PD & GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libsqlite3-dev libsqlite3-0 sqlite3"

# other configs to feed compilation
#PKG:${UPN} = "sqlite3"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "sqlite3"
