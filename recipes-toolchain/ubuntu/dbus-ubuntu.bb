require dbus-ubuntu.inc
LICENSE = "GPL-2.0+ | AFL-2.1"
inherit upkg_base

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc expat virtual/libintl base-files shadow-sysroot shadow base-passwd libselinux systemd"
