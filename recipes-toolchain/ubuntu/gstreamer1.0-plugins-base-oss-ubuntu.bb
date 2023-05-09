require gstreamer1.0-plugins-base-oss-ubuntu.inc
inherit upkg_base
require ${PN}.inc

LICENSE = "LGPL-2.0+ & BSD & MIT"

# the information of ubuntu package(s)





# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gstreamer1.0 iso-codes util-linux zlib libxcb glib-2.0  gobject-introspection orc"
PROVIDES = " gstreamer1.0-plugins-base-oss"

#PACKAGES += "gstreamer1.0-plugins-base"
#RPROVIDES:gstreamer1.0-plugins-base += "gstreamer1.0-plugins-base"

do_install:append(){
	rm -rf ${D}/usr/include/gstreamer-1.0/gst/audio
	rm -rf ${D}/usr/lib/aarch64-linux-gnu/libgstaudio-1.0.so*
}

