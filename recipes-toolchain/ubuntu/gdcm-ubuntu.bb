require gdcm-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-clause-alike-CREATIS"

# the information of ubuntu package(s)

# other configs to feed compilation

DEPENDS += "charls expat libgcc json-c openjpeg2 socket++ openssl zlib util-linux "
# close QA for vtk7 dependecny not work
do_package_qa[noexec] = "1"
