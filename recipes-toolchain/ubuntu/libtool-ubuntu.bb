inherit ubuntu_dependencies_agent

LICENSE = "GPL-V2"
LICENSE:libtool = "GPL-V2"
LICENSE:libtool-bin = "GPL-V2"
LICENSE:libltdl7 = "GPL-V2"
LICENSE:libltdl-dev = "GPL-V2"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libltdl-dev libltdl7 libtool libtool-bin"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libltdl7 libtool libtool-bin"

# other configs to feed compilation
PKG:${UPN} = "libtool"
DEPENDS += " virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc"
PROVIDES += "libtool libltdl libtool-cross"
FILES:${UPN} += " /usr/lib/libltdl.* "

do_install:append(){
    mv ${D}/usr/lib/aarch64-linux-gnu/libltdl* ${D}/usr/lib/
}
