/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cst[100]: unmerged */
#include "common.h"
#include "paf_decls.h"

/* 1.00: one object from func_000B94C8 to the 1188C8 unit (the former units paf_117408/paf_1175E0 are merged in) */
#if FW_VERSION == 100
struct FontEnt_B94C8;
struct ItemA8_BE8A4 { u32 w[0xA8 / 4]; };
extern "C" {
extern u8 D_00138BB0[];
extern const float D_001316B8;
char *sce_paf_private_strncat(char *, const char *, u32);
s32 func_000BE5A0(void *, u32, u32 *, u32 *);
s32 func_000B98DC(u8 *, s32 *);
s32 func_000B993C(u8 *, u8 *, s32);
}
#endif
#if FW_VERSION != 100
#if FW_VERSION == 100
struct FontEnt_B94C8;
extern "C" {
extern u8 D_00138BB0[];
extern const float D_001316B8;
char *sce_paf_private_strncat(char *, const char *, u32);
s32 func_000BE5A0(void *, u32, u32 *, u32 *);
s32 func_000B98DC(u8 *, s32 *);
s32 func_000B993C(u8 *, u8 *, s32);
}

struct FontParams_B94C8 {
    void *userData;
    u32 numFonts;
    void *cache;
    void *(*allocFn)(void *, u32);
    void (*freeFn)(void *, void *);
    void *f14;
    void *f18;
    void *f1C;
    void *f20;
    void *f24;
    void *f28;
};

struct FontSlot_B94C8 {
    u8 f00;
    u8 pad01[3];
    FontEnt_B94C8 *f04;
    u8 pad08[0x44];
};

struct FontEnt_B94C8 {
    u8 pad00[0x44];
    u32 f44;
    u8 pad48[4];
    u8 f4C;
    u8 f4D;
    u8 pad4E[0x192];
    void *f1E0[6];
    void *f1F8;
    u32 pad1FC;
};

struct FontLib_B94C8 {
    FontParams_B94C8 params;
    FontSlot_B94C8 *slots;
    FontEnt_B94C8 *ents;
    u16 f34;
    u16 f36;
    float hRes;
    float vRes;
    s32 numSysFonts;
    void *sysFonts;
    u16 f48;
    u16 f4A;
};

extern "C" s32 func_000B94C8(s32 params_, s32 errOut_) {
    const FontParams_B94C8 *params = (const FontParams_B94C8 *) params_;
    u32 *errOut = (u32 *) errOut_;
    u32 hRes = 0;
    u32 vRes = 0;
    if (D_00138BB0[0] == 0) {
        func_000BE5A0((char *) D_00138BB0, 0x40, &hRes, &vRes);
        sce_paf_private_strncat((char *) D_00138BB0, "/", 1);
    }
    *errOut = 0;
    if (params->allocFn == 0 || params->freeFn == 0) {
        *errOut = 0x80460003;
        return 0;
    }
    FontLib_B94C8 *lib = (FontLib_B94C8 *) params->allocFn(params->userData, sizeof(FontLib_B94C8));
    if (lib == 0) {
        *errOut = 0x80460001;
        return 0;
    }
    lib->params = *params;
    if (lib->params.numFonts >= 10) {
        lib->params.numFonts = 9;
    }
    lib->hRes = (hRes != 0) ? (float) hRes : D_001316B8;
    lib->vRes = (vRes != 0) ? (float) vRes : D_001316B8;
    lib->f48 = 0x5F;
    lib->slots = (FontSlot_B94C8 *) lib->params.allocFn(lib->params.userData, lib->params.numFonts * sizeof(FontSlot_B94C8));
    if (__builtin_expect(lib->slots == 0, 0)) {
        lib->params.freeFn(params->userData, lib);
        *errOut = 0x80460001;
        return 0;
    }
    lib->ents = (FontEnt_B94C8 *) lib->params.allocFn(lib->params.userData, lib->params.numFonts * sizeof(FontEnt_B94C8));
    if (__builtin_expect(lib->ents == 0, 0)) {
        lib->params.freeFn(params->userData, lib->slots);
        lib->params.freeFn(params->userData, lib);
        *errOut = 0x80460001;
        return 0;
    }
    lib->numSysFonts = -1;
    lib->f36 = 0;
    lib->f34 = 0;
    lib->sysFonts = 0;
    func_000B98DC((u8 *) lib, (s32 *) errOut);
    if (lib->numSysFonts > 0) {
        lib->sysFonts = lib->params.allocFn(lib->params.userData, lib->numSysFonts * 0xA8);
        if (__builtin_expect(lib->sysFonts == 0, 0)) {
            *errOut = 0x80460001;
            return 0;
        }
        *errOut = func_000B993C((u8 *) lib, (u8 *) lib->sysFonts, lib->numSysFonts);
    }
    for (u32 i = 0; i < lib->params.numFonts; i++) {
        FontSlot_B94C8 *sl = (FontSlot_B94C8 *) (i * sizeof(FontSlot_B94C8) + (u32) lib->slots);
        sl->f00 = 0;
        sl->f04 = 0;
        lib->ents[i].f4C = 0;
        lib->ents[i].f4D = 0;
        lib->ents[i].f44 = 0;
        lib->ents[i].f1E0[0] = 0;
        lib->ents[i].f1E0[1] = 0;
        lib->ents[i].f1E0[2] = 0;
        lib->ents[i].f1E0[3] = 0;
        lib->ents[i].f1E0[4] = 0;
        lib->ents[i].f1E0[5] = 0;
        lib->ents[i].f1F8 = 0;
    }
    return (s32) lib;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B94C8);
#endif
struct Obj_B97C0 {
    void *arg;
    char pad[0xC];
    void (*cb)(void *, void *);
    char pad2[0x30];
    void *cbdata;
};
extern "C" s32 func_000BB308(s32 *);

s32 func_000B97C0(s32 self) {
    Obj_B97C0 *o = (Obj_B97C0 *) self;
    if (o == 0) return 0x80460002;
    func_000BB2A4(o);
    if (o->cbdata != 0) {
        o->cb(o->arg, o->cbdata);
    }
    return func_000BB308((s32 *) o);
}
#if FW_VERSION == 100
struct ObjB981C {
    u8 pad[0x38];
    float f38;
    float f3C;
};
extern "C" s32 func_000B981C(ObjB981C *self, float f0, float f1) {
    if (self == 0) {
        return 0x80460002;
    }
    if ((double) f0 <= 0.0) {
        return 0x80460003;
    }
    if ((double) f1 <= 0.0) {
        return 0x80460003;
    }
    self->f38 = f0;
    self->f3C = f1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B981C);
