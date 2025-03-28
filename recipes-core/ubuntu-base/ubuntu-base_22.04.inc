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
	python-is-python3 \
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
UBUN_DEPENDENCES = ""
UBUN_DEV_DEPENDENCES = ""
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
UBUN_BASIC_DEBUG_PACKAGES = "${UBUN_BASIC_PACKAGES}"
UBUN_BASIC_PERF_PACKAGES = "${UBUN_BASIC_PACKAGES}"

UBUN_FULLSTACK_DEBUG_PACKAGES = "${UBUN_BASIC_PACKAGES} ${UBUN_MULTIMEDIA_BASIC_PACKAFES} ${UBUN_PLATFORM_EXTRA_PACKAGES} ${UBUN_MULTIMEDIA_PACKAGES} ${UBUN_DEPENDENCES} ${UBUN_DEBUG_PACKAGES}"
UBUN_FULLSTACK_PERF_PACKAGES = "${UBUN_BASIC_PACKAGES} ${UBUN_MULTIMEDIA_BASIC_PACKAFES} ${UBUN_PLATFORM_EXTRA_PACKAGES} ${UBUN_MULTIMEDIA_PACKAGES} ${UBUN_DEPENDENCES}"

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

#pkgs added by ./acl-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libacl1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libacl1-dev \
"
#pkgs added by ./alsa-lib-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libasound2 \
    libatopology2 \
    libasound2-plugin-smixer \
"
UBUN_DEV_DEPENDENCES +=  " \
    libatopology-dev \
    libasound2-dev \
"
#pkgs added by ./alsa-plugins-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libasound2-plugins \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./alsa-utils-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    alsa-utils \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./armadillo-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libarmadillo10 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libarmadillo-dev \
"
#pkgs added by ./arpack-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libarpack2 \
    libparpack2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libparpack2-dev \
    libarpack2-dev \
"
#pkgs added by ./at-spi2-atk-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libatk-bridge2.0-0 \
    libatk-adaptor \
"
UBUN_DEV_DEPENDENCES +=  " \
    libatk-bridge2.0-dev \
"
#pkgs added by ./at-spi2-core-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libatspi2.0-0 \
    gir1.2-atspi-2.0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libatspi2.0-dev \
"
#pkgs added by ./atk-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libatk1.0-0 \
    libatk1.0-data \
    gir1.2-atk-1.0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libatk1.0-dev \
"
#pkgs added by ./attr-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libattr1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libattr1-dev \
"
#pkgs added by ./audit-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libaudit1 \
    python3-audit \
    libauparse0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libaudit-dev \
    libauparse-dev \
"
#pkgs added by ./bash-completion-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    bash-completion \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./binutils-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    binutils \
    binutils-aarch64-linux-gnu \
    binutils-common \
    libbinutils \
    libctf0 \
    libctf-nobfd0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    binutils-dev \
"
#pkgs added by ./boost-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libboost-wave1.74.0 \
    libboost-type-erasure1.74.0 \
    libboost-timer1.74.0 \
    libboost-thread1.74.0 \
    libboost-test1.74.0 \
    libboost-system1.74.0 \
    libboost-stacktrace1.74.0 \
    libboost-serialization1.74.0 \
    libboost-regex1.74.0 \
    libboost-random1.74.0 \
    libboost-python1.74.0 \
    libboost-program-options1.74.0 \
    libboost-numpy1.74.0 \
    libboost-mpi-python1.74.0 \
    libboost-mpi1.74.0 \
    libboost-math1.74.0 \
    libboost-log1.74.0 \
    libboost-locale1.74.0 \
    libboost-iostreams1.74.0 \
    libboost-graph-parallel1.74.0 \
    libboost-graph1.74.0 \
    libboost-filesystem1.74.0 \
    libboost-fiber1.74.0 \
    libboost-date-time1.74.0 \
    libboost-coroutine1.74.0 \
    libboost-contract1.74.0 \
    libboost-context1.74.0 \
    libboost-container1.74.0 \
    libboost-chrono1.74.0 \
    libboost-atomic1.74.0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libboost-dev \
    libboost1.74-dev \
    libboost-wave1.74-dev \
    libboost-type-erasure1.74-dev \
    libboost-timer1.74-dev \
    libboost-thread1.74-dev \
    libboost-test1.74-dev \
    libboost-system1.74-dev \
    libboost-stacktrace1.74-dev \
    libboost-serialization1.74-dev \
    libboost-regex1.74-dev \
    libboost-random1.74-dev \
    libboost-python1.74-dev \
    libboost-program-options1.74-dev \
    libboost-numpy1.74-dev \
    libboost-mpi-python1.74-dev \
    libboost-mpi1.74-dev \
    libboost-math1.74-dev \
    libboost-log1.74-dev \
    libboost-locale1.74-dev \
    libboost-iostreams1.74-dev \
    libboost-graph-parallel1.74-dev \
    libboost-graph1.74-dev \
    libboost-filesystem1.74-dev \
    libboost-fiber1.74-dev \
    libboost-exception1.74-dev \
    libboost-date-time1.74-dev \
    libboost-coroutine1.74-dev \
    libboost-contract1.74-dev \
    libboost-context1.74-dev \
    libboost-container1.74-dev \
    libboost-chrono1.74-dev \
    libboost-atomic1.74-dev \
    libboost-all-dev \
    libboost-tools-dev \
"
#pkgs added by ./bridge-utils-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    bridge-utils \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./brotli-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libbrotli1 \
    python3-brotli \
"
UBUN_DEV_DEPENDENCES +=  " \
    libbrotli-dev \
"
#pkgs added by ./bzip2-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libbz2-1.0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libbz2-dev \
"
#pkgs added by ./cairo-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libcairo2 \
    libcairo-gobject2 \
    libcairo-script-interpreter2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libcairo2-dev \
"
#pkgs added by ./cfitsio-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libcfitsio9 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libcfitsio-dev \
"
#pkgs added by ./charls-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libcharls2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libcharls-dev \
"
#pkgs added by ./console-bridge-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libconsole-bridge1.0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libconsole-bridge-dev \
"
#pkgs added by ./cppunit-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libcppunit-1.15-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libcppunit-dev \
"
#pkgs added by ./cracklib-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libcrack2 \
    python3-cracklib \
"
UBUN_DEV_DEPENDENCES +=  " \
    libcrack2-dev \
"
#pkgs added by ./curl-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libcurl4 \
    curl \
    libcurl3-gnutls \
    libcurl3-nss \
"
UBUN_DEV_DEPENDENCES +=  " \
    libcurl4-gnutls-dev \
    libcurl4-openssl-dev \
"
#pkgs added by ./cyrus-sasl-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libsasl2-2 \
    libsasl2-modules \
