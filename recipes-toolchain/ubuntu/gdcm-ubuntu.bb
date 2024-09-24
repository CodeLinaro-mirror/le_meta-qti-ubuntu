inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-clause-alike-CREATIS"
LICENSE:libvtkgdcm-java = "BSD-3-clause-alike-CREATIS"
LICENSE:libgdcm-java = "BSD-3-clause-alike-CREATIS"
LICENSE:python3-vtkgdcm = "BSD-3-clause-alike-CREATIS"
LICENSE:libvtkgdcm-cil = "BSD-3-clause-alike-CREATIS"
LICENSE:libvtkgdcm-dev = "BSD-3-clause-alike-CREATIS"
LICENSE:libvtkgdcm3.0 = "BSD-3-clause-alike-CREATIS"
LICENSE:python3-gdcm = "BSD-3-clause-alike-CREATIS"
LICENSE:libgdcm-cil = "BSD-3-clause-alike-CREATIS"
LICENSE:libgdcm-dev = "BSD-3-clause-alike-CREATIS"
LICENSE:libgdcm3.0 = "BSD-3-clause-alike-CREATIS"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libgdcm3.0 libgdcm-dev libgdcm-cil \
  python3-gdcm libvtkgdcm3.0 libvtkgdcm-dev libvtkgdcm-cil python3-vtkgdcm libgdcm-java libvtkgdcm-java"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libgdcm3.0 \
                                        libgdcm-cil \
                                        python3-gdcm \
                                        libvtkgdcm3.0 \
                                        libvtkgdcm-cil \
                                        python3-vtkgdcm \
                                        libgdcm-java \
                                        libvtkgdcm-java \
                                        "

# other configs to feed compilation
PKG:${UPN} = "libgdcm3.0"

DEPENDS += "charls expat libgcc json-c openjpeg2 socket++ openssl zlib util-linux"
