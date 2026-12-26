/* lang: c++ */
/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-cse-skip-blocks */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
s32 Class_0005E798::Load() {
    s32 r = Class_0005E718::Read(0x4000);
    if (r >= 0) {
        r = 0x8000FFFF;
        if (unkC != 0 && unk10 == 0x4000) {
            unk18 = GetU16(0x10);
            unk1C = GetU16(0x12);
            unk20 = GetU16(0x14);
            unk24 = GetU16(0x18);
            r = 0;
        }
    }
    return r;
}

Class_0005F7B8 *Class_0005E798::FindEntry(s32 type) {
    if (unkC == 0) {
        return 0;
    }
    if (unk10 < 0x4000) {
        return 0;
    }
    s32 off = 0x670;
    s32 rem = 0x3980;
    while (rem > 0) {
        if (GetU8(off) != 'i') {
            return 0;
        }
        s32 sz = GetU16(off + 4);
        if (sz < 0x10 || sz > 0x3980 || (sz & 3) != 0) {
            return 0;
        }
        if (GetU8(off + 2) == type) {
            Class_0005F7B8 *e = new Class_0005F7B8();
            if (e != 0) {
                e->unk4 = type;
                e->unk8 = sz;
                e->unkC = GetU16(off + 6);
                e->unk10 = GetU16(off + 8);
                if (e->Init(((u8 * const &) unkC) + off, sz) == 0) {
                    return e;
                }
                delete e;
            }
            return 0;
        }
        off += sz;
        rem -= sz;
    }
    return 0;
}

s32 Class_0005E798::GetString(s32 which, char *buf, s32 len) {
    u8 *base = unkC;
    if (base == 0) {
        return 0x8000FFFF;
    }
    if (unk10 < 0x4000) {
        return 0x8000FFFF;
    }
    if (buf == 0) {
        return 0x80070057;
    }
    if (len < 0) {
        return 0x80070057;
    }
    if (len == 0) {
        return 0;
    }
    switch (which) {
    case 0x20: {
        s32 n = len < 0x100 ? len : 0x100;
        sce_paf_private_memcpy(buf, base + 0x20, n);
        buf[n - 1] = 0;
        break;
    }
    case 0x120: {
        if (len < 2) {
            return 0x80070057;
        }
        s32 n = len < 0x200 ? len : 0x200;
        sce_paf_private_memcpy(buf, base + 0x120, n);
        buf[n - 2] = 0;
        buf[n - 1] = 0;
        break;
    }
    default:
        return 0x80070057;
    }
    return 0;
}
#elif FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000363AC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036448);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036598);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003667C);
#endif

#if FW_VERSION < 260
Class_0005E7C8::Class_0005E7C8() : unk28(0) {
}

Class_0005E7C8::~Class_0005E7C8() {
}

#if FW_VERSION == 100
s32 Class_0005E7C8::Load() {
    s32 ret = Class_0005E798::Load();
    if (ret >= 0) {
        unk28 = GetU16(0x16);
        return 0;
    }
    return ret;
}
#else
extern "C" s32 func_000363AC(void *arg0);

extern "C" s32 func_0003676C(s32 *arg0) {
    s32 ret = func_000363AC(arg0);
    if (ret >= 0) {
        arg0[10] = func_00035CFC((MusicMainObj *)(arg0), 0x16);
        return 0;
    }
    return ret;
}
#endif

#if FW_VERSION == 100
extern "C" void func_00013598(Arr_00013558 *, const s32 *);

extern "C" s32 func_000367B4(Class_0005E718 *arg0, Arr_00013558 *arg1) {
    arg1->Clear();
    s32 off = 0x350;
    for (s32 i = 0x190; i > 0; i--) {
        s32 val = arg0->GetU16(off);
        if (val >= 1 && val <= 0x190) {
            bool found = false;
            for (u32 j = 0; j < (u32)arg1->count; j++) {
                if (val == ((s32 *)arg1->data)[j]) {
                    found = true;
                    break;
                }
            }
            if (found) {
                continue;
            }
            func_00013598(arg1, &val);
        } else if (val == 0) {
            break;
        }
        off += 2;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000367B4);
#endif

Class_0005E7F8::Class_0005E7F8() : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0) {
    sce_paf_private_memset((u8 *) this + 0x1C, 0, 6);

}