"
UBUN_DEV_DEPENDENCES +=  " \
    libsasl2-dev \
"
#pkgs added by ./dbus-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libdbus-1-3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libdbus-1-dev \
"
#pkgs added by ./e2fsprogs-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    e2fsprogs \
    e2fsck-static \
    libcom-err2 \
    libss2 \
    libext2fs2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    comerr-dev \
    libext2fs-dev \
    ss-dev \
"
#pkgs added by ./expat-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libexpat1 \
    expat \
"
UBUN_DEV_DEPENDENCES +=  " \
    libexpat1-dev \
"
#pkgs added by ./fakechroot-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libfakechroot \
    fakechroot \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./fakeroot-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libfakeroot \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./ffmpeg-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    ffmpeg \
    libavfilter7 \
    libpostproc55 \
    libavutil56 \
    libavformat58 \
    libswscale5 \
    libavdevice58 \
    libavcodec58 \
    libswresample3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libavfilter-dev \
    libpostproc-dev \
    libavutil-dev \
    libavformat-dev \
    libswscale-dev \
    libavdevice-dev \
    libavcodec-dev \
    libswresample-dev \
"
#pkgs added by ./flac-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libflac8 \
    libflac++6v5 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libflac-dev \
    libflac++-dev \
"
#pkgs added by ./fontconfig-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    fontconfig \
    libfontconfig1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libfontconfig-dev \
"
#pkgs added by ./freetype-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libfreetype6 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libfreetype6-dev \
    libfreetype-dev \
"
#pkgs added by ./freexl-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libfreexl1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libfreexl-dev \
"
#pkgs added by ./fribidi-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libfribidi0 \
    libfribidi-bin \
"
UBUN_DEV_DEPENDENCES +=  " \
    libfribidi-dev \
"
#pkgs added by ./fyba-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libfyba0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libfyba-dev \
"
#pkgs added by ./gcc-runtime-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgfortran5 \
    libgomp1 \
    libitm1 \
    liblsan0 \
    libstdc++6 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgfortran-12-dev \
    libiberty-dev \
    libstdc++-11-dev \
"
#pkgs added by ./gdal-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgdal30 \
    gdal-bin \
    gdal-data \
    python3-gdal \
    libgdal-perl \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgdal-dev \
"
#pkgs added by ./gdcm-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgdcm3.0 \
    libgdcm-cil \
    python3-gdcm \
    libvtkgdcm3.0 \
    libvtkgdcm-cil \
    python3-vtkgdcm \
    libgdcm-java \
    libvtkgdcm-java \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgdcm-dev \
    libvtkgdcm-dev \
"
#pkgs added by ./gdk-pixbuf-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgdk-pixbuf-2.0-0 \
    libgdk-pixbuf2.0-bin \
    gir1.2-gdkpixbuf-2.0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgdk-pixbuf-2.0-dev \
"
#pkgs added by ./geos-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgeos3.10.2 \
    libgeos-c1v5 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgeos++-dev \
    libgeos-dev \
"
#pkgs added by ./giflib-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgif7 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgif-dev \
"
#pkgs added by ./glib-2.0-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libglib2.0-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libglib2.0-dev \
"
#pkgs added by ./glibc-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libc6 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libc6-dev \
"
#pkgs added by ./gmp-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgmp10 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgmp-dev \
"
#pkgs added by ./gnutls-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgnutls30 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgnutls28-dev \
"
#pkgs added by ./gobject-introspection-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    gobject-introspection \
    libgirepository-1.0-1 \
    gir1.2-glib-2.0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgirepository1.0-dev \
"
#pkgs added by ./graphite2-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgraphite2-3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgraphite2-dev \
"
#pkgs added by ./gtk+3-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgtk-3-0 \
    libgtk-3-common \
    libgtk-3-bin \
    libgtk-3-doc \
    gir1.2-gtk-3.0 \
    libgail-3-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgtk-3-dev \
    libgail-3-dev \
"
#pkgs added by ./harfbuzz-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libharfbuzz0b \
    gir1.2-harfbuzz-0.0 \
    libharfbuzz-gobject0 \
    libharfbuzz-icu0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libharfbuzz-dev \
"
#pkgs added by ./hdf5-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libhdf5-103-1 \
    libhdf5-fortran-102 \
    libhdf5-hl-100 \
    libhdf5-hl-fortran-100 \
    libhdf5-103 \
    libhdf5-cpp-103-1 \
    libhdf5-hl-cpp-100 \
    libhdf5-cpp-103 \
    libhdf5-openmpi-103-1 \
    libhdf5-openmpi-fortran-102 \
    libhdf5-openmpi-hl-100 \
    libhdf5-openmpi-hl-fortran-100 \
    libhdf5-openmpi-103 \
    libhdf5-openmpi-cpp-103-1 \
    libhdf5-openmpi-hl-cpp-100 \
    libhdf5-mpich-103-1 \
    libhdf5-mpich-fortran-102 \
    libhdf5-mpich-hl-100 \
    libhdf5-mpich-hl-fortran-100 \
    libhdf5-mpich-103 \
    libhdf5-mpich-cpp-103-1 \
    libhdf5-mpich-hl-cpp-100 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libhdf5-dev \
    libhdf5-openmpi-dev \
    libhdf5-mpich-dev \
    libhdf5-mpi-dev \
"
#pkgs added by ./heimdal-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libasn1-8-heimdal \
    libgssapi3-heimdal \
    libhcrypto4-heimdal \
    libheimbase1-heimdal \
    libheimntlm0-heimdal \
    libhx509-5-heimdal \
    libkrb5-26-heimdal \
    libroken18-heimdal \
    libwind0-heimdal \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./icu-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libicu70 \
"
UBUN_DEV_DEPENDENCES +=  " \
    icu-devtools \
    libicu-dev \
"
#pkgs added by ./ilmbase-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libilmbase25 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libilmbase-dev \
"
#pkgs added by ./iso-codes-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    iso-codes \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./jbigkit-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libjbig0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libjbig-dev \
"
#pkgs added by ./json-c-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libjson-c5 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libjson-c-dev \
"
#pkgs added by ./json-glib-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libjson-glib-1.0-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libjson-glib-dev \
"
#pkgs added by ./jsoncpp-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libjsoncpp25 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libjsoncpp-dev \
"
#pkgs added by ./keyutils-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libkeyutils1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libkeyutils-dev \
"
#pkgs added by ./kmod-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libkmod2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libkmod-dev \
"
#pkgs added by ./krb5-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libkrb5-3 \
    krb5-multidev \
    libgssapi-krb5-2 \
    libkrb5support0 \
    libk5crypto3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libkrb5-dev \
"
#pkgs added by ./lame-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libmp3lame0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libmp3lame-dev \
"
#pkgs added by ./lapack-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    liblapack3 \
    liblapack64-3 \
    liblapacke \
    liblapacke64 \
    libtmglib3 \
    libtmglib64-3 \
    libblas3 \
    libblas64-3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    liblapacke-dev \
    liblapacke64-dev \
    libtmglib-dev \
    libtmglib64-dev \
    liblapack-dev \
    liblapack64-dev \
    libblas-dev \
    libblas64-dev \
