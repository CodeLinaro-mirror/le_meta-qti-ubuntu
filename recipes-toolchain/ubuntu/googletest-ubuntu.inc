UBUNTU_PACKAGE_LIST = "googletest libgtest-dev google-mock libgmock-dev"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/googletest/googletest_1.11.0-3_all.deb;name=googletest"
SRC_URI[googletest.md5sum] = "8a4e928f15723201d43fc1e8786e04b7"
LICENSE_googletest = "BSD-3-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/googletest/libgtest-dev_1.11.0-3_arm64.deb;name=libgtest-dev"
SRC_URI[libgtest-dev.md5sum] = "573def826ba4f989837692c161f2fd54"
LICENSE_libgtest-dev = "BSD-3-Clause"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/googletest/google-mock_1.11.0-3_arm64.deb;name=google-mock"
SRC_URI[google-mock.md5sum] = "7c16abce1c0625d6dae6427d7810a8a6"
LICENSE_google-mock = "Apache-2.0"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/googletest/libgmock-dev_1.11.0-3_arm64.deb;name=libgmock-dev"
SRC_URI[libgmock-dev.md5sum] = "24e5ed042b7de187ba3b6ef43a64c805"
LICENSE_libgmock-dev = "Apache-2.0"

PKG:${UPN} = "googletest"
