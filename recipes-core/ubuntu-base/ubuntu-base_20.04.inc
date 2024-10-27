PATH =. "/usr/bin:/usr/sbin:/usr/local/sbin:/usr/sbin:/sbin:/bin:"
UBUNTU_BASE_TAR="ubuntu-base-20.04.3-base-arm64.tar.gz"

#Packages to ensure boot up and WLAN function
UBUN_BASIC_PACKAGES = " dhcpcd5 \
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
"

UBUN_PLATFORM_EXTRA_PACKAGES = " libseccomp-dev \
libpcrecpp0v5 \
libuvc0 \
libuvc-dev \
libseccomp2 \
libsodium-dev \
seccomp \
openssh-server \
tftp-hpa \
tftpd-hpa \
vim \
apparmor \
dnsmasq \
iw \
libion0 \
fscrypt \
ethtool \
"

UBUN_DEBUG_PACKAGES = " gdb \
strace \
valgrind \
"

#Packages to enasure display and audio function
UBUN_MULTIMEDIA_BASIC_PACKAFES = " xkb-data \
libdrm-tests \
kbd \
"

#video, camera packages
UBUN_MULTIMEDIA_PACKAFES = " gstreamer1.0-alsa \
gstreamer1.0-gtk3 \
gstreamer1.0-rtsp \
libgstrtspserver-1.0-0 \
lsb-release \
python3-argcomplete \
gnupg2 \
weston \
libweston-8-0 \
libcc1-0 \
libspeexdsp1 \
libspeexdsp-dev \
libspeex1 \
libspeex-dev \
linux-libc-dev \
"


UBUN_BASIC_DEBUG_PACKAGES = "${UBUN_BASIC_PACKAGES} ${UBUN_MULTIMEDIA_BASIC_PACKAFES}"
UBUN_BASIC_PERF_PACKAGES = "${UBUN_BASIC_PACKAGES} ${UBUN_MULTIMEDIA_BASIC_PACKAFES}"
UBUN_FULLSTACK_DEBUG_PACKAGES = "${UBUN_BASIC_PERF_PACKAGES} ${UBUN_PLATFORM_EXTRA_PACKAGES} ${UBUN_MULTIMEDIA_PACKAFES} ${UBUN_DEBUG_PACKAGES}${UBUN_DEPENDENCES}"
#UBUN_FULLSTACK_DEBUG_PACKAGES = "${UBUN_BASIC_PACKAGES} ${UBUN_MULTIMEDIA_BASIC_PACKAFES}"
UBUN_FULLSTACK_PERF_PACKAGES = "${UBUN_BASIC_PERF_PACKAGES} ${UBUN_PLATFORM_EXTRA_PACKAGES} ${UBUN_MULTIMEDIA_PACKAFES}${UBUN_DEPENDENCES}"

#Package Required by ubuntu-toolchain.bb
UBUN_DEPENDENCES +=  " \
libcppunit-1.15-0 \
attr \
libcap2-bin \
"

#Package Required by systemd-ubuntu.bb
UBUN_DEPENDENCES +=  " \
systemd \
libsystemd0 \
udev \
libudev1"

#Package Required by kmod-ubuntu.bb
UBUN_DEPENDENCES +=  " \
libkmod2 \
"

#Package Required by gcc-runtime-ubuntu.bb
UBUN_DEPENDENCES +=  " \
libgfortran5 \
libatomic1 \
libgomp1 \
libitm1 \
liblsan0 \
libstdc++6 \
libstdc++-10-dev \
libtsan0 \
"
