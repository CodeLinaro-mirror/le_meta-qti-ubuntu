 
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/f/file/file_5.41-3_arm64.deb;name=file"
SRC_URI[file.md5sum] = "847eda25276536da5030e00e601b057f"
LICENSE_file = "BSD-2-Clause-alike & BSD-2-Clause-netbsd & BSD-2-Clause-regents & MIT-Old-Style-with-legal-disclaimer-2"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/f/file/libmagic-dev_5.41-3_arm64.deb;name=libmagic-dev"
SRC_URI[libmagic-dev.md5sum] = "6e80e67acc63ddf672b34f5032850845"
LICENSE_libmagic-dev = "BSD-2-Clause-alike & BSD-2-Clause-netbsd & BSD-2-Clause-regents & MIT-Old-Style-with-legal-disclaimer-2"

SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/main/f/file/libmagic1_5.41-3_arm64.deb;name=libmagic1"
SRC_URI[libmagic1.md5sum] = "9067ee4cbb3456e91ed62245f8637cca"
LICENSE_libmagic1 = "BSD-2-Clause-alike & BSD-2-Clause-netbsd & BSD-2-Clause-regents & MIT-Old-Style-with-legal-disclaimer-2"

PKG:${UPN} = "libmagic1"
