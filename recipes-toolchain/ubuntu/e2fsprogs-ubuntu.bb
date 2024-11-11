require e2fsprogs-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2.0 & GPL-2.0 & MIT-Style"

# other configs to feed compilation
PACKAGES += "e2fsprogs-e2fsck e2fsprogs-mke2fs e2fsprogs-resize2fs e2fsprogs-tune2fs"
RPROVIDES:e2fsprogs:append = "e2fsprogs-e2fsck e2fsprogs-mke2fs e2fsprogs-resize2fs e2fsprogs-tune2fs"
PKG:${UPN} = "e2fsprogs"

DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc util-linux attr bash"
PROVIDES += "e2fsprogs "
FILES:${UPN} += "${base_libdir}/systemd/ ${base_libdir}/systemd/system/"
RDEPENDS:${UPN} += "bash"
