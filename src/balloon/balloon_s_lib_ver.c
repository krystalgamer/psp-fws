/* cflags: -O2 -fno-builtin */
/* newlib-1.12.0 libm/common/s_lib_ver.c (default _XOPEN_MODE) */
#include "balloon_fdlibm.h"

/*
 * define and initialize _LIB_VERSION
 */
const enum __fdlibm_version _LIB_VERSION = _XOPEN_;
