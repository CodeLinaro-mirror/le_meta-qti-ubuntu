# remove unnecessary parameters in cmdline
do_compile:prepend() {
    sed -i 's/STATIC CHAR8 \*RootCmdLine = " rootwait ro init="/STATIC CHAR8 \*RootCmdLine = " init="/g' ${B}/*/Library/BootLib/UpdateCmdLine.c
}

