require zeromq-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-3.0+ with special exception granted by copyright holders"

# the information of ubuntu package(s)

# other configs to feed compilation
# close QA for ffmpeg stage2 depends
do_package_qa[noexec]= "1"