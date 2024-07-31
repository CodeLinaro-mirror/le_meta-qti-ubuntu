require python3-lark-parser-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & MPL-2.0 & GPL-2+-with-bootloader-exception"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  python3  python3"
PROVIDES += "python3-lark "
FILES:${UPN}:append = " /usr/lib/* "
