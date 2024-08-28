require libvidstab-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2.0+"

# the information of ubuntu package(s)

# other configs to feed compilation
# close QA for ffmpeg stage2 depends
do_package_qa[noexec]= "1"