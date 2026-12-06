SUMMARY = "Simple hello world kernel module"
LICENSE = "GPLv2"
LIC_FILES_CHKSUM = "file://${COMMON_LICENSE_DIR}/GPL-2.0;md5=801f80980d171dd6425610833a22dbe6"

inherit module

SRC_URI = "file://hello_mod.c \
           file://Makefile"

S = "${WORKDIR}"

# Declare that this package provides a kernel module
RPROVIDES:${PN} += "kernel-module-hello-mod"
