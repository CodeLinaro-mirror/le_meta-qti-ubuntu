inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.0-only & GPL-2.0-only & MIT-Style"
LICENSE:e2fsprogs = "GPL-2.0-only"
LICENSE:ss-dev = "MIT-Style"
LICENSE:libext2fs2 = "LGPL-2.0-only"
LICENSE:libext2fs-dev = "LGPL-2.0-only"
LICENSE:libss2 = "MIT-Style"
LICENSE:libcom-err2 = "GPL-2.0-only"
LICENSE:e2fslibs-dev = "GPL-2.0-only"
LICENSE:e2fslibs = "GPL-2.0-only"
LICENSE:e2fsck-static = "GPL-2.0-only"
LICENSE:comerr-dev = "GPL-2.0-only"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "comerr-dev e2fsck-static e2fslibs e2fslibs-dev libcom-err2 libss2 libext2fs-dev libext2fs2 ss-dev e2fsprogs"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " e2fsprogs libcom-err2"

# other configs to feed compilation
PKG:${UPN} = "e2fsprogs"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc util-linux attr"
PROVIDES += "e2fsprogs e2fsprogs-dumpe2fs e2fsprogs-tune2fs"
PACKAGES += "e2fsprogs-dumpe2fs e2fsprogs-tune2fs"
ALLOW_EMPTY:e2fsprogs-dumpe2fs = "1"
ALLOW_EMPTY:e2fsprogs-tune2fs = "1"