"
#pkgs added by ./liba52-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    liba52-0.7.4 \
"
UBUN_DEV_DEPENDENCES +=  " \
    liba52-0.7.4-dev \
"
#pkgs added by ./libaec-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libaec0 \
    libsz2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libaec-dev \
"
#pkgs added by ./libarchive-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libarchive13 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libarchive-dev \
"
#pkgs added by ./libatomic-ops-ubuntu.inc
UBUN_DEPENDENCES +=  " \
"
UBUN_DEV_DEPENDENCES +=  " \
    libatomic-ops-dev \
"
#pkgs added by ./libbsd-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libbsd0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libbsd-dev \
"
#pkgs added by ./libcap-ng-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libcap-ng0 \
    python3-cap-ng \
"
UBUN_DEV_DEPENDENCES +=  " \
    libcap-ng-dev \
"
#pkgs added by ./libcap-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libcap2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libcap-dev \
"
#pkgs added by ./libcrypto++-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libcrypto++8 \
    libcrypto++-utils \
"
UBUN_DEV_DEPENDENCES +=  " \
    libcrypto++-dev \
"
#pkgs added by ./libcryptopp-ubuntu.inc
UBUN_DEPENDENCES +=  " \
"
UBUN_DEV_DEPENDENCES +=  " \
    libcrypto++-dev \
"
#pkgs added by ./libdaemon-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libdaemon0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libdaemon-dev \
"
#pkgs added by ./libdap-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libdap27 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libdap-dev \
"
#pkgs added by ./libdatrie-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libdatrie1 \
    libdatrie1-bin \
"
UBUN_DEV_DEPENDENCES +=  " \
    libdatrie-dev \
"
#pkgs added by ./libdeflate-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libdeflate0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libdeflate-dev \
"
#pkgs added by ./libepoxy-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libepoxy0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libepoxy-dev \
"
#pkgs added by ./libevdev-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libevdev2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libevdev-dev \
"
#pkgs added by ./libexif-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libexif12 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libexif-dev \
"
#pkgs added by ./libffi-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libffi8 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libffi-dev \
"
#pkgs added by ./libflann-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libflann1.9 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libflann-dev \
"
#pkgs added by ./libgcc-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgcc-s1 \
"
#pkgs added by ./libgcrypt-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgcrypt20 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgcrypt20-dev \
"
#pkgs added by ./libgeotiff-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgeotiff5 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgeotiff-dev \
"
#pkgs added by ./libgpg-error-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgpg-error0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgpg-error-dev \
"
#pkgs added by ./libgpiod-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgpiod2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgpiod-dev \
"
#pkgs added by ./libgudev-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgudev-1.0-0 \
    gir1.2-gudev-1.0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgudev-1.0-dev \
"
#pkgs added by ./libhdf4-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libhdf4-0 \
    libhdf4-0-alt \
"
UBUN_DEV_DEPENDENCES +=  " \
    libhdf4-dev \
    libhdf4-alt-dev \
"
#pkgs added by ./libid3tag-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libid3tag0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libid3tag0-dev \
"
#pkgs added by ./libidn2-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libidn2-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libidn2-dev \
"
#pkgs added by ./libinput-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libinput10 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libinput-dev \
"
#pkgs added by ./libjpeg-turbo-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libjpeg-turbo8 \
    libturbojpeg \
"
UBUN_DEV_DEPENDENCES +=  " \
    libjpeg-turbo8-dev \
    libturbojpeg0-dev \
"
#pkgs added by ./libjpeg8-empty-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libjpeg8 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libjpeg8-dev \
    libjpeg-dev \
"
#pkgs added by ./libkml-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libkmlbase1 \
    libkmlconvenience1 \
    libkmldom1 \
    libkmlengine1 \
    libkmlregionator1 \
    libkmlxsd1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libkml-dev \
"
#pkgs added by ./libmd-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libmd0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libmd-dev \
"
#pkgs added by ./libnl-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libnl-3-200 \
    libnl-xfrm-3-200 \
    libnl-route-3-200 \
    libnl-nf-3-200 \
    libnl-idiag-3-200 \
    libnl-genl-3-200 \
    libnl-utils \
    libnl-cli-3-200 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libnl-xfrm-3-dev \
    libnl-route-3-dev \
    libnl-nf-3-dev \
    libnl-idiag-3-dev \
    libnl-genl-3-dev \
    libnl-cli-3-dev \
    libnl-3-dev \
"
#pkgs added by ./libnsl-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libnsl2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libnsl-dev \
"
#pkgs added by ./libogg-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libogg0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libogg-dev \
"
#pkgs added by ./libopus-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libopus0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libopus-dev \
"
#pkgs added by ./libpam-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpam0g \
    libpam-cracklib \
    libpam-modules \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpam0g-dev \
"
#pkgs added by ./libpcap-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpcap0.8 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpcap-dev \
    libpcap0.8-dev \
"
#pkgs added by ./libpciaccess-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpciaccess0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpciaccess-dev \
"
#pkgs added by ./libpcre-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpcre3 \
    libpcre16-3 \
    libpcre32-3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpcre3-dev \
"
#pkgs added by ./libpcre2-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpcre2-8-0 \
    libpcre2-32-0 \
    libpcre2-16-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpcre2-dev \
"
#pkgs added by ./libpng-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpng16-16 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpng-dev \
"
#pkgs added by ./libpsl-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpsl5 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpsl-dev \
"
#pkgs added by ./libpthread-stubs-ubuntu.inc
UBUN_DEPENDENCES +=  " \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpthread-stubs0-dev \
"
#pkgs added by ./librsvg-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    librsvg2-2 \
    gir1.2-rsvg-2.0 \
    librsvg2-common \
"
UBUN_DEV_DEPENDENCES +=  " \
    librsvg2-dev \
"
#pkgs added by ./libsamplerate0-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libsamplerate0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libsamplerate0-dev \
"
#pkgs added by ./libselinux-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libselinux1 \
    python3-selinux \
"
UBUN_DEV_DEPENDENCES +=  " \
    libselinux1-dev \
"
#pkgs added by ./libsepol-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libsepol2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libsepol-dev \
"
#pkgs added by ./libsndfile1-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libsndfile1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libsndfile1-dev \
"
#pkgs added by ./libsoup-2.4-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libsoup2.4-1 \
    gir1.2-soup-2.4 \
    libsoup-gnome2.4-1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libsoup-gnome2.4-dev \
    libsoup2.4-dev \
"
#pkgs added by ./libssh-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libssh-4 \
    libssh-gcrypt-4 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libssh-gcrypt-dev \
    libssh-dev \
