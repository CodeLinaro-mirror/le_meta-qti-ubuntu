inherit ubuntu_dependencies_agent

LICENSE = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:python3-opencv = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv4.2-jni = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv4.2-java = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-contrib4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-contrib-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-viz4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-viz-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-superres4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-superres-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-shape4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-shape-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-stitching4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-stitching-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-videostab4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-videostab-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-photo4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-photo-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-ts-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-features2d4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-features2d-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-dnn4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-dnn-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-flann4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-flann-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-calib3d4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-calib3d-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-highgui4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-highgui-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-objdetect4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-objdetect-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-videoio4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-videoio-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-video4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-video-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-imgcodecs4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-imgcodecs-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-imgproc4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-imgproc-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-ml4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-ml-dev = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-core4.2 = "BSD-3-Clause & MIT & BSD-2-clause"
LICENSE:libopencv-core-dev = "BSD-3-Clause & MIT & BSD-2-clause"

QC_UBUNTU_DEPENDCIES_PACKAGES_DOWNLOAD = "libopencv-core-dev libopencv-core4.2 libopencv-ml-dev libopencv-ml4.2 libopencv-imgproc-dev \
 libopencv-imgproc4.2 libopencv-imgcodecs-dev libopencv-imgcodecs4.2 libopencv-video-dev libopencv-video4.2 \
 libopencv-videoio-dev libopencv-videoio4.2 libopencv-objdetect-dev libopencv-objdetect4.2 libopencv-highgui-dev \
 libopencv-highgui4.2 libopencv-calib3d-dev libopencv-calib3d4.2 libopencv-flann-dev libopencv-flann4.2 \
 libopencv-dnn-dev libopencv-dnn4.2 libopencv-features2d-dev libopencv-features2d4.2 libopencv-ts-dev \
 libopencv-photo-dev libopencv-photo4.2 libopencv-videostab-dev libopencv-videostab4.2 libopencv-stitching-dev \
 libopencv-stitching4.2 libopencv-shape-dev libopencv-shape4.2 libopencv-superres-dev libopencv-superres4.2 \
 libopencv-viz-dev libopencv-viz4.2 libopencv-contrib-dev libopencv-contrib4.2 libopencv4.2-java libopencv4.2-jni python3-opencv libopencv-dev"
QC_UBUNTU_DEPENDCIES_PACKAGES_INSTALL = " libopencv-video4.2"

# other configs to feed compilation
PKG:${UPN} = "libopencv-video4.2"
DEPENDS += "virtual/aarch64-linux-gnu-gcc virtual/aarch64-linux-gnu-compilerlibs virtual/libc gdcm openexr gtk+3 gdal libtool bzip2 zlib glib-2.0 libwebp python3  python3 libeigen gflags glog ade libgphoto2 gstreamer1.0 gstreamer1.0-plugins-base jpeg v4l-utils libpng python3-numpy tbb tiff"
PACKAGES += "libopencv-video4.2"
PROVIDES += "opencv libopencv-video4.2"
RPROVIDES:libopencv-video4.2 += "opencv libopencv-video4.2 "
