require libgcc-ubuntu.inc
LICENSE = "GPL-3.0-with-GCC-exception-3.1"

inherit upkg_base

# the information of ubuntu package(s)


# other configs to feed compilation
FILES:${UPN} += "${exec_prefix}/${UBUNTU_TARGET_ARCH} ${libdir}/gcc-cross/*"

PROVIDES += "libgcc-initial virtual/${TARGET_PREFIX}gcc  virtual/${TARGET_PREFIX}g++ virtual/${TARGET_PREFIX}gcc-initial"
DEPENDS += " virtual/libc "
DEPENDS:remove = "libtool virtual/aarch64-linux-gnu-compilerlibs virtual/${TARGET_PREFIX}gcc  virtual/${TARGET_PREFIX}g++ virtual/${TARGET_PREFIX}gcc-initial"