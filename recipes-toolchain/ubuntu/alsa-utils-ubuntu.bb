require alsa-utils-ubuntu.inc
inherit upkg_base

LICENSE = "GPL-2.0 & LGPL-2.0+"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "libtool-cross virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc alsa-lib ncurses libsamplerate0 udev"
PROVIDES += "alsa-utils"
INSANE_SKIP:${PN} += "installed-vs-shipped"

PROVIDES += " \
alsa-utils-alsabat    \
alsa-utils-alsatplg   \
alsa-utils-aplay      \
alsa-utils-amixer     \
alsa-utils-alsamixer  \
alsa-utils-speakertest\
alsa-utils-midi       \
alsa-utils-aconnect   \
alsa-utils-aseqnet    \
alsa-utils-iecset     \
alsa-utils-alsactl    \
alsa-utils-aseqdump   \
alsa-utils-alsaloop   \
alsa-utils-alsaucm    \
"

RPROVIDES:alsa-utils += " \
alsa-utils-alsabat    \
alsa-utils-alsatplg   \
alsa-utils-aplay      \
alsa-utils-amixer     \
alsa-utils-alsamixer  \
alsa-utils-speakertest\
alsa-utils-midi       \
alsa-utils-aconnect   \
alsa-utils-aseqnet    \
alsa-utils-iecset     \
alsa-utils-alsactl    \
alsa-utils-aseqdump   \
alsa-utils-alsaloop   \
alsa-utils-alsaucm    \
alsa-utils-scripts \
"
