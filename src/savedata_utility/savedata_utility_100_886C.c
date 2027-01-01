/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_utility_decls.h"

#if FW_VERSION < 250
Class_000250F0::Class_000250F0(s32 arg1, bool arg2, bool arg3) {
    unk8 = arg1;
    unk4 = 0;
    unk1C = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
    unk18 = 0;
    unk20 = 0;
#if FW_VERSION >= 150 && FW_VERSION < 201
    unk150_28 = 0;
#endif
    unk24 = 0;
    unk28 = 0;
    unk29 = 0;
    unk1D = (arg2 == 1) | ((arg3 == 1) << 1);
}

Class_000250F0::~Class_000250F0() {
}
#endif

#if FW_VERSION == 150
void func_0000A230(SuStateObj *arg0) {
    s32 var_v0;

    var_v0 = func_00015CEC();
    if (var_v0 < 0) {
        var_v0 = 1;
    }
    arg0->unk20 = var_v0;
}
#endif

#if FW_VERSION == 152
extern "C" void func_0000A230(SuStateObj *arg0) {
    s32 var_v0 = func_00015CEC();
    if (var_v0 < 0) {
        arg0->unk20 = 1;
    } else {
        arg0->unk20 = var_v0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_0000A260(SuUtil1C_271 *arg0) {
    return arg0->unk20;
}

extern "C" s32 func_00015D38(s32 mode);

extern "C" void func_0000A268(s32 a, s32 b) {
    func_00015D38(b);
}
#endif

#if FW_VERSION < 250
s32 func_00008974(u8 *arg0, paf::PhWidget *arg1, s32 a2) {
    SuVt *arg2 = (SuVt *)((void *)a2);
    if (arg2 != NULL && arg1 != NULL) {
        paf::PhEvent ev;
#if FW_VERSION >= 150
        if (((Class_000250F0 *)arg0)->unk1D & 1) {
#else
        if (arg0[0x1D] & 1) {
#endif
            ev.type = (ev.type & 0xFFFF0000) | 0x401;
            s32 r = ((s32 (*)(void))arg2->fn5C)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008BE8(arg1, &ev, (Ctx_8BE8 *) arg0);
        }
#if FW_VERSION >= 150
        if (((Class_000250F0 *)arg0)->unk1D & 2) {
#else
        if (arg0[0x1D] & 2) {
#endif
            ev.type = (ev.type & 0xFFFF0000) | 0x400;
            s32 r = ((s32 (*)(void))arg2->fn58)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00008BE8(arg1, &ev, (Ctx_8BE8 *) arg0);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_0000A378(SuWidget *arg0, u32 arg1) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = arg0->flags10;
    var_a1 = 0;
    if (temp_v0 >= 2U) {
        var_a1 = (u32) (arg0->unk0C * arg0->unk18 * (temp_v0 - 2)) >= arg1;
    }
    return var_a1;
}
#endif

#if FW_VERSION == 103
s32 func_000097B0(SuWidget *arg0, u32 arg1) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = arg0->flags10;
    var_a1 = 0;
    if (temp_v0 >= 2U) {
        var_a1 = (u32) (arg0->unk0C * arg0->unk18 * (temp_v0 - 2)) >= arg1;
    }
    return var_a1;
}
#endif

#if FW_VERSION < 103
s32 func_00008A68(SuStateObj *arg0, u32 arg1) {
    s32 var_v1;
    u32 temp_v0;

    temp_v0 = (u32)arg0->unk10;
    var_v1 = 0;
    if (temp_v0 >= 2U) {
        var_v1 = arg1 < (u32) (arg0->unk0C * arg0->unk18 * (temp_v0 - 2));
    }
    return var_v1;
}
#endif

#if FW_VERSION < 150
s32 func_00008AA0(SuStateObj *obj) {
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
        if (obj->unk20 >= 2) {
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
    r = ((obj->unk24 & 0x10) ? 0x7FEFEF78 : 0) + 0x80101088;
end:
    return r;
}

s32 func_00008B84(SuStateObj *arg0) {
    s32 r;

    switch (arg0->unk20) {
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
        r = (arg0->unk24 & 0x10) ? 0 : 0x80101088;
        break;
    }
    return r;
}
#endif

#if FW_VERSION < 250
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
#if FW_VERSION >= 150
    u8 pad1D_150[7];
#endif
    u8 b1D;
};
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" bool func_00009744(void) {
    return MsInserted() != 0;
}
#endif

#if FW_VERSION < 103
void func_00008BE8(paf::PhWidget *, paf::PhEvent *evt, Ctx_8BE8 *ctx) {
    u16 type = evt->type;
    if (ctx == 0) return;
    if (type != 0x401) return;
    if ((ctx->b1D & 1) == 0) return;
    switch (evt->unkC) {
        case 0:
            ctx->f8->b51 = true;
            if (evt->unk10 == 2) {
                ctx->b4 = false;
                func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101003);
            } else {
                func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101001);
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
            func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101004);
            break;
        }
    }
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_0000A3B8(SuStateObj *arg0) {
    s32 r;
    switch (arg0->unk28) {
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
        if (arg0->unk2C & 0x10) { r = 0; } else { r = 0x80101088; }
        break;
    }
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" s32 func_0000A3B8(SuStateObj *arg0) {
    s32 r;

    switch (arg0->unk28) {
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
        r = (arg0->unk2C & 0x10) ? 0 : 0x80101088;
        break;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
extern "C" bool func_0000A41C(void) {
    return MsInserted() != 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
/* free space, sector and cluster figures of the memory stick */
extern "C" s32 func_00013A90(long *a, long *b, SuDevCount *c, s32 *d);
extern "C" s32 func_0000A46C_v150(SdDevSpace *o) {
    return func_00013A90(&o->unkC, &o->unk18, &o->unk10, &o->unk14);
}
#endif

#if FW_VERSION == 152
extern "C" void func_00008BE8(paf::PhWidget *, paf::PhEvent *evt, Ctx_8BE8 *ctx) {
    u16 type = evt->type;
    if (ctx == 0) return;
    if (type != 0x401) return;
    if ((ctx->b1D & 1) == 0) return;
    switch (evt->unkC) {
        case 0:
#if FW_VERSION >= 150
            func_00012504((SuUtilFlag51_250 *) ctx->f8, 1);
#else
            ctx->f8->b51 = true;
#endif
            if (evt->unk10 == 2) {
                ctx->b4 = false;
                func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101003);
            } else {
                func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101001);
            }
            break;
        case 1:
            break;
        case 3:
            func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x8010100C);
            break;
        case 2: {
            ctx->b4 = true;
#if FW_VERSION >= 150
            if (func_0000A46C_v150((SdDevSpace *) ctx) < 0) return;
#else
            if (func_00013A90(&ctx->fC, &ctx->f18, &ctx->f10, &ctx->f14) < 0) return;
#endif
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
            func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101004);
            break;
        }
    }
}
#endif

#if FW_VERSION == 150
void func_00008BE8(paf::PhWidget *, paf::PhEvent *evt, Ctx_8BE8 *ctx) {
    u16 type = evt->type;
    if (ctx == 0) return;
    if (type != 0x401) return;
    if ((ctx->b1D & 1) == 0) return;
    switch (evt->unkC) {
        case 0:
#if FW_VERSION >= 150
            func_00012504((SuUtilFlag51_250 *) ctx->f8, 1);
#else
            ctx->f8->b51 = true;
#endif
            if (evt->unk10 == 2) {
                ctx->b4 = false;
                func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101003);
            } else {
                func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101001);
            }
            break;
        case 1:
            break;
        case 3:
            func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x8010100C);
            break;
        case 2: {
            ctx->b4 = true;
#if FW_VERSION >= 150
            if (func_0000A46C_v150((SdDevSpace *) ctx) < 0) return;
#else
            if (func_00013A90(&ctx->fC, &ctx->f18, &ctx->f10, &ctx->f14) < 0) return;
#endif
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
            func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101004);
            break;
        }
    }
}
#endif

