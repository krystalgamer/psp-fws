/* cflags: -O2 -fno-reorder-blocks */
/* lang: c++ */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00023778(s32, s8 *);
extern "C" s32 func_000248FC(s32);

extern "C" s32 func_000236D4(u8 *arg0) {
    sce_paf_private_memset(arg0, 0, 0x4000);
    sce_paf_private_memset(arg0, 0, 0x320);
    sce_paf_private_memset(arg0 + 0x3A0, 0, 0x3C60);
    sce_paf_private_memmove(arg0, "HD-0", 4);
    sce_paf_private_memmove(arg0 + 0x3FF0, "HD-0", 4);
    *(u16 *)(arg0 + 6) = 0x23;
    *(u16 *)(arg0 + 0x3FF6) = 0x23;
    *(s32 *)(arg0 + 0xC) = 0;
    *(s32 *)(arg0 + 0x3FFC) = 0;
    arg0[0x20] = 0;
    arg0[0x120] = 0;
    *(u16 *)(arg0 + 0x16) = 0x100;
    return 0;
}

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
#endif
