require gstreamer1.0-plugins-bad-oss-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0+ & MIT & BSD & GPL-2.0+ & MPL-1.1 & GPL-3.0+ & LGPL-2.1+"

# the information of ubuntu package(s)



# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gstreamer1.0 gstreamer1.0-plugins-base orc gbm gobject-introspection  gobject-introspection wayland wayland-protocols libdrm"
PROVIDES = "gstreamer1.0-plugins-bad-ubuntu"

do_install:append(){
	rm -rf ${D}/${libdir}/${UBUN_TARGET_SYS}/libgstwayland-1.0.so*
}