#if FW_VERSION == 103
void func_00008BE8(paf::PhWidget *, paf::PhEvent *evt, Ctx_8BE8 *ctx) {
    u16 type = evt->type;
    if (ctx == 0) return;
    if (type != 0x401) return;
    if ((ctx->b1D & 1) == 0) return;
    switch (evt->unkC) {
        case 0:
            ctx->f8->b51 = true;
            if (evt->unk10 == 2) {
                ctx->b4 = false;
                func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101003);
            } else {
                func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101001);
            }
            break;
        case 1:
            break;
        case 3:
            func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x8010100C);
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
            func_0000A1BC((SuStateObj *)(ctx->f8->f14), 0x80101004);
            break;
        }
    }
}
#endif

#if FW_VERSION < 250
Class_000250E0::Class_000250E0() {
    Init();
}

Class_000250E0::~Class_000250E0() {
    Clear();
}

// symbol: func_00008E24
void Class_000250E0::Init() {
    this->unk4 = 0;
    this->unk5 = 0;
    this->unk8 = 0;
    this->unkC = 0;
    this->unk10 = 0;
#if FW_VERSION >= 150 && FW_VERSION < 201
    this->unk150_14 = 0;
#endif
    this->unk14 = 0;
}

void func_00008E40(SuEntryTable *arg0) {
    u8 *temp_v0;
    void *var_v0;

    temp_v0 = arg0->entries;
    if (unlikely(temp_v0 != NULL)) {
        operator delete[]((void *) (temp_v0));
        arg0->entries = NULL;
    }
    var_v0 = arg0->unk14;
    if (unlikely(var_v0 != NULL)) {
        ::operator delete[](var_v0);
        arg0->unk14 = NULL;
    }
    arg0->loaded = 0;
#if FW_VERSION >= 102
    arg0->ready = 0;
#endif
}
#endif

