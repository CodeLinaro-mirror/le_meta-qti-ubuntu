inherit ubuntu_dependencies_agent

LICENSE = "MIT"
LICENSE:libpixman-1-0 = "MIT"
LICENSE:libpixman-1-dev = "MIT"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libpixman-1-dev libpixman-1-0"

# other configs to feed compilation
PKG:${UPN} = "libpixman-1-0"

#PV = "0"
#PR = "0"

DEPENDS += "virtual/libc"

