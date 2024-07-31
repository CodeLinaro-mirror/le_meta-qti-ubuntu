require ffmpeg-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"

# other configs to feed compilation
PKG:${UPN} = "ffmpeg"

DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc bzip2 libtheora libogg \
libsdl2 libvpx snappy libcodec2 x264 libva libcdio-paranoia libcdio pulseaudio libraw1394 libavc1394 libiec61850 jack readline libdrm \
openal-soft libxv ocl-icd libass enca zeromq libopenmpt srt libvdpau fftw libbpf zvbi libopus shine twolame xvidcore sndio \
pocketsphinx sphinxbase libbs2b lilv rubberband  libvidstab  game-music-emu chromaprint libbluray librabbitmq \
libsoxr xz zlib libwebp dav1d librsvg glib-2.0 cairo aom lame openjpeg2 speex libvorbis x265 pulseaudio libxcb libx11 libxext \
fribidi fontconfig freetype libssh gnutls libxml2 libcaca libdc1394 mpg123 libudfread libsodium libpgm \
"
# remove for osg review
#DEPENDS += "libgsm norm flite zimg libmysofa libglu imlib2"

PROVIDES += "ffmpeg libav libpostproc libavfilter libswscale libavcodec libavdevice libavformat libavutil libpostproc"
# close QA for ffmpeg stage 2 recipes
do_package_qa[noexec] = "1"