Class_0005E7F8::~Class_0005E7F8() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00052484);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E6EC);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E6F0);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E6F4);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E6F8);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E708);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E718);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E738);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E768);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E798);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E7C8);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E7F8);


#if FW_VERSION == 100
s32 func_0003696C(u32 arg0, s32 arg1) {
    s32 r = 4;
    switch (arg0) {
    case 3: case 4: case 5: case 9: case 10: case 11: case 12: case 14: case 15: case 16: case 17: case 20: case 21:
        if (arg1 >= 2) {
            r = 1;
        } else {
            r = (arg1 < 1) << 1;
        }
        break;
    case 0: case 1: case 2: case 6:
        r = 4;
        break;
    case 7: case 8: case 13: case 18: case 19: case 22: case 23:
        r = 3;
        break;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003696C);
#endif

#if FW_VERSION == 100
struct DispatchEnt369C0 {
    u16 cmd;
    u16 pad2;
    s32 (*fn)(MusicCmd *, s32 *, s32 *, MusicRpcRes *);
    u8 nextState[4];
};
extern "C" {
extern s32 D_00062D74;
extern DispatchEnt369C0 *D_00061B68[];
}
extern "C" s32 func_000369C0(s32 cmd, MusicCmd *arg1, MusicRpcRes *out) {
    s32 state = D_00062D74;
    s32 err = 0x500E;
    s32 tmp0;
    s32 idx;
    *(s32 *) out = 0x500E;
    tmp0 = 0;
    if (state != 0) {
        DispatchEnt369C0 *tbl = D_00061B68[state - 1];
        s32 handled = 0;
        for (s32 i = 0; tbl[i].cmd != 0; i++) {
            if (tbl[i].cmd == cmd) {
                err = tbl[i].fn(arg1, &tmp0, &idx, out);
                if (err == 0) {
                    state = tbl[i].nextState[idx];
                }
                handled = 1;
                break;
            }
        }
        if (handled == 0) {
            func_00038F5C((s32 *)((s32) out), 0x500D);
        }
        D_00062D74 = state;
    } else {
        err = 0x5002;
    }
    *(s32 *) out = func_0003696C(D_00062D74, D_00063070.unk18);
    return err;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000369C0);
#endif

#if FW_VERSION == 100
extern "C" s32 (*D_00061C30)(s32, s32 *);
extern "C" void func_00038C04(void);
extern "C" s32 func_00036ABC(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    s32 sp;
    *arg2 = 0;
    func_00038C04();
    s32 r = D_00061C30(0x200, &sp);
    if (r == 0) D_00063070.unk2C = sp;
    func_00038F5C((s32 *)(arg3), r);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036ABC);
#endif
#endif

#if FW_VERSION == 100
extern "C" s32 (*D_00061C34)(s32);

extern "C" s32 func_00036B28(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    s32 v;
    *arg2 = 0;
    v = func_00038EFC();
    s32 r = D_00061C34(D_00063070.unk2C);
    if (r == 0) r = v;
    func_00038F5C((s32 *)(arg3), r);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036B28);
#endif

#if FW_VERSION < 201
s32 func_00036B8C(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_00036BB4(s32 *a, s32 b, void **out, s32 c) {
    s32 r;
    *out = 0;
    r = func_00038CA8(a[1], a[0], a[4]);
    if (r == 0) {
        if (D_00063070.unk0 > 0) {
            if (D_00063070.unk20 == 3 || D_00063070.unk20 == 5) {
                D_00063070.unk4 = D_00063070.unk0;
            } else {
                D_00063070.unk4 = 1;
            }
        } else {
            D_00063070.unk4 = 0;
        }
        D_00063070.unk8 = 0;
    }
    D_00063070.unk20 = 0;
    func_00038F5C((s32 *)(c), r);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036BB4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00038CD4(s32, s32, s32);
extern "C" s32 func_00036C60(s32 *a, s32 b, void **out, s32 c) {
    s32 r;
    *out = 0;
    r = func_00038CA8(a[1], a[0], a[4]);
    if (r == 0) {
        D_00063070.unk44 = 1;
        D_00063070.unk48 = 1;
        D_00063070.unk4C = 0;
        D_00063070.unk4 = 1;
    }
    func_00038F5C((s32 *)(c), r);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036C60);
#endif

#if FW_VERSION == 100
struct S_36CD8 {
    void *p0;
    s32 w4;
    s32 w8;
    s32 wC;
    u32 w10;
};
extern "C" s32 func_0003942C(s32 *, s32);

extern "C" s32 func_00036CD8(S_36CD8 *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    s32 r = func_00038CA8(arg0->w4, (s32) arg0->p0, arg0->w10);
    if (r == 0) {
        if (D_00063070.unk0 <= 0) {
            r = 0x5003;
        }
        if (r == 0) {
            r = func_0003942C(arg2, 1);
            D_00063070.unk3C = 0;
            goto done;
        }
    }
    *arg2 = 1;
done:
    func_00038F5C((s32 *)(arg3), r);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036CD8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00036D80(s32 *a, s32 b, void **out, s32 c) {
    s32 r;
    *out = 0;
    r = func_00038CD4(a[1], a[0], a[2]);
    D_00063070.unk4 = 1;
    D_00063070.unk3C = 0;
    func_00038F5C((s32 *)(c), r);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036D80);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00036DE8(s32 *a, s32 b, void **out, s32 c) {
    s32 r;
    *out = 0;
    r = func_00038CD4(a[1], a[0], a[2]);
    if (r == 0) {
        D_00063070.unk3C = 0;
    }
    func_00038F5C((s32 *)(c), r);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036DE8);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00038CD4(s32, s32, s32);

extern "C" s32 func_00036E4C(MusicCmd *arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    s32 r = func_00038CD4(arg0->unk4, arg0->unk0, arg0->unk8);
    if (r == 0) {
        if (D_00063070.unk3C == 1) {
            D_00063070.unk3C = 0;
            D_00063070.unk4 = arg0->unk8;
            r = func_000394F8(D_00063070.unk18, *(s32 *)((char *)&D_00063070 + 0x40), 1, arg2, 2, 1, (MusicRpcRes *) arg3);
        } else {
            r = func_0003942C(arg2, 1);
            if (r != 0) {
                D_00063070.unk4 = 1;
            }
        }
    } else {
        *arg2 = 1;
    }
    func_00038F5C((s32 *)(arg3), r);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036E4C);
#endif

#if FW_VERSION == 100
struct Obj36F2C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u32 unkC;
};
extern "C" s32 func_00039228(s32, s32, s32, s32, s32, s32);
extern "C" s32 func_00036F2C(Obj36F2C *a0, s32 a1, s32 *a2, s32 a3) {
    *a2 = 0;
    s32 ret = 0x5001;
    if (a0->unkC < 2) {
        s32 x, lo;
        if (a0->unkC == 0) {
            lo = D_00063070.unk8;
            x = D_00063070.unk4;
            if (lo == 0) {
                lo = -1;
            }
        } else {
            x = a0->unk8;
            lo = -1;
        }
        s32 hi = -1;
        ret = func_00039228(1, x, 1, lo, hi, 1);
        if (ret == 0) {
            D_00063070.unk4 = x;
            D_00063070.unk8 = (lo == hi) ? 0 : lo;
            D_00063070.unk24 = lo;
            D_00063070.unk28 = hi;
            D_00063070.unk18 = 1;
        } else {
            D_00063070.unk4 = x;
            D_00063070.unk8 = 0;
        }
    }
    func_00038F5C((s32 *)(a3), ret);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036F2C);
#endif

#if FW_VERSION == 100
struct Obj37024 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
};
extern "C" s32 func_00037024(Obj37024 *a0, s32 a1, s32 *a2, s32 *a3) {
    s32 one = 1;
    *a2 = 0;
    s32 x = a0->unk8;
    s32 lo = a0->unk10;
    s32 hi = a0->unk14;
    s32 ret = func_00039228(one, x, one, lo, hi, one);
    if (ret == 0) {
        D_00063070.unk4 = x;
        D_00063070.unk8 = (lo == -1) ? 0 : lo;
        D_00063070.unk24 = lo;
        D_00063070.unk28 = hi;
        D_00063070.unk18 = one;
    } else {
        D_00063070.unk4 = x;
        D_00063070.unk8 = 0;
    }
    func_00038F5C(a3, ret);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037024);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000370F0);
#endif

#if FW_VERSION == 100
s32 func_000370F0(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    s32 temp_s0;

    *arg2 = 0;
    temp_s0 = M2C_VFIELD(&D_00063070, s32, 0x54);
    M2C_VFIELD(&D_00063070, s32, 0x54) = 0;
    func_00038F5C((s32 *)(arg3), temp_s0);
    return temp_s0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037130);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037164);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037238);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000372AC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037354);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037464);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000374D4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003753C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000375A8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000375EC);

