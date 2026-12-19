/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1

#if FW_VERSION >= 350
void operator delete(void *) throw() __asm__("scePaf_6261C0A5");
#endif

#include "common.h"
#include "msvideo_plugin_decls.h"

s32 * func_0002674C_a(...) __asm__("func_0002674C");

s32 * func_00025CC4_a(...) __asm__("func_00025CC4");

template <> paf::SurfaceRCPtr<Rc_000202B8> &paf::SurfaceRCPtr<Rc_000202B8>::operator=(Rc_000202B8 *p);

/* the module's instance of the paf smart pointer for Rc_000202B8 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_000202B8>::AddRef();
template <> paf::SurfaceRCPtr<Rc_000202B8>::SurfaceRCPtr(Rc_000202B8 *p);

#if FW_VERSION >= 201 && FW_VERSION < 271
void func_00018700(s32 arg0) {
    func_000186F8(arg0 - 0x3C);
}
#endif

#if FW_VERSION < 201
void func_00018700(s32 arg0) {
    func_00013884(arg0 - PAF_BASE_SIZE);
}
#endif

#if FW_VERSION < 271
Class_000636E0_2::~Class_000636E0_2() {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020B1C);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001518C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000151CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00015A40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00015A80);
#endif

#if FW_VERSION == 100
s32 func_000138E0(s32 arg0, M2C_UNK **arg1) {
    s32 var_v1;

    var_v1 = 1;
    if ((arg0 == 0) && (M2C_VFIELD(&D_00049F40, s32, 0xC) >= 0)) {
        *arg1 = &D_00049F40;
        var_v1 = 0;
    }
    return var_v1;
}

s32 func_0001390C(void) {
    sce_paf_private_memset(&D_00049F40, 0, 0x1C);
    sce_paf_private_memset(&D_00049F80, 0, 0x4000);
    M2C_FIELD(&D_00049F40, M2C_UNK **, 0) = &D_00049F80;
    M2C_FIELD(&D_00049F40, s32 *, 4) = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct Ent13974 { s32 w0; s32 w4; s32 w8; s32 fd; s32 w10; s32 w14; };
struct Stat13974 { s32 mode; s32 attr; s64 size; u8 pad[0x48]; };
struct F13F04;
extern "C" s32 sceIoOpen(const char *, s32, s32);
extern "C" s32 sceIoGetstat(const char *, void *);
extern "C" s32 func_00013F04(F13F04 *);
extern "C" s32 func_00013974(const char *path, s32 *outIdx) {
    Ent13974 *e = 0;
    if (path == 0) return 1;
    Ent13974 *arr = (Ent13974 *)&D_00049F40;
    for (s32 i = 0; i < 1; i++) {
        if (arr[i].w4 == 0) {
            e = &arr[i];
            *outIdx = i;
            break;
        }
    }
    if (e == 0) return 1;
    e->fd = sceIoOpen(path, 1, 0);
    if (e->fd < 0) return 1;
    Stat13974 st;
    if (sceIoGetstat(path, &st) != 0) return 1;
    e->w10 = 0;
    e->w8 = 0;
    e->w14 = (s32)st.size;
    if (func_00013F04((F13F04 *)e) < 0) return 1;
    e->w4 = 1;
    e->w10 = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00013974);
#endif
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018754);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018794);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000187E8);
#endif

#if FW_VERSION == 100
extern "C" s32 sceIoClose(s32 fd);
extern "C" s32 func_00018954(s32 a0);

s32 func_00018954(s32 a0) {
    s32 *sp = 0;
    if (__builtin_expect(func_000138E0(a0, (s32)&sp) == 0, 0)) {
        if (sceIoClose(sp[3]) != 0) {
            return 1;
        }
        sp[1] = 0;
        sp[2] = 0;
        sp[3] = 0;
        sp[4] = 0;
        sp[5] = 0;
        sp[6] = 0;
        sce_paf_private_memset((void *)sp[0], 0, 0x4000);
        return 0;
    }
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018954);
#endif

#if FW_VERSION == 100
s32 func_000189C8(s32 a) {
    s32 x = 0;
    s32 r = -1;
    if (((s32 (*)(s32, s32 *))func_000138E0)(a, &x) == 0) {
        r = *(s32 *)(x + 0x10) + *(s32 *)(x + 8);
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000189C8);
#endif

#if FW_VERSION == 100
struct BufStream {
    u8 *buf;
    s32 pad4;
    u32 pos;
    s32 fd;
    u32 filePos;
    u32 fileSize;
    u32 end;
};

extern "C" s32 func_00013AF0(s32 id, s32 offset, s16 whence) {
    BufStream *st = 0;
    if (func_000138E0(id, (M2C_UNK **) &st) != 0) {
        return 1;
    }
    if (whence == 0) {
        if (offset > 0) {
            if ((u32) offset > st->fileSize) {
                offset = st->fileSize;
            }
        }
        if (offset < 0) {
            offset = 0;
        }
        if ((u32) offset < st->filePos || (u32) offset >= st->filePos + 0x4000) {
            u32 aligned = ((u32) offset >> 14) << 14;
            if (sceIoLseek(st->fd, (s64) aligned, 0) < 0) {
                return 1;
            }
            u32 oldFilePos = st->filePos;
            st->filePos = aligned;
            if (func_00013F04((F13F04 *) st) < 0) {
                st->filePos = oldFilePos;
                return 1;
            }
        }
        st->pos = offset - st->filePos;
        return 0;
    } else if (whence == 1) {
        u32 np = st->pos + offset;
        if (np < 0x4000) {
            st->pos = np;
            return 0;
        }
        return func_00013AF0(id, func_000189C8(id) + offset, 0);
    } else if (whence == 2) {
        if (offset > 0) {
            offset = 0;
        }
        if (offset < 0 && (u32) (-offset) > st->fileSize) {
            offset = -(s32) st->fileSize;
        }
        return func_00013AF0(id, st->fileSize + offset, 0);
    }
    return 1;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00013AF0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063200);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063508);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063588);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000636E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018A04);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00018B7C(s32 a0);

s32 func_00018B7C(s32 a0) {
    s32 *buf;
    s32 r;
    buf = 0;
    r = 0;
    if (func_000138E0(a0, (M2C_UNK **)&buf) == 0) {
        r = buf[0x14 / 4];
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018B7C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00018BB0(u8 *dst, u32 len, s32 id) {
    BufStream *st = 0;
    u32 total = 0;
    if (func_000138E0(id, (M2C_UNK **) &st) != 0) {
        return 0;
    }
    u32 origFilePos = st->filePos;
    u32 origPos = st->pos;
    while (len != 0) {
        u32 chunk;
        if (st->pos + len > st->end) {
            chunk = st->end - st->pos;
        } else {
            chunk = len;
        }
        sce_paf_private_memcpy(dst, st->buf + st->pos, chunk);
        total += chunk;
        len -= chunk;
        dst += chunk;
        st->pos += chunk;
        if (st->pos == 0x4000) {
            sceIoLseek(st->fd, 0x4000, 1);
            st->filePos += 0x4000;
            if (func_00013F04((F13F04 *) st) < 0) {
                st->filePos = origFilePos;
                st->pos = origPos;
                return -1;
            }
            st->pos = 0;
        } else if (st->pos == st->end) {
            return total;
        }
    }
    return total;
}
#elif FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018BB0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00018CC4(u32 *out, s32 b) {
    u8 buf[4];
    s32 r = func_00018BB0(buf, 4, b);
    if (r == 4) {
        *out = (buf[0] << 24) + (buf[1] << 16) + (buf[2] << 8) + buf[3];
        return 4;
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018CC4);
#endif

#if FW_VERSION < 201
void func_00013E70(s32 arg0) {
#if FW_VERSION == 100
    ((void (*)(void))func_00018CC4)();
#else
    func_00018CC4();
#endif
}
#endif

#if FW_VERSION == 201
void func_00018D38(void) {
    func_00018CC4();
}
#endif

#if FW_VERSION == 100
extern "C" s32 func_00018D54(u16 *out, s32 b) {
    u8 buf[2];
    s32 r = func_00018BB0(buf, 2, b);
    if (r == 2) {
        *out = (buf[0] << 8) + buf[1];
        return 2;
    }
    return r;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018D54);
#endif

#if FW_VERSION < 201
void func_00013EE8(s32 arg0) {
#if FW_VERSION == 100
    ((void (*)(void))func_00018D54)();
#else
    func_00018D54();
#endif
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000157E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00016098);
#endif

#if FW_VERSION == 100
struct F13F04 { void *buf; s32 p4; s32 p8; s32 fd; u32 w10; s32 p14; s32 w18; };

extern "C" s32 func_00013F04(F13F04 *f) {
    s32 r = sceIoRead(f->fd, f->buf, 0x4000);
    bool a = r != (s32)0x80020323; bool b = r >= 0; if (a & b) {
        f->w18 = r;
        sceIoLseek(f->fd, (u64)f->w10, 0);
    } else {
        r = -1;
    }
    return r;
}
#endif

#if FW_VERSION < 201
s32 func_00018ECC(void) {
    return 0;
}

s32 func_00013F90(void) {
    return 0;
}

s32 func_00013F98(void) {
    return 0;
}

s32 func_00013FA0(void) {
    return 0;
}

s32 func_00013FA8(void) {
    return 0;
}

#if FW_VERSION == 100
/* help bar labels: widget name and message id */
struct Pair_13FB0 {
    const char *widget;
    const char *msg;
};

/* a named wide-string local: the original reserves 0x20 bytes (frame layout) for what is used as a VWStr
   (destroyed through its D1, as a member); real class unknown, as VWStrLocal in osk/netconf */
struct VWStrLocal_13FB0 {
    VWStr str;
    s32 unk08[6];
};

extern "C" Pair_13FB0 D_00049620[7];

extern "C" void func_00013FB0(s32 a0) {
    u8 *o = (u8 *) a0;
    if (*(paf::PhWidget **) (o + 0x14) == 0 || *(s32 *) (o + 4) == 0) {
        return;
    }
    for (u32 i = 0; i < 7; i++) {
        paf::PhWidget *w = (paf::PhWidget *) (*(paf::PhWidget **) (o + 0x14))->FindChild(D_00049620[i].widget, 0);
        if (w != 0) {
            const u16 *msg = (const u16 *) scePaf_BB3CBD19(*(s32 *) (o + 4), (s32) D_00049620[i].msg, -1);
            VWStrLocal_13FB0 text;
            text.str.Assign(msg);
            w->vfuncB0(&text.str, 0);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00013FB0);
#endif
#endif

#if FW_VERSION == 201
void func_00018DB0(void) {
    func_00018D54();
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018DCC);

s32 func_00018ECC(void) {
    return 0;
}

s32 func_00018ED4(void) {
    return 0;
}

s32 func_00018EDC(void) {
    return 0;
}

s32 func_00018EE4(void) {
    return 0;
}

s32 func_00018EEC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018EF4);
#endif

#if FW_VERSION < 250
s32 func_00019014(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0007E540;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x24)));
        func_000190BC((s32 *) temp_v0, arg0);
        D_0007E540 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
void func_000140E8_h(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_000638C0, 0x1, 0x3);
    a[0] = (s32)&D_00063900;
    *(s32 *)((u8 *)a + 0x20) = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000140E8_h);
#endif

