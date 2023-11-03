
# for ubuntu build as we are using libkmod from ubuntu
# ubuntu libkmod depends on openssl and xz.
# we need to explictly set the openssl/xz depden
DEPENDS += "openssl xz"
