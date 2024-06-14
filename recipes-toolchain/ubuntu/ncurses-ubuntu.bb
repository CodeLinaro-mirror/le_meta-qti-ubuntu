require ncurses-ubuntu.inc
LICENSE = "MIT-Style & BSD-3-Clause"

inherit upkg_base

# the information of ubuntu package(s)


# other configs to feed compilation
PACKAGES += "curses nativesdk-curses"
RPROVIDES:${UPN} += "curses nativesdk-curses"
DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc virtual/update-alternatives"
