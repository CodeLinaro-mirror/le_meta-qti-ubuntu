# config update-alternatives for gbm
require update-alternatives/gbm.inc

CFLAGS += "-I${STAGING_LIBDIR}/${TARGET_ARCH}-linux-gnu/glib-2.0/include"
