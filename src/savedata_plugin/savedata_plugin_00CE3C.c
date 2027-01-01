/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[103]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[102]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "likely.h"
#include "savedata_plugin_decls.h"

template <> paf::SurfaceRCPtr<Rc_00011718> &paf::SurfaceRCPtr<Rc_00011718>::operator=(Rc_00011718 *p);

/* the module's instance of the paf smart pointer for Rc_00011718 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00011718>::AddRef();
template <> paf::SurfaceRCPtr<Rc_00011718>::SurfaceRCPtr(Rc_00011718 *p);

#if FW_VERSION >= 282
void func_0000CE3C(M2C_UNK **arg0) {
    *arg0 = &D_00022508;
    operator delete((void *) (arg0));
}
#endif

#if FW_VERSION < 150
s32 func_0000CE64(SdSaveEntry *arg0) {
    if (arg0->unkA3C != 0) {
        func_000139C4(arg0->unkA38);
        arg0->unkA3C = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CE64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_0000CE64(SdSaveEntry *arg0) {
    if (arg0->unkA3C != 0) {
        func_000139C4(arg0->unkA38);
        arg0->unkA38 = 0;
        arg0->unkA3C = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_0000CE94(struct Unk_func_0000CE94_0 *arg0) {
    return arg0->unk1C;
}
#endif

#if FW_VERSION < 260
s32 func_0000CE9C(SdSaveParam *arg0) {
    return func_00013E50(arg0->unkA38) != 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CE9C);
#endif

#if FW_VERSION == 271
s32 func_0000CE9C(SdSaveParam *arg0) {
    return func_0000C26C(arg0->unkA3C);
}
#endif

#if FW_VERSION == 260
s32 func_0000CE9C(SdSaveParam *arg0) {
    return func_0000CA34(arg0->unkA40);
}
#endif

#if FW_VERSION < 260
void func_0000978C(void *arg0, s32 *arg1, s32 *arg2) {
    s32 sp[2];
    sp[0] = 0;
    sp[1] = 0;
    func_00013E84((SuStateObj *)(((SdSaveEntry *) arg0)->unkA38), &sp[0], &sp[1]);
    if (arg1 != NULL) {
        *arg1 = sp[0] / 2;
    }
    if (arg2 != NULL) {
        *arg2 = (sp[1] / 2) + 1;
    }
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000978C);
#endif

#if FW_VERSION < 201
s32 func_00009804(SdSaveEntry *arg0) {
    s32 a = 0;
    s32 b = 0;

    func_00013E84((SuStateObj *)(arg0->unkA38), &a, &b);
    return b & 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009804);
#endif

#if FW_VERSION < 201
struct Obj9838 {
    s32 Run();
    u8 pad0[0xA38];
    s32 fA38;
};
#endif

#if FW_VERSION == 100
s32 Obj9838::Run() {
    Obj9838 *self = this;
    s32 a = 0;
    s32 b = 0;
    s32 r = func_00013E84((SuStateObj *)(self->fA38), &a, &b);
    if (r != 0) {
        return 0;
    }
    r = func_00013B3C(self->fA38);
    if (r == -1 || ((b & 1) && r == 1)) {
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_000141C0(SuRdr *p);
#endif

#if FW_VERSION == 102
extern "C" s32 func_000141C0(SuRdr *p);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_00009838(SdSaveParam *arg0) {
    return func_000141C0(arg0->unkA38) != 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000B74C(SpSaveA40 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80103002;
    temp_v0 = arg0->unkA40;
    if (temp_v0 != 0) {
        var_v1 = __builtin_allegrex_min(func_0000CB48(temp_v0), 0);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000098B8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B874);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B948);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B970);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B0E8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B9AC_v260);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000BA4C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000BB94);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B4CC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000BD8C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000BF70);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000C22C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000C464);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000BD5C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00023050);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000C5E8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000C858);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000C26C);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CA34);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000CAA4(SuStateObj *arg0, s32 * arg1, s32 * arg2) {
    if (arg2 != NULL) {
        *arg2 = arg0->unk50;
    }
    if (arg1 != NULL) {
        *arg1 = arg0->unk4C;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CACC);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CB48);
#endif

#if FW_VERSION == 271
s32 func_0000A5F0(SdSaveParam *arg0) {
    return func_0001849C((s32) (((u8 *)arg0) + 0x24), 0, 0);
}
#endif

#if FW_VERSION == 260
s32 func_0000A5F0(SdSaveParam *arg0) {
    return func_000142E8((s32) (((u8 *)arg0) + 0x24));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_0000A5F0(SdSaveParam *arg0) {
    return func_00014E64(arg0->unkA38) != 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000CBB8(void) {
    return __builtin_allegrex_min(func_00019650(0x2710, 0x2710, 0x2710, 0x2710), 0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CBE8);

Class_00023078::Class_00023078(s32 arg1) : unk4(0), unk8(arg1), unkC(0) {
}

Class_00023078::~Class_00023078() {
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CD08);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CE04);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00023078);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00023088);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D05C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000C914);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D124);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D18C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D304);

s32 func_0000D47C(SuStateObj *arg0, u32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = arg0->unk0C;
    var_a2 = 0;
    if ((temp_v1 != 0) && ((u32) arg0->unk04 >= arg1)) {
        var_a2 = temp_v1 + (arg1 * 0x68);
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 func_000098B8(SdSaveParam *arg0) {
    char buf[0x20];

    func_00013EBC(arg0->unkA38, buf, 0x20);
    func_000142E8((s32) buf);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_000098B8(SdSaveParam *arg0) {
    char path[0x20];
    s32 err = 0x80102000;
    if (func_00013EBC(arg0->unkA38, path, 0x20) < 0) return err;
    err = func_000142E8(path);
    if (err < 0) err = 0x80102000; else err = 0;
    return err;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000098B8);
#endif
#endif

/* header words of the vtable at D_00022488 */

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000225F0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000225E0);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022488);

void func_000098E8(void) {
    sce_paf_private_printf((s32 *) "CSdReader\n");
}

Class_00022508::Class_00022508(s32 arg1, bool arg2, bool arg3) {
    unk8 = arg1;
    unk4 = 0;
    unk1C = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
    unk18 = 0;
    unk20 = 0;
#if FW_VERSION >= 150
    unk150_28 = 0;
#endif
    unk24 = 0;
    unk28 = 0;
    unk29 = 0;
    unk1D = (arg2 == 1) | ((arg3 == 1) << 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009908);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009968);
#endif

#if FW_VERSION < 282
Class_00022508::~Class_00022508() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A798);
#endif

#if FW_VERSION == 152
extern "C" void func_0000A798(SuStateObj *arg0) {
    s32 var_v0 = func_00016470();
    if (var_v0 < 0) {
        arg0->unk20 = 1;
    } else {
        arg0->unk20 = var_v0;
    }
}
#endif

