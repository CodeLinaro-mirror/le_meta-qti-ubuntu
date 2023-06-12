
UBUNTU_PACKAGE_LIST = "fontconfig libfontconfig1 libfontconfig1-dev"
LICENSE_fontconfig = " MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/fontconfig/fontconfig_2.13.1-4.2ubuntu5_arm64.deb;name=fontconfig'
SRC_URI[fontconfig.md5sum] = "5f183db8d2227464e235b82639bfd5a8"

LICENSE_libfontconfig1 = " MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/fontconfig/libfontconfig1_2.13.1-4.2ubuntu5_arm64.deb;name=libfontconfig1'
SRC_URI[libfontconfig1.md5sum] = "c7607d7d605692598988b81040134b09"

LICENSE_libfontconfig1-dev = " MIT-Style"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/main/f/fontconfig/libfontconfig1-dev_2.13.1-4.2ubuntu5_arm64.deb;name=libfontconfig1-dev'
SRC_URI[libfontconfig1-dev.md5sum] = "711ff19bba0f9f5ee41f6bfd37812e6b"

PKG:${UPN} = "fontconfig"
