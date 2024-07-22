require ffmpeg-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"

# other configs to feed compilation
PKG:${UPN} = "ffmpeg"

DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc bzip2 libtheora libogg"
PROVIDES += "ffmpeg libav libpostproc libavfilter libswscale libavcodec libavdevice libavformat libavutil libpostproc"
do_package_qa[noexec]= "1"