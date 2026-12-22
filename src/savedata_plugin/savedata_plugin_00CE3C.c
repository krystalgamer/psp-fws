/* lang: c++ */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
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

#if FW_VERSION < 103
s32 func_0000CE64(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, (0xA3C + LAYOUT_102_P16)) != 0) {
        func_000139C4(M2C_FIELD(arg0, s32 *, (0xA38 + LAYOUT_102_P16)));
        M2C_FIELD(arg0, s32 *, (0xA3C + LAYOUT_102_P16)) = 0;
    }
    return 0;
}
#endif

#if FW_VERSION == 103 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CE64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_0000CE64(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xA3C) != 0) {
        func_000139C4(M2C_FIELD(arg0, s32 *, 0xA38));
        M2C_FIELD(arg0, s32 *, 0xA38) = 0;
        M2C_FIELD(arg0, s32 *, 0xA3C) = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_0000CE94(struct Unk_func_0000CE94_0 *arg0) {
    return arg0->unk1C;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 260)
s32 func_0000CE9C(void *arg0) {
    return func_00013E50(M2C_FIELD(arg0, s32 *, 0xA38)) != 0;
}
#endif

#if FW_VERSION == 102
s32 func_0000CE9C(void *arg0) {
    return func_00013E50(M2C_FIELD(arg0, s32 *, 0xA48)) != 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CE9C);
#endif

#if FW_VERSION == 271
s32 func_0000CE9C(void *arg0) {
    return func_0000C26C(M2C_FIELD(arg0, s32 *, 0xA3C));
}
#endif

#if FW_VERSION == 260
s32 func_0000CE9C(void *arg0) {
    return func_0000CA34(M2C_FIELD(arg0, s32 *, 0xA40));
}
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100 || (FW_VERSION >= 103 && FW_VERSION < 260)
void func_0000978C(void *arg0, s32 *arg1, s32 *arg2) {
    s32 sp[2];
    sp[0] = 0;
    sp[1] = 0;
    func_00013E84(M2C_FIELD(arg0, void **, 0xA38), &sp[0], &sp[1]);
    if (arg1 != NULL) {
        *arg1 = sp[0] / 2;
    }
    if (arg2 != NULL) {
        *arg2 = (sp[1] / 2) + 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000978C);
#endif
#endif

#if FW_VERSION == 100
s32 func_00009804(void *arg0) {
    s32 a = 0;
    s32 b = 0;

    func_00013E84(M2C_FIELD(arg0, void **, 0xA38), &a, &b);
    return b & 1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009804);
#endif

#if FW_VERSION == 100
struct Obj9838 {
    u8 pad0[0xA38];
    s32 fA38;
};

extern "C" s32 func_00009838(Obj9838 *self) {
    s32 a = 0;
    s32 b = 0;
    s32 r = func_00013E84(self->fA38, &a, &b);
    if (r != 0) {
        return 0;
    }
    r = func_00013B3C(self->fA38);
    if (r == -1 || ((b & 1) && r == 1)) {
        return 1;
    }
    return 0;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009838);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_0000B74C(void *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 0x80103002;
    temp_v0 = M2C_FIELD(arg0, s32 *, (0xA40 + LAYOUT_271_M4));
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
s32 func_0000CAA4(void *arg0, s32 *arg1, s32 *arg2) {
    if (arg2 != NULL) {
        *arg2 = M2C_FIELD(arg0, s32 *, 0x50);
    }
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, s32 *, 0x4C);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CACC);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CB48);
#endif

#if FW_VERSION == 271
s32 func_0000A5F0(void *arg0) {
    return func_0001849C((s32) (arg0 + 0x24), 0, 0);
}
#endif

#if FW_VERSION == 260
s32 func_0000A5F0(void *arg0) {
    return func_000142E8((s32) (arg0 + 0x24));
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
s32 func_0000A5F0(void *arg0) {
    return func_00014E64(M2C_FIELD(arg0, s32 *, 0xA38)) != 0;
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

s32 func_0000D47C(void *arg0, u32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xC);
    var_a2 = 0;
    if ((temp_v1 != 0) && ((u32) M2C_FIELD(arg0, u32 *, 4) >= arg1)) {
        var_a2 = temp_v1 + (arg1 * 0x68);
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
s32 func_000098B8(void *arg0) {
    char buf[0x20];

    func_00013EBC(M2C_FIELD(arg0, s32 *, 0xA38), buf, 0x20);
    func_000142E8((s32) buf);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000098B8);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022488);

#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000098E8);
#endif

#if FW_VERSION == 100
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
    unk24 = 0;
    unk28 = 0;
    unk29 = 0;
    unk1D = (arg2 == 1) | ((arg3 == 1) << 1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009908);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009968);
#endif

#if FW_VERSION < 282
Class_00022508::~Class_00022508() {
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A798);
#endif

#if FW_VERSION == 150
void func_0000A798(void *arg0) {
    s32 var_v0;

    var_v0 = func_00016470();
    if (var_v0 < 0) {
        var_v0 = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0000A7C8(void *arg0) {
    return M2C_FIELD(arg0, s32 *, (0x20 + LAYOUT_271_M4));
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A7D0);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
s32 func_00009A10(s32 a0, s32 a1, s32 a2) {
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
            func_00009C84(arg1, &ev, arg0);
        }
        if (arg0[0x1D] & 2) {
            ev.type = (ev.type & 0xFFFF0000) | 0x400;
            s32 r = M2C_FIELD(arg2, s32 (**)(void), 0x58)();
            ev.unkC = r;
            ev.unk10 = r;
            func_00009C84(arg1, &ev, arg0);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009A10);
#endif
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
s32 func_00009B04(void *arg0, u32 arg1) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 0;
    if (temp_v0 >= 2U) {
        var_a1 = (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18) * (temp_v0 - 2)) >= arg1;
    }
    return var_a1;
}
#endif

#if FW_VERSION < 103
s32 func_00009B04(void *arg0, u32 arg1) {
    s32 var_v1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_v1 = 0;
    if (temp_v0 >= 2U) {
        var_v1 = arg1 < (u32) (M2C_FIELD(arg0, s32 *, 0xC) * M2C_FIELD(arg0, s32 *, 0x18) * (temp_v0 - 2));
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A920);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A984);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A9D4);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
namespace paf { void Sleep(int); }
extern "C" s32 sceKernelSysClock2USec(void *clock, u32 *sec, u32 *usec);
s32 func_00009B3C(void *o) {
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
        if (M2C_FIELD(o, s32 *, 0x20) >= 2) {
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
    r = ((M2C_FIELD(o, s32 *, 0x24) & 0x10) ? 0x7FEFEF78 : 0) + 0x80101088;
end:
    return r;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009B3C);
#endif
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A360);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A3C4);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
s32 func_00009C20(void *arg0) {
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
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009C20);
#endif
#endif

