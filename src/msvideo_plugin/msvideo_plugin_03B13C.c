/* cflags: -Os */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0003B13C_v100(s32 a0, s32 a1, u32 *a2) __asm__("func_0003B13C");

s32 func_0003B13C_v100(s32 a0, s32 a1, u32 *a2) {
    s32 r = 0x2002;
    s32 p = *(s32 *)(a0 + 0x28C);
    if (p != 0) {
        if (a1 == 0x73796E63) {
            s32 q = *(s32 *)(p + 8);
            if (q != 0) {
                r = 0;
                *a2 = (*(u32 *)q - 8) >> 2;
            }
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03B13C", func_0003B180);

s32 func_0002E310(struct Unk_func_00039644_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2002;
    if ((arg0->unk7C != 0) && (arg0->unk84 != 0)) {
        var_v1 = 0;
        *arg1 = arg0->unk90;
    }
    return var_v1;
}

extern "C" s32 func_0003B240(s32 arg0, s32 arg1, s32 a2, s32 a3, s32 a4) {
    u8 *self = (u8 *) arg0;
    u32 idx = (u32) arg1;
    if (idx == 0) {
        return 6;
    }
    if (*(s32 *) (self + 0x7C) == 0) {
        return 0x2002;
    }
    if (*(s32 *) (self + 0x84) == 0) {
        return 0x2002;
    }
    if (*(u32 *) (self + 0x90) < idx) {
        return 0x2002;
    }
    if (func_00042410((Unk_func_00042410_0 *) (self + 0x84), idx - 1, 0, a2) != 0) {
        return 0x2003;
    }
    if (func_00042410((Unk_func_00042410_0 *) (self + 0x84), idx - 1, 1, a3) != 0) {
        return 0x2003;
    }
    if (func_00042410((Unk_func_00042410_0 *) (self + 0x84), idx - 1, 2, a4) != 0) {
        return 0x2003;
    }
    return 0;
}

s32 func_0002E414(struct Unk_func_0003969C_0 *arg0, s32 *arg1) {
    s32 var_v1;

    var_v1 = 0x2003;
    if (arg0->unkA0 != 0) {
        var_v1 = 0;
        *arg1 = arg0->unkB4;
    }
    return var_v1;
}
#endif
