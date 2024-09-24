inherit ubuntu_dependencies_agent

LICENSE = "MIT & GPL-2.0-or-later"
LICENSE:libffi7 = "MIT & GPL-2.0-or-later"
LICENSE:libffi-dev = "MIT & GPL-2.0-or-later"


QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libffi-dev libffi7"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libffi7"

# other configs to feed compilation
PKG:${UPN} = "libffi7"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "libffi "

do_install:append() {

cp -rf ${D}/usr/include/${UBUN_TARGET_SYS}/ffi*.h ${D}${includedir}
mv -f ${D}/usr/lib/${UBUN_TARGET_SYS}/* ${D}/usr/lib/

}