#if FW_VERSION == 100
void func_000190BC(s32 *a, s32 b) {
    ((void (*)(s32, s32, s32, s32, s32))_ZN14Class_00062640C2Eiiii)((s32)a, b, (s32)&D_000638C0, 1, 3);
    a[0] = (s32)&D_00063900;
    *(s32 *)((u8 *)a + 0x20) = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000190BC);
#endif

#if FW_VERSION < 201
void func_00019100(struct Unk_func_00019100_0 *arg0) {
    arg0->unk20 = func_000028A8(arg0->unk4);
    func_00013FB0((s32) arg0);
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00047504);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00047514);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00047548);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00047808);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063588);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000636E0);
#endif

#if FW_VERSION == 201
void func_00019100(struct Unk_func_00019100_0 *arg0) {
    arg0->unk20 = func_000028A8(arg0->unk4);
    func_00018EF4(arg0);
}
#endif

#if FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0006377C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063788);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000637A8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000637B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000637D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000637E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063800);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063810);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0006382C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0006383C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063858);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063868);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0006388C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0006389C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000638C0);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00047B88);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
struct Self19134 {
    s32 f00;
    paf::View *view;
    u8 pad08[0x18];
    s32 f20;
};

struct Global663F8 {
    u8 pad0[0x24];
    paf::PhWidget *w24;
};

extern "C" {
extern const char D_00047B88[];
extern const char D_000637B8[];
void sceVshCommonGui_D4353F96(void *, s32, s32);
void _ZN12Str_00006A14D1Ev(void *);
}

extern "C" void func_00019134(Self19134 *self) {
    func_000002A4();
    if (self->f20 != 0) {
        func_00003238(self->f20);
    }
    func_00000AD0();
    Global663F8 *g = (Global663F8 *) D_000663F8;
    if (g != 0 && g->w24 != 0) {
        g->w24->HideFade(0.0f, true, 0);
    }
    if (D_0007E598 == 0) {
        goto after_7e598;
    }
    func_0001CE70((s32) D_0007E598);
after_7e598:
    paf::View *v = (paf::View *) paf::View::Find(D_00047B88);
    if (v != 0) {
        void **iface = (void **) v->GetInterface(1);
        if (iface != 0) {
            ((void (*)(s32, float)) iface[0x2C / 4])(1, 0.0f);
        }
    }
    if (self->view != 0) {
        paf::SurfaceRCPtr<paf::Surface> tex = self->view->GetTexture("tex_help_bar_icon");
        s32 w = scePaf_BB3CBD19((s32) self->view, (s32) D_000637B8, -1);
        sceVshCommonGui_D4353F96(&tex, w, 0);
    }
    {
        RetByValue tmp = vsh::SetButtonNavigationString_Back((const wchar_t *) vsh::GetString_Back((Locale) -1));
        _ZN12Str_00006A14D1Ev(&tmp);
    }
    vsh::ShowButtonNavigation_Back(true);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019134);
#endif

#if FW_VERSION == 100
namespace vsh { void Infobar_Close(); }
extern "C" s32 D_0007E598;
extern "C" const char D_00047B88[];
extern "C" void func_000004F8(void);

extern "C" s32 func_00019258(void) {
    vsh::ShowButtonNavigation_Back(false);
    vsh::Infobar_Close();
    if (__builtin_expect(D_000663F8 != 0, 1)) {
        paf::PhWidget *w = *(paf::PhWidget **) ((u8 *) D_000663F8 + 0x24);
        if (__builtin_expect(w != 0, 0)) {
            w->ShowFade(0.0f, true, 0);
        }
    }
    if (__builtin_expect(D_0007E598 != 0, 1)) {
        func_0001CDA0(D_0007E598, -1);
    }
    paf::View *v = paf::View::Find(D_00047B88);
    if (v != 0) {
        void **iface = (void **) v->GetInterface(1);
        if (iface != 0) {
            ((void (*)(s32, float)) iface[0x2C / 4])(0, 0.0f);
        }
    }
    func_000004F8();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019258);
#endif

Class_00063900::~Class_00063900() {
    D_0007E540 = 0;
}

#if FW_VERSION == 100
extern char D_00063930[];
extern char D_00063B68[];

struct Obj19444 {
    void *vt0;
    u8 pad4[0x1C];
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    u8 unk70;
    u8 pad71[7];
    u8 unk78;
    u8 pad79[3];
    s32 unk7C;
};

extern "C" void func_00019398(s32 a0_, s32 a1, s32 a2) {
    Obj19444 *a0 = (Obj19444 *)a0_;
    _ZN14Class_00062640C2Eiiii(a0_, a1, (s32)D_00063930, 1, 3);
    a0->vt0 = D_00063B68;
    a0->unk20 = a2;
    a0->unk24 = 0;
    a0->unk28 = 0;
    a0->unk2C = 0;
    a0->unk30 = 0;
    a0->unk34 = 0;
    a0->unk38 = 0;
    a0->unk3C = 0;
    a0->unk40 = 0;
    a0->unk44 = 0;
    a0->unk48 = 0;
    a0->unk4C = 0;
    a0->unk50 = 0;
    a0->unk54 = 0;
    a0->unk58 = 0;
    a0->unk5C = 0;
    a0->unk60 = 0;
    a0->unk64 = 0;
    a0->unk68 = 0;
    a0->unk6C = 0;
    a0->unk70 = 0;
    a0->unk78 = 0;
    a0->unk7C = 0;
}

void func_00019444(s32 a0_, s32 a1, s32 a2) {
    Obj19444 *a0 = (Obj19444 *)a0_;
    _ZN14Class_00062640C2Eiiii(a0_, a1, (s32)D_00063930, 1, 3);
    a0->vt0 = D_00063B68;
    a0->unk20 = a2;
    a0->unk24 = 0;
    a0->unk28 = 0;
    a0->unk2C = 0;
    a0->unk30 = 0;
    a0->unk34 = 0;
    a0->unk38 = 0;
    a0->unk3C = 0;
    a0->unk40 = 0;
    a0->unk44 = 0;
    a0->unk48 = 0;
    a0->unk4C = 0;
    a0->unk50 = 0;
    a0->unk54 = 0;
    a0->unk58 = 0;
    a0->unk5C = 0;
    a0->unk60 = 0;
    a0->unk64 = 0;
    a0->unk68 = 0;
    a0->unk6C = 0;
    a0->unk70 = 0;
    a0->unk78 = 0;
    a0->unk7C = 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019398);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019444);
#endif

Class_00062138_2::~Class_00062138_2() {
    D_0007E584 = 0;
}
#endif

#if FW_VERSION < 201
s32 func_00014608(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0007E584;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x80)));
        func_00019444(temp_v0, arg0, arg1);
        D_0007E584 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 201
s32 func_00019588(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0007E584;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x80)));
        func_00019444(temp_v0, arg0, arg1);
        D_0007E584 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00047BAC);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063900);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063930);

#if FW_VERSION == 100
struct Self195FC {
    u8 pad0[0x14];
    paf::PhWidget *f14;
    u8 pad18[0x8];
    s32 f20;
    paf::PhWidget *f24;
    paf::PhWidget *f28;
    paf::PhWidget *f2C;
    paf::PhWidget *f30;
    paf::PhWidget *f34;
    paf::PhWidget *f38;
    paf::PhWidget *f3C;
    paf::PhWidget *f40;
    paf::PhWidget *f44;
    paf::PhWidget *f48;
    paf::PhWidget *f4C;
    paf::PhWidget *f50;
    paf::PhWidget *f54;
    paf::PhWidget *f58;
    paf::PhWidget *f5C;
    paf::PhWidget *f60;
    paf::PhWidget *f64;
    paf::PhWidget *f68;
    paf::PhWidget *f6C;
    u8 f70;
    u8 pad71[3];
    s32 f74;
    s32 f78;
    s32 f7C;
};

struct WgtCam195FC {
    u8 pad0[0x1FE];
    u8 f1FE;
    u8 f1FF;
};

extern "C" {
extern const char D_00063988[];
extern const char D_000639A4[];
extern const char D_000639B8[];
extern const char D_000639CC[];
extern const char D_000639E0[];
extern const char D_000639F4[];
extern const char D_00063A08[];
extern const char D_00063A20[];
extern const char D_00063A3C[];
extern const char D_00063A5C[];
extern const char D_00063A7C[];
extern const char D_00063A9C[];
extern const char D_00063AB8[];
extern const char D_00063AD4[];
extern const u16 D_00063AE8[];
extern const u16 D_00063AEC[];
extern const char D_00063AF0[];
extern const char D_00063B08[];

void func_0001B0D4(paf::PhWidget *, paf::PhEvent *, void *);
void func_0001B1F4(s32, s32);
void func_0001A698(void *, void *, u8 *);
void func_0001B3AC(void);
void func_00019E54(void *);
s32 _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(paf::PhHandler *, s32, void (*)(paf::PhWidget *, paf::PhEvent *, void *), void *);
void _ZN3paf8PhWidget13UpdateCamerasEv(paf::PhWidget *);
void _ZN3paf10PhProgress11SetMaxValueEf(paf::PhWidget *, float);
void _ZN3paf10PhProgress8SetValueEf(paf::PhWidget *, float);
const char *_ZN3paf9PhNumSpin10WidgetTypeEv(void);
const char *_ZN3paf6PhText10WidgetTypeEv(void);
const char *_ZN3paf10PhProgress10WidgetTypeEv(void);
}

#define CAST_TYPE_195FC(fn, expr) \
    ((expr) != 0 && ((paf::PhWidget *)(expr))->vIsInherit(fn()) ? (paf::PhWidget *)(expr) : (paf::PhWidget *)0)

