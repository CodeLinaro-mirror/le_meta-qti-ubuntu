require python3-numpy-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc python3"
PROVIDES += "python3-numpy "
# QA issues check /usr/bin/python missing,but sdk need /usr/bin/python3-numpy for pkg install
do_package_qa[noexec] = "1"