#if FW_VERSION == 100
extern "C" s32 func_0003764C(MusicCmd *arg0, s32 arg1, s32 *arg2, u8 *arg3) {
    *arg2 = 0;
    D_00063070.unk8 = arg0->unk10;
    func_00038F5C((s32 *)(arg3), 0);
    *(s32 *)(arg3 + 0x2C) = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003764C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00037690(MusicCmd *arg0, s32 arg1, s32 *arg2, u8 *arg3) {
    *arg2 = 0;
    s32 v = arg0->unk10;
    if (v < D_00063070.unkC || v > D_00063070.unk10) {
        v = D_00063070.unkC;
    }
    D_00063070.unk8 = v;
    func_00038F5C((s32 *)(arg3), 0);
    *(s32 *)(arg3 + 0x2C) = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037690);
#endif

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

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037760);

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
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00039280);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003A284);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00039EC8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037984);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000379E4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037A1C);

s32 func_000396B8(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}

s32 func_00037BE8(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037C10);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037D0C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037DF8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037EEC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037F3C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037F98);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038078);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038158);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038264);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038318);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000383D8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038448);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038528);

#if FW_VERSION == 100
extern "C" s32 func_00038618(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    D_00063070.unk10 = -1;
    D_00063070.unkC = -1;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038618);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00038654(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    D_00063070.unkC = -1;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038654);
