require sphinxbase-ubuntu.inc
inherit upkg_base

LICENSE = "BSD-2-Clause & BSD-3-Clause"

# the information of ubuntu package(s)

# other configs to feed compilation
# close QA for ffmpeg stage2 depends
do_package_qa[noexec]= "1"