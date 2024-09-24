inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause & GPL-2.0-or-later"
LICENSE:libwind0-heimdal = "BSD-3-Clause & GPL-2.0-or-later"
LICENSE:libasn1-8-heimdal = "BSD-3-Clause & GPL-2.0-or-later"
LICENSE:libgssapi3-heimdal = "BSD-3-Clause & GPL-2.0-or-later"
LICENSE:libhcrypto4-heimdal = "BSD-3-Clause & GPL-2.0-or-later"
LICENSE:libheimbase1-heimdal = "BSD-3-Clause & GPL-2.0-or-later"
LICENSE:libheimntlm0-heimdal = "BSD-3-Clause & GPL-2.0-or-later"
LICENSE:libhx509-5-heimdal = "BSD-3-Clause & GPL-2.0-or-later"
LICENSE:libkrb5-26-heimdal = "BSD-3-Clause & GPL-2.0-or-later"
LICENSE:libroken18-heimdal = "BSD-3-Clause & GPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libasn1-8-heimdal libgssapi3-heimdal libhcrypto4-heimdal libheimbase1-heimdal libheimntlm0-heimdal libhx509-5-heimdal libkrb5-26-heimdal libroken18-heimdal libwind0-heimdal"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libasn1-8-heimdal \
                                            libgssapi3-heimdal \
                                            libhcrypto4-heimdal \
                                            libheimbase1-heimdal \
                                            libheimntlm0-heimdal \
                                            libhx509-5-heimdal \
                                            libkrb5-26-heimdal \
                                            libroken18-heimdal \
                                            libwind0-heimdal \
                                            "

# other configs to feed compilation
PKG:${UPN} = "heimdal"
PROVIDES += "heimdal"

DEPENDS += "sqlite3 libx11 libxau ncurses"

