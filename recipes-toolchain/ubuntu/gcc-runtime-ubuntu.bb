require gcc-runtime-ubuntu.inc
inherit upkg_base

LICENSE = "LGPL-2+ & GPL-3.0-with-GCC-exception-3.1 & BSD-3-Clause & MIT"

# the information of ubuntu package(s)

# other configs to feed compilation
DEPENDS += "   virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-g++ libgcc virtual/libc"
PROVIDES += "libgfortran gcc-runtime virtual/aarch64-linux-gnu-compilerlibs libstdc++ libstdc++-dev"
RPROVIDES:{UPN} = "libstdc++ libstdc++-dev"
DEPENDS:remove = "${BASEDEPENDS}"

PKG:libstdc++ = "libstdc++6"

do_install:append(){
#	cp -rf ${D}/usr/lib/gcc/aarch64-linux-gnu/10/* ${D}/usr/lib/
#	cp -rf ${D}${includedir}/c++/10/* ${D}${includedir}/c++/
#	cp -rf -H ${D}/usr/${UBUN_TARGET_SYS}/lib/* ${D}${libdir}/${UBUN_TARGET_SYS}
#	cp -rf -H ${D}/usr/${UBUN_TARGET_SYS}/lib/*.o ${D}${base_libdir}
#	cp -rf -H ${D}${libdir}/${UBUN_TARGET_SYS}/*.o ${D}${base_libdir}
#	cp -rf -H ${D}/deb/usr/aarch64-linux-gnu/include/* ${D}${includedir}
#	cp -rf -H ${D}${includedir}/c++/10/* ${D}${includedir}/c++/
#	cp -rf -H ${D}${includedir}/c++/aarch64-linux-gnu/bits/* ${D}${includedir}/c++/bits

}
FILES:libstdc++ = "${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libstdc++*"
FILES:libgomp = "${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libgomp*"

PACKAGES += "\
            libstdc++ \
            libstdc++-precompile-dev \
            libstdc++-dev \
            libstdc++-staticdev \
            libg2c \
            libg2c-dev \
            libssp \
            libssp-dev \
            libssp-staticdev \
            libmudflap \
            libmudflap-dev \
            libmudflap-staticdev \
            libquadmath \
            libquadmath-dev \
            libquadmath-staticdev \
            libgomp \
            libgomp-dev \
            libgomp-staticdev \
            libatomic \
            libatomic-dev \
            libatomic-staticdev \
            libitm \
            libitm-dev \
            libitm-staticdev \
            "

#  gcc-sanitizers
PACKAGES += " \
            gcc-sanitizers gcc-sanitizers-dev \
            libasan libubsan liblsan libtsan \
            libasan-dev libubsan-dev liblsan-dev libtsan-dev \
            libasan-staticdev libubsan-staticdev liblsan-staticdev libtsan-staticdev \
            "

ALLOW_EMPTY:libatomic = "1"
ALLOW_EMPTY:libatomic-dev = "1"
ALLOW_EMPTY:libstdc++ = "1"
ALLOW_EMPTY:libstdc++-dev = "1"

RDEPENDS:${UPN} += " glibc "