"
#pkgs added by ./libtasn1-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libtasn1-6 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libtasn1-6-dev \
"
#pkgs added by ./libthai-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libthai0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libthai-dev \
"
#pkgs added by ./libtheora-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libtheora0 \
    libtheora-bin \
"
UBUN_DEV_DEPENDENCES +=  " \
    libtheora-dev \
"
#pkgs added by ./libtirpc-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libtirpc3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libtirpc-dev \
"
#pkgs added by ./libtool-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libltdl7 \
    libtool-bin \
    libtool \
"
UBUN_DEV_DEPENDENCES +=  " \
    libltdl-dev \
"
#pkgs added by ./libunistring-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libunistring2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libunistring-dev \
"
#pkgs added by ./liburcu-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    liburcu8 \
"
UBUN_DEV_DEPENDENCES +=  " \
    liburcu-dev \
"
#pkgs added by ./libvorbis-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libvorbis0a \
    libvorbisenc2 \
    libvorbisfile3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libvorbis-dev \
"
#pkgs added by ./libwacom-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libwacom9 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libwacom-dev \
"
#pkgs added by ./libwebp-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libwebp7 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libwebp-dev \
"
#pkgs added by ./libx11-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libx11-6 \
    libx11-xcb1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libx11-dev \
    libx11-xcb-dev \
"
#pkgs added by ./libxau-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxau6 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxau-dev \
"
#pkgs added by ./libxcb-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxcb1 \
    libxcb-composite0 \
    libxcb-damage0 \
    libxcb-dpms0 \
    libxcb-glx0 \
    libxcb-randr0 \
    libxcb-record0 \
    libxcb-render0 \
    libxcb-res0 \
    libxcb-screensaver0 \
    libxcb-shape0 \
    libxcb-shm0 \
    libxcb-sync1 \
    libxcb-xf86dri0 \
    libxcb-xfixes0 \
    libxcb-xinerama0 \
    libxcb-xinput0 \
    libxcb-xtest0 \
    libxcb-xv0 \
    libxcb-xvmc0 \
    libxcb-dri2-0 \
    libxcb-present0 \
    libxcb-dri3-0 \
    libxcb-xkb1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxcb1-dev \
    libxcb-composite0-dev \
    libxcb-damage0-dev \
    libxcb-dpms0-dev \
    libxcb-glx0-dev \
    libxcb-randr0-dev \
    libxcb-record0-dev \
    libxcb-render0-dev \
    libxcb-res0-dev \
    libxcb-screensaver0-dev \
    libxcb-shape0-dev \
    libxcb-shm0-dev \
    libxcb-sync-dev \
    libxcb-xf86dri0-dev \
    libxcb-xfixes0-dev \
    libxcb-xinerama0-dev \
    libxcb-xinput-dev \
    libxcb-xtest0-dev \
    libxcb-xv0-dev \
    libxcb-xvmc0-dev \
    libxcb-dri2-0-dev \
    libxcb-present-dev \
    libxcb-dri3-dev \
    libxcb-xkb-dev \
"
#pkgs added by ./libxcomposite-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxcomposite1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxcomposite-dev \
"
#pkgs added by ./libxcrypt-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libcrypt1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libcrypt-dev \
"
#pkgs added by ./libxcursor-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxcursor1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxcursor-dev \
"
#pkgs added by ./libxdamage-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxdamage1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxdamage-dev \
"
#pkgs added by ./libxdmcp-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxdmcp6 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxdmcp-dev \
"
#pkgs added by ./libxext-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxext6 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxext-dev \
"
#pkgs added by ./libxfixes-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxfixes3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxfixes-dev \
"
#pkgs added by ./libxft-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxft2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxft-dev \
"
#pkgs added by ./libxi-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxi6 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxi-dev \
"
#pkgs added by ./libxinerama-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxinerama1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxinerama-dev \
"
#pkgs added by ./libxkbcommon-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxkbcommon0 \
    libxkbcommon-x11-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxkbcommon-dev \
    libxkbcommon-x11-dev \
"
#pkgs added by ./libxml2-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxml2 \
    python3-libxml2 \
    libxml2-utils \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxml2-dev \
"
#pkgs added by ./libxrandr-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxrandr2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxrandr-dev \
"
#pkgs added by ./libxrender-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxrender1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxrender-dev \
"
#pkgs added by ./libxslt-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxslt1.1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxslt1-dev \
"
#pkgs added by ./libxtst-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxtst6 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxtst-dev \
"
#pkgs added by ./libyaml-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libyaml-0-2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libyaml-dev \
"
#pkgs added by ./linux-libc-dev-arm64-cross-ubuntu.inc
UBUN_DEPENDENCES +=  " \
"
UBUN_DEV_DEPENDENCES +=  " \
    linux-libc-dev-arm64-cross \
"
#pkgs added by ./linux-libc-headers-ubuntu.inc
UBUN_DEPENDENCES +=  " \
"
UBUN_DEV_DEPENDENCES +=  " \
    linux-libc-dev \
"
#pkgs added by ./lz4-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    liblz4-1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    liblz4-dev \
"
#pkgs added by ./minizip-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libminizip1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libminizip-dev \
"
#pkgs added by ./mpg123-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libmpg123-0 \
    libout123-0 \
    mpg123 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libmpg123-dev \
"
#pkgs added by ./mtd-utils-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    mtd-utils \
"
UBUN_DEV_DEPENDENCES +=  " \
    libmtd-dev \
    libubi-dev \
"
#pkgs added by ./mtdev-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libmtdev1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libmtdev-dev \
"
#pkgs added by ./mysql-8.0-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libmysqlclient21 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libmysqlclient-dev \
"
#pkgs added by ./ncurses-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libncurses6 \
    libncursesw6 \
    libtinfo6 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libncurses-dev \
    libtinfo-dev \
"
#pkgs added by ./netcdf-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libnetcdf19 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libnetcdf-dev \
"
#pkgs added by ./nettle-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libnettle8 \
    libhogweed6 \
"
UBUN_DEV_DEPENDENCES +=  " \
    nettle-dev \
"
#pkgs added by ./nghttp2-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libnghttp2-14 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libnghttp2-dev \
"
#pkgs added by ./npth-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libnpth0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libnpth0-dev \
"
#pkgs added by ./nspr-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libnspr4 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libnspr4-dev \
"
#pkgs added by ./nss-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libnss3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libnss3-dev \
"
#pkgs added by ./ogdi-dfsg-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libogdi4.1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libogdi-dev \
"
#pkgs added by ./openblas-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libopenblas0-pthread \
    libopenblas0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libopenblas-dev \
    libopenblas-pthread-dev \
