DEPENDS += "liblog libcutils"
LDFLAGS += "-llog -lcutils"
CXX += "-Wl,--no-as-needed"
