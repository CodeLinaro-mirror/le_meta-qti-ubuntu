inherit ubuntu_dependencies_agent

LICENSE = "LGPL-2.0-or-later"
LICENSE:libgail-3-dev = "LGPL-2.0-or-later"
LICENSE:libgail-3-0 = "LGPL-2.0-or-later"
LICENSE:gir1.2-gtk-3.0 = "LGPL-2.0-or-later"
LICENSE:libgtk-3-doc = "LGPL-2.0-or-later"
LICENSE:libgtk-3-dev = "LGPL-2.0-or-later"
LICENSE:libgtk-3-bin = "LGPL-2.0-or-later"
LICENSE:libgtk-3-common = "LGPL-2.0-or-later"
LICENSE:libgtk-3-0 = "LGPL-2.0-or-later"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libgtk-3-0 libgtk-3-common libgtk-3-bin libgtk-3-dev libgtk-3-doc gir1.2-gtk-3.0 libgail-3-0 libgail-3-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libgtk-3-0 \
                                        libgtk-3-common \
                                        libgtk-3-bin \
                                        gir1.2-gtk-3.0 \
                                        libgail-3-0 \
                                        "

# other configs to feed compilation
PKG:${UPN} = "libgtk-3-0"
DEPENDS += "libtool-cross  virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc glib-2.0 libxi libxfixes at-spi2-atk cairo pango atk jpeg libpng gdk-pixbuf             gobject-introspection libepoxy wayland wayland-protocols libxkbcommon virtual/egl virtual/libgles2"
PROVIDES += "gtk+3  gtk-icon-utils"

