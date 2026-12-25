/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern "C" {
s32 func_0009EE28(u8 *, s32 *);
}
#if FW_VERSION < 201

#if FW_VERSION == 100
struct FontStyle_9F2E4 {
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

struct FontLib_9F2E4 {
    u8 pad0[0x38];
    float resH;
    float resV;
    u32 f40;
    FontStyle_9F2E4 *list;
};

extern "C" {
u32 func_000A3A0C(FontStyle_9F2E4 *);
s32 func_000A39D4(float, float);
s32 sce_paf_private_strncmp(const char *, const char *, u32);
}

extern "C" s32 func_0009F2E4(FontLib_9F2E4 *lib, FontStyle_9F2E4 *req, s32 *err) {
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
    s32 count = func_0009EE28((u8 *)lib, err);
    if (*err != 0) {
        return 0;
    }
    u32 mask = func_000A3A0C(req);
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
        FontStyle_9F2E4 *st = &lib->list[i];
        if ((mask & 0x10) && func_000A39D4(req->f10, st->f10) == 0) continue;
        if ((mask & 0x20) && req->f14 != st->f14) continue;
        if ((mask & 0x40) && req->f16 != st->f16) continue;
        if ((mask & 0x80) && req->f18 != st->f18) continue;
        if ((mask & 0x100) && req->f1A != st->f1A) continue;
        if ((mask & 0x200) && req->f1C != st->f1C) continue;
        if ((mask & 0x400) && req->f1E != st->f1E) continue;
        if ((mask & 0x800) && sce_paf_private_strncmp(req->family, st->family, 0x40) != 0) continue;
        if ((mask & 0x1000) && sce_paf_private_strncmp(req->name, st->name, 0x40) != 0) continue;
        if ((mask & 0x1) == 0) {
        } else if (func_000A39D4(reqH, st->f08 * st->f00) == 0) {
            continue;
        }
        if (mask & 0x2) {
            if (func_000A39D4(reqV, st->f0C * st->f04) == 0) continue;
        }
        return i;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009F2E4);
#endif
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A15E8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A1614);
#endif

#if FW_VERSION == 100
extern "C" int func_0009F5BC(void *a, void *b, int *out) {
    *out = 0;
    if (!a) *out = 0x80460002;
    else if (!b) *out = 0x80460003;
    return 0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009F5BC);
#endif

#if FW_VERSION < 151
#if FW_VERSION == 100
struct FontInfo_9F5E8 {
    u32 w[0xA8 / 4];
};
struct FontLib_9F5E8 {
    u8 pad00[0x44];
    FontInfo_9F5E8 *fonts;
};

extern "C" s32 func_0009F5E8(FontLib_9F5E8 *lib, FontInfo_9F5E8 *out, s32 idx) {
    s32 err;
    if (lib == 0) return (s32) 0x80460002;
    if (out == 0) return (s32) 0x80460003;
    if (idx < 0) return (s32) 0x80460003;
    if (__builtin_expect(idx >= func_0009EE28((u8 *) lib, &err), 1)) {
        if (err != 0) return err;
        return (s32) 0x80460003;
    }
    if (err != 0) return err;
    *out = lib->fonts[idx];
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009F5E8);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct FontCtxA04BC;
extern "C" s32 func_000A04BC(FontCtxA04BC *, s32, s32, void *, void *, s32, u32 *);

extern "C" s32 func_0009F6D8(u8 *arg0, s32 arg1, s32 arg2, s32 *err) {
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
    if (arg1 < func_0009EE28(arg0, err)) {
        if (__builtin_expect(*err != 0, 0)) {
            return 0;
        }
        return func_000A04BC((FontCtxA04BC *)arg0, arg1, 0, 0, 0, arg2, (u32 *)err);
    }
    if (*err == 0) {
        *err = 0x80460003;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009F6D8);
#endif
#endif

#if FW_VERSION == 100
struct Obj_9F7AC {
    s32 f0, f4, f8, fC, f10;
    s32 f14, f18, f1C, f20;
    s32 Eval(s32 a1, s32 a2, u32 *err);
};
extern "C" s32 func_000A04BC(FontCtxA04BC *, s32, s32, void *, void *, s32, u32 *);

s32 Obj_9F7AC::Eval(s32 a1, s32 a2, u32 *err) {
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
        if (this->f14 == 0 || this->f18 == 0 || this->f1C == 0 || this->f20 == 0) {
            *err = 0x80460003;
            return 0;
        }
    }
    if (__builtin_expect(a1 == 0, 0)) {
        *err = 0x80460003;
        return 0;
    }
    return func_000A04BC((FontCtxA04BC *)this, 0, a1, 0, 0, mode, err);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009F7AC);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000A04BC(FontCtxA04BC *, s32, s32, void *, void *, s32, u32 *);

extern "C" s32 func_0009F84C(void *a0, void *a1, void *a2, u32 *err) {
    if (a1 == 0) {
        *err = 0x80460003;
        return 0;
    }
    if (a2 == 0) {
        *err = 0x80460003;
        return 0;
    }
    return func_000A04BC((FontCtxA04BC *)a0, 0, 0, a1, a2, 4, err);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009F84C);
#endif

#if FW_VERSION == 100
struct FontSlot_A061C;
extern "C" s32 func_000A061C(FontSlot_A061C *);

extern "C" s32 func_0009F8B8(struct Obj_9F8B8 *o) {
    s32 r = 0x80460003;
    if (o) {
        if (o->flag != 0) {
            o->flag = 0;
            o->owner->cnt->n--;
            func_000A061C((FontSlot_A061C *)o->owner);
            func_000A0774((struct PafFontSlotBuf *) o);
        }
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009F8B8);
#endif

#if FW_VERSION == 100
extern const float D_00107FE8;
struct S_A3640_In;
extern "C" void func_000A3640(float *, const S_A3640_In *);

struct SceFontStyle_9F91C {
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

struct FontEntry_9F91C {
    u8 pad00[0x10];
    SceFontStyle_9F91C st;
};

struct FontLib_9F91C {
    u8 pad00[0x40];
    s32 numFonts40;
    FontEntry_9F91C *styles44;
};

struct FontPgf_9F91C {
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

struct FontObj_9F91C {
    u8 pad00[0x40];
    u32 kind40;
    s32 idx44;
    FontLib_9F91C *lib48;
    u8 pad4C[0xC];
    FontPgf_9F91C pgf58;
};

struct FontHandle_9F91C {
    u32 pad00;
    FontObj_9F91C *obj04;
};

struct FontInfo_9F91C {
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
    SceFontStyle_9F91C st;
    u8 b104;
};

extern "C" s32 func_0009F91C(FontHandle_9F91C *font, FontInfo_9F91C *info) {
    if (font == 0) {
        return 0x80460003;
    }
    if (info == 0) {
        return 0x80460003;
    }
    FontObj_9F91C *obj = font->obj04;
    if (obj == 0) {
        return 0x8046000B;
    }
    FontPgf_9F91C *pgf = &obj->pgf58;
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
    func_000A3640((float *)info->pad28, (const S_A3640_In *)info);
    info->h50 = pgf->hFC;
    info->w54 = pgf->w14;
    info->h52 = pgf->hFE;
    info->f5C = (float)pgf->u24 * D_00107FE8;
    info->f60 = (float)pgf->u28 * D_00107FE8;
    info->f64 = (float)pgf->u2C * D_00107FE8;
    info->f68 = (float)pgf->u30 * D_00107FE8;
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
        FontLib_9F91C *lib = font->obj04->lib48;
        s32 idx = font->obj04->idx44;
        if (idx >= lib->numFonts40) {
            return 0x80460003;
        }
        FontEntry_9F91C *e = &lib->styles44[idx];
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
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009F91C);
#endif

#if FW_VERSION == 100
struct Obj9FE0C {
    char pad0[0xC];
    u8 *f0C;
    union { s32 f10; u16 w10; };
    union { s32 f14; u16 w14; };
};
/* the PSP SDK's SceFontGlyphImage */
struct Par9FE0C {
    s32 kind;
    s32 x64;        /* 26.6 */
    s32 y64;
    u16 width;
    u16 height;
    u16 pitch;
    u16 pad12;
    u8 *buf;
};
struct Size9FD28 { u16 w; u16 h; };
extern "C" s32 func_000A1A7C(Obj9FE0C *, u32, s32);
struct GlyphObj_A1EB8;
extern "C" s32 func_000A1EB8(GlyphObj_A1EB8 *, u32, Par9FE0C *);

struct Info9FBC8 { s32 w[15]; };

extern "C" s32 func_0009FBC8(Obj9FE0C *o, u16 id, Info9FBC8 *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000A1A7C(o, id, 0);
    if (ret != 0) {
        return ret;
    }
    *out = *(Info9FBC8 *) ((u8 *) o + 0x10);
    return 0;
}

extern "C" s32 func_0009FC78(Obj9FE0C *o, u16 id, Info9FBC8 *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000A1EB8((GlyphObj_A1EB8 *)o, id, (Par9FE0C *) out);
    if (ret != 0) {
        return ret;
    }
    *out = *(Info9FBC8 *) ((u8 *) o + 0x10);
    return 0;
}

extern "C" s32 func_0009FD28(Obj9FE0C *o, u16 id, Size9FD28 *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000A1A7C(o, id, 0);
    if (ret != 0) {
        return ret;
    }
    u16 w = o->w10;
    u16 h = o->w14;
    out->w = w;
    out->h = h;
    return 0;
}

extern "C" s32 func_0009FD9C(Obj9FE0C *o, u16 id, Size9FD28 *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000A1EB8((GlyphObj_A1EB8 *)o, id, (Par9FE0C *) out);
    if (ret != 0) {
        return ret;
    }
    u16 w = o->w10;
    u16 h = o->w14;
    out->w = w;
    out->h = h;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009FBC8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009FC78);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009FD28);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009FD9C);
#endif

#if FW_VERSION == 100
extern "C" void func_000A2358(u8 *, s32, s32, Par9FE0C *, s32, s32, u32, u32);
extern "C" s32 func_000A26A8(u8 *, s32, s32, Par9FE0C *, s32, s32, u32, u32);

extern "C" s32 func_0009FE0C(Obj9FE0C *o, u16 id, Par9FE0C *p) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = func_000A1A7C(o, id, 0);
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
        func_000A2358(o->f0C, o->f10, o->f14, p, 0, 0, p->width, p->height);
    case 1:
    case 3:
    case 4:
        break;
    case 2:
        func_000A26A8(o->f0C, o->f10, o->f14, p, 0, 0, p->width, p->height);
        return 0;
    }
    return 0;
}

struct GlyphObj_A1EB8;
extern "C" s32 func_000A1EB8(GlyphObj_A1EB8 *, u32, Par9FE0C *);

extern "C" s32 func_0009FF10(Obj9FE0C *o, u16 id, Par9FE0C *p) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = func_000A1EB8((GlyphObj_A1EB8 *)o, id, p);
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
        func_000A2358(o->f0C, o->f10, o->f14, p, 0, 0, p->width, p->height);
    case 1:
    case 3:
    case 4:
        break;
    case 2:
        func_000A26A8(o->f0C, o->f10, o->f14, p, 0, 0, p->width, p->height);
        return 0;
    }
    return 0;
}

extern "C" s32 func_000A0014(Obj9FE0C *o, u16 id, Par9FE0C *p, s32 x, s32 y, s32 w, s32 h) {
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
    if (x >= p->width) {
        return ret;
    }
    if (y < p->height) {
        ret = func_000A1A7C(o, id, 0);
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
            func_000A2358(o->f0C, o->f10, o->f14, p, x, y, w, h);
        case 1:
        case 3:
        case 4:
            break;
        case 2:
            func_000A26A8(o->f0C, o->f10, o->f14, p, x, y, w, h);
            return 0;
        }
        return 0;
    }
    return ret;
}

