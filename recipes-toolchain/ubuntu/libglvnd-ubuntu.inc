SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libglvnd-dev_1.4.0-1_arm64.deb;name=libglvnd-dev"
SRC_URI[libglvnd-dev.md5sum] = "eae62dbeb24b8771fe735911860d4412"
LICENSE_libglvnd-dev = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libglvnd-core-dev_1.4.0-1_arm64.deb;name=libglvnd-core-dev"
SRC_URI[libglvnd-core-dev.md5sum] = "740cbb5e40926c72e3ccf955ddef0c22"
LICENSE_libglvnd-core-dev = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libglvnd0_1.4.0-1_arm64.deb;name=libglvnd0"
SRC_URI[libglvnd0.md5sum] = "7945812f0da4ad727d051d764a8a427f"
LICENSE_libglvnd0 = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

# SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libegl1_1.4.0-1_arm64.deb;name=libegl1"
# SRC_URI[libegl1.md5sum] = "a213d5ba222ee074dbe03ac75a307997"
# LICENSE_libegl1 = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

# SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libegl-dev_1.4.0-1_arm64.deb;name=libegl-dev"
# SRC_URI[libegl-dev.md5sum] = "88444cb04c64ade2700f952220b9f96b"
# LICENSE_libegl-dev = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libgles1_1.4.0-1_arm64.deb;name=libgles1"
SRC_URI[libgles1.md5sum] = "3d8a431dc97bb3bc2350837a731f8f5c"
LICENSE_libgles1 = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libgles2_1.4.0-1_arm64.deb;name=libgles2"
SRC_URI[libgles2.md5sum] = "d5f2d47fb4fc929acddafdaf0bdfd5bc"
LICENSE_libgles2 = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libgles-dev_1.4.0-1_arm64.deb;name=libgles-dev"
SRC_URI[libgles-dev.md5sum] = "b6733516c91147a227bf50c44af3a1d8"
LICENSE_libgles-dev = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libgl-dev_1.4.0-1_arm64.deb;name=libgl-dev"
SRC_URI[libgl-dev.md5sum] = "d076339e0659438acfb5af4ca4a70e85"
LICENSE_libgl-dev = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libglx0_1.4.0-1_arm64.deb;name=libglx0"
SRC_URI[libglx0.md5sum] = "2fc954135c7e101fc43c79a2dffd6629"
LICENSE_libglx0 = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libglx-dev_1.4.0-1_arm64.deb;name=libglx-dev"
SRC_URI[libglx-dev.md5sum] = "53967a47331b42fce122d71a93db06df"
LICENSE_libglx-dev = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libopengl0_1.4.0-1_arm64.deb;name=libopengl0"
SRC_URI[libopengl0.md5sum] = "0a2ecbbd3fa2ab55d14ddda6facaec90"
LICENSE_libopengl0 = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libopengl-dev_1.4.0-1_arm64.deb;name=libopengl-dev"
SRC_URI[libopengl-dev.md5sum] = "e6e5372e84f0a0092e6e110567d9de84"
LICENSE_libopengl-dev = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libg/libglvnd/libgl1_1.4.0-1_arm64.deb;name=libgl1"
SRC_URI[libgl1.md5sum] = "bbf6b52040de5909672e2e153a96f098"
LICENSE_libgl1 = "MIT & Apache-2.0 & PD & GPL-3.0+ & BSD-1-Clause"

PKG:${UPN} = "libgl1"
