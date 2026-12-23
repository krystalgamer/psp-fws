/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
struct Mu38448V {
    s32 (*v00)(void);
    s32 (*v04)(void);
    s32 (*v08)(void);
    s32 (*v0C)(void);
    s32 (*v10)(void);
    s32 (*v14)(void);
    s32 (*v18)(void);
    s32 (*v1C)(s32 *);
};


extern "C" s32 func_00038448(s32 a0, s32 a1, s32 *out_changed, s32 a3) {
    s32 *g = (s32 *) &D_00063070;
    *out_changed = 0;
    s32 a = g[3];
    s32 b;
    if (((Mu38448V *) D_0006306C)->v1C(&b) != 0) {
        b = g[2];
    }
    if (b < a) {
        s32 tmp = a;
        a = b;
        b = tmp;
    }
    s32 res = 0x5011;
    if (a != b) {
        res = ((Mu38448V *) D_0006306C)->v08();
        g[3] = a;
        g[4] = b;
        g[6] = 1;
        g[9] = -1;
        g[10] = -1;
        *out_changed = 1;
    }
    func_00038F5C((s32 *)(a3), res);
    return 0;
}

struct State38528 {
    s32 unk0;
    s32 unk4;
    volatile s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    volatile s32 unk24;
    volatile s32 unk28;
};
extern "C" s32 func_00039228(s32, s32, s32, s32, s32, s32);
#define ST38528 (*(State38528 *) &D_00063070)

extern "C" s32 func_00038528(MusicCmd *arg0, s32 arg1, s32 *arg2, MusicCmd *arg3) {
    *arg2 = 0;
    s32 a = ST38528.unk18;
    s32 b, c;
    if (a > 0) {
        b = arg0->unk10;
        c = -1;
    } else {
        b = -1;
        c = arg0->unk10;
    }
    s32 res = func_00039228(0, ST38528.unk4, a, b, c, 1);
    if (res == 0) {
        s32 t = arg0->unk10;
        ST38528.unk18 = a;
        ST38528.unk8 = t;
        ST38528.unk24 = b;
        ST38528.unk28 = c;
        *arg2 = 1;
    } else {
        s32 t = arg0->unk10;
        ST38528.unk18 = a;
        ST38528.unk8 = t;
        ST38528.unk28 = -1;
        ST38528.unk24 = -1;
    }
    func_00038F5C((s32 *)((s32) arg3), res);
    ((s32 *) arg3)[0x2C / 4] = 0;
    return 0;
}

extern "C" s32 func_00038618(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}

extern "C" s32 func_00038654(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unkC = -1;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}

s32 func_00038688(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_a1;

    *arg2 = 0;
    temp_a1 = ((s32 (*)())((MusicPluginVt *)(D_0006306C))->fn08)();
    M2C_VFIELD(&D_00063070, s32, 0x14) = 3;
    M2C_VFIELD(&D_00063070, s32, 0x10) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x24) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x28) = -1;
    M2C_VFIELD(&D_00063070, s32, 0xC) = -1;
    func_00038F5C((s32 *)(arg3), temp_a1);
    return 0;
}
#endif
