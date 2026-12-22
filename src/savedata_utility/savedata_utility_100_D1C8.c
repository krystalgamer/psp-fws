/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "savedata_utility_decls.h"

#if FW_VERSION == 100
void func_0000D1C8(s32 *arg0, s32 *arg1) {
    *arg0 = *arg1;
    ((paf::SurfaceRCPtr<paf::Surface> *)arg0)->AddRef();
}

template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p) {
    if (ptr != p) {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
        ptr = p;
        AddRef();
    }
    return *this;
}

void func_0000D1E8(VList *l, void *const *v) {
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    void **slot = &n->value;

    if (slot != 0) {
        *slot = *v;
    }
    n->prev = l->head;
    l->count++;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}

void func_0000D268(VList *l, void *const *v) {
    VListNode *n = (VListNode *) sce_paf_private_malloc2(sizeof(VListNode));
    void **slot = &n->value;

    if (slot != 0) {
        *slot = *v;
    }
    l->count++;
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
}

/* 2.50-2.71 and 2.82+: the C2 copy has no symbol (only C1 is called), so it is still
   part of the preceding asm function there */

Class_00024FE8::Class_00024FE8(s32 owner) : Class_00025148(owner) {
}

Class_00024FE8::~Class_00024FE8() {
}

#if FW_VERSION == 100
struct Su86FC54 {
    u8 pad0[0x7C];
    u32 unk7C;
};
struct Su86FCInfo {
    u8 pad0[0xC];
    u32 unkC;
    u8 pad10[8];
    u32 unk18;
    u8 pad1C[4];
    s32 unk20;
    u8 pad24[5];
    u8 unk29;
};
struct Su86FCSub {
    u8 pad0[0x24];
    Su86FCInfo *unk24;
    u8 pad28[0x2C];
    Su86FC54 *unk54;
};
struct Su86FC {
    u8 pad0[4];
    Su86FCSub *unk4;
    u8 pad8[0x10];
    u32 unk18;
};
extern "C" s32 func_000086FC(Su86FC *self) {
    Su86FCSub *sub = self->unk4;
    if (sub == NULL) {
        func_0000B978(self, 0x10);
        return -1;
    }
    func_0000B978(self, 4);
    Su86FCInfo *info = sub->unk24;
    s32 err;
    if (info->unk29 != 0) {
        switch (info->unk20) {
        case 0:
            err = 0x80101081;
            goto fail_calc;
        case 1:
            err = func_00008AA0(info);
            if (err < 0) {
                info = sub->unk24;
                goto fail_calc;
            }
            break;
        case 2:
            err = 0x80101088;
            goto fail_calc;
        }
    }
    {
        void *p54 = sub->unk54;
        Su86FCInfo *i2 = self->unk4->unk24;
        err = func_000116A8((SdSaveParam *) p54, i2->unk18 * i2->unkC, 1);
        if (err < 0) {
            self->unk18 = 0;
            func_0000B978(self, 0x10);
            return err;
        }
        self->unk18 = err;
        func_0000B978(self, 8);
        return 0;
    }
fail_calc:
    {
        u32 blk = info->unk18 * info->unkC;
        u32 a = (func_0001233C() + blk - 1) / blk;
        u32 b = (sub->unk54->unk7C + blk - 1) / blk;
        self->unk18 = (a + b) * blk;
        func_0000B978(self, 0x10);
        return err;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_000086FC);
#endif

Class_000250F0::Class_000250F0(s32 arg1, bool arg2, bool arg3) {
    unk8 = arg1;
    unk4 = 0;
    unk1C = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
    unk18 = 0;
    unk20 = 0;
    unk24 = 0;
    unk28 = 0;
    unk29 = 0;
    unk1D = (arg2 == 1) | ((arg3 == 1) << 1);
}

Class_000250F0::~Class_000250F0() {
}

s32 func_00008974(s32 a0, s32 a1, s32 a2) {
    u8 *arg0 = (u8 *)a0;
    paf::PhWidget *arg1 = (paf::PhWidget *)a1;
    void *arg2 = (void *)a2;
    if (arg2 != NULL && arg1 != NULL) {
        paf::PhEvent ev;
        if (arg0[0x1D] & 1) {
            ev.type = (ev.type & 0xFFFF0000) | 0x401;
            s32 r = M2C_FIELD(arg2, s32 (**)(void), 0x5C)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008BE8(arg1, &ev, arg0);
        }
        if (arg0[0x1D] & 2) {
            ev.type = (ev.type & 0xFFFF0000) | 0x400;
            s32 r = M2C_FIELD(arg2, s32 (**)(void), 0x58)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008BE8(arg1, &ev, arg0);
        }
    }
    return 0;
}

s32 func_00008A68(void *arg0, u32 arg1) {
    s32 var_v1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_v1 = 0;
    if (temp_v0 >= 2U) {
        var_v1 = arg1 < (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18) * (temp_v0 - 2));
    }
    return var_v1;
}