#endif

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038688);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000386F0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038744);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000387C4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003884C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038924);

extern "C" s32 func_00038978(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unkC = -1;
    D_00063070.unk10 = -1;
    D_00063070.unk18 = 1;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}

extern "C" s32 func_000389C4(s32 arg0, s32 arg1, s32 *arg2, s32 arg3) {
    *arg2 = 0;
    D_00063070.unk24 = -1;
    D_00063070.unk28 = -1;
    D_00063070.unk18 = 1;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 func_00038A08(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    D_00063070.unk3C = 1;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038A08);
#endif

s32 func_00038A3C(s32 arg0, s32 arg1, s32 *arg2, M2C_UNK arg3) {
    *arg2 = 0;
    func_00038F5C((s32 *)(arg3), 0);
    return 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038A64);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038AB4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038B5C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003B6F8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003B340);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038C04);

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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003A7AC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003B7E4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003B42C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038CD4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038D18);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038D48);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038D78);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038EFC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038F5C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00039008);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00039074);
#endif

#if FW_VERSION == 152
s32 func_0003BA84(s32 arg0) {
    return ((arg0 ^ 5) != 0) ? arg0 : 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00039210(s32 arg0) {
    s32 var_v1;

    var_v1 = 1;
    if (arg0 != 5) {
        var_v1 = arg0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00039228);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003942C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000394F8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000396B4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00039764);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000397EC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000398E8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003993C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003B544);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003B574);
#endif

#if FW_VERSION == 150
void func_0003C5C4(s32 arg0) {
    func_0001D230(func_0001461C(), arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C5F4);
#endif

#if FW_VERSION == 152
void func_0003C1F4(s32 arg0) {
    func_0001D114(func_0001461C(), arg0);
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C224);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00039980(s32 arg0, s32 *arg1, s32 *arg2) {
    if (arg0 >= 0) {
        *arg1 = arg0;
        *arg2 = 0;
        return;
    }
    *arg1 = -arg0;
    *arg2 = 1;
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000399A4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00039A18);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F588D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F588D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F588D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00039DD0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C528);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003D594);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003D1BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E860);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E878);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005E920);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005EA10);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005EA94);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005EB24);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005EB3C);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005EBC0);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005EC80);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005ECF8);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005ED88);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005EDE8);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005EE54);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005EEC0);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005EF44);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F034);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F0C4);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F1B4);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F22C);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F2D4);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F358);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F3DC);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F454);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F4FC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003A8FC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003A9E8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003AA4C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003AAB0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003AB14);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003DB18);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003D73C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003AB78);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003ABD8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003DCEC);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003D910);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003ACE8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003AD54);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003ADC0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003AE4C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003AEB0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003AF1C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003DC28);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003DD24);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003B014);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E0FC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003B104);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003B1B0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F600D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F600D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F600D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003B498);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F588);