"
#pkgs added by ./opencv-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libopencv-core4.5d \
    libopencv-ml4.5d \
    libopencv-imgproc4.5d \
    libopencv-imgcodecs4.5d \
    libopencv-video4.5d \
    libopencv-videoio4.5d \
    libopencv-objdetect4.5d \
    libopencv-highgui4.5d \
    libopencv-calib3d4.5d \
    libopencv-flann4.5d \
    libopencv-dnn4.5d \
    libopencv-features2d4.5d \
    libopencv-photo4.5d \
    libopencv-videostab4.5d \
    libopencv-stitching4.5d \
    libopencv-shape4.5d \
    libopencv-superres4.5d \
    libopencv-viz4.5d \
    libopencv-contrib4.5d \
    libopencv4.5d-jni \
    python3-opencv \
"
UBUN_DEV_DEPENDENCES +=  " \
    libopencv-core-dev \
    libopencv-ml-dev \
    libopencv-imgproc-dev \
    libopencv-imgcodecs-dev \
    libopencv-video-dev \
    libopencv-videoio-dev \
    libopencv-objdetect-dev \
    libopencv-highgui-dev \
    libopencv-calib3d-dev \
    libopencv-flann-dev \
    libopencv-dnn-dev \
    libopencv-features2d-dev \
    libopencv-photo-dev \
    libopencv-videostab-dev \
    libopencv-stitching-dev \
    libopencv-shape-dev \
    libopencv-superres-dev \
    libopencv-viz-dev \
    libopencv-contrib-dev \
    libopencv-dev \
"
#pkgs added by ./openexr-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libopenexr25 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libopenexr-dev \
"
#pkgs added by ./openjpeg2-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libopenjp2-7 \
    libopenjpip7 \
    libopenjp3d7 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libopenjp2-7-dev \
"
#pkgs added by ./openldap-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libldap-2.5-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libldap2-dev \
"
#pkgs added by ./openssl-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    openssl \
    libssl3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libssl-dev \
"
#pkgs added by ./orc-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    liborc-0.4-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    liborc-0.4-dev-bin \
    liborc-0.4-dev \
"
#pkgs added by ./p11-kit-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libp11-kit0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libp11-kit-dev \
"
#pkgs added by ./pango-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpango-1.0-0 \
    libpangocairo-1.0-0 \
    libpangoxft-1.0-0 \
    libpangoft2-1.0-0 \
    gir1.2-pango-1.0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpango1.0-dev \
"
#pkgs added by ./pciutils-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpci3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpci-dev \
"
#pkgs added by ./pixman-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpixman-1-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpixman-1-dev \
"
#pkgs added by ./poppler-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpoppler118 \
    libpoppler-glib8 \
    gir1.2-poppler-0.18 \
    libpoppler-qt5-1 \
    libpoppler-cpp0v5 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpoppler-dev \
    libpoppler-private-dev \
    libpoppler-glib-dev \
    libpoppler-qt5-dev \
    libpoppler-cpp-dev \
"
#pkgs added by ./postgresql-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpq5 \
    libecpg6 \
    libecpg-compat3 \
    libpgtypes3 \
    postgresql-plperl-14 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpq-dev \
    libecpg-dev \
    postgresql-server-dev-14 \
"
#pkgs added by ./proj-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libproj22 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libproj-dev \
"
#pkgs added by ./pth-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpth20 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpth-dev \
"
#pkgs added by ./python3-argcomplete-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    python3-argcomplete \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./python3-docutils-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    python3-docutils \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./python3-empy-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    python3-empy \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./python3-importlib-metadata-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    python3-importlib-metadata \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./python3-lark-parser-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    python3-lark \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./python3-poetry-core-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    python3-poetry-core \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./python3-more-itertools-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    python3-more-itertools \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./python3-nose-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    python3-nose \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./python3-numpy-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    python3-numpy \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./python3-setuptools-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    python3-setuptools \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./python3-six-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    python3-six \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./python3-sphinx-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    python3-sphinx \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./python3-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libpython3.10 \
    libpython3.10-minimal \
    python3.10-minimal \
    libpython3.10-testsuite \
    libpython3.10-stdlib \
    python3.10-minimal \
    python3.10-full \
    python3.10-venv \
    python3.10-examples \
    pypy3-lib \
    python3-minimal \
"
UBUN_DEV_DEPENDENCES +=  " \
    libpython3.10-dev \
    python3.10-dev \
    pypy3-dev \
"
#pkgs added by ./python3-zipp-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    python3-zipp \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./glog-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgoogle-glog0v5 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgoogle-glog-dev \
"
#pkgs added by ./rtmpdump-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    librtmp1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    librtmp-dev \
"
#pkgs added by ./sbc-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libsbc1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libsbc-dev \
"
#pkgs added by ./shadow-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    login \
    passwd \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./shared-mime-info-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    shared-mime-info \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./slang-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libslang2 \
    libslang2-modules \
"
UBUN_DEV_DEPENDENCES +=  " \
    libslang2-dev \
"
#pkgs added by ./socket++-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libsocket++1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libsocket++-dev \
"
#pkgs added by ./spatialite-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libspatialite7 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libspatialite-dev \
"
#pkgs added by ./spdlog-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libspdlog1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libspdlog-dev \
"
#pkgs added by ./speex-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libspeex1 \
    libspeexdsp1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libspeex-dev \
    libspeexdsp-dev \
"
#pkgs added by ./sqlite3-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libsqlite3-0 \
    sqlite3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libsqlite3-dev \
"
#pkgs added by ./superlu-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libsuperlu5 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libsuperlu-dev \
"
#pkgs added by ./sysfsutils-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libsysfs2 \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./systemd-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libsystemd0 \
    systemd \
    udev \
    libudev1 \
    systemd-sysv \
"
UBUN_DEV_DEPENDENCES +=  " \
    libsystemd-dev \
    libudev-dev \
"
#pkgs added by ./taglib-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libtagc0 \
    libtag1v5-vanilla \
    libtag1v5 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libtagc0-dev \
    libtag1-dev \
"
#pkgs added by ./tbb-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libtbb2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libtbb-dev \
"
#pkgs added by ./tcl-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libtcl8.6 \
"
UBUN_DEV_DEPENDENCES +=  " \
    tcl8.6-dev \
"
#pkgs added by ./tcp-wrappers-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libwrap0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libwrap0-dev \
"
#pkgs added by ./tiff-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libtiff5 \
    libtiffxx5 \
    libtiff-tools \
    libtiff-opengl \
"
UBUN_DEV_DEPENDENCES +=  " \
    libtiff-dev \
    libtiff5-dev \
"
#pkgs added by ./aom-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libaom3 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libaom-dev \
"
#pkgs added by ./update-rc.d-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    init-system-helpers \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./uriparser-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    liburiparser1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    liburiparser-dev \
"
#pkgs added by ./util-linux-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libblkid1 \
    libuuid1 \
    libfdisk1 \
    libmount1 \
    libsmartcols1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libblkid-dev \
    uuid-dev \
    libfdisk-dev \
    libmount-dev \
    libsmartcols-dev \
