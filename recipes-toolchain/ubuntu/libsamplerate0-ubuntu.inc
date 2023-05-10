
UBUNTU_PACKAGE_LIST = "libsamplerate0 libsamplerate0-dev"
LICENSE_libsamplerate0 = "BSD-2-clause & GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsamplerate/libsamplerate0_0.2.2-1build1_arm64.deb;name=libsamplerate0'
SRC_URI[libsamplerate0.md5sum] = "8f1afe8fbadd9649ad7a100d6878c3a1"

LICENSE_libsamplerate0-dev = "BSD-2-clause & GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libs/libsamplerate/libsamplerate0-dev_0.2.2-1build1_arm64.deb;name=libsamplerate0-dev'
SRC_URI[libsamplerate0-dev.md5sum] = "0e12aa273a21ed91347abe4dbd1b91c6"

PKG:${UPN} = "libsamplerate0"
