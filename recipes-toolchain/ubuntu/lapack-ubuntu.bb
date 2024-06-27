inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-clause"
LICENSE:liblapack64-dev = "BSD-3-clause"
LICENSE:liblapack-dev = "BSD-3-clause"
LICENSE:libtmglib64-dev = "BSD-3-clause"
LICENSE:libtmglib-dev = "BSD-3-clause"
LICENSE:libtmglib64-3 = "BSD-3-clause"
LICENSE:libtmglib3 = "BSD-3-clause"
LICENSE:liblapacke64-dev = "BSD-3-clause"
LICENSE:liblapacke-dev = "BSD-3-clause"
LICENSE:liblapacke64 = "BSD-3-clause"
LICENSE:liblapacke = "BSD-3-clause"
LICENSE:liblapack64-3 = "BSD-3-clause"
LICENSE:liblapack3 = "BSD-3-clause"
LICENSE:libblas64-dev = "BSD-3-clause"
LICENSE:libblas-dev = "BSD-3-clause"
LICENSE:libblas64-3 = "BSD-3-clause"
LICENSE:libblas3 = "BSD-3-clause"


QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "liblapack3 liblapack64-3 liblapacke liblapacke64 liblapacke-dev \
 liblapacke64-dev libtmglib3 libtmglib64-3 libtmglib-dev libtmglib64-dev \
 liblapack-dev liblapack64-dev libblas3 libblas64-3 libblas-dev libblas64-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libblas3 libblas64-3"


# other configs to feed compilation
PKG:${UPN} = "liblapack3"

DEPENDS += "gcc-runtime libgcc "

do_install:append(){

	mv ${D}/usr/lib/aarch64-linux-gnu/blas/* ${D}/usr/lib/aarch64-linux-gnu/
	mv ${D}/usr/lib/aarch64-linux-gnu/lapack/* ${D}/usr/lib/aarch64-linux-gnu/
}