#if FW_VERSION == 150
void func_0000A798(SuStateObj *arg0) {
    s32 var_v0;

    var_v0 = func_00016470();
    if (var_v0 < 0) {
        var_v0 = 1;
    }
    arg0->unk20 = var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0000A7C8(SpPage1C_271 *arg0) {
    return arg0->unk20;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A7D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000164BC(s32 mode);

extern "C" void func_0000A7D0(s32 a, s32 b) {
    func_000164BC(b);
}
#endif

#if FW_VERSION < 201
s32 func_00009A10(u8 *arg0, paf::PhWidget *arg1, s32 a2) {
    SuVt *arg2 = (SuVt *)((void *)a2);
    if (arg2 != NULL && arg1 != NULL) {
        paf::PhEvent ev;
#if FW_VERSION >= 150
        if (arg0[0x24] & 1) {
#else
        if (arg0[0x1D] & 1) {
#endif
            ev.type = (ev.type & 0xFFFF0000) | 0x401;
            s32 r = ((s32 (*)(void))arg2->fn5C)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00009C84(arg1, &ev, (Ctx_9C84 *) arg0);
        }
#if FW_VERSION >= 150
        if (arg0[0x24] & 2) {
#else
        if (arg0[0x1D] & 2) {
#endif
            ev.type = (ev.type & 0xFFFF0000) | 0x400;
            s32 r = ((s32 (*)(void))arg2->fn58)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00009C84(arg1, &ev, (Ctx_9C84 *) arg0);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009A10);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00009B04(SuStateObj *arg0, u32 arg1) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = (u32)arg0->unk10;
    var_a1 = 0;
    if (temp_v0 >= 2U) {
        var_a1 = (u32) (arg0->unk0C * arg0->unk18 * (temp_v0 - 2)) >= arg1;
    }
    return var_a1;
}
#endif

#if FW_VERSION < 103
s32 func_00009B04(SuStateObj *arg0, u32 arg1) {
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

#if FW_VERSION == 152
extern "C" s32 func_0000A920(SuStateObj *arg0) {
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
extern "C" s32 func_0000A920(SuStateObj *arg0) {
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

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A984);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" bool func_0000A984(void) {
    return MsInserted() != 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A9D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* free space, sector and cluster figures of the memory stick */
extern "C" s32 func_00014C7C(s32 *, s32 *, s32 *, s32 *);
struct SdDevSpace {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

extern "C" s32 func_0000A9D4(SdDevSpace *o) {
    return func_00014C7C(&o->unkC, &o->unk18, &o->unk10, &o->unk14);
}
#endif

#if FW_VERSION < 201
namespace paf { void Sleep(int); }
extern "C" s32 sceKernelSysClock2USec(void *clock, u32 *sec, u32 *usec);
#endif

#if FW_VERSION < 150
s32 func_00009B3C(SuStateObj *o) {
    u32 t0[2];
    u32 t1[2];
    u32 s0, u0, s1, u1;
    s32 r;
    if (sceKernelGetSystemTime(t0) != 0) {
        r = -1;
        goto end;
    }
    sceKernelSysClock2USec(t0, &s0, &u0);
    for (;;) {
        if (o->unk20 >= 2) {
            break;
        }
        if (sceKernelGetSystemTime(t1) != 0) {
            r = 0x80101081;
            goto end;
        }
        sceKernelSysClock2USec(t1, &s1, &u1);
        if ((s32) (s1 - s0) >= 0x3D) {
            r = 0x8010108A;
            goto end;
        }
        paf::Sleep(1000);
    }
    r = ((o->unk24 & 0x10) ? 0x7FEFEF78 : 0) + 0x80101088;
end:
    return r;
}

s32 func_00009C20(SuStateObj *arg0) {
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

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" bool func_0000A3C4(void) {
    return MsInserted() != 0;
}
#endif

#if FW_VERSION < 201
struct Evt_9C84 {
    u32 f0;
    u16 f4;
    u16 f6;
    s32 f8;
    s32 fC;
    s32 f10;
};
struct Sub_9C84 {
    u8 pad0[0x14];
    void *f14;
    u8 pad18[0x39];
    bool b51;
};
struct Ctx_9C84 {
    s32 f0;
    bool b4;
    u8 pad5[3];
    Sub_9C84 *f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 b1C;
#if FW_VERSION >= 150
    u8 pad1D[7];
#endif
    u8 b1D;
};

extern "C" s32 func_00014C7C(s32 *, s32 *, s32 *, s32 *);
#endif

#if FW_VERSION < 103
void func_00009C84(paf::PhWidget *, paf::PhEvent *evt, Ctx_9C84 *ctx) {
    u16 type = evt->type;
    if (ctx == 0) return;
    if (type != 0x401) return;
    if ((ctx->b1D & 1) == 0) return;
    switch (evt->unkC) {
        case 0:
            ctx->f8->b51 = true;
            if (evt->unk10 == 2) {
                ctx->b4 = false;
                func_0000B258((SuStateObj *)(ctx->f8->f14), 0x80101003);
            } else {
                func_0000B258((SuStateObj *)(ctx->f8->f14), 0x80101001);
            }
            break;
        case 1:
            break;
        case 2: {
            ctx->b4 = true;
            if (func_00014C7C(&ctx->fC, &ctx->f18, &ctx->f10, &ctx->f14) < 0) return;
            ctx->b1C = 0;
            s32 r = func_00015574();
            if (r == 1) {
                ctx->b1C |= 1;
            } else if (r < 0) {
                return;
            }
            r = func_00015650();
            if (r == 1) {
                ctx->b1C |= 2;
            } else if (r < 0) {
                return;
            }
            r = func_000155F4();
            if (r == 1) {
                ctx->b1C |= 4;
            } else if (r < 0) {
                return;
            }
            func_0000B258((SuStateObj *)(ctx->f8->f14), 0x80101004);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009C84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00009C84(paf::PhWidget *, paf::PhEvent *evt, Ctx_9C84 *ctx) {
    u16 type = evt->type;
    if (ctx == 0) return;
    if (type != 0x401) return;
    if ((ctx->b1D & 1) == 0) return;
    switch (evt->unkC) {
        case 0:
#if FW_VERSION >= 150
            func_00012C88(ctx->f8, 1);
#else
            ctx->f8->b51 = true;
#endif
            if (evt->unk10 == 2) {
                ctx->b4 = false;
                func_0000B258((SuStateObj *)(ctx->f8->f14), 0x80101003);
            } else {
                func_0000B258((SuStateObj *)(ctx->f8->f14), 0x80101001);
            }
            break;
        case 1:
            break;
        case 3:
            func_0000B258((SuStateObj *)(ctx->f8->f14), 0x8010100C);
            break;
        case 2: {
            ctx->b4 = true;
#if FW_VERSION >= 150
            if (func_0000A9D4((SdDevSpace *) ctx) < 0) return;
#else
            if (func_00013A90(&ctx->fC, &ctx->f18, &ctx->f10, &ctx->f14) < 0) return;
#endif
            ctx->b1C = 0;
            s32 r = func_00015574();
            if (r == 1) {
                ctx->b1C |= 1;
            } else if (r < 0) {
                return;
            }
            r = func_00015650();
            if (r == 1) {
                ctx->b1C |= 2;
            } else if (r < 0) {
                return;
            }
            r = func_000155F4();
            if (r == 1) {
                ctx->b1C |= 4;
            } else if (r < 0) {
                return;
            }
            func_0000B258((SuStateObj *)(ctx->f8->f14), 0x80101004);
            break;
        }
    }
}
#endif

#if FW_VERSION == 103
extern "C" void func_00009C84(paf::PhWidget *, paf::PhEvent *evt, Ctx_9C84 *ctx) {
    u16 type = evt->type;
    if (ctx == 0) return;
    if (type != 0x401) return;
    if ((ctx->b1D & 1) == 0) return;
    switch (evt->unkC) {
        case 0:
            ctx->f8->b51 = true;
            if (evt->unk10 == 2) {
                ctx->b4 = false;
                func_0000B258((SuStateObj *)(ctx->f8->f14), 0x80101003);
            } else {
                func_0000B258((SuStateObj *)(ctx->f8->f14), 0x80101001);
            }
            break;
        case 1:
            break;
        case 3:
            func_0000B258((SuStateObj *)(ctx->f8->f14), 0x8010100C);
            break;
        case 2: {
            ctx->b4 = true;
            if (func_00014C7C(&ctx->fC, &ctx->f18, &ctx->f10, &ctx->f14) < 0) return;
            ctx->b1C = 0;
            s32 r = func_00015574();
            if (r == 1) {
                ctx->b1C |= 1;
            } else if (r < 0) {
                return;
            }
            r = func_00015650();
            if (r == 1) {
                ctx->b1C |= 2;
            } else if (r < 0) {
                return;
            }
            r = func_000155F4();
            if (r == 1) {
                ctx->b1C |= 4;
            } else if (r < 0) {
                return;
            }
            func_0000B258((SuStateObj *)(ctx->f8->f14), 0x80101004);
            break;
        }
    }
}
#endif

#if FW_VERSION < 201
Class_000224F8::Class_000224F8() {
    Init();
}

Class_000224F8::~Class_000224F8() {
    Clear();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00009E10(M2C_UNK **arg0) {
    *arg0 = &D_000224F8;
    func_00009EC0((s32) arg0);
}

Class_000224F8::~Class_000224F8() {
    func_0000D214((s32) this);
}
#endif

#if FW_VERSION < 201
// symbol: func_00009EC0
void Class_000224F8::Init() {
    unk4 = 0;
    unk5 = 0;
    unk8 = 0;
    unkC = 0;
    unk10 = 0;
#if FW_VERSION >= 150
    unk150_14 = 0;
#endif
    unk14 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009EC0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CEB8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000224C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000224D8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CF50);

void func_0000CFA0(s32 arg0) {
    func_000159A4(arg0 + 8, arg0 + 0x14, arg0 + 0xC, arg0 + 0x10);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CFCC);

void func_0000D14C(M2C_UNK **arg0) {
    *arg0 = &D_000224F8;
    func_0000D1FC((s32) arg0);
}

Class_000224F8::~Class_000224F8() {
    func_0000D214((s32) this);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D1FC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D214);
#else
void func_0000D214(SuEntryTable *arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = (s32)arg0->entries;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        arg0->entries = 0;
    }
    var_v0 = (s32)arg0->unk14;
    if (var_v0 != 0) {
        ::operator delete[]((void *)var_v0);
        arg0->unk14 = 0;
    }
    arg0->loaded = 0;
#if FW_VERSION >= 102
    arg0->ready = 0;
#endif
}
#endif

#if FW_VERSION == 100
s32 func_00009F38(SuEntryTable *arg0) {
    s32 r = func_000156D4((s32)arg0);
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

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009F38);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
extern "C" s32 func_00009F38(SuEntryTable *arg0, s32 (*isCanceled)(s32), s32 job) {
    s32 r = func_000156D4(isCanceled, job);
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

#if FW_VERSION < 201
s32 func_00009FAC(SuStateObj *arg0) {
    return arg0->unk08;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009FB4);
#endif

#if FW_VERSION < 201
s32 func_00009FB4(SuEntryTable *arg0, s32 arg1) {
    s32 temp_a0;
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg0->count >= arg1)) {
        temp_a0 = ((SpEntry0C_150 *)arg0)->unk0C;
        if (temp_a0 != 0) {
            var_v1 = temp_a0 + (arg1 * 0x34) + 0x20;
        }
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B54C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B5E4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B740);
#endif

#if FW_VERSION < 201
void func_00009FF4(SuEntryTable *t, s32 idx) {
    u8 *e;

    if (idx < 0) {
        goto clr;
    }
    if (idx > t->count) {
        goto clr;
    }
    if (t->entries == 0) {
        goto clr;
    }
    e = t->entries + idx * 0x34;
    if (func_00014358((const char *) e, e + 0x20) >= 0) {
        return;
    }
clr:
    sce_paf_private_memset(t->entries + idx * 0x34 + 0x20, 0, 0x10);
}
#endif

#if FW_VERSION < 150
s32 func_0000A088(s32 arg0, s32 arg1) {
    func_0000A168(arg0, 0, -1);
    return 0;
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
        ret = func_00014900((u8 *) buf, n, x);
        if (ret >= 0) {
            self->count = n;
            self->items = self->buf;
            func_0000A088((s32) self, n);
            self->ready = 1;
            ret = self->count;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00015C1C(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job);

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
        ret = func_00015C1C(buf, n, first, isCanceled, job);
        if (ret >= 0) {
            this->count = n;
            this->items = this->buf;
#if FW_VERSION >= 150
            func_0000A168((SuStateObj *) this, 0, -1);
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

#if FW_VERSION == 102
extern "C" s32 func_00014EEC(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job);
#endif

#if FW_VERSION == 103
extern "C" s32 func_00014EEC(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job);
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
        ret = func_00014EEC(buf, n, first, isCanceled, job);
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

#if FW_VERSION < 201
s32 func_0000A168(SuStateObj *arg0, s32 idx, s32 n) {
    if (n == -1) {
        n = arg0->unk08;
    }
#if FW_VERSION >= 150
    func_0000C898(*(u8 **)((u8 *)arg0 + 0x14) + idx * 0x34, n, 0x34, func_0000D588);
#else
    func_0000C898(((SdNewData *)(arg0))->title + idx * 0x34, n, 0x34, func_0000D588);
#endif
    return arg0->unk08;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D274);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D2FC);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D33C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D3D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D530);
#endif

#if FW_VERSION < 201
s32 func_0000D588(const char *a, const char *b) {
    s32 r;

    if ((r = func_0000D630((const u16 *)(a + 0x20), (const u16 *)(b + 0x20))) != 0) {
        return r;
    }
    return func_0000D5E4(a, b);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D588);
#endif

#if FW_VERSION < 201
s32 func_0000D5E4(const char *a, const char *b) {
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
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D5E4);
#endif

s32 func_0000D630(const u16 *p, const u16 *q)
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

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 sce_paf_private_strncmp(const char *, const char *, s32);
/* the entry of the list with the save name `name`, 0 if there is none */
extern "C" s32 func_0000B0CC(SuTable10 *t, const char *name, s32 size) {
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* the newest (or oldest) entry of the list; `used`: for the oldest, only entries with the flag count */
extern "C" s32 func_0000B1C0(SuTable10 *t, bool newest, bool used) {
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
            s32 r = func_0000D630((const u16 *) best->mtime, (const u16 *) e->mtime);
            if (r == want) {
                best = e;
            } else if (r == 0 && func_0000D5E4(best->name, e->name) == want) {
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
            s32 r = func_0000D630((const u16 *) best->mtime, (const u16 *) e->mtime);
            if (r == want) {
                best = e;
            } else if (r == 0 && func_0000D5E4(best->name, e->name) == want) {
                best = &t->buf[i];
            }
        }
    }
    ret = best - t->buf;
    return ret;
}

/* the first (or last) entry of the list whose "used" flag is `value` */
extern "C" s32 func_0000B3A8(SuTable10 *t, bool forward, bool value) {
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

#if FW_VERSION < 201
s32 SuEntryTable::LoadEntry(s32 a, s32 b) {
    u8 buf[0x30];
    s32 r;
    r = func_00014D5C(a, b, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    if (this->entries != 0) {
        delete[] this->entries;
    }
    this->entries = new u8[0x34];
    if (this->entries == 0) {
        return -100;
    }
    sce_paf_private_memcpy(this->entries, buf, 0x20);
    sce_paf_private_memset(this->entries + 0x20, 0, 0x10);
    this->count = 1;
    this->curEntry = this->entries;
    if (func_0000AA28((s32) buf) == 0) {
        return 0x80102101;
    }
    func_00014358((const char *) buf, this->entries + 0x20);
    this->ready = 1;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000B50C(void *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = ((SpEntry0C_150 *)arg0)->unk0C;
    var_a2 = 0;
    if ((temp_v1 != 0) && (((SuEntryTable *)arg0)->count >= arg1)) {
        var_a2 = ((SuEntry34 *)temp_v1)[arg1].unk30;
    }
    return var_a2;
}
#endif

#if FW_VERSION < 150
s32 func_0000A408(SuStateObj *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = arg0->unk0C;
    var_a2 = 0;
    if ((temp_v1 != 0) && (arg0->unk08 >= arg1)) {
        var_a2 = ((SuEntry34 *)temp_v1)[arg1].unk30;
    }
    return var_a2;
}
#endif

#if FW_VERSION < 201
struct DirEnt_A440 {
    char name[0x20];
    u8 info[0x10];
    const char *origName;
};
struct Obj_A440 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_A440 *fC;
    DirEnt_A440 *f10;
    bool *f14;
};
extern "C" s32 sce_paf_private_strncmp(const char *, const char *, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000A440(Obj_A440 *obj, const char *dir, const char (*names)[0x14]) {
    s32 count = 0;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_A440 *dirBuf = new DirEnt_A440[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00014900((u8 *)dirBuf, 0x800, 0);
    if (r < 0) {
        delete[] dirBuf;
        return -1;
    }
    s32 nDir = r;
    obj->fC = new DirEnt_A440[count];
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
        r = func_00014D5C((s32)dir, (s32)names[i], (s32)full, 0x20);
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
            sce_paf_private_memcpy(&obj->fC[i], &dirBuf[j], sizeof(DirEnt_A440));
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

#if FW_VERSION == 152
extern "C" s32 func_00015C1C(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job);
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
    s32 unk150_0C;
    DirEnt_93A4 *fC;
    DirEnt_93A4 *f10;
    bool *f14;
};
#endif

#if FW_VERSION == 150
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
    s32 unk150_0C;
    DirEnt_93A4 *fC;
    DirEnt_93A4 *f10;
    bool *f14;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000A440(Obj_93A4 *obj, const char *dir, const char (*names)[0x14], s32 (*isCanceled)(s32), s32 job) {
    s32 count = 0;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_93A4 *dirBuf = new DirEnt_93A4[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00015C1C((SuEntry34 *)dirBuf, 0x800, 0, isCanceled, job);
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
        r = func_00014D5C((s32)dir, (s32)names[i], (s32)full, 0x20);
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

#if FW_VERSION == 103
extern "C" s32 func_00014EEC(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job);
struct DirEnt_9784 {
    char name[0x20];
    u8 info[0x10];
    const char *origName;
};
struct Obj_9784 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_9784 *fC;
    DirEnt_9784 *f10;
    bool *f14;
};
#endif

#if FW_VERSION == 102
extern "C" s32 func_00014EEC(SuEntry34 *out, s32 max, s32 first, s32 (*isCanceled)(s32), s32 job);
struct DirEnt_9784 {
    char name[0x20];
    u8 info[0x10];
    const char *origName;
};
struct Obj_9784 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_9784 *fC;
    DirEnt_9784 *f10;
    bool *f14;
};
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000A440(Obj_9784 *obj, const char *dir, const char (*names)[0x14], s32 (*isCanceled)(s32), s32 job) {
    s32 count = 0;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_9784 *dirBuf = new DirEnt_9784[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00014EEC((SuEntry34 *)dirBuf, 0x800, 0, isCanceled, job);
    if (r < 0) {
        if (r == 0x80010002) {
            r = 0;
        } else {
            delete[] dirBuf;
            return r;
        }
    }
    s32 nDir = r;
    obj->fC = new DirEnt_9784[count];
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
        r = func_00014D5C((s32)dir, (s32)names[i], (s32)full, 0x20);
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
            sce_paf_private_memcpy(&obj->fC[i], &dirBuf[j], sizeof(DirEnt_9784));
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

#if FW_VERSION < 201
s32 func_0000A708(SuEntryTable *arg0, s32 arg1) {
    u8 *p;

    p = (u8 *)arg0->unk14;
    if (p == NULL) {
        return 0;
    }
    return p[arg1];
}

struct DirEnt_A724 {
    char name[0x30];
    const char *origName;
};
struct Obj_A724 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_A724 *fC;
    DirEnt_A724 *f10;
};
extern "C" s32 sce_paf_private_strncmp(const char *, const char *, s32);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000A724(Obj_A724 *obj, const char *dir, const char (*names)[0x14]) {
    s32 count = 0;
    s32 matched;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_A724 *dirBuf = new DirEnt_A724[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00014900((u8 *)dirBuf, 0x800, 0);
    if (r < 0) {
        delete[] dirBuf;
        return r;
    }
    s32 nDir = r;
    obj->fC = new DirEnt_A724[count];
    if (obj->fC == 0) {
        delete[] dirBuf;
        return -0x64;
    }
    matched = 0;
    for (i = 0; i < count; i++) {
        char full[0x20];
        r = func_00014D5C((s32)dir, (s32)names[i], (s32)full, 0x20);
        if (r < 0) {
            if (dirBuf != 0) delete[] dirBuf;
            return r;
        }
        for (s32 j = 0; j < nDir; j++) {
            if (dirBuf[j].name[0] == full[0]) {
                s32 len1 = sce_paf_private_strlen((s32)dirBuf[j].name);
                s32 len2 = sce_paf_private_strlen((s32)full);
                if (len1 == len2 && sce_paf_private_strncmp(dirBuf[j].name, full, len1) == 0) {
                    sce_paf_private_memcpy(&obj->fC[matched], &dirBuf[j], sizeof(DirEnt_A724));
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

#if FW_VERSION == 152
struct DirEnt_9688 {
    char name[0x30];
    const char *origName;
};
struct Obj_9688 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    s32 unk150_0C;
    DirEnt_9688 *fC;
    DirEnt_9688 *f10;
};
#endif

#if FW_VERSION == 150
struct DirEnt_9688 {
    char name[0x30];
    const char *origName;
};
struct Obj_9688 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    s32 unk150_0C;
    DirEnt_9688 *fC;
    DirEnt_9688 *f10;
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0000A724(Obj_9688 *obj, const char *dir, const char (*names)[0x14], s32 (*isCanceled)(s32), s32 job) {
    s32 count = 0;
    s32 matched;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_9688 *dirBuf = new DirEnt_9688[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00015C1C((SuEntry34 *)dirBuf, 0x800, 0, isCanceled, job);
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
        r = func_00014D5C((s32)dir, (s32)names[i], (s32)full, 0x20);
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

#if FW_VERSION == 103
struct DirEnt_9A68 {
    char name[0x30];
    const char *origName;
};
struct Obj_9A68 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_9A68 *fC;
    DirEnt_9A68 *f10;
};
#endif

#if FW_VERSION == 102
struct DirEnt_9A68 {
    char name[0x30];
    const char *origName;
};
struct Obj_9A68 {
    u8 pad0[5];
    bool b5;
    u8 pad6[2];
    s32 f8;
    DirEnt_9A68 *fC;
    DirEnt_9A68 *f10;
};
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" s32 func_0000A724(Obj_9A68 *obj, const char *dir, const char (*names)[0x14], s32 (*isCanceled)(s32), s32 job) {
    s32 count = 0;
    s32 matched;
    s32 i;
    for (i = 0; i < 0x400; i++) {
        if (names[i][0] == 0) break;
        count++;
    }
    DirEnt_9A68 *dirBuf = new DirEnt_9A68[0x800];
    if (dirBuf == 0) return -0x64;
    s32 r = func_00014EEC((SuEntry34 *)dirBuf, 0x800, 0, isCanceled, job);
    if (r < 0) {
        delete[] dirBuf;
        return r;
    }
    s32 nDir = r;
    obj->fC = new DirEnt_9A68[count];
    if (obj->fC == 0) {
        delete[] dirBuf;
        return -0x64;
    }
    matched = 0;
    for (i = 0; i < count; i++) {
        char full[0x20];
        r = func_00014D5C((s32)dir, (s32)names[i], (s32)full, 0x20);
        if (r < 0) {
            if (dirBuf != 0) delete[] dirBuf;
            return r;
        }
        for (s32 j = 0; j < nDir; j++) {
            if (dirBuf[j].name[0] == full[0]) {
                s32 len1 = sce_paf_private_strlen((s32)dirBuf[j].name);
                s32 len2 = sce_paf_private_strlen((s32)full);
                if (len1 == len2 && sce_paf_private_strncmp(dirBuf[j].name, full, len1) == 0) {
                    sce_paf_private_memcpy(&obj->fC[matched], &dirBuf[j], sizeof(DirEnt_9A68));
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

#if FW_VERSION < 201
SuEntry34 *func_0000A958(SuTable10 *t, s32 i) {
    if (t->count < i) {
        return &D_00020FF4;
    }
    return &t->items[i];
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A958);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D6A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B928);
#endif

#if FW_VERSION < 201
s32 func_0000A988(SuEntryTable *obj, s32 i) {
    char buf[0x20];
    s32 x = obj->count;
    s32 n;

    if (obj->curEntry == 0) {
        return -1;
    }
    n = sce_paf_private_strlen((const char *)(obj->curEntry + i * 0x34));
    sce_paf_private_memcpy(buf, obj->curEntry + i * 0x34, n);
    buf[n] = 0;
    func_0000ABAC((s32)obj->entries, x, buf);
    obj->count = obj->count - 1;
    return 0;
}
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000AA28);
#endif

#if FW_VERSION < 260
s32 func_0000AA28(s32 arg0) {
    return func_00014ABC(arg0) != 0;
}
#endif

#if FW_VERSION < 201
s32 func_0000AA48(s32 a, s32 b) {
    char path[0x20];

    if (func_00014D5C(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_00014ABC((s32) path) != 0;
}

s32 func_0000AA84(s32 arg0) {
    return func_00014C34(arg0) != 0;
}

s32 func_0000AAA4(s32 a, s32 b) {
    char path[0x20];

    if (func_00014D5C(a, b, (s32) path, sizeof(path)) < 0) {
        return 0;
    }
    return func_00014C34((s32) path) != 0;
}

s32 SuEntryTable::ReadEntryName(s32 x, VStr *out)
{
    char buf[0x20];
    s32 r;

    out->Assign((const char *) &D_00020FF4);
    r = func_00014D5C((s32) this, x, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    Str_00011150 tmp;
    tmp.Assign(buf);
    *out = *(VStr *) &tmp;
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D6E8);
#endif

#if FW_VERSION < 201
s32 func_0000D718(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    return __builtin_allegrex_min(func_00014D5C(arg0, arg1, arg2, arg3), 0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D718);
#endif

#if FW_VERSION < 201
struct SaveDirEntry {
    char name[0x34];
};

s32 func_0000ABAC(struct SaveDirEntry *arr, s32 b, const char *name) {
    u32 i;
    for (i = 0; i < (u32)b; i++) {
        if (sce_paf_private_strcmp((const char *)arr[i].name, (const char *)name) == 0) {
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
#endif

#if FW_VERSION < 282
Class_00022518::~Class_00022518() {
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D778);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D7F4);
#endif

#if FW_VERSION < 201
struct VAlloc_0000B37C {
    ~VAlloc_0000B37C() {}
};

Class_00021038::Class_00021038(s32 arg1, s32 arg2) {
    new ((char *) this + 4) Arr_0000E83C(VAlloc_0000E83C());
    ((void (*)(void *, const VAlloc_0000B37C &))func_0000B37C)((char *) this + 0x24, VAlloc_0000B37C());
    unk38 = arg1;
    unk34 = arg2;
    unk18 = 0;
    unk1C = 0;
    ((Arr_0000DDFC *) ((char *) this + 4))->Clear();
    unk14 = 0;
    unk20 = 0;
    unk21 = 0;
    ((Arr_0000E83C *) ((char *) this + 0x24))->Clear();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_00021038C2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_00021038C1Ev);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D754);

Class_00022518::~Class_00022518() {
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_000224F0C2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_000224F0C1Ev);
#endif

#if FW_VERSION < 271
Class_00021038::~Class_00021038() {
    void *temp_s1;

    temp_s1 = ((char *)this + 0x24);
#if FW_VERSION == 100
    ((Arr_0000E83C *) temp_s1)->Clear();
#else
    func_0000B420((s32) temp_s1);
#endif
    func_0000DDBC((SuStateObj *)((s32) temp_s1));
#if FW_VERSION == 100
    ((Arr_0000E83C *) ((char *) this + 4))->~Arr_0000E83C();
#else
    func_0000E84C((s32) (((char *)this + 4)));
#endif
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_000224F0D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_000224F0D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_000224F0D0Ev);
#endif

void func_0000D9B0(SuStateObj *arg0, s32 arg1) {
    arg0->unk10 = 0;
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk00 = arg1;
}

#if FW_VERSION < 201
void func_0000D9C8(SuStateObj *arg0, paf::PhWidget * w, s32 a2, s32 a3) {
    void *p = ((SuPageCtx *)(((SuListPage *)(arg0))->ctx))->unk24;
    w->SetCallBack(0x80004, func_00009C84, p);
    arg0->unk18 = a2;
    arg0->unk1C = a3;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D9C8);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00020FF4);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000224F8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022508);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022518);

#if FW_VERSION < 201
void SuListPage::AddTimerWidget(paf::PhWidget *w, s32 a3) {
    SuElem20 e;
    void *arr;
    func_0000D9B0((SuStateObj *)(&e), (s32) w);
    arr = (u8 *) this + 0x24;
    e.unk4 = ((SuVec *)arr)->count + 0x12C;
    e.unk10 = a3;
    func_0000DE50(arr, &e);
    w->SetInterval(e.unk4, 16.0f, func_0000DB00, ctx);
}
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_0002264C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_0002265C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021D34);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_0002168C);
#endif

#if FW_VERSION == 100
extern const u32 D_0002102C[3] = {0, 0, 0};
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DA2C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000224F0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021038);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022550);
#endif

#if FW_VERSION < 201
void func_0000B090(SuJobCtx *arg0, paf::PhWidget *arg1) {
    Vec20 *v = (Vec20 *) ((u8 *) arg0 + 0x24);
    arg1->KillTimerCB(v->back().unk4);
    func_0000B518((SuStateObj *)(v));
    arg0->unk20 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B090);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DAA8);
#endif

#if FW_VERSION < 201
struct StrTmp_DB00 {
    Str_000020C4 s;
    u8 pad8[8];
    StrTmp_DB00(const VAlloc & = VAlloc()) { s.buf = (u16 *)&PRX_ZERO; s.len = 0; }
};
struct Ent_DB00 {
    void *widget;
    u32 f04;
    void *f08;
    u32 f0C, f10;
};
struct Vec20_DB00 {
    Ent_DB00 *data;
    s32 count;
    Ent_DB00 &operator[](s32 i) { return data[i]; }
    Ent_DB00 &back() { return (*this)[count - 1]; }
};
struct St_DB00 {
    virtual void v00(s32, void *, void *);
    virtual void v04(void *, s32 *);
    u8 pad4[0x1D];
    bool flag21;
    u8 pad22[2];
    Vec20_DB00 arr;
};
struct V1C_DB00 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    virtual s32 v24();
};
struct Ctx_DB00 {
    u8 pad0[0x14];
    St_DB00 *st;
    u32 f18;
    V1C_DB00 *f1C;
    u8 pad20[0xC];
    void *f2C;
};

void func_0000DB00(u8 *w, paf::PhTimer *, int, struct Ctx_DB00 *ctx) {
    St_DB00 *st = ctx->st;
    Ent_DB00 &e = st->arr.back();
    if (w != e.widget) return;
    if (st->flag21) return;
    StrTmp_DB00 str;
    if (ctx != 0 && e.f08 != 0) {
        V1C_DB00 *v1c = ctx->f1C;
        s32 val = 2;
        st->flag21 = true;
        s32 id = v1c->v24();
        st->v00(id, e.f08, &str);
        st->v04(e.f08, &val);
        func_00010104(2, 1);
#if FW_VERSION < 150
        func_0000D7B0((s32)ctx->f2C, *(s32 *)(w + 0x1D0), (s32)&str, 2, (s32)func_0000DD2C, val, 0, (s32)ctx);
#else
        func_0000E840((SuStateObj *)ctx->f2C, *(s32 *)(w + 0x1D0), (s32)&str, 2, (s32)func_0000DD2C, val, 0, (s32)ctx);
#endif
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DB00);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DC24);
#endif

#if FW_VERSION < 201
void func_0000DC24(s32 arg0, s32 arg1, s32 *arg2) {
#if FW_VERSION == 100
    *arg2 = 2;
#else
    *arg2 = 8;
#endif
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 201
/* set the result of the newest entry, after telling the manager about it (its virtual +8 gets the result as well: that
   keeps it in the first register) */
extern "C" void func_0000C374(SuJobCtx *m, s32 result, s32 cb) {
    s32 last = m->unk28 - 1;
    if (likely(m->unk28 != 0)) {
        ((void (*)(SuJobCtx *, s32)) ((SuVt *) m->vptr)->fn08)(m, result);
        SuFlagEntry *entry = m->unk24;
        entry += last;
        entry->flags = result;
        entry->unk0C = cb;
        m->unk21 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000C374);
#endif
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DC34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_0000C3F0(void) {

}
#endif

#if FW_VERSION < 150
void func_0000B22C(void *arg0, s32 arg1, s32 arg2) {
    Elem20 *e;

    ((SuJobCtx *)arg0)->unk21 = 0;
    e = &((Vec20 *) ((u8 *) arg0 + 0x24))->back();
    e->unk8 = arg1;
    e->unkC = arg2;
}
#endif

#if FW_VERSION < 201
void func_0000B258(SuStateObj *arg0, s32 arg1) {
#if FW_VERSION >= 150
    if (arg0->unk18 != 0 && ((SuPageCtx *)arg0->unk38)->unk53 == 0) {
#else
    if (arg0->unk18 != 0) {
#endif
        func_0000B55C((SuVec *)((u8 *) arg0 + 4), &arg1);
#if FW_VERSION >= 150
        ((void (*)(void *))((SuVt *)(*(void ***) arg0))->fn14)(arg0);
#else
        ((void (*)(void *))((SuVt *)(*(void ***) arg0))->fn10)(arg0);
#endif
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B258);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DC30);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DCAC);
#endif

#if FW_VERSION < 201
void func_0000DD2C(s32 arg0, SuJobCtx *arg1) {
    Elem20 *e = &((Vec20 *) ((u8 *) arg1->unk14 + 0x24))->back();
    if (e->unkC != 0) {
        func_00010104(2, 0);
        ((void (*)(s32, s32)) e->unkC)(e->unk10, e->unk8);
    }
    e->unk8 = 0;
    arg1->unk14->unk21 = 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DD2C);
#endif

#if FW_VERSION == 100
Arr_0000E83C::Arr_0000E83C(const VAlloc_0000E83C &) : data(NULL), count(0), capacity(0) {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
void func_0000E83C(SuVec *obj) {
    obj->data = 0;
    obj->count = 0;
    obj->capacity = 0;
}
#endif

#if FW_VERSION < 201
Arr_0000E83C::~Arr_0000E83C() {
    VArrElem *d = data;

    if (d != NULL) {
        s32 i;

        for (i = count - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(d);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E84C);
#endif

#if FW_VERSION < 282
void func_0000B37C(SuVec *arg0) {
    arg0->data = 0;
    arg0->count = 0;
    arg0->capacity = 0;
}
#else
void func_0000DDAC(struct Unk_func_0000DDAC_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION < 201
void func_0000DDBC(SuStateObj *arg0) {
    void *data = ((SuPageCtx *)(arg0))->vptr;

    if (data != NULL) {
        s32 i;

        for (i = arg0->unk04 - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(data);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DDBC);
#endif

void Arr_0000DDFC::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

#if FW_VERSION < 201
void Arr_0000E83C::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B420);
#endif

void func_0000DE50(SuVec *obj, const void *e)
{
    SuElem20 *slot;
    s32 n = obj->count;

    if (obj->capacity < n + 1) {
        func_0000DF38((s32) obj, obj->capacity + 10);
        n = obj->count;
    }
    slot = (SuElem20 *)obj->data + n;
    if (slot != 0) {
        *slot = *(const SuElem20 *) e;
        n = obj->count;
    }
    obj->count = n + 1;
}

#if FW_VERSION < 282
void func_0000B518(SuStateObj *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    temp_v0 = arg0->unk04 - 1;
    arg0->unk04 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0000DF38((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION < 271
void func_0000B55C(SuVec *obj, const s32 *v) {
    if (obj->capacity < obj->count + 1) {
        func_00005AEC((struct M67A *) obj, obj->capacity + 10);
    }
    s32 *slot = &((s32 *)obj->data)[obj->count];
    if (slot != 0) {
        *slot = *v;
    }
    obj->count = obj->count + 1;
}
#endif

#if FW_VERSION >= 282
void func_0000DEF4(struct Unk_func_0000DEF4_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0000DF38((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION < 201
struct Vec20Full {
    Elem20 *data;
    s32 count;
    s32 cap;
};

void func_0000DF38(struct Vec20Full *obj, s32 n) {
    if (obj->data == NULL) {
        obj->data = (Elem20 *)sce_paf_private_malloc2(n * sizeof(Elem20));
        obj->cap = n;
        return;
    }
    Elem20 *p = (Elem20 *)sce_paf_private_malloc2(n * sizeof(Elem20));
    Elem20 *old;
    s32 i = 0;
    if (i < obj->count) {
        old = obj->data;
        do {
            Elem20 *dst = &p[i];
            const Elem20 &src = old[i];
            if (dst != NULL) {
                *dst = src;
            }
            i++;
        } while (i < obj->count);
    } else {
        old = obj->data;
    }
    for (s32 j = 0; j < obj->count; j++) {
        old[j].~Elem20();
    }
    sce_paf_private_free2(old);
    obj->data = p;
    obj->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DF38);
#endif

#if FW_VERSION < 201
Class_00022550::Class_00022550(s32 arg1) {
    unk4 = arg1;
    unk38 = 0;
    unk28.Clear();
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B6D0);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E0A8);
#endif

#if FW_VERSION < 201
Class_00022550::~Class_00022550() {
    unk28.Clear();
    unk8.Clear();
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_00022550D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_00022550D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_00022550D0Ev);
#endif

#if FW_VERSION < 250
void func_0000B914(SuJobCtx *arg0) {
    arg0->vptr = 0;
    arg0->unk04 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk10 = 0;
}
#endif

#if FW_VERSION < 260
void func_0000E274(SuStateObj *arg0, s32 arg1, s32 arg2) {
    arg0->unk04 = arg2;
    arg0->unk10 = 0;
    arg0->unk08 = 0;
    arg0->unk0C = 0;
    arg0->unk00 = arg1;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E274);
#endif

#if FW_VERSION < 250
void func_0000B944(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    arg0[0] = arg4;
    arg0[1] = arg5;
    arg0[2] = arg1;
    arg0[3] = arg2;
    arg0[4] = arg3;
}
#endif

#if FW_VERSION < 201
void func_0000B95C(void) {

}

void func_0000B964(void) {

}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000C164(SuStateObj *arg0) {
    return arg0->unk0C != 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_0000CB18(SuStateObj *arg0) {
    return arg0->unk0C != 0;
}
#endif

void func_0000E28C(void *o, s32 x) {
    SuList l;
    SuList l2;
    ((void (*)(SuList *, SuList *)) func_0000E9B8)(&l, &l2);
    func_0000EA4C((VList *) &l);
    *(s32 *) ((u8 *) o + 0x38) = 0;
    func_0000EAA8((Vec12 *)((u8 *) o + 8), &l);
    func_0000E9F4((void **) &l);
}

#if FW_VERSION < 282
void func_0000B9BC(s32 arg0) {
    func_0000EB30((SuStateObj *)(arg0 + 8));
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000B9D8(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
struct SdEntryE554 {
    void *job;
    s32 state;
    void (*cb)(s32, s32);
    s32 cbArg0;
    s32 cbArg1;
};

struct SdNodeE554 {
    SdNodeE554 *prev;
    SdNodeE554 *next;
    SdEntryE554 val;
};

struct SdIterE554 {
    SdNodeE554 *p;
    SdIterE554() : p(0) {}
    SdIterE554(SdNodeE554 *x) : p(x) {}
    ~SdIterE554() {}
    bool operator==(const SdIterE554 &o) const { return p == o.p; }
    bool operator!=(const SdIterE554 &o) const { return p != o.p; }
    SdIterE554 operator++(int) {
        SdIterE554 t = *this;
        p = p->next;
        return t;
    }
    SdEntryE554 *operator->() const { return &p->val; }
};

struct SdListE554 {
    SdNodeE554 *head;
    s32 count;
    s32 unk8;
    SdIterE554 begin() { return SdIterE554(head->next); }
    SdIterE554 end() { return SdIterE554(head); }
    SdIterE554 erase(SdIterE554 pos);
};

struct SdVecE554 {
    SdListE554 *lists;
    s32 count;
    inline s32 size() const { return count; }
    SdListE554 &operator[](s32 i) { return lists[i]; }
};

struct SdMgrE554 {
    u8 pad0[8];
    SdVecE554 vec;
};

extern PafMutex D_00021CB4;
extern "C" s32 sceKernelWaitSema(s32 id, s32 count, void *timeout);
extern "C" s32 sceKernelSignalSema(s32 id, s32 count);
namespace paf { void Sleep(int ms); }

/* holds the job mutex for the current scope */
class PafMutexLock {
public:
    PafMutex *mutex;
    PafMutexLock(PafMutex *m) : mutex(m) { sceKernelWaitSema(mutex->id, 1, 0); }
    ~PafMutexLock() { sceKernelSignalSema(mutex->id, 1); }
};

/* wait until every job of the last list is finished (state 0, 3 or 4), dropping the finished ones */
#endif

#if FW_VERSION == 100
s32 func_0000B9D8(SdMgrE554 *mgr, s32 job) {
    s32 last = mgr->vec.count - 1;
    if (last < 0) {
        return 0;
    }
    SdIterE554 it;
    PafMutexLock lock(&D_00021CB4);
    it = mgr->vec[last].begin();
    while (mgr->vec[last].count != 0) {
        if (Job_isCanceled(job)) {
            return -1;
        }
        it = mgr->vec[last].begin();
        while (it != mgr->vec[last].end()) {
            if (it == mgr->vec[last].end()) {
                break;
            }
            if (it->state == 3 || it->state == 0 || it->state == 4) {
                it = mgr->vec[last].erase(it);
            } else {
                it++;
            }
        }
        paf::Sleep(500);
    }
    return 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CB80);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 260
s32 func_0000CB80(void) {
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000C728);
#endif

#if FW_VERSION == 150
s32 func_0000CB90_v150(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 InputDevice_PspPad_Unlock(void);
struct SuAB4CEnt { void (*fn)(s32, s32); s32 a; s32 b; };
struct SuAB4CVec { SuAB4CEnt *data; s32 count; s32 cap; };
struct SuAB4CIn { u8 pad[0x51]; u8 unk51; };
struct SuAB4C { u8 pad[4]; SuAB4CIn *unk4; u8 pad8[0x20]; SuAB4CVec vec; u8 pad34[4]; s32 unk38; };
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CB98);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
/* unk102_54 bit 0: hide requested, bit 1: created (names inferred) */
static inline bool Visible(SuPageCtx *c) { return (c->unk102_54 & 1) == 0; }
static inline s32 Created(SuPageCtx *c) { return (c->unk102_54 & 2); }

extern "C" void func_0000CB98(s32 a, struct SuAB4C *p, s32 b, s32 flag) {
    if (p != NULL) {
        if (flag == 0) {
            SuAB4CVec *v = &p->vec;
            s32 n = v->count - 1;
            if (n >= 0) {
                SuAB4CEnt *e = &v->data[n];
                if (e->fn) {
                    e->fn(e->a, e->b);
                }
                func_0000C3F4((SuStateObj *) v);
            }
        }
        SuPageCtx *ctx = (SuPageCtx *) p->unk4;
        if (Created(ctx) && Visible(ctx)) {
            ((void (*)(SuPageCtx *)) ctx->vptr->fn10)(ctx);
        }
        ((void (*)(void)) InputDevice_PspPad_Unlock)();
        func_00012C88(p->unk4, 0);
        p->unk38 = 0;
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_0000BB78(s32 a, struct SuAB4C *p, s32 b, s32 flag) {
    if (p) {
        SuAB4CVec *v = &p->vec;
        if (flag == 0) {
            s32 n = v->count - 1;
            if (n >= 0) {
                SuAB4CEnt *e = &v->data[n];
                if (e->fn) {
                    e->fn(e->a, e->b);
                }
                func_0000C3F4((SuStateObj *)(v));
                p->unk38 = 0;
            }
        }
        ((void (*)(void)) InputDevice_PspPad_Unlock)();
        p->unk4->unk51 = 0;
    }
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
extern "C" void func_0000BB78(s32 a, struct SuAB4C *p, s32 b, s32 flag) {
    if (p) {
        SuAB4CVec *v = &p->vec;
        if (flag == 0) {
            s32 n = v->count - 1;
            if (n >= 0) {
                SuAB4CEnt *e = &v->data[n];
                if (e->fn) {
                    e->fn(e->a, e->b);
                }
                func_0000C3F4((SuStateObj *)(v));
                p->unk38 = 0;
            }
        }
        ((void (*)(void)) InputDevice_PspPad_Unlock)();
        SuPageCtx *ctx = (SuPageCtx *)p->unk4;
        ctx->unk51 = 0;
        if (ctx->unk102_54 != 0) {
            ((void (*)(SuPageCtx *))ctx->vptr->fn10)(ctx);
        }
    }
}
#endif

#if FW_VERSION < 201
extern "C" void func_0000BB78(s32 a, struct SuAB4C *p, s32 b, s32 flag);
#endif

#if FW_VERSION < 250
s32 func_0000BC04(SuStateObj *arg0) {
    return arg0->unk38 != 0;
}
#endif

#if FW_VERSION >= 282
void func_0000E2DC(s32 arg0) {
    func_0000EB30((SuStateObj *)(arg0 + 8));
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E2F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E34C);
#endif

#if FW_VERSION < 201
void func_0000E500(void *arg0, s32 arg1) {
    Elem20 t;
    func_0000E274((SuStateObj *)(&t), arg1, 1);
    func_0000ECAC((List20 *)&((Vec12 *) ((u8 *) arg0 + 8))->back(), (const Val20 *)&t);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E500);
#endif

#if FW_VERSION < 201
void func_0000BC60(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Elem20 t;
    func_0000E274((SuStateObj *)(&t), arg1, 1);
    t.unk8 = arg2;
    ((SuJobCtx *)&t)->unk0C = arg3;
    func_0000ECAC((List20 *)&((Vec12 *) ((u8 *) arg0 + 8))->back(), (const Val20 *)&t);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000BC60);
#endif

#if FW_VERSION < 201
extern "C" void func_0000E554(SdMgrE554 *mgr, void *job, s32 state) {
    SdIterE554 it;
    for (s32 i = 0; i < mgr->vec.size(); i++) {
        it = mgr->vec[i].begin();
        while (it != mgr->vec[i].end()) {
            if (it->job != job) {
                it++;
                continue;
            }
            it->state = state;
#if FW_VERSION >= 102
            if (it->state == 3 || it->state == 4 || it->state == 0) {
#else
            if (it->state == 3 || it->state == 0) {
#endif
                if (it->cb != 0) it->cb(it->cbArg0, it->cbArg1);
                it = mgr->vec[i].erase(it);
            } else {
                it++;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E554);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CA64);

void func_0000CB34(SuStateObj *arg0) {
    arg0->unk38 = Job_Start(0, (s32 *) func_0000CB80, arg0, -1, -1, &func_0000C728);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000CB98(s32 a, struct SuAB4C *p, s32 b, s32 flag);
#endif

#if FW_VERSION < 201
void func_0000BDF0(SuJobCtx *o, void (*fn)(void *, void *), void *a, void *b) {
    Vec12 *v = (Vec12 *) ((u8 *) o + 0x28);
    s32 last = o->unk0C - 1;
    s32 n = v->count - 1;

    if (func_0000BC04((SuStateObj *)(o)) != 0) {
        return;
    }
    if (o->unk04->unk51 == 0) {
#if FW_VERSION >= 150
        func_00012C88(o->unk04, 1);
#else
        o->unk04->unk51 = 1;
#endif
    }
    InputDevice_PspPad_Lock();
    if (last < 0) {
        if (fn != 0) {
            fn(a, b);
        }
        return;
    }
    if (n < last) {
        SuCb12 e;
        e.fn = fn;
        e.a = a;
        e.b = b;
        func_0000EDB8((Vec12 *)(v), &e);
    } else if (last == n) {
        SuCb12 *p = (SuCb12 *) &v->data[n];
        p->fn = fn;
        p->a = a;
        p->b = b;
    }
#if FW_VERSION >= 152
    o->unk38 = Job_Start(0, (s32 *) func_0000CB80, o, -1, -1, (s32 *) &func_0000CB98);
#elif FW_VERSION >= 150
    o->unk38 = Job_Start(0, (s32 *) func_0000CB90_v150, o, -1, -1, (s32 *) &func_0000CB98);
#else
    o->unk38 = Job_Start(0, (s32 *) func_0000B9D8, o, -1, -1, (s32 *) &func_0000BB78);
#endif
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000BDF0);
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021038);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022550);
#endif

#if FW_VERSION < 201
PafMutex D_00021CB4("ScePafMutex");
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000BF1C);

void func_0000BFA8(void) {
    func_0000BF1C(1, 0xFFFF);
}

void func_0000BFC8(void) {
    func_0000BF1C(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E688);

void func_0000E768(struct Unk_func_0000E768_0 *arg0) {
    arg0->unk38 = Job_Start(0, &func_0000E2F8, arg0, -1, -1, &func_0000E34C);
}
#endif

#if FW_VERSION >= 201
Arr_0000E7B0::Arr_0000E7B0(const VAlloc_0000E7B0 &) : data(NULL), count(0), capacity(0) {
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E7C0);
#endif

#if FW_VERSION >= 271
void func_0000E83C(SuVec *obj) {
    obj->data = 0;
    obj->count = 0;
    obj->capacity = 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E84C);
#endif

#if FW_VERSION >= 201
Arr_0000E88C::Arr_0000E88C(const VAlloc_0000E88C &) : data(NULL), count(0), capacity(0) {
}

Arr_0000E88C::~Arr_0000E88C() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_0000E88C::Clear() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E930);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0000E9B8(SuList *l) {
    SuListNode *n;

    l->count = 0;
    n = (SuListNode *) sce_paf_private_malloc2(sizeof(SuListNode));
    l->head = n;
    n->next = n;
    l->head->prev = l->head;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E9B8);
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 282) || FW_VERSION >= 350
void func_0000E9F4(void **arg0) {
    VListNode *temp_s0;
    VListNode *var_a0;
    VListNode *var_v0;

    var_a0 = (VListNode *)*arg0;
    var_v0 = var_a0->next;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->next;
            sce_paf_private_free2(var_v0);
            var_a0 = (VListNode *)*arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_0000E9F4(void **arg0) {
    void *temp_s0;
    struct Unk_func_0000E9F4_var_a0 *var_a0;
    struct Unk_func_0000E9F4_var_v0 *var_v0;

    var_a0 = *arg0;
    var_v0 = var_a0->unk4;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if FW_VERSION >= 201
void func_0000EA4C(VList *list) {
    VListNode *temp_v0;
    VListNode *var_v1;
    VListNode *temp_s0;
    VListNode *var_v0;

    var_v1 = list->head;
    var_v0 = var_v1->next;
    if (var_v0 != var_v1) {
        do {
            temp_s0 = var_v0->next;
            sce_paf_private_free2(var_v0);
            var_v1 = list->head;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    var_v1->next = var_v1;
    list->count = 0;
    temp_v0 = list->head;
    temp_v0->prev = temp_v0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EAA8);

s32 func_0000EB30(SuStateObj *obj) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;

    func_0000E9F4((obj->unk00 + (obj->unk04 * 0xC)) - 0xC);
    temp_v1 = obj->unk04 - 1;
    temp_v0 = obj->unk08;
    var_v0 = temp_v1 < (temp_v0 - 0x14);
    obj->unk04 = temp_v1;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0000EE4C((s32) obj, temp_v0 - 0xA);
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F424);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CF20);
#endif

#if FW_VERSION == 201
void func_0000C3F4(SuStateObj *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk08;
    temp_v0 = arg0->unk04 - 1;
    arg0->unk04 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0000C760((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EBA4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000ECAC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void ***func_0000D4E8(void ***arg0, SuVec *arg1, void **arg2) {
    void **temp_s0;

    VListNode *vn = (VListNode *)*arg2;
    VListNode *vp = vn->next;
    vp->prev = vn->prev;
    vn->prev->next = vp;
    temp_s0 = (void **)vp;
    sce_paf_private_free2(vn);
    *arg0 = temp_s0;
    arg1->count = arg1->count - 1;
    return arg0;
}
#endif

#if FW_VERSION >= 350
void ***func_0000ED50(void ***arg0, struct Unk_func_0000ED50_1 *arg1, void **arg2) {
    void **temp_s0;

    VListNode *vn = (VListNode *)*arg2;
    VListNode *vp = vn->next;
    vp->prev = vn->prev;
    vn->prev->next = vp;
    temp_s0 = (void **)vp;
    sce_paf_private_free2(vn);
    *arg0 = temp_s0;
    arg1->unk4 -= 1;
    return arg0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void ***func_0000ED50(void ***arg0, struct Unk_func_0000ED50_1 *arg1, void **arg2) {
    void **temp_s0;
    struct Unk_func_0000ED50_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    *temp_s0 = temp_v1->unk0;
    ((SpLinkNode *)temp_v1->unk0)->unk4 = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EDB8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EE4C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EF5C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F8D4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000C760);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000C844(void) {
    sce_paf_private_malloc();
}

void func_0000C860(void) {
    sce_paf_private_memalign();
}

void func_0000C87C(void) {
    sce_paf_private_free();
}

void func_0000C898(s32 arg0) {
    sce_paf_private_qsort();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F054);

void func_0000F130(void) {
    sce_paf_private_malloc();
}

void func_0000F14C(void) {
    sce_paf_private_memalign();
}

void func_0000F168(void) {
    sce_paf_private_free();
}

void func_0000F184(void) {
    sce_paf_private_qsort();
}
#endif

#if FW_VERSION >= 250
Class_00022578::Class_00022578(s32 arg1) {
    func_0000F280(this);
    this->owner = (SuPageCtx *) arg1;
    this->unk10 = -1;
    this->unk14 = -1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F1A0);

void func_0000C900(struct Unk_func_000040AC_0 *arg0, s32 arg1) {
    arg0->unk0 = &D_00022578;
    func_0000F280((Class_00022578*) arg0);
    arg0->unk4 = arg1;
    arg0->unk10 = -1;
    arg0->unk14 = -1;
}
#endif

#if FW_VERSION >= 201
Class_00022578::~Class_00022578() {
}

void func_0000F280(Class_00022578 *arg0) {
    arg0->unk8 = 1;
    arg0->unkC = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000C9A4(SuStateObj *arg0, s32 arg1) {
    arg0->unk08 = arg1;
}
#endif

#if FW_VERSION >= 282
void func_0000F290(struct Unk_func_0000F290_0 *arg0, s32 arg1) {
    arg0->unk8 = arg1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F298);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D5C8);

s32 func_0000CA04(SuStateObj *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (((arg0->unk08 & 0xD8) == 0) || (arg1 != arg0->unk10)) {
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 271
s32 func_0000CA2C(SuStateObj *arg0) {
    return __builtin_allegrex_ext(arg0->unk08, 4, 1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
s32 func_0000CA2C(SuStateObj *arg0) {
    return (((SuFlagEntry *)arg0)->flags >> 4) & 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000CA3C(SuStateObj *arg0) {
    return (arg0->unk08 & 0xD8) != 0;
}

s32 func_0000CA4C(SuFlagEntry *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (((((u8)arg0->flags ^ 1) & 1) == 0) || (arg1 != arg0->unk10)) {
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 201
s32 func_0000CA78(SuStateObj *arg0) {
    return (arg0->unk08 & 0x19) == 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F2F8);

s32 func_0000F364(struct Unk_func_0000F364_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (((arg0->unk8 & 0xD8) == 0) || (arg1 != arg0->unk10)) {
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_0000F38C(struct Unk_func_0000F38C_0 *arg0) {
    return __builtin_allegrex_ext(arg0->unk8, 4, 1);
}

s32 func_0000F398(struct Unk_func_0000F398_0 *arg0) {
    return (arg0->unk8 & 0xD8) != 0;
}

s32 func_0000F3A8(struct Unk_func_0000F3A8_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if ((((arg0->unk8 ^ 1) & 1) == 0) || (arg1 != arg0->unk10)) {
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F3D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F44C);

Class_00022560::~Class_00022560() {
}

void func_0000F50C(struct Unk_func_0000F50C_0 *arg0) {
    arg0->unk18 = 0;
    arg0->unk1C = 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F518);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CC00);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DD4C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D9A8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D9B0_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DA64);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F544);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F564);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F5F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F68C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F7A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DC50);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F88C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F968);

Class_000226B8::~Class_000226B8() {
    void *temp_s0;

    temp_s0 = ((char *)this + 4);
    func_000111F8(temp_s0);
    func_00011190((SuArrS *)(temp_s0));
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FA70);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FB1C);

Class_000226A0::Class_000226A0(s32 arg1) {
    this->unk4 = arg1;
    this->Reset();
}

Class_000226A0::~Class_000226A0() {
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FBF8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FC10);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FD8C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FE74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E3A4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_0000D6C8(void) {
    { Str_000020C4 sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter())))); }
    { Str_000020C4 sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back())))); }
    { Str_000020C4 sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option())))); }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0000D6C8(void) {
    { Str_000020C4 sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1)))))); }
    { Str_000020C4 sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1)))))); }
    { Str_000020C4 sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option((Locale) (-1)))))); }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FFF8);

void func_0001009C(void) {
    { Str_000020C4 sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter())))); }
    { Str_000020C4 sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back())))); }
    { Str_000020C4 sp0; new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option())))); }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010104);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000E840(SuStateObj *obj, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000D850((s32)obj);
    obj->unk0C = arg3;
    obj->unk10 = sceVshCommonGui_10906D79(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

void func_0000D850(SpDlg103 *arg0) {
    vsh::MessageDialog *dialog = arg0->unk0C;
    if (unlikely(dialog != NULL)) {
        dialog->HideDelete();
        arg0->unk0C = NULL;
    }
}
#endif

#if FW_VERSION >= 282
void func_00010184(struct Unk_func_00010184_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_00010224(arg0);
    arg0->unkC = arg3;
    arg0->unk10 = sceVshCommonGui_10906D79(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

void func_00010224(struct Unk_func_00010184_0 *arg0) {
    vsh::MessageDialog *temp_v0;

    temp_v0 = arg0->unk10;
    if (unlikely(temp_v0 != NULL)) {
        temp_v0->HideDelete();
        arg0->unk10 = NULL;
    }
}
#endif

#if FW_VERSION >= 201
void func_00010260(void *arg0) {
    ((SpDlg103 *)arg0)->unk0C = 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010B00);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010B84);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
void func_0000E924(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    ((SuStateObj *)arg0)->unk18 = arg4;
    ((SpPageFlags *)arg0)->unk1C = 1;
    func_0000E840((SuStateObj *) arg0, arg1, arg2, arg3, (s32) &func_0000E950, arg5, arg6, arg7);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022560);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022578);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022548);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E950);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000226C4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000226C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000226CC);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E9D0);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000ED90);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DC30);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E0B4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E180);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F504);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EF64);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F6B8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000210C4);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021608);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_0002258C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022710);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010CAC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000210E4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00023164);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010268);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000E6A0(paf::View *arg0, paf::PhWidget *arg1, s32 arg2) {
    void *sp0;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    {
        paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) (0));
        temp_s0 = arg2 << 0x10;
