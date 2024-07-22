UBUNTU_PACKAGE_LIST = "leptonica"
LICENSE_leptonica-progs = "BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/l/leptonlib/leptonica-progs_1.82.0-3build1_arm64.deb;name=leptonica-progs"
SRC_URI[leptonica-progs.md5sum] = "57c58f04dcd409e3ae013d420cb1a4a4"

LICENSE_liblept5 = "BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/l/leptonlib/liblept5_1.82.0-3build1_arm64.deb;name=liblept5"
SRC_URI[liblept5.md5sum] = "00e0f33ff6410b62a9c7acf7ae5f4939"

LICENSE_libleptonica-dev = "BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/l/leptonlib/libleptonica-dev_1.82.0-3build1_arm64.deb;name=libleptonica-dev"
SRC_URI[libleptonica-dev.md5sum] = "d3b2e89ec45c6860ee79fdc6a81ef0af"


PKG:${UPN} = "liblept5"
