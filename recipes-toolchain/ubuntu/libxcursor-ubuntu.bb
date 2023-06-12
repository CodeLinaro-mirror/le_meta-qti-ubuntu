require libxcursor-ubuntu.inc
inherit upkg_base

LICENSE = "MIT-Style"

# the information of ubuntu package(s)


# other configs to feed compilation

DEPENDS += "libx11 libxfixes libxrender xorgproto"
