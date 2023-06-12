
UBUNTU_PACKAGE_LIST = "libkrb5-3 krb5-multidev libkrb5-dev libgssapi-krb5-2 libkrb5support0 libk5crypto3"
LICENSE_libkrb5-3 = "MIT & BSD-3-Clause & more"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/k/krb5/libkrb5-3_1.19.2-2_arm64.deb;name=libkrb5-3'
SRC_URI[libkrb5-3.md5sum] = "63253b6a7712e782f3a0ca89515fa850"

LICENSE_krb5-multidev = "MIT & BSD-3-Clause & more"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/k/krb5/krb5-multidev_1.19.2-2_arm64.deb;name=krb5-multidev'
SRC_URI[krb5-multidev.md5sum] = "8995aa08d3661c52e0055d269932d355"

LICENSE_libkrb5-dev = "MIT & BSD-3-Clause & more"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/k/krb5/libkrb5-dev_1.19.2-2_arm64.deb;name=libkrb5-dev'
SRC_URI[libkrb5-dev.md5sum] = "46e4a90ec06cc207f530ecd41e86edfe"

LICENSE_libgssapi-krb5-2 = "MIT & BSD-3-Clause & more"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/k/krb5/libgssapi-krb5-2_1.19.2-2_arm64.deb;name=libgssapi-krb5-2'
SRC_URI[libgssapi-krb5-2.md5sum] = "006034832f1152ee1a4e5ae06e8c9ac4"

LICENSE_libkrb5support0 = "MIT & BSD-3-Clause & more"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/k/krb5/libkrb5support0_1.19.2-2_arm64.deb;name=libkrb5support0'
SRC_URI[libkrb5support0.md5sum] = "bc6af71c92174e3a3310fef934368210"

LICENSE_libk5crypto3 = "MIT & BSD-3-Clause & more"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/k/krb5/libk5crypto3_1.19.2-2_arm64.deb;name=libk5crypto3'
SRC_URI[libk5crypto3.md5sum] = "20d87f55c8b4096085392fa17d20f3e9"

PKG:${UPN} = "libkrb5-3"
