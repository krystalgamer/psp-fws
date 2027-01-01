/* cflags[150]: -O2 -ffunction-sections */
/* cflags[152]: -O2 -ffunction-sections */
/* cflags[103]: -O2 -ffunction-sections */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION < 201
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
extern "C" void func_00039074(s32, s32, s32, s32, s32, s32 *, s32 *, s32 *);

extern "C" s32 func_00037164(s32 a0, s32 a1, s32 *a2, s32 a3) {
    Global_37164 &g = *(Global_37164 *)&D_00063070;
    *a2 = 0;
    s32 ret = 0;
    s32 x, y, z;
    func_00039074(g.f18 >= 1 ? 1 : 2, g.f04, g.f00, g.f14, g.f18, &x, &y, &z);
    if (z == 4 && func_00038D18(x) == 1) {
        ret = D_0006306C->fn04(g.f1C[x - 1].f00);
    }
    func_00038F5C((MusicRpcInfo *)(a3), ret);
    return ret;
}

extern "C" s32 func_00037238(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 r;
    *arg2 = 0;
    r = D_0006306C->fn04(D_00063070.unk1C[D_00063070.unk4 * 3 - 3]);
    func_00038F5C((MusicRpcInfo *)(arg3), r);
    return r;
}
#endif

#if FW_VERSION < 152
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
        v = func_000394F8(g, f + 1, 1, arg2, 1, 2, (MusicRpcRes *) arg3);
        if (v != 0) {
            D_00063070.unk8 = arg0[4];
        }
    }
    func_00038F5C((MusicRpcInfo *)(arg3), v);
    return 0;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_00037164", func_000372AC);
#endif

#if FW_VERSION < 201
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

extern "C" s32 func_00037354(MusicCmd *arg0, s32 arg1, s32 *arg2, MusicRpcRes *arg3) {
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
    func_00038F5C((MusicRpcInfo *)((s32) arg3), r);
    arg3->u.play.failed = 0;
    return 0;
}

#undef ST37

extern "C" s32 func_00037464(MusicCmd *arg0, s32 arg1, s32 *arg2, MusicRpcRes *arg3) {
    s32 r;
    *arg2 = 0;
    if (arg0->unk20 != 0) {
        *arg2 = 1;
        r = arg0->unk20;
        D_00063070.unk8 = arg0->unk10;
    } else {
        r = func_000396B4(arg2, 1);
        arg3->u.play.failed = 0;
    }
    func_00038F5C((MusicRpcInfo *)(arg3), r);
    return 0;
}

s32 func_000374D4(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_a1;

    *arg2 = 0;
    temp_a1 = D_0006306C->getErr();
    M2C_VFIELD(&D_00063070, s32, 0x18) = 1;
    M2C_VFIELD(&D_00063070, s32, 0x28) = -1;
    M2C_VFIELD(&D_00063070, s32, 0xC) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x10) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x24) = -1;
    func_00038F5C((MusicRpcInfo *)(arg3), temp_a1);
    return 0;
}

extern "C" s32 func_0003753C(MusicCmd *arg0, s32 arg1, s32 *arg2, MusicRpcRes *arg3) {
    *arg2 = 0;
    if (D_00063070.unk44 == 1) {
        D_00063070.unk4 = D_00063070.unk48;
        D_00063070.unk8 = D_00063070.unk4C;
        D_00063070.unk44 = 0;
    } else {
        D_00063070.unk8 = arg0->unk10;
    }
    func_00038F5C((MusicRpcInfo *)(arg3), arg0->unk20);
    arg3->u.play.failed = 0;
    return 0;
}

s32 func_000375A8(s32 arg0, s32 arg1, s32 * arg2, MusicRpcRes *arg3) {
    *arg2 = 0;
    func_00038F5C((MusicRpcInfo *)(arg3), func_000396B4(arg2, 1));
    arg3->u.play.failed = 0;
    return 0;
}

s32 func_000375EC(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_a1;

    *arg2 = 0;
    temp_a1 = D_0006306C->getErr();
    M2C_VFIELD(&D_00063070, s32, 0x18) = 1;
    M2C_VFIELD(&D_00063070, s32, 0x28) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x24) = -1;
    func_00038F5C((MusicRpcInfo *)(arg3), temp_a1);
    return 0;
}

extern "C" s32 func_0003764C(MusicMainObj *arg0, s32 arg1, s32 *arg2, MusicRpcRes *arg3) {
    *arg2 = 0;
    D_00063070.unk8 = arg0->unk10;
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    arg3->u.play.failed = 0;
    return 0;
}

extern "C" s32 func_00037690(MusicMainObj *arg0, s32 arg1, s32 *arg2, MusicRpcRes *arg3) {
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
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    arg3->u.play.failed = 0;
    return 0;
}

s32 func_000376FC(MusicMainObj *arg0, s32 arg1, s32 * arg2, M2C_UNK arg3) {
    s32 temp_v0;

    *arg2 = 0;
    temp_v0 = func_00039764(-1, -1, arg0->unk18);
    if (temp_v0 == 0) {
        D_000630C8 = 2;
    }
    func_00038F5C((MusicRpcInfo *)(arg3), temp_v0);
    return temp_v0;
}

