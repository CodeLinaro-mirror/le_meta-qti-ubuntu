require armadillo-ubuntu.inc
inherit upkg_base

LICENSE = "Apache-2.0"

# the information of ubuntu package(s)


# other configs to feed compilation

DEPENDS += "lapack arpack superlu openblas"
