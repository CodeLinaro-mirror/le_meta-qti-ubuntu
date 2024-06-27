inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.0-or-later & MIT & BSD & GPL-2.0-or-later & MPL-1.1 & GPL-3.0-or-later & LGPL-2.1-or-later"
LICENSE:libgstreamer-plugins-bad1.0-dev = "LGPL-2.0-or-later & MIT & BSD & GPL-2.0-or-later & MPL-1.1 & GPL-3.0-or-later & LGPL-2.1-or-later"
LICENSE:libgstreamer-plugins-bad1.0-dev = "LGPL-2.0-or-later & MIT & BSD & GPL-2.0-or-later & MPL-1.1 & GPL-3.0-or-later & LGPL-2.1-or-later"
LICENSE:gstreamer1.0-plugins-bad = "LGPL-2.0-or-later & MIT & BSD & GPL-2.0-or-later & MPL-1.1 & GPL-3.0-or-later & LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "gstreamer1.0-plugins-bad libgstreamer-plugins-bad1.0-0 libgstreamer-plugins-bad1.0-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " gstreamer1.0-plugins-bad libgstreamer-plugins-bad1.0-0"

# other configs to feed compilation
PKG:${UPN} = "libgstreamer-plugins-bad1.0-0"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gstreamer1.0 gstreamer1.0-plugins-base orc gbm gobject-introspection  gobject-introspection wayland wayland-protocols libdrm"
PROVIDES = "gstreamer1.0-plugins-bad-ubuntu"

do_install:append(){
	rm -rf ${D}/${libdir}/${UBUN_TARGET_SYS}/libgstwayland-1.0.so*
}
