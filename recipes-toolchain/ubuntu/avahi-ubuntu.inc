
UBUNTU_PACKAGE_LIST = "avahi-daemon libavahi-common libavahi-common-data libavahi-core libavahi-client libavahi-compat-libdnssd1 libavahi-glib avahi-autoipd avahi-utils libavahi-gobject gir1.2-avahi"

LICENSE_avahi-daemon = "GPL-2.0+ & LGPL-2.1+ & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/avahi/avahi-daemon_0.8-5ubuntu5_arm64.deb;name=avahi-daemon'
SRC_URI[avahi-daemon.md5sum] = "d952b0e184d8b4d2837cff5a6a36ac89"

LICENSE_libavahi-common3 = "GPL-2.0+ & LGPL-2.1+ & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/avahi/libavahi-common3_0.8-5ubuntu5_arm64.deb;name=libavahi-common3'
SRC_URI[libavahi-common3.md5sum] = "7d3c83553022b574e991a849d0dbd1d1"

LICENSE_libavahi-common-data = "GPL-2.0+ & LGPL-2.1+ & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/avahi/libavahi-common-data_0.8-5ubuntu5_arm64.deb;name=libavahi-common-data'
SRC_URI[libavahi-common-data.md5sum] = "300686a8fe6d859d923a63b0f5767f57"

LICENSE_libavahi-core7 = "GPL-2.0+ & LGPL-2.1+ & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/avahi/libavahi-core7_0.8-5ubuntu5_arm64.deb;name=libavahi-core7'
SRC_URI[libavahi-core7.md5sum] = "9dfb9b726e497ecf46aeadc3c6c865dc"

LICENSE_libavahi-client3 = "GPL-2.0+ & LGPL-2.1+ & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/avahi/libavahi-client3_0.8-5ubuntu5_arm64.deb;name=libavahi-client3'
SRC_URI[libavahi-client3.md5sum] = "911dbe84ef12a0d604bc5830bb074ccc"

LICENSE_libavahi-compat-libdnssd1 = "GPL-2.0+ & LGPL-2.1+ & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/avahi/libavahi-compat-libdnssd1_0.8-5ubuntu5_arm64.deb;name=libavahi-compat-libdnssd1'
SRC_URI[libavahi-compat-libdnssd1.md5sum] = "1b8db4c9a7ec76111b7faf3fe922003b"

LICENSE_libavahi-glib1 = "GPL-2.0+ & LGPL-2.1+ & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/avahi/libavahi-glib1_0.8-5ubuntu5_arm64.deb;name=libavahi-glib1'
SRC_URI[libavahi-glib1.md5sum] = "3bae5ede6db4e76cb4259f9737599a8b"

LICENSE_avahi-autoipd = "GPL-2.0+ & LGPL-2.1+ & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/avahi/avahi-autoipd_0.8-5ubuntu5_arm64.deb;name=avahi-autoipd'
SRC_URI[avahi-autoipd.md5sum] = "a4ed4fd0c796db414dba17be5cae3608"

LICENSE_avahi-utils = "GPL-2.0+ & LGPL-2.1+ & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/avahi/avahi-utils_0.8-5ubuntu5_arm64.deb;name=avahi-utils'
SRC_URI[avahi-utils.md5sum] = "b32c76cc5ffdbea96629d4c182b85960"

LICENSE_libavahi-gobject0 = "GPL-2.0+ & LGPL-2.1+ & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/avahi/libavahi-gobject0_0.8-5ubuntu5_arm64.deb;name=libavahi-gobject0'
SRC_URI[libavahi-gobject0.md5sum] = "30e94693b59db615300acbccc59ec9c7"

LICENSE_gir1.2-avahi = "GPL-2.0+ & LGPL-2.1+ & BSD-3-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/avahi/gir1.2-avahi-0.6_0.8-5ubuntu5_arm64.deb;name=gir1.2-avahi'
SRC_URI[gir1.2-avahi.md5sum] = "e32b98ab1758544cf6463f8f76146a1b"


PKG:${UPN} = "avahi-daemon"