#if FW_VERSION == 100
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
    u8 b1D;
};

extern "C" s32 func_00014C7C(s32 *, s32 *, s32 *, s32 *);

void func_00009C84(paf::PhWidget *, paf::PhEvent *arg1, void *arg2) {
    Evt_9C84 *evt = (Evt_9C84 *)arg1;
    Ctx_9C84 *ctx = (Ctx_9C84 *)arg2;
    u16 type = evt->f4;
    if (ctx == 0) return;
    if (type != 0x401) return;
    if ((ctx->b1D & 1) == 0) return;
    switch (evt->fC) {
        case 0:
            ctx->f8->b51 = true;
            if (evt->f10 == 2) {
                ctx->b4 = false;
                func_0000B258(ctx->f8->f14, 0x80101003);
            } else {
                func_0000B258(ctx->f8->f14, 0x80101001);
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
            func_0000B258(ctx->f8->f14, 0x80101004);
            break;
        }
    }
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009C84);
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

#if FW_VERSION < 150
// symbol: func_00009EC0

extern "C" void func_00009EC0(s32 self_raw) {
    Class_000224F8 *self = (Class_000224F8 *)self_raw;
    self->unk4 = 0;
    self->unk5 = 0;
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D214);
#else
void func_0000D214(s32 arg0) {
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
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
s32 func_00009F38(s32 a0) {
    void *arg0 = (void *) a0;
    s32 r = func_000156D4(a0);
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
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009F38);
#endif
#endif

#if FW_VERSION < 201
s32 func_00009FAC(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 8);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009FB4);
#endif

#if FW_VERSION < 201
s32 func_00009FB4(void *arg0, s32 arg1) {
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B54C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B5E4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B740);
#endif

#if FW_VERSION < 201
#if FW_VERSION < 150
void func_00009FF4(void *t, s32 idx)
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
    if (func_00014358((const char *) e, e + 0x20) >= 0) {
        return;
    }
clr:
    sce_paf_private_memset(M2C_FIELD(t, u8 **, 0xC) + idx * 0x34 + 0x20, 0, 0x10);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00009FF4);
#endif
#endif

#if FW_VERSION < 150
s32 func_0000A088(s32 arg0, s32 arg1) {
    func_0000A168(arg0, 0, -1);
    return 0;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_0000A0AC(s32 self, s32 x, s32 n0)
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
        ret = func_00014900((u8 *) buf, n, x);
        if (ret >= 0) {
            M2C_FIELD(self, s32 *, 8) = n;
            M2C_FIELD(self, SuEntry34 **, 0x10) = M2C_FIELD(self, SuEntry34 **, 0xC);
            func_0000A088((s32) self, n);
            M2C_FIELD(self, u8 *, 5) = 1;
            ret = M2C_FIELD(self, s32 *, 8);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A0AC);
#endif

#if FW_VERSION == 100
s32 func_0000A168(s32 arg0, s32 idx, s32 n) {
    if (n == -1) {
        n = M2C_FIELD(arg0, s32 *, 8);
    }
    func_0000C898(M2C_FIELD(arg0, char **, 0x10) + idx * 0x34, n, 0x34, func_0000D588);
    return M2C_FIELD(arg0, s32 *, 8);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A168);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D274);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D2FC);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D33C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D3D4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D530);
#endif

#if FW_VERSION == 100
s32 func_0000D588(const char *a, const char *b) {
    s32 r;

    if ((r = func_0000D630(a + 0x20, b + 0x20)) != 0) {
        return r;
    }
    return func_0000D5E4(a, b);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D588);
#endif

#if FW_VERSION == 100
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

s32 func_0000D630(const char *a0, const char *b0)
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

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B0CC);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B1A4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B38C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B1C0);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B3A8);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
s32 func_0000A324(void *self, s32 a, s32 b) {
    u8 buf[0x30];
    s32 r;
    r = func_00014D5C(a, b, (s32) buf, 0x20);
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
    if (func_0000AA28((s32) buf) == 0) {
        return 0x80102101;
    }
    func_00014358((const char *) buf, M2C_FIELD(self, u8 **, 0xC) + 0x20);
    M2C_FIELD(self, u8 *, 5) = 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A324);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000B50C(void *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_150_P4));
    var_a2 = 0;
    if ((temp_v1 != 0) && (M2C_FIELD(arg0, s32 *, 8) >= arg1)) {
        var_a2 = M2C_FIELD(((arg1 * 0x34) + temp_v1), s32 *, 0x30);
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A408);
#endif

