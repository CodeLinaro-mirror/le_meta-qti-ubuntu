UBUNTU_PACKAGE_LIST = "ffmpeg libavfilter7 libavfilter-dev libpostproc55 libpostproc-dev libavutils56 libavutil-dev libavformat58 libavformat-dev libavdevice58 libavdevice-dev libavcodec58 libavcodec-dev libswresample3 libswresample-dev libswscale5 libswscale-dev"

# the information of ubuntu package(s)
LICENSE_ffmpeg = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/ffmpeg_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=ffmpeg"
SRC_URI[ffmpeg.md5sum] = "7b4a79a89bfed254c828bbf8fded3001"

LICENSE_libavfilter7 = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libavfilter7_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libavfilter7"
SRC_URI[libavfilter7.md5sum] = "5f05c2bf749e527790ebf85c50df9e2d"

LICENSE_libavfilter-dev = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libavfilter-dev_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libavfilter-dev"
SRC_URI[libavfilter-dev.md5sum] = "585c8e7a57fb7d50e238f8511fe84bfd"

LICENSE_libpostproc55 = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libpostproc55_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libpostproc55"
SRC_URI[libpostproc55.md5sum] = "564f5067c2a4be362dcd8c00173564c7"

LICENSE_libpostproc-dev = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libpostproc-dev_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libpostproc-dev"
SRC_URI[libpostproc-dev.md5sum] = "c6b8109108a37b2f43680ebd742990ba"

LICENSE_libavutil56 = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libavutil56_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libavutil56"
SRC_URI[libavutil56.md5sum] = "d28bc097a8443dacf8583af253dff633"

LICENSE_libavutil-dev = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libavutil-dev_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libavutil-dev"
SRC_URI[libavutil-dev.md5sum] = "3a42839ac8cdba13aabdc95282d89ae9"

LICENSE_libavformat58 = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libavformat58_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libavformat58"
SRC_URI[libavformat58.md5sum] = "2c0eee72fa63fb7b2a7f6d32e1fe0e9b"

LICENSE_libavformat-dev = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libavformat-dev_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libavformat-dev"
SRC_URI[libavformat-dev.md5sum] = "9214d3e37532422d9fdf5f8f5a7ca059"

LICENSE_libswscale5 = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libswscale5_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libswscale5"
SRC_URI[libswscale5.md5sum] = "43dc9d73338f25cac0a5ec97445a2167"

LICENSE_libswscale-dev = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libswscale-dev_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libswscale-dev"
SRC_URI[libswscale-dev.md5sum] = "8624856d4457a1cbfd2fc2a4ad6c7915"

LICENSE_libavdevice58 = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libavdevice58_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libavdevice58"
SRC_URI[libavdevice58.md5sum] = "1bb31bf06d91d0e8d1206bd726ff2b8e"

LICENSE_libavdevice-dev = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libavdevice-dev_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libavdevice-dev"
SRC_URI[libavdevice-dev.md5sum] = "5ef9cb337aca7f53c4c277f60ee6da88"

LICENSE_libavcodec58 = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libavcodec58_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libavcodec58"
SRC_URI[libavcodec58.md5sum] = "ce636117641713ff5573f2c7acbc8716"

LICENSE_libavcodec-dev = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libavcodec-dev_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libavcodec-dev"
SRC_URI[libavcodec-dev.md5sum] = "79eeba5b685d2c9103edfdfcb38a7221"

LICENSE_libswresample-dev = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libswresample-dev_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libswresample-dev"
SRC_URI[libswresample-dev.md5sum] = "a9404b269842128a5619e3f303087161"

LICENSE_libswresample3 = "LGPL-2.1+ & GPL-2.0+ & GPL-3.0+ & MIT & BSD"
SRC_URI += "http://ports.ubuntu.com/ubuntu-ports/pool/universe/f/ffmpeg/libswresample3_4.4.2-0ubuntu0.22.04.1_arm64.deb;name=libswresample3"
SRC_URI[libswresample3.md5sum] = "6ff57d909fee9518ecb14bd0f77cf1ac"
