
UBUNTU_PACKAGE_LIST = "libgdal30 libgdal-dev gdal-bin gdal-data python3-gdal libgdal-perl"
LICENSE_libgdal30 = "Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdal/libgdal30_3.4.1+dfsg-1build4_arm64.deb;name=libgdal30'
SRC_URI[libgdal30.md5sum] = "490636782d4bd4c4bc2895dabaca2bbc"

LICENSE_libgdal-dev = "Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdal/libgdal-dev_3.4.1+dfsg-1build4_arm64.deb;name=libgdal-dev'
SRC_URI[libgdal-dev.md5sum] = "c144208c58d578d4ca7278b30b6c04f8"

LICENSE_gdal-bin = "Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdal/gdal-bin_3.4.1+dfsg-1build4_arm64.deb;name=gdal-bin'
SRC_URI[gdal-bin.md5sum] = "59b631125c2249c8248d3d2eda6a9e4c"

LICENSE_gdal-data = "Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdal/gdal-data_3.4.1+dfsg-1build4_all.deb;name=gdal-data'
SRC_URI[gdal-data.md5sum] = "d1950c4cf2470db59e372101e2936722"

LICENSE_python3-gdal = "Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdal/python3-gdal_3.4.1+dfsg-1build4_arm64.deb;name=python3-gdal'
SRC_URI[python3-gdal.md5sum] = "c5a96bbfd3c472c608c53b1e384066d0"

LICENSE_libgdal-perl = "Expat"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdal/libgdal-perl_3.4.1+dfsg-1build4_arm64.deb;name=libgdal-perl'
SRC_URI[libgdal-perl.md5sum] = "c287c2e994ce6f204053a95692fd21fc"

PKG:${UPN} = "libgdal30"
