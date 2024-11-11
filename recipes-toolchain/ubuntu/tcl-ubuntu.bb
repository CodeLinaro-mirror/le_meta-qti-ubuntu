require tcl-ubuntu.inc
inherit upkg_base

LICENSE = "TCL | TK & BSD-4-Clause"

# the information of ubuntu package(s)


# other configs to feed compilation
DEPENDS += "zlib"

# set package_qa noexec due to -dev package tcl-dev contains non-symlink .so '/usr/lib/aarch64-linux-gnu/libtcl8.6.so' [dev-elf]
do_package_qa[noexec] = "1"