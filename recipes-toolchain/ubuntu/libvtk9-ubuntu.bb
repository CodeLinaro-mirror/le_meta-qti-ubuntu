require libvtk9-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause"

# the information of ubuntu package(s)

# other configs to feed compilation
do_package_qa[noexec]= "1"