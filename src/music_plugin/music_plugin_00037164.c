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
    func_00038F5C(a3, ret);
    return ret;
}

extern "C" s32 func_00037238(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 r;
    *arg2 = 0;
    r = ((s32 (*)(s32))((MusicPluginVt *)(D_0006306C))->fn04)(M2C_FIELD(M2C_VFIELD(&D_00063070, s32, 0x1C) + M2C_VFIELD(&D_00063070, s32, 4) * 12, s32 *, -0xC));
    func_00038F5C(arg3, r);
    return r;
}
#endif
