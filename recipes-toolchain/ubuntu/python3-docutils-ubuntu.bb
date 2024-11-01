require python3-docutils-ubuntu.inc
inherit upkg_base

LICENSE = "PD & LGPL-2.1+ & BSD-2-Clause & BSD-3-Clause & PSF"


DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  python3  python3"
# QA issues check /usr/bin/python mssing,but sdk need /usr/bin/python3-docutils for pkg install
do_package_qa[noexec] = "1"
