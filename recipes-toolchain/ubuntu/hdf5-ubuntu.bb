require hdf5-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-clause"

# the information of ubuntu package(s)


# other configs to feed compilation

DEPENDS += "mpich zlib libjpeg8-empty libaec openssl curl openmpi"
