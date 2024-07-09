PATH =. "/usr/bin:/usr/sbin:/usr/local/sbin:/usr/sbin:/sbin:/bin:"
UBUNTU_BASE_TAR="ubuntu-base-22.04.2-base-arm64.tar.gz"

#Packages to ensure boot up and WLAN function
UBUN_BASIC_PACKAGES = " \
	systemd \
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
	dpkg \
"

UBUN_PLATFORM_EXTRA_PACKAGES = " \
	libseccomp-dev \
	libpcrecpp0v5 \
	libseccomp2 \
	seccomp \
	openssh-server \
	libmagic1 \
	file \
	hostapd \
	apparmor \
	dnsmasq \
	vim \
	libsodium-dev \
	libion0 \
	iproute2 \
	libatm1 \
	libbpf0 \
	libcap2-bin \
	libpam-cap \
	libxtables12 \
	tzdata \
	chrony \
	libpci3 \
	pciutils \
	iperf \
	iperf3 \
	rfkill \
	libterm-readkey-perl \
	perl \
"

UBUN_DEBUG_PACKAGES = " \
	gdb \
	strace \
	valgrind \
"

#Packages to ensure display and audio function
UBUN_MULTIMEDIA_BASIC_PACKAFES = " \
	alsa-utils \
	xkb-data \
	libdrm-tests \
	kbd \
"

UBUN_MULTIMEDIA_PACKAGES = " \
	lsb-release \
	libcc1-0 \
	libspeexdsp1 \
	libspeexdsp-dev \
	libspeex1 \
	libspeex-dev \
	linux-libc-dev \
	libopencv-dev \
"

# gcc-runtime-ubuntu
UBUN_DEPENDENCES += " \
	libgfortran5 \
	libatomic1 \
	libgomp1 \
	libitm1 \
	liblsan0 \
	libtsan0 \
	gcc-11 \
	gcc \
"

# glibc-ubuntu
UBUN_DEPENDENCES += " \
	libc6-dev \
"

# curl-ubuntu
UBUN_DEPENDENCES += " \
	libcurl4 \
	curl \
	libcurl3-gnutls \
	libcurl3-nss \
"

# libevdev-ubuntu
UBUN_DEPENDENCES += " \
	libevdev2 \
"

# flac-ubuntu
UBUN_DEPENDENCES += " \
	libflac8 \
	libflac++6v5 \
"

# libgcc-ubuntu
UBUN_DEPENDENCES += " \
	libgcc-s1 \
"

# libgudev-ubuntu
UBUN_DEPENDENCES += " \
"

# libinput-ubuntu
UBUN_DEPENDENCES += " \
	libinput10 \
"

# jsoncpp-ubuntu
UBUN_DEPENDENCES += " \
	libjsoncpp25 \
"

# openldap-ubuntu
UBUN_DEPENDENCES += " \
	libldap-2.5-0 \
"

# libtool-ubuntu
UBUN_DEPENDENCES += " \
	libltdl7 \
"

# mtdev-ubuntu
UBUN_DEPENDENCES += " \
	libmtdev1 \
"

# nghttp2-ubuntu
UBUN_DEPENDENCES += " \
	libnghttp2-14 \
"

# libnl-ubuntu
UBUN_DEPENDENCES += " \
	libnl-3-200 \
	libnl-xfrm-3-200 \
	libnl-nf-3-200 \
	libnl-idiag-3-200 \
	libnl-genl-3-200 \
	libnl-utils \
	libnl-cli-3-200 \
"

# libogg-ubuntu
UBUN_DEPENDENCES += " \
	libogg0 \
"

# libopus-ubuntu
UBUN_DEPENDENCES += " \
	libopus0 \
"

# rtmpdump-ubuntu
UBUN_DEPENDENCES += " \
	librtmp1 \
"

# cyrus-sasl-ubuntu
UBUN_DEPENDENCES += " \
	libsasl2-2 \
	libsasl2-modules \
"

# libsndfile1-ubuntu
UBUN_DEPENDENCES += " \
	libsndfile1 \
"