s32 func_00008AA0(void *o) {
    SceKernelSysClock t0;
    SceKernelSysClock t1;
    u32 s0, u0, s1, u1;
    s32 r;
    if (sceKernelGetSystemTime(&t0) != 0) {
        r = -1;
        goto end;
    }
    sceKernelSysClock2USec(&t0, &s0, &u0);
    for (;;) {
        if (M2C_FIELD(o, s32 *, 0x20) >= 2) {
            break;
        }
        if (sceKernelGetSystemTime(&t1) != 0) {
            r = 0x80101081;
            goto end;
        }
        sceKernelSysClock2USec(&t1, &s1, &u1);
        if ((s32) (s1 - s0) >= 0x3D) {
            r = 0x8010108A;
            goto end;
        }
        paf::Sleep(1000);
    }
    r = ((M2C_FIELD(o, s32 *, 0x24) & 0x10) ? 0x7FEFEF78 : 0) + 0x80101088;
end:
    return r;
}

s32 func_00008B84(void *arg0) {
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 0x20)) {
    case 0:
        r = 0x80101081;
        break;
    case 1:
        goto check;
    case 2:
        r = 0x80101081;
        break;
    default:
    check:
        r = (M2C_FIELD(arg0, s32 *, 0x24) & 0x10) ? 0 : 0x80101088;
        break;
    }
    return r;
}

#if FW_VERSION == 100
struct Evt_8BE8 {
    u32 f0;
    u16 f4;
    u16 f6;
    s32 f8;
    s32 fC;
    s32 f10;
};
struct Sub_8BE8 {
    u8 pad0[0x14];
    void *f14;
    u8 pad18[0x39];
    bool b51;
};
struct Ctx_8BE8 {
    s32 f0;
    bool b4;
    u8 pad5[3];
    Sub_8BE8 *f8;
    long fC;
    SuDevCount f10;
    s32 f14;
    long f18;
    u8 b1C;
    u8 b1D;
};

