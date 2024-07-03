require glibc-ubuntu.inc
LICENSE = "EPL-1.0 & GPL-2.0+"

inherit upkg_base

# the information of ubuntu package(s)

# other configs to feed compilation
PACKAGES += "glibc-thread-db libmemusage libsegfault ${UPN}-pcprofile ldconfig"
PROVIDES += "virtual/libc virtual/libintl virtual/libiconv ldconfig"
DEPENDS += " linux-libc-headers "
DEPENDS:remove = "${BASEDEPENDS}"

RPROVIDES:${UPN} += "libc-dev libc-staticdev ldconfig glibc"
ALLOW_EMPTY:ldconfig  = "1"

PKG:${UPN} = "libc6"


RPROVIDES:${UPN} += "libc-dev libc-staticdev apt ldconfig"
PKG:${UPN} = "libc6-dev"

do_install() {
    cp -r ${DEBOUT}/* ${D}/
    bbnote "do_install: remove the used file "
    if [ -d ${D}/${exec_prefix}/${UBUN_TARGET_SYS}/include ];then
        rm -rf ${D}/${exec_prefix}/${UBUN_TARGET_SYS}/include
        install -d ${D}${includedir}
        cp -r ${DEBOUT}${exec_prefix}/${UBUN_TARGET_SYS}/include/* ${D}${includedir}
    fi

    if [ -d ${D}/lib/aarch64-linux-gnu/.debug ];then
        bbwarn "remove the .debug files from image "
        rm -rf ${D}/lib/aarch64-linux-gnu/.debug
    fi

    if [ -d ${PKGD}/lib/aarch64-linux-gnu/.debug ];then
        bbwarn "remove the .debug files from package"
        rm -rf ${PKGD}/lib/aarch64-linux-gnu/.debug
    fi
}


