 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/y/yaml-cpp/libyaml-cpp-dev_0.7.0+dfsg-8build1_arm64.deb;name=libyaml-cpp-dev"
SRC_URI[libyaml-cpp-dev.md5sum] = "7f32e31e2697ad705b6f8f990234e452"
LICENSE_libyaml-cpp-dev = "X11 & GPL-2.0+"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/y/yaml-cpp/libyaml-cpp0.7_0.7.0+dfsg-8build1_arm64.deb;name=libyaml-cpp0.7"
SRC_URI[libyaml-cpp0.7.md5sum] = "88196a44718a689392fdfc5d318290f5"
LICENSE_libyaml-cpp0.7 = "X11 & GPL-2.0+"

PKG:${UPN} = "libyaml-cpp0.7"
