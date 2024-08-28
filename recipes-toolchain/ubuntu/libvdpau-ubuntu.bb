require libvdpau-ubuntu.inc
inherit upkg_base

LICENSE = "MIT"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "virtual/libx11 libxext xorgproto"
