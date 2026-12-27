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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000363AC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036448);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036598);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003667C);
#endif

#if FW_VERSION < 260
Class_0005E7C8::Class_0005E7C8() : unk28(0) {
}

Class_0005E7C8::~Class_0005E7C8() {
}
#endif

#if FW_VERSION == 100
s32 Class_0005E7C8::Load() {
    s32 ret = Class_0005E798::Load();
    if (ret >= 0) {
        unk28 = GetU16(0x16);
        return 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_000367B4);
#endif

#if FW_VERSION < 260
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
#endif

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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00036ABC);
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
#endif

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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037024);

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

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003764C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00037690);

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

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038618);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038654);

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

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00038A08);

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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003F1A4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0004046C);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041244);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_00041280);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_000899E8D2Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_000899E8D1Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", _ZN14Class_000899E8D0Ev);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E844);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E9AC);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003E9D4);

INCLUDE_ASM("nonmatchings/music_plugin_000363AC", func_0003EBA8);

Class_0005F848::Class_0005F848() {
}

Class_0005F848::~Class_0005F848() {
}

Class_00060540::Class_00060540() {
}
#endif
