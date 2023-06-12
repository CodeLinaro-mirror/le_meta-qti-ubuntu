require gstreamer1.0-rtsp-server-ubuntu.inc
LICENSE = "LGPL-2.0+"

inherit upkg_base

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gstreamer1.0 iso-codes util-linux zlib gobject-introspection virtual/egl virtual/libgles2 jpeg libogg orc pango libpng libtheora libvorbis wayland wayland-protocols libdrm"