extern "C" void func_000195FC(Self195FC *self) {
    if (self->f20 == 0) {
        return;
    }
    _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->f14, 0x10001, func_0001B0D4, self);
    _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->f14, 0x10002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0001B1F4, self);
    self->f28 = self->f14->FindChild("msvideo_jump_total_time", 0);
    self->f24 = self->f14->FindChild("msvideo_time_jump", 0);
    self->f2C = self->f14->FindChild("msvideo_time_jump_plane", 0);
    self->f30 = self->f14->FindChild(D_00063988, 0);

    self->f34 = CAST_TYPE_195FC(_ZN3paf9PhNumSpin10WidgetTypeEv, self->f14->FindChild(D_000639A4, 0));
    if (self->f34 != NULL) {
        _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->f34, 0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0001A698, self);
    }
    self->f38 = CAST_TYPE_195FC(_ZN3paf9PhNumSpin10WidgetTypeEv, self->f14->FindChild(D_000639B8, 0));
    if (self->f38 != NULL) {
        _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->f38, 0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0001A698, self);
    }
    self->f3C = CAST_TYPE_195FC(_ZN3paf9PhNumSpin10WidgetTypeEv, self->f14->FindChild(D_000639CC, 0));
    if (self->f3C != NULL) {
        _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_(self->f3C, 0x80004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0001A698, self);
    }

    self->f40 = self->f14->FindChild(D_000639E0, 0);
    if (self->f40 != NULL) {
        VWStrLocal_13FB0 s;
        s.str.Assign(D_00063AE8);
        self->f40->vfuncB0(&s.str, 0);
    }
    self->f44 = self->f14->FindChild(D_000639F4, 0);
    if (self->f44 != NULL) {
        VWStrLocal_13FB0 s;
        s.str.Assign(D_00063AE8);
        self->f44->vfuncB0(&s.str, 0);
    }

    self->f60 = self->f14->FindChild(D_00063A08, 0);
    self->f64 = CAST_TYPE_195FC(_ZN3paf6PhText10WidgetTypeEv, self->f14->FindChild(D_00063A20, 0));
    float maxVal = (float)(u32)func_00003F78((void *)self->f20);
    self->f48 = CAST_TYPE_195FC(_ZN3paf9PhNumSpin10WidgetTypeEv, self->f14->FindChild(D_00063A3C, 0));
    self->f4C = CAST_TYPE_195FC(_ZN3paf9PhNumSpin10WidgetTypeEv, self->f14->FindChild(D_00063A5C, 0));
    self->f50 = CAST_TYPE_195FC(_ZN3paf9PhNumSpin10WidgetTypeEv, self->f14->FindChild(D_00063A7C, 0));

    self->f54 = self->f14->FindChild(D_00063A9C, 0);
    self->f58 = self->f14->FindChild(D_00063AB8, 0);
    self->f5C = self->f14->FindChild(D_00063AD4, 0);
    if (self->f54 != NULL) {
        VWStrLocal_13FB0 s;
        s.str.Assign(D_00063AE8);
        self->f54->vfuncB0(&s.str, 0);
    }
    if (self->f58 != NULL) {
        VWStrLocal_13FB0 s;
        s.str.Assign(D_00063AE8);
        self->f58->vfuncB0(&s.str, 0);
    }
    if (self->f5C != NULL) {
        VWStrLocal_13FB0 s;
        s.str.Assign(D_00063AEC);
        self->f5C->vfuncB0(&s.str, 0);
    }

    self->f68 = CAST_TYPE_195FC(_ZN3paf10PhProgress10WidgetTypeEv, self->f14->FindChild(D_00063AF0, 0));
    if (self->f68 != NULL) {
        float curVal = (float)(u32)func_00004D58(self->f20);
        _ZN3paf10PhProgress11SetMaxValueEf(self->f68, maxVal);
        if (maxVal < curVal) {
            curVal = maxVal;
        }
        _ZN3paf10PhProgress8SetValueEf(self->f68, curVal);
    }

    self->f6C = self->f14->FindChild(D_00063B08, 0);
    if (self->f6C != NULL) {
        WgtCam195FC *cam = (WgtCam195FC *)self->f6C;
        cam->f1FE = 0;
        cam->f1FF = 0;
        _ZN3paf8PhWidget13UpdateCamerasEv((paf::PhWidget *)cam);
    }

    func_0000015C((s32)func_0001B3AC, (s32)self);
    func_00019E54(self);
    self->f74 = -1;
    self->f70 = 0;
    self->f7C = ((s32 (*)(void))func_00019E2C)();
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000195FC);
#endif

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063988);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000639A4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000639B8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000639CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000639E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000639F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063A08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063A20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063A3C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063A5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063A7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063A9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063AB8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063AD4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063AE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063AEC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063AF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063B08);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004B348);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00047DE0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063B28);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
struct Ui19E54 {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x8];
    void *player;
    u8 pad24[0x10];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x14];
    paf::PhProgress *progress;
    paf::PhWidget *cursor;
};

extern "C" void func_0001A8D4(s32 *, u32, s32, s32, s32);

extern "C" void func_00019E54(void *self_) {
    Ui19E54 *self = (Ui19E54 *) self_;
    if (self->player == 0 || self->unk14 == 0) {
        return;
    }
    float total = (float) (u32) func_00003F78(self->player);
    if (self->unk34 != 0 || self->unk38 != 0 || self->unk3C != 0) {
        func_0001A888(self, func_00004D58((s32) self->player));
        func_0001A8D4((s32 *) self, (u32) (total / 90000.0f), self->unk48, self->unk4C, self->unk50);
    }
    if (self->progress != 0) {
        float cur = (float) (u32) func_00004D58((s32) self->player);
        self->progress->SetValue(0.0f);
        self->progress->SetMaxValue(total);
        if (cur > total) {
            cur = total;
        }
        self->progress->SetValue(cur);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019E54);
#endif

#if FW_VERSION == 100
struct W19FCC {
    u8 p0[0x1FE];
    u8 f1FE;
    u8 f1FF;
};
struct S19FCC {
    u8 p0[0x24];
    paf::PhWidget *f24;
    paf::PhWidget *f28;
    paf::PhWidget *f2C;
    u8 p30[0x3C];
    paf::PhWidget *f6C;
};
static inline void show_w19fcc(paf::PhWidget *w) {
    ((W19FCC *)w)->f1FE = 1;
    ((W19FCC *)w)->f1FF = 1;
    w->UpdateCameras();
}
static inline void hide_w19fcc(paf::PhWidget *w) {
    ((W19FCC *)w)->f1FE = 0;
    ((W19FCC *)w)->f1FF = 0;
    w->UpdateCameras();
}
extern "C" void func_00019FCC(void *self_v) {
    S19FCC *self = (S19FCC *)self_v;
    if (self->f24 != 0) show_w19fcc(self->f24);
    if (self->f28 != 0) show_w19fcc(self->f28);
    if (self->f2C != 0) show_w19fcc(self->f2C);
    if (self->f6C != 0) hide_w19fcc(self->f6C);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019FCC);
#endif
#endif

#if FW_VERSION == 100
extern "C" void func_0001A0DC(void *, float *, float *);
extern "C" void func_0001A078(char *p);

extern "C" void func_0001A078(char *p) {
    float a[4], b[4];
    a[0] = 0.1f;
    a[1] = 0.3f;
    a[2] = 0.9f;
    a[3] = 1.0f;
    b[0] = 1.0f;
    b[1] = 1.0f;
    b[2] = 1.0f;
    b[3] = 1.0f;
    p[0x70] = 0;
    func_0001A0DC(p, a, b);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A078);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
struct Obj1A0DC {
    u8 pad0[0x34];
    paf::PhWidget *w[11];
};
static inline void set_text_color_1a0dc(paf::PhWidget *w, const vec4 &c) {
    if (__builtin_expect(w != 0, 1)) {
        w->vfunc84(10, 37, c);
        w->vfunc84(10, 38, c);
    }
}
extern "C" void func_0001A0DC(void *p, float *a, float *b) {
    Obj1A0DC *s = (Obj1A0DC *) p;
    const vec4 &ca = *(const vec4 *) a;
    const vec4 &cb = *(const vec4 *) b;
    set_text_color_1a0dc(s->w[0], ca);
    set_text_color_1a0dc(s->w[1], ca);
    set_text_color_1a0dc(s->w[2], ca);
    if (s->w[3] != 0) s->w[3]->SetColor(ca);
    if (s->w[4] != 0) s->w[4]->SetColor(ca);
    set_text_color_1a0dc(s->w[5], cb);
    set_text_color_1a0dc(s->w[6], cb);
    set_text_color_1a0dc(s->w[7], cb);
    if (s->w[8] != 0) s->w[8]->SetColor(cb);
    if (s->w[9] != 0) s->w[9]->SetColor(cb);
    if (s->w[10] != 0) s->w[10]->SetColor(cb);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A0DC);
#endif

#if FW_VERSION == 100
struct V1A3A0 {
    void *f0[2];
    void (*v8)(void *);
    void *fC[3];
    void (*v18)(void *);
    void *f1C;
    void (*v20)(void *);
    void *f24;
    void (*v28)(void *);
};
struct S1A3A0 {
    V1A3A0 *vt;
    u8 p4[0xC];
    bool f10;
    u8 p11[7];
    u8 f18;
    u8 p19[0x5F];
    bool f78;
};
extern "C" s32 func_0000EF10(void *);
extern "C" void func_0000F0A4(void *, s32);
extern "C" void func_0001A3A0(s32 self_i) {
    S1A3A0 *self = (S1A3A0 *)self_i;
    self->f78 = false;
    func_0000F0A4(self, 0);
    if (!self->f10) {
        self->vt->v8(self);
        self->f10 = true;
        self->vt->v20(self);
    }
    if (self->f18 != 0) {
        if (func_0000EF10(self) == 0) {
            self->vt->v28(self);
            self->vt->v18(self);
        }
    }
    func_0001A078((char *)self);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A3A0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_0000EF10(void *);
extern "C" void func_0000F0A4(void *, s32);
struct V1A454 {
    void *f0[2];
    void (*v8)(void *);
    void *fC[3];
    void (*v18)(void *);
    void *f1C;
    void (*v20)(void *);
    void *f24;
    void (*v28)(void *);
};
struct S1A454 {
    V1A454 *vt;
    u8 p4[0xC];
    bool f10;
    u8 p11[7];
    u8 f18;
    u8 p19[0x5F];
    bool f78;
};
extern "C" void func_0001A454(s32 self_i) {
    S1A454 *self = (S1A454 *)self_i;
    self->f78 = self->f10;
    func_0000F0A4(self, 1);
    if (!self->f10) {
        self->vt->v8(self);
        self->f10 = true;
        self->vt->v20(self);
    }
    if (self->f18 != 0) {
        if (func_0000EF10(self) == 0) {
            self->vt->v28(self);
            self->vt->v18(self);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A454);
#endif

void func_0001A504(struct Unk_func_0001A504_0 *arg0) {
    if (arg0->unk20 != 0) {
        if ((arg0->unk34 != 0) || (arg0->unk38 != 0) || (arg0->unk3C != 0)) {
            func_0001A888(arg0, func_00004D58(arg0->unk20));
        }
    }
}

#if FW_VERSION == 100
struct VObj34_1A564 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3C();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4C();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5C();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6C();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7C();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8C();
    virtual void v90(); virtual void v94(); virtual void v98(); virtual void v9C();
    virtual void vA0(); virtual void vA4(); virtual void vA8(); virtual void vAC();
    virtual void vB0(); virtual void vB4();
    virtual s32 vB8(s32, s32);
};

struct Obj1A564 {
    u8 pad0[0x34];
    VObj34_1A564 *w34;
    u8 pad38[0x34];
    paf::PhWidget *w6C;
    u8 f70;
};

extern "C" void func_0001A698(void *, void *, u8 *);

static inline void SetWidgetFlags_1A564(paf::PhWidget *w, u8 v) {
    ((u8 *)w)[0x1FE] = v;
    ((u8 *)w)[0x1FF] = v;
    w->UpdateCameras();
}

extern "C" void func_0001A564(Obj1A564 *self) {
    func_0001A0DC((void *)self, (f32 *)&D_0004DF90, (f32 *)&D_0004DF90);
    self->f70 = 1;
    if (self->w6C != 0) {
        SetWidgetFlags_1A564(self->w6C, 1);
    }
    if (self->w34 != 0) {
        self->w34->vB8(0, 0);
        paf::PhEvent ev;
        func_0001A698((void *)self->w34, (void *)&ev, (u8 *)self);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A564);
#endif

#if FW_VERSION == 100
extern "C" void func_00019FCC(void *);
extern "C" void func_0001B3AC(void);
struct Obj1A60C {
    u8 pad0[0x24];
    s32 unk24, unk28, unk2C, unk30, unk34, unk38, unk3C, unk40, unk44;
    u8 pad48[0x18];
    s32 unk60, unk64, unk68, unk6C;
    u8 pad70[8];
    u8 unk78;
    u8 pad79[3];
    s32 unk7C;
};
extern "C" s32 func_0001A60C(Obj1A60C *arg0) {
    if (arg0->unk78 != 0) {
        func_00019FCC(arg0);
        func_0001A3A0((s32)arg0);
        return 0;
    }
    func_0000019C((s32)func_0001B3AC, (s32)arg0);
    arg0->unk24 = 0; arg0->unk28 = 0; arg0->unk2C = 0;
    arg0->unk30 = 0; arg0->unk34 = 0; arg0->unk38 = 0;
    arg0->unk3C = 0; arg0->unk40 = 0; arg0->unk44 = 0;
    arg0->unk60 = 0; arg0->unk64 = 0; arg0->unk68 = 0; arg0->unk6C = 0;
    arg0->unk7C = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A60C);
#endif

#if FW_VERSION == 100
extern "C" void func_0001A72C(void *, u32);

extern "C" void func_0001A698(void *a0, void *a1, u8 *obj) {
    if (obj == 0 || obj[0x70] == 0) {
        return;
    }
    u32 sec = 0;
    u8 *h = *(u8 **)(obj + 0x34);
    if (h != 0) {
        u8 *m = *(u8 **)(obj + 0x38);
        if (m != 0) {
            u8 *s = *(u8 **)(obj + 0x3C);
            if (s != 0) {
                sec = *(u32 *)(s + 0x344) + (*(u32 *)(m + 0x344) + *(u32 *)(h + 0x344) * 60) * 60;
                if (sec > 0xBA69) {
                    sec = 0xBA69;
                }
                sec *= 90000;
            }
        }
    }
    func_0001A72C(obj, sec);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A698);
#endif

#if FW_VERSION == 100
struct Prog1A72C {
    u8 pad[0x320];
    vec4 size;
    const vec4 &GetSize() const { return size; }
};

extern "C" void func_0001A72C(void *self_, u32 pos) {
    Ui19E54 *self = (Ui19E54 *) self_;
    if (self->player == 0) {
        return;
    }
    float total = (float) (u32) func_00003F78(self->player);
    float cur = (float) pos;
    if (total > 0.0f) {
        float ratio = cur / total;
        if (ratio > 1.0f) {
            ratio = 1.0f;
        }
        if (self->progress != 0 && self->cursor != 0) {
            vec4 p = self->cursor->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
            vec4 sz = ((Prog1A72C *) self->progress)->GetSize();
            p.x = sz.x * ratio;
            paf::PhWidget *c = self->cursor;
            c->SetPos_ontimer(p, 0);
            c->KillTimerCB(0x1000001);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A72C);
#endif
#endif

#if FW_VERSION == 100
extern "C" void func_0001A8D4(s32 *, u32, s32, s32, s32);
extern "C" void func_0001A888_v100(s32 *a0, u32 a1) __asm__("func_0001A888");

void func_0001A888_v100(s32 *a0, u32 a1) {
    u32 v = a1 / 90000;
    if ((s32)v != a0[0x74 / 4]) {
        a0[0x74 / 4] = v;
        func_0001A8D4(a0, v, a0[0x34 / 4], a0[0x38 / 4], a0[0x3C / 4]);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A888);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A8D4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A998);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001AB14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001AC04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001ACD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001AE34);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00015F8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00016020);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B0D4);

extern "C" s32 func_0001FB04(s32 a, s32 b);
extern "C" void q_sei(s32 t, s32 a, float f, s32 b) __asm__("_ZN3paf12PhDispatcher14SetEventIgnoreEifb");

extern "C" void func_0001B1F4(s32 x, s32 a1) {
    s32 t;
    if (D_0007E584 != 0 && (t = M2C_FIELD(D_0007E584, s32 *, 0x7C)) != 0) {
        if (func_0001FB04(t, a1) != 0) {
            if (!(M2C_FIELD(M2C_FIELD(D_0007E584, s32 *, 0x7C), s32 *, 4) & 5)) {
                s32 e = M2C_FIELD(D_0007E584, s32 *, 0x24);
                if (e != 0) q_sei(e, 0, 0.0f, 1);
            }
        }
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B278);

void func_0001B35C(void *arg0, s32 arg1, void *arg2) {
    void *temp_a0;

    if (!(((u32) M2C_FIELD(arg2, u32 *, 8) >> 8) & 0x80)) {
        temp_a0 = M2C_FIELD(arg0, void **, 0x7C);
        if ((temp_a0 == NULL) || !(M2C_FIELD(temp_a0, s32 *, 4) & 5)) {
            func_000004F8();
            func_00001200();
        }
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B3AC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000163EC);

void func_0001644C(void) {
    func_000163EC(1, 0xFFFF);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B3D8);

void func_0001B484(void) {
    func_0001B3D8(1, 0xFFFF);
}

void func_0001B4A4(void) {
    func_0001B3D8(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_0001B4C4(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0007E590;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x30)));
        func_0001B578((s32 *) temp_v0, arg0);
        D_0007E590 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000164D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B578);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063B68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063B98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B5C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B674);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B730);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B830);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000168B0);

