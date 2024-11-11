require libva-ubuntu.inc
inherit upkg_base

LICENSE = "MIT"

# the information of ubuntu package(s)

# other configs to feed compilatio
DEPENDS = "libdrm libglvnd libx11 mpg123 libvorbis libxext libxfixes"
do_install:append() {
    # remove bin
    rm -rf ${D}/usr/bin
}
