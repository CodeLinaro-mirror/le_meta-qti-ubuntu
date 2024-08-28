UBUNTU_PACKAGE_LIST = "sphinxbase"
LICENSE_libsphinxbase-dev = "BSD-2-Clause & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/sphinxbase/libsphinxbase-dev_0.8+5prealpha+1-13build1_arm64.deb;name=libsphinxbase-dev"
SRC_URI[libsphinxbase-dev.md5sum] = "e08c32cfe8e36ce1f0d3640c59c5aa8c"

LICENSE_libsphinxbase3 = "BSD-2-Clause & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/sphinxbase/libsphinxbase3_0.8+5prealpha+1-13build1_arm64.deb;name=libsphinxbase3"
SRC_URI[libsphinxbase3.md5sum] = "9326b9ae6045100c82be16ae1679efad"

LICENSE_sphinxbase-utils = "BSD-2-Clause & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/sphinxbase/sphinxbase-utils_0.8+5prealpha+1-13build1_arm64.deb;name=sphinxbase-utils"
SRC_URI[sphinxbase-utils.md5sum] = "eeb9881b15dda3e4d2cde2a785b79a4a"

LICENSE_swig-sphinxbase = "BSD-2-Clause & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/s/sphinxbase/swig-sphinxbase_0.8+5prealpha+1-13build1_all.deb;name=swig-sphinxbase"
SRC_URI[swig-sphinxbase.md5sum] = "6e0fe26e8c4063487948b77f9a00a98b"


PKG:${UPN} = "swig-sphinxbase"
