# use update-alternatives mechanism
inherit update-alternatives-ubuntu

# set update-alternatives priority for jansson package
ALTERNATIVE_PRIORITY_jansson = "100"

# set update-alternatives register name for jansson package
ALTERNATIVE_jansson = "libjansson.so.4 libjansson.so.4.11.0"

# set update-alternatives symbolic link path and real target path for jansson package
ALTERNATIVE_LINK_NAME[libjansson.so.4] = "/usr/lib/aarch64-linux-gnu/libjansson.so.4"
ALTERNATIVE_TARGET_jansson[libjansson.so.4] = "/usr/lib/libjansson.so.4"

ALTERNATIVE_LINK_NAME[libjansson.so.4.11.0] = "/usr/lib/aarch64-linux-gnu/libjansson.so.4.11.0"
ALTERNATIVE_TARGET_jansson[libjansson.so.4.11.0] = "/usr/lib/libjansson.so.4.11.0"

