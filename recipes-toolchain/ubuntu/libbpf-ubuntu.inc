UBUNTU_PACKAGE_LIST = "libbpf"
LICENSE_libbpf-dev = "LGPL-2.1 | BSD-2-Clause & GPL-2.0+ & GPL-2 with Linux-syscall-note exception"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libb/libbpf/libbpf-dev_0.5.0-1_arm64.deb;name=libbpf-dev"
SRC_URI[libbpf-dev.md5sum] = "3276463a29dd1c1cdcc281adf7e94ade"

LICENSE_libbpf0 = "LGPL-2.1 | BSD-2-Clause & GPL-2.0+ & GPL-2 with Linux-syscall-note exception"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libb/libbpf/libbpf0_0.5.0-1_arm64.deb;name=libbpf0"
SRC_URI[libbpf0.md5sum] = "3ca263edba176540b0ff227d8b3407b4"


PKG:${UPN} = "libbpf0"
