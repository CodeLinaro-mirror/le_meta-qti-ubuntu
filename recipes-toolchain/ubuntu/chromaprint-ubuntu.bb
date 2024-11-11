require chromaprint-ubuntu.inc
inherit upkg_base

LICENSE = "MIT & BSD-3-Clause & LGPL-2.1+"

# the information of ubuntu package(s)

# other configs to feed compilation
# ffmpeg circle depends with chromaprint,chromaprint depends on libavcodec libavutil
do_package_qa[noexec]= "1"
do_install:append() {
    # remove bin
    rm -rf ${D}/usr/bin
}
