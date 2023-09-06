SRC_URI += " file://virtualization.cfg file://virtualization_robomaker.cfg "


require recipes-toolchain/bbappends/linux-msm/modules_headers.inc

FILESEXTRAPATHS:prepend := "${BSPDIR}/meta-qti-ubuntu/recipes-toolchain/bbappends/linux-msm/:"
SRC_URI += "file://lunch-make-scripts file://lunch-make-scripts.service "

CP_ARGS = "-Prfd --preserve=mode,timestamps --no-preserve=ownership"
H = "${WORKDIR}/header"

DEPENDS:remove = "llvm-arm-toolchain-native clang-native"
TOOLCHAIN = "gcc"
RUNTIME = ''
KERNEL_CC = "${CCACHE}${HOST_PREFIX}gcc ${TARGET_CC_ARCH}${TOOLCHAIN_OPTIONS} "

KERNEL_CC:append = " -Wno-error=format -Wno-error=format-extra-args -Wno-error=implicit-fallthrough -Wno-error=format-security -Wno-error=parentheses -Wno-implicit-int -Wno-error=unused-variable -Wno-error=memset-elt-size -Wno-error=enum-compare "
#KERNEL_CC:append = " -Wno-error "

do_patch:append () {
	patch -d ${S} -p1 -i ${WORKDIR}/fix-compile-issue-in-gcc.patch
}

do_generate_defconfig () {
        ARCH=${ARCH} CROSS_COMPILE=${CROSS_COMPILE} REAL_CC="${CCACHE}${HOST_PREFIX}gcc ${TARGET_CC_ARCH}${TOOLCHAIN_OPTIONS}"
        LD=${CCACHE}${HOST_PREFIX}ld KERN_OUT=${STAGING_KERNEL_BUILDDIR} \
        ${STAGING_KERNEL_DIR}/scripts/gki/generate_defconfig.sh ${KERNEL_CONFIG}
}
do_configure[prefuncs] += "${@oe.utils.conditional('DYNAMIC_DEFCONFIG', 'True', 'do_generate_defconfig', '', d)}"

do_shared_workdir:append:qrb5165 () {
	mkdir -p ${H}
	make_header ${H} ${S} ${B}
	rm_host_arch_files ${H}
}

do_install:append:qrb5165 () {

	install -d ${D}/etc/
	install -d ${D}${systemd_unitdir}/system/multi-user.target.wants/

	install -m 0755 ${WORKDIR}/lunch-make-scripts -D ${D}/etc/lunch-make-scripts
	install -m 0644 ${WORKDIR}/lunch-make-scripts.service \
		-D ${D}${systemd_unitdir}/system/lunch-make-scripts.service

	ln -sf ${systemd_unitdir}/system/lunch-make-scripts.service \
		${D}${systemd_unitdir}/system/multi-user.target.wants/lunch-make-scripts.service

	install -d ${D}/usr/src/header
	cp ${CP_ARGS} ${H}/. ${D}/usr/src/header/
	rm -rf ${H}
}

do_shared_workdir:append:qcs6490 () {
	mkdir -p ${H}
	make_header ${H} ${S} ${B}
	rm_host_arch_files ${H}
}

do_install:append:qcs6490 () {

	install -d ${D}/etc/
	install -d ${D}${systemd_unitdir}/system/multi-user.target.wants/

	install -m 0755 ${WORKDIR}/lunch-make-scripts -D ${D}/etc/lunch-make-scripts
	install -m 0644 ${WORKDIR}/lunch-make-scripts.service \
		-D ${D}${systemd_unitdir}/system/lunch-make-scripts.service

	ln -sf ${systemd_unitdir}/system/lunch-make-scripts.service \
		${D}${systemd_unitdir}/system/multi-user.target.wants/lunch-make-scripts.service

	install -d ${D}/usr/src/header
	cp ${CP_ARGS} ${H}/. ${D}/usr/src/header/
	rm -rf ${H}
}

PACKAGES += " \
	msm-header \
"
FILES:msm-header += " \
	/usr/src/header \
	/etc/lunch-make-scripts \
	${systemd_unitdir}/system/ \
"
INHIBIT_PACKAGE_DEBUG_SPLIT = "1"
