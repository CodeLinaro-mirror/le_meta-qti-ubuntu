UBUNTU_PACKAGE_LIST = "tesseract"
LICENSE_libtesseract-dev = "Apache-2.0"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/t/tesseract/libtesseract-dev_4.1.1-2.1build1_arm64.deb;name=libtesseract-dev"
SRC_URI[libtesseract-dev.md5sum] = "0a6d391c7d1a37c7cc35ec092aa1be6d"

LICENSE_libtesseract4 = "Apache-2.0"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/t/tesseract/libtesseract4_4.1.1-2.1build1_arm64.deb;name=libtesseract4"
SRC_URI[libtesseract4.md5sum] = "0a6fa39aba308272ea353cdf11f0e77a"

LICENSE_tesseract-ocr = "Apache-2.0"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/t/tesseract/tesseract-ocr_4.1.1-2.1build1_arm64.deb;name=tesseract-ocr"
SRC_URI[tesseract-ocr.md5sum] = "b809f7b4cf00375eb4dd1848945ec31e"

LICENSE_tesseract-ocr-all = "Apache-2.0"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/t/tesseract/tesseract-ocr-all_4.1.1-2.1build1_all.deb;name=tesseract-ocr-all"
SRC_URI[tesseract-ocr-all.md5sum] = "37964d16a180bc62e420b8ea5fc0ea06"


PKG:${UPN} = "tesseract-ocr-all"
