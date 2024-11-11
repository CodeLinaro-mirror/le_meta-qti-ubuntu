require twolame-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0+"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "libsndfile1"
