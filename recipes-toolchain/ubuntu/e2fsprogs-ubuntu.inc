
UBUNTU_PACKAGE_LIST = "comerr-dev e2fsck-static libcom-err2 libss2 libext2fs-dev libext2fs2 ss-dev e2fsprogs"
LICENSE_comerr-dev = " GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/e/e2fsprogs/comerr-dev_2.1-1.46.5-2ubuntu1_arm64.deb;name=comerr-dev'
SRC_URI[comerr-dev.md5sum] = "1e6e01b09400f996bb8918c9a7bddbfe"

LICENSE_e2fsck-static = " GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/e/e2fsprogs/e2fsck-static_1.46.5-2ubuntu1_arm64.deb;name=e2fsck-static'
SRC_URI[e2fsck-static.md5sum] = "a7989932cfbded4e31111bcaba68d460"

LICENSE_libcom-err2 = " GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/e/e2fsprogs/libcom-err2_1.46.5-2ubuntu1_arm64.deb;name=libcom-err2'
SRC_URI[libcom-err2.md5sum] = "57f2b72b11df3bc420a8429f7e6a2e6d"

LICENSE_libss2 = " MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/e/e2fsprogs/libss2_1.46.5-2ubuntu1_arm64.deb;name=libss2'
SRC_URI[libss2.md5sum] = "377c1dcaa645a3eb457daf048dd67895"

LICENSE_libext2fs-dev = " LGPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/e/e2fsprogs/libext2fs-dev_1.46.5-2ubuntu1_arm64.deb;name=libext2fs-dev'
SRC_URI[libext2fs-dev.md5sum] = "0408b66318954965fb065b35a8a6ce68"

LICENSE_libext2fs2 = " LGPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/e/e2fsprogs/libext2fs2_1.46.5-2ubuntu1_arm64.deb;name=libext2fs2'
SRC_URI[libext2fs2.md5sum] = "f24439336f2843fbb8219ac3232dded8"

LICENSE_ss-dev = " MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/e/e2fsprogs/ss-dev_2.0-1.46.5-2ubuntu1_arm64.deb;name=ss-dev'
SRC_URI[ss-dev.md5sum] = "090ac7ff84148560d642a81016234e1c"

LICENSE_e2fsprogs = " GPL-2.0"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/e/e2fsprogs/e2fsprogs_1.46.5-2ubuntu1_arm64.deb;name=e2fsprogs'
SRC_URI[e2fsprogs.md5sum] = "c80111b29c82132be01982502658eeb6"

PKG:${UPN} = "comerr-dev"
