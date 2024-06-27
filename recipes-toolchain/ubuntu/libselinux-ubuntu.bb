inherit ubuntu_dependencies_agent

LICENSE = "PD & GPL-2.0-only & LGPL-2.1-or-later"
LICENSE:libselinux1 = "PD & GPL-2.0-only & LGPL-2.1-or-later"
LICENSE:libselinux1-dev = "PD & GPL-2.0-only & LGPL-2.1-or-later"
LICENSE:python3-selinux = "PD & GPL-2.0-only & LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "python3-selinux libselinux1-dev libselinux1"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " python3-selinux libselinux1"

# other configs to feed compilation
PKG:${UPN} = "libselinux1"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  libsepol libpcre libpcre2"
PROVIDES += "libselinux "
