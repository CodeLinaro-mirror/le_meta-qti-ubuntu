require zbar-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1 & BSD"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc openjpeg2 python3 v4l-utils libv4l gtk+3 gdk-pixbuf dbus"
PROVIDES += "zbar "
# QA open for QT5 depends
do_package_qa[noexec] = "1"
