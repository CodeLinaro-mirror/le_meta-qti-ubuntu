
UBUNTU_PACKAGE_LIST = "libflac-dev libflac8 libflac++6v5 libflac++-dev"
LICENSE_libflac-dev = "GFDL-1.1+ & BSD-3-Clause & GPL-2+ & LGPL-2.1+ & PD & ISC"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/flac/libflac-dev_1.3.3-2build2_arm64.deb;name=libflac-dev'
SRC_URI[libflac-dev.md5sum] = "6ccc0e15fe5c5583b8af0f97d15fab9c"

LICENSE_libflac8 = "GFDL-1.1+ & BSD-3-Clause & GPL-2+ & LGPL-2.1+ & PD & ISC"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/flac/libflac8_1.3.3-2build2_arm64.deb;name=libflac8'
SRC_URI[libflac8.md5sum] = "3e55cbe16e73e9fa0d46283d68609ec0"

LICENSE_libflac++6v5 = "GFDL-1.1+ & BSD-3-Clause & GPL-2+ & LGPL-2.1+ & PD & ISC"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/flac/libflac++6v5_1.3.3-2build2_arm64.deb;name=libflac++6v5'
SRC_URI[libflac++6v5.md5sum] = "b30533c017b383e7c9be36280cf26957"

LICENSE_libflac++-dev = "GFDL-1.1+ & BSD-3-Clause & GPL-2+ & LGPL-2.1+ & PD & ISC"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/flac/libflac++-dev_1.3.3-2build2_arm64.deb;name=libflac++-dev'
SRC_URI[libflac++-dev.md5sum] = "c13e37b9250f3fea87e021f2a2e56a88"

PKG:${UPN} = "libflac-dev"
