UBUNTU_PACKAGE_LIST = "librabbitmq"
LICENSE_amqp-tools = "MIT & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/libr/librabbitmq/amqp-tools_0.10.0-1ubuntu2_arm64.deb;name=amqp-tools"
SRC_URI[amqp-tools.md5sum] = "c0877f47a37c4871ac9016f389f98c5d"

LICENSE_librabbitmq-dev = "MIT & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libr/librabbitmq/librabbitmq-dev_0.10.0-1ubuntu2_arm64.deb;name=librabbitmq-dev"
SRC_URI[librabbitmq-dev.md5sum] = "2330d937eb5caa90c0d1e97a30518375"

LICENSE_librabbitmq4 = "MIT & BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/libr/librabbitmq/librabbitmq4_0.10.0-1ubuntu2_arm64.deb;name=librabbitmq4"
SRC_URI[librabbitmq4.md5sum] = "b08ac0a8d01763e909efbf74187689fe"


PKG:${UPN} = "librabbitmq4"
