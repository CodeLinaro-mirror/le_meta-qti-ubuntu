inherit ubuntu_dependencies_agent

LICENSE = "GPL-2.0-only & LGPL-2.1-or-later"
LICENSE:v4l-utils = "GPL-2.0-only & LGPL-2.1-or-later"
LICENSE:ir-keytable = "GPL-2.0-only & LGPL-2.1-or-later"
LICENSE:qv4l2 = "GPL-2.0-only & LGPL-2.1-or-later"
LICENSE:dvb-tools = "GPL-2.0-only & LGPL-2.1-or-later"
LICENSE:libdvbv5-dev = "GPL-2.0-only & LGPL-2.1-or-later"
LICENSE:libdvbv5-0 = "GPL-2.0-only & LGPL-2.1-or-later"
LICENSE:libv4l-dev = "GPL-2.0-only & LGPL-2.1-or-later"
LICENSE:libv4l2rds0 = "GPL-2.0-only & LGPL-2.1-or-later"
LICENSE:libv4lconvert0 = "GPL-2.0-only & LGPL-2.1-or-later"
LICENSE:libv4l-0 = "GPL-2.0-only & LGPL-2.1-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libv4l-0 libv4lconvert0 libv4l2rds0 libv4l-dev libdvbv5-0 libdvbv5-dev dvb-tools qv4l2 ir-keytable v4l-utils"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libv4l-0 \
                                        libv4lconvert0 \
                                        libv4l2rds0 \
                                        libdvbv5-0 \
                                        dvb-tools \
                                        qv4l2 \
                                        ir-keytable \
                                        v4l-utils \
                                        "

# other configs to feed compilation
PKG:${UPN} = "v4l-utils"

PROVIDES += "media-ctl ir-keytable rc-keymaps libv4l libv4l-dev"


