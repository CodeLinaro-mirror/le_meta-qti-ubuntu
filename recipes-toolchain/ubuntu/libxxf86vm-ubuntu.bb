require libxxf86vm-ubuntu.inc
inherit upkg_base

LICENSE = "X11"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "libxext xorgproto"