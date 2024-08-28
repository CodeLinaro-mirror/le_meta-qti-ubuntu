require libdc1394-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+ & GPL-2.0+"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS +="libusb1 libraw1394 libsdl libxv virtual/libx11 virtual/egl"
# remove for osg review
#DEPENDS +="libglu"