#if FW_VERSION == 100
s32 func_0000A408(void *arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_a2;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0xC);
    var_a2 = 0;
    if ((temp_v1 != 0) && (M2C_FIELD(arg0, s32 *, 8) >= arg1)) {
        var_a2 = M2C_FIELD(((arg1 * 0x34) + temp_v1), s32 *, 0x30);
    }
    return var_a2;
}
#endif

#if FW_VERSION == 100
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

extern "C" s32 func_0000A440(s32 arg0, void *arg1, s32 arg2) {
    Obj_A440 *self = (Obj_A440 *)arg0;
    const char *dir = (const char *)arg1;
    const char (*names)[0x14] = (const char (*)[0x14])arg2;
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
    self->fC = new DirEnt_A440[count];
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
            self->f14[i] = false;
            sce_paf_private_memset(self->fC[i].info, 0, 0x10);
            self->fC[i].origName = names[i];
            sce_paf_private_memcpy(&self->fC[i], full, 0x20);
        } else {
            self->f14[i] = true;
            sce_paf_private_memcpy(&self->fC[i], &dirBuf[j], sizeof(DirEnt_A440));
            self->fC[i].origName = names[i];
        }
    }
    if (dirBuf != 0) delete[] dirBuf;
    self->f8 = count;
    self->f10 = self->fC;
    self->b5 = true;
    return count;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A440);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B830);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B840);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000AEF0);
#endif

#if FW_VERSION == 100
s32 func_0000A708(void *arg0, s32 arg1) {
    u8 *p;

    p = M2C_FIELD(arg0, u8 **, 0x14);
    if (p == NULL) {
        return 0;
    }
    return p[arg1];
}
#endif

#if FW_VERSION == 100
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

extern "C" s32 func_0000A724(s32 arg0, void *arg1, s32 arg2) {
    Obj_A724 *self = (Obj_A724 *)arg0;
    const char *dir = (const char *)arg1;
    const char (*names)[0x14] = (const char (*)[0x14])arg2;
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
    self->fC = new DirEnt_A724[count];
    if (self->fC == 0) {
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
                    sce_paf_private_memcpy(&self->fC[matched], &dirBuf[j], sizeof(DirEnt_A724));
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
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A724);
#endif

#if FW_VERSION < 150
SuEntry34 *func_0000A958(SuTable10 *t, s32 i) {
    if (t->count < i) {
        return &D_00020FF4;
    }
    return &t->items[i];
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A958);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D6A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B928);
#endif

#if FW_VERSION < 201
#if FW_VERSION < 150
s32 func_0000A988(void *o, s32 i) {
    char buf[0x20];
    s32 x = M2C_FIELD(o, s32 *, 8);
    s32 n;

    if (M2C_FIELD(o, char **, 0x10) == 0) {
        return -1;
    }
    n = sce_paf_private_strlen(M2C_FIELD(o, char **, 0x10) + i * 0x34);
    sce_paf_private_memcpy(buf, M2C_FIELD(o, char **, 0x10) + i * 0x34, n);
    buf[n] = 0;
    func_0000ABAC(M2C_FIELD(o, s32 *, 0xC), x, buf);
    M2C_FIELD(o, s32 *, 8) = M2C_FIELD(o, s32 *, 8) - 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000A988);
#endif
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

s32 func_0000AAE0(void *self, s32 x, VStr *out)
{
    char buf[0x20];
    s32 r;

    out->Assign((const char *) &D_00020FF4);
    r = func_00014D5C((s32) self, x, (s32) buf, 0x20);
    if (r < 0) {
        return r;
    }
    Str_00011150 tmp;
    ((VStr *) &tmp)->Assign(buf);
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
#if FW_VERSION == 100
struct SaveDirEntry {
    char name[0x34];
};
s32 func_0000ABAC(s32 a, s32 b, const char *name) {
    SaveDirEntry *arr = (SaveDirEntry *)a;
    u32 i;
    for (i = 0; i < (u32)b; i++) {
        if (sce_paf_private_strcmp((const char *)arr[i].name, (const char *)name) == 0) {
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
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000ABAC);
#endif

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

#if FW_VERSION == 100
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
#elif FW_VERSION < 271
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
    func_0000DDBC((s32) temp_s1);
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

void func_0000D9B0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
}

#if FW_VERSION == 100
void func_0000D9C8(void *arg0, paf::PhWidget *w, s32 a2, s32 a3) {
    void *p = M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), void **, 0x24);
    w->SetCallBack(0x80004, func_00009C84, p);
    M2C_FIELD(arg0, s32 *, 0x18) = a2;
    M2C_FIELD(arg0, s32 *, 0x1C) = a3;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D9C8);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00020FF4);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000224F8);


INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022508);

#if FW_VERSION < 282
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022518);


#if FW_VERSION == 100
void func_0000DA2C(void *self, paf::PhWidget *w, s32 a3) {
    SuElem20 e;
    void *arr;
    func_0000D9B0(&e, (s32) w);
    arr = (u8 *) self + 0x24;
    e.unk4 = M2C_FIELD(arr, s32 *, 4) + 0x12C;
    e.unk10 = a3;
    func_0000DE50(arr, &e);
    w->SetInterval(e.unk4, 16.0f, func_0000DB00, M2C_FIELD(self, void **, 0x38));
}
extern const u32 D_0002102C[3] = {0, 0, 0};
#else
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

