require libiec61850-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+"

# the information of ubuntu package(s)

# other configs to feed compilation
# close QA for ffmpeg stage2 depends
do_package_qa[noexec]= "1"