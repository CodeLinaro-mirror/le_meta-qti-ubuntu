require systemd-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+ & CCO-1.0 & GPL-2.0+ & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"

ALLOW_EMPTY_libudev = "1"

# the information of ubuntu package(s)



# other configs to feed compilation
DEPENDS += "pkgconfig-native virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gettext-minimal-native intltool-native gperf-native libcap util-linux perl-native base-files shadow-native shadow-sysroot shadow base-passwd python3-native  meson-native ninja-native bash-completion acl audit kmod libselinux xz virtual/update-alternatives systemd-systemctl-native zstd"
DEPENDS += "libtool-cross gmp lz4"

#dependency for ubuntu
DEPENDS += "libgcrypt20"

PROVIDES += "udev libudev libsystemd0 libudev-dev libsystemd-dev"


#libudev to libudev-dev

PACKAGES += "libudev"
RPROVIDES:libudev = "libudev"
PKG:libudev = "libudev1"
FILES:libudev += "/lib/systemd/* /lib/modprobe.d/* /lib/lsb/*"

# systemd will set noexec first
do_package_qa[noexec] = "1"