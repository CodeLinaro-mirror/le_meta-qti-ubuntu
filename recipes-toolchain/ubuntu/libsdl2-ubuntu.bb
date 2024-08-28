require libsdl2-ubuntu.inc
inherit upkg_base

LICENSE = "Zlib"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  virtual/libgles2 virtual/egl pulseaudio wayland wayland-protocols libxkbcommon \
libx11 libxext libdrm virtual/libgbm libxcursor libxinerama libxfixes libxi libxrender libxrandr libxss libxxf86vm libdecor-0"

PROVIDES += "libsdl2 virtual/libsdl2"
# gbm provided by display
do_package_qa[noexec] = "1"