/* compiler[151]: 1.6.1 */
/* compiler[150]: 1.6.1 */
/* cflags[100]: -O2 -mno-split-addresses */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "reboot_decls.h"

#if FW_VERSION >= 150
void func_00002A4C(u8 *arg0, u8 *arg1, u32 arg2) {
    u32 var_a4;
    u8 *var_a0;
    u8 *var_a1;
    u8 var_a3;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a3 = *var_a1;
    var_a4 = 0;
    if ((var_a3 != 0) & (arg2 != 0)) {
        do {
            *var_a0 = var_a3;
            var_a1 += 1;
            var_a4 += 1;
            var_a3 = *var_a1;
            var_a0 += 1;
        } while ((var_a3 != 0) & (var_a4 < arg2));
    }
}

s32 func_00002A90(const char *s) {
    s32 len = 0;
    if (s == NULL) {
        return 0;
    }
    while (*s++ != '\0') {
        len++;
    }
    return len;
}

u32 func_00002AC4(const char *s, u32 max) {
    u32 i = 0;

    if (s == NULL)
        return 0;
    for (; *s++ != '\0' && i < max; i++)
        ;
    return i;
}

void *func_00002B0C(const void *s, s32 c, u32 n) {
    const u8 *p = s;
    u8 ch = c;
    if (p != NULL) {
        while (n != 0) {
            if (*p == ch) {
                return (void *)p;
            }
            p++;
            n--;
        }
    }
    return NULL;
}

INCLUDE_ASM("nonmatchings/reboot_002A4C", func_00002B44);
#endif

INCLUDE_ASM("nonmatchings/reboot_002A4C", func_00002C2C);

INCLUDE_ASM("nonmatchings/reboot_002A4C", func_00002C58);

INCLUDE_ASM("nonmatchings/reboot_002A4C", func_00002C80);

s32 func_00002CB8(s32 arg0) {
    return arg0 == 0;
}

INCLUDE_ASM("nonmatchings/reboot_002A4C", func_00002CC0);

void bcopy(const void *src, void *dst, u32 n) {
    memmove(dst, src, n);
}

void bcmp(const void *a, const void *b, s32 n) {
    memcmp(a, b, n);
}
