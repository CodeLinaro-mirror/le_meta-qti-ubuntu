require  update-alternatives/nsync.inc

OECMAKE_C_COMPILER:aarch64 = "/usr/bin/${TARGET_ARCH}-linux-gnu-gcc"
OECMAKE_CXX_COMPILER:aarch64 = "/usr/bin/${TARGET_ARCH}-linux-gnu-g++"
TARGET_CFLAGS += "-I${STAGING_INCDIR}/c++"
TARGET_LDFLAGS:aarch64 += "-L${STAGING_LIBDIR}/${TARGET_ARCH}-linux-gnu"
