require glib-2.0-ubuntu.inc
LICENSE = "LGPL-2.0+ & MIT & GPL-2.0+"

inherit upkg_base

# the information of ubuntu package(s)


# other configs to feed compilation
PACKAGES += "${UPN}-codegen ${UPN}-utils"
#RPROVIDES:glib-2.0 += "glib-2.0"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc virtual/libintl virtual/libiconv libffi zlib bash-completion util-linux libselinux libpcre"
FILES:${UPN} = "/usr/*"