require glibc-ubuntu.inc
LICENSE = "EPL-1.0 & GPL-2.0+"

inherit upkg_base

# the information of ubuntu package(s)


# other configs to feed compilation
PACKAGES += "glibc-thread-db  libmemusage libsegfault ${UPN}-pcprofile apt ldconfig"
PROVIDES += "virtual/libc virtual/libintl virtual/libiconv ldconfig"
DEPENDS += "virtual/aarch64-linux-gnu-gcc linux-libc-headers libgcc"
# DEPENDS += "libgcc-initial"

FILES:${UPN} += "${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libc.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libc-*.so \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libcrypt*.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libcrypt-*.so \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libm*.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libm-*.so \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libmvec-*.so ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/ld*.so.* \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/ld-*.so \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libpthread*.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libpthread-*.so \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libresolv*.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libresolv-*.so \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/librt*.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/librt-*.so \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libutil*.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libutil-*.so \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libnss_files*.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libnss_files-*.so \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libnss_compat*.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libnss_compat-*.so \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libnss_dns*.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libnss_dns-*.so \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libdl*.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libdl-*.so \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libanl*.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libanl-*.so \
               ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libBrokenLocale*.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libBrokenLocale-*.so\
               "

FILES:libsegfault = "${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libSegFault*"
FILES:libmemusage = "${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libmemusage.so"
FILES:${UPN}-dev += "${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/*_nonshared.a ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/*.o"
FILES:${UPN}-pcprofile = "${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libpcprofile.so"
FILES:glibc-thread-db = "${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libthread_db.so.* ${exec_prefix}/${UBUNTU_TARGET_ARCH}/lib/libthread_db-*.so"

RPROVIDES:${UPN}-dev += "libc-dev libc-staticdev apt ldconfig"
PKG:${UPN}-dev = "libc6-dev-arm64-cross"

do_install() {
    cp -r ${DEBOUT}/* ${D}/
    if [ -d ${D}/${exec_prefix}/${UBUN_TARGET_SYS}/include ];then
        rm -rf ${D}/${exec_prefix}/${UBUN_TARGET_SYS}/include
        install -d ${D}${includedir}
        cp -r ${DEBOUT}${exec_prefix}/${UBUN_TARGET_SYS}/include/* ${D}${includedir}
    fi
}