s32 func_0001BA0C(struct Unk_func_0001BA0C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 != 0) {
        ((vsh::MessageDialog *) (temp_v0))->vsh::MessageDialog::HideDelete();
        arg0->unk2C = 0;
    }
    arg0->unk20 = 0;
    return 1;
}

void func_0001BA50(void) {
    if (D_0007E590 != NULL) {
        D_0007E590->unk2C = 0;
    }
}

Class_00063BC8::~Class_00063BC8() {
    D_0007E590 = NULL;
}

s32 func_0001BAD4(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0007E594;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x34)));
        func_0001BB90((s32 *) temp_v0, arg0);
        D_0007E594 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00016AE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001BB90);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063BC8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063BF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001BBE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001BC68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001BCA0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00016E14(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {

    } else {
        func_0001BF00((s32) arg0);
    }
}
#endif

#if FW_VERSION == 201
void func_0001BED0(struct Unk_func_0001BED0_0 *arg0) {
    if (arg0->unk10 == 0) {

    } else {
        func_0001BF00((s32) arg0);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001BF00);

s32 func_0001BFF8(void) {
    vsh::ShowButtonNavigation_Enter((bool) 0);
    vsh::ShowButtonNavigation_Back((bool) 0);
    return 1;
}

Class_00063C38::~Class_00063C38() {
    D_0007E594 = 0;
}

s32 func_0001C08C(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v0;

    var_v0 = D_0007E598;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x110)));
        func_0001C1FC((s32 *) temp_v0, arg0, arg1);
        D_0007E598 = temp_v0;
        var_v0 = temp_v0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00017044);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001C1FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00063EB0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00063EB0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00063EB0D0Ev);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063C38);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063C68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001C5D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001C8A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001CBB4);

void func_0001CC60(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 2) {

    } else if (D_0007E598 != 0) {
        func_0001CBB4(D_0007E598);
    }
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063CE8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063CF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063CF8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063D00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063D0C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063D18);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063D24);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063D30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063D3C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063D50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063D58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063D60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063D68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063D9C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063DB4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063DC8);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004A9B0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004B5E8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004B818);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063DD4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063E08);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063E28);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063E44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063E60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063E7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063E80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063E84);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063E88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001CCA0);

s32 func_0001CD74(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x70) = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    M2C_FIELD(arg0, s32 *, 0x78) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    return 1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001CDA0);

void func_0001CE70(s32 arg0) {
    func_0001D38C();
    func_0001D8E4(arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001CE9C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018054);
#endif

#if FW_VERSION == 201
void func_0001D144(struct Unk_func_0001D144_0 *arg0, s32 arg1) {
    if (func_0001D1BC() != 0) {
        arg0->unkF0 = arg1;
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
void func_0001D17C(s32 arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 2) {

    } else if (D_0007E598 != 0) {
        func_0001CE70(D_0007E598);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001D1BC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001828C(void) {

}

void func_00018294(s32 arg0) {

}
#endif

#if FW_VERSION == 201
void func_0001D384(void) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001D38C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000182E4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001D3D4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001D61C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A074);

void func_0001D894(void *arg0, void *arg1) {
    if (M2C_FIELD(arg1, s32 *, 0x1C) != 2) {

    } else {
        if (M2C_FIELD(arg0, u8 *, 0x1FE) != 0) {
            M2C_FIELD(arg0, s8 *, 0x1FF) = 0;
            M2C_FIELD(arg0, u8 *, 0x1FE) = 0U;
        } else {
            M2C_FIELD(arg0, u8 *, 0x1FE) = 1U;
            M2C_FIELD(arg0, s8 *, 0x1FF) = 1;
        }
        ((paf::PhWidget *) (arg0))->paf::PhWidget::UpdateCameras();
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001D894);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001D8E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001AAA4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000187F8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001D9C0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00063F38D2Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001DA40);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00063F38D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00063F38D0Ev);

void func_000189E4(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 == 0) {

    } else {
        func_0000B178(temp_v0);
    }
}

void func_00018A14(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018A1C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018AAC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B058);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018D88);
#endif

#if FW_VERSION == 201
void func_0001DBD4(struct Unk_func_0001DBD4_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 == 0) {

    } else {
        func_0000D504(temp_v0);
    }
}

void func_0001DC04(struct Unk_func_0001DC04_0 *arg0, s32 arg1) {
    arg0->unk8 = arg1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001DC0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001DCA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E0E8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E1E4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00018EF0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E28C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E474);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019250);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000192F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019370);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B700);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B764);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00019404(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

Arr_00019414::~Arr_00019414() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}

void Arr_00019454::Clear() {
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

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000194A8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000195C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001965C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019744);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019844);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000198D0);

s32 func_00019914(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = D_0004E4D8;
    }
    return ~D_0004E4D8 != 0;
}

s32 func_00019934(s32 a) {
    s32 x;
    s32 r = -1;
    if (((s32 (*)(s32, s32, s32 *))func_0002C18C)(a, 0x4D534E56, &x) == 0) {
        r = (x ^ 1) != 0;
    }
    return r;
}

int func_00019970(int a) {
    s32 x;
    int r = -1;
    if (((int (*)(int, s32 *))func_0002CACC)(a, &x) == 0) {
        r = x != 0;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000199A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019AAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019B70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019C30);

Class_000481D0::Class_000481D0(s32 arg1, s32 arg2) : unk4(0), unk8(arg1), unkC(arg2) {
}

Class_000481D0::~Class_000481D0() {
    D_0004E4DC = 0;
}

void *func_00019DB8(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = D_0004E4DC;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x10)));
        new ((void *) (temp_v0)) Class_000481D0((int) (arg0), (int) (arg1));
        D_0004E4DC = (s32) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}

s32 func_00019E2C(s32 arg0) {
    return D_0004E4DC;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00019E38);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E688);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E73C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E7B4);

void func_0001E844(void *arg0, s32 arg1) {
    s32 temp_v0;
    struct Unk_func_0001E844_temp_a1 *temp_a1;

    if ((arg1 >= 0) && (arg1 < M2C_FIELD(arg0, s32 *, 0x10))) {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0xC) + (arg1 * 0x10);
        temp_v0 = M2C_FIELD(((temp_a1->unk8 * 4) + arg0), s32 *, 0x1C);
        if (temp_v0 == 0) {
            M2C_FIELD(arg0, s32 *, 0x24) = arg1;
        } else {
            func_0005AAA4(temp_v0, temp_a1->unkC);
            M2C_FIELD(arg0, s32 *, 0x24) = arg1;
        }
    }
}

