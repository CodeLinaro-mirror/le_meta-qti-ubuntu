
UBUNTU_PACKAGE_LIST = "gir1.2-rsvg-2.0 librsvg2-dev librsvg2-common librsvg2-2"
LICENSE_gir1.2-rsvg-2.0 = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libr/librsvg/gir1.2-rsvg-2.0_2.52.5+dfsg-3_arm64.deb;name=gir1.2-rsvg-2.0'
SRC_URI[gir1.2-rsvg-2.0.md5sum] = "654bc52e2b64889fe88313d8513b2114"

LICENSE_librsvg2-dev = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libr/librsvg/librsvg2-dev_2.52.5+dfsg-3_arm64.deb;name=librsvg2-dev'
SRC_URI[librsvg2-dev.md5sum] = "777299a6b3cc68b3485f1207321fb541"

LICENSE_librsvg2-common = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libr/librsvg/librsvg2-common_2.52.5+dfsg-3_arm64.deb;name=librsvg2-common'
SRC_URI[librsvg2-common.md5sum] = "c372a18e5af34f66655e3e162c5a4f41"

LICENSE_librsvg2-2 = "LGPL-2+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/libr/librsvg/librsvg2-2_2.52.5+dfsg-3_arm64.deb;name=librsvg2-2'
SRC_URI[librsvg2-2.md5sum] = "2639cb3a14ef7b3f8c515b43248e94a9"

PKG:${UPN} = "gir1.2-rsvg-2.0"
