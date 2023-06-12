
UBUNTU_PACKAGE_LIST = "libpango-1.0-0 libpangocairo-1.0-0 libpangoxft-1.0-0 libpangoft2-1.0-0 libpango1.0-dev gir1.2-pango-1.0"
LICENSE_libpango-1.0-0 = "LGPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pango1.0/libpango-1.0-0_1.50.6+ds-2_arm64.deb;name=libpango-1.0-0'
SRC_URI[libpango-1.0-0.md5sum] = "2b826a2127422d333a352644c7e52438"

LICENSE_libpangocairo-1.0-0 = "LGPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pango1.0/libpangocairo-1.0-0_1.50.6+ds-2_arm64.deb;name=libpangocairo-1.0-0'
SRC_URI[libpangocairo-1.0-0.md5sum] = "82c60060341621b0a1720c13c2614cab"

LICENSE_libpangoxft-1.0-0 = "LGPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pango1.0/libpangoxft-1.0-0_1.50.6+ds-2_arm64.deb;name=libpangoxft-1.0-0'
SRC_URI[libpangoxft-1.0-0.md5sum] = "f4ea752c88b7ef5976756d7386975c79"

LICENSE_libpangoft2-1.0-0 = "LGPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pango1.0/libpangoft2-1.0-0_1.50.6+ds-2_arm64.deb;name=libpangoft2-1.0-0'
SRC_URI[libpangoft2-1.0-0.md5sum] = "5508091859d1e29f645c214982b17f51"

LICENSE_libpango1.0-dev = "LGPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pango1.0/libpango1.0-dev_1.50.6+ds-2_arm64.deb;name=libpango1.0-dev'
SRC_URI[libpango1.0-dev.md5sum] = "f942929953f6716d740918fb63b2b651"

LICENSE_gir1.2-pango-1.0 = "LGPL-2.0+ & LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/p/pango1.0/gir1.2-pango-1.0_1.50.6+ds-2_arm64.deb;name=gir1.2-pango-1.0'
SRC_URI[gir1.2-pango-1.0.md5sum] = "3c82249c9fb6e7293cc2213d6899f86f"

PKG:${UPN} = "libpango-1.0-0"
