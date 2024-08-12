UBUNTU_PACKAGE_LIST = "libgoogle-glog-dev libgoogle-glog0v5"
LICENSE_libgoogle-glog-dev = "BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/google-glog/libgoogle-glog-dev_0.5.0+really0.4.0-2_arm64.deb;name=libgoogle-glog-dev"
SRC_URI[libgoogle-glog-dev.md5sum] = "056dc388f416dff612c6572a26bf9563"

LICENSE_libgoogle-glog0v5 = "BSD-3-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/google-glog/libgoogle-glog0v5_0.5.0+really0.4.0-2_arm64.deb;name=libgoogle-glog0v5"
SRC_URI[libgoogle-glog0v5.md5sum] = "92b4f56c519354c50b7b096b72d38c91"


PKG:${UPN} = "libgoogle-glog0v5"
