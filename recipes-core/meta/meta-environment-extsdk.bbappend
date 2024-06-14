inherit toolchain-scripts-llvm

FILESEXTRAPATHS:prepend := "${THISDIR}/${PN}/../../../meta/:"


TARGET_SYS="aarch64-linux-gnu"

create_sdk_files:prepend(){
    TARGET_SYS="aarch64-linux-gnu"
}
