/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/music_plugin_0002444C", func_0002444C);

struct Obj2461C {
    u8 *ptr;
    u8 *dst;
    u32 unk8;
    u8 unkC;
};
extern "C" s32 func_0002461C(s32 arg0_in) {
    Obj2461C *arg0 = (Obj2461C *)arg0_in;
    u32 ret = 0x96A9;
    s32 done = 0;
    u8 *p = arg0->ptr;
    u8 *dst = arg0->dst;
    u8 target = arg0->unkC;
    while (*p == 0x69 && done == 0) {
        u32 len = (p[4] << 8) | p[5];
        if (p[2] == target) {
            sce_paf_private_memmove(dst, p, len);
            dst[len] = 0;
            done = 1;
            ret = 0;
        } else if (len - 1 >= 0x4000) {
            ret = 0x96B2;
            done = 1;
        } else {
            p += len;
        }
    }
    return ret;
}

s32 func_000246F4(u32 arg0) {
    s32 old = D_00062BD8;
    if (arg0 < 2) {
        D_00062BD8 = arg0;
    }
    return old;
}

s32 func_00024710(void) {
    return func_00024734() == 2;
}

s32 func_00024734(void) {
    if (D_00062BD8 != 1) {
        func_000247A8();
    }
    return D_00062BE0;
}
#endif