extern "C" s32 func_000A0198(Obj9FE0C *o, u16 id, Par9FE0C *p, s32 x, s32 y, s32 w, s32 h) {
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
    if (x >= p->width) {
        return ret;
    }
    if (y < p->height) {
        ret = func_000A1EB8((GlyphObj_A1EB8 *)o, id, p);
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
            func_000A2358(o->f0C, o->f10, o->f14, p, x, y, w, h);
        case 1:
        case 3:
        case 4:
            break;
        case 2:
            func_000A26A8(o->f0C, o->f10, o->f14, p, x, y, w, h);
            return 0;
        }
        return 0;
    }
    return ret;
}

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107E10);

#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009FE0C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009FEE4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009FF10);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009FFE8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A0014);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A016C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A0198);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A02F0);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000A39D4(float, float);
extern float D_00107FEC;
extern float D_00107FF0;
struct Obj_373B0 { u8 pad[0x38]; float f38; float f3C;     float Calc1(s32 *err, float val);
    float Calc2(s32 *err, float val);
};

float Obj_373B0::Calc1(s32 *err, float val) {
    *err = 0;
    if (this == 0) {
        *err = (s32) 0x80460002;
        return 0.0f;
    }
    if (func_000A39D4(this->f38, 0.0f) != 0) {
        *err = (s32) 0x8046000E;
        return 0.0f;
    }
    return val * D_00107FEC / this->f38;
}

float Obj_373B0::Calc2(s32 *err, float val) {
    *err = 0;
    if (this == 0) {
        *err = (s32) 0x80460002;
        return 0.0f;
    }
    if (func_000A39D4(this->f3C, 0.0f) != 0) {
        *err = (s32) 0x8046000E;
        return 0.0f;
    }
    return val * D_00107FF0 / this->f3C;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000373B0);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0003743C);
#endif

#if FW_VERSION == 100
extern const u32 D_00107FF4[1];
extern "C" float func_000374C8(char *p, s32 *err, float f);

extern "C" float func_000374C8(char *p, s32 *err, float f) {
    *err = 0;
    if (p == 0) {
        *err = 0x80460002;
        return 0.0f;
    }
    return f * *(float *)(p + 0x38) * (*(const float*)D_00107FF4);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000374C8);
#endif

#if FW_VERSION == 100
extern const u32 D_00107FF8[1];

extern "C" float func_000374FC(char *p, s32 *err, float f) {
    *err = 0;
    if (p == 0) {
        *err = 0x80460002;
        return 0.0f;
    }
    return f * *(float *)(p + 0x3C) * (*(const float*)D_00107FF8);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000374FC);
#endif

#if FW_VERSION == 100
struct P_000A049C { char pad[0x48]; u16 v; };
extern "C" int func_000A049C(P_000A049C *t, u16 b);
extern "C" int func_000A049C(P_000A049C *t, u16 b) { if (!t) return 0x80460002; t->v = b; return 0; }
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A049C);
#endif

#if FW_VERSION == 100
struct FontCtxA04BC {
    u32 f00;
    u32 maxSlots;
    u8 pad08[0x2C];
    u16 curSlots;
};
struct FontSlotA04BC {
    u8 active;
    u8 pad1[3];
    void *data;
    u32 f08;
    u32 f0C;
};
extern "C" u8 *func_000A05D8(struct PafFontMgr *);
struct FontLib_A092C;
extern "C" void *func_000A092C(FontLib_A092C *, s32, const char *, void *, void *, s32, u32 *);

extern "C" s32 func_000A04BC(FontCtxA04BC *ctx, s32 a1, s32 a2, void *a3, void *a4, s32 a5, u32 *outErr) {
    *outErr = 0;
    if (ctx == 0) {
        *outErr = 0x80460002;
        return 0;
    }
    if (__builtin_expect(ctx->curSlots >= ctx->maxSlots, 0)) {
        *outErr = 0x80460009;
        return 0;
    }
    FontSlotA04BC *slot = (FontSlotA04BC *)func_000A05D8((struct PafFontMgr *) ctx);
    slot->f08 = 0;
    slot->f0C = 0;
    void *d = func_000A092C((FontLib_A092C *)ctx, a1, (const char *)a2, a3, a4, a5, outErr);
    slot->data = d;
    if (*outErr != 0) {
        func_000A0774((struct PafFontSlotBuf *) slot);
        return 0;
    }
    if (__builtin_expect(d == 0, 1)) {
        func_000A0774((struct PafFontSlotBuf *) slot);
        return 0;
    }
    slot->active = 1;
    return (s32)slot;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A04BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A05D8);
#endif

#if FW_VERSION == 100
u8 *func_000A05D8(struct PafFontMgr *arg0) {
    s32 temp_a3;
    s32 var_a2;
    u8 *var_v1;

    temp_a3 = arg0->count;
    var_a2 = 0;
    if (temp_a3 > 0) {
        var_v1 = arg0->slots;
loop_2:
        var_a2 += 1;
        if (*var_v1 != 0) {
            var_v1 += 0x4C;
            if (var_a2 >= temp_a3) {
                goto block_4;
            }
            goto loop_2;
        }
        arg0->openCount = (u16) (arg0->openCount + 1);
    } else {
block_4:
        var_v1 = NULL;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct FontStream_A061C {
    void *ctx;
    u8 pad04[0xC];
    void (*freeFn)(void *, void *);
    u8 pad14[0x22];
    u16 openCount;
};
struct FontSlot_A061C {
    u8 pad00[0x40];
    u32 f40;
    s32 f44;
    FontStream_A061C *stream;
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
extern "C" s32 func_000A4430(void *, u32, s32);

extern "C" s32 func_000A061C(FontSlot_A061C *slot) {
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
    if (func_000A4430(slot->stream, slot->f40, slot->f50) != 0) {
        return (s32) 0x80460006;
    }
    slot->opened = 0;
    slot->stream->openCount--;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A061C);
#endif

s32 func_000A0774(struct PafFontSlotBuf *arg0) {
    s32 temp_v0;
    struct PafFontStreamAlloc *temp_v1;
    struct PafFontStreamAlloc *temp_v1_2;

    temp_v0 = arg0->buf8;
    if (temp_v0 == 0) {

    } else {
        temp_v1 = arg0->owner->alloc;
        temp_v1->free_fn(temp_v1->ctx, temp_v0);
    }
    arg0->buf8 = 0;
    if (arg0->bufC == 0) {
        arg0->bufC = 0;
    } else {
        temp_v1_2 = arg0->owner->alloc;
        temp_v1_2->free_fn(temp_v1_2->ctx, arg0->bufC);
        arg0->bufC = 0;
    }
    return 0;
}

s32 func_000A07F0(struct PafFontMgr *arg0) {
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (arg0->count > 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            func_0009F8B8((struct Obj_9F8B8 *) (arg0->slots + var_s1));
            var_s1 += 0x4C;
        } while (var_s2 < arg0->count);
    }
    return 0;
}

s32 func_000A0854(s32 *p) {
    ((void (*)(s32, s32))p[4])(p[0], p[11]);
    ((void (*)(s32, s32))p[4])(p[0], p[12]);
    ((void (*)(s32, s32 *))p[4])(p[0], p);
    return 0;
}
#endif

#if FW_VERSION == 100
extern const char D_00107E10[];

struct Dat_A08A8 {
    u8 pad0[0x44];
    u8 *f44;
    u8 * Method(s32 idx, s32 *out);
};
u8 * Dat_A08A8::Method(s32 idx, s32 *out) {
    *out = 0;
    if (idx < 0 || idx >= func_0009EE28((u8 *)this, out)) {
        if (*out != 0) return (u8 *)D_00107E10;
        idx = 0;
    }
    return this->f44 + idx * 0xA8 + 0x60;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A08A8);
#endif

#if FW_VERSION < 201
extern "C" { char *sce_paf_private_strncat(char *, const char *, u32); }
struct FontHandle_A092C {
    u32 f00;
    u32 f04;
    void *memAddr08;
};

struct FontSlot_A092C {
    char name00[0x40];
    s32 mode40;
    s32 fontIdx44;
    void *lib48;
    u8 used4C;
    u8 refCnt4D;
    u8 f4E;
    u8 pad4F;
    FontHandle_A092C *handle50;
    u32 f54;
    u8 pad58[8];
    u16 h60;
    u8 pad62[0x1E0 - 0x62];
    u32 f1E0[8];
};

struct FontLib_A092C {
    u32 f00;
    s32 maxFonts04;
    u8 pad08[0x28];
    FontSlot_A092C *slots30;
    u16 numOpen34;
    u16 numOpen36;
};

struct S_A0D64;
struct Slot_A1250;
struct Slot_A15E4;
struct Lib_A41FC;
extern "C" {
s32 func_000A0D64(S_A0D64 *);
s32 func_000A1250(Slot_A1250 *);
s32 func_000A15E4(Slot_A15E4 *);
void *func_000A41FC(Lib_A41FC *, u32, const char *, void *, u32, s32 *);
}

extern "C" void *func_000A092C(FontLib_A092C *lib, s32 fontIdx, const char *fileName, void *memAddr, void *memSize_, s32 mode, u32 *outErr) {
    u32 memSize = (u32)memSize_;
    char pathBuf[0x80];
    FontSlot_A092C *slot = 0;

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
        if (fontIdx >= func_0009EE28((u8 *)lib, (s32 *)outErr)) {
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
        u32 len1 = (u32)sce_paf_private_strlen((const char *)&D_0010EF7C);
        u32 len2 = (u32)sce_paf_private_strlen((const char *)((Dat_A08A8 *)lib)->Method(fontIdx, (s32 *)outErr));
        if (len1 + len2 >= 0x40) {
            *outErr = 0x80460004;
            return 0;
        }
        if (*outErr != 0) return 0;
        sce_paf_private_strncpy(pathBuf, (const char *)&D_0010EF7C, 0x3F);
        pathBuf[0x7F] = 0;
        sce_paf_private_strncat(pathBuf, (const char *)((Dat_A08A8 *)lib)->Method(fontIdx, (s32 *)outErr), 0x3F);
        if (*outErr != 0) return 0;
        break;
    }
    }

    pathBuf[0x7F] = 0;
    FontHandle_A092C *h = ((FontHandle_A092C *(*)(void *, s32, char *, void *, u32, u32 *))func_000A41FC)(lib, mode, pathBuf, memAddr, memSize, outErr);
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

    u32 err = ((u32 (*)(void *))func_000A0D64)(slot);
    if (err != 0) {
        *outErr = err;
        return 0;
    }
    slot->f54 = slot->h60;
    err = ((u32 (*)(void *))func_000A1250)(slot);
    if (err != 0) {
        *outErr = err;
        return 0;
    }
    err = ((u32 (*)(void *))func_000A15E4)(slot);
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

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107E64);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107E70);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107E7C);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107E94);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107EA0);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107EAC);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107EB4);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107EBC);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107ECC);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107EDC);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107EE4);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107EF0);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107EF8);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107F04);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107F14);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107F20);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107F30);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107F3C);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107F48);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107F5C);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107F68);
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00107F84);
#endif

#if FW_VERSION == 100
struct Cb44C8;
struct S_A0D64 { u8 pad[0x40]; u32 f40; s32 f44; Cb44C8 *f48; s32 f4C; s32 f50; s32 f54; u8 f58[0x188];     s32 Proc();
};
extern "C" s32 func_000A4600(Cb44C8 *, u32, s32, s32);
extern "C" u32 func_000A44C8(Cb44C8 *, u32, s32, void *, u32, u32, s32 *);
extern "C" s32 func_000A0E04(u8 *);