#if FW_VERSION >= 250
        arg1->SetTexture(tex, temp_s0 | 1);
#else
        ((M2C_UNK (*)(void *, s32 *, s32))((SuVt *)(*(void **)arg1))->fnAC)(arg1, (s32*) &tex, temp_s0 | 1);
#endif
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) ("tex_broken_data"));
#if FW_VERSION >= 250
        arg1->SetTexture(tex, temp_s0);
#else
        ((M2C_UNK (*)(void *, s32 *, s32))((SuVt *)(*(void **)arg1))->fnAC)(arg1, (s32*) &tex, temp_s0);
#endif
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) ("tex_broken_data_f"));
#if FW_VERSION >= 250
        arg1->SetTexture(tex, temp_s0 | 7);
#else
        ((M2C_UNK (*)(void *, s32 *, s32))((SuVt *)(*(void **)arg1))->fnAC)(arg1, (s32*) &tex, temp_s0 | 7);
#endif
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) ("tex_broken_data_s"));
#if FW_VERSION >= 250
        arg1->SetTexture(tex, temp_s0 | 0xE);
#else
        ((M2C_UNK (*)(void *, s32 *, s32))((SuVt *)(*(void **)arg1))->fnAC)(arg1, (s32*) &tex, temp_s0 | 0xE);
