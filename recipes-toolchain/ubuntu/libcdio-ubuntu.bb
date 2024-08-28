require libcdio-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-3.0 & GPL-2+ with autoconf-macro exception & GFDL-1.2"

# the information of ubuntu package(s)

# other configs to feed compilation

# close QA for ffmpeg stage2 depends
do_package_qa[noexec]= "1"