s32 S_A0D64::Proc() {
    u8 buf[0x188];
    s32 err;
    if (func_000A4600(this->f48, this->f40, this->f50, 0) != 0) {
        return (s32) 0x80460008;
    }
    if (!func_000A44C8(this->f48, this->f40, this->f50, buf, 0x188, 1, &err)) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    func_000A0E04(buf);
    sce_paf_private_memcpy(this->f58, buf, 0x188);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A0D64);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" void func_000A3954(u8, u8 *, u32, u32);
extern "C" s32 func_000A0E04(u8 *p) {
    func_000A3954(p[0], p + 0x0, *(u8 *)(p + 0x0), 1);
    func_000A3954(p[0], p + 0x1, *(u8 *)(p + 0x1), 1);
    func_000A3954(p[0], p + 0x2, *(u16 *)(p + 0x2), 2);
    func_000A3954(p[0], p + 0x8, *(u16 *)(p + 0x8), 2);
    func_000A3954(p[0], p + 0xA, *(u16 *)(p + 0xA), 2);
    func_000A3954(p[0], p + 0xC, *(u8 *)(p + 0xC), 1);
    func_000A3954(p[0], p + 0xD, *(u8 *)(p + 0xD), 1);
    func_000A3954(p[0], p + 0xE, *(u8 *)(p + 0xE), 1);
    func_000A3954(p[0], p + 0x10, *(u32 *)(p + 0x10), 4);
    func_000A3954(p[0], p + 0x14, *(u32 *)(p + 0x14), 4);
    func_000A3954(p[0], p + 0x18, *(u32 *)(p + 0x18), 4);
    func_000A3954(p[0], p + 0x1C, *(u32 *)(p + 0x1C), 4);
    func_000A3954(p[0], p + 0x22, *(u8 *)(p + 0x22), 1);
    func_000A3954(p[0], p + 0x24, *(u32 *)(p + 0x24), 4);
    func_000A3954(p[0], p + 0x28, *(u32 *)(p + 0x28), 4);
    func_000A3954(p[0], p + 0x2C, *(u32 *)(p + 0x2C), 4);
    func_000A3954(p[0], p + 0x30, *(u32 *)(p + 0x30), 4);
    func_000A3954(p[0], p + 0x34, *(u8 *)(p + 0x34), 1);
    func_000A3954(p[0], p + 0xB6, *(u16 *)(p + 0xB6), 2);
    func_000A3954(p[0], p + 0xB8, *(u16 *)(p + 0xB8), 2);
    func_000A3954(p[0], p + 0xDC, *(u32 *)(p + 0xDC), 4);
    func_000A3954(p[0], p + 0xE0, *(u32 *)(p + 0xE0), 4);
    func_000A3954(p[0], p + 0xE4, *(u32 *)(p + 0xE4), 4);
    func_000A3954(p[0], p + 0xE8, *(u32 *)(p + 0xE8), 4);
    func_000A3954(p[0], p + 0xEC, *(u32 *)(p + 0xEC), 4);
    func_000A3954(p[0], p + 0xF0, *(u32 *)(p + 0xF0), 4);
    func_000A3954(p[0], p + 0xF4, *(u32 *)(p + 0xF4), 4);
    func_000A3954(p[0], p + 0xF8, *(u32 *)(p + 0xF8), 4);
    func_000A3954(p[0], p + 0xFC, *(u16 *)(p + 0xFC), 2);
    func_000A3954(p[0], p + 0xFE, *(u16 *)(p + 0xFE), 2);
    func_000A3954(p[0], p + 0x100, *(u16 *)(p + 0x100), 2);
    func_000A3954(p[0], p + 0x102, *(u8 *)(p + 0x102), 1);
    func_000A3954(p[0], p + 0x103, *(u8 *)(p + 0x103), 1);
    func_000A3954(p[0], p + 0x104, *(u8 *)(p + 0x104), 1);
    func_000A3954(p[0], p + 0x105, *(u8 *)(p + 0x105), 1);
    func_000A3954(p[0], p + 0x20, *(u8 *)(p + 0x20), 1);
    func_000A3954(p[0], p + 0x21, *(u8 *)(p + 0x21), 1);
    func_000A3954(p[0], p + 0xD4, *(u32 *)(p + 0xD4), 4);
    func_000A3954(p[0], p + 0xD8, *(u32 *)(p + 0xD8), 4);
    func_000A3954(p[0], p + 0xBC, *(u32 *)(p + 0xBC), 4);
    func_000A3954(p[0], p + 0xC0, *(u32 *)(p + 0xC0), 4);
    func_000A3954(p[0], p + 0xC4, *(u32 *)(p + 0xC4), 4);
    func_000A3954(p[0], p + 0xC8, *(u32 *)(p + 0xC8), 4);
    func_000A3954(p[0], p + 0xCC, *(u32 *)(p + 0xCC), 4);
    func_000A3954(p[0], p + 0xD0, *(u32 *)(p + 0xD0), 4);
    func_000A3954(p[0], p + 0x16C, *(u32 *)(p + 0x16C), 4);
    func_000A3954(p[0], p + 0x170, *(u32 *)(p + 0x170), 4);
    func_000A3954(p[0], p + 0x174, *(u8 *)(p + 0x174), 1);
    func_000A3954(p[0], p + 0x175, *(u8 *)(p + 0x175), 1);
    func_000A3954(p[0], p + 0x178, *(u32 *)(p + 0x178), 4);
    func_000A3954(p[0], p + 0x17C, *(u32 *)(p + 0x17C), 4);
    func_000A3954(p[0], p + 0x180, *(u32 *)(p + 0x180), 4);
    func_000A3954(p[0], p + 0x184, *(u32 *)(p + 0x184), 4);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A0E04);
#endif

#if FW_VERSION == 100
struct Pair_A1450 {
    s32 a;
    s32 b;
};
struct Stream_A1250 {
    void *ctx;
    u8 pad04[0x8];
    void *(*allocFn)(void *, s32);
};
struct Slot_A1250 {
    u8 pad00[0x40];
    u32 f40;
    s32 f44;
    Stream_A1250 *stream;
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
    Pair_A1450 *t0;
    Pair_A1450 *t1;
    Pair_A1450 *t2;
    Pair_A1450 *t3;
};
extern "C" s32 func_000A1450(Slot_A1250 *);
extern "C" void func_000A3954(u8, u8 *, u32, u32);

extern "C" s32 func_000A1250(Slot_A1250 *slot) {
    s32 err;
    if (func_000A4600((Cb44C8 *) slot->stream, slot->f40, slot->f50, 0x188) != 0) {
        return (s32) 0x80460008;
    }
    slot->t0 = (Pair_A1450 *) slot->stream->allocFn(slot->stream->ctx, slot->n0 * 8);
    slot->t1 = (Pair_A1450 *) slot->stream->allocFn(slot->stream->ctx, slot->n1 * 8);
    slot->t2 = (Pair_A1450 *) slot->stream->allocFn(slot->stream->ctx, slot->n2 * 8);
    slot->t3 = (Pair_A1450 *) slot->stream->allocFn(slot->stream->ctx, slot->n3 * 8);
    if (slot->t0 == 0 || slot->t1 == 0 || slot->t2 == 0 || slot->t3 == 0) {
        return (s32) 0x80460001;
    }
    if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->t0, 8, slot->n0, &err) < slot->n0) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->t1, 8, slot->n1, &err) < slot->n1) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->t2, 8, slot->n2, &err) < slot->n2) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->t3, 8, slot->n3, &err) < slot->n3) {
        return (s32) 0x80460007;
    }
    if (err != 0) {
        return (s32) 0x80460007;
    }
    func_000A1450(slot);
    return 0;
}

extern "C" s32 func_000A1450(Slot_A1250 *slot) {
    for (s32 i = 0; i < slot->n0; i++) {
        func_000A3954(slot->endian, (u8 *) &slot->t0[i].a, slot->t0[i].a, 4);
        func_000A3954(slot->endian, (u8 *) &slot->t0[i].b, slot->t0[i].b, 4);
    }
    for (s32 i = 0; i < slot->n1; i++) {
        func_000A3954(slot->endian, (u8 *) &slot->t1[i].a, slot->t1[i].a, 4);
        func_000A3954(slot->endian, (u8 *) &slot->t1[i].b, slot->t1[i].b, 4);
    }
    for (s32 i = 0; i < slot->n2; i++) {
        func_000A3954(slot->endian, (u8 *) &slot->t2[i].a, slot->t2[i].a, 4);
        func_000A3954(slot->endian, (u8 *) &slot->t2[i].b, slot->t2[i].b, 4);
    }
    for (s32 i = 0; i < slot->n3; i++) {
        func_000A3954(slot->endian, (u8 *) &slot->t3[i].a, slot->t3[i].a, 4);
        func_000A3954(slot->endian, (u8 *) &slot->t3[i].b, slot->t3[i].b, 4);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A1250);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A1450);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A53EC);
#endif