s32 func_0001E8B8(struct Unk_func_0001E8B8_0 *arg0) {
    return arg0->unk24;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E8C0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063EB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063EE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063EF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063EF4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E984);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001EA04);

void func_0001EA58(struct Unk_func_0001EA58_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001EA68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001EAA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001EAFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001EC04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001EC98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001ED74);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001EE98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001EF24);

s32 func_0001EF68(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = D_0007EAA8;
    }
    return ~D_0007EAA8 != 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001EF88);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001EFB8);

s32 func_0001EFE8(s32 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = 1;
        *arg0 = D_0007EABC;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F008);

s32 func_0001F080(void **arg0) {
    void *sp0;
    s32 var_v1;

    var_v1 = -1;
    if (func_00039C34(arg0, (s32*) &sp0) == 0) {
        var_v1 = sp0 != 0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F0B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F3E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F520);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F5E0);

Class_00063F60::Class_00063F60(s32 arg1, s32 arg2) : unk4(0), unk8(arg1), unkC(arg2) {
}

Class_00063F60::~Class_00063F60() {
    D_0007EAC0 = 0;
}

void *func_0001F8F0(s32 arg0, s32 arg1) {
    s32 var_v0;
    void *temp_v0;

    var_v0 = D_0007EAC0;
    if (var_v0 == 0) {
        temp_v0 = ((s32) operator new((unsigned int) (0x10)));
        new ((void *) (temp_v0)) Class_00063F60((int) (arg0), (int) (arg1));
        D_0007EAC0 = (s32) temp_v0;
        var_v0 = (s32) temp_v0;
    }
    return (void *) var_v0;
}

s32 func_0001F964(void) {
    return D_0007EAC0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F970);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063F30);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063F38);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063F3C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063F40);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063F44);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063F48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063F4C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F9F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001FB04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001FC14);

void func_0001FC74(void *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        func_00003EFC(temp_v0);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001A17C(void) {

}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A184);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001A184(void) {

}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001A1C4(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        func_00003684(temp_v0);
    }
}
#endif

#if FW_VERSION == 201
void func_0001FCB4(void) {
}

void func_0001FCBC(void) {
}

void func_0001FCC4(struct Unk_func_0001FCC4_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unkC;
    if (temp_v0 == 0) {

    } else {
        func_00004370(temp_v0);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001FCF4);

void func_0001FD64(void *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        func_00004208(temp_v0, 0);
    }
}

void func_0001FDA8(void *arg0) {
    s32 temp_v0;

    func_00000480();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else if ((u32) (func_00004B24(temp_v0) - 2) < 2U) {
        func_00004608(M2C_FIELD(arg0, s32 *, 0xC));
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001C6B0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A300);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000481D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001A384);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001FE00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001FEFC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000200C0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001BFF8_v103);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001CAB4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020200);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
template <> paf::SurfaceRCPtr<Rc_000202B8>::SurfaceRCPtr(Rc_000202B8 *p) : ptr(p) {
    AddRef();
}

template <> paf::SurfaceRCPtr<Rc_000202B8> &paf::SurfaceRCPtr<Rc_000202B8>::operator=(Rc_000202B8 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

template <> void paf::SurfaceRCPtr<Rc_000202B8>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000202D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002031C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020360);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000203F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000204D0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001AA28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION == 201
void func_000205C0(struct Unk_func_000205C0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000205D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002064C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020740);

Class_00063FA0::~Class_00063FA0() {
}

extern "C" int func_00020888(paf::PhWidget *arg0, const char *arg1) {
    if (D_00065D48 == (s32) arg1) {
        return 1;
    }
    return arg0->paf::PhWidget::IsInherit(arg1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001AD1C(void) {
    return D_00065D48;
}
#endif

#if FW_VERSION == 201
s32 func_000208B4(void) {
    return D_00065D48;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
Arr_000208C0::~Arr_000208C0() {
    VArrElem *p = this->data;

    if (p != NULL) {
        for (s32 i = this->count - 1; i >= 0; i--) {
            p[i].~VArrElem();
        }
        sce_paf_private_free2(p);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001AD68);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001AEA4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00048360_2D2Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00048360_3D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00048360_3D1Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00048360_2D1Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00048360_3D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00048360_2D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00048218);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063FA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B7A4);

void func_0001B834(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001B858);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001D570);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001DAF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001DD38);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E094);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E618);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E85C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001C340(s32 arg0, s32 *arg1, s32 arg2) {
    if (arg2 != 0) {

    } else {
        func_0000E7B0(arg0 + 0x59C, *arg1);
    }
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001DE4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E970);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001C384);

void func_0001C3F4(s32 arg0) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

Class_000641B0::~Class_000641B0() {
}

Class_00064118::~Class_00064118() {
    M2C_FIELD(this, M2C_UNK **, 8) = &D_00062A70;
}

void func_0001C4A0(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020900);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020968);

void func_0002098C(struct Unk_func_0002098C_0 *arg0, s32 arg1) {
    arg0->unk4 = arg1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
void func_00020994(s32 arg0, s32 arg1, bool arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), arg2);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001C4C8(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}

void func_0001C4E4(s32 arg0, s32 arg1, float farg0) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (float) (farg0));
}

void func_0001C500(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}
#endif

#if FW_VERSION == 201
void func_000209B4(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
}

void func_000209D0(s32 arg0, s32 arg1, float farg0) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (float) (farg0));
}

void func_000209EC(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020A08);

s32 func_00020A4C(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x10 / 4])(a, b, c);
}

s32 func_00020A8C(s32 a, s32 f, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32))(*(s32 **)a)[0x14 / 4])(a, c);
}

s32 func_00020AC8(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x18 / 4])(a, b, c);
}

void func_00020B08(void **arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32), 0xC)(arg0, arg1, arg2 & 0xFF);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001C640(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x10)();
}

void func_0001C664(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x14)();
}

void func_0001C688(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x18)();
}
#endif

#if FW_VERSION == 201
void func_00020B2C(struct Unk_vt_func_00020B2C_arg0 **arg0) {
    (*arg0)->unk10();
}

void func_00020B50(struct Unk_vt_func_00020B50_arg0 **arg0) {
    (*arg0)->unk14();
}

void func_00020B74(struct Unk_vt_func_00020B74_arg0 **arg0) {
    (*arg0)->unk18();
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
void func_00020B98(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(*arg0, s32 (**)(void *, s32, s32, s32), 0x1C)(arg0, arg1, arg2, arg3 & 0xFF);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001C6D0(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x20)();
}

void func_0001C6F4(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x24)();
}

void func_0001C718(void **arg0) {
    M2C_FIELD(*arg0, M2C_UNK (**)(), 0x28)();
}

void func_0001C73C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_0001C758(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_0001C774(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_0001C790(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(vec4 *) (arg2));
}
#endif

#if FW_VERSION == 201
void func_00020BBC(struct Unk_vt_func_00020BBC_arg0 **arg0) {
    (*arg0)->unk20();
}

void func_00020BE0(struct Unk_vt_func_00020BE0_arg0 **arg0) {
    (*arg0)->unk24();
}

void func_00020C04(struct Unk_vt_func_00020C04_arg0 **arg0) {
    (*arg0)->unk28();
}

void func_00020C28(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_00020C44(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(int *) (arg2));
}

void func_00020C60(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(float *) (arg2));
}

void func_00020C7C(s32 arg0, s32 arg1, s32 arg2) {
    ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::GetStyle((int) (arg1), *(vec4 *) (arg2));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_00020C98(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x4c / 4])(a, b, c);
}

s32 func_00020CD8(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x50 / 4])(a, b, c);
}

s32 func_00020D18(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x54 / 4])(a, b, c);
}

s32 func_00020D58(s32 a, s32 f, s32 b, s32 c) {
    if (f) {
        return -1;
    }
    return ((s32 (*)(s32, s32, s32))(*(s32 **)a)[0x58 / 4])(a, b, c);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001C8AC(void) {

}

s32 func_0001C8B4(void) {
    return -1;
}

s32 func_0001C8BC(void) {
    return -1;
}

s32 func_0001C8C4(void) {
    return -1;
}

s32 func_0001C8CC(void) {
    return -1;
}

s32 func_0001C8D4(void) {
    return 0;
}

s32 func_0001C8DC(void) {
    return 0;
}

s32 func_0001C8E4(void) {
    return 1;
}

void func_0001C8EC(void) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001C8F4);

s32 func_0001C95C(s32 arg0, s32 *arg1) {
    func_0000E7B0(arg0 + 0x84, *arg1);
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_00020D98(void) {
    return -1;
}

s32 func_00020DA0(void) {
    return -1;
}

s32 func_00020DA8(void) {
    return -1;
}

s32 func_00020DB0(void) {
    return 0;
}

s32 func_00020DB8(void) {
    return 0;
}

s32 func_00020DC0(void) {
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020DC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001CA1C);

void func_0001CAC0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
}
#endif

#if FW_VERSION == 201
Class_000641B0::~Class_000641B0() {
}

Class_00064118::~Class_00064118() {
    this->unk8 = &D_00062A70;
}

void func_00020FB4(void) {
}

s32 func_00020FBC(void) {
    return -1;
}

void func_00020FC4(void) {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020FCC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002114C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064218D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064218D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064218D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021AD8);

void func_00021B48(struct Unk_func_00021B48_0 *arg0, struct Unk_func_00021B48_1 *arg1) {
    arg0->unk30 = (s32) arg1->unk0;
    arg0->unk34 = (s32) arg1->unk4;
    arg0->unk38 = (s32) arg1->unk8;
    arg0->unk3C = (s32) arg1->unkC;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021B6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063F60);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063F88);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00048360);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064118);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000641B0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00063FA0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064080);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064118);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000641B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021C8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002236C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000641D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000641DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000641E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000641F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022420);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002249C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022624);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022668);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000226D0);

void func_00022740(void) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022764);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000228B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064310D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064310D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064310D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023208);

void func_00023268(struct Unk_func_00023268_0 *arg0, struct Unk_func_00023268_1 *arg1) {
    arg0->unk30 = (s32) arg1->unk0;
    arg0->unk34 = (s32) arg1->unk4;
    arg0->unk38 = (s32) arg1->unk8;
    arg0->unk3C = (s32) arg1->unkC;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002328C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064218);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002336C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023B38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023D90);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642C0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642C4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642D0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642D4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642E4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642E8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642EC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642F0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642F4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000642FC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064300);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023DD4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023E3C);

void func_00023EAC(void) {
    paf::PhApplication::FinishDispList();
    paf::PhApplication::StartDispList();
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064310);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023ED0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023FAC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024054);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000240E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_000643C8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_000643C8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_000643C8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000242B0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002439C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001D070);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000244A4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001D0D4(s32 arg0) {

}
#endif

#if FW_VERSION == 201
void func_000244E0(void) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000244E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024548);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064400D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064400D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064400D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024670);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000246F0(void) {

}
#endif

#if FW_VERSION == 201
void func_000246F0(void) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000246F8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00024758(void) {

}

