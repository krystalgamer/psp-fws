/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 func_000375A8(s32 arg0, s32 arg1, s32 * arg2, MusicMainObj *arg3) {
    *arg2 = 0;
    func_00038F5C((s32 *)(arg3), func_000396B4(arg2, 1));
    arg3->unk2C = 0;
    return 0;
}

s32 func_000375EC(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_a1;

    *arg2 = 0;
    temp_a1 = ((s32 (*)())((MusicPluginVt *)(D_0006306C))->fn08)();
    M2C_VFIELD(&D_00063070, s32, 0x18) = 1;
    M2C_VFIELD(&D_00063070, s32, 0x28) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x24) = -1;
    func_00038F5C((s32 *)(arg3), temp_a1);
    return 0;
}

extern "C" s32 func_0003764C(MusicMainObj *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unk8 = arg0->unk10;
    func_00038F5C((s32 *)(arg3), 0);
    ((MusicMainObj *)arg3)->unk2C = 0;
    return 0;
}

extern "C" s32 func_00037690(MusicMainObj *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    s32 v = arg0->unk10;
    MusicEngineState *p = &D_00063070;
    s32 w;
    if (v >= D_00063070.unkC && v <= D_00063070.unk10) {
        w = v;
    } else {
        w = D_00063070.unkC;
    }
    p->unk8 = w;
    func_00038F5C((s32 *)(arg3), 0);
    ((MusicMainObj *)arg3)->unk2C = 0;
    return 0;
}

s32 func_000376FC(MusicMainObj *arg0, s32 arg1, s32 * arg2, M2C_UNK arg3) {
    s32 temp_v0;

    *arg2 = 0;
    temp_v0 = func_00039764(-1, -1, arg0->unk18);
    if (temp_v0 == 0) {
        D_000630C8 = 2;
    }
    func_00038F5C((s32 *)(arg3), temp_v0);
    return temp_v0;
}

extern "C" s32 func_00037760(MusicCmd *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg2 = 0;
    s32 r = func_00039764(D_00063070.unkC, D_00063070.unk10, arg0->unk18);
    if (r == 0) {
        M2C_VFIELD(&D_00063070, s32, 0x58) = 2;
    }
    func_00038F5C((s32 *)(arg3), r);
    return r;
}

extern "C" s32 func_000377D0(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    D_00063070.unk20 = 0;
    D_00063070.unk3C = 0;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}

#if FW_VERSION == 100
extern "C" void func_00039074(s32, s32, s32, s32, s32, s32 *, s32 *, s32 *);

struct Cb3781C {
    s32 pad[2];
    s32 (*getErr)(void);
};

extern "C" s32 func_0003781C(MusicCmd *arg0, s32 arg1, s32 *arg2, MusicCmd *arg3) {
    s32 tmp0, tmp4, tmp8;
    *arg2 = 0;
    D_00063070.unk38 = -1;
    s32 mode = arg0->unk1C;
    s32 res;
    if (mode == 0 || mode == 1) {
        if (mode == 0) {
            func_00039074(3, D_00063070.unk4, D_00063070.unk0, D_00063070.unk14, 1, &tmp0, &tmp4, &tmp8);
        } else {
            if (D_00063070.unk8 < 1000) {
                func_00039074(4, D_00063070.unk4, D_00063070.unk0, D_00063070.unk14, 1, &tmp0, &tmp4, &tmp8);
            } else {
                tmp8 = 4;
                tmp4 = 1;
            }
            D_00063070.unk38 = D_00063070.unk8;
        }
        D_00063070.unk34 = arg0->unk1C;
        if (tmp8 != 0) {
            res = ((Cb3781C *) D_0006306C)->getErr();
            D_00063070.unk18 = tmp4;
            D_00063070.unk24 = -1;
            D_00063070.unk28 = -1;
            D_00063070.unkC = -1;
            D_00063070.unk10 = -1;
            D_00063070.unk20 = tmp8;
        } else {
            *arg2 = 1;
            res = 0x5009;
        }
    } else {
        *arg2 = 1;
        res = 0x5001;
    }
    arg3->unk1C = arg0->unk1C;
    func_00038F5C((s32 *)((s32) arg3), res);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000375A8", func_0003781C);
#endif

s32 func_00037984(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_a1;

    *arg2 = 0;
    temp_a1 = ((s32 (*)())((MusicPluginVt *)(D_0006306C))->fn08)();
    M2C_VFIELD(&D_00063070, s32, 0x18) = 1;
    M2C_VFIELD(&D_00063070, s32, 0x28) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x24) = -1;
    func_00038F5C((s32 *)(arg3), temp_a1);
    return 0;
}

s32 func_000379E4(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    M2C_VFIELD(&D_00063070, s32, 8) = (s32) M2C_VFIELD(&D_00063070, s32, 0xC);
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}

#if FW_VERSION == 100
extern "C" {
void func_00039074(s32, s32, s32, s32, s32, s32 *, s32 *, s32 *);
s32 func_00039210(s32);
}

struct Cmd37A1C {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0xC];
    s32 unk2C;
    s32 unk30;
};

