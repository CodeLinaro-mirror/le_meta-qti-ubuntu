require libva-ubuntu.inc
inherit upkg_base

LICENSE = "MIT"

# the information of ubuntu package(s)

# other configs to feed compilatio
DEPENDS = "libdrm"
# close QA for ffmpeg stage2 depends
do_package_qa[noexec]= "1"