# libssh-ubuntu
UBUN_DEPENDENCES += " \
	libssh-4 \
	libssh-gcrypt-4 \
"

# libvorbis-ubuntu
UBUN_DEPENDENCES += " \
	libvorbis0a \
	libvorbisenc2 \
	libvorbisfile3 \
"

# libwacom-ubuntu
UBUN_DEPENDENCES += " \
	libwacom9 \
"

# libwayland-ubuntu
UBUN_DEPENDENCES += " \
	libwayland-bin \
	libwayland-cursor0 \
	libwayland-server0 \
	libwayland-client0 \
	libwayland-egl1 \
"

# libxkbcommon-ubuntu
UBUN_DEPENDENCES += " \
	libxkbcommon0 \
	libxkbcommon-x11-0 \
"

#Package Required by libtheora-ubuntu
UBUN_DEPENDENCES +=  " \
	libtheora0 \
	libtheora-dev \
"

#Package Required by ffmpeg-ubuntu
UBUN_DEPENDENCES +=  " \
	ffmpeg \
	libavfilter7 \
	libavfilter-dev \
	libpostproc-dev \
	libpostproc55 \
	libavutil-dev \
	libavutil56 \
	libavformat-dev \
	libavformat58 \
	libavdevice-dev \
	libavdevice58 \
	libavcodec-dev \
	libavcodec58 \
	libswresample3 \
	libswresample-dev \
"

#Package Required by gdk-pixbuf-ubuntu.bb
UBUN_DEPENDENCES +=  " \
	gir1.2-gdkpixbuf-2.0 \
	libgdk-pixbuf-2.0-0 \
	libgdk-pixbuf2.0-bin \
"

#Package Required by orc-ubuntu.bb
UBUN_DEPENDENCES +=  " \
	liborc-0.4.0 \
"

#Package Required by liba52-ubuntu.bb
UBUN_DEPENDENCES +=  " \
	liba52-0.7.4 \
"

#Package Required by libdaemon-ubuntu.bb
UBUN_DEPENDENCES +=  " \
	libdaemon0 \
"

#Package Required by json-glib-ubuntu.bb
UBUN_DEPENDENCES +=  " \
	libjson-glib-1.0-0 \
"

#Package Required by taglib-ubuntu.bb
UBUN_DEPENDENCES +=  " \
	libtagc0 \
	libtag1v5 \
	libtag1v5-vanilla \
"

#Package Required by sbc-ubuntu.bb
UBUN_DEPENDENCES +=  " \
	libsbc1 \
"

#Package Required by libsoup-2.4-ubuntu.bb
UBUN_DEPENDENCES +=  " \
	libsoup2.4-1 \
	gir1.2-soup-2.4 \
	libsoup-gnome2.4-1 \
"

#Package Required by lame-ubuntu.bb
UBUN_DEPENDENCES +=  " \
	libmp3lame0 \
"

#Package Required by mpg123-ubuntu.bb
UBUN_DEPENDENCES +=  " \
	libmpg123-0 \
"

#Package Required by slang-ubuntu.bb
UBUN_DEPENDENCES +=  " \
	libslang2 \
"

#Package Required by audit-ubuntu.bb
UBUN_DEPENDENCES +=  " \
	python3-audit \
	libauparse0 \
	libaudit1 \
"

UBUN_BASIC_DEBUG_PACKAGES = "${UBUN_BASIC_PACKAGES}"
UBUN_BASIC_PERF_PACKAGES = "${UBUN_BASIC_PACKAGES}"
UBUN_FULLSTACK_DEBUG_PACKAGES = "${UBUN_BASIC_PACKAGES} ${UBUN_MULTIMEDIA_BASIC_PACKAFES} ${UBUN_PLATFORM_EXTRA_PACKAGES} ${UBUN_MULTIMEDIA_PACKAGES} ${UBUN_DEPENDENCES} ${UBUN_DEBUG_PACKAGES}"
UBUN_FULLSTACK_PERF_PACKAGES = "${UBUN_BASIC_PACKAGES} ${UBUN_MULTIMEDIA_BASIC_PACKAFES} ${UBUN_PLATFORM_EXTRA_PACKAGES} ${UBUN_MULTIMEDIA_PACKAGES} ${UBUN_DEPENDENCES}"

