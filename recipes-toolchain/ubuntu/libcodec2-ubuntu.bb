require libcodec2-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1 & BSD-3-Clause"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS +="python3 libcutils libui liblog libion libdmabufheap gbm libutils"
PROVIDES += "libcodec2"
