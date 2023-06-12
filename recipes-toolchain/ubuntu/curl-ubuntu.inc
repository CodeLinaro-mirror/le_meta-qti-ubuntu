
UBUNTU_PACKAGE_LIST = "libcurl4-gnutls-dev libcurl4 libcurl4-openssl-dev curl libcurl3-gnutls libcurl3-nss"
LICENSE_libcurl4-gnutls-dev = "curl & BSD-3-clause & ISC & BSD-4-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/curl/libcurl4-gnutls-dev_7.81.0-1_arm64.deb;name=libcurl4-gnutls-dev'
SRC_URI[libcurl4-gnutls-dev.md5sum] = "1cb1a88b5ea591ec4eef070ed72f02b6"

LICENSE_libcurl4 = "curl & BSD-3-clause & ISC & BSD-4-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/curl/libcurl4_7.81.0-1_arm64.deb;name=libcurl4'
SRC_URI[libcurl4.md5sum] = "072c7f85801bc98335687d530aa69d6d"

LICENSE_libcurl4-openssl-dev = "curl & BSD-3-clause & ISC & BSD-4-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/curl/libcurl4-openssl-dev_7.81.0-1_arm64.deb;name=libcurl4-openssl-dev'
SRC_URI[libcurl4-openssl-dev.md5sum] = "cf81a2a31eb184f1fdff818e2b50e70c"

LICENSE_curl = "curl & BSD-3-clause & ISC & BSD-4-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/curl/curl_7.81.0-1_arm64.deb;name=curl'
SRC_URI[curl.md5sum] = "826ca89759b4e02cd8219b0b7c4b7df1"

LICENSE_libcurl3-gnutls = "curl & BSD-3-clause & ISC & BSD-4-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/curl/libcurl3-gnutls_7.81.0-1_arm64.deb;name=libcurl3-gnutls'
SRC_URI[libcurl3-gnutls.md5sum] = "de1810585ffff773be5c4b07b5f12dde"

LICENSE_libcurl3-nss = "curl & BSD-3-clause & ISC & BSD-4-Clause"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/c/curl/libcurl3-nss_7.81.0-1_arm64.deb;name=libcurl3-nss'
SRC_URI[libcurl3-nss.md5sum] = "4bef03a45c4e35e3acc8c2b0ba36eeb1"

PKG:${UPN} = "libcurl4-gnutls-dev"
