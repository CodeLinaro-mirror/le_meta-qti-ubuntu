UBUNTU_PACKAGE_LIST = "jack"
LICENSE_libjack-jackd2-0 = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & PD & Expat & BSD-3-clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/j/jackd2/libjack-jackd2-0_1.9.20~dfsg-1_arm64.deb;name=libjack-jackd2-0"
SRC_URI[libjack-jackd2-0.md5sum] = "0f40aac008e737fca216ad0507d185e8"

LICENSE_libjack-jackd2-dev = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & PD & Expat & BSD-3-clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/j/jackd2/libjack-jackd2-dev_1.9.20~dfsg-1_arm64.deb;name=libjack-jackd2-dev"
SRC_URI[libjack-jackd2-dev.md5sum] = "ad4e0d63506d4c97537b816ebb28304c"

LICENSE_jackd2 = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & PD & Expat & BSD-3-clause"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/j/jackd2/jackd2_1.9.20~dfsg-1_arm64.deb;name=jackd2"
SRC_URI[jackd2.md5sum] = "968279778588d9ffdbdec0b42c104ef6"

