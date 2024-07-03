require libhdf4-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-5-Clause  & NetCDF"

# the information of ubuntu package(s)

# other configs to feed compilation

DEPENDS += "libaec libjpeg-turbo libtirpc zlib"