void func_0001D340(s32 arg0, s32 arg1, s32 arg2) {
    func_00024940(arg1, arg0, arg2 & 0xFFFF);
}

void func_0001D368(s32 arg0, s32 arg1) {
    func_0002499C(arg1, arg0);
}
#endif

#if FW_VERSION == 201
void func_00024758(void) {
}

void func_00024760(s32 arg0, M2C_UNK arg1, s32 arg2) {
    func_00024940(arg1, arg0, arg2 & 0xFFFF);
}

void func_00024788(s32 arg0, M2C_UNK arg1) {
    func_0002499C(arg1, arg0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
Class_00064420::~Class_00064420() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000247F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000248A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024940);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002499C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024A58);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00024A84(void) {

}
#endif

#if FW_VERSION == 201
void func_00024A84(void) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000643C8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000643D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000643E0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064400);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064420);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024A8C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024B68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001FE18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001FE50);
#endif

#if FW_VERSION == 103
s32 func_0001D790(s32 a) {
    s32 r = 0;
    s32 o = *(s32 *)(a + 4);
    if (o) {
        func_00026140(o);
        r = 1;
    }
    return r;
}

s32 func_0001D7C8(s32 a) {
    s32 r = 0;
    s32 o = *(s32 *)(a + 4);
    if (o) {
        func_000261A4(o);
        r = 1;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0001D800(void *arg0) {
    func_000263E8(M2C_FIELD(arg0, s32 *, 8));
    return 1;
}
#endif

#if FW_VERSION == 103
s32 func_0001D800(void *arg0) {
    func_000263E8(M2C_FIELD(arg0, s32 *, 4));
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001D820(void) {
    return 0;
}
#endif

#if FW_VERSION == 201
s32 func_00024C20(struct Unk_func_00024C20_0 *arg0) {
    func_000263E8(arg0->unk8);
    return 1;
}

s32 func_00024C40(void) {
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_00024C48(s32 arg0, s32 arg1) {
    func_00026384(arg1);
    return 0;
}
#endif

#if FW_VERSION == 201
Class_000644C0::Class_000644C0(const char *) {
    func_00025134((s32) this + 0xC);
    this->unk8 = 0;
}

Class_000644C0::Class_000644C0() {
    func_00025184((s32) this + 0xC);
    this->unk8 = 0;
}

Class_000644C0::~Class_000644C0() {
    if (this->unk8 != 0) {
        func_00024B68((s32) this);
    }
    func_000251D4((s32) ((u8 *)this + 0xC));
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024E34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024E58);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_000644C0::Class_000644C0(const char *) {
    func_00025134((s32) this + 0xC);
#if FW_VERSION == 103
    M2C_FIELD(this, s32 *, 4) = 0;
#else
    this->unk8 = 0;
#endif
}

Class_000644C0::Class_000644C0() {
    func_00025184((s32) this + 0xC);
#if FW_VERSION == 103
    M2C_FIELD(this, s32 *, 4) = 0;
#else
    this->unk8 = 0;
#endif
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024E98);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024ED8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024F18);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_000644C0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_000644C0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_000644C0D0Ev);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002009C);
#endif

#if FW_VERSION == 103
extern const char D_00048630[0x20] = "Thread ID = %x : \n";
extern "C" s32 alias1D0D4(const char *, s32) __asm__("func_0001D0D4");

extern "C" void func_0001DA14(s32 arg0) {
    alias1D0D4(D_00048630, *(s32 *)(arg0 + 4));
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F59C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F5DC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F61C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F65C);
#endif

#if FW_VERSION == 103 || FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_000493E0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_000493E0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_000493E0D0Ev);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F728);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F768);

s32 func_0001F788(void *arg0, s32 arg1) {
    return func_00025324(M2C_FIELD(arg0, s32 *, 4), ~arg1) == 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F7AC);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020088);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000200C0_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020100);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020140);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020180);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_000493E0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_000493E0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_000493E0D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002024C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020254);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002028C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000202E0);

s32 func_00020300(void *arg0, s32 arg1) {
    return func_00025324(M2C_FIELD(arg0, s32 *, 4), ~arg1) == 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020324);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024FE4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025024);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002506C);

s32 func_0002508C(struct Unk_func_0002508C_0 *arg0, M2C_UNK arg1) {
    return func_00025324(arg0->unk4, ~arg1) == 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000250B0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_000250D4(s32 arg0) {
    return func_000257A0(M2C_FIELD(arg0, s32 *, 4));
}

s32 func_000250F0(s32 arg0) {
    return func_00025940(M2C_FIELD(arg0, s32 *, 4));
}

Class_000644E8::Class_000644E8() {
    func_0002558C((s32) this + 4);
}

Class_000644E8::Class_000644E8(const char *) {
    func_0002564C((s32) this + 4);
}

Class_000644E8::~Class_000644E8() {
    func_00025708(M2C_FIELD(this, s32 *, 4));
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001DB9C(void) {

}
#endif

#if FW_VERSION == 201
void func_00025238(void) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000644C0);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004AFA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004BE10);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000644D8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000644E8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001DBA4(s32 *arg0) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag((s32) "OsWrapFlg", 0x200, 0, 0);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0001DBF4(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelCreateEventFlag(arg1, 0x200, 0, 0);
    var_v1 = 0;
    *arg0 = temp_v0;
    if (temp_v0 < 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_0001DBF4(s32 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = sceKernelCreateEventFlag(arg1, 0x200, 0, 0);
    *arg0 = temp_v0;
    return (temp_v0 >= 0) ? 0 : -5;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_000252D4(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelDeleteEventFlag() != 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_000252D4(s32 arg0) {
    return (sceKernelDeleteEventFlag() == 0) ? 0 : -5;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_000252FC(s32 arg0) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelSetEventFlag() != 0) {
        var_v1 = -5;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_000252FC(s32 arg0) {
    return (sceKernelSetEventFlag() == 0) ? 0 : -5;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00025324(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelClearEventFlag(arg0, (u32) arg1) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002534C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000205C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020640);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001DD20);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001DDA4);
#endif

#if FW_VERSION == 201
s32 func_00025240(s32 *arg0) {
    s32 temp_v0;

    temp_v0 = sceKernelCreateEventFlag((s32) "OsWrapFlg", 0x200, 0, 0);
    *arg0 = temp_v0;
    return (temp_v0 >= 0) ? 0 : -5;
}

s32 func_0002528C(s32 *arg0, M2C_UNK arg1) {
    s32 temp_v0;

    temp_v0 = sceKernelCreateEventFlag(arg1, 0x200, 0, 0);
    *arg0 = temp_v0;
    return (temp_v0 >= 0) ? 0 : -5;
}

s32 func_000252D4(s32 arg0) {
    return (sceKernelDeleteEventFlag() == 0) ? 0 : -5;
}

s32 func_000252FC(s32 arg0) {
    return (sceKernelSetEventFlag() == 0) ? 0 : -5;
}

s32 func_00025324(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceKernelClearEventFlag(arg0, (u32) arg1) != 0) {
        var_v1 = -5;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002534C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025398);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025410);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025458);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001DE54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000254FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002558C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002564C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025708);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000257A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E23C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025940);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001E38C);

s32 func_0001E408(void) {
    return -9;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025A64);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001E48C(void) {
    func_00025A64(1, 0xFFFF);
}

void func_0001E4AC(void) {
    func_00025A64(0, 0xFFFF);
}
#endif

#if FW_VERSION == 201
void func_00025AE0(void) {
    func_00025A64(1, 0xFFFF);
}

void func_00025B00(void) {
    func_00025A64(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_00025B20(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = func_00025CC4_a();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_000267E4((s32) "T CItemList<T>::Get(int) [with T = MutexParam*]", (s32) &D_000645F8, 0x7E, (s32) &D_00064630);
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025B70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000645F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064630);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025BF4);

s32 func_00025CC4(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00025D0C(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00064670;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#endif

#if FW_VERSION == 201
Class_00064670::Class_00064670() : unk4(0), unk8(0) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
Class_00064670::~Class_00064670() {
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025D5C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064670);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025DEC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025E50);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000646AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025F58);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0006471C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025FF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000260B8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00026140);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000261A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020984);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020A10);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000262EC);

s32 func_00026384(s32 arg0) {
    sceKernelDelayThread(arg0 * 0xA);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 *func_000263B0(s32 arg0) {
    void *sp0;
    s32 *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004CBC0;
    temp_v0 = func_00025D5C(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}
#endif

#if FW_VERSION == 201
s32 *func_000263B0(s32 arg0) {
    void *sp0;
    s32 *var_s0;
    s32 temp_v0;

    var_s0 = &D_00065D4C;
    temp_v0 = func_00025D5C(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}
#endif

#if FW_VERSION == 150
s32 *func_000263B0(s32 arg0) {
    void *sp0;
    s32 *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004965C;
    temp_v0 = func_00025D5C(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}
#endif

#if FW_VERSION == 103
M2C_UNK *func_000263B0(s32 arg0) {
    void *sp0;
    M2C_UNK *var_s0;
    s32 temp_v0;

    var_s0 = &D_0004965C;
    temp_v0 = func_00025D5C(arg0, &sp0);
    if (temp_v0 != 0) {
        var_s0 = temp_v0 + 4;
    }
    return var_s0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000263E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020BB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000264EC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001EF04(void) {
    func_000264EC(1, 0xFFFF);
}

void func_0001EF24(void) {
    func_000264EC(0, 0xFFFF);
}
#endif

#if FW_VERSION == 201
void func_00026568(void) {
    func_000264EC(1, 0xFFFF);
}

void func_00026588(void) {
    func_000264EC(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
s32 func_000265A8(void) {
    s32 *temp_v0;
    s32 var_v0;

    temp_v0 = func_0002674C_a();
    if (temp_v0 != NULL) {
        var_v0 = *temp_v0;
    } else {
        func_000267E4((s32) "T CItemList<T>::Get(int) [with T = taskManagementItem*]", (s32) &D_000648AC, 0x7E, (s32) &D_000648E4);
        var_v0 = 0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000265F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000648AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000648E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002667C);

s32 func_0002674C(s32 arg0, s32 arg1) {
    s32 p;
    if (arg1 >= 0 && arg1 < *(s32 *) (arg0 + 4)) {
        p = *(s32 *) (arg0 + 8);
        while (arg1-- > 0) {
            p = *(s32 *) (p + 4);
        }
        return p;
    }
    return 0;
}

Class_00064930::Class_00064930() : unk4(0), unk8(0) {
}

Class_00064930::~Class_00064930() {
}

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064930);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000267E4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020F90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001F328);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000269E4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064AA0_2D2Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064AA0_3D2Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064AA0_2D1Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064AA0_3D1Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064AA0_2D0Ev);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064AA0_3D0Ev);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001F644(s32 arg0) {
    D_0004E4F8 = arg0;
}

void func_0001F650(s32 arg0) {

}
#endif

#if FW_VERSION == 201
void func_00026DF4(s32 arg0) {
    D_000CD718 = arg0;
}

void func_00026E00(void) {
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00026E08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002701C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027090);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002715C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001FA70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001FB50);

s32 func_0001FC0C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s0;
    s32 temp_s4;
    void **temp_a0;
    void **temp_v0;

    temp_s4 = arg0 + (PAF_BASE_SIZE + 0x20);
    func_000250D4(temp_s4);
    temp_s0 = func_00020B70(arg0, arg1, arg2, arg3);
    if (arg1 == 2) {
        if (temp_s0 == 0) {
            temp_v0 = M2C_FIELD(arg0, void ***, (PAF_BASE_SIZE + 0x10));
            M2C_FIELD(*temp_v0, M2C_UNK (**)(void **, M2C_UNK, s32), 0x14)(temp_v0, 0, M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0xB4)));
            temp_a0 = M2C_FIELD(arg0, void ***, (PAF_BASE_SIZE + 0x10));
            M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, s32), 0x14)(temp_a0, 1, M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0xC4)));
        }
    }
    func_000250F0(temp_s4);
    return temp_s0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021A9C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022614);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001FD6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001FE14);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001FEC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021DB8);

