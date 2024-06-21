require googletest-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause & Apache-2.0"

# the information of ubuntu package(s)
# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc "
PROVIDES += "googletest  gmock gtest"
FILES:${UPN} = "/usr/*"