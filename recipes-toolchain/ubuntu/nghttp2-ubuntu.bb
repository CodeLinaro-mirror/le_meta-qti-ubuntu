inherit ubuntu_dependencies_agent

LICENSE = "MIT & BSD-2-clause & OFL-1.1"
LICENSE:libnghttp2-14 = "MIT & BSD-2-clause & OFL-1.1"
LICENSE:libnghttp2-dev = "MIT & BSD-2-clause & OFL-1.1"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libnghttp2-dev libnghttp2-14"

# other configs to feed compilation
PKG:${UPN} = "libnghttp2-14"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc  cunit jansson libev libevent libxml2 openssl zlib "
#DEPENDS += "c-ares"
PROVIDES += "nghttp2 "

