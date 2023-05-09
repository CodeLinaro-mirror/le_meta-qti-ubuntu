require alsa-plugins-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.1+"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  alsa-lib pulseaudio libsamplerate0 speexdsp"
PROVIDES += "alsa-plugins libasound2-plugins"
RPROVIDES:libasound2-plugins += "libasound2-plugins"