#endif
#if FW_VERSION == 100
extern "C" s32 func_000BEB2C(void);
struct Lib_B98DC {
    u8 pad00[0x40];
    s32 num40;
};
extern "C" s32 func_000B98DC(u8 *lib_raw, s32 *err) {
    Lib_B98DC *lib = (Lib_B98DC *)lib_raw;
    s32 ret = 0;
    *err = 0;
    if (lib == 0) {
        *err = 0x80460002;
    } else {
        s32 n = lib->num40;
        if (n >= 0) {
            ret = n;
        } else {
            lib->num40 = func_000BEB2C();
            ret = lib->num40;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B98DC);
#endif
#if FW_VERSION == 100
struct ItemA8_BE8A4 {
    u32 w[0xA8 / 4];
};
extern "C" {
s32 func_000B98DC(u8 *, s32 *);
s32 func_000BE828(void *);
s32 func_000BE8A4(void *, s32, ItemA8_BE8A4 *);
}
extern "C" s32 func_000B993C(u8 *self, u8 *out, s32 maxCount) {
    if (__builtin_expect(self == 0, 0)) {
        return 0x80460002;
    }
    if (__builtin_expect(out == 0, 0)) {
        return 0x80460003;
    }
    s32 err;
    s32 cnt = func_000B98DC(self, &err);
    if (__builtin_expect(err != 0, 0)) {
        return err;
    }
    if (cnt < maxCount) {
        maxCount = cnt;
    }
    void *reg;
    if (__builtin_expect(func_000BE828(&reg) != 0, 0)) {
        return 0x8046000D;
    }
    for (s32 i = 0; i < maxCount; i++) {
        if (func_000BE8A4(reg, i, (ItemA8_BE8A4 *) out) != 0) {
            func_00117D98((s32) reg);
            return 0x8046000D;
        }
        out += 0xA8;
    }
    if (func_00117D98((s32) reg) != 0) {
        return 0x8046000D;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B993C);
#endif
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_0011744C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B9A44);
#if FW_VERSION == 100
struct FontStyle_B9D98 {
    float f00;
    float f04;
    float f08;
    float f0C;
    float f10;
    u16 f14;
    u16 f16;
    u16 f18;
    u16 f1A;
    u16 f1C;
    u16 f1E;
    char family[0x40];
    char name[0x40];
    u8 padA0[8];
};

struct FontLib_B9D98 {
    u8 pad0[0x38];
    float resH;
    float resV;
    u32 f40;
    FontStyle_B9D98 *list;
};

struct S_BE4C0;
extern "C" {
u32 func_000BE4C0(const S_BE4C0 *);
s32 func_000BE488(float, float);
s32 sce_paf_private_strncmp(const char *, const char *, u32);
}

extern "C" s32 func_000B9D98(FontLib_B9D98 *lib, FontStyle_B9D98 *req, s32 *err) {
    float reqH = 0.0f;
    float reqV = 0.0f;
    *err = 0;
    if (lib == 0) {
        *err = 0x80460002;
        return 0;
    }
    if (req == 0) {
        *err = 0x80460003;
        return 0;
    }
    s32 count = func_000B98DC((u8 *)lib, err);
    if (*err != 0) {
        return 0;
    }
    u32 mask = func_000BE4C0((const S_BE4C0 *)req);
    if (mask & 0x1) {
        if (mask & 0x4) {
            reqH = req->f08 * req->f00;
        } else {
            reqH = lib->resH * req->f00;
        }
    } else {
        mask &= ~0x4;
    }
    if (mask & 0x2) {
        if (mask & 0x8) {
            reqV = req->f08 * req->f00;
        } else {
            reqV = lib->resV * req->f00;
        }
    } else {
        mask &= ~0x8;
    }
    if (mask == 0) {
        return 0;
    }
    for (s32 i = 0; i < count; i++) {
        if (lib->list == 0) {
            *err = 0x8046000D;
            return -1;
        }
        FontStyle_B9D98 *st = &lib->list[i];
        if ((mask & 0x10) && func_000BE488(req->f10, st->f10) == 0) continue;
        if ((mask & 0x20) && req->f14 != st->f14) continue;
        if ((mask & 0x40) && req->f16 != st->f16) continue;
        if ((mask & 0x80) && req->f18 != st->f18) continue;
        if ((mask & 0x100) && req->f1A != st->f1A) continue;
        if ((mask & 0x200) && req->f1C != st->f1C) continue;
        if ((mask & 0x400) && req->f1E != st->f1E) continue;
        if ((mask & 0x800) && sce_paf_private_strncmp(req->family, st->family, 0x40) != 0) continue;
        if ((mask & 0x1000) && sce_paf_private_strncmp(req->name, st->name, 0x40) != 0) continue;
        if ((mask & 0x1) == 0) {
        } else if (func_000BE488(reqH, st->f08 * st->f00) == 0) {
            continue;
        }
        if (mask & 0x2) {
            if (func_000BE488(reqV, st->f0C * st->f04) == 0) continue;
        }
        return i;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B9D98);
#endif
extern "C" int func_000BA070(void *a, void *b, int *out) {
    *out = 0;
    if (!a) *out = 0x80460002;
    else if (!b) *out = 0x80460003;
    return 0;
}
#if FW_VERSION == 100
struct FontInfo_BA09C {
    u32 w[0xA8 / 4];
};
struct FontLib_BA09C {
    u8 pad00[0x44];
    FontInfo_BA09C *fonts;
};

extern "C" s32 func_000BA09C(FontLib_BA09C *lib, FontInfo_BA09C *out, s32 idx) {
    s32 err;
    if (lib == 0) return (s32) 0x80460002;
    if (out == 0) return (s32) 0x80460003;
    if (idx < 0) return (s32) 0x80460003;
    if (__builtin_expect(idx >= func_000B98DC((u8 *) lib, &err), 1)) {
        if (err != 0) return err;
        return (s32) 0x80460003;
    }
    if (err != 0) return err;
    *out = lib->fonts[idx];
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA09C);
#endif
#if FW_VERSION == 100
struct FontCtxBAF70;
extern "C" s32 func_000BAF70(FontCtxBAF70 *, s32, s32, void *, void *, s32, u32 *);

extern "C" s32 func_000BA18C(u8 *arg0, s32 arg1, s32 arg2, s32 *err) {
    *err = 0;
    switch (arg2) {
    case 1:
        break;
    case 0:
    default:
        arg2 = 0;
        break;
    }
    if (__builtin_expect(arg1 < 0, 0)) {
        *err = 0x80460003;
        return 0;
    }
    if (arg1 < func_000B98DC(arg0, err)) {
        if (__builtin_expect(*err != 0, 0)) {
            return 0;
        }
        return func_000BAF70((FontCtxBAF70 *)arg0, arg1, 0, 0, 0, arg2, (u32 *)err);
    }
    if (*err == 0) {
        *err = 0x80460003;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA18C);
#endif
#if FW_VERSION == 100
struct Obj_BA260 {
    s32 f0, f4, f8, fC, f10;
    s32 f14, f18, f1C, f20;
};
extern "C" s32 func_000BAF70(FontCtxBAF70 *, s32, s32, void *, void *, s32, u32 *);
extern "C" s32 func_000BA260(Obj_BA260 *self, s32 a1, s32 a2, u32 *err) {
    s32 mode;
    switch (a2) {
    case 0:
    default:
        mode = 2;
        break;
    case 1:
        mode = 3;
        break;
    }
    if (mode == 2) {
        if (self->f14 == 0 || self->f18 == 0 || self->f1C == 0 || self->f20 == 0) {
            *err = 0x80460003;
            return 0;
        }
    }
    if (__builtin_expect(a1 == 0, 0)) {
        *err = 0x80460003;
        return 0;
    }
    return func_000BAF70((FontCtxBAF70 *)self, 0, a1, 0, 0, mode, err);
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA260);
#endif
#if FW_VERSION == 100
extern "C" s32 func_000BAF70(FontCtxBAF70 *, s32, s32, void *, void *, s32, u32 *);
extern "C" s32 func_000BA300(void *a0, void *a1, void *a2, u32 *err) {
    if (a1 == 0) {
        *err = 0x80460003;
        return 0;
    }
    if (a2 == 0) {
        *err = 0x80460003;
        return 0;
    }
    return func_000BAF70((FontCtxBAF70 *)a0, 0, 0, a1, a2, 4, err);
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA300);
#endif
struct FontSlot_BB0D0;
extern "C" s32 func_000BB0D0(FontSlot_BB0D0 *);

extern "C" s32 func_000BA36C(struct Obj_BA36C *o) {
    s32 r = 0x80460003;
    if (o) {
        if (o->flag != 0) {
            o->flag = 0;
            o->owner->cnt->n--;
            func_000BB0D0((FontSlot_BB0D0 *)o->owner);
            func_000BB228(o);
        }
        r = 0;
    }
    return r;
}
#if FW_VERSION == 100
struct S_BE0F4_In;
extern "C" void func_000BE0F4(float *, const S_BE0F4_In *);

struct SceFontStyle_BA {
    float f00;
    u16 h04;
    u16 h06;
    u16 h08;
    u16 h0A;
    u16 h0C;
    u16 h0E;
    char name10[0x40];
    char file50[0x40];
    u32 w90;
    u32 w94;
};

struct FontEntry_BA3D0 {
    u8 pad00[0x10];
    SceFontStyle_BA st;
};

struct FontLib_BA3D0 {
    u8 pad00[0x40];
    s32 numFonts40;
    FontEntry_BA3D0 *styles44;
};

struct FontPgf_BA3D0 {
    u8 pad00[0x14];
    u32 w14;
    u8 pad18[0xA];
    u8 b22;
    u8 pad23;
    u32 u24;
    u32 u28;
    u32 u2C;
    u32 u30;
    u8 pad34[0xA0];
    u32 wD4;
    u32 wD8;
    u32 wDC;
    u32 wE0;
    u32 wE4;
    u32 wE8;
    u32 wEC;
    u32 wF0;
    u32 wF4;
    u32 wF8;
    u16 hFC;
    u16 hFE;
};

struct FontObj_BA3D0 {
    u8 pad00[0x40];
    u32 kind40;
    s32 idx44;
    FontLib_BA3D0 *lib48;
    u8 pad4C[0xC];
    FontPgf_BA3D0 pgf58;
};

struct FontHandle_BA3D0 {
    u32 pad00;
    FontObj_BA3D0 *obj04;
};

struct FontInfo_BA3D0 {
    u32 w00;
    u32 w04;
    u32 w08;
    u32 w0C;
    u32 w10;
    u32 w14;
    u32 w18;
    u32 w1C;
    u32 w20;
    u32 w24;
    u8 pad28[0x28];
    u16 h50;
    u16 h52;
    u32 w54;
    u32 w58;
    float f5C;
    float f60;
    float f64;
    float f68;
    SceFontStyle_BA st;
    u8 b104;
};

extern "C" s32 func_000BA3D0(FontHandle_BA3D0 *font, FontInfo_BA3D0 *info) {
    if (font == 0) {
        return 0x80460003;
    }
    if (info == 0) {
        return 0x80460003;
    }
    FontObj_BA3D0 *obj = font->obj04;
    if (obj == 0) {
        return 0x8046000B;
    }
    FontPgf_BA3D0 *pgf = &obj->pgf58;
    info->w00 = pgf->wF4;
    info->w04 = pgf->wF8;
    info->w08 = pgf->wD4;
    info->w0C = pgf->wD8;
    info->w10 = pgf->wDC;
    info->w14 = pgf->wE0;
    info->w18 = pgf->wE4;
    info->w1C = pgf->wE8;
    info->w20 = pgf->wEC;
    info->w24 = pgf->wF0;
    func_000BE0F4((float *)info->pad28, (const S_BE0F4_In *)info);
    info->h50 = pgf->hFC;
    info->w54 = pgf->w14;
    info->h52 = pgf->hFE;
    info->f5C = (float)pgf->u24 * 0.015625f;
    info->f60 = (float)pgf->u28 * 0.015625f;
    info->f64 = (float)pgf->u2C * 0.015625f;
    info->f68 = (float)pgf->u30 * 0.015625f;
    info->b104 = pgf->b22;
    info->w58 = 0;
    if (font->obj04->kind40 >= 2) {
        if (font->obj04->kind40 < 5) {
            info->st.f00 = 0.0f;
            info->st.h04 = 0;
            info->st.h06 = 0;
            info->st.h08 = 0;
            info->st.h0A = 0;
            info->st.h0C = 0;
            info->st.h0E = 0;
            info->st.name10[0] = 0;
            info->st.file50[0] = 0;
            info->st.w90 = 0;
            info->st.w94 = 0;
        }
    } else {
        FontLib_BA3D0 *lib = font->obj04->lib48;
        s32 idx = font->obj04->idx44;
        if (idx >= lib->numFonts40) {
            return 0x80460003;
        }
        FontEntry_BA3D0 *e = &lib->styles44[idx];
        info->st.f00 = e->st.f00;
        info->st.h04 = e->st.h04;
        info->st.h06 = e->st.h06;
        info->st.h08 = e->st.h08;
        info->st.h0A = e->st.h0A;
        info->st.h0C = e->st.h0C;
        info->st.h0E = e->st.h0E;
        sce_paf_private_memcpy(info->st.name10, e->st.name10, 0x40);
        sce_paf_private_memcpy(info->st.file50, e->st.file50, 0x40);
        info->st.w90 = e->st.w90;
        info->st.w94 = e->st.w94;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA3D0);
#endif
struct ObjBA8C0 {
    char pad0[0xC];
    s32 f0C;
    union { s32 f10; u16 w10; };
    union { s32 f14; u16 w14; };
};
struct ParBA8C0 { s32 kind; u16 w4; u16 w6; u16 w8; u16 wA; u16 wC; u16 wE; };
struct SizeBA7DC { u16 w; u16 h; };
extern "C" s32 func_000BC530(ObjBA8C0 *, u32, s32);
extern "C" s32 func_000BC96C(ObjBA8C0 *, u32, ParBA8C0 *);
#if FW_VERSION == 100
struct InfoBA67C { s32 w[15]; };

extern "C" s32 func_000BA67C(ObjBA8C0 *o, u16 id, InfoBA67C *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000BC530(o, id, 0);
    if (ret != 0) {
        return ret;
    }
    *out = *(InfoBA67C *) ((u8 *) o + 0x10);
    return 0;
}

extern "C" s32 func_000BA72C(ObjBA8C0 *o, u16 id, InfoBA67C *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000BC96C(o, id, (ParBA8C0 *) out);
    if (ret != 0) {
        return ret;
    }
    *out = *(InfoBA67C *) ((u8 *) o + 0x10);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA67C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA72C);
#endif

extern "C" s32 func_000BA7DC(ObjBA8C0 *o, u16 id, SizeBA7DC *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000BC530(o, id, 0);
    if (ret != 0) {
        return ret;
    }
    u16 w = o->w10;
    u16 h = o->w14;
    out->w = w;
    out->h = h;
    return 0;
}

extern "C" s32 func_000BA850(ObjBA8C0 *o, u16 id, SizeBA7DC *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000BC96C(o, id, (ParBA8C0 *) out);
    if (ret != 0) {
        return ret;
    }
    u16 w = o->w10;
    u16 h = o->w14;
    out->w = w;
    out->h = h;
    return 0;
}
extern "C" void func_000BCE0C(s32, s32, s32, ParBA8C0 *, s32, s32, u32, u32);
extern "C" void func_000BD15C(s32, s32, s32, ParBA8C0 *, s32, s32, u32, u32);
extern "C" s32 func_000BA8C0(ObjBA8C0 *o, u16 id, ParBA8C0 *p) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = func_000BC530(o, id, 0);
    if (ret != 0) {
        return ret;
    }
    if (o->f10 == 0 || o->f14 == 0) {
        return 0;
    }
    if (o->f0C == 0) {
        return 0x80460001;
    }
    switch (p->kind) {
    case 0:
        func_000BCE0C(o->f0C, o->f10, o->f14, p, 0, 0, p->wC, p->wE);
    case 1:
    case 3:
    case 4:
        break;
    case 2:
        func_000BD15C(o->f0C, o->f10, o->f14, p, 0, 0, p->wC, p->wE);
        return 0;
    }
    return 0;
}

extern "C" s32 func_000BA9C4(ObjBA8C0 *o, u16 id, ParBA8C0 *p) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = func_000BC96C(o, id, p);
    if (ret != 0) {
        return ret;
    }
    if (o->f10 == 0 || o->f14 == 0) {
        return 0;
    }
    if (o->f0C == 0) {
        return 0x80460001;
    }
    switch (p->kind) {
    case 0:
        func_000BCE0C(o->f0C, o->f10, o->f14, p, 0, 0, p->wC, p->wE);
    case 1:
    case 3:
    case 4:
        break;
    case 2:
        func_000BD15C(o->f0C, o->f10, o->f14, p, 0, 0, p->wC, p->wE);
        return 0;
    }
    return 0;
}

extern "C" s32 func_000BAAC8(ObjBA8C0 *o, u16 id, ParBA8C0 *p, s32 x, s32 y, s32 w, s32 h) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = 0;
    if (w == 0 || h == 0) {
        return ret;
    }
    if (x + w == 0) {
        return ret;
    }
    if (y + h == 0) {
        return ret;
    }
    if (x >= p->wC) {
        return ret;
    }
    if (y < p->wE) {
        ret = func_000BC530(o, id, 0);
        if (ret != 0) {
            return ret;
        }
        if (o->f10 == 0 || o->f14 == 0) {
            return 0;
        }
        if (o->f0C == 0) {
            return 0x80460001;
        }
        switch (p->kind) {
        case 0:
            func_000BCE0C(o->f0C, o->f10, o->f14, p, x, y, w, h);
        case 1:
        case 3:
        case 4:
            break;
        case 2:
            func_000BD15C(o->f0C, o->f10, o->f14, p, x, y, w, h);
            return 0;
        }
        return 0;
    }
    return ret;
}

extern "C" s32 func_000BAC4C(ObjBA8C0 *o, u16 id, ParBA8C0 *p, s32 x, s32 y, s32 w, s32 h) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = 0;
    if (w == 0 || h == 0) {
        return ret;
    }
    if (x + w == 0) {
        return ret;
    }
    if (y + h == 0) {
        return ret;
    }
    if (x >= p->wC) {
        return ret;
    }
    if (y < p->wE) {
        ret = func_000BC96C(o, id, p);
        if (ret != 0) {
            return ret;
        }
        if (o->f10 == 0 || o->f14 == 0) {
            return 0;
        }
        if (o->f0C == 0) {
            return 0x80460001;
        }
        switch (p->kind) {
        case 0:
            func_000BCE0C(o->f0C, o->f10, o->f14, p, x, y, w, h);
        case 1:
        case 3:
        case 4:
            break;
        case 2:
            func_000BD15C(o->f0C, o->f10, o->f14, p, x, y, w, h);
            return 0;
        }
        return 0;
    }
    return ret;
}
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001314E8);
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001314EC);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131500);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131514);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131528);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_0013153C);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131548);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131554);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_0013156C);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131578);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131584);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_0013158C);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131594);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315A4);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315B4);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315BC);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315C8);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315D0);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315DC);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315EC);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315F8);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131608);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131614);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131620);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131634);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131640);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_0013165C);
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131668);
#endif
#endif
#if FW_VERSION == 100
extern "C" s32 func_000BE488(float, float);
struct Obj_BBAAC { u8 pad[0x38]; float f38; float f3C; };

extern "C" float func_000BBAAC(Obj_BBAAC *self, s32 *err, float val) {
    *err = 0;
    if (self == 0) {
        *err = (s32) 0x80460002;
        return 0.0f;
    }
    if (func_000BE488(self->f38, 0.0f) != 0) {
        *err = (s32) 0x8046000E;
        return 0.0f;
    }
    return val * 72.0f / self->f38;
}

extern "C" float func_000BBB38(Obj_BBAAC *self, s32 *err, float val) {
    *err = 0;
    if (self == 0) {
        *err = (s32) 0x80460002;
        return 0.0f;
    }
    if (func_000BE488(self->f3C, 0.0f) != 0) {
        *err = (s32) 0x8046000E;
        return 0.0f;
    }
    return val * 72.0f / self->f3C;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BBAAC);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BBB38);
