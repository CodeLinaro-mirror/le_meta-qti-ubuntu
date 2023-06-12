
UBUNTU_PACKAGE_LIST = "libasound2-plugins"
LICENSE_libasound2-plugins = "LGPL-2.1+"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/a/alsa-plugins/libasound2-plugins_1.2.6-1_arm64.deb;name=libasound2-plugins'
SRC_URI[libasound2-plugins.md5sum] = "1ee7992a859764d0328a678be9bd7220"

PKG:${UPN} = "libasound2-plugins"
