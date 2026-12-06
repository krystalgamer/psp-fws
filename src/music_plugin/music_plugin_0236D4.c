/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00023778(s32, s8 *);
extern "C" s32 func_000248FC(s32);

INCLUDE_ASM("nonmatchings/music_plugin_0236D4", func_000236D4);

extern "C" s32 func_000249E4(void *, s32);

extern "C" s32 func_00023778(s32 arg0, s8 *arg1) {
    s32 r = 0x9278;
    s32 i = 0;
    char *p = (char *)&D_000620E0;
    do {
        char *cur = p;
        p += 0x138;
        if (func_000249E4(cur, arg0) == 0) {
            *arg1 = i;
            r = 0;
        }
        i++;
    } while ((i < 9) & (r != 0));
    return r;
}

extern "C" s32 func_00023804(s8 *arg0) {
    s32 r = 0x9272;
    s8 i = 0;
    s8 *p = (s8 *)&D_000620E0;
    do {
        if (*p == 0) {
            *arg0 = i;
            r = 0;
        }
        p += 312;
        i++;
    } while (i < 9 && r != 0);
    return r;
}

extern "C" s32 func_0002384C(void) {
    s32 i = 8;
    do {
        i--;
        __asm__ volatile("");
    } while (i >= 0);
    return 0;
}

const char *func_00023864(void) {
    return "msstor0:";
}

INCLUDE_ASM("nonmatchings/music_plugin_0236D4", func_00023870);

s32 func_00023A1C(s32 arg0) {
    return arg0 & 0x7F;
}

s32 func_00023A24(s32 arg0) {
    return arg0 & 0xFF;
}

#endif
