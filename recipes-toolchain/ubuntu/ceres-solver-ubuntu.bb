require ceres-solver-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause & Expat & Apache-2"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc libeigen glog suitesparse-cxsparse lapack suitesparse-config suitesparse-amd suitesparse-camd suitesparse-colamd suitesparse-ccolamd suitesparse-cholmod suitesparse-metis suitesparse-spqr"
PROVIDES += "ceres-solver "
