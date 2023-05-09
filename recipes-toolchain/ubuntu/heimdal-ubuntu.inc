
UBUNTU_PACKAGE_LIST = "libasn1-8-heimdal libgssapi3-heimdal libhcrypto4-heimdal libheimbase1-heimdal libheimntlm0-heimdal libhx509-5-heimdal libkrb5-26-heimdal libroken18-heimdal libwind0-heimdal"
LICENSE_libasn1-8-heimdal = "BSD-3-Clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/heimdal/libasn1-8-heimdal_7.7.0+dfsg-3ubuntu1_arm64.deb;name=libasn1-8-heimdal'
SRC_URI[libasn1-8-heimdal.md5sum] = "684283816eb0d272da7747f5eab0f603"

LICENSE_libgssapi3-heimdal = "BSD-3-Clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/heimdal/libgssapi3-heimdal_7.7.0+dfsg-3ubuntu1_arm64.deb;name=libgssapi3-heimdal'
SRC_URI[libgssapi3-heimdal.md5sum] = "bb41d6f722305aea605c28f3f463e0f5"

LICENSE_libhcrypto4-heimdal = "BSD-3-Clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/heimdal/libhcrypto4-heimdal_7.7.0+dfsg-3ubuntu1_arm64.deb;name=libhcrypto4-heimdal'
SRC_URI[libhcrypto4-heimdal.md5sum] = "0da1a47543aadd98dd3f1b2d7834e1a8"

LICENSE_libheimbase1-heimdal = "BSD-3-Clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/heimdal/libheimbase1-heimdal_7.7.0+dfsg-3ubuntu1_arm64.deb;name=libheimbase1-heimdal'
SRC_URI[libheimbase1-heimdal.md5sum] = "eb8f89964cd2e9e733d8c262e41e23e3"

LICENSE_libheimntlm0-heimdal = "BSD-3-Clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/heimdal/libheimntlm0-heimdal_7.7.0+dfsg-3ubuntu1_arm64.deb;name=libheimntlm0-heimdal'
SRC_URI[libheimntlm0-heimdal.md5sum] = "5d2bc5640cb9f3496eb0498ca455785c"

LICENSE_libhx509-5-heimdal = "BSD-3-Clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/heimdal/libhx509-5-heimdal_7.7.0+dfsg-3ubuntu1_arm64.deb;name=libhx509-5-heimdal'
SRC_URI[libhx509-5-heimdal.md5sum] = "5ac02870df3afb1c3e11e00c4c14de2d"

LICENSE_libkrb5-26-heimdal = "BSD-3-Clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/heimdal/libkrb5-26-heimdal_7.7.0+dfsg-3ubuntu1_arm64.deb;name=libkrb5-26-heimdal'
SRC_URI[libkrb5-26-heimdal.md5sum] = "6b666a52c072a175c12ae3f3e0290285"

LICENSE_libroken18-heimdal = "BSD-3-Clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/heimdal/libroken18-heimdal_7.7.0+dfsg-3ubuntu1_arm64.deb;name=libroken18-heimdal'
SRC_URI[libroken18-heimdal.md5sum] = "ae4be3b99155e6e0e304b6a66c65ff7d"

LICENSE_libwind0-heimdal = "BSD-3-Clause & GPL-2.0+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/h/heimdal/libwind0-heimdal_7.7.0+dfsg-3ubuntu1_arm64.deb;name=libwind0-heimdal'
SRC_URI[libwind0-heimdal.md5sum] = "767fdf0495dc85734f2356d23b2075f5"

PKG:${UPN} = "libasn1-8-heimdal"
