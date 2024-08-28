require jack-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & PD & Expat & BSD-3-clause"

# the information of ubuntu package(s)
DEPENDS += "libsamplerate0 libsndfile1 readline"
# close QA for ffmpeg stage2 depends
do_package_qa[noexec]= "1"