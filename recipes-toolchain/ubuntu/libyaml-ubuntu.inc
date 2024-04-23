UBUNTU_PACKAGE_LIST = "libyaml-0-2 libyaml-dev"

# the information of ubuntu package(s)
LICENSE_libyaml-dev = "Expat"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/liby/libyaml/libyaml-dev_0.2.2-1build2_arm64.deb;name=libyaml-dev"
SRC_URI[libyaml-dev.md5sum] = "a76e3ad72c59594b3a6de660af74b3b5"

LICENSE_libyaml-0-2 = "Expat"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/liby/libyaml/libyaml-0-2_0.2.2-1build2_arm64.deb;name=libyaml-0-2"
SRC_URI[libyaml-0-2.md5sum] = "dfa41043b2e69fd7189fd064991f889e"

# other configs to feed compilation
PKG:${UPN} = "libyaml-0-2"

