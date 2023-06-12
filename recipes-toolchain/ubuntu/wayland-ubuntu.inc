
UBUNTU_PACKAGE_LIST = "libwayland-bin libwayland-dev libwayland-cursor0 libwayland-server0 libwayland-client0 libwayland-egl1"
LICENSE_libwayland-bin = "X11"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/w/wayland/libwayland-bin_1.20.0-1_arm64.deb;name=libwayland-bin'
SRC_URI[libwayland-bin.md5sum] = "20c557ceea325b1d83f1c3c5a2ca7a6a"

LICENSE_libwayland-dev = "X11"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/w/wayland/libwayland-dev_1.20.0-1_arm64.deb;name=libwayland-dev'
SRC_URI[libwayland-dev.md5sum] = "f7395ca02e79f62146b3614570cf1440"

LICENSE_libwayland-cursor0 = "X11"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/w/wayland/libwayland-cursor0_1.20.0-1_arm64.deb;name=libwayland-cursor0'
SRC_URI[libwayland-cursor0.md5sum] = "c0cea43b89100e2aab1b1b63df016023"

LICENSE_libwayland-server0 = "X11"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/w/wayland/libwayland-server0_1.20.0-1_arm64.deb;name=libwayland-server0'
SRC_URI[libwayland-server0.md5sum] = "965edd21fe3473312aef97e65192cee0"

LICENSE_libwayland-client0 = "X11"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/w/wayland/libwayland-client0_1.20.0-1_arm64.deb;name=libwayland-client0'
SRC_URI[libwayland-client0.md5sum] = "5e3beba2c6e664240bb214a9b24bb435"

LICENSE_libwayland-egl1 = "X11"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/w/wayland/libwayland-egl1_1.20.0-1_arm64.deb;name=libwayland-egl1'
SRC_URI[libwayland-egl1.md5sum] = "e5ebfc179af8a0b0af9a1edffab0c6a4"

PKG:${UPN} = "libwayland-bin"