#if FW_VERSION < 282
#if FW_VERSION < 201
void func_0000B090(void *arg0, s32 arg1)
{
    Vec20 *v = (Vec20 *) ((u8 *) arg0 + 0x24);
    ((paf::PhWidget *) arg1)->KillTimerCB(v->back().unk4);
    func_0000B518(v);
    M2C_FIELD(arg0, u8 *, 0x20) = 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B090);
#endif
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DAA8);
#endif

#if FW_VERSION == 100
struct StrTmp_DB00 {
    const char *buf;
    s32 len;
    u8 pad8[8];
    StrTmp_DB00(const VAlloc & = VAlloc()) : buf(&PRX_ZERO), len(0) {}
    ~StrTmp_DB00() { ((Str_000020C4 *)this)->~Str_000020C4(); }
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

void func_0000DB00(paf::PhWidget *w_, paf::PhTimer *, int, void *ctx_) {
    u8 *w = (u8 *)w_;
    Ctx_DB00 *ctx = (Ctx_DB00 *)ctx_;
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
        func_0000D7B0((s32)ctx->f2C, *(s32 *)(w + 0x1D0), (s32)&str, 2, (s32)func_0000DD2C, val, 0, (s32)ctx);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DB00);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DC24);
#else
void func_0000DC24(s32 arg0, s32 arg1, s32 *arg2) {
    *arg2 = 2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000C374);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DC34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
void func_0000C3F0(void) {

}
#endif

#if FW_VERSION == 100
void func_0000B22C(void *arg0, s32 arg1, s32 arg2) {
    Elem20 *e;

    M2C_FIELD(arg0, u8 *, 0x21) = 0;
    e = &((Vec20 *) ((u8 *) arg0 + 0x24))->back();
    e->unk8 = arg1;
    e->unkC = arg2;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B22C);
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
void func_0000B258(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_0000B55C((u8 *) arg0 + 4, &arg1);
        M2C_FIELD(*(void ***) arg0, void (**)(void *), 0x10)(arg0);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B258);
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DC30);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DCAC);
#endif

#if FW_VERSION < 201
void func_0000DD2C(s32 arg0, void *arg1) {
    Elem20 *e = &((Vec20 *) ((u8 *) M2C_FIELD(arg1, void **, 0x14) + 0x24))->back();
    if (e->unkC != 0) {
        func_00010104(2, 0);
        ((void (*)(s32, s32)) e->unkC)(e->unk10, e->unk8);
    }
    e->unk8 = 0;
    M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u8 *, 0x21) = 0;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DD2C);
#endif

