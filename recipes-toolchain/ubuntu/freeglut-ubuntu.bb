require freeglut-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & GPL-2.0+"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "libglvnd libx11 libxi libglvnd"
