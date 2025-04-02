inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-only & LGPL-2.0-or-later"
LICENSE:alsa-utils = "GPL-2.0-only & LGPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "alsa-utils"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " alsa-utils"

# other configs to feed compilation
PKG:${UPN} = "alsa-utils"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc alsa-lib ncurses libsamplerate0 udev"
PROVIDES += "alsa-utils "
PV = "1.2.2"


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