extern "C" s32 func_00037760(MusicCmd *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg2 = 0;
    s32 r = func_00039764(D_00063070.unkC, D_00063070.unk10, arg0->unk18);
    if (r == 0) {
        M2C_VFIELD(&D_00063070, s32, 0x58) = 2;
    }
    func_00038F5C((MusicRpcInfo *)(arg3), r);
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
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" void MUSIC_SET_TRACK(s32);

extern "C" s32 func_00039EC8(MusicCmd *cmd, s32 arg1, s32 *out, MusicCmd *res) {
    s32 track, mode, step;
    *out = 0;
    D_00063070.unk38 = -1;
    s32 dir = cmd->unk1C;
    s32 oldTrack = D_00063070.unk4;
    s32 oldPos = D_00063070.unk8;
    s32 err;
    if (dir == 0 || dir == 1) {
        if (dir == 0) {
            func_00039074(3, oldTrack, D_00063070.unk0, D_00063070.unk14, 1, &track, &mode, &step);
        } else {
            if (oldPos < 1000) {
                func_00039074(4, oldTrack, D_00063070.unk0, D_00063070.unk14, 1, &track, &mode, &step);
            } else {
                step = 4;
                mode = 1;
                track = oldTrack;
            }
            D_00063070.unk38 = D_00063070.unk8;
        }
        D_00063070.unk34 = cmd->unk1C;
        if (step == 0) {
            *out = 1;
            err = 0x5009;
        } else {
            err = D_0006306C->getErr();
            D_00063070.unk18 = mode;
            D_00063070.unk20 = step;
            D_00063070.unk4 = track;
            D_00063070.unk8 = 0;
            D_00063070.unk24 = -1;
            D_00063070.unk28 = -1;
            D_00063070.unkC = -1;
            D_00063070.unk10 = -1;
            MUSIC_SET_TRACK(D_00063070.unk1C[D_00063070.unk4 * 3 - 1]);
        }
    } else {
        *out = 1;
        err = 0x5001;
    }
    res->unk1C = cmd->unk1C;
    func_00038F5C((MusicRpcInfo *) res, err);
    D_00063070.unk4 = oldTrack;
    D_00063070.unk8 = oldPos;
    return 0;
}
#endif

#if FW_VERSION == 150
extern "C" void MUSIC_SET_TRACK(s32);

extern "C" s32 func_0003A284(MusicCmd *cmd, s32 arg1, s32 *out, MusicCmd *res) {
    s32 track, mode, step;
    *out = 0;
    D_00063070.unk38 = -1;
    s32 dir = cmd->unk1C;
    s32 oldTrack = D_00063070.unk4;
    s32 oldPos = D_00063070.unk8;
    s32 err;
    if (dir == 0 || dir == 1) {
        if (dir == 0) {
            func_00039074(3, oldTrack, D_00063070.unk0, D_00063070.unk14, 1, &track, &mode, &step);
        } else {
            if (oldPos < 1000) {
                func_00039074(4, oldTrack, D_00063070.unk0, D_00063070.unk14, 1, &track, &mode, &step);
            } else {
                step = 4;
                mode = 1;
                track = oldTrack;
            }
            D_00063070.unk38 = D_00063070.unk8;
        }
        D_00063070.unk34 = cmd->unk1C;
        if (step == 0) {
            *out = 1;
            err = 0x5009;
        } else {
            err = D_0006306C->getErr();
            D_00063070.unk18 = mode;
            D_00063070.unk20 = step;
            D_00063070.unk4 = track;
            D_00063070.unk8 = 0;
            D_00063070.unk24 = -1;
            D_00063070.unk28 = -1;
            D_00063070.unkC = -1;
            D_00063070.unk10 = -1;
            MUSIC_SET_TRACK(D_00063070.unk1C[D_00063070.unk4 * 3 - 1]);
        }
    } else {
        *out = 1;
        err = 0x5001;
    }
    res->unk1C = cmd->unk1C;
    func_00038F5C((MusicRpcInfo *) res, err);
    D_00063070.unk4 = oldTrack;
    D_00063070.unk8 = oldPos;
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" void func_00039074(s32, s32, s32, s32, s32, s32 *, s32 *, s32 *);

struct Cb3781C {
    s32 pad[2];
    s32 (*getErr)(void);
};
#endif

#if FW_VERSION == 100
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
            res = D_0006306C->getErr();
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
    func_00038F5C((MusicRpcInfo *)((s32) arg3), res);
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" void MUSIC_SET_TRACK(s32);

extern "C" s32 func_00039280(MusicCmd *cmd, s32 arg1, s32 *out, MusicCmd *res) {
    s32 track, mode, step;
    *out = 0;
    D_00063070.unk38 = -1;
    s32 dir = cmd->unk1C;
    s32 oldTrack = D_00063070.unk4;
    s32 oldPos = D_00063070.unk8;
    s32 err;
    if (dir == 0 || dir == 1) {
        if (dir == 0) {
            func_00039074(3, oldTrack, D_00063070.unk0, D_00063070.unk14, 1, &track, &mode, &step);
        } else {
            if (oldPos < 1000) {
                func_00039074(4, oldTrack, D_00063070.unk0, D_00063070.unk14, 1, &track, &mode, &step);
            } else {
                step = 4;
                mode = 1;
                track = oldTrack;
            }
            D_00063070.unk38 = D_00063070.unk8;
        }
        D_00063070.unk34 = cmd->unk1C;
        if (step == 0) {
            *out = 1;
            err = 0x5009;
        } else {
            err = D_0006306C->getErr();
            D_00063070.unk18 = mode;
            D_00063070.unk20 = step;
            D_00063070.unk4 = track;
            D_00063070.unk8 = 0;
            D_00063070.unk24 = -1;
            D_00063070.unk28 = -1;
            D_00063070.unkC = -1;
            D_00063070.unk10 = -1;
            MUSIC_SET_TRACK(D_00063070.unk1C[D_00063070.unk4 * 3 - 1]);
        }
    } else {
        *out = 1;
        err = 0x5001;
    }
    res->unk1C = cmd->unk1C;
    func_00038F5C((MusicRpcInfo *) res, err);
    D_00063070.unk4 = oldTrack;
    D_00063070.unk8 = oldPos;
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00037984(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_a1;

    *arg2 = 0;
    temp_a1 = D_0006306C->getErr();
    M2C_VFIELD(&D_00063070, s32, 0x18) = 1;
    M2C_VFIELD(&D_00063070, s32, 0x28) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x24) = -1;
    func_00038F5C((MusicRpcInfo *)(arg3), temp_a1);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000379E4(MusicCmd *arg0, s32 arg1, s32 *arg2, MusicRpcInfo *arg3) {
    *arg2 = 0;
    D_00063070.unk8 = D_00063070.unkC;
    func_00038F5C(arg3, 0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000379E4(MusicCmd *cmd, s32 arg1, s32 *out, MusicRpcInfo *res) {
    *out = 0;
    D_00063070.unk8 = D_00063070.unkC;
    D_00063070.unk34 = cmd->unk1C;
    res->unk1C = cmd->unk1C;
    func_00038F5C(res, 0);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" {
void func_00039074(s32, s32, s32, s32, s32, s32 *, s32 *, s32 *);
s32 func_00039210(s32);
}

struct Cmd37A1C {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0xC];
#if FW_VERSION >= 103
    s32 pad2C_103;
#endif
    s32 unk2C;
    s32 unk30;
};
#endif

#if FW_VERSION == 100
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
    func_00038F5C((MusicRpcInfo *)((s32) arg3), res);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_000379E4(MusicCmd *cmd, s32 arg1, s32 *out, MusicRpcInfo *res) {
    *out = 0;
    D_00063070.unk8 = D_00063070.unkC;
    D_00063070.unk34 = cmd->unk1C;
    res->unk1C = cmd->unk1C;
    func_00038F5C(res, 0);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
            MUSIC_SET_TRACK(D_00063070.unk1C[D_00063070.unk4 * 3 - 1]);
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
    func_00038F5C((MusicRpcInfo *)((s32) arg3), res);
    return 0;
}

s32 func_000396B8(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00037BC0(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00037BE8(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    return 0;
}

extern "C" s32 func_00039228(s32, s32, s32, s32, s32, s32);

extern "C" s32 func_00037C10(MusicCmd *arg0, s32 arg1, s32 *arg2, MusicRpcRes *arg3) {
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
        arg3->u.play.failed = 0;
    } else {
        r = func_000394F8(1, mode, 0, arg2, 1, 2, arg3);
        if (r != 0) {
            D_00063070.unk8 = arg0->unk10;
        }
    }
    func_00038F5C((MusicRpcInfo *)((s32) arg3), r);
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
        r = D_0006306C->getErr();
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
    func_00038F5C((MusicRpcInfo *)(arg3), r);
    return 0;
}

extern "C" s32 func_00037DF8(MusicCmd *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    s32 speed = arg0->unk18;
    s32 r;
    if (((u32)(speed + 15) >= 31) | (speed == 0)) {
        r = 0x5001;
    } else if (func_0003993C(D_00063070.unk18, speed, D_00063070.unk24, D_00063070.unk28, D_00063070.unkC, D_00063070.unk10) == 1) {
        r = D_0006306C->getErr();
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
    func_00038F5C((MusicRpcInfo *)(arg3), r);
    return 0;
}

s32 func_00037EEC(MusicMainObj *arg0, s32 arg1, s32 * arg2, MusicRpcRes *arg3) {
    *arg2 = 0;
    func_00038F5C((MusicRpcInfo *)(arg3), func_000397EC(arg0->unk10, -1, -1, arg2, 1));
    arg3->u.play.failed = 0;
    return 0;
}

extern "C" s32 func_00037F3C(MusicCmd *arg0, s32 arg1, s32 *arg2, MusicRpcRes *arg3) {
    *arg2 = 0;
    s32 r = func_000397EC(arg0->unk10, D_00063070.unkC, D_00063070.unk10, arg2, 1);
    func_00038F5C((MusicRpcInfo *)(arg3), r);
    arg3->u.play.failed = 0;
    return 0;
}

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
        val = D_0006306C->getErr();
    } else if (st >= 2 || (st <= 0 && ST38078.f28 == -1)) {
        st = 1;
        val = func_00039008(1);
        *a2 = st;
    } else {
        st = 1;
        val = D_0006306C->getErr();
        ST38078.f18 = st;
        *a2 = 2;
    }
    func_00038F5C((MusicRpcInfo *)(a3), val);
    return 0;
}

extern "C" s32 func_00038078(s32 a0, s32 a1, s32 *a2, s32 a3) {
    *a2 = 0;
    s32 st = ST38078.f18;
    s32 val;
    if (st == 1) {
        val = D_0006306C->getErr();
    } else if (st >= 2 || (st <= 0 && ST38078.f28 == ST38078.f10)) {
        st = 1;
        val = func_00039008(1);
        *a2 = st;
    } else {
        st = 1;
        val = D_0006306C->getErr();
        ST38078.f18 = st;
        *a2 = 2;
    }
    func_00038F5C((MusicRpcInfo *)(a3), val);
    return 0;
}

struct Dev38158 {
    u8 pad0[0x1C];
    s32 (*v1C)(s32 *);
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00038158(s32 a0, s32 a1, s32 *a2, s32 a3) {
    s32 cur;
    *a2 = 0;
    s32 lo = D_00063070.unkC;
    if (D_0006306C->getCur(&cur) != 0) {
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
    func_00038F5C((MusicRpcInfo *)(a3), r);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00038158(s32 a0, s32 a1, s32 *a2, s32 a3) {
    s32 cur;
    *a2 = 0;
    s32 lo = D_00063070.unkC;
    if (D_0006306C->getCur(&cur) != 0) {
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
            D_00063070.unk8 = lo;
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
    func_00038F5C((MusicRpcInfo *)(a3), r);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00038264(s32 a0, s32 a1, s32 *a2, s32 a3) {
    *a2 = 0;
    s32 st = D_00063070.unk18;
    s32 val;
    if (st >= 2 || (st <= 0 && D_00063070.unk28 == -1)) {
        val = func_00039008(1);
    } else if (st > 0) {
        val = 0x500D;
    } else {
        val = D_0006306C->getErr();
        D_00063070.unk18 = 1;
        D_00063070.unk24 = -1;
        D_00063070.unk28 = -1;
        *a2 = 1;
    }
    func_00038F5C((MusicRpcInfo *)(a3), val);
    return 0;
}

extern "C" s32 func_00038318(s32 a0, s32 a1, s32 *a2, s32 a3) {
    *a2 = 0;
    s32 st = D_00063070.unk18;
    s32 val;
    if (st >= 2 || (st <= 0 && D_00063070.unk28 == D_00063070.unk10)) {
        val = func_00039008(1);
    } else if (st <= 0 && D_00063070.unk28 != -1) {
        val = D_0006306C->getErr();
        D_00063070.unk18 = 1;
        D_00063070.unk24 = -1;
        D_00063070.unk28 = -1;
        *a2 = 1;
    } else {
        val = 0x500D;
    }
    func_00038F5C((MusicRpcInfo *)(a3), val);
    return 0;
}

extern "C" s32 func_000383D8(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 sp;
    s32 r;
    *arg2 = 0;
    r = D_0006306C->getCur(&sp);
    if (r == 0) {
        D_00063070.unkC = sp;
    } else {
        D_00063070.unkC = D_00063070.unk8;
        r = 0;
    }
    func_00038F5C((MusicRpcInfo *)(arg3), r);
    return 0;
}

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
    if (D_0006306C->getCur(&b) != 0) {
        b = g[2];
    }
    if (b < a) {
        s32 tmp = a;
        a = b;
        b = tmp;
    }
    s32 res = 0x5011;
    if (a != b) {
        res = D_0006306C->getErr();
        g[3] = a;
        g[4] = b;
        g[6] = 1;
        g[9] = -1;
        g[10] = -1;
        *out_changed = 1;
    }
    func_00038F5C((MusicRpcInfo *)(a3), res);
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
    func_00038F5C((MusicRpcInfo *)((s32) arg3), res);
    ((MusicRpcRes *) arg3)->u.play.failed = 0;
    return 0;
}

extern "C" s32 func_00038618(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    return 0;
}

extern "C" s32 func_00038654(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unkC = -1;
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00038688(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_a1;

    *arg2 = 0;
    temp_a1 = D_0006306C->getErr();
    M2C_VFIELD(&D_00063070, s32, 0x14) = 3;
    M2C_VFIELD(&D_00063070, s32, 0x10) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x24) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x28) = -1;
    M2C_VFIELD(&D_00063070, s32, 0xC) = -1;
    func_00038F5C((MusicRpcInfo *)(arg3), temp_a1);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00038688(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 err;

    *arg2 = 0;
    err = D_0006306C->getErr();
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    func_00038F5C((MusicRpcInfo *) arg3, err);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000386F0(MusicMainObj *arg0, s32 arg1, s32 * arg2, s32 arg3) {
    s32 ret = 0;
    s32 v;
    *arg2 = 0;
    v = arg0->unk0C;
#if FW_VERSION < 150
    if (v < 1 || v > 4) {
#else
    if (v < 1 || v > 5) {
#endif
        ret = 0x5001;
    } else {
        D_00063070.unk14 = v;
    }
    func_00038F5C((MusicRpcInfo *)(arg3), ret);
    return ret;
}

s32 func_00038744(MusicMainObj *arg0, s32 arg1, s32 * arg2, s32 arg3) {
    s32 temp_v0;

    *arg2 = 0;
    temp_v0 = func_00038D48(arg0->unk08, D_00063070.unk0);
    if (temp_v0 == 0) {
        D_00063070.unk4 = (s32) arg0->unk08;
        D_00063070.unk8 = (s32) arg0->unk10;
    }
    func_00038F5C((MusicRpcInfo *)(arg3), temp_v0);
    return temp_v0;
}

s32 func_000387C4(MusicMainObj *arg0, s32 arg1, s32 * arg2, s32 arg3) {
    s32 temp_v0;

    *arg2 = 0;
    temp_v0 = func_00038D48(arg0->unk08, D_00063070.unk0);
    if (temp_v0 == 0) {
        D_00063070.unk44 = 1;
        D_00063070.unk48 = (s32) arg0->unk08;
        D_00063070.unk4C = (s32) arg0->unk10;
    }
    func_00038F5C((MusicRpcInfo *)(arg3), temp_v0);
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
#if FW_VERSION >= 103
    u32 pad[12];
#else
    u32 pad[11];
#endif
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
            ret = D_0006306C->fn10(g.f1C[a0->f08 - 1].f00, &p0, &p1);
            if (ret == 0) {
                a3->f2C = a0->f08;
                a3->f30 = p0;
                a3->f34 = p1;
            }
        }
    }
    func_00038F5C((MusicRpcInfo *)((s32)a3), ret);
    return ret;
}

extern "C" s32 func_00038924(MusicMainObj *arg0, s32 arg1, s32 * arg2, MusicRpcRes *arg3) {
    s32 t;
    *arg2 = 0;
    t = arg0->unk10;
    M2C_VFIELD(&D_00063070, s32, 0x28) = -1;
    M2C_VFIELD(&D_00063070, s32, 0x8) = t;
    M2C_VFIELD(&D_00063070, s32, 0x24) = -1;
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    arg3->u.play.failed = 0;
    return 0;
}

extern "C" s32 func_00038978(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    D_00063070.unk18 = 1;
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    return 0;
}

extern "C" s32 func_000389C4(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unk18 = 1;
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    return 0;
}

extern "C" s32 func_00038A08(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unk3C = 1;
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    return 0;
}

s32 func_00038A3C(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    return 0;
}

extern "C" s32 func_00038A64(s32 *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 ret = 0;
    u32 v;
    *arg2 = 0;
    v = (u32) arg0[8];
    if (v >= 3) {
        ret = 0x5001;
    } else {
        D_00063070.unk50 = v;
    }
    func_00038F5C((MusicRpcInfo *)(arg3), ret);
    return ret;
}

extern "C" s32 func_000375EC(s32, s32, s32 *, M2C_UNK);

extern "C" s32 func_00038264(s32, s32, s32 *, M2C_UNK);

extern "C" s32 func_00038AB4(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    s32 r = 0;
    s32 s;

    *arg2 = 0;
    if (D_00063070.unk18 != 1) {
        s = M2C_VFIELD(&D_00063070, s32, 0x58);
        switch (s) {
        case 1:
            r = func_00038264(arg0, arg1, arg2, arg3);
            break;
        case 2:
            r = func_000375EC(arg0, arg1, arg2, arg3);
            *arg2 = s;
            break;
        }
    }
    M2C_VFIELD(&D_00063070, s32, 0x58) = 0;
    func_00038F5C((MusicRpcInfo *)(arg3), r);
    return 0;
}

extern "C" s32 func_00038318(s32, s32, s32 *, M2C_UNK);

extern "C" s32 func_00038B5C(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    s32 r = 0;
    s32 s;

    *arg2 = 0;
    if (D_00063070.unk18 != 1) {
        s = M2C_VFIELD(&D_00063070, s32, 0x58);
        switch (s) {
        case 1:
            r = func_00038318(arg0, arg1, arg2, arg3);
            break;
        case 2:
            r = func_000375EC(arg0, arg1, arg2, arg3);
            *arg2 = s;
            break;
        }
    }
    M2C_VFIELD(&D_00063070, s32, 0x58) = 0;
    func_00038F5C((MusicRpcInfo *)(arg3), r);
    return 0;
}
#endif

#if FW_VERSION == 152
extern MusicEngineState D_0006304C;

extern "C" s32 func_0003B340(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_0006304C.unk3C = 1;
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    return 0;
}
#endif

#if FW_VERSION == 150
extern MusicEngineState D_0006304C;

extern "C" s32 func_0003B6F8(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_0006304C.unk3C = 1;
    func_00038F5C((MusicRpcInfo *)(arg3), 0);
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_00038C04(void) {
    D_00063070.unk0 = 0;
    D_00063070.unk14 = 3;
    D_00063070.unk18 = 1;
    D_00063070.unk4 = 0;
    D_00063070.unk8 = 0;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    D_00063070.unk1C = 0;
    D_00063070.unk20 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unk2C = 0;
    D_00063070.unk30 = -1;
    D_00063070.unk34 = 0;
    D_00063070.unk3C = 0;
    D_00063070.unk40 = 0;
    D_00063070.unk44 = 0;
    D_00063070.unk48 = 0;
    D_00063070.unk4C = 0;
    D_00063070.unk50 = 0;
    D_00063070.unk54 = 0;
    D_00063070.unk58 = 0;
    D_00063070.unk38 = -1;
    D_00063070.unk5C = 0;
}
#endif

#if FW_VERSION == 103
extern "C" MusicCodecOps D_00065D70;
extern "C" void func_00038C04(void) {
    D_0006306C = &D_00065D70;
    D_00063070.unk0 = 0;
    D_00063070.unk14 = 3;
    D_00063070.unk18 = 1;
    D_00063070.unk4 = 0;
    D_00063070.unk8 = 0;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    D_00063070.unk1C = 0;
    D_00063070.unk20 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unk2C = 0;
    D_00063070.unk30 = -1;
    D_00063070.unk34 = 0;
    D_00063070.unk3C = 0;
    D_00063070.unk40 = 0;
    D_00063070.unk44 = 0;
    D_00063070.unk48 = 0;
    D_00063070.unk4C = 0;
    D_00063070.unk50 = 0;
    D_00063070.unk54 = 0;
    D_00063070.unk58 = 0;
    D_00063070.unk5C = 0;
    D_00063070.unk38 = -1;
    D_00063070.unk60 = 0;
}
#endif

#if FW_VERSION == 150
extern "C" MusicCodecOps D_00067BF0;
extern "C" void func_00038C04(void) {
    D_0006306C = &D_00067BF0;
    D_00063070.unk0 = 0;
    D_00063070.unk14 = 3;
    D_00063070.unk18 = 1;
    D_00063070.unk4 = 0;
    D_00063070.unk8 = 0;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    D_00063070.unk1C = 0;
    D_00063070.unk20 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unk2C = 0;
    D_00063070.unk30 = -1;
    D_00063070.unk34 = 0;
    D_00063070.unk3C = 0;
    D_00063070.unk40 = 0;
    D_00063070.unk44 = 0;
    D_00063070.unk48 = 0;
    D_00063070.unk4C = 0;
    D_00063070.unk50 = 0;
    D_00063070.unk54 = 0;
    D_00063070.unk58 = 0;
    D_00063070.unk5C = 0;
    D_00063070.unk38 = -1;
    D_00063070.unk60 = 0;
}
#endif

#if FW_VERSION == 152
extern "C" MusicCodecOps D_00067570;
extern "C" void func_00038C04(void) {
    D_0006306C = &D_00067570;
    D_00063070.unk0 = 0;
    D_00063070.unk14 = 3;
    D_00063070.unk18 = 1;
    D_00063070.unk4 = 0;
    D_00063070.unk8 = 0;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    D_00063070.unk1C = 0;
    D_00063070.unk20 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unk2C = 0;
    D_00063070.unk30 = -1;
    D_00063070.unk34 = 0;
    D_00063070.unk3C = 0;
    D_00063070.unk40 = 0;
    D_00063070.unk44 = 0;
    D_00063070.unk48 = 0;
    D_00063070.unk4C = 0;
    D_00063070.unk50 = 0;
    D_00063070.unk54 = 0;
    D_00063070.unk58 = 0;
    D_00063070.unk5C = 0;
    D_00063070.unk38 = -1;
    D_00063070.unk60 = 0;
}
#endif

#if FW_VERSION < 201
void func_00038C7C(MusicCmd *cmd) {
    cmd->unk20 = 0;
    cmd->unk0 = 0;
    cmd->unk4 = 0;
    cmd->unk8 = 0;
    cmd->unkC = 0;
    cmd->unk10 = 0;
    cmd->unk14 = 0;
    cmd->unk1C = 0;
    cmd->unk18 = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 MUSIC_SET_LIST(s32 count, s32 *list, u32 mode, void *arg3) {
    s32 r = 0x5001;
    if (mode < 3) {
        D_00063070.unk0 = count;
        r = 0;
        if (D_00063070.unk1C != 0) {
            delete[] D_00063070.unk1C;
            D_00063070.unk1C = 0;
        }
        D_00063070.unk1C = list;
        D_00063070.unk50 = mode;
        D_00063070.unk60 = arg3;
    }
    return r;
}
#endif

#if FW_VERSION == 100
s32 func_00038CA8(s32 arg0, s32 arg1, u32 arg2) {
    s32 var_v1;

    var_v1 = 0x5001;
    if (arg2 < 3U) {
        D_00063070.unk0 = arg0;
        var_v1 = 0;
        D_00063070.unk1C = (s32 *) arg1;
        D_00063070.unk50 = arg2;
    }
    return var_v1;
}

extern "C" s32 func_00038CD4(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = 0;
    if (D_00063070.unk1C != 0) {
        if (arg2 <= 0 || arg0 < arg2) {
            r = 0x5007;
        } else {
            D_00063070.unk0 = arg0;
            D_00063070.unk4 = arg2;
            D_00063070.unk1C = (s32 *)arg1;
        }
    } else {
        r = 0x5008;
    }
    return r;
}
#endif

#if FW_VERSION == 103
extern "C" s32 MUSIC_SET_LIST(s32 count, s32 *list, u32 mode, void *arg3) {
    s32 r = 0x5001;
    if (mode < 3) {
        D_00063070.unk0 = count;
        r = 0;
        if (D_00063070.unk1C != 0) {
            delete[] D_00063070.unk1C;
            D_00063070.unk1C = 0;
        }
        D_00063070.unk1C = list;
        D_00063070.unk50 = mode;
        D_00063070.unk60 = arg3;
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_00038CD4(s32 count, s32 *list, s32 track) {
    s32 r = 0;
    if (D_00063070.unk1C != 0) {
        if (track <= 0 || count < track) {
            r = 0x5007;
        } else {
            D_00063070.unk0 = count;
            D_00063070.unk4 = track;
            delete[] D_00063070.unk1C;
            D_00063070.unk1C = list;
        }
    } else {
        r = 0x5008;
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_00038D18(s32 arg0) {
    return D_00063070.unk30 == D_00063070.unk1C[arg0 * 3 - 2];
}

extern "C" s32 func_00038D48(s32 arg0, s32 arg1) {
    s32 r = (arg1 <= 0) ? 0x5003 : 0;
    s32 q = (arg0 <= 0 || arg1 < arg0) ? 0x5007 : 0;
    return r ? r : q;
}

struct CodecOps38D78 {
    u8 pad[0x14];
    s32 (*init)(void *, s32, s32);
    s32 (*term)(void);
};

struct TrackEnt38D78 {
    s32 f00;
    s32 type;
    s32 f08;
};

struct G63070_38D78 {
    u8 pad00[0x1C];
    TrackEnt38D78 *tracks;
    u8 pad20[0xC];
    s32 f2C;
    s32 codecType;
};

extern MusicCodecOps D_00061BC4;
extern MusicCodecOps D_00061BE8;
extern MusicCodecOps D_00061C0C;
extern "C" s32 func_00038D18(s32);
#endif

#if FW_VERSION < 150
extern "C" s32 func_00038D78(s32 idx) {
    if (func_00038D18(idx) != 0) {
        return 0;
    }
    if ((*(G63070_38D78 *)&D_00063070).codecType != -1) {
        D_0006306C->term();
    }
    s32 type = (*(G63070_38D78 *)&D_00063070).tracks[idx - 1].type;
    if ((u32)type >= 6) {
        return 0x5004;
    }
    s32 mode;
    switch (type) {
        case 0:
            D_0006306C = &D_00061BC4;
            (*(G63070_38D78 *)&D_00063070).codecType = 0;
            break;
        case 1:
            D_0006306C = &D_00061BE8;
            (*(G63070_38D78 *)&D_00063070).codecType = 1;
            break;
        case 2:
        case 3:
        case 4:
        case 5: {
            s32 t = (*(G63070_38D78 *)&D_00063070).tracks[idx - 1].type;
            if (t == 2) {
                mode = 0;
            } else if (t == 3) {
                mode = 0;
            } else if (t == 4) {
                mode = 2;
            } else {
                mode = 3;
            }
            (*(G63070_38D78 *)&D_00063070).codecType = (*(G63070_38D78 *)&D_00063070).tracks[idx - 1].type;
            D_0006306C = &D_00061C0C;
            break;
        }
    }
    s32 r = D_0006306C->init((void *)func_00048918, (*(G63070_38D78 *)&D_00063070).f2C, mode);
    if (r != 0) {
        (*(G63070_38D78 *)&D_00063070).codecType = -1;
        D_0006306C = 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
// music_plugin_00037164.c:1561
extern "C" s32 func_00038D78(s32 idx) {
    if (func_00038D18(idx) != 0) {
        return 0;
    }
    if ((*(G63070_38D78 *)&D_00063070).codecType != -1) {
        D_0006306C->term();
    }
    s32 mode = 0;
    s32 type = (*(G63070_38D78 *)&D_00063070).tracks[idx - 1].type;
    if ((u32)type >= 6) {
        return 0x5004;
    }
    switch (type) {
        case 0:
            D_0006306C = &D_00061BC4;
            (*(G63070_38D78 *)&D_00063070).codecType = 0;
            break;
        case 1:
            D_0006306C = &D_00061BE8;
            (*(G63070_38D78 *)&D_00063070).codecType = 1;
            break;
        case 2:
        case 3:
        case 4:
        case 5: {
            s32 t = (*(G63070_38D78 *)&D_00063070).tracks[idx - 1].type;
            if (t == 2) {
                mode = 0;
            } else if (t == 3) {
                mode = 0;
            } else if (t == 4) {
                mode = 2;
            } else {
                mode = 3;
            }
            (*(G63070_38D78 *)&D_00063070).codecType = (*(G63070_38D78 *)&D_00063070).tracks[idx - 1].type;
            D_0006306C = &D_00061C0C;
            break;
        }
    }
    s32 r = D_0006306C->init((void *)func_00048918, (*(G63070_38D78 *)&D_00063070).f2C, mode);
    if (r != 0) {
        (*(G63070_38D78 *)&D_00063070).codecType = -1;
        D_0006306C = 0;
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_00038EFC(void) {
    s32 var_v0;

    var_v0 = 0;
    if (M2C_VFIELD(&D_00063070, s32, 0x30) != -1) {
        var_v0 = D_0006306C->term();
        M2C_VFIELD(&D_00063070, s32, 0x30) = -1;
        D_0006306C = NULL;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
extern "C" void func_00038F5C(MusicRpcInfo *o, s32 arg1) {
    if (D_00063070.unk1C != 0) {
        o->unk4 = D_00063070.unk4 - 1;
        o->unk24 = D_00063070.unk1C[D_00063070.unk4 * 3 - 1];
        o->unk28 = D_00063070.unk5C;
    } else {
        o->unk4 = D_00063070.unk4 - 1;
    }
    o->unk8 = D_00063070.unk8;
    if (D_00063070.unk10 == -1) {
        if (D_00063070.unkC == D_00063070.unk10) o->unkC = 0;
        else o->unkC = 1;
    } else {
        o->unkC = 2;
    }
    o->unk10 = D_00063070.unkC;
    o->unk14 = D_00063070.unk10;
    o->unk18 = D_00063070.unk14;
    o->unk20 = arg1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_00038F5C(MusicRpcInfo *o, s32 err) {
    if (D_00063070.unk1C != 0) {
        o->unk4 = D_00063070.unk4 - 1;
        o->unk2C = D_00063070.unk60;
        o->unk24 = D_00063070.unk1C[D_00063070.unk4 * 3 - 1];
        o->unk28 = D_00063070.unk5C;
    } else {
        o->unk4 = D_00063070.unk4 - 1;
        o->unk2C = 0;
        o->unk28 = 0;
    }
    o->unk8 = D_00063070.unk8;
    if (D_00063070.unk10 == -1) {
        if (D_00063070.unkC == D_00063070.unk10) {
            o->unkC = 0;
        } else {
            o->unkC = 1;
        }
    } else {
        o->unkC = 2;
    }
    o->unk10 = D_00063070.unkC;
    o->unk14 = D_00063070.unk10;
    o->unk18 = D_00063070.unk14;
    o->unk20 = err;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_00039008(s32 arg0) {
    s32 x, y;
    s32 r = 0;
    if (arg0 != D_00063070.unk18) {
        func_00039980(arg0, &x, &y);
        r = D_0006306C->fn0C(y, x);
        if (r == 0) {
            D_00063070.unk18 = arg0;
        }
    }
    return r;
}
#endif

#if FW_VERSION < 150
extern "C" void func_00039074(s32 cmd, s32 track, s32 maxTrack, s32 mode, s32 playMode, s32 *outTrack, s32 *outPlayMode, s32 *outAction) {
    *outTrack = track;
    *outPlayMode = playMode;
    *outAction = 0;
    if (D_00063070.unk3C == 1) {
        D_00063070.unk40 = cmd;
        *outPlayMode = playMode;
        *outAction = 1;
        return;
    }
    if (mode == 1) {
        if (D_00063070.unk50 == 1 && (cmd == 2 || cmd == 4)) {
            mode = 3;
        } else if (D_00063070.unk50 == 2 && (cmd == 1 || cmd == 3)) {
            mode = 3;
        }
    }
    if (cmd == 1 || cmd == 3) {
        if (cmd == 1 && mode == 4) {
            *outAction = 4;
            *outTrack = track;
            *outPlayMode = 1;
        } else if (track < maxTrack) {
            *outAction = 4;
            *outTrack = track + 1;
            *outPlayMode = playMode;
        } else if (mode == 3 || mode == 4) {
            *outAction = 0;
            *outPlayMode = 1;
        } else if (mode == 1) {
            *outAction = 2;
            *outPlayMode = 1;
        } else {
            *outAction = 1;
            *outPlayMode = 1;
        }
    } else {
        if (cmd == 2 && mode == 4) {
            *outAction = 4;
            *outTrack = track;
            *outPlayMode = 1;
        } else if (track >= 2) {
            *outAction = 4;
            *outTrack = track - 1;
            *outPlayMode = playMode;
        } else if (cmd == 2) {
            *outAction = 4;
            *outTrack = 1;
            *outPlayMode = 1;
        } else if (mode == 3 || mode == 4) {
            *outAction = 4;
            *outTrack = 1;
            *outPlayMode = 1;
        } else if (mode == 1) {
            *outAction = 3;
            *outPlayMode = 1;
        } else {
            *outAction = 5;
            *outPlayMode = 1;
        }
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
// music_plugin_00037164.c:1696
extern "C" void func_00039074(s32 cmd, s32 track, s32 maxTrack, s32 mode, s32 playMode, s32 *outTrack, s32 *outPlayMode, s32 *outAction) {
    *outTrack = track;
    *outPlayMode = playMode;
    *outAction = 0;
    if (D_00063070.unk3C == 1) {
        D_00063070.unk40 = cmd;
        *outPlayMode = playMode;
        *outAction = 1;
        return;
    }
    if ((mode == 4 || mode == 5) && (cmd == 3 || cmd == 4)) {
        if (mode == 4) {
            mode = 1;
        } else {
            mode = 3;
        }
    }
    if (mode == 5 && (cmd == 1 || cmd == 2)) {
        mode = 4;
    }
    if (mode == 1) {
        if (D_00063070.unk50 == 1 && (cmd == 2 || cmd == 4)) {
            mode = 3;
        } else if (D_00063070.unk50 == 2 && (cmd == 1 || cmd == 3)) {
            mode = 3;
        }
    }
    if (cmd == 1 || cmd == 3) {
        if (cmd == 1 && mode == 4) {
            *outAction = 4;
            *outTrack = track;
            *outPlayMode = 1;
        } else if (track < maxTrack) {
            *outAction = 4;
            *outTrack = track + 1;
            *outPlayMode = playMode;
        } else if (mode == 3 || mode == 4) {
            *outAction = 0;
            *outPlayMode = 1;
        } else if (mode == 1) {
            *outAction = 2;
            *outPlayMode = 1;
        } else {
            *outAction = 1;
            *outPlayMode = 1;
        }
    } else {
        if (cmd == 2 && mode == 4) {
            *outAction = 4;
            *outTrack = track;
            *outPlayMode = 1;
        } else if (track >= 2) {
            *outAction = 4;
            *outTrack = track - 1;
            *outPlayMode = playMode;
        } else if (cmd == 2) {
            *outAction = 4;
            *outTrack = 1;
            *outPlayMode = 1;
        } else if (mode == 3 || mode == 4) {
            *outAction = 4;
            *outTrack = 1;
            *outPlayMode = 1;
        } else if (mode == 1) {
            *outAction = 3;
            *outPlayMode = 1;
        } else {
            *outAction = 5;
            *outPlayMode = 1;
        }
    }
}
#endif

#if FW_VERSION == 152
s32 func_00039210(s32 arg0) {
    return ((arg0 ^ 5) != 0) ? arg0 : 1;
}
#endif

#if FW_VERSION < 152
s32 func_00039210(s32 arg0) {
    s32 var_v1;

    var_v1 = 1;
    if (arg0 != 5) {
        var_v1 = arg0;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
struct Track39228 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
struct Ops39228 {
    s32 (*play)(s32, s32, s32, s32, s32, void *, void *, void *);
    s32 pad[7];
    s32 (*seek)(s32, s32 *);
};
extern "C" {
extern s32 D_00062D74;
s32 func_00038D48(s32, s32);
s32 func_00038D78(s32);
void func_00039980(s32, s32 *, s32 *);
void func_000487A8(void);
void func_0004882C(void);
void func_00048890(void);
void func_000488D4(void);
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00039228(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 tmp0, tmp4;
    D_00063070.unk5C = 0;
    s32 r = func_00038D48(arg1, D_00063070.unk0);
    if (r != 0) {
        return r;
    }
    if (arg0 == 1) {
        r = func_00038D78(arg1);
    }
    if (r != 0) {
        return r;
    }
    func_00039980(arg2, &tmp0, &tmp4);
    if (tmp4 != 1) {
        if (D_00062D74 == 5) {
            Track39228 *tracks = (Track39228 *) D_00063070.unk1C;
            r = D_0006306C->seek(tracks[arg1 - 1].unk0, &arg3);
            D_00063070.unk5C = arg3;
        } else if (arg3 == -1 || arg3 == 0) {
            Track39228 *tracks = (Track39228 *) D_00063070.unk1C;
            if (tracks[D_00063070.unk4 - 1].unk8 + 1 != tracks[arg1 - 1].unk8) {
                r = D_0006306C->seek(tracks[arg1 - 1].unk0, &arg3);
                D_00063070.unk5C = arg3;
            }
        }
    }
    if (r != 0) {
        return r;
    }
    Track39228 *tracks = (Track39228 *) D_00063070.unk1C;
    r = D_0006306C->play(tracks[arg1 - 1].unk0, arg3, arg4, tmp0, tmp4,
                                        (void *) func_000487A8, (void *) func_0004882C, (void *) func_00048890);
    if (r == 0 && arg5 == 1) {
        func_000488D4();
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void MUSIC_SET_TRACK(s32);

extern "C" s32 func_00039228(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 tmp0, tmp4;
    D_00063070.unk5C = 0;
    s32 r = func_00038D48(arg1, D_00063070.unk0);
    if (r != 0) {
        return r;
    }
    if (arg0 == 1) {
        r = func_00038D78(arg1);
    }
    if (r != 0) {
        return r;
    }
    func_00039980(arg2, &tmp0, &tmp4);
    if (tmp4 != 1) {
        if (D_00062D74 == 5) {
            Track39228 *tracks = (Track39228 *) D_00063070.unk1C;
            r = D_0006306C->seek(tracks[arg1 - 1].unk0, &arg3);
            D_00063070.unk5C = arg3;
        } else if (arg3 == -1 || arg3 == 0) {
            Track39228 *tracks = (Track39228 *) D_00063070.unk1C;
            if (tracks[D_00063070.unk4 - 1].unk8 + 1 != tracks[arg1 - 1].unk8) {
                r = D_0006306C->seek(tracks[arg1 - 1].unk0, &arg3);
                D_00063070.unk5C = arg3;
            }
        }
    }
    if (r != 0) {
        return r;
    }
    MUSIC_SET_TRACK(((Track39228 *) D_00063070.unk1C)[arg1 - 1].unk8);
    Track39228 *tracks = (Track39228 *) D_00063070.unk1C;
    r = D_0006306C->play(tracks[arg1 - 1].unk0, arg3, arg4, tmp0, tmp4,
                                        (void *) func_000487A8, (void *) func_0004882C, (void *) func_00048890);
    if (r == 0 && arg5 == 1) {
        func_000488D4();
    }
    return r;
}
#endif

#if FW_VERSION < 201
extern "C" void func_0003942C(s32 *arg0, s32 arg1) {
    s32 track;
    if (D_00063070.unk20 == 3 || D_00063070.unk20 == 5) {
        track = D_00063070.unk0;
    } else {
        track = 1;
    }
    s32 u18 = D_00063070.unk18;
    D_00063070.unk20 = 0;
    s32 neg = -1;
    if (func_00039228(1, track, u18, neg, neg, 1) == 0) {
        D_00063070.unk24 = neg;
        D_00063070.unk18 = u18;
        D_00063070.unk4 = track;
        D_00063070.unk28 = neg;
        D_00063070.unk8 = 0;
    } else {
        D_00063070.unk4 = track;
        D_00063070.unk8 = 0;
        *arg0 = arg1;
    }
}
#endif

#if FW_VERSION == 100
/* go to the next playable track and start it; without one the engine stops at the first track */
#endif

#if FW_VERSION < 201
s32 func_000394F8(s32 dir, s32 mode, s32 start, s32 *event, s32 stopEvent, s32 errorEvent, MusicRpcRes *res) {
    s32 track;
    s32 pos;
    s32 status;
    s32 from;
    s32 to;
    s32 ret = 0;

    func_00039074(mode, D_00063070.unk4, D_00063070.unk0, D_00063070.unk14, dir, &track, &pos, &status);
    if (status == 4) {
        from = -1;
        to = -1;
        ret = func_00039228(start, track, pos, from, to, 1);
        if (ret == 0) {
            if (mode == 4 && D_00063070.unk4 == track) {
                D_00063070.unk54 = 0x500A;
            }
            D_00063070.unk8 = 0;
            D_00063070.unk18 = pos;
            D_00063070.unk24 = from;
            D_00063070.unk28 = to;
            D_00063070.unk4 = track;
        } else {
            D_00063070.unk4 = track;
            D_00063070.unk8 = 0;
            D_00063070.unk18 = 1;
            *event = stopEvent;
        }
        res->u.play.failed = 0;
    } else if (status == 0) {
        D_00063070.unk4 = 1;
        D_00063070.unk8 = 0;
        D_00063070.unk24 = -1;
        D_00063070.unk28 = -1;
        D_00063070.unk18 = 1;
        res->u.play.error = func_00039210(0);
        res->u.play.failed = 1;
        *event = stopEvent;
        ret = 0x5009;
    } else {
        D_00063070.unk4 = 1;
        D_00063070.unk8 = 0;
        D_00063070.unk24 = -1;
        D_00063070.unk28 = -1;
        D_00063070.unk18 = pos;
        D_00063070.unk20 = status;
        res->u.play.error = func_00039210(status);
        res->u.play.failed = 1;
        *event = errorEvent;
    }
    return ret;
}

extern "C" s32 func_000396B4(s32 *arg0, M2C_UNK arg1) {
    s32 u4 = D_00063070.unk4;
    s32 uC = D_00063070.unkC;
    s32 u10 = D_00063070.unk10;
    s32 r = func_00039228(0, u4, 1, uC, u10, 1);
    s32 one = 1;
    if (r == 0) {
        D_00063070.unk18 = one;
        D_00063070.unk8 = uC;
        D_00063070.unk24 = uC;
        D_00063070.unk28 = u10;
    } else {
        D_00063070.unk24 = -1;
        D_00063070.unk28 = -1;
        D_00063070.unkC = -1;
        D_00063070.unk8 = 0;
        D_00063070.unk10 = -1;
        D_00063070.unk18 = one;
        *arg0 = (s32) arg1;
    }
    return r;
}

extern "C" s32 func_00039228(s32, s32, s32, s32, s32, s32);

s32 func_00039764(s32 arg0, s32 arg1, s32 arg2) {
    s32 r;
    s32 t = D_00063070.unk4;
    if (arg2 <= 0) {
        arg1 = D_00063070.unk8;
    } else {
        arg0 = D_00063070.unk8;
    }
    r = func_00039228(1, t, arg2, arg0, arg1, 1);
    if (r == 0) {
        D_00063070.unk24 = arg0;
        D_00063070.unk28 = arg1;
        D_00063070.unk18 = arg2;
    }
    return r;
}

extern "C" s32 func_000397EC(s32 a0, s32 a1, s32 a2, s32 *a3, s32 a4) {
    s32 dir = D_00063070.unk18;
    s32 track = D_00063070.unk4;
    s32 x;
    s32 y;

    if (dir > 0) {
        x = a0;
        y = a2;
    } else {
        x = a1;
        y = a0;
    }

    s32 ret = func_00039228(0, track, dir, x, y, 0);
    if (ret == 0) {
        D_00063070.unk4 = track;
        D_00063070.unk8 = a0;
        D_00063070.unk24 = x;
        D_00063070.unk28 = y;
        D_00063070.unk18 = dir;
    } else {
        D_00063070.unk4 = track;
        D_00063070.unk8 = a0;
        D_00063070.unk24 = -1;
        D_00063070.unk28 = -1;
        D_00063070.unkC = -1;
        D_00063070.unk10 = -1;
        D_00063070.unk18 = 1;
        *a3 = a4;
    }
    return ret;
}

s32 func_000398E8(s32 a, s32 b, s32 c, s32 d) {
    if (c == 0) c = -1;
    if (a > 0 && b <= 0 && c != -1) return 1;
    if (a <= 0 && b > 0 && d != -1) return 1;
    return 0;
}

extern "C" s32 func_0003993C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 a = arg0 < 1;
    s32 b = arg1 < 1;
    s32 x = (a ^ 1) & b;
    s32 y = a & (b ^ 1);
    if (x) {
        if (arg2 != arg4) {
            return 1;
        }
    }
    if (y) {
        if (arg3 != arg5) {
            return 1;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 152
void func_0003C1F4(s32 arg0) {
    func_0001D230(func_0001461C(), arg0);
}

extern "C" void func_0003C224(s32 track) {
    if (D_0006306C->fn24 != 0) {
        D_0006306C->fn24(track);
    }
}
#endif

#if FW_VERSION == 150
void func_0003C5C4(s32 arg0) {
    func_0001D230((MusicPlayerObj *) func_0001461C(), arg0);
}

extern "C" void func_0003C5F4(s32 track) {
    if (D_0006306C->fn24 != 0) {
        D_0006306C->fn24(track);
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00015CB8(void);

extern "C" void func_0003B544(s32 arg0) {
    func_0001D230(func_00015CB8(), arg0);
}

extern "C" void func_0003B574(s32 track) {
    if (D_0006306C->fn24 != 0) {
        D_0006306C->fn24(track);
    }
}
#endif

#if FW_VERSION < 201
void func_00039980(s32 arg0, s32 *arg1, s32 *arg2) {
    if (arg0 >= 0) {
        *arg1 = arg0;
        *arg2 = 0;
        return;
    }
    *arg1 = -arg0;
    *arg2 = 1;
}

Class_0005F588::Class_0005F588() {
    unk5C = -1;
    unk60 = 0;
    unk64 = 0;
    unk68 = 0;
    unk6C = 0;
    unk70 = 0;
    unk74 = 0;
    unk78 = 0;
    unk7C = -1;
    unk80 = -1;
    unk84 = -1;
    unk88 = 0xAC44;
    unk8C = 0;
    unk58 = 2;
}
#endif