#if FW_VERSION == 100
s32 func_00008E9C(SuEntryTable *arg0, s32 arg1) {
    s32 r = func_00019048((s32)arg0, arg1);
    arg0->loaded = 1;
    arg0->count = r;
    if (r > 0) {
        return 0;
    }
    if (r == 0) {
        return 0x80102101;
    }
    arg0->count = 0;
    if (r == 0x80081001) {
        return 0x80101001;
    }
    return 0x80102101;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00019048(s32 (*isCanceled)(s32), s32 job);
#endif

#if FW_VERSION == 150
extern "C" s32 func_00019048(s32 (*isCanceled)(s32), s32 job);
#endif

#if FW_VERSION == 103
extern "C" s32 func_00019048(s32 (*isCanceled)(s32), s32 job);
#endif

#if FW_VERSION == 102
extern "C" s32 func_00019048(s32 (*isCanceled)(s32), s32 job);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_00008E9C(SuEntryTable *arg0, s32 (*isCanceled)(s32), s32 job) {
    s32 r = func_00019048(isCanceled, job);
    arg0->loaded = 1;
    arg0->count = r;
    if (r > 0) {
        return 0;
    }
    if (r == 0) {
        return 0x80102101;
    }
    arg0->count = 0;
    if (r == 0x80081001) {
        return 0x80101001;
    }
    return 0x80102101;
}
#endif

#if FW_VERSION < 250
s32 func_00008F10(SuStateObj *arg0) {
    return arg0->unk08;
}
#endif

#if FW_VERSION == 100
s32 func_00008F18(SuEntryTable *arg0, s32 arg1) {
    u8 *temp_a0;
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->count >= arg1)) {
        temp_a0 = arg0->entries;
        if (temp_a0 != NULL) {
            var_v1 = (s32)temp_a0 + (arg1 * 0x34) + 0x20;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_00008F18(SuEntryTable *arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->count >= arg1)) {
        temp_a0 = ((SuUtilEntry150 *)arg0)->unk0C;
        if (temp_a0 != 0) {
            var_v1 = temp_a0 + (arg1 * 0x34) + 0x20;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION < 250
void func_00008F58(SuEntryTable *obj, s32 idx)
{
    u8 *e;

    if (idx < 0) {
        goto clr;
    }
    if (idx > obj->count) {
        goto clr;
    }
    if (obj->entries == 0) {
        goto clr;
    }
    e = obj->entries + idx * 0x34;
    if (func_00017CCC((const char *) e, e + 0x20) >= 0) {
        return;
    }
clr:
    sce_paf_private_memset(obj->entries + idx * 0x34 + 0x20, 0, 0x10);
}
#endif

#if FW_VERSION < 150
s32 SuTable10::Method_8FEC(s32 arg1) {
    func_000090CC(this, 0, -1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 SuTable10::Load(s32 first, s32 max, s32 (*isCanceled)(s32), s32 job) {
    s32 n;
    s32 ret;
    SuEntry34 *buf;
    if (this->buf != 0) {
        delete[] this->buf;
        this->buf = 0;
    }
#if FW_VERSION == 152
    n = this->count > max ? max : this->count;
#else
    n = max > this->count ? this->count : max;
#endif
    buf = new SuEntry34[n];
    this->buf = buf;
    ret = -100;
    if (buf != 0) {
        ret = func_00014124(buf, n, first, isCanceled, job);
        if (ret >= 0) {
            this->count = n;
            this->items = this->buf;
#if FW_VERSION >= 150
            func_000090CC(this, 0, -1);
#else
            this->Method_8FEC(n);
#endif
            this->ready = 1;
            ret = this->count;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 SuTable10::Load(s32 first, s32 max, s32 (*isCanceled)(s32), s32 job) {
    s32 n;
    s32 ret;
    SuEntry34 *buf;
    if (this->buf != 0) {
        delete[] this->buf;
        this->buf = 0;
    }
    n = max > this->count ? this->count : max;
    buf = new SuEntry34[n];
    this->buf = buf;
    ret = -100;
    if (buf != 0) {
        ret = func_00014124(buf, n, first, isCanceled, job);
        if (ret >= 0) {
            this->count = n;
            this->items = this->buf;
            this->Method_8FEC(n);
            this->ready = 1;
            ret = this->count;
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 100
s32 SuTable10::Load(s32 x, s32 n0)
{
    SuTable10 *self = this;
    s32 n;
    s32 ret;
    SuEntry34 *buf;

    if (self->buf != 0) {
        delete[] self->buf;
        self->buf = 0;
    }
    n = n0 > self->count ? self->count : n0;
    buf = new SuEntry34[n];
    self->buf = buf;
    ret = -100;
    if (buf != 0) {
        ret = func_00013714((u8 *) buf, n, x);
        if (ret >= 0) {
            self->count = n;
            self->items = self->buf;
            self->Method_8FEC(n);
            self->ready = 1;
            ret = self->count;
        }
    }
    return ret;
}

s32 func_000090CC(SuTable10 *arg0, s32 idx, s32 n) {
    if (n == -1) {
        n = arg0->count;
    }
    func_0000B86C((u8 *)arg0->items + idx * 0x34, n, 0x34, func_0000912C);
    return arg0->count;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
extern "C" s32 func_000090CC(SuTable10 *arg0, s32 idx, s32 n) {
    if (n == -1) {
        n = arg0->count;
    }
    func_0000B86C((u8 *)arg0->items + idx * 0x34, n, 0x34, func_0000912C);
    return arg0->count;
}
#endif

#if FW_VERSION < 250
s32 func_0000912C(const char *a, const char *b) {
    s32 r;

    if ((r = func_000091D4((const u16 *)(a + 0x20), (const u16 *)(b + 0x20))) != 0) {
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

s32 func_000091D4(const u16 *p, const u16 *q)
{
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
/* the entry of the list with the save name `name`, 0 if there is none */
extern "C" s32 func_0000AB64(SuTable10 *t, const char *name, s32 size) {
    s32 i;
    if (name == 0 || size == 0) {
        return 0x80103008;
    }
    for (i = 0; i < size; i++) {
        if (name[i] == 0) {
            break;
        }
    }
    if (i == size) {
        return 0x80103008;
    }
    s32 len = i;
    for (i = 0; i < t->count; i++) {
        if (t->buf[i].unk30 != 0 && sce_paf_private_strncmp((const char *) t->buf[i].unk30, name, len) == 0) {
            return i;
        }
    }
    return 0;
}

/* the newest (or oldest) entry of the list; `used`: for the oldest, only entries with the flag count */
extern "C" s32 func_0000AC58(SuTable10 *t, bool newest, bool used) {
    s32 ret = 0;
    SuEntry34 *best;
    s32 i;
    if (t->buf == 0) {
        return ret;
    }
    if (t->count == 0) {
        return ret;
    }
    s32 want = newest ? 1 : -1;
    if (used && !newest) {
        if (t->count == t->unk150_0C) {
            return ret;
        }
        for (i = 0; i < t->count; i++) {
            if (t->used[i] != 0) {
                break;
            }
        }
        best = &t->buf[i];
        for (; i < t->count; i++) {
            if (t->used[i] == 0) {
                continue;
            }
            SuEntry34 *e = &t->buf[i];
            s32 r = func_000091D4((const u16 *) best->mtime, (const u16 *) e->mtime);
            if (r == want) {
                best = e;
            } else if (r == 0 && func_00009188(best->name, e->name) == want) {
                best = &t->buf[i];
            }
        }
    } else {
        if (used && t->count == t->unk150_0C) {
            return ret;
        }
        best = t->buf;
        for (i = 1; i < t->count; i++) {
            SuEntry34 *e = &t->buf[i];
            s32 r = func_000091D4((const u16 *) best->mtime, (const u16 *) e->mtime);
            if (r == want) {
                best = e;
            } else if (r == 0 && func_00009188(best->name, e->name) == want) {
                best = &t->buf[i];
            }
        }
    }
    ret = best - t->buf;
    return ret;
}

/* the first (or last) entry of the list whose "used" flag is `value` */
extern "C" s32 func_0000AE40(SuTable10 *t, bool forward, bool value) {
    u8 *flags = t->used;
    if (flags == 0) {
        return 0;
    }
    s32 i;
    if (forward) {
        for (i = 0; i < t->count; i++) {
            if (flags[i] == value) {
                return i;
            }
        }
    } else {
        for (i = t->count; i > 0; i--) {
            if (flags[i - 1] == value) {
                return i - 1;
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 250
s32 SuEntryTable::LoadSingleEntry(s32 a, s32 b, s32 c) {
    u8 buf[0x30];
    s32 r;
    r = func_00013B70(a, b, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    if (entries != 0) {
        delete[] entries;
    }
    entries = new u8[0x34];
    if (entries == 0) {
        return -100;
    }
    sce_paf_private_memcpy(entries, buf, 0x20);
    sce_paf_private_memset(entries + 0x20, 0, 0x10);
    count = 1;
    curEntry = entries;
    if (func_0000998C((s32) buf) == 0) {
        return 0x80102101;
    }
    func_00017CCC((const char *) buf, entries + 0x20);
    ready = 1;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_0000936C(SuEntryTable *arg0, s32 arg1) {
    u8 *temp_v1;
    s32 var_a2;

    temp_v1 = arg0->entries;
    var_a2 = 0;
    if ((temp_v1 != NULL) && (arg0->count >= arg1)) {
        var_a2 = ((SuEntry34 *)temp_v1)[arg1].unk30;
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_0000936C(SuEntryTable *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = ((SuUtilEntry150 *)arg0)->unk0C;
    var_a2 = 0;
    if ((temp_v1 != 0) && (arg0->count >= arg1)) {
        var_a2 = ((SuEntry34 *)temp_v1)[arg1].unk30;
    }
    return var_a2;
}
#endif

#if FW_VERSION < 250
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
#if FW_VERSION >= 150
    s32 unk150_0C;
#endif
    DirEnt_93A4 *fC;
    DirEnt_93A4 *f10;
    bool *f14;
};
#endif

#if FW_VERSION == 100
s32 func_000093A4(Obj_93A4 *obj, const char *dir, const char (*names)[0x14]) {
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
    obj->fC = new DirEnt_93A4[count];
    if (obj->fC == 0) {
        delete[] dirBuf;
        return -0x64;
    }
    obj->f14 = new bool[count];
    if (obj->f14 == 0) {
        delete[] dirBuf;
        if (obj->fC != 0) delete[] obj->fC;
        obj->fC = 0;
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
            obj->f14[i] = false;
            sce_paf_private_memset(obj->fC[i].info, 0, 0x10);
            obj->fC[i].origName = names[i];
            sce_paf_private_memcpy(&obj->fC[i], full, 0x20);
        } else {
            obj->f14[i] = true;
            sce_paf_private_memcpy(&obj->fC[i], &dirBuf[j], sizeof(DirEnt_93A4));
            obj->fC[i].origName = names[i];
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    obj->f8 = count;
    obj->f10 = obj->fC;
    obj->b5 = true;
    return count;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000093A4(Obj_93A4 *obj, const char *dir, const char (*names)[0x14], s32 (*isCanceled)(s32), s32 job) {
    s32 count = 0;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_93A4 *dirBuf = new DirEnt_93A4[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00014124((SuEntry34 *)dirBuf, 0x800, 0, isCanceled, job);
    if (r < 0) {
        if (r == 0x80010002) {
            r = 0;
        } else {
            delete[] dirBuf;
            return r;
        }
    }
    s32 nDir = r;
    obj->fC = new DirEnt_93A4[count];
    if (obj->fC == 0) {
        if (dirBuf != 0) delete[] dirBuf;
        return -0x64;
    }
    obj->f14 = new bool[count];
    if (obj->f14 == 0) {
        if (dirBuf != 0) delete[] dirBuf;
        if (obj->fC != 0) delete[] obj->fC;
        obj->fC = 0;
        return -0x64;
    }
#if FW_VERSION >= 150
    obj->unk150_0C = 0;
#endif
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
#if FW_VERSION >= 150
                if (sce_paf_private_strncmp(dirBuf[j].name, full, sce_paf_private_strlen((s32)dirBuf[j].name)) == 0) {
#else
                if (sce_paf_private_strncmp(dirBuf[j].name, full, sce_paf_private_strlen((s32)full)) == 0) {
#endif
                    break;
                }
            }
        }
        if (j == nDir) {
            obj->f14[i] = false;
#if FW_VERSION >= 150
            obj->unk150_0C++;    /* names without a directory */
#endif
            sce_paf_private_memset(obj->fC[i].info, 0, 0x10);
            obj->fC[i].origName = names[i];
            sce_paf_private_memcpy(&obj->fC[i], full, 0x20);
        } else {
            obj->f14[i] = true;
            sce_paf_private_memcpy(&obj->fC[i], &dirBuf[j], sizeof(DirEnt_93A4));
            obj->fC[i].origName = names[i];
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    obj->f8 = count;
    obj->f10 = obj->fC;
    obj->b5 = true;
    return count;
}
#endif

#if FW_VERSION < 250
// symbol: func_0000966C
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_000093A4(Obj_93A4 *obj, const char *dir, const char (*names)[0x14], s32 (*isCanceled)(s32), s32 job) {
    s32 count = 0;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_93A4 *dirBuf = new DirEnt_93A4[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00014124((SuEntry34 *)dirBuf, 0x800, 0, isCanceled, job);
    if (r < 0) {
        if (r == 0x80010002) {
            r = 0;
        } else {
            delete[] dirBuf;
            return r;
        }
    }
    s32 nDir = r;
    obj->fC = new DirEnt_93A4[count];
    if (obj->fC == 0) {
        if (dirBuf != 0) delete[] dirBuf;
        return -0x64;
    }
    obj->f14 = new bool[count];
    if (obj->f14 == 0) {
        if (dirBuf != 0) delete[] dirBuf;
        if (obj->fC != 0) delete[] obj->fC;
        obj->fC = 0;
        return -0x64;
    }
#if FW_VERSION >= 150
    obj->unk150_0C = 0;
#endif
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
#if FW_VERSION >= 150
                if (sce_paf_private_strncmp(dirBuf[j].name, full, sce_paf_private_strlen((s32)dirBuf[j].name)) == 0) {
#else
                if (sce_paf_private_strncmp(dirBuf[j].name, full, sce_paf_private_strlen((s32)full)) == 0) {
#endif
                    break;
                }
            }
        }
        if (j == nDir) {
            obj->f14[i] = false;
#if FW_VERSION >= 150
            obj->unk150_0C++;    /* names without a directory */
#endif
            sce_paf_private_memset(obj->fC[i].info, 0, 0x10);
            obj->fC[i].origName = names[i];
            sce_paf_private_memcpy(&obj->fC[i], full, 0x20);
        } else {
            obj->f14[i] = true;
            sce_paf_private_memcpy(&obj->fC[i], &dirBuf[j], sizeof(DirEnt_93A4));
            obj->fC[i].origName = names[i];
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    obj->f8 = count;
    obj->f10 = obj->fC;
    obj->b5 = true;
    return count;
}
#endif

#if FW_VERSION < 250
u8 Class_000250E0::Get(s32 i) {
    u8 v = 0;

    if (this->unk14 != 0) {
        v = this->unk14[i];
    }
    return v;
}

struct DirEnt_9688 {
    char name[0x30];
    const char *origName;
};
struct Obj_9688 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
#if FW_VERSION >= 150
    s32 unk150_0C;
#endif
    DirEnt_9688 *fC;
    DirEnt_9688 *f10;
};
#endif

#if FW_VERSION == 100
s32 func_00009688(Obj_9688 *obj, const char *dir, const char (*names)[0x14]) {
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
    obj->fC = new DirEnt_9688[count];
    if (obj->fC == 0) {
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
                    sce_paf_private_memcpy(&obj->fC[matched], &dirBuf[j], sizeof(DirEnt_9688));
                    obj->fC[matched].origName = names[i];
                    matched++;
                }
            }
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    obj->b5 = true;
    obj->f10 = obj->fC;
    obj->f8 = matched;
    return matched;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_00009688(Obj_9688 *obj, const char *dir, const char (*names)[0x14], s32 (*isCanceled)(s32), s32 job) {
    s32 count = 0;
    s32 matched;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_9688 *dirBuf = new DirEnt_9688[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00014124((SuEntry34 *)dirBuf, 0x800, 0, isCanceled, job);
    if (r < 0) {
        delete[] dirBuf;
        return r;
    }
    s32 nDir = r;
    obj->fC = new DirEnt_9688[count];
    if (obj->fC == 0) {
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
                    sce_paf_private_memcpy(&obj->fC[matched], &dirBuf[j], sizeof(DirEnt_9688));
                    obj->fC[matched].origName = names[i];
                    matched++;
                }
            }
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    obj->b5 = true;
    obj->f10 = obj->fC;
    obj->f8 = matched;
    return matched;
}
#endif

#if FW_VERSION < 250
SuEntry34 *func_000098BC(SuTable10 *t, s32 i) {
    if (t->count < i) {
        return &D_00024FF8;
    }
    return &t->items[i];
}

s32 func_000098EC(SuEntryTable *obj, s32 i) {
    char buf[0x20];
    s32 x = obj->count;
    s32 n;

    if (obj->curEntry == 0) {
        return -1;
    }
    n = sce_paf_private_strlen((const char *)(obj->curEntry + i * 0x34));
    sce_paf_private_memcpy(buf, obj->curEntry + i * 0x34, n);
    buf[n] = 0;
    func_00009B10((s32)obj->entries, x, buf);
    obj->count = obj->count - 1;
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

s32 SuEntryTable::ReadEntryName(s32 x, VStr *out)
{
    char buf[0x20];
    s32 r;

    out->Assign((const char *) &D_00024FF8);
    r = func_00013B70((s32) this, x, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    SuMem_00000464 tmp;
    tmp.Assign(buf);
    *out = *(VStr *) &tmp;
    return 0;
}

s32 func_00009AEC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return __builtin_allegrex_min(func_00013B70(arg0, arg1, arg2, arg3), 0);
}

struct SaveDirEntry {
    char name[0x34];
};

s32 func_00009B10(struct SaveDirEntry *arr, s32 b, const char *name) {
    u32 i;
    for (i = 0; i < (u32)b; i++) {
        if (sce_paf_private_strcmp(arr[i].name, name) == 0) {
            i++;
            break;
        }
    }
    for (; i < (u32)b; i++) {
#if FW_VERSION >= 150
        sce_paf_private_memcpy(&arr[i - 1], &arr[i], 0x34);
#else
        sce_paf_private_memcpy(&arr[i - 1], &arr[i], 0x20);
#endif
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
    unk4.Clear();
    unk14 = 0;
    unk20 = 0;
    unk21 = 0;
    unk24.Clear();
}

Class_000119A0::~Class_000119A0() {
    unk24.Clear();
}

void func_00009EFC(SuStateObj *arg0, s32 arg1) {
    arg0->unk10 = 0;
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk00 = arg1;
}

void func_00009F14(SuStateObj *arg0, paf::PhWidget * w, s32 a2, s32 a3) {
    void *p = ((SuPageCtx *)(((SuListPage *)(arg0))->ctx))->unk24;
    w->SetCallBack(0x80004, func_00008BE8, p);
    arg0->unk18 = a2;
    arg0->unk1C = a3;
}

INCLUDE_RODATA("nonmatchings/savedata_utility_100_886C", D_00024FF8);

/* vtable of Class_00024FE8 (data; every version includes D_00024FE8 above) */
#endif
