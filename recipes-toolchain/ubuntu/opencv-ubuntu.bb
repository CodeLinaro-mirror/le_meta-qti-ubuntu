require opencv-ubuntu.inc
inherit upkg_base

LICENSE = "Apache-2.0 & BSD-3-Clause & MIT"

# the information of ubuntu package(s)


DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc \
    gdcm openexr gtk+3 gdal \
    libtool bzip2 zlib glib-2.0 \
    libwebp python3 \
    libeigen gflags glog ade \
    libgphoto2 gstreamer1.0 gstreamer1.0-plugins-base \
    jpeg v4l-utils libpng \
    python3-numpy tbb tiff \
    protobuf ffmpeg tesseract libvtk9 libdc1394 \
"






































# other configs to feed compilation
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gdcm openexr gtk+3 gdal libtool bzip2 zlib glib-2.0 libwebp python3  python3 libeigen gflags glog ade libgphoto2 gstreamer1.0 gstreamer1.0-plugins-base jpeg v4l-utils libpng python3-numpy tbb tiff"
PACKAGES += "libopencv-video4.2"
PROVIDES += "opencv libopencv-video4.2"
RPROVIDES:libopencv-video4.2 += "opencv libopencv-video4.2 "
