/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct Entry_37164 {
    u32 f00;
    u32 f04;
    u32 f08;
};
struct Global_37164 {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    Entry_37164 *f1C;
};
struct Ops_37164 {
    s32 (*fn00)(u32);
    s32 (*fn04)(u32);
};
extern "C" s32 func_00039074(s32, s32, s32, s32, s32, s32 *, s32 *, s32 *);

extern "C" s32 func_00037164(s32 a0, s32 a1, s32 *a2, s32 a3) {
    Global_37164 &g = *(Global_37164 *)&D_00063070;
    *a2 = 0;
    s32 ret = 0;
    s32 x, y, z;
    func_00039074(g.f18 >= 1 ? 1 : 2, g.f04, g.f00, g.f14, g.f18, &x, &y, &z);
    if (z == 4 && func_00038D18(x) == 1) {
        ret = ((Ops_37164 *)D_0006306C)->fn04(g.f1C[x - 1].f00);
    }
    func_00038F5C((s32 *)(a3), ret);
    return ret;
}

extern "C" s32 func_00037238(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 r;
    *arg2 = 0;
    r = ((s32 (*)(s32))((MusicPluginVt *)(D_0006306C))->fn04)(D_00063070.unk1C[D_00063070.unk4 * 3 - 3]);
    func_00038F5C((s32 *)(arg3), r);
    return r;
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_000372AC(s32 *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 v;
    *arg2 = 0;
    if (arg0[8] != 0) {
        *arg2 = 1;
        v = arg0[8];
        D_00063070.unk8 = arg0[4];
    } else {
        s32 g = D_00063070.unk18;
        s32 f = g < 1;
        v = func_000394F8(g, f + 1, 1, (s32)arg2, 1, 2, arg3);
        if (v != 0) {
            D_00063070.unk8 = arg0[4];
        }
    }
    func_00038F5C((s32 *)(arg3), v);
    return 0;
}
#endif

#if FW_VERSION == 100
struct State37354 {
    s32 unk0;
    s32 unk4;
    volatile s32 unk8;
    volatile s32 unkC;
    volatile s32 unk10;
    s32 unk14;
    volatile s32 unk18;
    s32 unk1C;
    s32 unk20;
    volatile s32 unk24;
    volatile s32 unk28;
};
#define ST37 (*(State37354 *)&D_00063070)
extern "C" s32 func_00039228(s32, s32, s32, s32, s32, s32);

extern "C" s32 func_00037354(MusicCmd *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg2 = 0;
    s32 r;
    if (arg0->unk20 != 0) {
        *arg2 = 1;
        r = arg0->unk20;
        D_00063070.unk8 = arg0->unk10;
    } else {
        s32 a, b;
        if (D_00063070.unk18 > 0) {
            a = D_00063070.unkC;
            b = arg0->unk10;
        } else {
            a = -1;
            b = D_00063070.unkC;
        }
        s32 one = 1;
        r = func_00039228(0, D_00063070.unk4, one, a, b, 1);
        if (r == 0) {
            ST37.unk18 = one;
            ST37.unkC = a;
            ST37.unk10 = b;
            ST37.unk8 = a;
            ST37.unk24 = a;
            ST37.unk28 = b;
        } else {
            ST37.unk10 = -1;
            ST37.unk18 = one;
            ST37.unk8 = 0;
            ST37.unk24 = -1;
            ST37.unk28 = -1;
            ST37.unkC = -1;
            *arg2 = one;
        }
    }
    func_00038F5C((s32 *)((s32) arg3), r);
    arg3[0x2C / 4] = 0;
    return 0;
}
#undef ST37
#endif

#if FW_VERSION == 100
extern "C" s32 func_00037464(MusicCmd *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 r;
    *arg2 = 0;
    if (arg0->unk20 != 0) {
        *arg2 = 1;
        r = arg0->unk20;
        D_00063070.unk8 = arg0->unk10;
    } else {
        r = func_000396B4(arg2, 1);
        arg3[0xB] = 0;
    }
    func_00038F5C((s32 *)(arg3), r);
    return 0;
}
#endif
