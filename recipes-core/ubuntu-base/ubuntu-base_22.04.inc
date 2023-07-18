PATH =. "/usr/bin:/usr/sbin:/usr/local/sbin:/usr/sbin:/sbin:/bin:"
UBUNTU_BASE_TAR="ubuntu-base-22.04.2-base-arm64.tar.gz"

#Packages to ensure boot up and WLAN function
UBUN_BASIC_PACKAGES = " systemd \
                        udev \
                        dhcpcd5 \
                        kmod \
                        inetutils-ping \
                        wget \
                        net-tools \
                        ${@bb.utils.contains('MACHINE_FEATURES', 'qca-wifi', '', 'wireless-tools', d)} \
                        psmisc \
                        usbutils \
                        procps \
                        zlib1g \
                        zip \
                        ssh-import-id \
						cron \
                       "


UBUN_PLATFORM_EXTRA_PACKAGES = " "

UBUN_DEBUG_PACKAGES = " gdb \
                        strace \
                        valgrind \
"

#Packages to ensure display and audio function
UBUN_MULTIMEDIA_BASIC_PACKAFES = " alsa-utils \
                                   xkb-data \
                                   libdrm-tests \
                                   kbd \
                                 "

UBUN_BASIC_DEBUG_PACKAGES = "${UBUN_BASIC_PACKAGES}"
UBUN_BASIC_PERF_PACKAGES = "${UBUN_BASIC_PACKAGES}"
#UBUN_FULLSTACK_DEBUG_PACKAGES = "${UBUN_BASIC_PERF_PACKAGES}"
UBUN_FULLSTACK_DEBUG_PACKAGES = "${UBUN_BASIC_PACKAGES} ${UBUN_MULTIMEDIA_BASIC_PACKAFES}"
UBUN_FULLSTACK_PERF_PACKAGES = "${UBUN_BASIC_PERF_PACKAGES}"