#if FW_VERSION == 100
#if FW_VERSION == 100
struct Stream_A15E4 {
    void *ctx;
    u8 pad04[0x8];
    void *(*allocFn)(void *, s32);
    void (*freeFn)(void *, void *);
};
struct Slot_A15E4 {
    u8 pad00[0x40];
    u32 f40;
    s32 f44;
    Stream_A15E4 *stream;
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

extern "C" s32 func_000A15E4(Slot_A15E4 *slot) {
    s32 err;
    s32 ret;
    slot->p1F0 = 0;
    slot->p1F4 = 0;
    slot->p1F8 = 0;
    if (func_000A4600((Cb44C8 *) slot->stream, slot->f40, slot->f50,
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
        if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->p1F0, sz0, 1, &err) == 0) {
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
    if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->p1F4, sz1, 1, &err) == 0) {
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
    if (func_000A44C8((Cb44C8 *) slot->stream, slot->f40, slot->f50, slot->p1F8, sz2, 1, &err) == 0) {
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
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A15E4);
#endif
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct Stream_A1904 {
    void *ctx;
    u8 pad04[0x8];
    void *(*allocFn)(void *, s32);
    void (*freeFn)(void *, void *);
};
struct Slot_A1904 {
    u8 pad00[0x48];
    Stream_A1904 *stream;
};
struct GlyphCtx_A1904 {
    u32 f00;
    Slot_A1904 *slot;
    void *buf8;
    void *bufC;
    s32 w;
    s32 h;
    s32 f18;
    s32 f1C;
};
struct Obj_A2D4C;
extern "C" s32 func_000A2D4C(Obj_A2D4C *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, s32, s32);
extern "C" s32 func_000A2F60(GlyphCtx_A1904 *, void *, s32, s32, s32);
extern "C" s32 func_000A3380(u8 *, void *, s32, s32, s32, s32);

extern "C" s32 func_000A1904(GlyphCtx_A1904 *ctx, s32 key, s32 useCache) {
    s32 w;
    s32 h;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 bufSz;
    s32 err = func_000A2D4C((Obj_A2D4C *)ctx, &w, &h, &f18, &f1C, &f20, &bufSz, key, useCache);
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
    err = func_000A2F60(ctx, ctx->buf8, bufSz, key, useCache);
    if (err != 0) {
        return err;
    }
    ctx->f18 = f18;
    ctx->f1C = f1C;
    ctx->w = w;
    ctx->h = h;
    return func_000A3380((u8 *)ctx->buf8, ctx->bufC, w, h, f20, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A1904);
#endif

#if FW_VERSION == 100
struct Glyph_A3080;
extern "C" {
extern u8 D_0010FB20[];
s32 func_000A28B0(void *);
struct GlyphObj_A1A7C;
s32 func_000A2964(GlyphObj_A1A7C *);
struct GlyphObj_A1A7C;
s32 func_000A2A20(GlyphObj_A1A7C *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, void *, s32);
s32 func_000A3080(Glyph_A3080 *, s32, u8, u8, u8, u8, s32 *, u32, s32);
}

struct Cache_A1A7C {
    void *ctx00;
    s32 (*lock04)(void *);
    void (*unlock08)(void *);
    void *(*find0C)(void *, s32, void *, s32 *);
    s32 (*add10)(void *, void *, void *);
    s32 (*put14)(void *, void *, u8 *, s32);
    s32 pad18;
    void (*cb1C)(void *, void *, void *, s32);
    void (*cb20)(void *, void *, void *, s32);
    s32 (*get24)(void *, void *, u8 *);
};

struct Lib_A1A7C {
    void *ctx00;
    s32 pad04;
    Cache_A1A7C *cache08;
    void *(*alloc0C)(void *, s32);
    void (*free10)(void *, void *);
    u8 pad14[0x34];
    u16 altChar48;
};

struct Font_A1A7C {
    void *lockArg00;
    s32 (*lock04)(void *);
    u8 pad08[0x38];
    s32 f40;
    void *f44;
    Lib_A1A7C *lib48;
    s32 pad4C;
    s32 f50;
    u32 ver54;
    u8 pad58[0x24];
    s32 f7C;
};

struct GlyphInfo_A1A7C {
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
    u8 flags38;
    u8 f39;
    u16 f3A;
};

struct GlyphObj_A1A7C {
    u16 pad00;
    u16 code02;
    Font_A1A7C *font;
    void *buf08;
    void *buf0C;
    GlyphInfo_A1A7C glyph;

    s32 Fn_000A1A7C(u32 code_arg, s32 mode);
};

struct Key_A1A7C {
    void *f00;
    s32 f04;
    s32 f08;
    s32 f0C;
};

s32 GlyphObj_A1A7C::Fn_000A1A7C(u32 code_arg, s32 mode) {
    u16 code = (u16)code_arg;
    void *cache = 0;
    s32 hit = 0;
    s32 glyphPtr, hdrSize, err, v24, v28, v2C, v30, v34, v38, v3C;
    Key_A1A7C key;

    this->code02 = code;
    if (this->font->ver54 < 2) hdrSize = 6; else hdrSize = 8;
    glyphPtr = func_000A28B0(this);
    if (glyphPtr == 0) {
        if (code >= 0x20) {
            this->code02 = this->font->lib48->altChar48;
            glyphPtr = func_000A28B0(this);
        }
        if (glyphPtr == 0) {
            func_000A2964(this);
            return 0;
        }
    }
    if (this->font->lib48->cache08 != 0) {
        Cache_A1A7C *c0 = this->font->lib48->cache08;
        c0->lock04(c0->ctx00);
        Font_A1A7C *ff = this->font;
        key.f00 = ff->f44;
        key.f04 = ff->f7C;
        key.f08 = this->code02;
        key.f0C = mode;
        s32 hash = func_000A41B4((s32)&key);
        Cache_A1A7C *c = this->font->lib48->cache08;
        cache = c->find0C(c->ctx00, hash, &key, &hit);
        if (hit == 0) {
            Cache_A1A7C *c2 = this->font->lib48->cache08;
            if (c2->add10(c2->ctx00, cache, &key) < 0) {
                cache = 0;
            }
        }
    }
    if (cache == 0 || hit == 0) {
        if (func_000A4600((Cb44C8 *)this->font->lib48, this->font->f40, this->font->f50, glyphPtr) != 0) {
            goto fail_8;
        }
    }
    err = func_000A2A20(this, &v24, &v28, &v2C, &v30, &v34, &v38, cache, hit);
    if (err != 0) {
        goto fail_err;
    }
    if (this->buf08 != 0) {
        this->font->lib48->free10(this->font->lib48->ctx00, this->buf08);
        this->buf08 = 0;
    }
    if (this->buf0C != 0) {
        this->font->lib48->free10(this->font->lib48->ctx00, this->buf0C);
        this->buf0C = 0;
    }
    if (mode == 0) goto do_mode0;
    if (cache == 0 || hit == 0) {
        if (func_000A4600((Cb44C8 *)this->font->lib48, this->font->f40, this->font->f50, glyphPtr + v38) != 0) {
            goto fail_8;
        }
    }
    err = func_000A1904((GlyphCtx_A1904 *)this, (s32)cache, hit);
    if (err == 0) {
        goto done_ok;
    }
fail_err:
    if (this->font->lib48->cache08 != 0) {
        this->font->lib48->cache08->unlock08(this->font->lib48->cache08->ctx00);
    }
    return err;
done_ok:
    if (this->font->lib48->cache08 != 0) {
        this->font->lib48->cache08->unlock08(this->font->lib48->cache08->ctx00);
    }
    return 0;
fail_8:
    if (this->font->lib48->cache08 != 0) {
        this->font->lib48->cache08->unlock08(this->font->lib48->cache08->ctx00);
    }
    return 0x80460008;
do_mode0:
    {
        this->buf08 = this->font->lib48->alloc0C(this->font->lib48->ctx00, v38 - hdrSize);
        if (this->buf08 == 0) {
            goto fail_1;
        }
        this->buf0C = this->font->lib48->alloc0C(this->font->lib48->ctx00, this->glyph.w * this->glyph.h);
        if (this->buf0C == 0) {
            goto fail_1;
        }
        v3C = 0;
        err = func_000A3080((Glyph_A3080 *)this, v38 - hdrSize, (u8)v24, (u8)v28, (u8)v2C, (u8)v30, &v3C, (u32)cache, hit);
        if (err != 0) {
            goto fail_err;
        }
        err = func_000A3380((u8 *)this->buf08, this->buf0C, this->glyph.w, this->glyph.h, v34, v3C);
        if (err != 0) {
            goto fail_err;
        }
        if (cache != 0 && hit == 0) {
            Cache_A1A7C *c = this->font->lib48->cache08;
            c->cb1C(c->ctx00, cache, D_0010FB20, 0);
            Cache_A1A7C *c2 = this->font->lib48->cache08;
            c2->cb20(c2->ctx00, cache, D_0010FB20, 0);
        }
    }
    goto done_ok;
fail_1:
    if (this->font->lib48->cache08 != 0) {
        this->font->lib48->cache08->unlock08(this->font->lib48->cache08->ctx00);
    }
    return 0x80460001;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A1A7C);
#endif

#if FW_VERSION == 100
struct Glyph_A3080;
extern "C" {
extern u8 D_0010FB24[];
s32 func_000A28B0(void *);
struct GlyphObj_A1A7C;
s32 func_000A2964(GlyphObj_A1A7C *);
struct GlyphObj_A1A7C;
s32 func_000A2A20(GlyphObj_A1A7C *, s32 *, s32 *, s32 *, s32 *, s32 *, s32 *, void *, s32);
s32 func_000A3080(Glyph_A3080 *, s32, u8, u8, u8, u8, s32 *, u32, s32);
u32 func_000A3794(u8 *, s32, u32);
}

struct Cache_A1EB8 {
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

struct Lib_A1EB8 {
    void *ctx00;
    s32 pad04;
    Cache_A1EB8 *cache08;
    void *(*alloc0C)(void *, s32);
    void (*free10)(void *, void *);
    u8 pad14[0x34];
    u16 altChar48;
};

struct Font_A1EB8 {
    void *lockArg00;
    s32 (*lock04)(void *);
    u8 pad08[0x38];
    s32 f40;
    void *f44;
    Lib_A1EB8 *lib48;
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

struct Saved_A1EB8 {
    u32 w[10];
};

struct GlyphObj_A1EB8 {
    u16 pad00;
    u16 code02;
    Font_A1EB8 *font;
    void *buf08;
    u8 pad0C[0x14];
    Saved_A1EB8 glyph20;
    u8 b48;
    u8 b49;
    u16 shadowIdx4A;
};

struct Key_A1EB8 {
    void *f00;
    s32 f04;
    s32 f08;
    s32 f0C;
};

extern "C" s32 func_000A1EB8(GlyphObj_A1EB8 *o, u32 code_arg, Par9FE0C *unused) {
    u16 code = (u16)code_arg;
    void *cache = 0;
    s32 hit = 0;
    s32 glyphPtr, err, v64, v68, v6C, v70, v74, v78, v7C;
    Font_A1EB8 *f;
    u16 shadow, savedIdx;
    Key_A1EB8 key;
    Saved_A1EB8 saved;
    u8 sb[2];

    if (o->font->ver54 < 2) {
        return 0;
    }
    o->code02 = code;
    glyphPtr = func_000A28B0((u8 *)o);
    if (glyphPtr == 0) {
        if (code >= 0x20) {
            u32 alt = o->font->lib48->altChar48;
            o->code02 = alt;
            code = alt & 0xFFFF;
            glyphPtr = func_000A28B0((u8 *)o);
        }
        if (glyphPtr == 0) {
            func_000A2964((GlyphObj_A1A7C *)o);
            return 0;
        }
    }
    if (o->font->lib48->cache08 != 0) {
        Cache_A1EB8 *c0 = o->font->lib48->cache08;
        c0->lock04(c0->ctx00);
        Font_A1EB8 *ff = o->font;
        key.f00 = ff->f44;
        key.f04 = ff->f7C;
        key.f08 = o->code02;
        key.f0C = 1;
        s32 hash = func_000A41B4((s32)&key);
        Cache_A1EB8 *c = o->font->lib48->cache08;
        cache = c->find0C(c->ctx00, hash, &key, &hit);
        if (hit == 0) {
            Cache_A1EB8 *c2 = o->font->lib48->cache08;
            if (c2->add10(c2->ctx00, cache, &key) < 0) {
                cache = 0;
            }
        }
    }
    if (cache == 0 || hit == 0) {
        if (func_000A4600((Cb44C8 *)o->font->lib48, o->font->f40, o->font->f50, glyphPtr) != 0) {
            goto fail_8;
        }
    }
    err = func_000A2A20((GlyphObj_A1A7C *)o, &v64, &v68, &v6C, &v70, &v74, &v78, cache, hit);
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
    err = func_000A3080((Glyph_A3080 *)o, v78 - 8, (u8)v64, (u8)v68, (u8)v6C, (u8)v70, &v7C, (u32)cache, hit);
    if (err != 0) {
        goto fail_err;
    }
    f = o->font;
    shadow = o->shadowIdx4A;
    if (shadow >= f->numShadows1C4) {
        return 0x8046000B;
    }
    shadow = (u16)func_000A3794(f->shadowTbl1F0, shadow * f->shadowBpe1C8, f->shadowBpe1C8);
    if (shadow == code) {
        err = func_000A1904((GlyphCtx_A1904 *)o, (s32)cache, hit);
        goto fail_err;
    }
    saved = o->glyph20;
    sb[0] = o->b48;
    sb[1] = o->b49;
    savedIdx = o->shadowIdx4A;
    if (cache != 0 && hit == 0) {
        Cache_A1EB8 *c = o->font->lib48->cache08;
        c->cb1C(c->ctx00, cache, D_0010FB24, 0);
        Cache_A1EB8 *c2 = o->font->lib48->cache08;
        c2->cb20(c2->ctx00, cache, D_0010FB24, 0);
    }
    if (o->font->lib48->cache08 != 0) {
        o->font->lib48->cache08->unlock08(o->font->lib48->cache08->ctx00);
    }
    func_000A1A7C((Obj9FE0C *)o, shadow, 1);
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
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A1EB8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A2358);


/* adds an 8 bit glyph to an 8 bit image with sub-pixel x position.
   Both slips are in the original: the right edge is compared with the height, and the
   left edge test uses `top` */
extern "C" s32 func_000A26A8(u8 *src, s32 srcW, s32 srcH, Par9FE0C *img, s32 clipX, s32 clipY, u32 clipW, u32 clipH) {
    u32 hi, c;
    s32 y0 = img->y64 >> 6;
    s32 frac = img->x64 % 64;
    s32 x0 = img->x64 >> 6;
    u8 *d = img->buf;
    d += y0 * img->pitch + x0;
    u8 *dst = d;
    if (frac < 0) {
        frac += 64;
    }
    s32 bottom = clipY + clipH;
    s32 top = clipY < 0 ? 0 : clipY;
    if (img->height < (u32) bottom) {
        bottom = img->height;
    }
    s32 right = clipX + clipW > img->height ? img->width : clipX + clipW;
    for (s32 row = 0; row < srcH; row++) {
        u8 *s = src;
        d = dst;
        if (y0 + row >= top && y0 + row < bottom) {
            for (s32 col = 0; col < srcW; col++) {
                if (x0 + col >= top && x0 + col < right) {
                    c = *s++;
                    c |= c << 4;
                    hi = (frac * c) >> 6;
                    u32 v = *d + (c - hi);
                    if (v > 0xFF) {
                        v = 0xFF;
                    }
                    *d++ = v;
                    if (x0 + col + 1 < img->width) {
                        hi += *d;
                        if (hi > 0xFF) {
                            hi = 0xFF;
                        }
                        *d = hi;
                    }
                } else if (x0 + col >= right) {
                    break;
                } else if (x0 + col + 1 >= img->width) {
                    break;
                } else {
                    c = *s++;
                    d++;
                    c |= c << 4;
                    hi = (frac * c) >> 6;
                    if (x0 + col + 1 >= 0 && x0 + col + 1 < img->width) {
                        hi += *d;
                        if (hi > 0xFF) {
                            hi = 0xFF;
                        }
                        *d = hi;
                    }
                }
            }
        } else if (y0 + row >= bottom) {
            break;
        }
        src += srcW;
        dst += img->pitch;
    }
    return 0;
}

#endif

#if FW_VERSION == 100
extern "C" u32 func_000A3794(u8 *buf, s32 pos, u32 n);

struct Dat_A28B0 {
    u16 pad0;
    u16 idx;
    u8 *ctx;
    s32 Method();
};
s32 Dat_A28B0::Method() {
    u8 *ctx = this->ctx;
    u16 idx = this->idx;
    u16 lo = *(u16 *) (ctx + 0x10E);
    u8 *ctx2;
    u8 *ctx3;
    if (idx < lo || *(u16 *) (ctx + 0x110) < idx) {
        return 0;
    }
    s32 bits = *(s32 *) (ctx + 0x70);
    u32 off = func_000A3794(*(u8 **) (ctx + 0x1F4), (idx - lo) * bits, bits);
    ctx2 = this->ctx;
    if (off == (1 << *(s32 *) (ctx2 + 0x70)) - 1) {
        return 0;
    }
    s32 bits2 = *(s32 *) (ctx2 + 0x74);
    u32 v = func_000A3794(*(u8 **) (ctx2 + 0x1F8), off * bits2, bits2);
    ctx3 = this->ctx;
    return *(s32 *) (ctx3 + 0x1FC) + v * *(u16 *) (ctx3 + 0x158);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A28B0);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
struct Lib_A2964 {
    void *ctx00;
    u8 pad04[0x0C];
    void (*free10)(void *, void *);
};

struct Font_A2964 {
    u8 pad00[0x48];
    Lib_A2964 *lib48;
};

struct Glyph_A2964 {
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

struct Obj_A2964 {
    u32 f00;
    Font_A2964 *font;
    void *buf08;
    void *buf0C;
    Glyph_A2964 glyph;
};

extern "C" s32 func_000A2964(GlyphObj_A1A7C *o) {
    GlyphInfo_A1A7C *g = &o->glyph;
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
    g->flags38 = 0;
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
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A2964);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000A3738(u8 *, s32, s32);

struct CacheVt_A2A20 {
    void *ctx00;
    u8 pad04[0x10];
    s32 (*put14)(void *, void *, u8 *, s32);
    u8 pad18[0x0C];
    s32 (*get24)(void *, void *, u8 *);
};

struct Lib_A2A20 {
    u8 pad00[0x08];
    CacheVt_A2A20 *cache8;
};

struct Font_A2A20 {
    u8 pad00[0x40];
    s32 f40;
    u8 pad44[0x04];
    Lib_A2A20 *lib48;
    u8 pad4C[0x04];
    s32 f50;
    u32 ver;
};

struct Glyph_A2A20 {
    s32 w;
    s32 h;
    s32 left;
    s32 top;
    u8 pad10[0x28];
    u8 flags38;
    u8 f39;
    u16 f3A;
};

struct Obj_A2A20 {
    u32 f00;
    Font_A2A20 *font;
    u32 f08;
    u32 f0C;
    Glyph_A2A20 glyph;
};

extern "C" s32 func_000A2A20(GlyphObj_A1A7C *o, s32 *p1, s32 *p2, s32 *p3, s32 *p4, s32 *p5, s32 *p6, void *cache, s32 hit) {
    u8 buf6[6];
    u8 buf8[8];
    s32 readErr;
    u8 *buf;
    s32 len;
    GlyphInfo_A1A7C *g = &o->glyph;
    s32 f0, f1, f2, f3;
    s32 v3C, v40, v44, v48, v4C, v50, v54, b1, b2, b3;

    if (o->font->ver54 < 2) {
        buf = buf6;
        len = 6;
    } else {
        buf = buf8;
        len = 8;
    }

    s32 got = 0;
    if (cache != NULL && hit != 0) {
        if (o->font->lib48->cache08->get24(o->font->lib48->cache08->ctx00, cache, buf) >= 0) {
            got = 1;
        }
    }
    if (!got) {
        if (((s32 (*)(void *, s32, s32, u8 *, s32, s32, s32 *))func_000A44C8)(o->font->lib48, o->font->f40, o->font->f50, buf, len, 1, &readErr) == 0) {
            return (s32)0x80460007;
        }
        if (readErr != 0) {
            return (s32)0x80460007;
        }
        if (cache != NULL && hit == 0) {
            o->font->lib48->cache08->put14(o->font->lib48->cache08->ctx00, cache, buf, len);
        }
    }

    v3C = func_000A3794(buf, 0, 14);
    v40 = func_000A3794(buf, 14, 7);
    v44 = func_000A3794(buf, 21, 7);
    v48 = func_000A3738(buf, 28, 7);
    v4C = func_000A3738(buf, 35, 7);
    v50 = func_000A3794(buf, 42, 2);
    v54 = func_000A3794(buf, 44, 1);
    b1 = func_000A3794(buf, 45, 1);
    b2 = func_000A3794(buf, 46, 1);
    b3 = func_000A3794(buf, 47, 1);

    if (o->font->ver54 >= 2) {
        f0 = func_000A3794(buf, 48, 2);
        f1 = func_000A3794(buf, 50, 2);
        f2 = func_000A3794(buf, 52, 3);
        f3 = func_000A3794(buf, 55, 9);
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

    if (o->font->ver54 < 2) {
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
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A2A20);
#endif

#if FW_VERSION == 100
struct CacheVt_A2D4C {
    void *ctx00;
    u8 pad04[0x18];
    s32 (*put1C)(void *, void *, u8 *, s32);
    u8 pad20[0x0C];
    s32 (*get2C)(void *, void *, u8 *);
};

struct Lib_A2D4C {
    u8 pad00[0x08];
    CacheVt_A2D4C *cache8;
};

struct Font_A2D4C {
    u8 pad00[0x40];
    s32 f40;
    u8 pad44[0x04];
    Lib_A2D4C *lib48;
    u8 pad4C[0x04];
    s32 f50;
    u32 ver;
};

struct ShadowGlyph_A2D4C {
    s32 w;
    s32 h;
    s32 left;
    s32 top;
};

struct Obj_A2D4C {
    u32 f00;
    Font_A2D4C *font;
    u32 f08;
    u32 f0C;
    ShadowGlyph_A2D4C glyph;
};

extern "C" s32 func_000A2D4C(Obj_A2D4C *o, s32 *p1, s32 *p2, s32 *p3, s32 *p4, s32 *p5, s32 *p6, s32 cache, s32 hit) {
    u8 buf[6];
    s32 readErr;
    ShadowGlyph_A2D4C *g = &o->glyph;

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
        if (((s32 (*)(void *, s32, s32, u8 *, s32, s32, s32 *))func_000A44C8)(o->font->lib48, o->font->f40, o->font->f50, buf, 6, 1, &readErr) == 0) {
            return (s32)0x80460007;
        }
        if (readErr != 0) {
            return (s32)0x80460007;
        }
        if (cache != 0 && hit == 0) {
            o->font->lib48->cache8->put1C(o->font->lib48->cache8->ctx00, (void *)cache, buf, 6);
        }
    }

    s32 v0 = func_000A3794(buf, 0, 14);
    s32 v1 = func_000A3794(buf, 14, 7);
    s32 v2 = func_000A3794(buf, 21, 7);
    s32 v3 = func_000A3738(buf, 28, 7);
    s32 v4 = func_000A3738(buf, 35, 7);
    s32 v5 = func_000A3794(buf, 42, 2);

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
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A2D4C);
#endif

#if FW_VERSION == 100
struct CacheVt_A2F60 {
    void *ctx;
    u8 pad04[0x20 - 4];
    s32 (*set)(void *, u32, void *, s32);
    u8 pad24[0x30 - 0x24];
    s32 (*get)(void *, u32, void *);
};

struct Stream_A2F60 {
    u8 pad0[8];
    CacheVt_A2F60 *cache;
};

struct Font_A2F60 {
    u8 pad0[0x40];
    s32 f40;
    u32 f44;
    Stream_A2F60 *stream;
    u32 f4C;
    s32 f50;
    u32 version;
};

struct Glyph_A2F60 {
    u32 f00;
    Font_A2F60 *font;

    s32 Fn_000A2F60(void *buf, s32 size, s32 key_s, s32 useCache);
};

s32 Glyph_A2F60::Fn_000A2F60(void *buf, s32 size, s32 key_s, s32 useCache) {
    u32 key = (u32)key_s;
    s32 err;
    Font_A2F60 *f = this->font;
    if (f->version < 2) {
        return 0;
    }
    s32 hit = 0;
    if (key != 0 && useCache != 0) {
        CacheVt_A2F60 *c = f->stream->cache;
        if (c->get(c->ctx, key, buf) >= 0) {
            hit = 1;
        }
    }
    if (hit == 0) {
        Font_A2F60 *f2 = this->font;
        if (func_000A44C8((Cb44C8 *)f2->stream, f2->f40, f2->f50, buf, size, 1, &err) == 0) {
            return 0x80460007;
        }
        if (err != 0) {
            return 0x80460007;
        }
        if (key != 0 && useCache == 0) {
            CacheVt_A2F60 *c = this->font->stream->cache;
            c->set(c->ctx, key, buf, size);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A2F60);
#endif

#if FW_VERSION == 100
struct CacheVt_A3080 {
    void *ctx;
    u8 pad04[0x18 - 4];
    s32 (*set)(void *, u32, void *, s32);
    u8 pad1C[0x28 - 0x1C];
    s32 (*get)(void *, u32, void *);
};

struct Stream_A3080 {
    u8 pad0[8];
    CacheVt_A3080 *cache;
};

struct Pair_A3080 {
    s32 a;
    s32 b;
};

struct Font_A3080 {
    u8 pad0[0x40];
    s32 f40;
    u32 f44;
    Stream_A3080 *stream;
    u32 f4C;
    s32 f50;
    u8 pad54[0x1E0 - 0x54];
    Pair_A3080 *tbl1E0;
    Pair_A3080 *tbl1E4;
    Pair_A3080 *tbl1E8;
    Pair_A3080 *tbl1EC;
};

struct Glyph_A3080 {
    u32 f00;
    Font_A3080 *font;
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

extern "C" s32 func_000A3080(Glyph_A3080 *g, s32 size, u8 b0, u8 b1, u8 b2, u8 b3, s32 *outBits, u32 key, s32 useCache) {
    s32 err;
    s32 bitPos;
    u8 *buf;
    s32 hit = 0;
    if (key != 0 && useCache != 0) {
        CacheVt_A3080 *c = g->font->stream->cache;
        if (c->get(c->ctx, key, g->buf) >= 0) {
            hit = 1;
        }
    }
    if (hit == 0) {
        Font_A3080 *f = g->font;
        if (func_000A44C8((Cb44C8 *)f->stream, f->f40, f->f50, g->buf, size, 1, &err) == 0) {
            return 0x80460007;
        }
        if (err != 0) {
            return 0x80460007;
        }
        if (key != 0 && useCache == 0) {
            CacheVt_A3080 *c = g->font->stream->cache;
            c->set(c->ctx, key, g->buf, size);
        }
    }
    buf = g->buf;
    if (b0 != 0) {
        s32 idx = func_000A3794(buf, 0, 8);
        bitPos = 8;
        Pair_A3080 *p = (Pair_A3080 *)((idx << 3) + (u32)g->font->tbl1E0);
        g->f20 = p->a;
        g->f24 = p->b;
    } else {
        g->f20 = func_000A3794(buf, 0, 32);
        g->f24 = func_000A3794(buf, 32, 32);
        bitPos = 64;
    }
    if (b1 != 0) {
        s32 idx = func_000A3794(buf, bitPos, 8);
        bitPos += 8;
        Pair_A3080 *p = (Pair_A3080 *)((idx << 3) + (u32)g->font->tbl1E4);
        g->f30 = p->a;
        g->f38 = p->b;
    } else {
        g->f30 = func_000A3794(buf, bitPos, 32);
        bitPos += 32;
        g->f38 = func_000A3794(buf, bitPos, 32);
        bitPos += 32;
    }
    if (b2 != 0) {
        s32 idx = func_000A3794(buf, bitPos, 8);
        bitPos += 8;
        Pair_A3080 *p = (Pair_A3080 *)((idx << 3) + (u32)g->font->tbl1E8);
        g->f34 = p->a;
        g->f3C = p->b;
    } else {
        bitPos += 32;
        g->f34 = func_000A3794(buf, bitPos, 32);
        bitPos += 32;
        g->f3C = func_000A3794(buf, bitPos, 32);
    }
    if (b3 != 0) {
        s32 idx = func_000A3794(buf, bitPos, 8);
        bitPos += 8;
        Pair_A3080 *p = (Pair_A3080 *)((idx << 3) + (u32)g->font->tbl1EC);
        g->f40 = p->a;
        g->f44 = p->b;
    } else {
        bitPos += 32;
        g->f40 = func_000A3794(buf, bitPos, 32);
        bitPos += 32;
        g->f44 = func_000A3794(buf, bitPos, 32);
    }
    *outBits = bitPos;
    g->f28 = g->f34;
    g->f2C = g->f34 - g->f24;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A3080);
#endif

#if FW_VERSION == 100
extern "C" u32 func_000A3794(u8 *, s32, u32);

extern "C" s32 func_000A3380(u8 *src, void *dst_p, s32 w, s32 h, s32 mode, s32 bitpos) {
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
                s32 n = func_000A3794(src, pos, 4);
                u32 v;
                pos += 4;
                if (n & 8) {
                    n = 16 - n;
                    while (n-- > 0) {
                        v = func_000A3794(src, pos, 4);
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
                    v = func_000A3794(src, pos, 4);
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
                s32 n = func_000A3794(src, pos, 4);
                u32 v;
                pos += 4;
                if (n & 8) {
                    n = 16 - n;
                    while (n-- > 0) {
                        v = func_000A3794(src, pos, 4);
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
                    v = func_000A3794(src, pos, 4);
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
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A3380);
#endif
#endif

#if FW_VERSION == 100
struct S_A3640_In {
    u32 u0;
    u32 u4;
    s32 s[8];
};
extern "C" const float D_00107FFC;

extern "C" void func_000A3640(float *dst, const S_A3640_In *src) {
    dst[0] = (float) src->u0 * D_00107FFC;
    dst[1] = (float) src->u4 * D_00107FFC;
    dst[2] = (float) src->s[0] * D_00107FFC;
    dst[3] = (float) src->s[1] * D_00107FFC;
    dst[4] = (float) src->s[2] * D_00107FFC;
    dst[5] = (float) src->s[3] * D_00107FFC;
    dst[6] = (float) src->s[4] * D_00107FFC;
    dst[7] = (float) src->s[5] * D_00107FFC;
    dst[8] = (float) src->s[6] * D_00107FFC;
    dst[9] = (float) src->s[7] * D_00107FFC;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A3640);
#endif

#if FW_VERSION == 100
extern "C" u32 func_000A3794(u8 *buf, s32 pos, u32 n);

extern "C" s32 func_000A3738(u8 *buf, s32 pos, s32 n) {
    if (n == 0) {
        return 0;
    }
    u32 r = func_000A3794(buf, pos, n);
    s32 res = r;
    if (r & (1 << (n - 1))) {
        res = -(1 << n) | r;
    }
    return res;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A3738);
#endif

#if FW_VERSION == 100
extern "C" u32 func_000A3794(u8 *buf, s32 pos, u32 n) {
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
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A3794);
#endif

#if FW_VERSION < 201
#if FW_VERSION == 100
extern "C" s32 func_000A380C(u8 flag) {
    u32 x = 0x01234567;
    u8 *p = (u8 *)&x;
    if (p[0] == 0x67 && p[1] == 0x45) return flag == 0;
    if (p[0] == 0x01 && p[1] == 0x23) return flag == 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A380C);
#endif
#endif

#if FW_VERSION == 100
extern "C" s32 func_000A380C(u8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A3880);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A38F4);
#endif

#if FW_VERSION == 282
s32 func_00088DF4(void) {
    return D_000E1294;
}

s32 func_00088E00(void) {
    return D_000E1294;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00088E0C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00088E8C);

Class_000D8F40::~Class_000D8F40() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00088F94);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00088F94(struct Unk_func_00088F94_0 *arg0, s32 arg1) {
    arg0->pad0[0] = (u8) arg1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000881B4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000881C0);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00088284);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00088348);

Class_000D7610::~Class_000D7610() {
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000883D0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00089F80);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000883DC_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008844C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A08C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000884E8_v201);
#endif

#if FW_VERSION == 282
void func_00088F94(struct Unk_func_00088F94_0 *arg0, s32 arg1) {
    arg0->unk1E8->unk28 = arg1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A3954);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A39D4);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A5BFC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A3A0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A3AEC);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A3D74);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A3DF0);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000F58C0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00088FA0);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00089000);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00089060);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000890FC);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00089198);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008923C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000892A8);