#if FW_VERSION == 100
Arr_0000E83C::Arr_0000E83C(const VAlloc_0000E83C &) : data(NULL), count(0), capacity(0) {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
void func_0000E83C(struct Unk_func_0000E83C_0 *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION < 271
#if FW_VERSION == 100
#if FW_VERSION == 100
Arr_0000E83C::~Arr_0000E83C() {
    VArrElem *d = data;

    if (d != NULL) {
        s32 i;

        for (i = count - 1; i >= 0; i--) {
        }
        sce_paf_private_free2(d);
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN12Arr_0000E83CD1Ev);
#endif
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E84C);
#endif
#endif

#if FW_VERSION < 282
void func_0000B37C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#else
void func_0000DDAC(struct Unk_func_0000DDAC_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION == 100
void func_0000DDBC(s32 arg0) {
    void *data = M2C_FIELD(arg0, void **, 0);

    if (data != NULL) {
        s32 i;

        for (i = M2C_FIELD(arg0, s32 *, 4) - 1; i >= 0; i--) {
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

#if FW_VERSION == 100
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
#elif FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B420);
#endif

void func_0000DE50(void *arr, const void *e)
{
    SuElem20 *slot;
    s32 n = M2C_FIELD(arr, s32 *, 4);

    if (M2C_FIELD(arr, s32 *, 8) < n + 1) {
        func_0000DF38((s32) arr, M2C_FIELD(arr, s32 *, 8) + 10);
        n = M2C_FIELD(arr, s32 *, 4);
    }
    slot = M2C_FIELD(arr, SuElem20 **, 0) + n;
    if (slot != 0) {
        *slot = *(const SuElem20 *) e;
        n = M2C_FIELD(arr, s32 *, 4);
    }
    M2C_FIELD(arr, s32 *, 4) = n + 1;
}

#if FW_VERSION < 282
void func_0000B518(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0000DF38((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION < 271
void func_0000B55C(void *arr, const s32 *v) {
    if (M2C_FIELD(arr, s32 *, 8) < M2C_FIELD(arr, s32 *, 4) + 1) {
        func_00005AEC((s32) arr, M2C_FIELD(arr, s32 *, 8) + 10);
    }
    s32 *slot = &M2C_FIELD(arr, s32 **, 0)[M2C_FIELD(arr, s32 *, 4)];
    if (__builtin_expect(slot != 0, 1)) {
        *slot = *v;
    }
    M2C_FIELD(arr, s32 *, 4) = M2C_FIELD(arr, s32 *, 4) + 1;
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

#if FW_VERSION == 100
struct Vec20Full {
    Elem20 *data;
    s32 count;
    s32 cap;
};

void func_0000DF38(s32 a0, s32 n) {
    Vec20Full *self = (Vec20Full *)a0;
    if (self->data == NULL) {
        self->data = (Elem20 *)sce_paf_private_malloc2(n * sizeof(Elem20));
        self->cap = n;
        return;
    }
    Elem20 *p = (Elem20 *)sce_paf_private_malloc2(n * sizeof(Elem20));
    Elem20 *old;
    s32 i = 0;
    if (i < self->count) {
        old = self->data;
        do {
            Elem20 *dst = &p[i];
            const Elem20 &src = old[i];
            if (dst != NULL) {
                *dst = src;
            }
            i++;
        } while (i < self->count);
    } else {
        old = self->data;
    }
    for (s32 j = 0; j < self->count; j++) {
        old[j].~Elem20();
    }
    sce_paf_private_free2(old);
    self->data = p;
    self->cap = n;
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DF38);
#endif

#if FW_VERSION == 100
Class_00022550::Class_00022550(s32 arg1) {
    unk4 = arg1;
    unk38 = 0;
    unk28.Clear();
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B6D0);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E0A8);
#endif

#if FW_VERSION == 100
Class_00022550::~Class_00022550() {
    unk28.Clear();
    unk8.Clear();
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_00022550D2Ev);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_00022550D1Ev);
#endif

#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_00022550D0Ev);
#endif

#if FW_VERSION < 250
void func_0000B914(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
#endif

#if FW_VERSION < 260
void func_0000E274(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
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
s32 func_0000C164(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC) != 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_0000CB18(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0xC) != 0;
}
#endif

void func_0000E28C(void *o, s32 x) {
    SuList l;
    SuList l2;
    ((void (*)(SuList *, SuList *)) func_0000E9B8)(&l, &l2);
    func_0000EA4C((Unk_func_0000EA4C_0 *) &l);
    *(s32 *) ((u8 *) o + 0x38) = 0;
    func_0000EAA8((u8 *) o + 8, &l);
    func_0000E9F4((void **) &l);
}

#if FW_VERSION < 282
void func_0000B9BC(s32 arg0) {
    func_0000EB30(arg0 + 8);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_0000B9D8(void) {
    return 0;
}
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000B9D8);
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

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CB98);
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
extern "C" s32 InputDevice_PspPad_Unlock(void);
struct SuAB4CEnt { void (*fn)(s32, s32); s32 a; s32 b; };
struct SuAB4CVec { SuAB4CEnt *data; s32 count; s32 cap; };
struct SuAB4CIn { u8 pad[0x51]; u8 unk51; };
struct SuAB4C { u8 pad[4]; SuAB4CIn *unk4; u8 pad8[0x20]; SuAB4CVec vec; u8 pad34[4]; s32 unk38; };
extern "C" void func_0000BB78(s32 a, void *pp, s32 b, s32 flag) {
    SuAB4C *p = (SuAB4C *) pp;
    if (p) {
        SuAB4CVec *v = &p->vec;
        if (flag == 0) {
            s32 n = v->count - 1;
            if (n >= 0) {
                SuAB4CEnt *e = &v->data[n];
                if (e->fn) {
                    e->fn(e->a, e->b);
                }
                func_0000C3F4(v);
                p->unk38 = 0;
            }
        }
        ((void (*)(void)) InputDevice_PspPad_Unlock)();
        p->unk4->unk51 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000BB78);
#endif
#endif

#if FW_VERSION < 250
s32 func_0000BC04(void *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x38) != 0;
}
#endif

#if FW_VERSION >= 282
void func_0000E2DC(s32 arg0) {
    func_0000EB30(arg0 + 8);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E2F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E34C);
#endif

#if FW_VERSION < 201
void func_0000E500(void *arg0, s32 arg1) {
    Elem20 t;
    func_0000E274(&t, arg1, 1);
    func_0000ECAC(&((Vec12 *) ((u8 *) arg0 + 8))->back(), &t);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E500);
#endif

#if FW_VERSION < 250
#if FW_VERSION < 201
void func_0000BC60(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Elem20 t;
    func_0000E274(&t, arg1, 1);
    t.unk8 = arg2;
    M2C_FIELD(&t, s32 *, 0xC) = arg3;
    func_0000ECAC(&((Vec12 *) ((u8 *) arg0 + 8))->back(), &t);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000BC60);
#endif
#endif

#if FW_VERSION == 100
struct SdEntryE554 {
    s32 job;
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
};

struct SdVecE554 {
    SdListE554 *lists;
    s32 count;
    inline s32 size() const { return count; }
};

struct SdMgrE554 {
    u8 pad0[8];
    SdVecE554 vec;
};

extern "C" void func_0000E554(void *arg0, s32 job, s32 state) {
    SdMgrE554 *mgr = (SdMgrE554 *)arg0;
    SdIterE554 it;
    for (s32 i = 0; i < mgr->vec.size(); i++) {
        it = mgr->vec.lists[i].begin();
        for (;;) {
            SdIterE554 e = mgr->vec.lists[i].end();
            if (it == e) break;
            if (it->job == job) goto L_hit;
            it++;
            continue;
        L_hit:
            it->state = state;
            if (it->state == 3 || it->state == 0) {
                if (it->cb != 0) it->cb(it->cbArg0, it->cbArg1);
                it = ((SdIterE554 (*)(SdListE554 *, SdIterE554))func_0000C38C)(&mgr->vec.lists[i], it);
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

void func_0000CB34(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x38) = Job_Start(0, (s32 *) func_0000CB80, arg0, -1, -1, &func_0000C728);
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
void func_0000BDF0(void *o, void (*fn)(void *, void *), void *a, void *b) {
    Vec12 *v = (Vec12 *) ((u8 *) o + 0x28);
    s32 last = M2C_FIELD(o, s32 *, 0xC) - 1;
    s32 n = v->count - 1;

    if (func_0000BC04(o) != 0) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(o, u8 **, 4), u8 *, 0x51) == 0) {
        M2C_FIELD(M2C_FIELD(o, u8 **, 4), u8 *, 0x51) = 1;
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
        func_0000EDB8(v, &e);
    } else if (last == n) {
        SuCb12 *p = (SuCb12 *) &v->data[n];
        p->fn = fn;
        p->a = a;
        p->b = b;
    }
    M2C_FIELD(o, s32 *, 0x38) = Job_Start(0, (s32 *) func_0000B9D8, o, -1, -1, (s32 *) &func_0000BB78);
}
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000BDF0);
#endif

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021038);


INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022550);


#if FW_VERSION == 100
PafMutex D_00021CB4("ScePafMutex");
#else
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000BF1C);

void func_0000BFA8(void) {
    func_0000BF1C(1, 0xFFFF);
}

void func_0000BFC8(void) {
    func_0000BF1C(0, 0xFFFF);
}
#endif
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E688);

void func_0000E768(struct Unk_func_0000E768_0 *arg0) {
    arg0->unk38 = Job_Start(0, &func_0000E2F8, arg0, -1, -1, &func_0000E34C);
}
#endif

#if FW_VERSION >= 102
Arr_0000E7B0::Arr_0000E7B0(const VAlloc_0000E7B0 &) : data(NULL), count(0), capacity(0) {
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E7C0);
#endif

#if FW_VERSION == 271
void func_0000E83C(struct Unk_func_0000E83C_0 *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION >= 282
void func_0000E83C(struct Unk_func_0000E83C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E84C);
#endif

#if FW_VERSION >= 102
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

#if FW_VERSION >= 102 && FW_VERSION < 260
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

#if (FW_VERSION >= 102 && FW_VERSION < 282) || FW_VERSION >= 350
void func_0000E9F4(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = M2C_FIELD(var_a0, void **, 4);
    if (var_v0 != var_a0) {
        do {
            temp_s0 = M2C_FIELD(var_v0, void **, 4);
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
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

#if FW_VERSION >= 102
void func_0000EA4C(struct Unk_func_0000EA4C_0 *arg0) {
    M2C_UNK *temp_v0;
    M2C_UNK *var_v1;
    void *temp_s0;
    struct Unk_func_0000EA4C_var_v0 *var_v0;

    var_v1 = arg0->unk0;
    var_v0 = M2C_FIELD(var_v1, void **, 4);
    if (var_v0 != var_v1) {
        do {
            temp_s0 = var_v0->unk4;
            sce_paf_private_free2(var_v0);
            var_v1 = arg0->unk0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_v1);
    }
    M2C_FIELD(var_v1, M2C_UNK **, 4) = var_v1;
    arg0->unk4 = 0;
    temp_v0 = arg0->unk0;
    *temp_v0 = temp_v0;
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EAA8);

s32 func_0000EB30(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;

    func_0000E9F4((M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, s32 *, 4) * 0xC)) - 0xC);
    temp_v1 = M2C_FIELD(arg0, s32 *, 4) - 1;
    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    var_v0 = temp_v1 < (temp_v0 - 0x14);
    M2C_FIELD(arg0, s32 *, 4) = temp_v1;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0000EE4C(arg0, temp_v0 - 0xA);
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

#if FW_VERSION >= 102 && FW_VERSION < 250
void func_0000C3F4(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_0000C760((s32) arg0, temp_v1 - 0xA);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EBA4);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000ECAC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void ***func_0000CB0C(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void ***func_0000D4E8(void ***arg0, void *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 350
void ***func_0000ED50(void ***arg0, struct Unk_func_0000ED50_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = M2C_FIELD(temp_v1, void ***, 4);
    *temp_s0 = M2C_FIELD(temp_v1, void **, 0);
    M2C_FIELD(M2C_FIELD(temp_v1, void **, 0), void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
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
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EDB8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EE4C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EF5C);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F8D4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000C760);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_0000C844(void) {
    sce_paf_private_malloc();
}

void func_0000C860(void) {
    sce_paf_private_memalign();
}

void func_0000C87C(void) {
    sce_paf_private_free();
}

#if FW_VERSION == 100
void func_0000C898(void *base, s32 n, s32 size, s32 (*cmp)(const char *, const char *)) {
    sce_paf_private_qsort(base, n, size, cmp);
}
#else
void func_0000C898(s32 arg0) {
    sce_paf_private_qsort();
}
#endif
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

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 250
Class_00022578::Class_00022578(s32 arg1) {
    func_0000F280(this);
    M2C_FIELD(this, s32 *, 4) = arg1;
    M2C_FIELD(this, s32 *, 0x10) = -1;
    M2C_FIELD(this, s32 *, 0x14) = -1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F1A0);
#endif

#if FW_VERSION == 201
void func_0000C900(struct Unk_func_000040AC_0 *arg0, s32 arg1) {
    arg0->unk0 = &D_00022578;
    func_0000F280((Class_00022578*) arg0);
    arg0->unk4 = arg1;
    arg0->unk10 = -1;
    arg0->unk14 = -1;
}
#endif

#if FW_VERSION >= 102
Class_00022578::~Class_00022578() {
}

void func_0000F280(Class_00022578 *arg0) {
    arg0->unk8 = 1;
    arg0->unkC = 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_0000C9A4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
#endif

#if FW_VERSION >= 282
void func_0000F290(struct Unk_func_0000F290_0 *arg0, s32 arg1) {
    arg0->unk8 = arg1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000F298(Class_00022578 *arg0, s32 arg1, s32 arg2) {
    if (arg0->unk8 & 0x19) {
        M2C_FIELD(arg0, s32 *, 0x10) = arg1;
        M2C_FIELD(arg0, s32 *, 0x14) = -1;
        if ((arg2 & 0xFF) != 1) {

        } else {
            func_0000F280(arg0);
        }
    } else {
        M2C_FIELD(arg0, s32 *, 0x14) = arg1;
        func_0000F3D4((s32) arg0);
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F298);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D5C8);

s32 func_0000CA04(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (((M2C_FIELD(arg0, s32 *, 8) & 0xD8) == 0) || (arg1 != M2C_FIELD(arg0, s32 *, 0x10))) {
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000CA04(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (((M2C_FIELD(arg0, s32 *, 8) & 0x18) == 0) || (arg1 != M2C_FIELD(arg0, s32 *, 0x10))) {
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 271
s32 func_0000CA2C(void *arg0) {
    return __builtin_allegrex_ext(M2C_FIELD(arg0, s32 *, 8), 4, 1);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
s32 func_0000CA2C(void *arg0) {
    return ((u32) M2C_FIELD(arg0, u32 *, 8) >> 4) & 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0000CA3C(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 8) & 0xD8) != 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_0000CA3C(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 8) & 0x18) != 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_0000CA4C(void *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if ((((M2C_FIELD(arg0, u8 *, 8) ^ 1) & 1) == 0) || (arg1 != M2C_FIELD(arg0, s32 *, 0x10))) {
        var_v1 = 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_0000CA78(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 8) & 0x19) == 0;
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

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_0000F3D4(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 != 0) {
        Job_Cancel(0, temp_v0);
        M2C_FIELD(arg0, s32 *, 8) = 1;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F3D4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CAD0);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F44C);

Class_00022560::~Class_00022560() {
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
void func_0000F50C(struct Unk_func_0000F50C_0 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
#endif

#if FW_VERSION >= 282
void func_0000F50C(struct Unk_func_0000F50C_0 *arg0) {
    arg0->unk18 = 0;
    arg0->unk1C = 0;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F518);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CC00);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D36C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CD7C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CDFC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F544);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F564);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F5F8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F68C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F7A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DC50);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000CFC4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D028);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F88C);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F968);

Class_000226B8::~Class_000226B8() {
    void *temp_s0;

    temp_s0 = ((char *)this + 4);
    func_000111F8(temp_s0);
    func_00011190(temp_s0);
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FA70);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FB1C);
#endif

#if FW_VERSION >= 282
Class_000226A0::Class_000226A0(s32 arg1) {
    this->unk4 = arg1;
    func_0000FBF8((s32) this);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
Class_000226A0::Class_000226A0(s32 arg1) {
    M2C_FIELD(this, s32 *, 4) = arg1;
    func_0000FBF8((s32) this);
}
#endif

#if FW_VERSION >= 102
Class_000226A0::~Class_000226A0() {
}
#endif

#if FW_VERSION == 102
s32 func_0000FBF8(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 8) = -1;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    return -1;
}
#endif

#if FW_VERSION >= 103
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FBF8);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FC10);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FD8C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FE74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E3A4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
void func_0000D6C8(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    ((Str_000020C4 *) (&sp0))->~Str_000020C4();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_000020C4 *) (&sp0))->~Str_000020C4();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option()))));
    ((Str_000020C4 *) (&sp0))->~Str_000020C4();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
void func_0000D6C8(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter((Locale) (-1))))));
    ((Str_000020C4 *) (&sp0))->~Str_000020C4();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back((Locale) (-1))))));
    ((Str_000020C4 *) (&sp0))->~Str_000020C4();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option((Locale) (-1))))));
    ((Str_000020C4 *) (&sp0))->~Str_000020C4();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FFF8);

