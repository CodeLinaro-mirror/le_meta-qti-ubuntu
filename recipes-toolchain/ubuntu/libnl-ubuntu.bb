inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-3-200 = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-cli-3-200 = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-utils = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-genl-3-200 = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-idiag-3-200 = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-nf-3-200 = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-route-3-200 = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-xfrm-3-200 = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-3-dev = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-cli-3-dev = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-genl-3-dev = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-idiag-3-dev = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-nf-3-dev = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-route-3-dev = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"
LICENSE:libnl-xfrm-3-dev = "GPL-2.0-only & LGPL-2.1-only & BSD-3-Clause"


QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libnl-xfrm-3-dev libnl-route-3-dev libnl-nf-3-dev libnl-idiag-3-dev libnl-genl-3-dev \
 libnl-cli-3-dev libnl-3-dev libnl-xfrm-3-200 libnl-route-3-200 libnl-nf-3-200 libnl-idiag-3-200 libnl-genl-3-200 libnl-utils libnl-cli-3-200 libnl-3-200"

# other configs to feed compilation
PKG:${UPN} = "libnl-3-200"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc"
PROVIDES += "libnl "