#endif
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FA5C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FC00);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FE54);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000102EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022530);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022550);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022560);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022578);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022588);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_0002258C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010414);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000225AC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000225B4);
#endif

#if FW_VERSION >= 300
void func_00010664(paf::View *arg0, struct Unk_vt_func_00010664_arg1 ** arg1, s32 arg2) {
    void *sp0;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    {
        paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) (0));
        temp_s0 = arg2 << 0x10;
        (*arg1)->unkAC((void **) arg1, (s32*) &tex, temp_s0 | 1);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) ("tex_broken_data"));
        (*arg1)->unkAC((void **) arg1, (s32*) &tex, temp_s0);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) ("tex_broken_data_f"));
        (*arg1)->unkAC((void **) arg1, (s32*) &tex, temp_s0 | 7);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) ("tex_broken_data_s"));
        (*arg1)->unkAC((void **) arg1, (s32*) &tex, temp_s0 | 0xE);
    }
}
#endif

#if FW_VERSION == 282
void func_00010664(paf::View *arg0, struct Unk_vt_func_00010664_arg1 ** arg1, s32 arg2) {
    struct Unk_func_00010664_sp0 *sp0;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    {
        paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) (0));
        temp_s0 = arg2 << 0x10;
        (*arg1)->unkAC(arg1, (s32*) &tex, temp_s0 | 1);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) ("tex_broken_data"));
        (*arg1)->unkAC(arg1, (s32*) &tex, temp_s0);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) ("tex_broken_data_f"));
        (*arg1)->unkAC(arg1, (s32*) &tex, temp_s0 | 7);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = arg0->paf::View::GetTexture((const char *) ("tex_broken_data_s"));
        (*arg1)->unkAC(arg1, (s32*) &tex, temp_s0 | 0xE);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010818);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000109CC);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010C10);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010C74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EDCC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000226A0);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000226B8);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022680);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000226D0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000226C0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FAD4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FA34_v201);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010D2C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010DE8);