void func_00008BE8(paf::PhWidget *, paf::PhEvent *arg1, void *arg2) {
    Evt_8BE8 *evt = (Evt_8BE8 *)arg1;
    Ctx_8BE8 *ctx = (Ctx_8BE8 *)arg2;
    u16 type = evt->f4;
    if (ctx == 0) return;
    if (type != 0x401) return;
    if ((ctx->b1D & 1) == 0) return;
    switch (evt->fC) {
        case 0:
            ctx->f8->b51 = true;
            if (evt->f10 == 2) {
                ctx->b4 = false;
                func_0000A1BC(ctx->f8->f14, 0x80101003);
            } else {
                func_0000A1BC(ctx->f8->f14, 0x80101001);
            }
            break;
        case 1:
            break;
        case 2: {
            ctx->b4 = true;
            if (func_00013A90(&ctx->fC, &ctx->f18, &ctx->f10, &ctx->f14) < 0) return;
            ctx->b1C = 0;
            s32 r = func_00018EE8();
            if (r == 1) {
                ctx->b1C |= 1;
            } else if (r < 0) {
                return;
            }
            r = func_00018FC4();
            if (r == 1) {
                ctx->b1C |= 2;
            } else if (r < 0) {
                return;
            }
            r = func_00018F68();
            if (r == 1) {
                ctx->b1C |= 4;
            } else if (r < 0) {
                return;
            }
            func_0000A1BC(ctx->f8->f14, 0x80101004);
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_00008BE8);
#endif

Class_000250E0::Class_000250E0() {
    Init();
}

Class_000250E0::~Class_000250E0() {
    Clear();
}

// symbol: func_00008E24

extern "C" void func_00008E24(s32 self_raw) {
    Class_000250E0 *self = (Class_000250E0 *)self_raw;
    self->unk4 = 0;
    self->unk5 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
}

void func_00008E40(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 != 0) {
        ::operator delete[]((void *)var_v0);
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
    M2C_FIELD(arg0, s8 *, 4) = 0;
}

s32 func_00008E9C(s32 a0, s32 arg1) {
    void *arg0 = (void *) a0;
    s32 r = func_00019048(a0, arg1);
    M2C_FIELD(arg0, u8 *, 4) = 1;
    M2C_FIELD(arg0, s32 *, 8) = r;
    if (r > 0) {
        return 0;
    }
    if (r == 0) {
        return 0x80102101;
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if (r == 0x80081001) {
        return 0x80101001;
    }
    return 0x80102101;
}

s32 func_00008F10(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_00008F18(void *arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (M2C_FIELD(arg0, s32 *, 8) >= arg1)) {
        temp_a0 = M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_150_P4));
        if (temp_a0 != 0) {
            var_v1 = temp_a0 + (arg1 * 0x34) + 0x20;
        }
    }
    return var_v1;
}

void func_00008F58(void *t, s32 idx)
{
    u8 *e;

    if (idx < 0) {
        goto clr;
    }
    if (idx > M2C_FIELD(t, s32 *, 8)) {
        goto clr;
    }
    if (M2C_FIELD(t, u8 **, 0xC) == 0) {
        goto clr;
    }
    e = M2C_FIELD(t, u8 **, 0xC) + idx * 0x34;
    if (func_00017CCC((const char *) e, e + 0x20) >= 0) {
        return;
    }
clr:
    sce_paf_private_memset(M2C_FIELD(t, u8 **, 0xC) + idx * 0x34 + 0x20, 0, 0x10);
}

s32 func_00008FEC(s32 arg0, s32 arg1) {
    func_000090CC(arg0, 0, -1);
    return 0;
}

s32 func_00009010(void *self, s32 x, s32 n0)
{
    s32 n;
    s32 ret;
    SuEntry34 *buf;

    if (M2C_FIELD(self, SuEntry34 **, 0xC) != 0) {
        delete[] M2C_FIELD(self, SuEntry34 **, 0xC);
        M2C_FIELD(self, SuEntry34 **, 0xC) = 0;
    }
    n = n0 > M2C_FIELD(self, s32 *, 8) ? M2C_FIELD(self, s32 *, 8) : n0;
    buf = new SuEntry34[n];
    M2C_FIELD(self, SuEntry34 **, 0xC) = buf;
    ret = -100;
    if (buf != 0) {
        ret = func_00013714((u8 *) buf, n, x);
        if (ret >= 0) {
            M2C_FIELD(self, s32 *, 8) = n;
            M2C_FIELD(self, SuEntry34 **, 0x10) = M2C_FIELD(self, SuEntry34 **, 0xC);
            func_00008FEC((s32) self, n);
            M2C_FIELD(self, u8 *, 5) = 1;
            ret = M2C_FIELD(self, s32 *, 8);
        }
    }
    return ret;
}

s32 func_000090CC(s32 arg0, s32 idx, s32 n) {
    if (n == -1) {
        n = M2C_FIELD(arg0, s32 *, 8);
    }
    func_0000B86C(M2C_FIELD(arg0, char **, 0x10) + idx * 0x34, n, 0x34, func_0000912C);
    return M2C_FIELD(arg0, s32 *, 8);
}

s32 func_0000912C(const char *a, const char *b) {
    s32 r;

    if ((r = func_000091D4(a + 0x20, b + 0x20)) != 0) {
        return r;
    }
    return func_00009188(a, b);
}

s32 func_00009188(const char *a, const char *b) {
    const char *p = a;

    do {
        s8 c = *p++;
        s8 d = *b++;

        if (c < d) {
            return 1;
        }
        if (c > d) {
            return -1;
        }
        if (c == 0) {
            return 0;
        }
    } while (p - a < 0x21);
    return 0;
}

s32 func_000091D4(const char *a0, const char *b0)
{
    const u16 *p = (const u16 *) a0;
    const u16 *q = (const u16 *) b0;
    u32 a;
    u32 b;

    a = (p[0] << 16) | p[1];
    b = (q[0] << 16) | q[1];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[2] << 16) | p[3];
    b = (q[2] << 16) | q[3];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    a = (p[4] << 16) | p[5];
    b = (q[4] << 16) | q[5];
    if (a < b) {
        return 1;
    }
    if (b < a) {
        return -1;
    }
    return 0;
}