#Package Required by python3-setuptools-ubuntu
UBUN_DEPENDENCES +=  " \
	python3-setuptools \
"

#Package Required by libyaml-ubuntu
UBUN_DEPENDENCES +=  " \
	libyaml-dev \
"

#Package Required by python3-six-ubuntu
UBUN_DEPENDENCES +=  " \
	python3-six \
"

#Package Required by python3-docutils-ubuntu
UBUN_DEPENDENCES +=  " \
	python3-docutils \
"

#Package Required by libflann-ubuntu
UBUN_DEPENDENCES +=  " \
    libflann-dev \
    libflann1.9 \
"
#Package Required by libxslt-ubuntu
UBUN_DEPENDENCES +=  " \
    libxslt1-dev \
    libxslt1.1 \
"

#Package Required by libxslt-ubuntu
UBUN_DEPENDENCES +=  " \
    libopenblas-dev \
    libopenblas-pthread-dev \
    libopenblas0-pthread \
    libopenblas0 \
"

#Package Required by python3-empy-ubuntu
UBUN_DEPENDENCES +=  " \
    python3-empy \ 
"

#Package Required by python3-argcomplete-ubuntu
UBUN_DEPENDENCES +=  " \
    python3-argcomplete \ 
"

#Package Required by python3-lark-parser-ubuntu
UBUN_DEPENDENCES +=  " \
    python3-lark \ 
"

#Package Required by python3-more-itertools-ubuntu
UBUN_DEPENDENCES +=  " \
    python3-more-itertools \ 
"

#Package Required by python3-importlib-metadata-ubuntu
UBUN_DEPENDENCES +=  " \
    python3-importlib-metadata \ 
"

#Package Required by python3-zipp-ubuntu
UBUN_DEPENDENCES +=  " \
    python3-zipp \ 
"

#Package Required by libbsd-ubuntu
UBUN_DEPENDENCES +=  " \
libbsd-dev \
libbsd0 \
"

#Package Required by yaml-cpp-ubuntu
UBUN_DEPENDENCES +=  " \
libyaml-cpp-dev \
libyaml-cpp0.7 \
"

#Package Required by GStreamer
UBUN_DEPENDENCES += " \
gstreamer1.0-plugins-base \
gstreamer1.0-plugins-good \
gstreamer1.0-plugins-bad \
gstreamer1.0-plugins-ugly \
gstreamer1.0-libav \
gstreamer1.0-tools \
gstreamer1.0-rtsp \
gstreamer1.0-gtk3 \
gstreamer1.0-alsa \
gstreamer1.0-gl \
libgstreamer-gl1.0-0 \
libgstreamer1.0-dev \
libgstreamer-plugins-base1.0-0 \
libgstreamer-plugins-base1.0-dev \
libgstreamer-plugins-good1.0 \
libgstreamer-plugins-good1.0-dev \
libgstreamer-plugins-bad1.0-0 \
libgstreamer-plugins-bad1.0-dev \
libgstrtspserver-1.0-dev \
"

# libgpiod-ubuntu
UBUN_DEPENDENCES += " \
	libgpiod2 \
	libgpiod-dev \
"

#Package Required by googletest-ubuntu
UBUN_DEPENDENCES +=  " \
googletest \
google-mock \
libgmock-dev \
libgtest-dev \
"

#Package Required by glog-ubuntu
UBUN_DEPENDENCES +=  " \
libgoogle-glog-dev \
libgoogle-glog0v5 \
"

#Package Required by lua-ubuntu
UBUN_DEPENDENCES +=  " \
liblua5.2-0 \
liblua5.2-dev \
lua5.2 \
"

UBUN_DEPENDENCES += " \
libomp-14-dev \
libomp5-14 \
"