void func_0001009C(void) {
    void *sp0;
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Enter((wchar_t const*) (((s32) vsh::GetString_Enter()))));
    ((Str_000020C4 *) (&sp0))->~Str_000020C4();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Back((wchar_t const*) (((s32) vsh::GetString_Back()))));
    ((Str_000020C4 *) (&sp0))->~Str_000020C4();
    new ((void *) (&sp0)) RetByValue(vsh::SetButtonNavigationString_Option((wchar_t const*) (((s32) vsh::GetString_Option()))));
    ((Str_000020C4 *) (&sp0))->~Str_000020C4();
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010104);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000E840(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000D850(arg0);
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = sceVshCommonGui_10906D79(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000E840(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000D850(arg0);
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    M2C_FIELD(arg0, s32 *, 0x10) = sceVshCommonGui_1A6F3382(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000D7B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_0000D850(arg0);
    M2C_FIELD(arg0, s32 *, (8 + LAYOUT_103_P4)) = arg3;
    M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_103_P4)) = sceVshCommonGui_1A6F3382(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_0000D850(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_103_P4));
    if (var_v0 != 0) {
        var_v0 = ((M2C_UNK) ((vsh::MessageDialog *) (var_v0))->vsh::MessageDialog::HideDelete());
        M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_103_P4)) = 0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 282
void func_00010184(struct Unk_func_00010184_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    func_00010224(arg0);
    arg0->unkC = arg3;
    arg0->unk10 = sceVshCommonGui_10906D79(arg1, arg2, arg3, arg4, arg5, arg6, arg7);
}

void func_00010224(struct Unk_func_00010184_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk10;
    if (temp_v0 != 0) {
        ((vsh::MessageDialog *) (temp_v0))->vsh::MessageDialog::HideDelete();
        arg0->unk10 = 0;
    }
}
#endif

#if FW_VERSION >= 102
void func_00010260(void *arg0) {
    M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_103_P4)) = 0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010B00);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010B84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_0000E924(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg4;
    M2C_FIELD(arg0, s8 *, 0x1C) = 1;
    func_0000E840((s32) arg0, arg1, arg2, arg3, (s32) &func_0000E950, arg5, arg6, arg7);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000D894);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DB9C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022560);


INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022578);

#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022548);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E950);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000226C4);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000226C8);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000226CC);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E9D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EA70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000ED90);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000DC30);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E0B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E180);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F504);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EF64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F588);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F6B8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000210C4);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021608);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_0002258C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021DCC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00022710);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010CAC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000210E4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00023164);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000210EC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000210FC);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021110);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021124);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021138);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_0002114C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021160);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021168);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021170);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_00021184);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_0002119C);

INCLUDE_RODATA("nonmatchings/savedata_plugin_00CE3C", D_000211BC);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E180);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010268);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E364);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EB50);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E6A0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000E6A0(s32 arg0, void **arg1, s32 arg2) {
    void *sp0;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;

    {
        paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) (0));
        temp_s0 = arg2 << 0x10;
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xAC)(arg1, (s32*) &tex, temp_s0 | 1);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) ("tex_broken_data"));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xAC)(arg1, (s32*) &tex, temp_s0);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) ("tex_broken_data_f"));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xAC)(arg1, (s32*) &tex, temp_s0 | 7);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) ("tex_broken_data_s"));
        M2C_FIELD(*arg1, M2C_UNK (**)(void **, s32 *, s32), 0xAC)(arg1, (s32*) &tex, temp_s0 | 0xE);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FA5C);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FC00);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FC10_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FE54);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000E8B8);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000EAD0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F778);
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
void func_00010664(s32 arg0, struct Unk_vt_func_00010664_arg1 **arg1, s32 arg2) {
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
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) ("tex_broken_data"));
        (*arg1)->unkAC((void **) arg1, (s32*) &tex, temp_s0);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) ("tex_broken_data_f"));
        (*arg1)->unkAC((void **) arg1, (s32*) &tex, temp_s0 | 7);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) ("tex_broken_data_s"));
        (*arg1)->unkAC((void **) arg1, (s32*) &tex, temp_s0 | 0xE);
    }
}
#endif

