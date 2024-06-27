inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.1-or-later & CCO-1.0 & GPL-2.0-or-later & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"
LICENSE:libudev1 = "LGPL-2.1-or-later & CCO-1.0 & GPL-2.0-or-later & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"
LICENSE:udev = "LGPL-2.1-or-later & CCO-1.0 & GPL-2.0-or-later & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"
LICENSE:libsystemd0 = "LGPL-2.1-or-later & CCO-1.0 & GPL-2.0-or-later & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"
LICENSE:systemd = "LGPL-2.1-or-later & CCO-1.0 & GPL-2.0-or-later & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"
LICENSE:libudev-dev = "LGPL-2.1-or-later & CCO-1.0 & GPL-2.0-or-later & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"
LICENSE:libsystemd-dev = "LGPL-2.1-or-later & CCO-1.0 & GPL-2.0-with-Linux-syscall-note-exception & GPL-2.0-or-later & MIT"
LICENSE:systemd-sysv = "LGPL-2.1-or-later & CCO-1.0 & GPL-2.0-or-later & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libsystemd-dev libudev-dev systemd libsystemd0 udev libudev1 systemd-sysv"
# install in ubuntu-base to use some directory there.
# QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " systemd libsystemd0 udev libudev1"

# other configs to feed compilation
ALLOW_EMPTY:libudev = "1"

DEPENDS += "pkgconfig-native virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gettext-minimal-native intltool-native gperf-native libcap util-linux perl-native base-files shadow-native shadow-sysroot shadow base-passwd python3-native  meson-native ninja-native bash-completion acl audit kmod libselinux xz virtual/update-alternatives systemd-systemctl-native"
DEPENDS += "    libtool-cross      gmp lz4"

#dependency for ubuntu
DEPENDS += "libgcrypt20 "

PROVIDES += " udev libudev libsystemd0 libudev-dev libsystemd-dev"


#libudev to libudev-dev

PACKAGES += "libudev"
RPROVIDES:libudev = "libudev"
PKG:libudev = "libudev1"