#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E580);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E1A8);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003B588);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003BC8C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003DD28);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003EE3C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003EA5C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003BD78);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003BDF4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003BE60);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003BECC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003BF38);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003BFA4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C010);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C128);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C194);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C200);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F3E4_v150);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C26C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C314);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F570);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F5B8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_00063FF8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_00063FF8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_00063FF8D0Ev);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_00063FB0);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_00063FD0);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_00063FD4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F7B8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000401B4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040320);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000404B0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040598);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040634);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004071C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000407A0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004087C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000408C0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN16Class_0005F6E8_2D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN16Class_0005F6E8_2D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN16Class_0005F6E8_2D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040A80);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040E78);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040EE8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040F4C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041068);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041164);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004125C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000412F0);

void func_000414C4(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)arg0->unk10;
    if (var_a0 == NULL) {
        var_a0 = ((u8 *)arg0) + 0x14;
    }
    func_00033DB0((const char *) var_a0, (const u32 *) arg1, arg2);
}

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_00063FF8);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_00064058);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000414F0_v150);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000415AC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041648);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000416D8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041714);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F758D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F758D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F758D0Ev);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_00064090);



INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041860);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041C1C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041C68);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041CCC_v150);

s32 func_00041DE8(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041DF4);

void func_00042010(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)arg0->unk10;
    if (var_a0 == NULL) {
        var_a0 = ((u8 *)arg0) + 0x14;
    }
    func_00033DB0((const char *) var_a0, (const u32 *) arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004203C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004205C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00042120);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F050);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F0E4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F15C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F1A4);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_00063FF8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_00063FF8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_00063FF8D0Ev);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_00063948);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_00063968);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0006396C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F3A4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003FD7C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003FEE8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004006C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040154);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000401E8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000402D0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004034C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040428);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004046C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN16Class_0005F6E8_2D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN16Class_0005F6E8_2D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN16Class_0005F6E8_2D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004062C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040A20);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040A90);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040AF4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040C08);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040D04);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040DEC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040E78);

void func_00041044(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = (void *)arg0->unk10;
    func_00033DB0((const char *) ((temp_v0 == NULL) ? (((u8 *)arg0) + 0x14) : temp_v0), (const u32 *) arg1, arg2);
}

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_00063990);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_000639F0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004106C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041124);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000411B4);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041244);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041280);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F758D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F758D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F758D0Ev);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_00063A28);



INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000413CC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041784);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000417D0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041834);

s32 func_00041948(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041954);

void func_00041B5C(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *temp_v0;

    temp_v0 = (void *)arg0->unk10;
    func_00033DB0((const char *) ((temp_v0 == NULL) ? (((u8 *)arg0) + 0x14) : temp_v0), (const u32 *) arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041B84);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041BA4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041C68);
#endif

#if FW_VERSION == 103
Class_0005F628::Class_0005F628() {
    this->unk4 = 0;
    this->unk8 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C3A4);
#endif

#if FW_VERSION == 103
Class_0005F628::~Class_0005F628() {
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C404);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C49C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C534);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C5A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0003C61C(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_000899E8D2Ev);
#endif

#if FW_VERSION == 103
Class_0005F638::~Class_0005F638() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0003C644(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_000899E8D1Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0003C66C(s32 **arg0) {
    *arg0 = &D_0005F638;
    func_0003C3BC();
    operator delete((void *) ((s32) arg0));
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_000899E8D0Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C3BC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004224C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000422E0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00042330);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004238C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004240C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041D94);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041E28);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041E78);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041ED4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041F54);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C6A4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003C6E0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_00062328D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_00062328D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_00062328D0Ev);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F600);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F628);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F638);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F640);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F644);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E960);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_00062328);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_00062388);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003D094);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F218);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003D164);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003D234);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003D2C8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F5FC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F680);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F75C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003D45C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN16Class_0005F6E8_2D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN16Class_0005F6E8_2D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN16Class_0005F6E8_2D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003D5A8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003FD4C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003D9AC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003DA10);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003FF3C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040038);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003DB2C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003DBC0);

