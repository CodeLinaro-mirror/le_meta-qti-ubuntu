require libxrender-ubuntu.inc
inherit upkg_base

LICENSE = "MIT"

# the information of ubuntu package(s)


# other configs to feed compilation

DEPENDS += "libx11 xorgproto"