"
#pkgs added by ./util-macros-ubuntu.inc
UBUN_DEPENDENCES +=  " \
"
UBUN_DEV_DEPENDENCES +=  " \
    xutils-dev \
"
#pkgs added by ./v4l-utils-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libv4l-0 \
    libv4lconvert0 \
    libv4l2rds0 \
    libdvbv5-0 \
    dvb-tools \
    qv4l2 \
    ir-keytable \
    v4l-utils \
"
UBUN_DEV_DEPENDENCES +=  " \
    libv4l-dev \
    libdvbv5-dev \
"
#pkgs added by ./wayland-protocols-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    wayland-protocols \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./wayland-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libwayland-bin \
    libwayland-cursor0 \
    libwayland-server0 \
    libwayland-client0 \
    libwayland-egl1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libwayland-dev \
"
#pkgs added by ./xerces-c-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libxerces-c3.2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libxerces-c-dev \
"
#pkgs added by ./xorg-sgml-doctools-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    xorg-sgml-doctools \
"
UBUN_DEV_DEPENDENCES +=  " \
"
#pkgs added by ./xorgproto-ubuntu.inc
UBUN_DEPENDENCES +=  " \
"
UBUN_DEV_DEPENDENCES +=  " \
    x11proto-dev \
    x11proto-core-dev \
    x11proto-dri2-dev \
    x11proto-fonts-dev \
    x11proto-gl-dev \
    x11proto-input-dev \
    x11proto-kb-dev \
    x11proto-present-dev \
    x11proto-randr-dev \
    x11proto-record-dev \
    x11proto-render-dev \
    x11proto-scrnsaver-dev \
    x11proto-video-dev \
    x11proto-xext-dev \
    x11proto-xf86dga-dev \
    x11proto-xf86dri-dev \
    x11proto-xf86vidmode-dev \
    x11proto-xinerama-dev \
"
#pkgs added by ./c-blosc-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libblosc1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libblosc-dev \
"
#pkgs added by ./xtrans-ubuntu.inc
UBUN_DEPENDENCES +=  " \
"
UBUN_DEV_DEPENDENCES +=  " \
    xtrans-dev \
"
#pkgs added by ./xz-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    liblzma5 \
"
UBUN_DEV_DEPENDENCES +=  " \
    liblzma-dev \
"
#pkgs added by ./yaml-cpp-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libyaml-cpp0.7 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libyaml-cpp-dev \
"
#pkgs added by ./zlib-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    zlib1g \
"
UBUN_DEV_DEPENDENCES +=  " \
    zlib1g-dev \
"
#pkgs added by ./zstd-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libzstd1 \
    zstd \
"
UBUN_DEV_DEPENDENCES +=  " \
    libzstd-dev \
"
#pkgs added by ./unixodbc-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    unixodbc \
    libodbc1 \
    libodbc2 \
    libodbccr2 \
    libodbcinst2 \
    odbcinst \
    odbcinst1debian2 \
    unixodbc-common \
"
UBUN_DEV_DEPENDENCES +=  " \
    unixodbc-dev \
"
#pkgs added by ./dav1d-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libdav1d5 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libdav1d-dev \
"
#pkgs added by ./libomp-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libomp5-14 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libomp-14-dev \
"
#pkgs added by ./ceres-solver-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libceres2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libceres-dev \
"
#pkgs added by ./qhull-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libqhull8.0 \
    libqhull-r8.0 \
    libqhullcpp8.0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libqhull-dev \
"
#pkgs added by ./gflags-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgflags2.2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgflags-dev \
"
#pkgs added by ./libde265-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libde265-examples \
    libde265-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libde265-dev \
"
#pkgs added by ./googletest-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    googletest \
    google-mock \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgtest-dev \
    libgmock-dev \
"
#pkgs added by ./lua-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    liblua5.2-0 \
    lua5.2 \
"
UBUN_DEV_DEPENDENCES +=  " \
    liblua5.2-dev \
"
#pkgs added by ./gdk-pixbuf-xlib-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libgdk-pixbuf-xlib-2.0-0 \
    libgdk-pixbuf2.0-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libgdk-pixbuf-xlib-2.0-dev \
    libgdk-pixbuf2.0-dev \
"
#pkgs added by ./libheif-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libheif-examples \
    heif-thumbnailer \
    heif-gdk-pixbuf \
    libheif1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libheif-dev \
"
#pkgs added by ./librttopo-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    librttopo1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    librttopo-dev \
"
#pkgs added by ./numactl-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libnuma1 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libnuma-dev \
"
#pkgs added by ./x265-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    libx265-199 \
"
UBUN_DEV_DEPENDENCES +=  " \
    libx265-dev \
"
#pkgs added by ./nginx-ubuntu.inc
UBUN_DEPENDENCES +=  " \
    nginx \
"
UBUN_DEV_DEPENDENCES +=  " \
"

#Package Required by abseil-cpp-ubuntu
UBUN_DEPENDENCES +=  " \
libabsl20210324 \
"
UBUN_DEV_DEPENDENCES +=  " \
libabsl-dev \
"

#pkgs added by zbar-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libbarcode-zbar-perl \
libzbargtk0 \
libzbarqt0 \
python3-zbar \
zbar-tools \
zbarcam-gtk \
zbarcam-qt \
libzbar0 \
"

UBUN_DEV_DEPENDENCES +=  " \
libzbar-dev \
libzbargtk-dev \
libzbarqt-dev \
"

#Package Required by weston
UBUN_DEPENDENCES += " \
weston \
libweston-9-0 \
"

#Package Required by libeigen3
UBUN_DEPENDENCES += " \
libeigen3-dev \
"

#Package Required by tesseract
UBUN_DEPENDENCES += " \
tesseract-ocr \
tesseract-ocr-all \
libtesseract4 \
"
UBUN_DEV_DEPENDENCES +=  " \
libtesseract-dev \
"

#Package Required by db-ubuntu
UBUN_DEPENDENCES +=  " \
db5.3-util \
db5.3-sql-util \
libdb5.3++ \
libdb5.3-tcl \
libdb5.3-java-jni \
libdb5.3-java \
libdb5.3-sql \
libdb5.3-stl \
libdb5.3 \
"
UBUN_DEV_DEPENDENCES +=  " \
libdb5.3-dev \
libdb5.3++-dev \
libdb5.3-java-dev \
libdb5.3-sql-dev \
libdb5.3-stl-dev \
"

#Package Required by mpich-ubuntu
UBUN_DEPENDENCES +=  " \
libmpich12 \
"
UBUN_DEV_DEPENDENCES +=  " \
libmpich-dev \
"

#Package Required by assimp-ubuntu
UBUN_DEPENDENCES +=  " \
libassimp5 \
assimp-utils \
"
UBUN_DEV_DEPENDENCES +=  " \
libassimp-dev \
"