void func_0003DD94(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)arg0->unk10;
    if (var_a0 == NULL) {
        var_a0 = ((u8 *)arg0) + 0x14;
    }
    func_00033DB0((const char *) var_a0, (const u32 *) arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003DDC0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003DE7C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0001B184);

Class_0005F758::Class_0005F758() {
    this->unk80 = 0;
    this->unk58 = 3;
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F758D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F758D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F758D0Ev);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F6E8);



INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E0A0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E450);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E49C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E500);

s32 func_0003E61C(void) {
    return 0x8000FFFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E628);
#endif

#if FW_VERSION == 150
s32 func_0003E844(s32 arg0) {
    return func_000422E0() != 0;
}
#endif

#if FW_VERSION == 103
void func_0003E844(MusicMainObj *arg0, s32 arg1, s32 arg2) {
    void *var_a0;

    var_a0 = (void *)arg0->unk10;
    if (var_a0 == NULL) {
        var_a0 = (u8 *)arg0 + 0x14;
    }
    func_00033DB0((const char *) var_a0, (const u32 *) arg1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E844);
#endif

#if FW_VERSION == 152
s32 func_0003E844(s32 arg0) {
    return func_00041E28() != 0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00042478);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000424F0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004253C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00042560);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00042590);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041FC0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00042038);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00042084_v152);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000420A8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000420D8);
#endif

#if FW_VERSION == 103
s32 func_0003E870(const char *arg0) {
    char buf[0x60];
    return sceIoGetstat(arg0, buf) == 0;
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E890);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_0005F7B8::Class_0005F7B8() : unk4(-1), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0) {
}

Class_0005F7B8::~Class_0005F7B8() {
    Clear();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E9AC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E9D4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003EA34);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003EAF4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003EB38);

Class_0005F7C8::Class_0005F7C8() {
    this->unk2C = 0;
    this->unk30 = 0;
}

Class_0005F7C8::~Class_0005F7C8() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003EBA8);

Class_0005F848::Class_0005F848() {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003EC30);

void func_0003EC98(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn28)(arg0, 0x20, arg1, arg2);
}

void func_0003ECC4(MusicPluginVt **arg0, M2C_UNK arg1, M2C_UNK arg2) {
    ((s32 (*)(void *, s32, s32, s32))(*arg0)->fn28)(arg0, 0x120, arg1, arg2);
}

Class_0005F800::Class_0005F800() : unk18(0), unk1C(0), unk20(0), unk24(1), unk28(1) {
}

Class_0005F800::~Class_0005F800() {
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003EE08);

void func_0003EEB4(MusicPluginVt **arg0, s32 arg1) {
    ((void (*)(MusicPluginVt **, s32, s32, s32))(*arg0)->fn2C)(arg0, arg1, 0, 0);
}

void func_0003EEDC(MusicPluginVt **arg0, s32 arg1, s32 arg2) {
    ((void (*)(MusicPluginVt **, s32, s32, s32))(*arg0)->fn2C)(arg0, arg1, 1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003EF04);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F098);

Class_0005F848::Class_0005F848() : unk4(0xFF) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
Class_0005F848::~Class_0005F848() {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F1E8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F230);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F278);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F2D0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F328);

Class_0005F860::Class_0005F860(s32 arg1) {
    s32 temp_v0;

    temp_v0 = ((s32 *) operator new((unsigned int) (0x4184)));
    func_000402E0(temp_v0, arg1);
    this->unk4 = temp_v0;

}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F440);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F4A4);

Class_0005F860::Class_0005F860() : unk4(0) {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
Class_00060540::Class_00060540() {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F860D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F860D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F860D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041CBC);

s32 func_0003F6A0(MusicMainObj *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = -1;
    temp_v0 = arg0->unk04;
    if (temp_v0 != 0) {
        var_v1 = func_00040608(temp_v0);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F6D4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F708);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F77C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F7C0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F804);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F840);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F884);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F8C8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F90C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F950);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F994);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F9D8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003FA6C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003FF60);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00043688);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040088);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000401B0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000402E0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F880D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F880D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_0005F880D0Ev);

void func_000405EC(s32 arg0) {
    func_0004D018(arg0 + 8);
}

s32 func_00040608(s32 arg0) {
    return func_0004CF60((struct IoFile4CF60 *)(arg0 + 8));
}

