inherit uimage extrausers

#require include/mdm-ota-target-image-ubi.inc
#require include/ubuntu-ota-target-image-ext4.inc

#EXTRA_USERS_PARAMS = "usermod -P oelinux123 root;"
EXTRA_USERS_PARAMS += "usermod -g 3003 _apt;"
EXTRA_USERS_PARAMS += "usermod --gid pulse --append --groups audio,input,plugdev,diag pulse"

do_populate_lic_deploy[noexec] = "1"

DEPENDS += "ubuntu-base"

CORE_IMAGE_EXTRA_INSTALL += "\
        chronyc \
        e2fsprogs \
        gki-kernel-modules-second-stage \
        packagegroup-android-utils \
        packagegroup-qti-core \
        packagegroup-qti-core-prop \
        packagegroup-startup-scripts \
        packagegroup-support-utils \
        systemd-machine-units \
"

CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "chronyc"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-audio"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-bluetooth"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-camera"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-cvp"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-data"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-display"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-dsp"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-fastcv"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-gfx"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-gst"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-ml"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-mmframeworks"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-qmmf"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-robotics"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-securemsm"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-ss-mgr"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-test-sensors-see"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-video"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-wifi"
CORE_IMAGE_EXTRA_INSTALL:remove:kalama = "packagegroup-qti-core-prop"
CORE_IMAGE_BASE_INSTALL:remove:kalama = "shadow packagegroup-core-boot packagegroup-base-extended"
