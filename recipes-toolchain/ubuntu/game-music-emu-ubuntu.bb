require game-music-emu-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+ & MIT"

# the information of ubuntu package(s)

# other configs to feed compilation
# close QA for ffmpeg stage2 depends
do_package_qa[noexec]= "1"