#endif
extern "C" float func_000BBBC4(char *p, s32 *err, float f);
extern "C" float func_000BBBC4(char *p, s32 *err, float f) {
    *err = 0;
    if (p == 0) {
        *err = 0x80460002;
        return 0.0f;
    }
    return f * *(float *)(p + 0x38) * 0.013888889f;
}
extern "C" float func_000BBBF8(char *p, s32 *err, float f);
extern "C" float func_000BBBF8(char *p, s32 *err, float f) {
    *err = 0;
    if (p == 0) {
        *err = 0x80460002;
        return 0.0f;
    }
    return f * *(float *)(p + 0x3C) * 0.013888889f;
}
extern "C" s32 func_000BAF50(u8 *p, u16 v);
s32 func_000BAF50(u8 *p, u16 v) {
    if (!p) return 0x80460002;
    *(u16 *) (p + 0x48) = v;
    return 0;
}
#if FW_VERSION == 100
struct FontCtxBAF70 {
    u32 f00;
    u32 maxSlots;
    u8 pad08[0x2C];
    u16 curSlots;
};
struct FontSlotBAF70 {
    u8 active;
    u8 pad1[3];
    void *data;
    u32 f08;
    u32 f0C;
};
extern "C" u8 *func_000BB08C(void *);
extern "C" void *func_000BB3E0(void *, s32, s32, void *, void *, s32, u32 *);

extern "C" s32 func_000BAF70(FontCtxBAF70 *ctx, s32 a1, s32 a2, void *a3, void *a4, s32 a5, u32 *outErr) {
    *outErr = 0;
    if (ctx == 0) {
        *outErr = 0x80460002;
        return 0;
    }
    if (__builtin_expect(ctx->curSlots >= ctx->maxSlots, 0)) {
        *outErr = 0x80460009;
        return 0;
    }
    FontSlotBAF70 *slot = (FontSlotBAF70 *)func_000BB08C(ctx);
    slot->f08 = 0;
    slot->f0C = 0;
    void *d = func_000BB3E0(ctx, a1, a2, a3, a4, a5, outErr);
    slot->data = d;
    if (*outErr != 0) {
        func_000BB228(slot);
        return 0;
    }
    if (__builtin_expect(d == 0, 1)) {
        func_000BB228(slot);
        return 0;
    }
    slot->active = 1;
    return (s32)slot;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BAF70);
#endif
u8 *func_000BB08C(void *arg0) {
    s32 temp_a3;
    s32 var_a2;
    u8 *var_v1;

    temp_a3 = ((struct PafFontMgr *) arg0)->count;
    var_a2 = 0;
    if (temp_a3 > 0) {
        var_v1 = ((struct PafFontMgr *) arg0)->slots;
loop_2:
        var_a2 += 1;
        if (*var_v1 != 0) {
            var_v1 += 0x4C;
            if (var_a2 >= temp_a3) {
                goto block_4;
            }
            goto loop_2;
        }
        ((struct PafFontMgr *) arg0)->openCount = (u16) (((struct PafFontMgr *) arg0)->openCount + 1);
    } else {
block_4:
        var_v1 = NULL;
    }
    return var_v1;
}
#if FW_VERSION == 100
struct FontStream_BB0D0 {
    void *ctx;
    u8 pad04[0xC];
    void (*freeFn)(void *, void *);
    u8 pad14[0x22];
    u16 openCount;
};
struct FontSlot_BB0D0 {
    u8 pad00[0x40];
    u32 f40;
    s32 f44;
    FontStream_BB0D0 *stream;
    u8 opened;
    u8 refCount;
    u8 pad4E[2];
    s32 f50;
    u8 pad54[0x18C];
    void *p1E0;
    void *p1E4;
    void *p1E8;
    void *p1EC;
    void *p1F0;
    void *p1F4;
    void *p1F8;
};
struct Cb4430;
extern "C" s32 func_000BEEE4(Cb4430 *, u32, s32);

extern "C" s32 func_000BB0D0(FontSlot_BB0D0 *slot) {
    if (slot->opened == 0) {
        return 0;
    }
    if (--slot->refCount != 0) {
        return 0;
    }
    if (__builtin_expect(slot->p1F8 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1F8);
        slot->p1F8 = 0;
    }
    if (__builtin_expect(slot->p1F4 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1F4);
        slot->p1F4 = 0;
    }
    if (__builtin_expect(slot->p1F0 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1F0);
        slot->p1F0 = 0;
    }
    if (__builtin_expect(slot->p1E0 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1E0);
        slot->p1E0 = 0;
    }
    if (__builtin_expect(slot->p1E4 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1E4);
        slot->p1E4 = 0;
    }
    if (__builtin_expect(slot->p1E8 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1E8);
        slot->p1E8 = 0;
    }
    if (__builtin_expect(slot->p1EC != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1EC);
        slot->p1EC = 0;
    }
    if (func_000BEEE4((Cb4430 *) slot->stream, slot->f40, slot->f50) != 0) {
        return (s32) 0x80460006;
    }
    slot->opened = 0;
    slot->stream->openCount--;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BB0D0);
#endif
s32 func_000BB228(void *arg0) {
    s32 temp_v0;
    void *temp_v1;
    void *temp_v1_2;

    temp_v0 = ((struct PafFontSlotBuf *) arg0)->buf8;
    if (temp_v0 == 0) {

    } else {
        temp_v1 = (void *) ((struct PafFontSlotBuf *) arg0)->owner->alloc;
        ((struct PafFontStreamAlloc *) temp_v1)->free_fn(((struct PafFontStreamAlloc *) temp_v1)->ctx, temp_v0);
    }
    ((struct PafFontSlotBuf *) arg0)->buf8 = 0;
    if (((struct PafFontSlotBuf *) arg0)->bufC == 0) {
        ((struct PafFontSlotBuf *) arg0)->bufC = 0;
    } else {
        temp_v1_2 = (void *) ((struct PafFontSlotBuf *) arg0)->owner->alloc;
        ((struct PafFontStreamAlloc *) temp_v1_2)->free_fn(((struct PafFontStreamAlloc *) temp_v1_2)->ctx, ((struct PafFontSlotBuf *) arg0)->bufC);
        ((struct PafFontSlotBuf *) arg0)->bufC = 0;
    }
    return 0;
}
s32 func_000BB2A4(void *arg0) {
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (((struct PafFontMgr *) arg0)->count > 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            func_000BA36C((struct Obj_BA36C *) ((s32) ((struct PafFontMgr *) arg0)->slots + var_s1));
            var_s1 += 0x4C;
        } while (var_s2 < ((struct PafFontMgr *) arg0)->count);
    }
    return 0;
}
extern "C" s32 func_000BB308(s32 *p);
s32 func_000BB308(s32 *p) {
    ((void (*)(s32, s32))p[4])(p[0], p[11]);
    ((void (*)(s32, s32))p[4])(p[0], p[12]);
    ((void (*)(s32, s32 *))p[4])(p[0], p);
    return 0;
}
extern const char D_001314E8[];
extern "C" s32 func_000B98DC(u8 *, s32 *);
extern "C" u8 *func_000BB35C(u8 *self, s32 idx, s32 *out);
u8 *func_000BB35C(u8 *self, s32 idx, s32 *out) {
    *out = 0;
    if (idx < 0 || idx >= func_000B98DC(self, out)) {
        if (*out != 0) return (u8 *)D_001314E8;
        idx = 0;
    }
    return *(u8 **)(self + 0x44) + idx * 0xA8 + 0x60;
}
#if FW_VERSION == 100
struct FontHandle_BB3E0 {
    u32 f00;
    u32 f04;
    void *memAddr08;
};

struct FontSlot_BB3E0 {
    char name00[0x40];
    s32 mode40;
    s32 fontIdx44;
    void *lib48;
    u8 used4C;
    u8 refCnt4D;
    u8 f4E;
    u8 pad4F;
    FontHandle_BB3E0 *handle50;
    u32 f54;
    u8 pad58[8];
    u16 h60;
    u8 pad62[0x1E0 - 0x62];
    u32 f1E0[8];
};

struct FontLib_BB3E0 {
    u32 f00;
    s32 maxFonts04;
    u8 pad08[0x28];
    FontSlot_BB3E0 *slots30;
    u16 numOpen34;
    u16 numOpen36;
};

struct S_BB818;
struct Slot_BBD04;
struct Slot_BC098;
struct Lib_BECB0;
extern "C" {
s32 func_000BB818(S_BB818 *);
s32 func_000BBD04(Slot_BBD04 *);
s32 func_000BC098(Slot_BC098 *);
void *func_000BECB0(Lib_BECB0 *, u32, const char *, void *, u32, s32 *);
}

extern "C" void *func_000BB3E0(void *lib_, s32 fontIdx, s32 fileName_, void *memAddr, void *memSize_, s32 mode, u32 *outErr) {
    FontLib_BB3E0 *lib = (FontLib_BB3E0 *)lib_;
    const char *fileName = (const char *)fileName_;
    u32 memSize = (u32)memSize_;
    char pathBuf[0x80];
    FontSlot_BB3E0 *slot = 0;

    *outErr = 0;
    if ((u32)lib->numOpen34 >= (u32)lib->maxFonts04) {
        *outErr = 0x80460009;
        return 0;
    }

    switch (mode) {
    case 4:
        if (memAddr == 0 || memSize == 0) {
            *outErr = 0x80460003;
            return 0;
        }
        break;
    case 2:
    case 3:
        if (fileName == 0) {
            *outErr = 0x80460003;
            return 0;
        }
        break;
    case 0:
    case 1:
    default:
        if (fontIdx < 0) {
            *outErr = 0x80460003;
            return 0;
        }
        if (fontIdx >= func_000B98DC((u8 *)lib, (s32 *)outErr)) {
            if (*outErr == 0) {
                *outErr = 0x80460003;
            }
            return 0;
        }
        break;
    }

    if (*outErr != 0) {
        return 0;
    }

    for (s32 i = 0; i < lib->maxFonts04; i++) {
        if (lib->slots30[i].used4C == 0) continue;
            if (mode != lib->slots30[i].mode40) continue;
            { {
                s32 matched = 0;
                switch (mode) {
                case 4:
                    if (lib->slots30[i].handle50->memAddr08 == memAddr) matched = 1;
                    break;
                case 2:
                case 3:
                    if (sce_paf_private_strncmp(fileName, lib->slots30[i].name00, 0x40) == 0) matched = 1;
                    break;
                case 0:
                case 1:
                default:
                    if (fontIdx == lib->slots30[i].fontIdx44) matched = 1;
                    break;
                }
                if (matched) {
                    if (lib->slots30[i].refCnt4D != 0xFF) {
                        lib->slots30[i].refCnt4D++;
                        return &lib->slots30[i];
                    }
                }
            }
        }
    }

    for (s32 i = 0; i < lib->maxFonts04; i++) {
        if (lib->slots30[i].used4C == 0) {
            slot = &lib->slots30[i];
            break;
        }
    }
    if (slot == 0) {
        *outErr = 0x80460009;
        return 0;
    }

    switch (mode) {
    case 2:
    case 3:
        sce_paf_private_strncpy(pathBuf, fileName, 0x40);
        break;
    case 4:
        break;
    case 0:
    case 1:
    default: {
        u32 len1 = (u32)sce_paf_private_strlen((const char *)D_00138BB0);
        u32 len2 = (u32)sce_paf_private_strlen((const char *)func_000BB35C((u8 *)lib, fontIdx, (s32 *)outErr));
        if (len1 + len2 >= 0x40) {
            *outErr = 0x80460004;
            return 0;
        }
        if (*outErr != 0) return 0;
        sce_paf_private_strncpy(pathBuf, (const char *)D_00138BB0, 0x3F);
        pathBuf[0x7F] = 0;
        sce_paf_private_strncat(pathBuf, (const char *)func_000BB35C((u8 *)lib, fontIdx, (s32 *)outErr), 0x3F);
        if (*outErr != 0) return 0;
        break;
    }
    }

    pathBuf[0x7F] = 0;
    FontHandle_BB3E0 *h = ((FontHandle_BB3E0 *(*)(void *, s32, char *, void *, u32, u32 *))func_000BECB0)(lib, mode, pathBuf, memAddr, memSize, outErr);
    if (*outErr != 0) {
        *outErr = 0x80460005;
        return 0;
    }

    slot->mode40 = mode;
    switch (mode) {
    case 2:
    case 3:
        sce_paf_private_strncpy(slot->name00, fileName, 0x40);
        slot->fontIdx44 = 0;
        break;
    case 4:
        slot->name00[0] = 0;
        slot->fontIdx44 = 0;
        break;
    case 0:
    case 1:
        slot->name00[0] = 0;
        slot->fontIdx44 = fontIdx;
        break;
    default:
        slot->name00[0] = 0;
        slot->fontIdx44 = fontIdx;
        break;
    }

    slot->handle50 = h;
    slot->lib48 = lib;
    slot->f54 = 0;
    slot->f4E = 0;
    slot->f1E0[0] = 0;
    slot->f1E0[1] = 0;
    slot->f1E0[2] = 0;
    slot->f1E0[3] = 0;
    slot->f1E0[4] = 0;
    slot->f1E0[5] = 0;
    slot->f1E0[6] = 0;
    slot->f1E0[7] = 0;

    u32 err = ((u32 (*)(void *))func_000BB818)(slot);
    if (err != 0) {
        *outErr = err;
        return 0;
    }
    slot->f54 = slot->h60;
    err = ((u32 (*)(void *))func_000BBD04)(slot);
    if (err != 0) {
        *outErr = err;
        return 0;
    }
    err = ((u32 (*)(void *))func_000BC098)(slot);
    if (err != 0) {
        *outErr = err;
        return 0;
    }
    slot->used4C = 1;
    slot->refCnt4D++;
    slot->f4E = 1;
    lib->numOpen36++;
    return slot;
}

INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_0013153C);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131548);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131554);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_0013156C);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131578);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131584);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_0013158C);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131594);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315A4);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315B4);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315BC);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315C8);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315D0);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315DC);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315EC);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315F8);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131608);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131614);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131620);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131634);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131640);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_0013165C);
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BB3E0);
#endif
#if FW_VERSION == 100
struct Cb44C8;
struct S_BB818 { u8 pad[0x40]; u32 f40; s32 f44; Cb44C8 *f48; s32 f4C; s32 f50; s32 f54; u8 f58[0x188]; };
extern "C" s32 func_000BF0B4(Cb44C8 *, u32, s32, s32);
extern "C" u32 func_000BEF7C(Cb44C8 *, u32, s32, void *, u32, u32, s32 *);
extern "C" s32 func_000BB8B8(u8 *);
extern "C" s32 func_000BB818(S_BB818 *self) {
    u8 buf[0x188];
    s32 err;
    if (func_000BF0B4(self->f48, self->f40, self->f50, 0) != 0) {
        return (s32) 0x80460008;
    }
    if (!func_000BEF7C(self->f48, self->f40, self->f50, buf, 0x188, 1, &err)) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    func_000BB8B8(buf);
    sce_paf_private_memcpy(self->f58, buf, 0x188);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BB818);
#endif
#if FW_VERSION == 100
extern "C" void func_000BE408(u8, u8 *, u32, u32);
extern "C" s32 func_000BB8B8(u8 *p) {
    func_000BE408(p[0], p + 0x0, *(u8 *)(p + 0x0), 1);
    func_000BE408(p[0], p + 0x1, *(u8 *)(p + 0x1), 1);
    func_000BE408(p[0], p + 0x2, *(u16 *)(p + 0x2), 2);
    func_000BE408(p[0], p + 0x8, *(u16 *)(p + 0x8), 2);
    func_000BE408(p[0], p + 0xA, *(u16 *)(p + 0xA), 2);
    func_000BE408(p[0], p + 0xC, *(u8 *)(p + 0xC), 1);
    func_000BE408(p[0], p + 0xD, *(u8 *)(p + 0xD), 1);
    func_000BE408(p[0], p + 0xE, *(u8 *)(p + 0xE), 1);
    func_000BE408(p[0], p + 0x10, *(u32 *)(p + 0x10), 4);
    func_000BE408(p[0], p + 0x14, *(u32 *)(p + 0x14), 4);
    func_000BE408(p[0], p + 0x18, *(u32 *)(p + 0x18), 4);
    func_000BE408(p[0], p + 0x1C, *(u32 *)(p + 0x1C), 4);
    func_000BE408(p[0], p + 0x22, *(u8 *)(p + 0x22), 1);
    func_000BE408(p[0], p + 0x24, *(u32 *)(p + 0x24), 4);
    func_000BE408(p[0], p + 0x28, *(u32 *)(p + 0x28), 4);
    func_000BE408(p[0], p + 0x2C, *(u32 *)(p + 0x2C), 4);
    func_000BE408(p[0], p + 0x30, *(u32 *)(p + 0x30), 4);
    func_000BE408(p[0], p + 0x34, *(u8 *)(p + 0x34), 1);
    func_000BE408(p[0], p + 0xB6, *(u16 *)(p + 0xB6), 2);
    func_000BE408(p[0], p + 0xB8, *(u16 *)(p + 0xB8), 2);
    func_000BE408(p[0], p + 0xDC, *(u32 *)(p + 0xDC), 4);
    func_000BE408(p[0], p + 0xE0, *(u32 *)(p + 0xE0), 4);
    func_000BE408(p[0], p + 0xE4, *(u32 *)(p + 0xE4), 4);
    func_000BE408(p[0], p + 0xE8, *(u32 *)(p + 0xE8), 4);
    func_000BE408(p[0], p + 0xEC, *(u32 *)(p + 0xEC), 4);
    func_000BE408(p[0], p + 0xF0, *(u32 *)(p + 0xF0), 4);
    func_000BE408(p[0], p + 0xF4, *(u32 *)(p + 0xF4), 4);
    func_000BE408(p[0], p + 0xF8, *(u32 *)(p + 0xF8), 4);
    func_000BE408(p[0], p + 0xFC, *(u16 *)(p + 0xFC), 2);
    func_000BE408(p[0], p + 0xFE, *(u16 *)(p + 0xFE), 2);
    func_000BE408(p[0], p + 0x100, *(u16 *)(p + 0x100), 2);
    func_000BE408(p[0], p + 0x102, *(u8 *)(p + 0x102), 1);
    func_000BE408(p[0], p + 0x103, *(u8 *)(p + 0x103), 1);
    func_000BE408(p[0], p + 0x104, *(u8 *)(p + 0x104), 1);
    func_000BE408(p[0], p + 0x105, *(u8 *)(p + 0x105), 1);
    func_000BE408(p[0], p + 0x20, *(u8 *)(p + 0x20), 1);
    func_000BE408(p[0], p + 0x21, *(u8 *)(p + 0x21), 1);
    func_000BE408(p[0], p + 0xD4, *(u32 *)(p + 0xD4), 4);
    func_000BE408(p[0], p + 0xD8, *(u32 *)(p + 0xD8), 4);
    func_000BE408(p[0], p + 0xBC, *(u32 *)(p + 0xBC), 4);
    func_000BE408(p[0], p + 0xC0, *(u32 *)(p + 0xC0), 4);
    func_000BE408(p[0], p + 0xC4, *(u32 *)(p + 0xC4), 4);
    func_000BE408(p[0], p + 0xC8, *(u32 *)(p + 0xC8), 4);
    func_000BE408(p[0], p + 0xCC, *(u32 *)(p + 0xCC), 4);
    func_000BE408(p[0], p + 0xD0, *(u32 *)(p + 0xD0), 4);
    func_000BE408(p[0], p + 0x16C, *(u32 *)(p + 0x16C), 4);
    func_000BE408(p[0], p + 0x170, *(u32 *)(p + 0x170), 4);
    func_000BE408(p[0], p + 0x174, *(u8 *)(p + 0x174), 1);
    func_000BE408(p[0], p + 0x175, *(u8 *)(p + 0x175), 1);
    func_000BE408(p[0], p + 0x178, *(u32 *)(p + 0x178), 4);
    func_000BE408(p[0], p + 0x17C, *(u32 *)(p + 0x17C), 4);
    func_000BE408(p[0], p + 0x180, *(u32 *)(p + 0x180), 4);
    func_000BE408(p[0], p + 0x184, *(u32 *)(p + 0x184), 4);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BB8B8);
#endif
#if FW_VERSION == 100
struct Pair_BBF04 {
    s32 a;
    s32 b;
};
struct Stream_BBD04 {
    void *ctx;
    u8 pad04[0x8];
    void *(*allocFn)(void *, s32);
};
struct Slot_BBD04 {
    u8 pad00[0x40];
    u32 f40;
    s32 f44;
    Stream_BBD04 *stream;
    s32 f4C;
    s32 f50;
    s32 f54;
    u8 endian;
    u8 pad59[0x101];
    u8 n0;
    u8 n1;
    u8 n2;
    u8 n3;
    u8 pad15E[0x82];
    Pair_BBF04 *t0;
    Pair_BBF04 *t1;
    Pair_BBF04 *t2;
    Pair_BBF04 *t3;
};
extern "C" s32 func_000BBF04(Slot_BBD04 *);
extern "C" void func_000BE408(u8, u8 *, u32, u32);

