inherit ubuntu_dependencies_agent

LICENSE = "Various licenses"
LICENSE:libwrap0 = "Various licenses"
LICENSE:libwrap0-dev = "Various licenses"
LIC_FILES_CHKSUM = "\
    file://https://changelogs.ubuntu.com/changelogs/pool/main/t/tcp-wrappers/tcp-wrappers_7.6.q-30/copyright;md5=aebfac90929f6a69f2aa763213476b7d \
"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libwrap0-dev libwrap0"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libwrap0"

# other configs to feed compilation
PKG:${UPN} = "libwrap0"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  libnsl2"
PROVIDES += "tcp-wrappers "