s32 func_00009288(s32 self_, s32 a, s32 b, s32 c) {
    void *self = (void *) self_;
    u8 buf[0x30];
    s32 r;
    r = func_00013B70(a, b, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    if (M2C_FIELD(self, u8 **, 0xC) != 0) {
        delete[] M2C_FIELD(self, u8 **, 0xC);
    }
    M2C_FIELD(self, u8 **, 0xC) = new u8[0x34];
    if (M2C_FIELD(self, u8 **, 0xC) == 0) {
        return -100;
    }
    sce_paf_private_memcpy(M2C_FIELD(self, u8 **, 0xC), buf, 0x20);
    sce_paf_private_memset(M2C_FIELD(self, u8 **, 0xC) + 0x20, 0, 0x10);
    M2C_FIELD(self, s32 *, 8) = 1;
    M2C_FIELD(self, u8 **, 0x10) = M2C_FIELD(self, u8 **, 0xC);
    if (func_0000998C((s32) buf) == 0) {
        return 0x80102101;
    }
    func_00017CCC((const char *) buf, M2C_FIELD(self, u8 **, 0xC) + 0x20);
    M2C_FIELD(self, u8 *, 5) = 1;
    return 0;
}

s32 func_0000936C(void *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_150_P4));
    var_a2 = 0;
    if ((temp_v1 != 0) && (M2C_FIELD(arg0, s32 *, 8) >= arg1)) {
        var_a2 = M2C_FIELD(((arg1 * 0x34) + temp_v1), s32 *, 0x30);
    }
    return var_a2;
}

#if FW_VERSION == 100
struct DirEnt_93A4 {
    char name[0x20];
    u8 info[0x10];
    const char *origName;
};
struct Obj_93A4 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_93A4 *fC;
    DirEnt_93A4 *f10;
    bool *f14;
};