extern "C" s32 func_000BBD04(Slot_BBD04 *slot) {
    s32 err;
    if (func_000BF0B4((Cb44C8 *) slot->stream, slot->f40, slot->f50, 0x188) != 0) {
        return (s32) 0x80460008;
    }
    slot->t0 = (Pair_BBF04 *) slot->stream->allocFn(slot->stream->ctx, slot->n0 * 8);
    slot->t1 = (Pair_BBF04 *) slot->stream->allocFn(slot->stream->ctx, slot->n1 * 8);
    slot->t2 = (Pair_BBF04 *) slot->stream->allocFn(slot->stream->ctx, slot->n2 * 8);
    slot->t3 = (Pair_BBF04 *) slot->stream->allocFn(slot->stream->ctx, slot->n3 * 8);
    if (slot->t0 == 0 || slot->t1 == 0 || slot->t2 == 0 || slot->t3 == 0) {
        return (s32) 0x80460001;
    }
    if (func_000BEF7C((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->t0, 8, slot->n0, &err) < slot->n0) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    if (func_000BEF7C((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->t1, 8, slot->n1, &err) < slot->n1) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    if (func_000BEF7C((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->t2, 8, slot->n2, &err) < slot->n2) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    if (func_000BEF7C((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->t3, 8, slot->n3, &err) < slot->n3) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    func_000BBF04(slot);
    return 0;
}

extern "C" s32 func_000BBF04(Slot_BBD04 *slot) {
    for (s32 i = 0; i < slot->n0; i++) {
        func_000BE408(slot->endian, (u8 *) &slot->t0[i].a, slot->t0[i].a, 4);
        func_000BE408(slot->endian, (u8 *) &slot->t0[i].b, slot->t0[i].b, 4);
    }
    for (s32 i = 0; i < slot->n1; i++) {
        func_000BE408(slot->endian, (u8 *) &slot->t1[i].a, slot->t1[i].a, 4);
        func_000BE408(slot->endian, (u8 *) &slot->t1[i].b, slot->t1[i].b, 4);
    }
    for (s32 i = 0; i < slot->n2; i++) {
        func_000BE408(slot->endian, (u8 *) &slot->t2[i].a, slot->t2[i].a, 4);
        func_000BE408(slot->endian, (u8 *) &slot->t2[i].b, slot->t2[i].b, 4);
    }
    for (s32 i = 0; i < slot->n3; i++) {
        func_000BE408(slot->endian, (u8 *) &slot->t3[i].a, slot->t3[i].a, 4);
        func_000BE408(slot->endian, (u8 *) &slot->t3[i].b, slot->t3[i].b, 4);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BBD04);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BBF04);
#endif
#if FW_VERSION == 100
struct Stream_BC098 {
    void *ctx;
    u8 pad04[0x8];
    void *(*allocFn)(void *, s32);
    void (*freeFn)(void *, void *);
};
struct Slot_BC098 {
    u8 pad00[0x40];
    u32 f40;
    s32 f44;
    Stream_BC098 *stream;
    s32 f4C;
    s32 f50;
    u32 f54;
    u8 pad58[0x10];
    s32 f68;
    s32 f6C;
    s32 f70;
    s32 f74;
    u8 f78;
    u8 f79;
    u8 pad7A[0xE0];
    u8 n0;
    u8 n1;
    u8 n2;
    u8 n3;
    u8 pad15E[0x66];
    s32 f1C4;
    s32 f1C8;
    u8 f1CC;
    u8 pad1CD[0x23];
    void *p1F0;
    void *p1F4;
    void *p1F8;
    s32 f1FC;
};

extern "C" s32 func_000BC098(Slot_BC098 *slot) {
    s32 err;
    s32 ret;
    slot->p1F0 = 0;
    slot->p1F4 = 0;
    slot->p1F8 = 0;
    if (func_000BF0B4((Cb44C8 *) slot->stream, slot->f40, slot->f50,
                      0x188 + (slot->n0 + slot->n1 + slot->n2 + slot->n3) * 8) != 0) {
        return (s32) 0x80460008;
    }
    s32 sz0;
    if (slot->f54 >= 2) {
        sz0 = (u32) (slot->f1C4 * slot->f1C8 + 7) >> 3;
        sz0 = ((sz0 + slot->f1CC - 1) / slot->f1CC) * slot->f1CC;
    } else {
        slot->f1C4 = 0;
        sz0 = 0;
    }
    slot->p1F0 = slot->stream->allocFn(slot->stream->ctx, sz0);
    if (slot->p1F0 == 0) {
        return (s32) 0x80460001;
    }
    if (sz0 > 0) {
        if (func_000BEF7C((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->p1F0, sz0, 1, &err) == 0) {
            ret = (s32) 0x80460007;
            goto cleanup;
        }
    }
    if (err != 0) {
        ret = (s32) 0x80460007;
        goto cleanup;
    }
    s32 sz1;
    {
        sz1 = (u32) (slot->f68 * slot->f70 + 7) >> 3;
        sz1 = ((sz1 + slot->f78 - 1) / slot->f78) * slot->f78;
    }
    slot->p1F4 = slot->stream->allocFn(slot->stream->ctx, sz1);
    if (slot->p1F4 == 0) {
        ret = (s32) 0x80460001;
        goto cleanup;
    }
    if (func_000BEF7C((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->p1F4, sz1, 1, &err) == 0) {
        ret = (s32) 0x80460007;
        goto cleanup;
    }
    if (err != 0) {
        ret = (s32) 0x80460007;
        goto cleanup;
    }
    s32 sz2;
    {
        sz2 = (u32) (slot->f6C * slot->f74 + 7) >> 3;
        sz2 = ((sz2 + slot->f79 - 1) / slot->f79) * slot->f79;
    }
    slot->p1F8 = slot->stream->allocFn(slot->stream->ctx, sz2);
    if (slot->p1F8 == 0) {
        ret = (s32) 0x80460001;
        goto cleanup;
    }
    if (func_000BEF7C((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->p1F8, sz2, 1, &err) == 0) {
        ret = (s32) 0x80460007;
        goto cleanup;
    }
    if (err != 0) {
        ret = (s32) 0x80460007;
        goto cleanup;
    }
    slot->f1FC = (slot->n0 + slot->n1 + slot->n2 + slot->n3) * 8 + sz1 + sz2 + sz0 + 0x188;
    return 0;
cleanup:
    if (__builtin_expect(slot->p1F0 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1F0);
        slot->p1F0 = 0;
    }
    if (__builtin_expect(slot->p1F4 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1F4);
        slot->p1F4 = 0;
    }
    if (__builtin_expect(slot->p1F8 != 0, 0)) {
        slot->stream->freeFn(slot->stream->ctx, slot->p1F8);
        slot->p1F8 = 0;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BC098);
#endif
#if FW_VERSION == 100
struct Stream_BC3B8 {
    void *ctx;
    u8 pad04[0x8];
    void *(*allocFn)(void *, s32);
    void (*freeFn)(void *, void *);
};
struct Slot_BC3B8 {
    u8 pad00[0x48];
    Stream_BC3B8 *stream;
};
struct GlyphCtx_BC3B8 {
    u32 f00;
    Slot_BC3B8 *slot;
    void *buf8;
    void *bufC;
    s32 w;
    s32 h;
    s32 f18;
    s32 f1C;
};
extern "C" s32 func_000BD800(GlyphCtx_BC3B8 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32, s32);
extern "C" s32 func_000BDA14(GlyphCtx_BC3B8 *, void *, s32, s32, s32);
extern "C" s32 func_000BDE34(void *, void *, s32, s32, s32, s32);

extern "C" s32 func_000BC3B8(GlyphCtx_BC3B8 *ctx, s32 key, s32 useCache) {
    s32 w;
    s32 h;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 bufSz;
    s32 err = func_000BD800(ctx, &w, &h, &f18, &f1C, &f20, &bufSz, key, useCache);
    if (err != 0) {
        return err;
    }
    if (__builtin_expect(ctx->buf8 != 0, 0)) {
        ctx->slot->stream->freeFn(ctx->slot->stream->ctx, ctx->buf8);
    }
    ctx->buf8 = ctx->slot->stream->allocFn(ctx->slot->stream->ctx, bufSz);
    if (ctx->buf8 == 0) {
        return (s32) 0x80460001;
    }
    if (__builtin_expect(ctx->bufC != 0, 0)) {
        ctx->slot->stream->freeFn(ctx->slot->stream->ctx, ctx->bufC);
    }
    ctx->bufC = ctx->slot->stream->allocFn(ctx->slot->stream->ctx, w * h);
    if (ctx->bufC == 0) {
        return (s32) 0x80460001;
    }
    err = func_000BDA14(ctx, ctx->buf8, bufSz, key, useCache);
    if (err != 0) {
        return err;
    }
    ctx->f18 = f18;
    ctx->f1C = f1C;
    ctx->w = w;
    ctx->h = h;
    return func_000BDE34(ctx->buf8, ctx->bufC, w, h, f20, 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BC3B8);
#endif
#if FW_VERSION == 100
struct Glyph_BDB34;
extern "C" {
extern u8 D_0013B910[];
s32 func_000BD364(u8 *);
s32 func_000BD418(void *);
u32 func_000BEC68(void *);
s32 func_000BD4D4(void *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, void *, s32);
s32 func_000BDB34(Glyph_BDB34 *, s32, u8, u8, u8, u8, s32 *, u32, s32);
}

struct Cache_BC530 {
    void *ctx00;
    s32 (*lock04)(void *);
    void (*unlock08)(void *);
    void *(*find0C)(void *, s32, void *, s32 *);
    s32 (*add10)(void *, void *, void *);
    s32 pad14;
    s32 pad18;
    void (*cb1C)(void *, void *, void *, s32);
    void (*cb20)(void *, void *, void *, s32);
};

struct Lib_BC530 {
    void *ctx00;
    s32 pad04;
    Cache_BC530 *cache08;
    void *(*alloc0C)(void *, s32);
    void (*free10)(void *, void *);
    u8 pad14[0x34];
    u16 altChar48;
};

struct Font_BC530 {
    void *lockArg00;
    s32 (*lock04)(void *);
    u8 pad08[0x38];
    s32 f40;
    void *f44;
    Lib_BC530 *lib48;
    s32 pad4C;
    s32 f50;
    u32 ver54;
    u8 pad58[0x24];
    s32 f7C;
};

struct GlyphObj_BC530 {
    u16 pad00;
    u16 code02;
    Font_BC530 *font;
    void *buf08;
    void *buf0C;
    s32 w10;
    s32 h14;
};

struct Key_BC530 {
    void *f00;
    s32 f04;
    s32 f08;
    s32 f0C;
};

extern "C" s32 func_000BC530(ObjBA8C0 *o_raw, u32 code_arg, s32 mode) {
    GlyphObj_BC530 *o = (GlyphObj_BC530 *)o_raw;
    u16 code = (u16)code_arg;
    void *cache = 0;
    s32 hit = 0;
    s32 glyphPtr, hdrSize, err, v24, v28, v2C, v30, v34, v38, v3C;
    Key_BC530 key;

    o->code02 = code;
    if (o->font->ver54 < 2) hdrSize = 6; else hdrSize = 8;
    glyphPtr = func_000BD364((u8 *)o);
    if (glyphPtr == 0) {
        if (code >= 0x20) {
            o->code02 = o->font->lib48->altChar48;
            glyphPtr = func_000BD364((u8 *)o);
        }
        if (glyphPtr == 0) {
            func_000BD418(o);
            return 0;
        }
    }
    if (o->font->lib48->cache08 != 0) {
        Cache_BC530 *c0 = o->font->lib48->cache08;
        c0->lock04(c0->ctx00);
        Font_BC530 *ff = o->font;
        key.f00 = ff->f44;
        key.f04 = ff->f7C;
        key.f08 = o->code02;
        key.f0C = mode;
        s32 hash = func_000BEC68(&key);
        Cache_BC530 *c = o->font->lib48->cache08;
        cache = c->find0C(c->ctx00, hash, &key, &hit);
        if (hit == 0) {
            Cache_BC530 *c2 = o->font->lib48->cache08;
            if (c2->add10(c2->ctx00, cache, &key) < 0) {
                cache = 0;
            }
        }
    }
    if (cache == 0 || hit == 0) {
        if (func_000BF0B4((Cb44C8 *)o->font->lib48, o->font->f40, o->font->f50, glyphPtr) != 0) {
            goto fail_8;
        }
    }
    err = func_000BD4D4(o, &v24, &v28, &v2C, &v30, &v34, &v38, cache, hit);
    if (err != 0) {
        goto fail_err;
    }
    if (o->buf08 != 0) {
        o->font->lib48->free10(o->font->lib48->ctx00, o->buf08);
        o->buf08 = 0;
    }
    if (o->buf0C != 0) {
        o->font->lib48->free10(o->font->lib48->ctx00, o->buf0C);
        o->buf0C = 0;
    }
    if (mode == 0) goto do_mode0;
    if (cache == 0 || hit == 0) {
        if (func_000BF0B4((Cb44C8 *)o->font->lib48, o->font->f40, o->font->f50, glyphPtr + v38) != 0) {
            goto fail_8;
        }
    }
    err = func_000BC3B8((GlyphCtx_BC3B8 *)o, (s32)cache, hit);
    if (err == 0) {
        goto done_ok;
    }
fail_err:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return err;
done_ok:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return 0;
fail_8:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return 0x80460008;
do_mode0:
    {
        o->buf08 = o->font->lib48->alloc0C(o->font->lib48->ctx00, v38 - hdrSize);
        if (o->buf08 == 0) {
            goto fail_1;
        }
        o->buf0C = o->font->lib48->alloc0C(o->font->lib48->ctx00, o->w10 * o->h14);
        if (o->buf0C == 0) {
            goto fail_1;
        }
        v3C = 0;
        err = func_000BDB34((Glyph_BDB34 *)o, v38 - hdrSize, (u8)v24, (u8)v28, (u8)v2C, (u8)v30, &v3C, (u32)cache, hit);
        if (err != 0) {
            goto fail_err;
        }
        err = func_000BDE34(o->buf08, o->buf0C, o->w10, o->h14, v34, v3C);
        if (err != 0) {
            goto fail_err;
        }
        if (cache != 0 && hit == 0) {
            Cache_BC530 *c = o->font->lib48->cache08;
            c->cb1C(c->ctx00, cache, D_0013B910, 0);
            Cache_BC530 *c2 = o->font->lib48->cache08;
            c2->cb20(c2->ctx00, cache, D_0013B910, 0);
        }
    }
    goto done_ok;
fail_1:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return 0x80460001;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BC530);
#endif
#if FW_VERSION == 100
struct Glyph_BDB34;
extern "C" {
extern u8 D_0013B914[];
s32 func_000BD364(u8 *);
s32 func_000BD418(void *);
u32 func_000BEC68(void *);
s32 func_000BD4D4(void *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, void *, s32);
s32 func_000BDB34(Glyph_BDB34 *, s32, u8, u8, u8, u8, s32 *, u32, s32);
u32 func_000BE248(u8 *, s32, u32);
}

struct Cache_BC96C {
    void *ctx00;
    s32 (*lock04)(void *);
    void (*unlock08)(void *);
    void *(*find0C)(void *, s32, void *, s32 *);
    s32 (*add10)(void *, void *, void *);
    s32 pad14;
    s32 pad18;
    void (*cb1C)(void *, void *, void *, s32);
    void (*cb20)(void *, void *, void *, s32);
};

struct Lib_BC96C {
    void *ctx00;
    s32 pad04;
    Cache_BC96C *cache08;
    void *(*alloc0C)(void *, s32);
    void (*free10)(void *, void *);
    u8 pad14[0x34];
    u16 altChar48;
};

struct Font_BC96C {
    void *lockArg00;
    s32 (*lock04)(void *);
    u8 pad08[0x38];
    s32 f40;
    void *f44;
    Lib_BC96C *lib48;
    s32 pad4C;
    s32 f50;
    u32 ver54;
    u8 pad58[0x24];
    s32 f7C;
    u8 pad80[0x144];
    u32 numShadows1C4;
    u32 shadowBpe1C8;
    u8 pad1CC[0x24];
    u8 *shadowTbl1F0;
};

struct Saved_BC96C {
    u32 w[10];
};

struct GlyphObj_BC96C {
    u16 pad00;
    u16 code02;
    Font_BC96C *font;
    void *buf08;
    u8 pad0C[0x14];
    Saved_BC96C glyph20;
    u8 b48;
    u8 b49;
    u16 shadowIdx4A;
};

struct Key_BC96C {
    void *f00;
    s32 f04;
    s32 f08;
    s32 f0C;
};

extern "C" s32 func_000BC96C(ObjBA8C0 *o_raw, u32 code_arg, ParBA8C0 *unused) {
    GlyphObj_BC96C *o = (GlyphObj_BC96C *)o_raw;
    u16 code = (u16)code_arg;
    void *cache = 0;
    s32 hit = 0;
    s32 glyphPtr, err, v64, v68, v6C, v70, v74, v78, v7C;
    Font_BC96C *f;
    u16 shadow, savedIdx;
    Key_BC96C key;
    Saved_BC96C saved;
    u8 sb[2];

    if (o->font->ver54 < 2) {
        return 0;
    }
    o->code02 = code;
    glyphPtr = func_000BD364((u8 *)o);
    if (glyphPtr == 0) {
        if (code >= 0x20) {
            u32 alt = o->font->lib48->altChar48;
            o->code02 = alt;
            code = alt & 0xFFFF;
            glyphPtr = func_000BD364((u8 *)o);
        }
        if (glyphPtr == 0) {
            func_000BD418(o);
            return 0;
        }
    }
    if (o->font->lib48->cache08 != 0) {
        Cache_BC96C *c0 = o->font->lib48->cache08;
        c0->lock04(c0->ctx00);
        Font_BC96C *ff = o->font;
        key.f00 = ff->f44;
        key.f04 = ff->f7C;
        key.f08 = o->code02;
        key.f0C = 1;
        s32 hash = func_000BEC68(&key);
        Cache_BC96C *c = o->font->lib48->cache08;
        cache = c->find0C(c->ctx00, hash, &key, &hit);
        if (hit == 0) {
            Cache_BC96C *c2 = o->font->lib48->cache08;
            if (c2->add10(c2->ctx00, cache, &key) < 0) {
                cache = 0;
            }
        }
    }
    if (cache == 0 || hit == 0) {
        if (func_000BF0B4((Cb44C8 *)o->font->lib48, o->font->f40, o->font->f50, glyphPtr) != 0) {
            goto fail_8;
        }
    }
    err = func_000BD4D4(o, &v64, &v68, &v6C, &v70, &v74, &v78, cache, hit);
    if (err != 0) {
        goto fail_err;
    }
    if (o->buf08 != 0) {
        o->font->lib48->free10(o->font->lib48->ctx00, o->buf08);
    }
    o->buf08 = o->font->lib48->alloc0C(o->font->lib48->ctx00, v78 - 8);
    if (o->buf08 == 0) {
        goto fail_1;
    }
    v7C = 0;
    err = func_000BDB34((Glyph_BDB34 *)o, v78 - 8, (u8)v64, (u8)v68, (u8)v6C, (u8)v70, &v7C, (u32)cache, hit);
    if (err != 0) {
        goto fail_err;
    }
    f = o->font;
    shadow = o->shadowIdx4A;
    if (shadow >= f->numShadows1C4) {
        return 0x8046000B;
    }
    shadow = (u16)func_000BE248(f->shadowTbl1F0, shadow * f->shadowBpe1C8, f->shadowBpe1C8);
    if (shadow == code) {
        err = func_000BC3B8((GlyphCtx_BC3B8 *)o, (s32)cache, hit);
        goto fail_err;
    }
    saved = o->glyph20;
    sb[0] = o->b48;
    sb[1] = o->b49;
    savedIdx = o->shadowIdx4A;
    if (cache != 0 && hit == 0) {
        Cache_BC96C *c = o->font->lib48->cache08;
        c->cb1C(c->ctx00, cache, D_0013B914, 0);
        Cache_BC96C *c2 = o->font->lib48->cache08;
        c2->cb20(c2->ctx00, cache, D_0013B914, 0);
    }
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    func_000BC530(o_raw, shadow, 1);
    o->glyph20 = saved;
    o->b48 = sb[0];
    o->b49 = sb[1];
    o->shadowIdx4A = savedIdx;
    goto done_ok;
fail_err:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return err;
fail_1:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return 0x80460001;
fail_8:
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    return 0x80460008;
done_ok:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BC96C);
#endif
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BCE0C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BD15C);
#if FW_VERSION == 100
extern "C" u32 func_000BE248(u8 *buf, s32 pos, u32 n);
extern "C" s32 func_000BD364(u8 *self) {
    u8 *ctx = *(u8 **) (self + 4);
    u16 idx = *(u16 *) (self + 2);
    u16 lo = *(u16 *) (ctx + 0x10E);
    u8 *ctx2;
    u8 *ctx3;
    if (idx < lo || *(u16 *) (ctx + 0x110) < idx) {
        return 0;
    }
    s32 bits = *(s32 *) (ctx + 0x70);
    u32 off = func_000BE248(*(u8 **) (ctx + 0x1F4), (idx - lo) * bits, bits);
    ctx2 = *(u8 **) (self + 4);
    if (off == (1 << *(s32 *) (ctx2 + 0x70)) - 1) {
        return 0;
    }
    s32 bits2 = *(s32 *) (ctx2 + 0x74);
    u32 v = func_000BE248(*(u8 **) (ctx2 + 0x1F8), off * bits2, bits2);
    ctx3 = *(u8 **) (self + 4);
    return *(s32 *) (ctx3 + 0x1FC) + v * *(u16 *) (ctx3 + 0x158);
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BD364);
#endif
#if FW_VERSION == 100
struct Lib_BD418 {
    void *ctx00;
    u8 pad04[0x0C];
    void (*free10)(void *, void *);
};

struct Font_BD418 {
    u8 pad00[0x48];
    Lib_BD418 *lib48;
};

struct Glyph_BD418 {
    s32 w;
    s32 h;
    s32 left;
    s32 top;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    u8 f38;
    u8 f39;
    u16 f3A;
};

struct Obj_BD418 {
    u32 f00;
    Font_BD418 *font;
    void *buf08;
    void *buf0C;
    Glyph_BD418 glyph;
};

extern "C" s32 func_000BD418(void *o_v) {
    Obj_BD418 *o = (Obj_BD418 *)o_v;
    Glyph_BD418 *g = &o->glyph;
    g->w = 0;
    g->h = 0;
    g->left = 0;
    g->top = 0;
    g->f10 = 0;
    g->f14 = 0;
    g->f20 = 0;
    g->f24 = 0;
    g->f28 = 0;
    g->f2C = 0;
    g->f30 = 0;
    g->f34 = 0;
    g->f18 = 0;
    g->f1C = 0;
    g->f3A = 0;
    g->f39 = 0;
    g->f38 = 0;
    if (o->buf08 != NULL) {
        o->font->lib48->free10(o->font->lib48->ctx00, o->buf08);
        o->buf08 = NULL;
    }
    if (o->buf0C != NULL) {
        o->font->lib48->free10(o->font->lib48->ctx00, o->buf0C);
        o->buf0C = NULL;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BD418);
#endif
#if FW_VERSION == 100
extern "C" s32 func_000BE1EC(u8 *, s32, s32);

struct CacheVt_BD4D4 {
    void *ctx00;
    u8 pad04[0x10];
    s32 (*put14)(void *, void *, u8 *, s32);
    u8 pad18[0x0C];
    s32 (*get24)(void *, void *, u8 *);
};

struct Lib_BD4D4 {
    u8 pad00[0x08];
    CacheVt_BD4D4 *cache8;
};

struct Font_BD4D4 {
    u8 pad00[0x40];
    s32 f40;
    u8 pad44[0x04];
    Lib_BD4D4 *lib48;
    u8 pad4C[0x04];
    s32 f50;
    u32 ver;
};

struct Glyph_BD4D4 {
    s32 w;
    s32 h;
    s32 left;
    s32 top;
    u8 pad10[0x28];
    u8 flags38;
    u8 f39;
    u16 f3A;
};

struct Obj_BD4D4 {
    u32 f00;
    Font_BD4D4 *font;
    u32 f08;
    u32 f0C;
    Glyph_BD4D4 glyph;
};

extern "C" s32 func_000BD4D4(void *o_v, s32 *p1, s32 *p2, s32 *p3, s32 *p4, s32 *p5, s32 *p6, void *cache, s32 hit) {
    Obj_BD4D4 *o = (Obj_BD4D4 *)o_v;
    u8 buf6[6];
    u8 buf8[8];
    s32 readErr;
    u8 *buf;
    s32 len;
    Glyph_BD4D4 *g = &o->glyph;
    s32 f0, f1, f2, f3;
    s32 v3C, v40, v44, v48, v4C, v50, v54, b1, b2, b3;

    if (o->font->ver < 2) {
        buf = buf6;
        len = 6;
    } else {
        buf = buf8;
        len = 8;
    }

    s32 got = 0;
    if (cache != NULL && hit != 0) {
        if (o->font->lib48->cache8->get24(o->font->lib48->cache8->ctx00, cache, buf) >= 0) {
            got = 1;
        }
    }
    if (!got) {
        if (((s32 (*)(void *, s32, s32, u8 *, s32, s32, s32 *))func_000BEF7C)(o->font->lib48, o->font->f40, o->font->f50, buf, len, 1, &readErr) == 0) {
            return (s32)0x80460007;
        }
        if (readErr != 0) {
            return (s32)0x80460007;
        }
        if (cache != NULL && hit == 0) {
            o->font->lib48->cache8->put14(o->font->lib48->cache8->ctx00, cache, buf, len);
        }
    }

    v3C = func_000BE248(buf, 0, 14);
    v40 = func_000BE248(buf, 14, 7);
    v44 = func_000BE248(buf, 21, 7);
    v48 = func_000BE1EC(buf, 28, 7);
    v4C = func_000BE1EC(buf, 35, 7);
    v50 = func_000BE248(buf, 42, 2);
    v54 = func_000BE248(buf, 44, 1);
    b1 = func_000BE248(buf, 45, 1);
    b2 = func_000BE248(buf, 46, 1);
    b3 = func_000BE248(buf, 47, 1);

    if (o->font->ver >= 2) {
        f0 = func_000BE248(buf, 48, 2);
        f1 = func_000BE248(buf, 50, 2);
        f2 = func_000BE248(buf, 52, 3);
        f3 = func_000BE248(buf, 55, 9);
    } else {
        f3 = 0;
        f2 = 0;
        f1 = 0;
        f0 = 0;
    }

    g->w = v40;
    g->h = v44;
    g->left = v48;
    g->top = v4C;
    *p1 = v54;
    *p2 = b1;
    *p3 = b2;
    *p4 = b3;
    *p5 = v50;
    *p6 = v3C;

    if (o->font->ver < 2) {
        g->flags38 = 0;
        g->f3A = 0;
    } else {
        g->f3A = (u16)f3;
        g->flags38 = (u8)((f0 << 5) | (f1 << 3) | f2);
    }
    g->f39 = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BD4D4);
#endif
#if FW_VERSION == 100
struct CacheVt_BD800 {
    void *ctx00;
    u8 pad04[0x18];
    s32 (*put1C)(void *, void *, u8 *, s32);
    u8 pad20[0x0C];
    s32 (*get2C)(void *, void *, u8 *);
};

struct Lib_BD800 {
    u8 pad00[0x08];
    CacheVt_BD800 *cache8;
};

struct Font_BD800 {
    u8 pad00[0x40];
    s32 f40;
    u8 pad44[0x04];
    Lib_BD800 *lib48;
    u8 pad4C[0x04];
    s32 f50;
    u32 ver;
};

struct ShadowGlyph_BD800 {
    s32 w;
    s32 h;
    s32 left;
    s32 top;
};

struct Obj_BD800 {
    u32 f00;
    Font_BD800 *font;
    u32 f08;
    u32 f0C;
    ShadowGlyph_BD800 glyph;
};

extern "C" s32 func_000BD800(GlyphCtx_BC3B8 *o_v, s32 *p1, s32 *p2, s32 *p3, s32 *p4, s32 *p5, s32 *p6, s32 cache, s32 hit) {
    Obj_BD800 *o = (Obj_BD800 *)o_v;
    u8 buf[6];
    s32 readErr;
    ShadowGlyph_BD800 *g = &o->glyph;

    if (o->font->ver < 2) {
        *p6 = 0;
        *p5 = 0;
        *p4 = 0;
        *p3 = 0;
        *p2 = 0;
        *p1 = 0;
        return 0;
    }

    s32 got = 0;
    if (cache != 0 && hit != 0) {
        if (o->font->lib48->cache8->get2C(o->font->lib48->cache8->ctx00, (void *)cache, buf) >= 0) {
            got = 1;
        }
    }
    if (!got) {
        if (((s32 (*)(void *, s32, s32, u8 *, s32, s32, s32 *))func_000BEF7C)(o->font->lib48, o->font->f40, o->font->f50, buf, 6, 1, &readErr) == 0) {
            return (s32)0x80460007;
        }
        if (readErr != 0) {
            return (s32)0x80460007;
        }
        if (cache != 0 && hit == 0) {
            o->font->lib48->cache8->put1C(o->font->lib48->cache8->ctx00, (void *)cache, buf, 6);
        }
    }

    s32 v0 = func_000BE248(buf, 0, 14);
    s32 v1 = func_000BE248(buf, 14, 7);
    s32 v2 = func_000BE248(buf, 21, 7);
    s32 v3 = func_000BE1EC(buf, 28, 7);
    s32 v4 = func_000BE1EC(buf, 35, 7);
    s32 v5 = func_000BE248(buf, 42, 2);

    *p1 = v1;
    g->w = v1;
    *p2 = v2;
    g->h = v2;
    *p3 = v3;
    g->left = v3;
    *p4 = v4;
    g->top = v4;
    *p5 = v5;
    *p6 = v0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BD800);
#endif
#if FW_VERSION == 100
struct CacheVt_BDA14 {
    void *ctx;
    u8 pad04[0x20 - 4];
    s32 (*set)(void *, u32, void *, s32);
    u8 pad24[0x30 - 0x24];
    s32 (*get)(void *, u32, void *);
};

struct Stream_BDA14 {
    u8 pad0[8];
    CacheVt_BDA14 *cache;
};

struct Font_BDA14 {
    u8 pad0[0x40];
    s32 f40;
    u32 f44;
    Stream_BDA14 *stream;
    u32 f4C;
    s32 f50;
    u32 version;
};

struct Glyph_BDA14 {
    u32 f00;
    Font_BDA14 *font;
};

extern "C" s32 func_000BDA14(GlyphCtx_BC3B8 *a0, void *buf, s32 size, s32 key_s, s32 useCache) {
    Glyph_BDA14 *g = (Glyph_BDA14 *)a0;
    u32 key = (u32)key_s;
    s32 err;
    Font_BDA14 *f = g->font;
    if (f->version < 2) {
        return 0;
    }
    s32 hit = 0;
    if (key != 0 && useCache != 0) {
        CacheVt_BDA14 *c = f->stream->cache;
        if (c->get(c->ctx, key, buf) >= 0) {
            hit = 1;
        }
    }
    if (hit == 0) {
        Font_BDA14 *f2 = g->font;
        if (func_000BEF7C((Cb44C8 *)f2->stream, f2->f40, f2->f50, buf, size, 1, &err) == 0) {
            return 0x80460007;
        }
        if (err != 0) {
            return 0x80460007;
        }
        if (key != 0 && useCache == 0) {
            CacheVt_BDA14 *c = g->font->stream->cache;
            c->set(c->ctx, key, buf, size);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BDA14);
#endif
#if FW_VERSION == 100
struct CacheVt_BDB34 {
    void *ctx;
    u8 pad04[0x18 - 4];
    s32 (*set)(void *, u32, void *, s32);
    u8 pad1C[0x28 - 0x1C];
    s32 (*get)(void *, u32, void *);
};

struct Stream_BDB34 {
    u8 pad0[8];
    CacheVt_BDB34 *cache;
};

struct Pair_BDB34 {
    s32 a;
    s32 b;
};

struct Font_BDB34 {
    u8 pad0[0x40];
    s32 f40;
    u32 f44;
    Stream_BDB34 *stream;
    u32 f4C;
    s32 f50;
    u8 pad54[0x1E0 - 0x54];
    Pair_BDB34 *tbl1E0;
    Pair_BDB34 *tbl1E4;
    Pair_BDB34 *tbl1E8;
    Pair_BDB34 *tbl1EC;
};

struct Glyph_BDB34 {
    u32 f00;
    Font_BDB34 *font;
    u8 *buf;
    u8 pad0C[0x20 - 0x0C];
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    s32 f44;
};

extern "C" s32 func_000BDB34(Glyph_BDB34 *g, s32 size, u8 b0, u8 b1, u8 b2, u8 b3, s32 *outBits, u32 key, s32 useCache) {
    s32 err;
    s32 bitPos;
    u8 *buf;
    s32 hit = 0;
    if (key != 0 && useCache != 0) {
        CacheVt_BDB34 *c = g->font->stream->cache;
        if (c->get(c->ctx, key, g->buf) >= 0) {
            hit = 1;
        }
    }
    if (hit == 0) {
        Font_BDB34 *f = g->font;
        if (func_000BEF7C((Cb44C8 *)f->stream, f->f40, f->f50, g->buf, size, 1, &err) == 0) {
            return 0x80460007;
        }
        if (err != 0) {
            return 0x80460007;
        }
        if (key != 0 && useCache == 0) {
            CacheVt_BDB34 *c = g->font->stream->cache;
            c->set(c->ctx, key, g->buf, size);
        }
    }
    buf = g->buf;
    if (b0 != 0) {
        s32 idx = func_000BE248(buf, 0, 8);
        bitPos = 8;
        Pair_BDB34 *p = (Pair_BDB34 *)((idx << 3) + (u32)g->font->tbl1E0);
        g->f20 = p->a;
        g->f24 = p->b;
    } else {
        g->f20 = func_000BE248(buf, 0, 32);
        g->f24 = func_000BE248(buf, 32, 32);
        bitPos = 64;
    }
    if (b1 != 0) {
        s32 idx = func_000BE248(buf, bitPos, 8);
        bitPos += 8;
        Pair_BDB34 *p = (Pair_BDB34 *)((idx << 3) + (u32)g->font->tbl1E4);
        g->f30 = p->a;
        g->f38 = p->b;
    } else {
        g->f30 = func_000BE248(buf, bitPos, 32);
        bitPos += 32;
        g->f38 = func_000BE248(buf, bitPos, 32);
        bitPos += 32;
    }
    if (b2 != 0) {
        s32 idx = func_000BE248(buf, bitPos, 8);
        bitPos += 8;
        Pair_BDB34 *p = (Pair_BDB34 *)((idx << 3) + (u32)g->font->tbl1E8);
        g->f34 = p->a;
        g->f3C = p->b;
    } else {
        bitPos += 32;
        g->f34 = func_000BE248(buf, bitPos, 32);
        bitPos += 32;
        g->f3C = func_000BE248(buf, bitPos, 32);
    }
    if (b3 != 0) {
        s32 idx = func_000BE248(buf, bitPos, 8);
        bitPos += 8;
        Pair_BDB34 *p = (Pair_BDB34 *)((idx << 3) + (u32)g->font->tbl1EC);
        g->f40 = p->a;
        g->f44 = p->b;
    } else {
        bitPos += 32;
        g->f40 = func_000BE248(buf, bitPos, 32);
        bitPos += 32;
        g->f44 = func_000BE248(buf, bitPos, 32);
    }
    *outBits = bitPos;
    g->f28 = g->f34;
    g->f2C = g->f34 - g->f24;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BDB34);
#endif
#if FW_VERSION == 100
extern "C" u32 func_000BE248(u8 *, s32, u32);

extern "C" s32 func_000BDE34(void *src_p, void *dst_p, s32 w, s32 h, s32 mode, s32 bitpos) {
    u8 *src = (u8 *) src_p;
    u8 *dst;
    if (w == 0 || h == 0) {
        return 0;
    }
    dst = (u8 *) dst_p;
    if (dst == 0) {
        return 0;
    }
    switch ((u32) mode) {
        case 0:
            break;
        case 1: {
            s32 done = 0;
            s32 x = 0;
            s32 y = 0;
            s32 pos = bitpos;
            while (!done) {
                s32 n = func_000BE248(src, pos, 4);
                u32 v;
                pos += 4;
                if (n & 8) {
                    n = 16 - n;
                    while (n-- > 0) {
                        v = func_000BE248(src, pos, 4);
                        pos += 4;
                        *dst++ = v;
                        if (++x == w) {
                            x = 0;
                            if (++y == h) {
                                done = 1;
                                break;
                            }
                        }
                    }
                } else {
                    v = func_000BE248(src, pos, 4);
                    pos += 4;
                    n += 1;
                    while (n-- > 0) {
                        *dst++ = v;
                        if (++x == w) {
                            x = 0;
                            if (++y == h) {
                                done = 1;
                                break;
                            }
                        }
                    }
                }
            }
            break;
        }
        case 2: {
            s32 done = 0;
            s32 x = 0;
            s32 y = 0;
            u8 *col = dst;
            s32 pos = bitpos;
            while (!done) {
                s32 n = func_000BE248(src, pos, 4);
                u32 v;
                pos += 4;
                if (n & 8) {
                    n = 16 - n;
                    while (n-- > 0) {
                        v = func_000BE248(src, pos, 4);
                        pos += 4;
                        *dst = v;
                        dst += w;
                        if (++y == h) {
                            col++;
                            x++;
                            y = 0;
                            dst = col;
                            if (x == w) {
                                done = 1;
                                break;
                            }
                        }
                    }
                } else {
                    v = func_000BE248(src, pos, 4);
                    pos += 4;
                    n += 1;
                    while (n-- > 0) {
                        *dst = v;
                        dst += w;
                        if (++y == h) {
                            col++;
                            x++;
                            y = 0;
                            dst = col;
                            if (x == w) {
                                done = 1;
                                break;
                            }
                        }
                    }
                }
            }
            break;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BDE34);
#endif
#if FW_VERSION == 100
struct S_BE0F4_In {
    u32 u0;
    u32 u4;
    s32 s[8];
};
extern "C" void func_000BE0F4(float *dst, const S_BE0F4_In *src) {
    dst[0] = (float) src->u0 * 0.015625f;
    dst[1] = (float) src->u4 * 0.015625f;
    dst[2] = (float) src->s[0] * 0.015625f;
    dst[3] = (float) src->s[1] * 0.015625f;
    dst[4] = (float) src->s[2] * 0.015625f;
    dst[5] = (float) src->s[3] * 0.015625f;
    dst[6] = (float) src->s[4] * 0.015625f;
    dst[7] = (float) src->s[5] * 0.015625f;
    dst[8] = (float) src->s[6] * 0.015625f;
    dst[9] = (float) src->s[7] * 0.015625f;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE0F4);
#endif
extern "C" u32 func_000BE248(u8 *buf, s32 pos, u32 n);
extern "C" s32 func_000BE1EC(u8 *buf, s32 pos, s32 n) {
    if (n == 0) {
        return 0;
    }
    u32 r = func_000BE248(buf, pos, n);
    s32 res = r;
    if (r & (1 << (n - 1))) {
        res = -(1 << n) | r;
    }
    return res;
}
extern "C" u32 func_000BE248(u8 *buf, s32 pos, u32 n) {
    u32 val = 0;
    u32 ret = 0;
    if (n <= 32) {
        if (n != 0) {
            s32 i;
            buf += (u32) pos >> 3;
            pos &= 7;
            for (i = 0; (s32) n > 0;) {
                if ((*buf >> pos) & 1) val |= 1 << i;
                i++;
                if (pos++ >= 7) { pos = 0; buf++; }
                n--;
            }
            ret = val;
        }
    }
    return ret;
}
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE2C0);
#endif
extern "C" s32 func_000BE2C0(u8);

extern "C" void func_000BE334(u8 flag, u8 *out, u32 val) {
    u32 tmp = val;
    u8 *b = (u8 *) &tmp;
    if (func_000BE2C0(flag)) {
        out[3] = b[3];
        out[2] = b[2];
        out[1] = b[1];
        out[0] = b[0];
    } else {
        out[3] = tmp >> 24;
        out[2] = tmp >> 16;
        out[1] = tmp >> 8;
        out[0] = b[0];
    }
}

extern "C" void func_000BE3A8(u8 flag, u8 *out, u16 val) {
    u16 tmp = val;
    u8 *b = (u8 *) &tmp;
    if (func_000BE2C0(flag)) {
        out[1] = b[1];
        out[0] = b[0];
    } else {
        out[0] = b[0];
        out[1] = val >> 8;
    }
}
void func_00117618(u8 *p, u8 v) {
    *p = v;
}
extern "C" void func_000BE408(u8 flag, u8 *out, u32 val, u32 size) {
    switch (size) {
    case 1:
        func_00117618(out, val);
        break;
    case 2:
        func_000BE3A8(flag, out, val);
        break;
    case 4:
        func_000BE334(flag, out, val);
        break;
    }
}
extern "C" s32 func_000BE488(float a, float b);
extern "C" s32 func_000BE488(float a, float b) {
    register float r __asm__("$f0"); /* stand-in */
    if (a < b) r = a / b; else r = b / a;
    return r > 0.999f;
}
#if FW_VERSION == 100
struct S_BE4C0 {
    float f[5];
    u16 h[6];
    u8 b20[0x40];
    u8 b60;
};
extern "C" u32 func_000BE4C0(const S_BE4C0 *p) {
    u32 mask = 0;
    if (p == 0) {
        return 0;
    }
    if (p->f[0] > 0.0f) mask |= 0x1;
    if (p->f[1] > 0.0f) mask |= 0x2;
    if (p->f[2] > 0.0f) mask |= 0x4;
    if (p->f[3] > 0.0f) mask |= 0x8;
    if (p->f[4] > 0.0f) mask |= 0x10;
    if (p->h[0] != 0) mask |= 0x20;
    if (p->h[1] != 0) mask |= 0x40;
    if (p->h[2] != 0) mask |= 0x80;
    if (p->h[3] != 0) mask |= 0x100;
    if (p->h[4] != 0) mask |= 0x200;
    if (p->h[5] != 0) mask |= 0x400;
    if (p->b20[0] != 0) mask |= 0x800;
    if (p->b60 != 0) mask |= 0x1000;
    return mask;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE4C0);
#endif

#if FW_VERSION == 100
struct RegParam_BE5A0 {
    s32 regtype;
    char name[0x100];
    s32 namelen;
    s32 unk108;
    s32 unk10C;
};
extern "C" {
extern const char D_001314E8[];
extern const char D_0013153C[];
extern const char D_00131548[];
extern const char D_00131554[];
extern const char D_0013156C[];
extern const char D_00131578[];
}
extern "C" s32 func_000BE5A0(void *out0, u32 maxSize, u32 *out1, u32 *out2) {
    RegParam_BE5A0 param;
    char cat1[0x101];
    char key1[0x101];
    char cat2[0x101];
    char key2[0x101];
    u32 hReg;
    u32 hCat;
    u32 hKey1;
    u32 type1;
    u32 size1;
    u32 hKey2;
    u32 type2;
    u32 size2;

    sce_paf_private_memset(&param, 0, sizeof(param));
    param.regtype = 1;
    sce_paf_private_strcpy(param.name, D_001314E8);
    param.namelen = 0;
    param.unk108 = 0;
    param.unk10C = 0;
    if (((s32 (*)(void *, s32, u32 *)) sceRegOpenRegistry)(&param, 2, &hReg) != 0) {
        return 0;
    }

    sce_paf_private_memset(cat1, 0, sizeof(cat1));
    sce_paf_private_strcpy(cat1, D_0013153C);
    if (((s32 (*)(u32, char *, s32, u32 *)) sceRegOpenCategory)(hReg, cat1, 2, &hCat) != 0) {
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 0;
    }

    sce_paf_private_memset(key1, 0, sizeof(key1));
    sce_paf_private_strcpy(key1, D_00131548);
    if (((s32 (*)(u32, char *, u32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, key1, &hKey1, &type1, &size1) != 0) {
        ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (maxSize < size1) {
        ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey1, out0, size1) != 0) {
        ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    ((s32 (*)(u32)) sceRegCloseCategory)(hCat);

    sce_paf_private_memset(cat2, 0, sizeof(cat2));
    sce_paf_private_strcpy(cat2, D_00131554);
    if (((s32 (*)(u32, char *, s32, u32 *)) sceRegOpenCategory)(hReg, cat2, 2, &hCat) != 0) {
        goto close_reg;
    }

    sce_paf_private_memset(key2, 0, sizeof(key2));
    sce_paf_private_strcpy(key2, D_0013156C);
    if (((s32 (*)(u32, char *, u32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, key2, &hKey2, &type2, &size2) != 0) {
        goto close_cat;
    }
    if (maxSize < size2) {
        goto close_cat;
    }
    if (((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey2, out1, size2) != 0) {
        *out1 = 0;
        goto close_cat;
    }
    *out1 >>= 6;

    sce_paf_private_memset(key2, 0, sizeof(key2));
    sce_paf_private_strcpy(key2, D_00131578);
    if (((s32 (*)(u32, char *, u32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, key2, &hKey2, &type2, &size2) != 0) {
        *out1 = 0;
        goto close_cat;
    }
    if (maxSize < size2) {
        goto close_cat;
    }
    if (((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey2, out2, size2) == 0) {
        *out2 >>= 6;
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 1;
    }
    *out2 = 0;
close_cat:
    ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
close_reg:
    ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE5A0);
#endif

#if FW_VERSION == 100
struct RegParam_BE828 {
    s32 regtype;
    char name[0x100];
    s32 namelen;
    s32 unk108;
    s32 unk10C;
};
extern "C" const char D_001314E8[];
extern "C" s32 func_000BE828(void *out) {
    RegParam_BE828 param;
    sce_paf_private_memset(&param, 0, sizeof(param));
    param.regtype = 1;
    sce_paf_private_strcpy(param.name, D_001314E8);
    param.namelen = 0;
    param.unk108 = 0;
    param.unk10C = 0;
    return (((s32 (*)(void *, s32, void *)) sceRegOpenRegistry)(&param, 2, out) != 0) ? (s32) 0x8046000D : 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE828);
#endif
#if FW_VERSION == 100
struct RegEntryC_BE8A4 {
    s32 kind;
    const char *name;
    void *dst;
};
extern "C" {
extern const char D_00131640[];
extern RegEntryC_BE8A4 D_00138BF0[15];
extern ItemA8_BE8A4 D_0013B918;
}
extern "C" s32 func_000BE8A4(void *reg, s32 idx, ItemA8_BE8A4 *out) {
    char catName[0x101];
    char keyName[0x101];
    u32 hCat;
    u32 hKey;
    u32 type;
    u32 size;
    u32 val0;
    u32 val2;
    u32 val3;

    sce_paf_private_memset(catName, 0, sizeof(catName));
    sce_paf_private_sprintf(catName, D_00131640, idx);
    if (((s32 (*)(void *, char *, s32, u32 *)) sceRegOpenCategory)(reg, catName, 2, &hCat) != 0) {
        ((s32 (*)(void *)) sceRegCloseRegistry)(reg);
        return 0x8046000D;
    }
    for (s32 i = 0; i < 15; i++) {
        sce_paf_private_memset(keyName, 0, sizeof(keyName));
        sce_paf_private_strcpy(keyName, D_00138BF0[i].name);
        s32 r = ((s32 (*)(u32, char *, u32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, keyName, &hKey, &type, &size);
        if (r != 0) {
            ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
            return 0x8046000D;
        }
        switch (D_00138BF0[i].kind) {
        case 0:
            if (size >= 5) {
                ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
                return 0x8046000D;
            }
            r = ((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, &val0, size);
            *(float *) D_00138BF0[i].dst = (float) val0 * 0.015625f;
            break;
        case 1:
            if (size >= 0x41) {
                ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
                return 0x8046000D;
            }
            r = ((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, D_00138BF0[i].dst, size);
            break;
        case 2:
            if (size >= 5) {
                ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
                return 0x8046000D;
            }
            r = ((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, &val2, size);
            *(float *) D_00138BF0[i].dst = (float) val2 * 0.015625f;
            break;
        case 3:
            if (size >= 5) {
                ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
                return 0x8046000D;
            }
            r = ((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, &val3, size);
            *(u16 *) D_00138BF0[i].dst = (u16) val3;
            break;
        }
        if (r != 0) {
            ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
            return 0x8046000D;
        }
    }
    *out = D_0013B918;
    ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE8A4);
#endif
s32 func_00117D98(s32 arg0) {
    sceRegCloseRegistry();
    return 0;
}
#if FW_VERSION == 100
struct RegParam_BEB2C {
    u32 regtype;
    char name[0x100];
    u32 namelen;
    u32 unk2;
    u32 unk3;
};
extern "C" const char D_0013165C[];

extern "C" s32 func_000BEB2C(void) {
    RegParam_BEB2C reg;
    char cat[0x101];
    char key[0x101];
    s32 hReg;
    s32 hCat;
    s32 hKey;
    u32 type;
    u32 size;
    s32 val;

    sce_paf_private_memset(&reg, 0, sizeof(reg));
    reg.regtype = 1;
    sce_paf_private_strcpy(reg.name, D_001314E8);
    reg.namelen = 0;
    reg.unk2 = 0;
    reg.unk3 = 0;
    if (((s32 (*)(RegParam_BEB2C *, s32, s32 *)) sceRegOpenRegistry)(&reg, 2, &hReg) != 0) {
        return 0;
    }
    sce_paf_private_memset(cat, 0, sizeof(cat));
    sce_paf_private_strcpy(cat, D_0013153C);
    if (((s32 (*)(s32, const char *, s32, s32 *)) sceRegOpenCategory)(hReg, cat, 2, &hCat) != 0) {
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    sce_paf_private_memset(key, 0, sizeof(key));
    sce_paf_private_strcpy(key, D_0013165C);
    if (((s32 (*)(s32, const char *, s32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, key, &hKey, &type, &size) != 0) {
        ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (size > 4) {
        ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (__builtin_expect(((s32 (*)(s32, s32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, &val, size) == 0, 0)) {
        ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return val;
    }
    ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
    ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BEB2C);
#endif
extern "C" void func_00167500(void *, s32, u8 *);
extern "C" u32 func_000BEC68(void *a);
u32 func_000BEC68(void *a) {
    u8 b[32];
    func_00167500(a, 0x10, b);
    return b[0] << 24 | b[2] << 16 | b[4] << 8 | b[6];
}
#if FW_VERSION == 100
extern "C" s32 sceIoGetstat(const void *, void *);

struct Stat_BECB0 {
    u32 mode;
    u32 attr;
    s64 size;
    u8 pad10[0x50];
};

struct MemStream_BECB0 {
    u32 size00;
    u32 pos04;
    void *ptr08;
};

struct Lib_BECB0 {
    void *arg0;
    u8 pad04[0x8];
    void *(*alloc0C)(void *, u32);
    void (*free10)(void *, void *);
    void *(*open14)(void *, const char *, s32 *);
};

extern "C" void *func_000BECB0(Lib_BECB0 *lib, u32 mode, const char *path, void *buf, u32 size, s32 *err) {
    Stat_BECB0 st;
    void *ret;
    switch (mode) {
    case 4: {
        MemStream_BECB0 *m = (MemStream_BECB0 *)lib->alloc0C(lib->arg0, 0xC);
        if (m == 0) {
            *err = 0x80460005;
            return 0;
        }
        m->ptr08 = buf;
        m->size00 = size;
        m->pos04 = 0;
        return m;
    }
    case 2: {
        if (lib->open14 == 0) {
            *err = 0x80460005;
            return 0;
        }
        ret = lib->open14(lib->arg0, path, err);
        break;
    }
    case 1:
    case 3: {
        s32 opened = 0;
        *err = 0;
        if (sceIoGetstat((void *)path, &st) != 0) {
            *err = 0x80460005;
            return 0;
        }
        MemStream_BECB0 *m = (MemStream_BECB0 *)lib->alloc0C(lib->arg0, (u32)st.size + 0xC);
        if (m == 0) {
            *err = 0x80460005;
            return 0;
        }
        s32 fd = sceIoOpen((void *)path, 1, 0);
        if (fd < 0) {
            *err = 0x80460005;
            ret = 0;
        } else {
            ret = (void *)fd;
            opened = 1;
        }
        if (*err == 0) {
            u32 n = (u32)sceIoRead((s32)ret, (u8 *)m + 0xC, (u32)st.size);
            if ((s64)n < st.size) {
                *err = 0x80460005;
            } else {
                *err = 0;
            }
        }
        if (opened != 0) {
            if (sceIoClose((s32)ret) < 0) {
                *err = 0x80460005;
            }
        }
        if (*err != 0) {
            lib->free10(lib->arg0, m);
            *err = 0x80460005;
            return 0;
        }
        m->ptr08 = (u8 *)m + 0xC;
        m->size00 = (u32)st.size;
        m->pos04 = 0;
        return m;
    }
    case 0:
    default: {
        s32 fd = sceIoOpen((void *)path, 1, 0);
        if (fd < 0) {
            *err = 0x80460005;
            ret = 0;
        } else {
            *err = 0;
            ret = (void *)fd;
        }
        break;
    }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BECB0);
#endif
struct Cb4430 { s32 a0; char pad[0xC]; void (*f10)(s32, s32); s32 pad2; s32 (*f18)(s32, s32); };
extern "C" s32 func_000BEEE4(Cb4430 *o, u32 kind, s32 fd);
s32 func_000BEEE4(Cb4430 *o, u32 kind, s32 fd) {
    s32 (*fn)(s32, s32);
    switch (kind) {
    case 1:
    case 3:
    case 4:
        o->f10(o->a0, fd);
        return 0;
    case 0:
    default:
        {
            s32 r = sceIoClose(fd);
            return ((~r >> 31) & 0x7FB9FFFA) - 0x7FB9FFFA;
        }
    case 2:
        if (o->f18 == 0) {
            return 0x80460006;
        }
        fn = o->f18;
        return fn(o->a0, fd);
    }
}
struct Cb44C8 { s32 a0; char pad[0x18]; u32 (*f1C)(s32, s32, void *, u32, u32, s32 *); };
extern "C" u32 func_000BEF7C(Cb44C8 *o, u32 kind, s32 a, void *b, u32 c, u32 d, s32 *err);
u32 func_000BEF7C(Cb44C8 *o, u32 kind, s32 a, void *b, u32 c, u32 d, s32 *err) {
    u32 ret;
    switch (kind) {
    case 1:
    case 3:
    case 4: {
        u32 *p = (u32 *) a;
        u32 n = c * d;
        if (p[0] < p[1] + n) {
            *err = 0x80460007;
            ret = 0;
        } else {
            sce_paf_private_memcpy(b, (u8 *) p[2] + p[1], n);
            *err = 0;
            ret = d;
            p[1] += n;
        }
        break;
    }
    case 0:
    default: {
        u32 n = c * d;
        u32 r = sceIoRead(a, b, n);
        if (r < n) {
            *err = 0x80460007;
            ret = 0;
        } else {
            ret = r / c;
            *err = 0;
        }
        break;
    }
    case 2:
        if (o->f1C == 0) {
            *err = 0x80460007;
            ret = 0;
        } else {
            ret = o->f1C(o->a0, a, b, c, d, err);
        }
        break;
    }
    return ret;
}
#if FW_VERSION == 100
struct FontStreamCtxBF0B4 {
    void *userArg;
    u8 pad04[0x1C];
    s32 (*seekCb)(void *, s32, u32);
};
struct MemStreamBF0B4 {
    u32 size;
    u32 pos;
};
extern "C" s64 sceIoLseek(s32, s64, s32);
extern "C" s32 func_000BF0B4(Cb44C8 *ctx_, u32 mode, s32 handle, s32 offset_) {
    FontStreamCtxBF0B4 *ctx = (FontStreamCtxBF0B4 *)ctx_;
    u32 offset = (u32)offset_;
    s32 ret;
    switch (mode) {
    case 1:
    case 3:
    case 4: {
        MemStreamBF0B4 *m = (MemStreamBF0B4 *)handle;
        if (offset <= m->size) {
            m->pos = offset;
            ret = 0;
        } else {
            ret = 0x80460008;
        }
        break;
    }
    case 0:
    default:
        ret = (sceIoLseek(handle, (s64)offset, 0) < 0) ? 0x80460008 : 0;
        break;
    case 2:
        if (ctx->seekCb == 0) {
            return 0x80460008;
        }
        ret = ctx->seekCb(ctx->userArg, handle, offset);
        break;
    }
    return ret;
}
#else
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001316A4);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BF0B4);
#endif
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001316B8);
#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001316BC);
extern "C" {
extern const float D_001316C0 = 0.015625f;
extern const float D_001316C4 = 72.0f;
extern const float D_001316C8 = 72.0f;
extern const float D_001316CC = 0.013888889f;
extern const float D_001316D0 = 0.013888889f;
extern const float D_001316D4 = 0.015625f;
}
#endif
#if FW_VERSION == 100
struct Evf_BF170 {
    s32 &f0;
    s32 evf;
    Evf_BF170(s32 &a1, const char *name);
};
Evf_BF170::Evf_BF170(s32 &a1, const char *name) : f0(a1) {
    evf = sceKernelCreateEventFlag(name, 0x200, 0, NULL);
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BF170);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BF1AC);
#endif
void func_00117F74(struct Unk_func_00117F74_0 *arg0) {
    sceKernelDeleteEventFlag(arg0->unk4);
}
void func_000BF204(void *arg0) {
    sceKernelDeleteEventFlag((s32) ((paf::Cond *) arg0)->evflag);
}
s32 func_000BF220(void *arg0) {
    void *sp0;
    sceKernelSignalSema(*((paf::Cond *) arg0)->sema, 1);
    sceKernelWaitEventFlag(((paf::Cond *) arg0)->evflag, 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*((paf::Cond *) arg0)->sema, 1, NULL);
    return 0;
}
void func_000BF280(void *arg0) {
    sceKernelSetEventFlag((s32) ((paf::Cond *) arg0)->evflag, 1);
}
void func_0011802C(struct Unk_func_0011802C_0 *arg0) {
    void *sp0;
    sceKernelCancelEventFlag(arg0->unk4, 0U, &sp0);
}
#if FW_VERSION == 100
struct ThreadOpt_BF2C4 {
    s32 size;
    s32 mpid;
};
extern const char D_001316E0[];
extern "C" s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
extern "C" void func_000BF2C4(void **self, s32 priority, s32 stackSize, const char *name) {
    self[0] = (void *) &D_0019D238;
    if (name == 0) {
        name = D_001316E0;
    }
    ThreadOpt_BF2C4 opt;
    opt.size = 8;
    opt.mpid = ((s32 *(*)(void)) func_000103D4)()[1];
    self[1] = (void *) sceKernelCreateThread(name, (void *) func_0011896C, priority, stackSize, 8, &opt);
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BF2C4);
#endif