s32 func_0001FFBC(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (PAF_BASE_SIZE + 0x50));
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, s32 *, 4);
    }
    return M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x5C));
}

s32 func_0001FFD8(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, (PAF_BASE_SIZE + 0x50));
    if (temp_v0 != NULL) {
        return M2C_FIELD(temp_v0, s32 *, 8);
    }
    return M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x60));
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0001FFF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020064);

s32 func_0002011C(void *arg0, s32 *arg1) {
    if (arg1 != NULL) {
        *arg1 = M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0xA4));
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020134);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021FA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022B20);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020A6C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020B00);

s32 func_00020B58(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000229C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000229EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023538);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023564);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_00020B64(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022A24);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0002359C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020B70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00020D44);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022D50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023004);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002314C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000238C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023B7C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023CC4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000212D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000213E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023518);

void func_00021514(s32 arg0) {
    ((Class_00064AA0_2 *) (arg0 - PAF_BASE_SIZE))->Class_00064AA0_2::~Class_00064AA0_2();
}

void func_00021530(s32 arg0) {
    _ZN16Class_00064AA0_2D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_0002154C(s32 arg0) {
    func_0002701C(arg0 - PAF_BASE_SIZE);
}

Class_00064AD8::~Class_00064AD8() {
    func_000418FC((u8 *) (u8 *) this + 8);
}

void func_00029D78(s32 **arg0) {
    *arg0 = &D_00064AD8;
    func_000418FC((u8 *) arg0 + 8);
    _ZN14Class_000644E8D2Ev((s32) arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000215E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000216C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064B30_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064B30_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064B30_2D0Ev);

void func_00021938(s32 arg0) {
    D_0004E510 = arg0;
}
#endif

#if FW_VERSION == 103
void func_00023A40(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x84);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x24);
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000245B8(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x84);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x24);
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000271F8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000273D4);

s32 func_000274B4(struct Unk_func_000274B4_0 *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_s0;
    s32 temp_s4;
    struct Unk_vt_func_000274B4_temp_a0 **temp_a0;
    struct Unk_vt_func_000274B4_temp_v0 **temp_v0;

    temp_s4 = (u8 *)arg0 + 0x5C;
    func_000250D4(temp_s4);
    temp_s0 = func_00028EC0(arg0, arg1, arg2, arg3);
    if (arg1 == 2) {
        if (temp_s0 == 0) {
            temp_v0 = arg0->unk4C;
            (*temp_v0)->unk24(temp_v0, 0, arg0->unk10C);
            temp_a0 = arg0->unk4C;
            (*temp_a0)->unk24(temp_a0, 1, arg0->unk11C);
        }
    }
    func_000250F0(temp_s4);
    return temp_s0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064968);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064978);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064988);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064994);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000649A4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000649AC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000649B4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000649BC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000649C4);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000649CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000649D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_000649E4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002757C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002769C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000277F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027918);

s32 func_00027B2C(struct Unk_func_00027B2C_0 *arg0) {
    struct Unk_func_00027B2C_temp_v0 *temp_v0;

    temp_v0 = arg0->unkA4;
    if (temp_v0 != NULL) {
        return temp_v0->unk4;
    }
    return arg0->unkB0;
}

s32 func_00027B48(struct Unk_func_00027B48_0 *arg0) {
    struct Unk_func_00027B48_temp_v0 *temp_v0;

    temp_v0 = arg0->unkA4;
    if (temp_v0 != NULL) {
        return temp_v0->unk8;
    }
    return arg0->unkB4;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027B64);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027C00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027CC8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027D40);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002834C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000283A8);

s32 func_000283D4(struct Unk_func_000283D4_0 *arg0, s32 arg1) {
    arg0->unk50 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000283E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002840C);

s32 func_00028438(struct Unk_func_00028438_0 *arg0, s32 arg1) {
    arg0->unk54 = arg1;
    return 0;
}

s32 func_00028444(struct Unk_func_00028444_0 *arg0, s32 arg1) {
    arg0->unk58 = arg1;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00028450);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00028614);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000286E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002875C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00028798);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00028A00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00028C54);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00028EC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00029094);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000291C8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000296A0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00029830);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000299E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00029AF4);

void func_00029CE0(s32 arg0) {
    ((Class_00064AA0_3 *) (arg0 - 0x3C))->Class_00064AA0_3::~Class_00064AA0_3();
}

void func_00029CFC(s32 arg0) {
    _ZN16Class_00064AA0_3D0Ev(arg0 - 0x3C);
}

void func_00029D18(s32 arg0) {
    func_0002701C(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00029D34);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00029D78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00029DB4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00029EBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064B30_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064B30_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064B30_2D0Ev);

void func_0002A1A0(s32 arg0) {
    D_000CD734 = arg0;
}

void func_0002A1AC(struct Unk_func_0002A1AC_0 *arg0) {
    struct Unk_func_0002A1AC_var_v0 *var_v0;

    var_v0 = arg0->unk94;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->unk30;
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002A1CC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002A520);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002A54C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002A61C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002A6D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002A864);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002A87C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002A964);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002AA08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002AA18);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002AA50);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002AAB8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002AAF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002AC0C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002AC58);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002ACA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002ACF0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002AD54);

void func_0002ADF4(s32 arg0) {
    ((Class_00064B30_2 *) (arg0 - 0x3C))->Class_00064B30_2::~Class_00064B30_2();
}

void func_0002AE10(s32 arg0) {
    _ZN16Class_00064B30_2D0Ev(arg0 - 0x3C);
}

void func_0002AE2C(s32 arg0) {
    func_0002A520(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002AE48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002AF08);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064BB8_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064BB8_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064BB8_2D0Ev);

void func_0002B144(s32 arg0) {
    D_000CD738 = arg0;
}

void func_0002B150(struct Unk_func_0002B150_0 *arg0) {
    struct Unk_func_0002B150_var_a0 *var_a0;
    struct Unk_func_0002B150_var_v0 *var_v0;

    var_v0 = arg0->unk68;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->unk38;
        } while (var_v0 != NULL);
    }
    var_a0 = arg0->unk70;
    if (var_a0 != NULL) {
        do {
            var_a0 = var_a0->unk24;
        } while (var_a0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002B188);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002B37C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002B3EC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002B478);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002B58C);

s32 func_0002B5D4(struct Unk_func_0002B5D4_0 *arg0) {
    s32 temp_s1;

    temp_s1 = (u8 *)arg0 + 0x4C;
    func_000250D4(temp_s1);
    arg0->unk5C = 0;
    func_000250F0(temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002B618);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002B668);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002B8FC);

s32 func_0002B980(struct Unk_func_0002B980_0 *arg0, struct Unk_func_0002B980_1 *arg1) {
    s32 temp_s2;
    void **temp_v1;

    temp_s2 = (u8 *)arg0 + 0x54;
    func_000250D4(temp_s2);
    temp_v1 = arg0->unk74;
    arg0->unk74 = (void **) (&arg1->unk24);
    *temp_v1 = arg1;
    arg1->unk24 = 0;
    func_000250F0(temp_s2);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002B9E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002BA70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002BAF0);

void func_0002BB18(struct Unk_func_0002BB18_0 *arg0, s32 arg1) {
    void *temp_s0;

    arg0->unk48 = arg1;
    temp_s0 = (u8 *)arg0 + 0x3C;
    func_00024760((s32) temp_s0, arg1 + 0xD8, 2);
    func_00024760((s32) temp_s0, arg1 + 0xEC, 3);
}

void func_0002BB70(s32 arg0) {
    ((Class_00064BB8_2 *) (arg0 - 0x3C))->Class_00064BB8_2::~Class_00064BB8_2();
}

void func_0002BB8C(s32 arg0) {
    _ZN16Class_00064BB8_2D0Ev(arg0 - 0x3C);
}

void func_0002BBA8(s32 arg0) {
    func_0002B37C(arg0 - 0x3C);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064AA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064AD8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064AE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064AF0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064B00);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064B10);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002194C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021ADC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021B08);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00021B64(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x25)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00021B64(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x48;
    func_000250D4(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x61) = 0;
    func_000250F0(temp_s1);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021BA8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00021BF0(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x2C)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00021BF0(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x48;
    func_000250D4(temp_s1);
    M2C_FIELD(arg0, s32 *, 0x68) = 0;
    func_000250F0(temp_s1);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021C34);

s32 func_00021D98(void *arg0) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x3C)) = 0;
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x38)) = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021DA8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021DC0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021E2C);

// symbol: func_00021E98

s32 MsvQueOwner_18700::Post_00021E98() {
    CMsg msg;

    msg.type = 7;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021ED0);

// symbol: func_00021F38

s32 MsvQueOwner_18700::Post_00021F38() {
    CMsg msg;

    msg.type = 9;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00021F70);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002214C);

void func_00022174(s32 arg0) {
    func_00022190(arg0);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022190);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022218);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0002228C(s32 arg0) {
    ((Class_00064B30_2 *) (arg0 - 0x3C))->Class_00064B30_2::~Class_00064B30_2();
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002228C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000222A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000222A8(s32 arg0) {
    _ZN16Class_00064B30_2D0Ev(arg0 - 0x3C);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000222C4(s32 arg0, s32 arg1, s32 arg2) {
    func_00021ADC(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000222E0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022388);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00048C70D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00048C70D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00048C70D0Ev);

void func_00022594(s32 arg0) {
    D_0004E518 = arg0;
}
#endif

#if FW_VERSION == 103
void func_00024708(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x68);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0xC0);
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00025280(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x68);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0xC0);
        } while (var_v0 != NULL);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064B1C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064B30);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064B60);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064B70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064B80);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064B90);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024728);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000252A0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022760);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000227AC);

// symbol: func_0002281C

s32 MsvQueOwner_18700::Post_0002281C() {
    CMsg msg;

    msg.type = 2;
    msg.arg0 = 0;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022854);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002289C(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0x10);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x18)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0002289C(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x4C;
    func_000250D4(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x54) = 0;
    func_000250F0(temp_s1);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000228E0);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024A90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025608);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// symbol: func_00022AE8

