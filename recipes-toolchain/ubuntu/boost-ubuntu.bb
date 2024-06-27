inherit ubuntu_dependencies_agent

LICENSE = "BSL-1.0"
LICENSE:libboost1.71-dev = "BSL-1.0"
LICENSE:libboost-wave1.71-dev = "BSL-1.0"
LICENSE:libboost-wave1.71.0 = "BSL-1.0"
LICENSE:libboost-type-erasure1.71-dev = "BSL-1.0"
LICENSE:libboost-type-erasure1.71.0 = "BSL-1.0"
LICENSE:libboost-timer1.71-dev = "BSL-1.0"
LICENSE:libboost-timer1.71.0 = "BSL-1.0"
LICENSE:libboost-thread1.71-dev = "BSL-1.0"
LICENSE:libboost-thread1.71.0 = "BSL-1.0"
LICENSE:libboost-test1.71-dev = "BSL-1.0"
LICENSE:libboost-test1.71.0 = "BSL-1.0"
LICENSE:libboost-system1.71-dev = "BSL-1.0"
LICENSE:libboost-system1.71.0 = "BSL-1.0"
LICENSE:libboost-stacktrace1.71-dev = "BSL-1.0"
LICENSE:libboost-stacktrace1.71.0 = "BSL-1.0"
LICENSE:libboost-serialization1.71-dev = "BSL-1.0"
LICENSE:libboost-serialization1.71.0 = "BSL-1.0"
LICENSE:libboost-regex1.71-dev = "BSL-1.0"
LICENSE:libboost-regex1.71.0 = "BSL-1.0"
LICENSE:libboost-random1.71-dev = "BSL-1.0"
LICENSE:libboost-random1.71.0 = "BSL-1.0"
LICENSE:libboost-python1.71-dev = "BSL-1.0"
LICENSE:libboost-python1.71.0 = "BSL-1.0"
LICENSE:libboost-program-options1.71-dev = "BSL-1.0"
LICENSE:libboost-program-options1.71.0 = "BSL-1.0"
LICENSE:libboost-numpy1.71-dev = "BSL-1.0"
LICENSE:libboost-numpy1.71.0 = "BSL-1.0"
LICENSE:libboost-mpi-python1.71-dev = "BSL-1.0"
LICENSE:libboost-mpi-python1.71.0 = "BSL-1.0"
LICENSE:libboost-mpi1.71-dev = "BSL-1.0"
LICENSE:libboost-mpi1.71.0 = "BSL-1.0"
LICENSE:libboost-math1.71-dev = "BSL-1.0"
LICENSE:libboost-math1.71.0 = "BSL-1.0"
LICENSE:libboost-log1.71-dev = "BSL-1.0"
LICENSE:libboost-log1.71.0 = "BSL-1.0"
LICENSE:libboost-locale1.71-dev = "BSL-1.0"
LICENSE:libboost-locale1.71.0 = "BSL-1.0"
LICENSE:libboost-iostreams1.71-dev = "BSL-1.0"
LICENSE:libboost-iostreams1.71.0 = "BSL-1.0"
LICENSE:libboost-graph-parallel1.71-dev = "BSL-1.0"
LICENSE:libboost-graph-parallel1.71.0 = "BSL-1.0"
LICENSE:libboost-graph1.71-dev = "BSL-1.0"
LICENSE:libboost-graph1.71.0 = "BSL-1.0"
LICENSE:libboost-filesystem1.71-dev = "BSL-1.0"
LICENSE:libboost-filesystem1.71.0 = "BSL-1.0"
LICENSE:libboost-fiber1.71-dev = "BSL-1.0"
LICENSE:libboost-fiber1.71.0 = "BSL-1.0"
LICENSE:libboost-exception1.71-dev = "BSL-1.0"
LICENSE:libboost-date-time1.71-dev = "BSL-1.0"
LICENSE:libboost-date-time1.71.0 = "BSL-1.0"
LICENSE:libboost-coroutine1.71-dev = "BSL-1.0"
LICENSE:libboost-coroutine1.71.0 = "BSL-1.0"
LICENSE:libboost-contract1.71-dev = "BSL-1.0"
LICENSE:libboost-contract1.71.0 = "BSL-1.0"
LICENSE:libboost-context1.71-dev = "BSL-1.0"
LICENSE:libboost-context1.71.0 = "BSL-1.0"
LICENSE:libboost-container1.71-dev = "BSL-1.0"
LICENSE:libboost-container1.71.0 = "BSL-1.0"
LICENSE:libboost-chrono1.71-dev = "BSL-1.0"
LICENSE:libboost-chrono1.71.0 = "BSL-1.0"
LICENSE:libboost-atomic1.71-dev = "BSL-1.0"
LICENSE:libboost-atomic1.71.0 = "BSL-1.0"
LICENSE:libboost1.71-all-dev = "BSL-1.0"
LICENSE:libboost1.71-tools-dev = "BSL-1.0"