extern "C" void func_000892C8(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (int) (arg2));
}

extern "C" void func_000892E4(struct PafAppearPrim20 *arg0, s32 arg1, float arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

extern "C" void func_00089300(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

extern "C" void func_0008931C(struct PafAppearPrim20 *arg0, s32 arg1, bool* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

extern "C" void func_00089338(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(int *) (arg2));
}

extern "C" void func_00089354(struct PafAppearPrim20 *arg0, s32 arg1, float* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

extern "C" void func_00089370(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008938C);

s32 func_000893C0(struct Unk_func_000893C0_0 *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 0;
}

extern "C" void func_000893E8(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008940C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008946C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000894CC);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00089568);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00089604);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000896A8);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00089714);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00089714(void) {
    sceRegCloseRegistry();
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000885AC);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000885C8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000885E4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00088600);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008861C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00088638);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00088654);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00088670);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000886A4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000886CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A4078);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A41B4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A41FC);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A4430);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A44C8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A4600);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A8584);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A85C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A46F8);
#endif

#if FW_VERSION == 282
void func_00089734(s32 arg0) {
    func_0003DE84(arg0 + 0x20);
}

extern "C" void func_00089750(struct PafAppearPrim20 *arg0, s32 arg1, float arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), (float) (arg2));
}

