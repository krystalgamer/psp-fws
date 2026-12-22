/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_00038744(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_v0;

    *arg2 = 0;
    temp_v0 = func_00038D48(((MusicMainObj *)arg0)->unk08.s, ((MusicMainObj *)&D_00063070)->unk00.s);
    if (temp_v0 == 0) {
        ((MusicCommonObj *)&D_00063070)->unk04.s = (s32) ((MusicMainObj *)arg0)->unk08.s;
        ((MusicCommonObj *)&D_00063070)->unk08.s = (s32) ((MusicMainObj *)arg0)->unk10.s;
    }
    func_00038F5C(arg3, temp_v0);
    return temp_v0;
}

s32 func_000387C4(void *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_v0;

    *arg2 = 0;
    temp_v0 = func_00038D48(((MusicMainObj *)arg0)->unk08.s, ((MusicMainObj *)&D_00063070)->unk00.s);
    if (temp_v0 == 0) {
        ((MusicCommonObj *)&D_00063070)->unk44 = 1;
        ((MusicCommonObj *)&D_00063070)->unk48 = (s32) ((MusicMainObj *)arg0)->unk08.s;
        M2C_FIELD(&D_00063070, s32 *, 0x4C) = (s32) ((MusicMainObj *)arg0)->unk10.s;
    }
    func_00038F5C(arg3, temp_v0);
    return temp_v0;
}

extern "C" s32 func_00038D78(s32);

struct Entry_3884C {
    u32 f00;
    u32 f04;
    u32 f08;
};
struct Global_3884C {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    Entry_3884C *f1C;
};
struct Ops_3884C {
    u32 pad[4];
    s32 (*fn10)(u32, s32 *, s32 *);
};
struct Arg0_3884C {
    u32 f00;
    u32 f04;
    s32 f08;
};
struct Out_3884C {
    u32 pad[11];
    s32 f2C;
    s32 f30;
    s32 f34;
};

extern "C" s32 func_0003884C(Arg0_3884C *a0, s32 a1, s32 *a2, Out_3884C *a3) {
    Global_3884C &g = *(Global_3884C *)&D_00063070;
    *a2 = 0;
    s32 ret = func_00038D48(a0->f08, g.f00);
    if (ret == 0) {
        ret = func_00038D78(a0->f08);
        if (ret == 0) {
            s32 p0, p1;
            ret = ((Ops_3884C *)D_0006306C)->fn10(g.f1C[a0->f08 - 1].f00, &p0, &p1);
            if (ret == 0) {
                a3->f2C = a0->f08;
                a3->f30 = p0;
                a3->f34 = p1;
            }
        }
    }
    func_00038F5C((s32)a3, ret);
    return ret;
}

extern "C" s32 func_00038924(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 t;
    *arg2 = 0;
    t = ((MusicMainObj *)arg0)->unk10.s;
    M2C_VFIELD(&D_00063070, s32, 0x28) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x8) = t;
    M2C_VFIELD(&D_00063070, s32, 0x24) = -1;
    func_00038F5C(arg3, 0);
    ((MusicMainObj *)arg3)->unk2C = 0;
    return 0;
}

extern "C" s32 func_00038978(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    D_00063070.unk18 = 1;
    func_00038F5C(arg3, 0);
    return 0;
}

extern "C" s32 func_000389C4(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unk18 = 1;
    func_00038F5C(arg3, 0);
    return 0;
}

extern "C" s32 func_00038A08(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unk3C = 1;
    func_00038F5C(arg3, 0);
    return 0;
}

s32 func_00038A3C(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    func_00038F5C(arg3, 0);
    return 0;
}
#endif