void func_00040624(s32 arg0) {
    func_0004CFC8((MusicIoBuf4000 *)(arg0 + 8));
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040640);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000406EC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040770);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040804);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F758);



INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F7A8);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F7AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F638);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F7B8);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F7C8);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F800);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F838);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F848);


INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F850);

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F860);



INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040878);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040B88);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040C64);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00040F30);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000410C8);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041260);

void func_00041384(s32 arg0) {
    ((Class_0005F880 *) (arg0 - 4))->Class_0005F880::~Class_0005F880();
}

void func_000413A0(s32 arg0) {
    _ZN14Class_0005F880D0Ev(arg0 - 4);
}

void func_000413BC(s32 arg0, s32 *arg1, s32 *arg2) {
    func_00040804(arg0 - 4, arg1, arg2);
}

void func_000413D8(s32 arg0, s32 arg1, s32 arg2) {
    func_00040878(arg0 - 4, arg1, arg2);
}

void func_000413F4(s32 arg0, s32 arg1, s32 arg2) {
    func_00040B88(arg0 - 4, arg1, arg2);
}

void func_00041410(s32 arg0, s32 arg1, s32 arg2) {
    func_00040C64(arg0 - 4, arg1, arg2);
}

void func_0004142C(s32 arg0, s32 arg1, s32 arg2) {
    func_00040F30(arg0 - 4, arg1, arg2);
}

void func_00041448(s32 arg0, s32 arg1, s32 arg2) {
    func_000410C8(arg0 - 4, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041464);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000414F0);

s32 func_000415B0(s32 arg0) {
    return (arg0 & 0xFFE0) == 0xFFE0;
}

s32 func_000415C0(s32 arg0) {
    return (arg0 & 0xFFE00000) == 0xFFE00000;
}

s32 func_000415D4(s32 arg0) {
    return (4 - ((s32) (arg0 & 0x18) >> 3)) & 0xFF;
}

s32 func_000415EC(u32 arg0) {
    return (4 - ((arg0 >> 0x13) & 3)) & 0xFF;
}

s32 func_00041604(s32 arg0) {
    return (4 - ((s32) (arg0 & 6) >> 1)) & 0xFF;
}

s32 func_0004161C(u32 arg0) {
    return (4 - ((arg0 >> 0x11) & 3)) & 0xFF;
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041634);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000416E0);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004178C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041800);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041880);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041948_h);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041A1C);

void func_00041A60(MusicFlagObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_00041A6C(MusicFlagObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_00041A78(void) {

}

void func_00041A80(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041A88);

s32 func_00041AE4(s32 *arg0) {
    return func_00041634(*arg0);
}

s32 func_00041B00(s32 *arg0) {
    return func_000416E0(*arg0);
}

INCLUDE_RODATA("nonmatchings/music_plugin_000363AC", D_0005F880);


INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041B1C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041B78);

s32 func_00041BDC(s32 arg0) {
    return sce_paf_private_memcmp(arg0, (s32) "VBRI", 4) == 0;
}

s32 func_00041C04(MusicFlags *arg0) {
    return (arg0->unk04 << 8) | arg0->unk05;
}

s32 func_00041C18(MusicFlags *arg0) {
    return (arg0->unk06 << 8) | arg0->unk07;
}

s32 func_00041C2C(MusicFlags *arg0) {
    return (arg0->unk08 << 8) | arg0->unk09;
}

void func_00041C40(s32 arg0) {
    func_0001E000((u8 *)(arg0 + 0xA));
}

u32 func_00041C5C(s32 arg0) {
    return func_0001E000((u8 *)(arg0 + 0xE));
}

s32 func_00041C78(s32 arg0) {
    return func_0001E0C8((u8 *)(arg0 + 0x12));
}

void func_00041C94(s32 arg0) {
    func_0001E0C8((u8 *)(arg0 + 0x14));
}

void func_00041CB0(s32 arg0) {
    func_0001E0C8((u8 *)(arg0 + 0x16));
}

s32 func_00041CCC(s32 arg0) {
    return func_0001E0C8((u8 *)(arg0 + 0x18));
}

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041CE8);

u8 func_00041D4C(MusicFlags *arg0) {
    return arg0->unk1A;
}
#endif