#Package Required by file-ubuntu
UBUN_DEPENDENCES +=  " \
file \
libmagic1 \
"
UBUN_DEV_DEPENDENCES +=  " \
libmagic-dev \
"

#Package Required by libvtk9-ubuntu
UBUN_DEPENDENCES +=  " \
libvtk9.1 \
vtk9 \
"
UBUN_DEV_DEPENDENCES +=  " \
libvtk9-dev \
"

#Package Required by openssl-ubuntu
UBUN_DEPENDENCES +=  " \
openssl \
libssl3 \
"
UBUN_DEV_DEPENDENCES +=  " \
libssl-dev \
"

#Package Required by lzo-ubuntu
UBUN_DEPENDENCES +=  " \
liblzo2-2 \
"
UBUN_DEV_DEPENDENCES +=  " \
liblzo2-dev \
"

#pkgs added by iniparser-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libiniparser1 \
"
UBUN_DEV_DEPENDENCES +=  " \
libiniparser-dev \
"

#Package Required by leptonica-ubuntu
UBUN_DEPENDENCES +=  " \
leptonica-progs \
liblept5 \
"
UBUN_DEV_DEPENDENCES +=  " \
libleptonica-dev \
"
UBUN_DEV_DEPENDENCES +=  " \
libtesseract-dev \
"
#pkgs added by zvbi-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libzvbi-common \
libzvbi0 \
zvbi \
"
UBUN_DEV_DEPENDENCES +=  " \
libzvbi-dev \
"

#Package Required by shine-ubuntu
UBUN_DEPENDENCES +=  " \
libshine3 \
shineenc \
"
UBUN_DEV_DEPENDENCES +=  " \
libshine-dev \
"

#Package Required by twolame-ubuntu
UBUN_DEPENDENCES +=  " \
libtwolame0 \
twolame \
"
UBUN_DEV_DEPENDENCES +=  " \
libtwolame-dev \
"

#Package Required by xvidcore-ubuntu
UBUN_DEPENDENCES +=  " \
libxvidcore4 \
"
UBUN_DEV_DEPENDENCES +=  " \
libxvidcore-dev \
"
#Package Required by sndio-ubuntu
UBUN_DEPENDENCES +=  " \
libsndio7.0 \
sndio-tools \
sndiod \
"
UBUN_DEV_DEPENDENCES +=  " \
libsndio-dev \
"

#Package Required by pocketsphinx-ubuntu
UBUN_DEPENDENCES +=  " \
gstreamer1.0-pocketsphinx \
libpocketsphinx3 \
"
UBUN_DEV_DEPENDENCES +=  " \
libpocketsphinx-dev \
"

#Package Required by sphinxbase-ubuntu
UBUN_DEPENDENCES +=  " \
libsphinxbase3 \
sphinxbase-utils \
swig-sphinxbase \
"
UBUN_DEV_DEPENDENCES +=  " \
libsphinxbase-dev \
"

#Package Required by libbs2b-ubuntu
UBUN_DEPENDENCES +=  " \
libbs2b0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libbs2b-dev \
"

#Package Required by lilv-ubuntu
UBUN_DEPENDENCES +=  " \
liblilv-0-0 \
lilv-utils \
"
UBUN_DEV_DEPENDENCES +=  " \
liblilv-dev \
"

#Package Required by rubberband-ubuntu
UBUN_DEPENDENCES +=  " \
librubberband2 \
rubberband-cli \
rubberband-ladspa \
rubberband-vamp \
"
UBUN_DEV_DEPENDENCES +=  " \
librubberband-dev \
"

#Package Required by libvidstab-ubuntu
UBUN_DEPENDENCES +=  " \
libvidstab1.1 \
"
UBUN_DEV_DEPENDENCES +=  " \
libvidstab-dev \
"

#Package Required by game-music-emu-ubuntu
UBUN_DEPENDENCES +=  " \
libgme0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libgme-dev \
"

#Package Required by chromaprint-ubuntu
UBUN_DEPENDENCES +=  " \
libchromaprint-tools \
libchromaprint1 \
"
UBUN_DEV_DEPENDENCES +=  " \
libchromaprint-dev \
"

#Package Required by libbluray-ubuntu
UBUN_DEPENDENCES +=  " \
libbluray-bdj \
libbluray-bin \
libbluray2 \
"
UBUN_DEV_DEPENDENCES +=  " \
libbluray-dev \
"

#Package Required by librabbitmq-ubuntu
UBUN_DEPENDENCES +=  " \
amqp-tools \
librabbitmq4 \
"
UBUN_DEV_DEPENDENCES +=  " \
librabbitmq-dev \
"

#Package Required by libsoxr-ubuntu
UBUN_DEPENDENCES +=  " \
libsoxr-lsr0 \
libsoxr0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libsoxr-dev \
"

#Package Required by libsdl2-ubuntu
UBUN_DEPENDENCES +=  " \
libsdl2-2.0-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libsdl2-dev \
"
#pkgs added by libvpx-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libvpx7 \
vpx-tools \
"
UBUN_DEV_DEPENDENCES +=  " \
libvpx-dev \
"

#Package Required by snappy-ubuntu
UBUN_DEPENDENCES +=  " \
libsnappy1v5 \
"
UBUN_DEV_DEPENDENCES +=  " \
libsnappy-dev \
"

#Package Required by x264-ubuntu
UBUN_DEPENDENCES +=  " \
libx264-163 \
x264 \
"
UBUN_DEV_DEPENDENCES +=  " \
libx264-dev \
"

#Package Required by libva-ubuntu
UBUN_DEPENDENCES +=  " \
libva-drm2 \
libva-glx2 \
libva-wayland2 \
libva-x11-2 \
libva2 \
va-driver-all \
"
UBUN_DEV_DEPENDENCES +=  " \
libva-dev \
"

#Package Required by libcdio-paranoia-ubuntu
UBUN_DEPENDENCES +=  " \
cd-paranoia \
libcdio-cdda2 \
libcdio-paranoia2 \
"
UBUN_DEV_DEPENDENCES +=  " \
libcdio-cdda-dev \
libcdio-paranoia-dev \
"

#Package Required by libcdio-ubuntu
UBUN_DEPENDENCES +=  " \
libcdio++1 \
libcdio-utils \
libcdio19 \
libiso9660++0 \
libiso9660-11 \
libudf0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libcdio++-dev \
libiso9660++-dev \
"

#Package Required by libraw1394-ubuntu
UBUN_DEPENDENCES +=  " \
libraw1394-11 \
libraw1394-tools \
"
UBUN_DEV_DEPENDENCES +=  " \
libraw1394-dev \
"

#Package Required by libavc1394-ubuntu
UBUN_DEPENDENCES +=  " \
libavc1394-0 \
libavc1394-tools \
"
UBUN_DEV_DEPENDENCES +=  " \
libavc1394-dev \
"

