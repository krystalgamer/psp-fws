/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */
/* cflags[100,150,151,152]: -O2 -fshort-double -fno-builtin */
/* libpng 1.2.6 (August 15, 2004), png.c; see lib/pngconf.h for the build configuration. */
/* these four still have shared names in the other sources */
#define png_zalloc func_0001F3EC
#define png_zfree func_0001F46C
#define png_reset_crc func_0001F488
#define png_calculate_crc func_0001F4BC
/* rodata symbols that the other sources name D_xxx */
#define png_libpng_ver D_000D2008
#define png_IHDR D_000D2024
#define png_IDAT D_000D202C
#define png_IEND D_000D2034
#define png_PLTE D_000D203C
#define png_bKGD D_000D2044
#define png_cHRM D_000D204C
#define png_gAMA D_000D2054
#define png_hIST D_000D205C
#define png_iCCP D_000D2064
#define png_oFFs D_000D2074
#define png_pCAL D_000D207C
#define png_pHYs D_000D208C
#define png_sBIT D_000D2094
#define png_sPLT D_000D209C
#define png_sRGB D_000D20A4
#define png_tEXt D_000D20AC
#define png_tRNS D_000D20BC
#define png_zTXt D_000D20C4
#define png_pass_start D_000D20CC
#define png_pass_inc D_000D20E8
#define png_pass_ystart D_000D2104
#define png_pass_yinc D_000D2120
#define png_pass_mask D_000D213C
#define png_pass_dsp_mask D_000D2158
#include "lib/png.c"
