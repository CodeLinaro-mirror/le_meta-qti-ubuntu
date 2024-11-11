UBUNTU_PACKAGE_LIST = "ocl-icd"
LICENSE_ocl-icd-dev = "BSD-2-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/ocl-icd/ocl-icd-dev_2.2.14-3_arm64.deb;name=ocl-icd-dev"
SRC_URI[ocl-icd-dev.md5sum] = "d922de6bec3b5b32903f300a57b0ddb7"

LICENSE_ocl-icd-libopencl1 = "BSD-2-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/ocl-icd/ocl-icd-libopencl1_2.2.14-3_arm64.deb;name=ocl-icd-libopencl1"
SRC_URI[ocl-icd-libopencl1.md5sum] = "c30dcee1434e0d5d298147d7366b2f82"

LICENSE_ocl-icd-opencl-dev = "BSD-2-Clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/o/ocl-icd/ocl-icd-opencl-dev_2.2.14-3_arm64.deb;name=ocl-icd-opencl-dev"
SRC_URI[ocl-icd-opencl-dev.md5sum] = "c6377609fc7636e625d099e81eb91da3"


PKG:${UPN} = "ocl-icd-libopencl1"