extern "C" void func_0008976C(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}

extern "C" void func_00089788(struct PafAppearPrim20 *arg0, s32 arg1, bool* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(bool *) (arg2));
}

void func_000897A4(s32 arg0) {
    func_0003DEDC(arg0 + 0x20);
}

extern "C" void func_000897C0(struct PafAppearPrim20 *arg0, s32 arg1, float* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(float *) (arg2));
}

extern "C" void func_000897DC(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::GetStyle((int) (arg1), *(vec4 *) (arg2));
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000897F8);

s32 func_0008982C(struct Unk_func_0008982C_0 *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 0;
}

extern "C" void func_00089854(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00089878);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf4CondC1ERNS_5MutexEPKc);
#endif

#if FW_VERSION >= 150
void func_000898F0(struct Unk_func_000898F0_0 *arg0) {
    sceKernelDeleteEventFlag(arg0->unk4);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf4CondD1Ev);
#endif

#if FW_VERSION == 282
paf::Cond::~Cond() {
    sceKernelDeleteEventFlag((s32) this->evflag);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf4Cond4WaitEv);
#endif

#if FW_VERSION == 282
s32 paf::Cond::Wait() {
    void *sp0;
    sceKernelSignalSema(*this->sema, 1);
    sceKernelWaitEventFlag(this->evflag, 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*this->sema, 1, NULL);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf4Cond6NotifyEv);
#endif