#Package Required by ceres-solver-ubuntu
UBUN_DEPENDENCES +=  " \
libceres-dev \
libceres2 \
"

#Package Required by nginx-ubuntu
UBUN_DEPENDENCES +=  " \
nginx \
"

#Package Required by aom-ubuntu
UBUN_DEPENDENCES +=  " \
libaom-dev \
libaom3 \
"

#Package Required by c-blosc-ubuntu
UBUN_DEPENDENCES +=  " \
libblosc1 \
libblosc-dev \
"

#Package Required by dav1d-ubuntu
UBUN_DEPENDENCES +=  " \
libdav1d5 \
libdav1d-dev \
"

#Package Required by gdk-pixbuf-xlib-ubuntu
UBUN_DEPENDENCES +=  " \
libgdk-pixbuf-xlib-2.0-0 \
libgdk-pixbuf2.0-0 \
libgdk-pixbuf-xlib-2.0-dev \
libgdk-pixbuf2.0-dev \
"

#Package Required by geos-ubuntu
UBUN_DEPENDENCES +=  " \
libgeos3.10.2 \
libgeos++-dev \
libgeos-dev \
libgeos-c1v5 \
"

#Package Required by hdf5-ubuntu
UBUN_DEPENDENCES +=  " \
libhdf5-103-1 \
libhdf5-fortran-102 \
libhdf5-hl-100 \
libhdf5-hl-fortran-100 \
libhdf5-103 \
libhdf5-cpp-103-1 \
libhdf5-hl-cpp-100 \
libhdf5-cpp-103 \
libhdf5-dev \
libhdf5-openmpi-103-1 \
libhdf5-openmpi-fortran-102 \
libhdf5-openmpi-hl-100 \
libhdf5-openmpi-hl-fortran-100 \
libhdf5-openmpi-103 \
libhdf5-openmpi-cpp-103-1 \
libhdf5-openmpi-hl-cpp-100 \
libhdf5-openmpi-dev \
libhdf5-mpich-103-1 \
libhdf5-mpich-fortran-102 \
libhdf5-mpich-hl-100 \
libhdf5-mpich-hl-fortran-100 \
libhdf5-mpich-103 \
libhdf5-mpich-cpp-103-1 \
libhdf5-mpich-hl-cpp-100 \
libhdf5-mpich-dev \
libhdf5-mpi-dev \
"

#Package Required by libde265-ubuntu
UBUN_DEPENDENCES +=  " \
libde265-dev \
libde265-examples \
libde265-0 \
"

#Package Required by libheif-ubuntu
UBUN_DEPENDENCES +=  " \
libheif-dev \
libheif-examples \
heif-thumbnailer \
heif-gdk-pixbuf \
libheif1 \
"

#Package Required by librttopo-ubuntu
UBUN_DEPENDENCES +=  " \
librttopo-dev \
librttopo1 \
"

#Package Required by numactl-ubuntu
UBUN_DEPENDENCES +=  " \
libnuma-dev \
libnuma1 \
"

#Package Required by qhull-ubuntu
UBUN_DEPENDENCES +=  " \
libqhull8.0 \
libqhull-dev \
libqhull-r8.0 \
libqhullcpp8.0 \
"

#Package Required by unixodbc-ubuntu
UBUN_DEPENDENCES +=  " \
unixodbc \
libodbc1 \
libodbc2 \
libodbccr2 \
libodbcinst2 \
odbcinst \
odbcinst1debian2 \
unixodbc-common \
unixodbc-dev \
"

#Package Required by x265-ubuntu
UBUN_DEPENDENCES +=  " \
libx265-dev \
libx265-199 \
"

#Package Required by zbar-ubuntu
UBUN_DEPENDENCES +=  " \
libbarcode-zbar-perl \
libzbar-dev \
libzbargtk-dev \
libzbargtk0 \
libzbarqt-dev \
libzbarqt0 \
python3-zbar \
zbar-tools \
zbarcam-gtk \
zbarcam-qt \
libzbar0 \
"
