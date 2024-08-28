require libxkbcommon-ubuntu.inc
inherit upkg_base

LICENSE = "MIT-style"

# the information of ubuntu package(s)




# other configs to feed compilation
PROVIDES += "libxkbcommon "
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc util-macros  wayland wayland-protocols libxcb"