#if FW_VERSION == 282
void paf::Cond::Notify() {
    sceKernelSetEventFlag(this->evflag, 1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000A4750(struct PafCond *arg0) {
    sceKernelDeleteEventFlag((s32) arg0->evflag);
}

s32 func_000A476C(struct PafCond *arg0) {
    void *sp0;
    sceKernelSignalSema(*arg0->sema, 1);
    sceKernelWaitEventFlag(arg0->evflag, 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*arg0->sema, 1, NULL);
    return 0;
}

void func_000A47CC(struct PafCond *arg0) {
    sceKernelSetEventFlag((s32) arg0->evflag, 1);
}
#endif

#if FW_VERSION >= 150
void func_000899A8(struct Unk_func_000899A8_0 *arg0) {
    void *sp0;
    sceKernelCancelEventFlag(arg0->unk4, 0U, &sp0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
paf::CriticalSection::CriticalSection() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->evflag = sceKernelCreateEventFlag(&D_000F58C0, 0x200U, 3U, NULL);
}

paf::CriticalSection::~CriticalSection() {
    sceKernelDeleteEventFlag((s32) this->evflag);
}

void paf::CriticalSection::Enter() {
    u32 temp_v0;

    sceKernelWaitEventFlag(this->evflag, 1U, 0x20, NULL, NULL);
    temp_v0 = sceKernelGetThreadId();
    if (this->unk4 != temp_v0) {
        sceKernelSetEventFlag((s32) this->evflag, 1);
        sceKernelWaitEventFlag(this->evflag, 3U, 0x20, NULL, NULL);
        this->unk4 = temp_v0;
    }
    this->unk8 += 1;
    sceKernelSetEventFlag((s32) this->evflag, 1);
}

void paf::CriticalSection::Leave() {
    s32 temp_v1;

    sceKernelWaitEventFlag(this->evflag, 1U, 0x20, NULL, NULL);
    temp_v1 = this->unk8 - 1;
    this->unk8 = temp_v1;
    if (temp_v1 == 0) {
        sceKernelSetEventFlag((s32) this->evflag, 2);
        this->unk4 = 0;
    }
    sceKernelSetEventFlag((s32) this->evflag, 1);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A88D0);

void func_000A894C(void) {
    func_000A88D0(1, 0xFFFF);
}

void func_000A896C(void) {
    func_000A88D0(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", scePaf_E05F3CEF);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000F5914);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000F58D4);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000F3B54_v151);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A8A24);
#endif

#if FW_VERSION == 282
paf::CriticalSection::CriticalSection() {
    this->unk4 = 0;
    this->unk8 = 0;
    this->evflag = sceKernelCreateEventFlag(&D_000DAFA0, 0x200U, 3U, NULL);
}

paf::CriticalSection::~CriticalSection() {
    sceKernelDeleteEventFlag((s32) this->evflag);
}

void paf::CriticalSection::Enter() {
    u32 temp_v0;

    sceKernelWaitEventFlag(this->evflag, 1U, 0x20, NULL, NULL);
    temp_v0 = sceKernelGetThreadId();
    if (this->unk4 != temp_v0) {
        sceKernelSetEventFlag((s32) this->evflag, 1);
        sceKernelWaitEventFlag(this->evflag, 3U, 0x20, NULL, NULL);
        this->unk4 = temp_v0;
    }
    this->unk8 = (s32) (this->unk8 + 1);
    sceKernelSetEventFlag((s32) this->evflag, 1);
}

void paf::CriticalSection::Leave() {
    s32 temp_v1;

    sceKernelWaitEventFlag(this->evflag, 1U, 0x20, NULL, NULL);
    temp_v1 = this->unk8 - 1;
    this->unk8 = temp_v1;
    if (temp_v1 == 0) {
        sceKernelSetEventFlag((s32) this->evflag, 2);
        this->unk4 = 0;
    }
    sceKernelSetEventFlag((s32) this->evflag, 1);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00089B88);

void func_00089C04(void) {
    func_00089B88(1, 0xFFFF);
}

void func_00089C24(void) {
    func_00089B88(0, 0xFFFF);
}

void func_00089C44(struct Unk_func_00089C44_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFB4, 0x200U, 3U, NULL);
}

void func_00089C84(struct Unk_func_00089C84_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFB4, 0x200U, 3U, NULL);
}

void func_00089CC4(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void func_00089CE0(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void func_00089CFC(struct Unk_func_00089CFC_0 *arg0) {
    s32 temp_v1;

    sceKernelWaitEventFlag(arg0->unk0, 2U, 0x20, NULL, NULL);
    temp_v1 = arg0->unk4 + 1;
    arg0->unk4 = temp_v1;
    if (temp_v1 != 1) {

    } else {
        sceKernelClearEventFlag(arg0->unk0, -2U);
    }
    sceKernelSetEventFlag((s32) arg0->unk0, 2);
}

void func_00089D68(struct Unk_func_00089D68_0 *arg0) {
    s32 temp_v1;

    sceKernelWaitEventFlag(arg0->unk0, 2U, 0x20, NULL, NULL);
    temp_v1 = arg0->unk4 - 1;
    arg0->unk4 = temp_v1;
    if (temp_v1 != 0) {

    } else {
        sceKernelSetEventFlag((s32) arg0->unk0, 1);
    }
    sceKernelSetEventFlag((s32) arg0->unk0, 2);
}

void func_00089DD0(u32 *arg0) {
    sceKernelWaitEventFlag(*arg0, 3U, 0x20, NULL, NULL);
    sceKernelSetEventFlag((s32) *arg0, 1);
}

void func_00089E14(s32 *arg0) {
    sceKernelSetEventFlag(*arg0, 2);
}

void func_00089E34(struct Unk_func_00089E34_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFC0, 0x200U, 4U, NULL);
}

void func_00089E7C(struct Unk_func_00089E7C_0 *arg0) {
    arg0->unk4 = 0;
    arg0->unk8 = 0;
    arg0->unkC = 0;
    arg0->unk0 = sceKernelCreateEventFlag(&D_000DAFC0, 0x200U, 4U, NULL);
}

void func_00089EC4(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void func_00089EE0(s32 *arg0) {
    sceKernelDeleteEventFlag(*arg0);
}

void func_00089EFC(struct Unk_func_00089EFC_0 *arg0) {
    if (sceKernelPollEventFlag(arg0->unk0, 1, 0x20, 0) >= 0) {
        arg0->unkC = arg0->unk4(arg0->unk8);
        arg0->unk4 = NULL;
        arg0->unk8 = 0;
        sceKernelSetEventFlag(arg0->unk0, 2);
    }
}

s32 paf::SyncCall::Call(int (*cxxp1)(void*), void* cxxp2) {
    s32 arg1 = (s32) cxxp1;
    void *arg2 = cxxp2;
    s32 temp_s1;

    sceKernelWaitEventFlag(unk0, 4U, 0x20, NULL, NULL);
    unk4 = arg1;
    unk8 = arg2;
    unkC = 0;
    sceKernelSetEventFlag((s32) unk0, 1);
    sceKernelWaitEventFlag(unk0, 2U, 0x20, NULL, NULL);
    temp_s1 = unkC;
    sceKernelSetEventFlag((s32) unk0, 4);
    return temp_s1;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00089FF0);

void func_0008A06C(void) {
    func_00089FF0(1, 0xFFFF);
}

void func_0008A08C(void) {
    func_00089FF0(0, 0xFFFF);
}

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DABF8);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DAC90);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DACA8);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DAD7C);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DAD98);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DAE78);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DAF10);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DAFA0);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DAFB4);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DAFC0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf6ThreadC2EjjPKcj);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf6ThreadD2Ev);

void func_0008A21C(struct Unk_func_0008A21C_0 *arg0) {
    arg0->unk0 = &D_000DAFE8;
    sceKernelDeleteThread(arg0->unk4);
}

void func_0008A244(struct Unk_func_0008A244_0 *arg0) {
    arg0->unk0 = &D_000DAFE8;
    sceKernelDeleteThread(arg0->unk4);
    operator delete((void *) (arg0));
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf6Thread5StartEv);

void func_0008A2AC(void) {
    sceKernelExitThread(0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf6Thread4JoinEv);
#endif

#if FW_VERSION == 282
void paf::Thread::Join() {
    sceKernelWaitThreadEnd(unk4, 0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000A4A14(Class_000DAFE8 *arg0) {
    sceKernelWaitThreadEnd(arg0->unk4, 0);
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A2E8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00088D24);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00088D74);
#endif

#if FW_VERSION == 282
s32 func_0008A314(struct Unk_func_0008A314_0 *arg0) {
    D_000E202C.unk0 = (s32) arg0->unk0;
    D_000E202C.unk4 = (s32) arg0->unk4;
    D_000E202C.unk8 = (s32) arg0->unk8;
    D_000E202C.unkC = (s32) arg0->unkC;
    D_000E202C.unk10 = (s32) arg0->unk10;
    D_000E202C.unk14 = (s32) arg0->unk14;
    D_000E202C.unk18 = (s32) arg0->unk18;
    D_000E202C.unk1C = (s32) arg0->unk1C;
    return 0;
}

D_000E202C_s *func_0008A364(void) {
    return &D_000E202C;
}
#endif

#if FW_VERSION >= 150
vec4 operator+(vec4 const &a, vec4 const &b) {
    return vec4(a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w);
}

vec4 operator-(vec4 const &a, vec4 const &b) {
    return vec4(a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A400);

vec4 operator*(vec4 const &a, vec4 const &b) {
    return vec4(a.x * b.x, a.y * b.y, a.z * b.z, a.w * b.w);
}

vec4 operator*(vec4 const &v, float f) {
    return vec4(v.x * f, v.y * f, v.z * f, v.w * f);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A4B8);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DAFE8);

vec4 operator/(vec4 const &v, float f) {
    if (f == 0.0f) {
        return v;
    }
    f = 1.0f / f;
    return vec4(v.x * f, v.y * f, v.z * f, v.w * f);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A568);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A5B0);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A5F8);

vec4 &operator*=(vec4 &v, float f) {
    v.x *= f;
    v.y *= f;
    v.z *= f;
    v.w *= f;
    return v;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A678);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A6D0);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A700);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A758);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A790);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A854);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A8AC);

float func_0008A954(vec4 *a, vec4 *b) {
    return (a->x * b->x) + (a->y * b->y) + (a->z * b->z) + (a->w * b->w);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A994);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008A9D8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008AAAC);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _Z6clamp4RK4vec4ff);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008ABE8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008AC5C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008ACD0);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008ADCC);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008AEC8);

s32 func_0008AFB0(s32 arg0) {
    func_0008B720();
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008AFD8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B0D8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B1D8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B328);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B358);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B3B4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B410);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B47C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B4D4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B54C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B630);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B65C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B6F4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B720);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B818);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B8F4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008B988);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008BC6C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008BE14);

M2C_UNK *func_0008BEEC(void) {
    return &D_000E2050;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008BEF8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008BF2C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008BF8C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C0D4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C118);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C1BC);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C260);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C304);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C394);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C424);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C4B4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C54C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C5E8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C684);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C6B8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C718);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C7A8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C880);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C908);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008C9C4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008CA74);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008CC24);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008CC94);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008CCCC);

s32 func_0008CD8C(s32 arg0) {
    func_0008A9D8();
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008CDB4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008CE5C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008CFF0);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008D21C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008D330);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008D440);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008D4A4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008D608);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008D76C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000F59C8);
#endif

#if FW_VERSION >= 150
void func_0008D800(void) {
    func_0008D76C(1, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008D820);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008D878);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AC144(struct PafThreadObj *arg0) {
    arg0->vtable = &D_000DB0D8;
    if (arg0->unk80 == 0) {

    } else {
        func_000E5F94(0, 0, 0);
    }
    if (arg0->evflag > 0) {
        sceKernelDeleteEventFlag(arg0->evflag);
    }
    func_000A8BE0((s32) arg0);
}

void func_0008D93C(struct PafThreadObj *arg0) {
    arg0->vtable = &D_000DB0D8;
    if (arg0->unk80 == 0) {

    } else {
        func_000E5F94(0, 0, 0);
    }
    if (arg0->evflag > 0) {
        sceKernelDeleteEventFlag(arg0->evflag);
    }
    func_000A8BE0((s32) arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008D9A8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AC290);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A80E4);
#endif

#if FW_VERSION == 282
void func_0008D8D0(struct Unk_func_0008D8D0_0 *arg0) {
    arg0->unk0 = &D_000DB0D8;
    if (arg0->unk6C == 0) {

    } else {
        func_000CAF7C(0, 0, 0);
    }
    if (arg0->unk68 > 0) {
        sceKernelDeleteEventFlag(arg0->unk68);
    }
    func_0008E7A4((s32) arg0);
}