extern "C" s32 func_00037A1C(Cmd37A1C *arg0, s32 arg1, s32 *arg2, Cmd37A1C *arg3) {
    s32 tmp0, tmp4, tmp8;
    s32 res = 0;
    *arg2 = 0;
    s32 mode = arg0->unk1C;
    if ((u32) mode >= 2U) {
        res = 0x5001;
    } else {
        if (mode == 0) {
            func_00039074(3, D_00063070.unk4, D_00063070.unk0, D_00063070.unk14, 1, &tmp0, &tmp4, &tmp8);
        } else {
            if (D_00063070.unk8 < 1000) {
                func_00039074(4, D_00063070.unk4, D_00063070.unk0, D_00063070.unk14, 1, &tmp0, &tmp4, &tmp8);
                if (tmp8 == 4 && D_00063070.unk4 == tmp0) {
                    res = 0x500A;
                }
            } else {
                tmp8 = 4;
                tmp0 = D_00063070.unk4;
            }
        }
        D_00063070.unk34 = arg0->unk1C;
        if (tmp8 == 4) {
            D_00063070.unk4 = tmp0;
            D_00063070.unk8 = 0;
            D_00063070.unkC = -1;
            D_00063070.unk10 = -1;
            *arg2 = 2;
        } else if (tmp8 == 0) {
            res = 0x5009;
        } else {
            D_00063070.unk4 = 1;
            D_00063070.unk8 = 0;
            D_00063070.unk20 = tmp8;
            D_00063070.unkC = -1;
            D_00063070.unk10 = -1;
            arg3->unk30 = func_00039210(tmp8);
            arg3->unk2C = 1;
            *arg2 = 1;
        }
    }
    arg3->unk1C = arg0->unk1C;
    func_00038F5C((s32 *)((s32) arg3), res);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000375A8", func_00037A1C);
#endif

s32 func_00037BC0(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}

s32 func_00037BE8(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}

extern "C" s32 func_00039228(s32, s32, s32, s32, s32, s32);

extern "C" s32 func_00037C10(MusicCmd *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg2 = 0;
    s32 r;
    s32 one = 1;
    s32 mode = (D_00063070.unk34 == 0) ? 3 : 4;
    if (D_00063070.unk38 >= 1000) {
        r = func_00039228(0, D_00063070.unk4, 1, -1, -1, 1);
        if (r == 0) {
            D_00063070.unk24 = -1;
            D_00063070.unk28 = -1;
            D_00063070.unk8 = 0;
            D_00063070.unk18 = one;
        } else {
            D_00063070.unk18 = one;
            *arg2 = one;
        }
        arg3[0x2C / 4] = 0;
    } else {
        r = func_000394F8(1, mode, 0, (s32) arg2, 1, 2, (s32) arg3);
        if (r != 0) {
            D_00063070.unk8 = arg0->unk10;
        }
    }
    func_00038F5C((s32 *)((s32) arg3), r);
    return 0;
}

extern "C" s32 func_00039008(s32);
extern "C" s32 func_000398E8(s32, s32, s32, s32);
extern "C" s32 func_0003993C(s32, s32, s32, s32, s32, s32);

extern "C" s32 func_00037D0C(MusicCmd *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    s32 speed = arg0->unk18;
    s32 r;
    if (((u32)(speed + 15) >= 31) | (speed == 0)) {
        r = 0x5001;
    } else if (func_000398E8(D_00063070.unk18, speed, D_00063070.unk24, D_00063070.unk28) == 1) {
        r = ((s32 (*)())((MusicPluginVt *)(D_0006306C))->fn08)();
        D_00063070.unk18 = speed;
        D_00063070.unk24 = -1;
        D_00063070.unk28 = -1;
        *(s32 *)((char *)&D_00063070 + 0x58) = 1;
        *arg2 = 1;
    } else {
        r = func_00039008(speed);
        if (r == 0) {
            *(s32 *)((char *)&D_00063070 + 0x58) = 1;
        }
    }
    func_00038F5C((s32 *)(arg3), r);
    return 0;
}

extern "C" s32 func_00037DF8(MusicCmd *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    s32 speed = arg0->unk18;
    s32 r;
    if (((u32)(speed + 15) >= 31) | (speed == 0)) {
        r = 0x5001;
    } else if (func_0003993C(D_00063070.unk18, speed, D_00063070.unk24, D_00063070.unk28, D_00063070.unkC, D_00063070.unk10) == 1) {
        r = ((s32 (*)())((MusicPluginVt *)(D_0006306C))->fn08)();
        D_00063070.unk18 = speed;
        D_00063070.unk24 = -1;
        D_00063070.unk28 = -1;
        *(s32 *)((char *)&D_00063070 + 0x58) = 1;
        *arg2 = 1;
    } else {
        r = func_00039008(speed);
        if (r == 0) {
            *(s32 *)((char *)&D_00063070 + 0x58) = 1;
        }
    }
    func_00038F5C((s32 *)(arg3), r);
    return 0;
}

s32 func_00037EEC(MusicMainObj *arg0, s32 arg1, s32 * arg2, MusicMainObj *arg3) {
    *arg2 = 0;
    func_00038F5C((s32 *)(arg3), func_000397EC(arg0->unk10, -1, -1, (s32) arg2, 1));
    arg3->unk2C = 0;
    return 0;
}

extern "C" s32 func_00037F3C(MusicCmd *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg2 = 0;
    s32 r = func_000397EC(arg0->unk10, D_00063070.unkC, D_00063070.unk10, arg2, 1);
    func_00038F5C((s32 *)(arg3), r);
    arg3[0xB] = 0;
    return 0;
}

#if FW_VERSION == 100
struct State38078 {
    s32 f00, f04, f08, f0C, f10, f14, f18, f1C, f20, f24, f28;
};
struct Cb38078 {
    s32 f0, f4;
    s32 (*fn8)(void);
};
#define ST38078 (*(State38078 *) &D_00063070)

extern "C" s32 func_00037F98(s32 a0, s32 a1, s32 *a2, s32 a3) {
    *a2 = 0;
    s32 st = ST38078.f18;
    s32 val;
    if (st == 1) {
        val = ((Cb38078 *) D_0006306C)->fn8();
    } else if (st >= 2 || (st <= 0 && ST38078.f28 == -1)) {
        st = 1;
        val = func_00039008(1);
        *a2 = st;
    } else {
        st = 1;
        val = ((Cb38078 *) D_0006306C)->fn8();
        ST38078.f18 = st;
        *a2 = 2;
    }
    func_00038F5C((s32 *)(a3), val);
    return 0;
}

extern "C" s32 func_00038078(s32 a0, s32 a1, s32 *a2, s32 a3) {
    *a2 = 0;
    s32 st = ST38078.f18;
    s32 val;
    if (st == 1) {
        val = ((Cb38078 *) D_0006306C)->fn8();
    } else if (st >= 2 || (st <= 0 && ST38078.f28 == ST38078.f10)) {
        st = 1;
        val = func_00039008(1);
        *a2 = st;
    } else {
        st = 1;
        val = ((Cb38078 *) D_0006306C)->fn8();
        ST38078.f18 = st;
        *a2 = 2;
    }
    func_00038F5C((s32 *)(a3), val);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000375A8", func_00037F98);

INCLUDE_ASM("nonmatchings/music_plugin_000375A8", func_00038078);
#endif

#if FW_VERSION == 100
struct Dev38158 {
    u8 pad0[0x1C];
    s32 (*v1C)(s32 *);
};

extern "C" s32 func_00038158(s32 a0, s32 a1, s32 *a2, s32 a3) {
    s32 cur;
    *a2 = 0;
    s32 lo = D_00063070.unkC;
    if (((Dev38158 *) D_0006306C)->v1C(&cur) != 0) {
        cur = D_00063070.unk8;
    }
    s32 r = 0x5011;
    if (lo != cur) {
        s32 st = 1;
        s32 w4 = D_00063070.unk4;
        if (cur < lo) {
            s32 tmp = lo;
            lo = cur;
            cur = tmp;
        }
        r = func_00039228(0, w4, st, lo, cur, 1);
        if (r == 0) {
            D_00063070.unk18 = st;
            D_00063070.unkC = lo;
            D_00063070.unk10 = cur;
            D_00063070.unk8 = cur;
            D_00063070.unk24 = lo;
            D_00063070.unk28 = cur;
            *a2 = 1;
        } else {
            D_00063070.unk24 = -1;
            D_00063070.unk28 = -1;
            D_00063070.unkC = -1;
            D_00063070.unk10 = -1;
            D_00063070.unk18 = st;
            *a2 = 2;
        }
    }
    func_00038F5C((s32 *)(a3), r);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000375A8", func_00038158);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00038264(s32 a0, s32 a1, s32 *a2, s32 a3) {
    *a2 = 0;
    s32 st = D_00063070.unk18;
    s32 val;
    if (st >= 2 || (st <= 0 && D_00063070.unk28 == -1)) {
        val = func_00039008(1);
    } else if (st > 0) {
        val = 0x500D;
    } else {
        val = ((Cb38078 *) D_0006306C)->fn8();
        D_00063070.unk18 = 1;
        D_00063070.unk24 = -1;
        D_00063070.unk28 = -1;
        *a2 = 1;
    }
    func_00038F5C((s32 *)(a3), val);
    return 0;
}

extern "C" s32 func_00038318(s32 a0, s32 a1, s32 *a2, s32 a3) {
    *a2 = 0;
    s32 st = D_00063070.unk18;
    s32 val;
    if (st >= 2 || (st <= 0 && D_00063070.unk28 == D_00063070.unk10)) {
        val = func_00039008(1);
    } else if (st <= 0 && D_00063070.unk28 != -1) {
        val = ((Cb38078 *) D_0006306C)->fn8();
        D_00063070.unk18 = 1;
        D_00063070.unk24 = -1;
        D_00063070.unk28 = -1;
        *a2 = 1;
    } else {
        val = 0x500D;
    }
    func_00038F5C((s32 *)(a3), val);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000375A8", func_00038264);

INCLUDE_ASM("nonmatchings/music_plugin_000375A8", func_00038318);
#endif
#endif