#endif

#if FW_VERSION >= 260
Str_00011150::~Str_00011150() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION >= 201
Arr_00011180::Arr_00011180(const VAlloc &) : data(NULL), count(0), capacity(0) {
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011190);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000111F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011274);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0001130C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FF78);

template <> paf::SurfaceRCPtr<Rc_00011718>::SurfaceRCPtr(Rc_00011718 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_00011718> &paf::SurfaceRCPtr<Rc_00011718>::operator=(Rc_00011718 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}
#endif

#if FW_VERSION >= 282
VWStr &VWStr::Append(const u16 *s, s32 n) {
    u16 *p = (u16 *) sce_paf_private_malloc2((this->len + n + 1) << 1);
    s32 newLen = this->len + n;

    sce_paf_private_memcpy(p, (void *) this->buf, this->len << 1);
    sce_paf_private_memcpy(p + this->len, (void *) s, n << 1);
    p[this->len + n] = 0;
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    this->buf = p;
    this->len = newLen;
    return *this;
}

template <> paf::SurfaceRCPtr<Rc_00011718>::SurfaceRCPtr(Rc_00011718 *p) : ptr(p) {
    AddRef();
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011448);
#endif

#if FW_VERSION >= 201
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

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011554);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011F64);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0001166C);
#endif