s32 MsvQueOwner_18700::Post_00022AE8(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

// symbol: func_00022B24

s32 MsvQueOwner_18700::Post_00022B24(s32 a1) {
    CMsg msg;

    msg.type = 6;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022B60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022BBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022BE4);

void func_00022C0C(s32 arg0) {
    ((Class_00048C70 *) (arg0 - PAF_BASE_SIZE))->Class_00048C70::~Class_00048C70();
}

void func_00022C28(s32 arg0) {
    _ZN14Class_00048C70D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_00022C44(s32 arg0, s32 arg1, s32 arg2) {
    func_00022760(arg0 - PAF_BASE_SIZE, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022C60);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00022D80);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064BB8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064BB8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064BB8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000252A0_h);

void func_000230F4(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000230FC);

void func_00023318(s32 a, s32 b, s32 c, s32 *d) {
    func_000234B0(a, d[0], d[1], d[2]);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023340);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023408);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002346C(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x14)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_0002346C(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x48;
    func_000250D4(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    func_000250F0(temp_s1);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// symbol: func_000234B0

s32 MsvQueOwner_18700::Post_000234B0(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_000234EC

s32 MsvQueOwner_18700::Post_000234EC(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00023528(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (0x13C + LAYOUT_103_P20)) = arg1;
    return 0;
}

s32 func_00023534(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x8)) = arg1;
    func_0001D340((s32) (arg0 + PAF_BASE_SIZE), arg1 + 0x2C, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023560);

void func_0002386C(s32 arg0) {
    ((Class_00064BB8 *) (arg0 - PAF_BASE_SIZE))->Class_00064BB8::~Class_00064BB8();
}

void func_00023888(s32 arg0) {
    _ZN14Class_00064BB8D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_000238A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_00023318(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000238C0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000239FC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064CE0D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064CE0D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064CE0D0Ev);

void func_00023CCC(s32 arg0) {
    D_0004E520 = arg0;
}

void func_00023CD8(s32 arg0) {

}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00023CE0);

void func_0002415C(s32 a, s32 b, s32 c, s32 *d) {
    func_000242AC(a, d[0], d[1], d[2]);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024184);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000241CC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_00024268(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x14)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00024268(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x48;
    func_000250D4(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    func_000250F0(temp_s1);
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// symbol: func_000242AC

s32 MsvQueOwner_18700::Post_000242AC(s32 a1, s32 a2, s32 a3) {
    CMsg msg;

    msg.type = 4;
    msg.arg0 = a1;
    msg.arg1 = a2;
    msg.arg2 = a3;
    que.Push(&msg);
    return 0;
}

// symbol: func_000242E8

s32 MsvQueOwner_18700::Post_000242E8(s32 a1) {
    CMsg msg;

    msg.type = 5;
    msg.arg0 = a1;
    msg.arg1 = 0;
    msg.arg2 = 0;
    que.Push(&msg);
    return 0;
}

s32 func_00024324(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, (PAF_BASE_SIZE + 0x8)) = arg1;
    func_0001D340((s32) (arg0 + PAF_BASE_SIZE), arg1 + 0x18, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024350);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024508);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024810);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00026AB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027628);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000249F4(s32 arg0) {
    ((Class_00064CE0 *) (arg0 - PAF_BASE_SIZE))->Class_00064CE0::~Class_00064CE0();
}

void func_00024A10(s32 arg0) {
    _ZN14Class_00064CE0D0Ev(arg0 - PAF_BASE_SIZE);
}

void func_00024A2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002415C(arg0 - PAF_BASE_SIZE, arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024A48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00024B90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064D88D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064D88D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064D88D0Ev);

void func_00024EF0(s32 arg0) {
    D_0004E524 = arg0;
}
#endif

#if FW_VERSION == 103
void func_00027148(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x54);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x14);
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027168);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027328);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027344);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002738C);

s32 func_000273E8(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + (PAF_BASE_SIZE + 0xC);
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, (PAF_BASE_SIZE + 0x14)) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002742C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027468);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000274A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000274D0);

void func_000277A0(s32 arg0) {
    ((Class_00064D88 *) (arg0 - PAF_BASE_SIZE))->Class_00064D88::~Class_00064D88();
}

void func_000277BC(s32 arg0) {
    _ZN14Class_00064D88D0Ev(arg0 - PAF_BASE_SIZE);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000277D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00027CC0(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x54);
    if (var_v0 != NULL) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x14);
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027CE0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027EA0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027EBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027F04);
#endif

#if FW_VERSION == 150
s32 func_00027F60(void *arg0) {
    void *temp_s1;

    temp_s1 = arg0 + 0x48;
    func_000250D4((s32) temp_s1);
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    func_000250F0((s32) temp_s1);
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00027F60(void *arg0) {
    s32 temp_s1;

    temp_s1 = arg0 + 0x48;
    func_000250D4(temp_s1);
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    func_000250F0(temp_s1);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027FA4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027FE0);

s32 func_0002801C(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    func_0001D340((s32) (arg0 + 0x3C), arg1 + 0x40, (s32) arg0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00028048);

void func_00028318(s32 arg0) {
    ((Class_00064D88 *) (arg0 - 0x3C))->Class_00064D88::~Class_00064D88();
}

void func_00028334(s32 arg0) {
    _ZN14Class_00064D88D0Ev(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00028350);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00048C70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00048CA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00048CB0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00048CC0);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064BA0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064BB8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002BBC4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064C40D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064C40D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064C40D0Ev);

void func_0002C1D4(struct Unk_func_0002C1D4_0 *arg0) {
    struct Unk_func_0002C1D4_var_v0 *var_v0;

    var_v0 = arg0->unk6C;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->unk20;
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002C1F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002C3F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002C454);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002C51C);

s32 func_0002C5E0(struct Unk_func_0002C5E0_0 *arg0) {
    s32 temp_s1;

    temp_s1 = (u8 *)arg0 + 0x48;
    func_000250D4(temp_s1);
    arg0->unk58 = 0;
    func_000250F0(temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002C624);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002C6A8);

s32 func_0002C720(struct Unk_func_0002C720_0 *arg0, s32 arg1) {
    arg0->unk318 = arg1;
    return 0;
}

s32 func_0002C72C(struct Unk_func_0002C72C_0 *arg0, s32 arg1) {
    arg0->unk44 = arg1;
    func_00024760((s32) ((u8 *)arg0 + 0x3C), arg1 + 0x2C, (s32) arg0);
    return 0;
}

s32 func_0002C758(void) {
    return 0;
}

s32 func_0002C760(void) {
    return 0;
}

s32 func_0002C768(void) {
    return 0;
}

s32 func_0002C770(struct Unk_func_0002C770_0 *arg0) {
    struct Unk_vt_func_0002C770_temp_a0 **temp_a0;

    temp_a0 = arg0->unk44;
    (*temp_a0)->unk70(temp_a0);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002C79C);

void func_0002C850(s32 arg0) {
    ((Class_00064C40 *) (arg0 - 0x3C))->Class_00064C40::~Class_00064C40();
}

void func_0002C86C(s32 arg0) {
    _ZN14Class_00064C40D0Ev(arg0 - 0x3C);
}

void func_0002C888(s32 arg0) {
    func_0002C3F4(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002C8A4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002CA04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064CE0_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064CE0_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064CE0_2D0Ev);

void func_0002CD10(s32 arg0) {
    D_000CD750 = arg0;
}

void func_0002CD1C(struct Unk_func_0002CD1C_0 *arg0) {
    struct Unk_func_0002CD1C_var_v0 *var_v0;

    var_v0 = arg0->unk110;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->unk40;
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002CD3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002D1D0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002D1F4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002D23C);

s32 func_0002D354(struct Unk_func_0002D354_0 *arg0) {
    s32 temp_s1;

    temp_s1 = (u8 *)arg0 + 0x48;
    func_000250D4(temp_s1);
    arg0->unk58 = 0;
    func_000250F0(temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002D398);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002D42C);

s32 func_0002D468(struct Unk_func_0002D468_0 *arg0, s32 arg1) {
    arg0->unk44 = arg1;
    func_00024760((s32) ((u8 *)arg0 + 0x3C), arg1 + 0x18, (s32) arg0);
    return 0;
}

s32 func_0002D494(void) {
    return 0;
}

s32 func_0002D49C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002D4A4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002D4B4);

void func_0002D6C8(s32 arg0) {
    ((Class_00064CE0_2 *) (arg0 - 0x3C))->Class_00064CE0_2::~Class_00064CE0_2();
}

void func_0002D6E4(s32 arg0) {
    _ZN16Class_00064CE0_2D0Ev(arg0 - 0x3C);
}

void func_0002D700(s32 arg0) {
    func_0002D1D0(arg0 - 0x3C);
}

s32 func_0002D71C(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002D724);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002D864);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064D88_2D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064D88_2D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN16Class_00064D88_2D0Ev);

void func_0002DBC8(s32 arg0) {
    D_000CD754 = arg0;
}

void func_0002DBD4(struct Unk_func_0002DBD4_0 *arg0) {
    struct Unk_func_0002DBD4_var_v0 *var_v0;

    var_v0 = arg0->unk60;
    if (var_v0 != NULL) {
        do {
            var_v0 = var_v0->unk18;
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002DBF4);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002DDFC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002DE48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002DE90);

s32 func_0002DF4C(struct Unk_func_0002DF4C_0 *arg0) {
    s32 temp_s1;

    temp_s1 = (u8 *)arg0 + 0x48;
    func_000250D4(temp_s1);
    arg0->unk58 = 0;
    func_000250F0(temp_s1);
    return 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002DF90);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002E014);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002E050);

s32 func_0002E0E0(struct Unk_func_0002E0E0_0 *arg0, s32 arg1) {
    void *temp_s0;

    arg0->unk44 = arg1;
    temp_s0 = (u8 *)arg0 + 0x3C;
    func_00024760((s32) temp_s0, arg1 + 0x40, 0);
    func_00024760((s32) temp_s0, arg1 + 0x54, 1);
    return 0;
}

s32 func_0002E13C(void) {
    return 0;
}

void func_0002E144(s32 arg0) {
    ((Class_00064D88_2 *) (arg0 - 0x3C))->Class_00064D88_2::~Class_00064D88_2();
}

void func_0002E160(s32 arg0) {
    _ZN16Class_00064D88_2D0Ev(arg0 - 0x3C);
}

void func_0002E17C(s32 arg0) {
    func_0002DDFC(arg0 - 0x3C);
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002E198);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002E1E8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002E25C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064E08D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064E08D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_00064E08D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002E62C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064C40);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064C88);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064C98);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064CA8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064CB8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00048D5C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064CC8);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064CE0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064D20);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064D34);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064D48);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064D5C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064D70);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064D88);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000254CC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00048E5C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002554C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004B7DC);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004B7F8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004B838);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004B870);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004B87C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027B00);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027B14);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004C644);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004C660);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004C6A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004C6D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004C6E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00028678(void) {
    D_00081240 = 0;
    D_00081242 = 0;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002868C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004C644);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004C660);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004C6A0);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004C6D8);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_0004C6E4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025828);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025874);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_0004B7F8D2Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_0004B7F8D1Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", _ZN14Class_0004B7F8D0Ev);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_000259DC);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00027F54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00028ACC);

void func_00025DA4(s32 arg0) {
    ((Class_0004B7F8 *) (arg0 - 0x3C))->Class_0004B7F8::~Class_0004B7F8();
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025DA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00025DC0(s32 arg0) {
    _ZN14Class_0004B7F8D0Ev(arg0 - (0x38 + LAYOUT_150_P4));
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_00025DC0);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_00018700", D_00064DD0);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002E7D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002ECD8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002EE38);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002EE48);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002EE78);

INCLUDE_ASM("nonmatchings/msvideo_plugin_00018700", func_0002EEC8);
#endif