void func_0008D93C(struct Unk_func_0008D93C_0 *arg0) {
    arg0->unk0 = &D_000DB0D8;
    if (arg0->unk6C == 0) {

    } else {
        func_000CAF7C(0, 0, 0);
    }
    if (arg0->unk68 > 0) {
        sceKernelDeleteEventFlag(arg0->unk68);
    }
    func_0008E7A4((s32) arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008D9A8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008DBB0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008DD44);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A82B4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008DE0C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AC710);
#endif

#if FW_VERSION == 282
void func_0008DD88(struct Unk_func_0008DD88_0 *arg0) {
    s32 temp_a4;

    temp_a4 = arg0->unk50;
    if ((temp_a4 != 0) && ((u32) arg0->unk8 < 4U)) {
        if (D_000E20A0 == 0) {
            sceGuDispBuffer((s32) arg0->unk18, (s32) arg0->unk1A, temp_a4 + (arg0->unk38 * arg0->unk42) + 0xFC000000, (s32) (arg0->unk3C * 8) >> arg0->unkC);
            D_000E20A0 = 1;
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008DE0C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008DEA8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008DF10);

s32 paf::SurfaceBase::PixelsToBytes(int cxxp1) const {
    return (s32) ((cxxp1 << bitsPerEntry) + 7) >> 3;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008DF90);
#endif

#if FW_VERSION == 282
void *paf::Surface::operator new(unsigned int) {
    return (void *) sce_paf_private_malloc2();
}

void func_0008E024(void *arg0, void *arg1) {
    sce_paf_private_free2(arg0, arg1);
}
#endif

#if FW_VERSION >= 150
void func_0008E040(s32 arg0, s32 arg1) {
    func_00091848((Pool_91848 *) &D_000E20E8, (Node_91848 *) arg0, (void *) arg1);
    D_000E20C8 = 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A8484);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008E078);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008E13C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf7SurfaceC1Eii9ImageMode10ImageOrderbiPvi);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AAE84);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000ACB6C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A8A98);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A8BE0);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AB394);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AB4D8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A8D10);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A8E40);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008E634);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008E7A4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008E8E8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008EA2C);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DB0C0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DB0D8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008EB78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_001081B8);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_001081C8);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_001081E8);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DB140);

s32 paf::Surface::GetActivePage(paf::Surface::PageMode mode) const {
    if (mode == 1) {
        return *(s32 *) ((u8 *) this + 0x50);
    }
    return *(s32 *) ((u8 *) this + 0x4C);
}
#endif

#if FW_VERSION == 282
s32 paf::Surface::GetActivePage(paf::Surface::PageMode mode) const {
    if (mode != 1) {
        return activePage0;
    }
    return activePage1;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008EC24);

s32 func_0008ED14(void) {
    return 0x67;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008ED1C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008ED90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A91E4);

int paf::Surface::AttachCLUT(paf::SurfaceRCPtr<paf::SurfaceCLUT> const &clut) {
    int r = 0x66;
    paf::SurfaceCLUT *p = clut.ptr;

    if (p) {
        func_0000ACD8((s32) ((u8 *) this + 0x70), (M2C_UNK) p);
        r = 0;
    }
    return r;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf7Surface10AttachCLUTERKNS_12SurfaceRCPtrINS_11SurfaceCLUTEEE);
#endif

#if FW_VERSION >= 150
void func_0008EE64(s32 arg0) {
    func_0000ACD8(arg0 + (0x70 + LAYOUT_282_M16), 0);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008EE84);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008EF28);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
int paf::Surface::Lock() {
    PafSemaLock lock(&D_0010FC44);

    if (*((u8 *) this + 0x54) == 0) {
        *((u8 *) this + 0x54) = 1;
        return func_0008F7F0((Surf8F7F0 *)this, 0);
    }
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf7Surface4LockEi);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf7Surface6UnlockEv);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf7Surface4CopyEiPKv10ImageOrderi);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf7Surface4CopyEiRKNS_12SurfaceRCPtrIS0_EEi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000A9B48(struct PafSurfaceObj *arg0) {
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_a1 = arg0->height;
    temp_v0 = arg0->unk4C + 1;
    arg0->unk4C = temp_v0;
    if (temp_v0 >= temp_a1) {
        arg0->unk4C = 0;
    }
    temp_v0_2 = arg0->unk50 + 1;
    arg0->unk50 = temp_v0_2;
    if (temp_v0_2 >= temp_a1) {
        arg0->unk50 = 0;
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008F7AC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008F7F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_0008F824(struct PafSurfaceObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->buf;
    if (var_v0 == 0) {
        var_v0 = func_000AB40C((s32) &D_000E20E8, 1 << arg0->alignShift, arg0->pitch * arg0->height);
        arg0->buf = var_v0;
    }
    return var_v0 != 0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A9C14);
#endif

#if FW_VERSION == 282
s32 func_0008F824(struct Unk_func_0008F824_0 *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk50;
    if (var_v0 == 0) {
        var_v0 = func_000918E4((s32) &D_000E20E8, 1 << arg0->unk54, arg0->unk38 * arg0->unk40);
        arg0->unk50 = var_v0;
    }
    return var_v0 != 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AC3C8);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A9CA4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008F880);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008F8DC);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008F974);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AC53C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AE210);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf11SurfaceCLUTC1E9ImageModePvi);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000A9FDC);
#endif

#if FW_VERSION == 282
void *paf::SurfaceCLUT::operator new(unsigned int) {
    return (void *) sce_paf_private_malloc2();
}

void func_0008FC24(void *arg0, void *arg1) {
    sce_paf_private_free2(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008FC40);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf11SurfaceCLUTC1EPNS_11SurfacePoolE9ImageModei);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AE5A8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AE64C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AE6F0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008FE28);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008FECC);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0008FF70);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf11SurfaceCLUT4CopyEPv);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090078);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DB100);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DB110);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DB130);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DB140);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090100);

void func_0009021C(void) {
    func_00090100(1, 0xFFFF);
}

void func_0009023C(void) {
    func_00090100(0, 0xFFFF);
}

void func_0009025C(M2C_UNK **arg0) {
    *arg0 = &D_000DB140;
    operator delete((void *) (arg0));
}

Class_000DB140::~Class_000DB140() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AA6B8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AA6D0);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AA814);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AA8A8);

void func_000AECC0(struct PafSurfaceObj *arg0, s32 arg1) {
    s32 temp_a0;

    if (arg0->swizzle != 0) {
        arg0->alignShift = 0xD;
        temp_a0 = arg0->bppShift + 3;
        arg0->unk44 = (s32) (((arg1 + (1 << temp_a0)) - 1) & (-1 << temp_a0));
    } else {
        arg0->unk44 = (s32) ((arg1 + 0xF) & ~0xF);
        arg0->alignShift = 6;
    }
    arg0->unk5C = 6;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AA988);

int paf::Surface::GetPageSize(int cxxp1, int cxxp2, ImageMode cxxp3, ImageOrder cxxp4) {
    s32 arg0 = cxxp1;
    s32 arg1 = cxxp2;
    s32 arg2 = (s32) cxxp3;
    s32 arg3 = (s32) cxxp4;
    s32 temp_s0;
    s32 var_s2;

    var_s2 = arg1;
    temp_s0 = (((s32) ((arg0 << func_000AB680(arg2)) + 7) >> 3) + 0xF) & ~0xF;
    if (arg3 == 2) {
        var_s2 = (var_s2 + 7) & ~7;
    }
    return temp_s0 * var_s2;
}

s32 func_000AAA70(struct PafSurfaceObj *arg0) {
    return (((s32) ((arg0->width << arg0->bppShift) + 7) >> 3) + 0x1F) & ~0x1F;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AAA94);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AAB18);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AADDC);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AB080);

s32 func_000AB130(struct PafSurfaceObj *arg0) {
    return arg0->pitch * (3 - arg0->unk20);
}

void func_000AF498(void) {

}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AB14C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000D9550);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000F5A68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_000DB154);

INCLUDE_RODATA("nonmatchings/pafmini_100_9F2E4", D_00108270);

void func_000AB260(void) {
    func_000AB14C(1, 0xFFFF);
}

void func_000AB280(void) {
    func_000AB14C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AB2A0);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AB2F4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AB348);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_000AB348(struct PafSemaPool *arg0) {
    sceKernelDeleteSema(arg0->sema);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AB364);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
void func_000AB364(struct PafSemaPool *arg0) {
    sceKernelDeleteSema(arg0->sema);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00091848);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AB40C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AB580);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AB680);

s32 paf::SurfaceBase::PixelsToBytes(int cxxp1) const {
    return (s32) ((cxxp1 << bitsPerEntry) + 7) >> 3;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AB700);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AFABC);

void func_000AAA54(void) {
    sceKernelDcacheWritebackAll();
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000902CC);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf11SurfacePoolC1EPviPKc);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AB954);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000ABA0C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000ABAC4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090714);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000907CC);
#endif

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AE39C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000B007C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000B00AC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090878);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009090C);

void func_000909B8(void) {
    func_0009090C(1, 0xFFFF);
}

void func_000909D8(void) {
    func_0009090C(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000909F8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090A78);

void ***func_00090B04(void ***arg0, struct Unk_func_00090B04_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090B6C);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090BA8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf7Surface10SetFeatureENS0_7FeatureEb);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090C18);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090D58);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090DEC);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090E68);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090EC8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", _ZN3paf7Surface11GetPageSizeEii9ImageMode10ImageOrder);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090F90);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00090FB0);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00091020);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000912EC);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000915C8);

s32 func_0009166C(struct Unk_func_0009166C_0 *arg0) {
    return arg0->unk38 * (3 - arg0->unk1C);
}

void func_00091688(void) {
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00091690);

void func_00091710(void) {
    func_00091690(1, 0xFFFF);
}

void func_00091730(void) {
    func_00091690(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00091750);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000917B0);

void func_00091810(struct Unk_func_00091810_0 *arg0) {
    sceKernelDeleteSema(arg0->unk24);
}

void func_0009182C(struct Unk_func_0009182C_0 *arg0) {
    sceKernelDeleteSema(arg0->unk24);
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00091848);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000918E4);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00091A64);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00091C48);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccStrlenUTF16);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccStrlenUTF8);

u32 sceCccIsValidUCS4(s32 arg0) {
    return (u32) ~arg0 >> 0x1F;
}

s32 func_00091CF8(u32 arg0) {
    s32 cmp_tmp = arg0 > 0xFFFFU;
    return cmp_tmp == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00091D08);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00091D24);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccDecodeUTF16);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccEncodeUTF16);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccDecodeUTF8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00091EC0);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccUTF8toUTF16);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccUTF16toUTF8);

s32 func_0009213C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000E2118;
    D_000E2118 = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccSetTable);

void scePaf_8D3EAEA3(s32 arg0) {
    D_000E211C = arg0;
}

void scePaf_C8E7B03F(s32 arg0) {
    D_000E2120 = arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccSetCTable);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", scePaf_15939BB8);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", scePaf_8D736C8F);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccStrlenSJIS);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00092298);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00092328);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00092398);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccJIStoUCS);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000924C0);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_00092598);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccSJIStoUTF16);

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccUTF16toSJIS);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_0009282C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000AC158(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_0010FCC8;
    D_0010FCC8 = arg0;
    return temp_v0;
}

s32 func_000AC168(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_0010FCCC;
    D_0010FCCC = arg0;
    return temp_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", sceCccIsValidUCS4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
u32 func_000AC178(s32 arg0) {
    return (u32) ~arg0 >> 0x1F;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000AC184(u32 arg0) {
    s32 cmp_tmp = arg0 > 0xFFFFU;
    return cmp_tmp == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_100_9F2E4", func_000AC194);
#endif

#endif