#if FW_VERSION >= 201
template <> void paf::SurfaceRCPtr<Rc_00011718>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011738);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011770);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
Class_000226D0::~Class_000226D0() {
    func_0000F480((SdSaveParam *)(this));
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_000226D0D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_000226D0D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_000226D0D0Ev);

void func_00011834(SdSaveParam *arg0) {
    sce_paf_private_memset(((u8 *)arg0) + 0xA20, 0, 0x10);
    func_0001186C((SdSaveEntry *) arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_00011834(SdSaveParam *arg0) {
    arg0->unkA34 = 0;
    sce_paf_private_memset(((u8 *)arg0) + 0xA20, 0, 0x10);
    func_0001186C((SdSaveEntry *) arg0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0001186C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011844);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000118F4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0001195C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_0000F480(SdSaveParam *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkA34;
    if (temp_v0 != 0) {
        func_0001646C(temp_v0);
        arg0->unkA34 = 0;
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F4BC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000104BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F54C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010584);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000118BC);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0001196C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000119D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000119F0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000F644(SdSaveParam *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkA20;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        arg0->unkA20 = 0;
        arg0->unkA24 = 0;
        arg0->unkA28 = 0;
    }
}
#endif

#if FW_VERSION >= 282
void func_00011AA0(struct Unk_func_00011AA0_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkA20;
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        arg0->unkA20 = 0;
        arg0->unkA24 = 0;
        arg0->unkA28 = 0;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011AE4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011B3C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010924);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011BB4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011C24);

void func_00011C4C(struct Unk_func_00011C4C_0 *arg0, s32 arg1) {
    arg0->unk10 = arg1;
}
#endif
