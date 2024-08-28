UBUNTU_PACKAGE_LIST = "libcdio"
LICENSE_libcdio++-dev = "GPL-3.0 & GPL-2+ with autoconf-macro exception & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcdio/libcdio++-dev_2.1.0-3build1_arm64.deb;name=libcdio++-dev"
SRC_URI[libcdio++-dev.md5sum] = "bced10b5229be07c6ce6ca828c9f505f"

LICENSE_libcdio++1 = "GPL-3.0 & GPL-2+ with autoconf-macro exception & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcdio/libcdio++1_2.1.0-3build1_arm64.deb;name=libcdio++1"
SRC_URI[libcdio++1.md5sum] = "499285f1cae1d733ca38e34514d5eebc"

LICENSE_libcdio-dev = "GPL-3.0 & GPL-2+ with autoconf-macro exception & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcdio/libcdio-dev_2.1.0-3build1_arm64.deb;name=libcdio-dev"
SRC_URI[libcdio-dev.md5sum] = "1fbdf62b2d71c2ddab78210b470094a9"

LICENSE_libcdio-utils = "GPL-3.0 & GPL-2+ with autoconf-macro exception & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libc/libcdio/libcdio-utils_2.1.0-3build1_arm64.deb;name=libcdio-utils"
SRC_URI[libcdio-utils.md5sum] = "a3cbe922df19d589da5c56a9e523fbb5"

LICENSE_libcdio19 = "GPL-3.0 & GPL-2+ with autoconf-macro exception & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcdio/libcdio19_2.1.0-3build1_arm64.deb;name=libcdio19"
SRC_URI[libcdio19.md5sum] = "a01d70216848ab9b9f86b32ddbc8b17c"

LICENSE_libiso9660++-dev = "GPL-3.0 & GPL-2+ with autoconf-macro exception & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcdio/libiso9660++-dev_2.1.0-3build1_arm64.deb;name=libiso9660++-dev"
SRC_URI[libiso9660++-dev.md5sum] = "5b1a11bdea9ddf006c80412804e6ab90"

LICENSE_libiso9660++0 = "GPL-3.0 & GPL-2+ with autoconf-macro exception & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcdio/libiso9660++0_2.1.0-3build1_arm64.deb;name=libiso9660++0"
SRC_URI[libiso9660++0.md5sum] = "cf6478064104ec728f896e2be4357234"

LICENSE_libiso9660-11 = "GPL-3.0 & GPL-2+ with autoconf-macro exception & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcdio/libiso9660-11_2.1.0-3build1_arm64.deb;name=libiso9660-11"
SRC_URI[libiso9660-11.md5sum] = "e23997d5fa1129bba720e74e4534f78b"

LICENSE_libiso9660-dev = "GPL-3.0 & GPL-2+ with autoconf-macro exception & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libc/libcdio/libiso9660-dev_2.1.0-3build1_arm64.deb;name=libiso9660-dev"
SRC_URI[libiso9660-dev.md5sum] = "04b7c916f760e8cb179fcb37fb3011be"

LICENSE_libudf-dev = "GPL-3.0 & GPL-2+ with autoconf-macro exception & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcdio/libudf-dev_2.1.0-3build1_arm64.deb;name=libudf-dev"
SRC_URI[libudf-dev.md5sum] = "f91c266d2a7deec314ae5feddd249066"

LICENSE_libudf0 = "GPL-3.0 & GPL-2+ with autoconf-macro exception & GFDL-1.2"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libc/libcdio/libudf0_2.1.0-3build1_arm64.deb;name=libudf0"
SRC_URI[libudf0.md5sum] = "d03abe52bf20af9c5699c25bfd220ef1"


PKG:${UPN} = "libudf0"
