require libinput-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2 & Expat"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libevdev udev mtdev libwacom"
PROVIDES += "libinput libinput-bin "
RPROVIDES:libinput += "libinput-bin"
