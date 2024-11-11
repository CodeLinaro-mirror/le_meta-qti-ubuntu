require gdal-ubuntu.inc
inherit upkg_base

LICENSE = "Expat"

# the information of ubuntu package(s)

# other configs to feed compilation
PKG:${UPN} = "libgdal26"

DEPENDS += " unixodbc lapack armadillo cfitsio charls curl libdap expat freexl fyba geos libgeotiff giflib libhdf4 hdf5 json-c libkml xz mysql-8.0 netcdf ogdi-dfsg openjpeg2 pcre3 poppler postgresql proj qhull spatialite sqlite3 tiff uriparser libwebp xerces-c xml2 zstd python3-numpy unixodbc zlib"

DEPENDS += " c-blosc libheif"

do_install:append() {
    # remove bin
    rm -rf ${D}/usr/bin
}