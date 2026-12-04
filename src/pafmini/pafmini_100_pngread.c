/* compiler: 1.5.1 */
/* cst: unmerged */
/* cflags: -O2 -fshort-double -fno-builtin */
/* libpng 1.2.6 (August 15, 2004), pngread.c; see lib/pngconf.h for the build configuration. */
#include "include_asm.h"
#include "lib/names_100.h"
#define PAFMINI_SONY_INSERT \
    INCLUDE_ASM("nonmatchings/pafmini_100_pngread", func_00042134); \
    INCLUDE_ASM("nonmatchings/pafmini_100_pngread", sce_png_read);
#include "lib/pngread.c"
