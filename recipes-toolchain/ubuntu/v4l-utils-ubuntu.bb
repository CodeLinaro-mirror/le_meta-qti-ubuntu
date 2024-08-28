require v4l-utils-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2 & LGPL-2.1+"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc jpeg elfutils libbpf\
            ${@bb.utils.contains('DISTRO_FEATURES', 'x11', 'virtual/libx11', '', d)} \
            ${@bb.utils.contains('DISTRO_FEATURES', 'systemd', 'systemd', '', d)} \
"
PROVIDES += "media-ctl ir-keytable rc-keymaps libv4l libv4l-dev"
FILES:${UPN}:remove = " /usr/bin/ /usr/bin/* "