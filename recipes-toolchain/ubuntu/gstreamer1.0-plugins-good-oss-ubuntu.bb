require gstreamer1.0-plugins-good-oss-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0+ & LGPL-2.1+ & MIT & GPL-2.0+ & BSD"

# the information of ubuntu package(s)



# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gstreamer1.0 gstreamer1.0-plugins-base libcap zlib orc  pulseaudio"
#PROVIDES += "gstreamer1.0-plugins-good"#
#PACKEGS += "gstreamer1.0-plugins-good"
#RPROVIDES += "gstreamer1.0-plugins-good"
#RPROVIDES:gstreamer1.0-plugins-good += "gstreamer1.0-plugins-good"
