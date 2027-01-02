/* compiler[151]: 1.6.1 */
/* compiler[150]: 1.6.1 */
/* cflags[100]: -O2 -mno-split-addresses */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "reboot_decls.h"

INCLUDE_ASM("nonmatchings/reboot_002A4C", func_00002C2C);

INCLUDE_ASM("nonmatchings/reboot_002A4C", func_00002C58);

INCLUDE_ASM("nonmatchings/reboot_002A4C", func_00002C80);

s32 func_00002CB8(s32 value) {
    return value == 0;
}

INCLUDE_ASM("nonmatchings/reboot_002A4C", func_00002CC0);

void bcopy(const void *src, void *dst, u32 n) {
    memmove(dst, src, n);
}

void bcmp(const void *a, const void *b, s32 n) {
    memcmp(a, b, n);
}
