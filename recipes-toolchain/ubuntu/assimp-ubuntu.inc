 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/a/assimp/libassimp-dev_5.2.2~ds0-1_arm64.deb;name=libassimp-dev"
SRC_URI[libassimp-dev.md5sum] = "105ecdbd2a546c4e923e519879f38d81"
LICENSE_libassimp-dev = "BSD-3-clause & Expat & BSL-1 & Apache-2.0 & BSD-2-clause & GPL-3+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/a/assimp/libassimp5_5.2.2~ds0-1_arm64.deb;name=libassimp5"
SRC_URI[libassimp5.md5sum] = "54b3a4d7696595eb9835af2e3377dd34"
LICENSE_libassimp5 = "BSD-3-clause & Expat & BSL-1 & Apache-2.0 & BSD-2-clause & GPL-3+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/a/assimp/assimp-utils_5.2.2~ds0-1_arm64.deb;name=assimp-utils"
SRC_URI[assimp-utils.md5sum] = "ae13833d57001e1f5f752dfbc0256a64"
LICENSE_assimp-utils = "BSD-3-clause & Expat & BSL-1 & Apache-2.0 & BSD-2-clause & GPL-3+"

PKG:${UPN} = "assimp-utils"
