require cppunit-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-3-Clause"

# other configs to feed compilation
PKG:${UPN} = "libcppunit-1.15-0"

PROVIDES += "cppunit"
