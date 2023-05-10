require fakechroot-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+ & GPL-2.0+ & BSD-3-clause"

# the information of ubuntu package(s)



# other configs to feed compilation

#DEPENDS += "fontconfig cairo freetype glib-2.0 fribidi harfbuzz libx11 libthai xft libxrender"

do_install:append(){
	mv ${D}/usr/lib/aarch64-linux-gnu/fakechroot ${D}/usr/lib/

}
