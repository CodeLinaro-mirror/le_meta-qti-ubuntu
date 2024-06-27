inherit ubuntu_dependencies_agent
require ${PN}.inc

LICENSE = "LGPL-2.0-or-later & BSD & MIT"
LICENSE:gstreamer1.0-plugins-base = "LGPL-2.0-or-later & BSD & MIT"
LICENSE:libgstreamer-plugins-base1.0-0 = "LGPL-2.0-or-later & BSD & MIT"
LICENSE:libgstreamer-plugins-base1.0-dev = "LGPL-2.0-or-later & BSD & MIT"
LICENSE:libgstreamer-gl1.0-0 = "LGPL-2.0-or-later & BSD & MIT"
LICENSE:gstreamer1.0-gl = "LGPL-2.0-or-later & BSD & MIT"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "gstreamer1.0-gl libgstreamer-gl1.0-0 libgstreamer-plugins-base1.0-dev libgstreamer-plugins-base1.0-0 gstreamer1.0-plugins-base"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " gstreamer1.0-gl libgstreamer-gl1.0-0 libgstreamer-plugins-base1.0-0 gstreamer1.0-plugins-base gstreamer1.0-plugins-base-apps"

# other configs to feed compilation
PKG:${UPN} = "libgstreamer-plugins-base1.0-0"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gstreamer1.0 iso-codes util-linux zlib libxcb glib-2.0  gobject-introspection orc"
PROVIDES = " gstreamer1.0-plugins-base-oss"

#PACKAGES += "gstreamer1.0-plugins-base"
#RPROVIDES:gstreamer1.0-plugins-base += "gstreamer1.0-plugins-base"

do_install:append(){
	rm -rf ${D}/usr/include/gstreamer-1.0/gst/audio
	rm -rf ${D}/usr/lib/aarch64-linux-gnu/libgstaudio-1.0.so*
}

