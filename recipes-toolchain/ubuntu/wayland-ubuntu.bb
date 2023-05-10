require wayland-ubuntu.inc
inherit upkg_base

LICENSE = "X11"

# the information of ubuntu package(s)






# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libffi expat libxml2 "
PROVIDES += "wayland "

SYSROOT_DIRS_IGNORE += " \
${libdir}/${UBUN_TARGET_SYS}/pkgconfig/wayland-egl.pc \
"

do_install:append(){
	rm -rf ${D}/${libdir}/${UBUN_TARGET_SYS}/libwayland-egl.so*
}
