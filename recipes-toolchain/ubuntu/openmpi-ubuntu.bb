require openmpi-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause-Open-MPI & LGPL-2.1+ & LGPL-2.0+ & Apache-2.0"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += ""
PROVIDES += "libmpi"

# nobody but only boost use it , close QA first , will open it
do_package_qa[noexec] = "1"