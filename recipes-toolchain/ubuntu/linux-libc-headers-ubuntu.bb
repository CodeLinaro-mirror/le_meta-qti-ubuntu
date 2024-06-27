inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-only"
LICENSE:linux-libc-dev = "GPL-2.0-only"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "linux-libc-dev"

# other configs to feed compilation
#DEPENDS += "linux-libc-dev-arm64-cross"
# other configs to feed compilation
#PROVIDES += "virtual/aarch64-linux-gnu-compilerlibs"
