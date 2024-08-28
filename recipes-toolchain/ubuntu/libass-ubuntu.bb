require libass-ubuntu.inc
inherit upkg_base

LICENSE = "ISC & GPL-2.0+"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "enca fontconfig freetype libpng fribidi"
# close QA for ffmpeg stage2 depends
do_package_qa[noexec]= "1"