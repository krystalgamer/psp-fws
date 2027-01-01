/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */
/* cst: unmerged */
/* cflags[100,150,151,152]: -O2 -fshort-double -fno-builtin */
/* IJG libjpeg 6b, jdhuff.c; see lib/jconfig.h and lib/libc_stub.h for the build configuration. */
#include "include_asm.h"
#include "lib/jnames_global.h"
#include "lib/jn_jdhuff.h"
#include "lib/jdhuff.c"

/* not part of libjpeg */
void func_0005183C(char *ctx, float *src) {
    char *obj = *(char **)(ctx + 0x1B8);
    int *dst = (int *)(obj + 0x14);
    int i = 0;
    do {
        i++;
        *dst++ = (int)-*src;
        src += 2;
    } while (i < *(int *)(ctx + 0x144));
    *(unsigned *)(obj + 0x10) &= ~7;
}