#if FW_VERSION == 282
void func_00010664(s32 arg0, struct Unk_vt_func_00010664_arg1 **arg1, s32 arg2) {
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
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) ("tex_broken_data"));
        (*arg1)->unkAC(arg1, (s32*) &tex, temp_s0);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) ("tex_broken_data_f"));
        (*arg1)->unkAC(arg1, (s32*) &tex, temp_s0 | 7);
    }
    {
        paf::SurfaceRCPtr<paf::Surface> tex = ((paf::View *) (arg0))->paf::View::GetTexture((const char *) ("tex_broken_data_s"));
        (*arg1)->unkAC(arg1, (s32*) &tex, temp_s0 | 0xE);
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010818);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000109CC);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010C10);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010C74);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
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

#if FW_VERSION >= 102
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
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

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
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
#endif

#if FW_VERSION >= 282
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
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011554);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011F64);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0001166C);
#endif

#if FW_VERSION >= 102
template <> void paf::SurfaceRCPtr<Rc_00011718>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011738);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011770);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
Class_000226D0::~Class_000226D0() {
    func_0000F480(this);
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_000226D0D2Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_000226D0D1Ev);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", _ZN14Class_000226D0D0Ev);

void func_00011834(s32 arg0) {
    sce_paf_private_memset(arg0 + 0xA20, 0, 0x10);
    func_0001186C(arg0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_00011834(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    sce_paf_private_memset(arg0 + 0xA20, 0, 0x10);
    func_0001186C(arg0);
}
#endif

#if FW_VERSION == 102
void func_00011834(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0xA44) = 0;
    sce_paf_private_memset(arg0 + 0xA30, 0, 0x10);
    func_0001186C(arg0);
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0001186C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00011844);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000118F4);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0001195C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 271
void func_0000F480(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA34);
    if (temp_v0 != 0) {
        func_0001646C(temp_v0);
        M2C_FIELD(arg0, s32 *, 0xA34) = 0;
    }
}
#endif

#if FW_VERSION == 102
void func_0000F480(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA44);
    if (temp_v0 != 0) {
        func_0001646C(temp_v0);
        M2C_FIELD(arg0, s32 *, 0xA44) = 0;
    }
}

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000FA3C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F4BC);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000104BC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0000F54C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_00010584);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000118BC);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_0001196C);

INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000119D4);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 201) || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/savedata_plugin_00CE3C", func_000119F0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 282
void func_0000F644(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA20);
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0xA20) = 0;
        M2C_FIELD(arg0, s32 *, 0xA24) = 0;
        M2C_FIELD(arg0, s32 *, 0xA28) = 0;
    }
}
#endif

#if FW_VERSION == 102
void func_0000F644(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xA30);
    if (temp_v0 != 0) {
        operator delete[]((void *) (temp_v0));
        M2C_FIELD(arg0, s32 *, 0xA30) = 0;
        M2C_FIELD(arg0, s32 *, 0xA34) = 0;
        M2C_FIELD(arg0, s32 *, 0xA38) = 0;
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

#if FW_VERSION >= 102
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
