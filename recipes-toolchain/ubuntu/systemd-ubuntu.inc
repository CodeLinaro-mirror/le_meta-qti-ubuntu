
UBUNTU_PACKAGE_LIST = "libsystemd0 libsystemd-dev libudev-dev systemd  udev libudev1 systemd-sysv"
LICENSE_libsystemd0 = "LGPL-2.1+ & CCO-1.0 & GPL-2.0+ & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/systemd/libsystemd0_249.11-0ubuntu3_arm64.deb;name=libsystemd0'
SRC_URI[libsystemd0.md5sum] = "7ed091e91a100bbfa9d99a7344dbf470"

LICENSE_libsystemd-dev = "LGPL-2.1+ & CCO-1.0 & GPL-2.0-with-Linux-syscall-note-exception & GPL-2.0+ & MIT"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/systemd/libsystemd-dev_249.11-0ubuntu3_arm64.deb;name=libsystemd-dev'
SRC_URI[libsystemd-dev.md5sum] = "5cd5cdfe06030d0c7fa2c1ddd1697025"

LICENSE_libudev-dev = "LGPL-2.1+ & CCO-1.0 & GPL-2.0+ & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/systemd/libudev-dev_249.11-0ubuntu3_arm64.deb;name=libudev-dev'
SRC_URI[libudev-dev.md5sum] = "f673946309bb4dad283cb17724f32bc1"

LICENSE_systemd = "LGPL-2.1+ & CCO-1.0 & GPL-2.0+ & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/systemd/systemd_249.11-0ubuntu3_arm64.deb;name=systemd'
SRC_URI[systemd.md5sum] = "49ed9973f6095f0953c02db7c28daa96"

LICENSE_udev = "LGPL-2.1+ & CCO-1.0 & GPL-2.0+ & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/systemd/udev_249.11-0ubuntu3_arm64.deb;name=udev'
SRC_URI[udev.md5sum] = "be712433c62db144e5756fd3745366b4"

LICENSE_libudev1 = "LGPL-2.1+ & CCO-1.0 & GPL-2.0+ & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/systemd/libudev1_249.11-0ubuntu3_arm64.deb;name=libudev1'
SRC_URI[libudev1.md5sum] = "1beaddc048303f5999d996fa8123a77e"

LICENSE_systemd-sysv = "LGPL-2.1+ & CCO-1.0 & GPL-2.0+ & GPL-2.0-with-Linux-syscall-note-exception & MIT & PD"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/s/systemd/systemd-sysv_249.11-0ubuntu3_arm64.deb;name=systemd-sysv'
SRC_URI[systemd-sysv.md5sum] = "b5a7e9206f54c67fdf35f14e786ac11e"

PKG:${UPN} = "libsystemd0"
