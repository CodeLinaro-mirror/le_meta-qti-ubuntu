require gstreamer1.0-plugins-ugly-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0+ & GPL-2.0+"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gstreamer1.0 gstreamer1.0-plugins-base  liba52 mpeg2dec orc"
PROVIDES += "gstreamer1.0-plugins-ugly "
