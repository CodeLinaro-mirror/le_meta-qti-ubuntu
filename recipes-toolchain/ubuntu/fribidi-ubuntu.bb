inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later"
LICENSE:libfribidi-bin = "LGPL-2.1-or-later"
LICENSE:libfribidi-dev = "LGPL-2.1-or-later"
LICENSE:libfribidi0 = "LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libfribidi0 libfribidi-dev libfribidi-bin"

# other configs to feed compilation
PKG:${UPN} = "libfribidi0"

DEPENDS += "virtual/libc"

