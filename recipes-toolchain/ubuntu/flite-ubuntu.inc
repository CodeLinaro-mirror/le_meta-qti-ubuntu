UBUNTU_PACKAGE_LIST = "flite"
LICENSE_flite = "GPL-2.0 & Latex2e & MIT-old-style & MIT-Festival-variant & BSD-2-Clause & Spencer-86"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/flite/flite_2.2-3_arm64.deb;name=flite"
SRC_URI[flite.md5sum] = "15295babdb4580125f5eeefb465b2747"

LICENSE_flite1-dev = "GPL-2.0 & Latex2e & MIT-old-style & MIT-Festival-variant & BSD-2-Clause & Spencer-86"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/flite/flite1-dev_2.2-3_arm64.deb;name=flite1-dev"
SRC_URI[flite1-dev.md5sum] = "e435062a8744f8b7826c2eff5cceeb84"

LICENSE_libflite1 = "GPL-2.0 & Latex2e & MIT-old-style & MIT-Festival-variant & BSD-2-Clause & Spencer-86"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/flite/libflite1_2.2-3_arm64.deb;name=libflite1"
SRC_URI[libflite1.md5sum] = "5dde2d75874cc5d03506c8d10754abcc"


PKG:${UPN} = "libflite1"