s32 func_000093A4(s32 arg0, void *arg1, s32 arg2) {
    Obj_93A4 *self = (Obj_93A4 *)arg0;
    const char *dir = (const char *)arg1;
    const char (*names)[0x14] = (const char (*)[0x14])arg2;
    s32 count = 0;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_93A4 *dirBuf = new DirEnt_93A4[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00013714((u8 *)dirBuf, 0x800, 0);
    if (r < 0) {
        delete[] dirBuf;
        return -1;
    }
    s32 nDir = r;
    self->fC = new DirEnt_93A4[count];
    if (self->fC == 0) {
        delete[] dirBuf;
        return -0x64;
    }
    self->f14 = new bool[count];
    if (self->f14 == 0) {
        delete[] dirBuf;
        if (self->fC != 0) delete[] self->fC;
        self->fC = 0;
        return -0x64;
    }
    for (i = 0; i < count; i++) {
        char full[0x20];
        r = func_00013B70((s32)dir, (s32)names[i], (s32)full, 0x20);
        if (r < 0) {
            if (dirBuf != 0) delete[] dirBuf;
            return r;
        }
        s32 j;
        for (j = 0; j < nDir; j++) {
            if (dirBuf[j].name[0] == full[0]) {
                if (sce_paf_private_strncmp(dirBuf[j].name, full, sce_paf_private_strlen((s32)full)) == 0) {
                    break;
                }
            }
        }
        if (j == nDir) {
            self->f14[i] = false;
            sce_paf_private_memset(self->fC[i].info, 0, 0x10);
            self->fC[i].origName = names[i];
            sce_paf_private_memcpy(&self->fC[i], full, 0x20);
        } else {
            self->f14[i] = true;
            sce_paf_private_memcpy(&self->fC[i], &dirBuf[j], sizeof(DirEnt_93A4));
            self->fC[i].origName = names[i];
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    self->f8 = count;
    self->f10 = self->fC;
    self->b5 = true;
    return count;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_000093A4);
#endif

// symbol: func_0000966C

extern "C" s32 func_0000966C(void *self_raw, s32 i) {
    Class_000250E0 *self = (Class_000250E0 *)self_raw;
    u8 v = 0;

    if (self->unk14 != 0) {
        v = self->unk14[i];
    }
    return v;
}

#if FW_VERSION == 100
struct DirEnt_9688 {
    char name[0x30];
    const char *origName;
};
struct Obj_9688 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_9688 *fC;
    DirEnt_9688 *f10;
};

s32 func_00009688(s32 arg0, void *arg1, s32 arg2) {
    Obj_9688 *self = (Obj_9688 *)arg0;
    const char *dir = (const char *)arg1;
    const char (*names)[0x14] = (const char (*)[0x14])arg2;
    s32 count = 0;
    s32 matched;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_9688 *dirBuf = new DirEnt_9688[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00013714((u8 *)dirBuf, 0x800, 0);
    if (r < 0) {
        delete[] dirBuf;
        return r;
    }
    s32 nDir = r;
    self->fC = new DirEnt_9688[count];
    if (self->fC == 0) {
        delete[] dirBuf;
        return -0x64;
    }
    matched = 0;
    for (i = 0; i < count; i++) {
        char full[0x20];
        r = func_00013B70((s32)dir, (s32)names[i], (s32)full, 0x20);
        if (r < 0) {
            if (dirBuf != 0) delete[] dirBuf;
            return r;
        }
        for (s32 j = 0; j < nDir; j++) {
            if (dirBuf[j].name[0] == full[0]) {
                s32 len1 = sce_paf_private_strlen((s32)dirBuf[j].name);
                s32 len2 = sce_paf_private_strlen((s32)full);
                if (len1 == len2 && sce_paf_private_strncmp(dirBuf[j].name, full, len1) == 0) {
                    sce_paf_private_memcpy(&self->fC[matched], &dirBuf[j], sizeof(DirEnt_9688));
                    self->fC[matched].origName = names[i];
                    matched++;
                }
            }
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    self->b5 = true;
    self->f10 = self->fC;
    self->f8 = matched;
    return matched;
}
#else
INCLUDE_ASM("nonmatchings/savedata_utility_100_D1C8", func_00009688);
#endif

SuEntry34 *func_000098BC(SuTable10 *t, s32 i) {
    if (t->count < i) {
        return &D_00024FF8;
    }
    return &t->items[i];
}

s32 func_000098EC(void *o, s32 i) {
    char buf[0x20];
    s32 x = M2C_FIELD(o, s32 *, 8);
    s32 n;

    if (M2C_FIELD(o, char **, 0x10) == 0) {
        return -1;
    }
    n = sce_paf_private_strlen(M2C_FIELD(o, char **, 0x10) + i * 0x34);
    sce_paf_private_memcpy(buf, M2C_FIELD(o, char **, 0x10) + i * 0x34, n);
    buf[n] = 0;
    func_00009B10(M2C_FIELD(o, s32 *, 0xC), x, buf);
    M2C_FIELD(o, s32 *, 8) = M2C_FIELD(o, s32 *, 8) - 1;
    return 0;
}

s32 func_0000998C(s32 arg0) {
    return func_000138D0(arg0) != 0;
}

s32 func_000099AC(s32 a, s32 b) {
    char path[0x20];

    if (func_00013B70(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_000138D0((s32) path) != 0;
}

s32 func_000099E8(s32 arg0) {
    return func_00013A48(arg0) != 0;
}

s32 func_00009A08(s32 a, s32 b) {
    char path[0x20];

    if (func_00013B70(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_00013A48((s32) path) != 0;
}

s32 func_00009A44(void *self, s32 x, VStr *out)
{
    char buf[0x20];
    s32 r;

    out->Assign((const char *) &D_00024FF8);
    r = func_00013B70((s32) self, x, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    SuMem_00000464 tmp;
    ((VStr *) &tmp)->Assign(buf);
    *out = *(VStr *) &tmp;
    return 0;
}

s32 func_00009AEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return __builtin_allegrex_min(func_00013B70(arg0, arg1, arg2, arg3), 0);
}

struct SaveDirEntry {
    char name[0x34];
};

s32 func_00009B10(s32 a, s32 b, const char *name) {
    SaveDirEntry *arr = (SaveDirEntry *)a;
    u32 i;
    for (i = 0; i < (u32)b; i++) {
        if (sce_paf_private_strcmp(arr[i].name, name) == 0) {
            i++;
            break;
        }
    }
    for (; i < (u32)b; i++) {
        sce_paf_private_memcpy(&arr[i - 1], &arr[i], 0x20);
    }
    b--;
    arr[b].name[0] = '\0';
    return 0;
}

VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}

Class_00025100::~Class_00025100() {
}

Class_000119A0::Class_000119A0(s32 arg1, s32 arg2) {
    unk24.Init(VAlloc_00011F6C());
    unk38 = arg1;
    unk34 = arg2;
    unk18 = 0;
    unk1C = 0;
    ((Arr_00005B6C *) &unk4)->Clear();
    unk14 = 0;
    unk20 = 0;
    unk21 = 0;
    unk24.Clear();
}

Class_000119A0::~Class_000119A0() {
    unk24.Clear();
}

void func_00009EFC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
}

void func_00009F14(void *arg0, paf::PhWidget *w, s32 a2, s32 a3) {
    void *p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x24);
    w->SetCallBack(0x80004, func_00008BE8, p);
    M2C_FIELD(arg0, s32 *, 0x18) = a2;
    M2C_FIELD(arg0, s32 *, 0x1C) = a3;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_0001F958);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024FA8);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024F40);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024FE8);

INCLUDE_RODATA("nonmatchings/savedata_utility_100_D1C8", D_00024FF8);

/* vtable of Class_00024FE8 (data; every version includes D_00024FE8 above) */
#endif
