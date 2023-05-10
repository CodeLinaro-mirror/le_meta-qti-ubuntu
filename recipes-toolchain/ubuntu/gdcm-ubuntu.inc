
UBUNTU_PACKAGE_LIST = "libgdcm3.0 libgdcm-dev libgdcm-cil python3-gdcm libvtkgdcm3.0 libvtkgdcm-dev libvtkgdcm-cil python3-vtkgdcm libgdcm-java libvtkgdcm-java"
LICENSE_libgdcm3.0 = "BSD-3-clause-alike-CREATIS"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdcm/libgdcm3.0_3.0.10-1build2_arm64.deb;name=libgdcm3.0'
SRC_URI[libgdcm3.0.md5sum] = "4c40623b28223e2b29c9ea498c8229bc"

LICENSE_libgdcm-dev = "BSD-3-clause-alike-CREATIS"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdcm/libgdcm-dev_3.0.10-1build2_arm64.deb;name=libgdcm-dev'
SRC_URI[libgdcm-dev.md5sum] = "b5b6750aa303cb54236bcaf71522bd7a"

LICENSE_libgdcm-cil = "BSD-3-clause-alike-CREATIS"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdcm/libgdcm-cil_3.0.10-1build2_arm64.deb;name=libgdcm-cil'
SRC_URI[libgdcm-cil.md5sum] = "57c5b4258c8cdf584f2368a4a396bc4c"

LICENSE_python3-gdcm = "BSD-3-clause-alike-CREATIS"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdcm/python3-gdcm_3.0.10-1build2_arm64.deb;name=python3-gdcm'
SRC_URI[python3-gdcm.md5sum] = "0969892d4b643cd89e6a712e827d3a07"

LICENSE_libvtkgdcm3.0 = "BSD-3-clause-alike-CREATIS"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdcm/libvtkgdcm3.0_3.0.10-1build2_arm64.deb;name=libvtkgdcm3.0'
SRC_URI[libvtkgdcm3.0.md5sum] = "4cf0c5f825557516b17cc94dfdd04d93"

LICENSE_libvtkgdcm-dev = "BSD-3-clause-alike-CREATIS"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdcm/libvtkgdcm-dev_3.0.10-1build2_arm64.deb;name=libvtkgdcm-dev'
SRC_URI[libvtkgdcm-dev.md5sum] = "3afaef8f4e7264f2891feeefb4cfa5f6"

LICENSE_libvtkgdcm-cil = "BSD-3-clause-alike-CREATIS"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdcm/libvtkgdcm-cil_3.0.10-1build2_arm64.deb;name=libvtkgdcm-cil'
SRC_URI[libvtkgdcm-cil.md5sum] = "8494f5c5b32c27b85275becdd9eca753"

LICENSE_python3-vtkgdcm = "BSD-3-clause-alike-CREATIS"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdcm/python3-vtkgdcm_3.0.10-1build2_arm64.deb;name=python3-vtkgdcm'
SRC_URI[python3-vtkgdcm.md5sum] = "bae9d63dfc7467f751a6fc467c5e826c"

LICENSE_libgdcm-java = "BSD-3-clause-alike-CREATIS"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdcm/libgdcm-java_3.0.10-1build2_arm64.deb;name=libgdcm-java'
SRC_URI[libgdcm-java.md5sum] = "117bdf3942af4ed7eae2abca7a85ed04"

LICENSE_libvtkgdcm-java = "BSD-3-clause-alike-CREATIS"
SRC_URI += 'http://ports.ubuntu.com/ubuntu-ports/pool/universe/g/gdcm/libvtkgdcm-java_3.0.10-1build2_arm64.deb;name=libvtkgdcm-java'
SRC_URI[libvtkgdcm-java.md5sum] = "cb37ba0a7a946148c2ce79ec29c89dab"

PKG:${UPN} = "libgdcm3.0"