# other configs to feed compilation
PKG:${UPN} = "libboost1.71-dev"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc zlib bzip2 icu python3"
PROVIDES += "boost "

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libboost1.71-tools-dev libboost1.71-all-dev libboost-atomic1.71.0 libboost-atomic1.71-dev \
                                          libboost-chrono1.71.0 libboost-chrono1.71-dev \
                                          libboost-container1.71.0 libboost-container1.71-dev \
                                          libboost-context1.71.0 libboost-context1.71-dev \
                                          libboost-contract1.71.0 libboost-contract1.71-dev \
                                          libboost-coroutine1.71.0 libboost-coroutine1.71-dev \
                                          libboost-date-time1.71.0 libboost-date-time1.71-dev \
                                          libboost-exception1.71-dev \
                                          libboost-fiber1.71.0 libboost-fiber1.71-dev \
                                          libboost-filesystem1.71.0 libboost-filesystem1.71-dev \
                                          libboost-graph1.71.0 libboost-graph1.71-dev \
                                          libboost-graph-parallel1.71.0 libboost-graph-parallel1.71-dev \
                                          libboost-iostreams1.71.0 libboost-iostreams1.71-dev \
                                          libboost-locale1.71.0 libboost-locale1.71-dev \
                                          libboost-log1.71.0 libboost-log1.71-dev \
                                          libboost-math1.71.0 libboost-math1.71-dev \
                                          libboost-mpi1.71.0 libboost-mpi1.71-dev \
                                          libboost-mpi-python1.71.0 libboost-mpi-python1.71-dev \
                                          libboost-numpy1.71.0 libboost-numpy1.71-dev \
                                          libboost-program-options1.71.0 libboost-program-options1.71-dev \
                                          libboost-python1.71.0 libboost-python1.71-dev \
                                          libboost-random1.71.0 libboost-random1.71-dev \
                                          libboost-regex1.71.0 libboost-regex1.71-dev \
                                          libboost-serialization1.71.0 libboost-serialization1.71-dev \
                                          libboost-stacktrace1.71.0 libboost-stacktrace1.71-dev \
                                          libboost-system1.71.0 libboost-system1.71-dev \
                                          libboost-test1.71.0 libboost-test1.71-dev \
                                          libboost-thread1.71.0 libboost-thread1.71-dev \
                                          libboost-timer1.71.0 libboost-timer1.71-dev \
                                          libboost-type-erasure1.71.0 libboost-type-erasure1.71-dev \
                                          libboost-wave1.71.0 libboost-wave1.71-dev \
                                          libboost1.71-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libboost1.71-dev \
                                        libboost-atomic1.71.0 \
                                        libboost-chrono1.71.0 \
                                        libboost-container1.71.0 \
                                        libboost-context1.71.0 \
                                        libboost-contract1.71.0 \
                                        libboost-coroutine1.71.0 \
                                        libboost-date-time1.71.0 \
                                        libboost-fiber1.71.0 \
                                        libboost-filesystem1.71.0 \
                                        libboost-graph1.71.0 \
                                        libboost-graph-parallel1.71.0 \
                                        libboost-iostreams1.71.0 \
                                        libboost-locale1.71.0 \
                                        libboost-log1.71.0 \
                                        libboost-math1.71.0 \
                                        libboost-mpi1.71.0 \
                                        libboost-mpi-python1.71.0 \
                                        libboost-numpy1.71.0 \
                                        libboost-program-options1.71.0 \
                                        libboost-python1.71.0 \
                                        libboost-random1.71.0 \
                                        libboost-regex1.71.0 \
                                        libboost-serialization1.71.0 \
                                        libboost-stacktrace1.71.0 \
                                        libboost-system1.71.0 \
                                        libboost-test1.71.0 \
                                        libboost-thread1.71.0 \
                                        libboost-timer1.71.0 \
                                        libboost-type-erasure1.71.0 \
                                        libboost-wave1.71.0 \
                                        "