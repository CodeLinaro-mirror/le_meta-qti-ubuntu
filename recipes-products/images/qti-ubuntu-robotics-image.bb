inherit uimage extrausers ubuntu-ab-ota-ext4 populate_qti_sdk_ubuntu

#EXTRA_USERS_PARAMS = "usermod -P oelinux123 root;"
EXTRA_USERS_PARAMS += "usermod -g 3003 _apt;"
EXTRA_USERS_PARAMS += "usermod --gid pulse --append --groups audio,input,plugdev,diag pulse;"

## user/group for robotics
EXTRA_USERS_PARAMS += "useradd -u 2048 -m -s /bin/bash -G radio,render,video,system,camera,gpio -U qrobot;"
EXTRA_USERS_PARAMS += "usermod -p '\$5\$14wnt7dBB\$WRKCgiaZTPbwuxf0y/vmD0uigpuHdrFcqLJYph4GUN1' qrobot;"

do_populate_lic_deploy[noexec] = "1"

DEPENDS += "ubuntu-base"

CORE_IMAGE_EXTRA_INSTALL += " \
        gki-kernel-modules-second-stage \
        systemd-machine-units-ext4 \
        packagegroup-android-utils \
        packagegroup-startup-scripts \
        packagegroup-support-utils \
        depends-update \
        update-alternatives-recovery \
        ota-upgrade \
"

CORE_IMAGE_EXTRA_INSTALL += " \
        packagegroup-qti-core \
        packagegroup-qti-core-prop \
        packagegroup-qti-audio \
        packagegroup-qti-pulseaudio \
        packagegroup-qti-camera \
        packagegroup-qti-camera-kernel \
        packagegroup-qti-qmmf \
        packagegroup-qti-display \
        packagegroup-qti-dsp \
        packagegroup-qti-fastcv \
        packagegroup-qti-gfx \
        packagegroup-qti-mmframeworks \
        packagegroup-qti-securemsm \
        packagegroup-qti-ss-mgr \
        packagegroup-qti-video \
        packagegroup-qti-wifi \
        packagegroup-qti-bluetooth \
        packagegroup-qti-eva \
        packagegroup-qti-perf \
        packagegroup-qti-touch \
        packagegroup-qti-sensors-ship \
        packagegroup-qti-location \
"

CORE_IMAGE_EXTRA_INSTALL += " \
        qti-ib2c \
        qti-umd-gadget \
        qti-auto-framing-stabilization \
        qti-c2-module \
"

PACKAGE_EXCLUDE += " \
        libdrm \
        dpkg \
"

CORE_IMAGE_EXTRA_INSTALL:append:kalama = " \
        dataipa \
        diag-reboot-app \
        atrace \
        perf \
        procrank \
        dhcpcd \
        qrb-ros-startup \
"

CORE_IMAGE_EXTRA_INSTALL:append:kalama = " \
        qirp-sdk \
"

CORE_IMAGE_EXTRA_INSTALL:remove:kalama = " \
        chronyc \
        packagegroup-qti-data \
"

CORE_IMAGE_BASE_INSTALL:remove:kalama = " \
        shadow \
        packagegroup-core-boot \
        packagegroup-base-extended \
"

CORE_IMAGE_EXTRA_INSTALL:append:kalama = " \
        packagegroup-qti-gst \
        packagegroup-qti-ml \
"

# Long range Wi-Fi via M.2 PCIe interface
CORE_IMAGE_EXTRA_INSTALL:append:kalama = " \
        packagegroup-qti-qcawifi \
        tcpdump \
"

# Add matter for kalama ubuntu platform
CORE_IMAGE_EXTRA_INSTALL:append:kalama = " \
        matter \
"

CORE_IMAGE_EXTRA_INSTALL += " \
        udev-rules \
"