#Package Required by libiec61883-ubuntu
UBUN_DEPENDENCES +=  " \
libiec61883-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libiec61883-dev \
"
#pkgs added by readline-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libreadline8 \
readline-common \
rlfe \
"
UBUN_DEV_DEPENDENCES +=  " \
libreadline-dev \
"

#Package Required by openal-soft-ubuntu
UBUN_DEPENDENCES +=  " \
libopenal-data \
libopenal1 \
makehrtf \
openal-info \
"
UBUN_DEV_DEPENDENCES +=  " \
libopenal-dev \
"

#Package Required by libxv-ubuntu
UBUN_DEPENDENCES +=  " \
libxv1 \
"
UBUN_DEV_DEPENDENCES +=  " \
libxv-dev \
"

#Package Required by ocl-icd-ubuntu
UBUN_DEPENDENCES +=  " \
ocl-icd-libopencl1 \
"
UBUN_DEV_DEPENDENCES +=  " \
ocl-icd-dev \
ocl-icd-opencl-dev \
"
#pkgs added by libass-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libass9 \
"
UBUN_DEV_DEPENDENCES +=  " \
libass-dev \
"

#Package Required by enca-ubuntu
UBUN_DEPENDENCES +=  " \
enca \
libenca0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libenca-dev \
"

#Package Required by zeromq-ubuntu
UBUN_DEPENDENCES +=  " \
libzmq5 \
"
UBUN_DEV_DEPENDENCES +=  " \
libzmq3-dev \
"

#Package Required by libopenmpt-ubuntu
UBUN_DEPENDENCES +=  " \
libopenmpt0 \
openmpt123 \
"
UBUN_DEV_DEPENDENCES +=  " \
libopenmpt-dev \
"

#Package Required by srt-ubuntu
UBUN_DEPENDENCES +=  " \
libsrt1.4-gnutls \
libsrt1.4-openssl \
srt-tools \
"
#pkgs added by libvdpau-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libvdpau1 \
vdpau-driver-all \
"
UBUN_DEV_DEPENDENCES +=  " \
libvdpau-dev \
"

#Package Required by libiec61850-ubuntu
UBUN_DEPENDENCES +=  " \
libiec61883-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libiec61883-dev \
"
#pkgs added by libbpf-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libbpf0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libbpf-dev \
"

#Package Required by libxscrnsaver-ubuntu
UBUN_DEPENDENCES +=  " \
libxss1 \
"
UBUN_DEV_DEPENDENCES +=  " \
libxss-dev \
"
#pkgs added by libxxf86vm-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libxxf86vm1 \
"
UBUN_DEV_DEPENDENCES +=  " \
libxxf86vm-dev \
"
#pkgs added by libdecor-0-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libdecor-0-0 \
libdecor-0-plugin-1-cairo \
"
UBUN_DEV_DEPENDENCES +=  " \
libdecor-0-dev \
"

#Package Required by jack-ubuntu
UBUN_DEPENDENCES +=  " \
libjack-jackd2-0 \
jackd2 \
"
UBUN_DEV_DEPENDENCES +=  " \
libjack-jackd2-dev \
"

#Package Required by libcaca-ubuntu
UBUN_DEPENDENCES +=  " \
caca-utils \
libcaca0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libcaca-dev \
"

#Package Required by libdc1394-ubuntu
UBUN_DEPENDENCES +=  " \
libdc1394-25 \
libdc1394-utils \
"
UBUN_DEV_DEPENDENCES +=  " \
libdc1394-dev \
"

#Package Required by libpgm-ubuntu
UBUN_DEPENDENCES +=  " \
libpgm-5.3-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libpgm-dev \
"
#pkgs added by libudfread-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libudfread0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libudfread-dev \
"

#Package Required by libsodium-ubuntu
UBUN_DEPENDENCES +=  " \
libsodium23 \
"
UBUN_DEV_DEPENDENCES +=  " \
libsodium-dev \
"

#pkgs added by libcodec2-ubuntu.inc
UBUN_DEPENDENCES +=  " \
codec2 \
codec2-examples \
libcodec2-1.0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libcodec2-dev \
"

#pkgs added by serd-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libserd-0-0 \
serdi \
"
UBUN_DEV_DEPENDENCES +=  " \
libserd-dev \
"

#pkgs added by sord-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libsord-0-0 \
sordi \
"
UBUN_DEV_DEPENDENCES +=  " \
libsord-dev \
"

#pkgs added by sratom-ubuntu.inc
UBUN_DEPENDENCES +=  " \
libsratom-0-0 \
"
UBUN_DEV_DEPENDENCES +=  " \
libsratom-dev \
"

#Package Required by python3-poetry-core-ubuntu
UBUN_DEPENDENCES +=  " \
python3-poetry-core \
"
#Package Required by flite-ubuntu
UBUN_DEPENDENCES +=  " \
flite \
libflite1 \
"
UBUN_DEV_DEPENDENCES +=  " \
flite1-dev \
"

#Package Required by libglu-ubuntu
UBUN_DEPENDENCES +=  " \
libglu1-mesa \
"
UBUN_DEV_DEPENDENCES +=  " \
libglu1-mesa-dev \
"

#Package Required by imlib2-ubuntu
UBUN_DEPENDENCES +=  " \
libimlib2 \
"
UBUN_DEV_DEPENDENCES +=  " \
libimlib2-dev \
"

#Package Required by norm-ubuntu
UBUN_DEPENDENCES +=  " \
libnorm1 \
"
UBUN_DEV_DEPENDENCES +=  " \
libnorm-dev \
"

#Package Required by libgsm-ubuntu
UBUN_DEPENDENCES +=  " \
libgsm-tools \
libgsm1 \
"
UBUN_DEV_DEPENDENCES +=  " \
libgsm1-dev \
"

#Package Required by zimg-ubuntu
UBUN_DEPENDENCES +=  " \
libzimg2 \
"
UBUN_DEV_DEPENDENCES +=  " \
libzimg-dev \
"

#Package Required by libmysofa-ubuntu
UBUN_DEPENDENCES +=  " \
libmysofa-utils \
libmysofa1 \
"
UBUN_DEV_DEPENDENCES +=  " \
libmysofa-dev \
"

#pkgs added by tcpdump-ubuntu.inc
UBUN_DEPENDENCES +=  " \
tcpdump \
"
UBUN_DEV_DEPENDENCES +=  " \
"

#pkgs added by avahi-ubuntu.inc
UBUN_DEPENDENCES +=  " \
avahi-daemon \
libavahi-common3 \
libavahi-common-data \
libavahi-core7 \
libavahi-client3 \
libavahi-compat-libdnssd1 \
libavahi-glib1 \
avahi-autoipd \
avahi-utils \
libavahi-gobject0 \
gir1.2-avahi \
"
UBUN_DEV_DEPENDENCES +=  " \
"

