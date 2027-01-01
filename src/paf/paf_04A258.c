/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 270
Class_00171640::~Class_00171640() {
}
#endif

#if FW_VERSION == 282
Class_001717B4_2::~Class_001717B4_2() {
}
#endif

#if FW_VERSION < 200
struct Vec2_4A2E0 {
    s32 x, y;
};
struct Rect_4A2E0 {
    Vec2_4A2E0 pos;
    Vec2_4A2E0 size;
};
struct Obj4A2E0 {
    Vec2_4A2E0 f00;
    s32 pad08[2];
    Rect_4A2E0 f10;
    s32 pad20[5];
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 pad40[3];
    s32 f4C;
    s32 f50;
};
struct Img_4426C;
struct Rect_4426C;
extern "C" s32 func_0004426C(void *, const Img_4426C *, const Rect_4426C *, const Rect_4426C *, Img_4426C *);
extern "C" s32 func_000496E4(void *, s32, s32);

extern "C" s32 func_0004A2E0(void *a0, Obj4A2E0 *a1, Rect_4A2E0 *a2, const Rect_4426C *a3, Obj4A2E0 *a4, void *a5) {
    if (func_0004426C(a0, (const Img_4426C *)a1, (const Rect_4426C *)a2, a3, (Img_4426C *)a4) == 0) {
        return 0;
    }
    Vec2_4A2E0 v0;
    v0.x = a2->size.x;
    v0.y = a2->size.y;
    Vec2_4A2E0 v1;
    v1.x = 0;
    v1.y = 0;
    if (v0.x == 0 && v0.y == 0) {
        return 0;
    }
    if (a1->f38 == 6)
        goto ret0;
    if (a1->f38 == 7)
        goto ret0;
    if (a1->f38 == 5) {
        if (a1->f4C != 0x100 || a1->f50 != 3) {
            return 0;
        }
    }
    if (a1->f38 == 4) {
        if (a1->f4C != 0x10 || a1->f50 != 3) {
            return 0;
        }
    }
    if (a1->f3C == 2) {
        Vec2_4A2E0 sz = a1->f00;
        Rect_4A2E0 rc = a1->f10;
        if (sz.x != rc.size.x || sz.y != rc.size.y) {
            return 0;
        }
    }
    a4->f4C = 0;
    v1.x = a2->size.x;
    v1.y = a2->size.y;
    a4->f50 = -1;
    a4->f38 = 3;
    a4->f34 = 0;
    func_000496E4(a5, v1.x, v1.y);
    return 1;
ret0:
    return 0;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A2E0);
#endif

#if FW_VERSION < 200
extern "C" void func_0004A588(int, int, int, int, u8 *, int);
extern "C" void func_0004A700(int, int, int, int, int, int);
extern "C" void func_0004A88C(int, int, int, int, u8 *, int);
extern "C" void func_0004AB6C(int, int, int, int, u32 *, u32 *);
extern "C" void func_0004AD68(int, int, int, int, u32 *, u32 *);
#endif

#if FW_VERSION < 200
extern "C" int func_0004A460(int a0, int *a1, u8 *obj, int *a3, int *t0, int t1, int *t2) {
    int x = t0 ? *t0 : 0;
    switch (*(u32 *) (obj + 0x38)) {
    case 0:
        func_0004A588((int) obj, t1, *a1, *a3, (u8 *)(*t2), 0);
        return 1;
    case 1:
        func_0004A700((int) obj, t1, *a1, *a3, *t2, 0);
        return 1;
    case 2:
        func_0004A88C((int) obj, t1, *a1, *a3, (u8 *)(*t2), 0);
        return 1;
    case 3:
    default:
        return 0;
    case 4:
        func_0004AB6C((int) obj, t1, *a1, *a3, (u32 *)(*t2), (u32 *)(x));
        return 1;
    case 5:
        func_0004AD68((int) obj, t1, *a1, *a3, (u32 *)(*t2), (u32 *)(x));
        return 1;
    }
}
#if FW_VERSION >= 150
/* 2-word vtable header (offset_to_top, typeinfo) preceding D_00171640 */
extern const u32 vtable_hdr_171640[2] = {0, 0};
#endif
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A460);
#endif

#if FW_VERSION < 200
struct Rect_4A588 { s32 x, y, w, h; };
struct Size_4A588 { s32 w, h; };
extern "C" void func_00049F68(Rect_4A588 *, int);
extern "C" Size_4A588 func_00049EB8(int, int);
extern "C" s32 func_0004A074(int, int);

extern "C" void func_0004A588(int a0, int a1, int a2, int a3, u8 *t0, int t1) {
    Rect_4A588 r;
    func_00049F68(&r, a0);
    Size_4A588 sz = func_00049EB8(a1, a2);
    u8 *dst = t0;
    u8 *dstEnd = dst + sz.w * 4;
    u16 *src = (u16 *)a3 + r.y * (func_0004A074(a0, a2) / 2) + r.x;
    s32 dstPitch = func_0004A074(a1, a2);
    s32 dstStep = dstPitch - sz.w * 4;
    s32 srcStep = func_0004A074(a0, a2) / 2 - sz.w;
    for (s32 y = 0; y < sz.h; y++) {
        while (dst < dstEnd) {
            dst[0] = ((*src << 3) & 0xF8) | ((*src >> 2) & 7);
            dst[1] = ((*src >> 3) & 0xFC) | ((*src >> 9) & 3);
            dst[2] = ((*src >> 8) & 0xF8) | ((*src >> 13) & 7);
            dst[3] = 0xFF;
            dst += 4;
            src++;
        }
        dst += dstStep;
        dstEnd += dstPitch;
        src += srcStep;
    }
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A588);
#endif

#if FW_VERSION < 200
extern "C" void func_0004A700(int a0, int a1, int a2, int a3, int t0, int t1) {
    Rect_4A588 r;
    func_00049F68(&r, a0);
    Size_4A588 sz = func_00049EB8(a1, a2);
    u32 dst = (u32)t0;
    u32 dstEnd = dst + sz.w * 4;
    u16 *src = (u16 *)a3 + r.y * (func_0004A074(a0, a2) / 2) + r.x;
    s32 dstPitch = func_0004A074(a1, a2);
    s32 dstStep = dstPitch - sz.w * 4;
    s32 srcStep = func_0004A074(a0, a2) / 2 - sz.w;
    for (s32 y = 0; y < sz.h; y++) {
        while (dst < dstEnd) {
            ((u8 *)dst)[0] = ((*src << 3) & 0xF8) | ((*src >> 2) & 7);
            ((u8 *)dst)[1] = ((*src >> 2) & 0xF8) | ((*src >> 7) & 7);
            ((u8 *)dst)[2] = ((*src >> 7) & 0xF8) | ((*src >> 12) & 7);
            ((u8 *)dst)[3] = (*(s16 *)src < 0) ? 0xFF : 0;
            dst += 4;
            src++;
        }
        dst += dstStep;
        dstEnd += dstPitch;
        src += srcStep;
    }
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A700);
#endif

#if FW_VERSION < 200
extern "C" void func_0004A88C(int a0, int a1, int a2, int a3, u8 *t0, int t1) {
    Rect_4A588 r;
    func_00049F68(&r, a0);
    Size_4A588 sz = func_00049EB8(a1, a2);
    u8 *dst = t0;
    u8 *dstEnd = dst + sz.w * 4;
    u16 *src = (u16 *)a3 + r.y * (func_0004A074(a0, a2) / 2) + r.x;
    s32 dstPitch = func_0004A074(a1, a2);
    s32 dstStep = dstPitch - sz.w * 4;
    s32 srcStep = func_0004A074(a0, a2) / 2 - sz.w;
    for (s32 y = 0; y < sz.h; y++) {
        while (dst < dstEnd) {
            dst[0] = ((*src << 4) & 0xF0) | (*src & 0xF);
            dst[1] = (*src & 0xF0) | ((*src >> 4) & 0xF);
            dst[2] = ((*src >> 4) & 0xF0) | ((*src >> 8) & 0xF);
            dst[3] = ((*src >> 8) & 0xF0) | ((*src >> 12) & 0xF);
            dst += 4;
            src++;
        }
        dst += dstStep;
        dstEnd += dstPitch;
        src += srcStep;
    }
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A88C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_04A258", func_000421B4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AA1C);
#endif

#if FW_VERSION < 200
extern "C" void func_0004AB6C(int a0, int a1, int a2, int a3, u32 *t0, u32 *t1) {
    Rect_4A588 r;
    func_00049F68(&r, a0);
    Size_4A588 sz = func_00049EB8(a1, a2);
    u32 *dst = t0;
    u32 *dstEnd = dst + sz.w;
    u32 *clut = t1;
    s32 srcStep = sz.w;
    s32 oddEnd = sz.w;
    if (r.x & 1) {
        oddEnd--;
        srcStep++;
    }
    oddEnd &= 1;
    if (oddEnd) {
        dstEnd--;
        srcStep++;
    }
    srcStep = func_0004A074(a0, a2) - srcStep / 2;
    u8 *src = (u8 *)a3 + r.y * func_0004A074(a0, a2) + r.x / 2;
    s32 dstPitch = func_0004A074(a1, a2) / 4;
    s32 dstStep = dstPitch - sz.w;
    for (s32 y = 0; y < sz.h; y++) {
        if (r.x & 1) {
            *dst++ = clut[*src++ >> 4];
        }
        while (dst < dstEnd) {
            dst[0] = clut[*src & 0xF];
            dst[1] = clut[*src >> 4];
            dst += 2;
            src++;
        }
        if (oddEnd) {
            *dst++ = clut[*src++ & 0xF];
        }
        dst += dstStep;
        dstEnd += dstPitch;
        src += srcStep;
    }
}

extern "C" void func_0004AD68(int a0, int a1, int a2, int a3, u32 *t0, u32 *t1) {
    Rect_4A588 r;
    func_00049F68(&r, a0);
    Size_4A588 sz = func_00049EB8(a1, a2);
    u32 *dst = t0;
    u32 *dstEnd = dst + sz.w;
    u32 *clut = t1;
    u8 *src = (u8 *)a3 + r.y * func_0004A074(a0, a2) + r.x;
    s32 dstPitch = func_0004A074(a1, a2) / 4;
    s32 dstStep = dstPitch - sz.w;
    s32 srcStep = func_0004A074(a0, a2) - sz.w;
    for (s32 y = 0; y < sz.h; y++) {
        while (dst < dstEnd) {
            *dst++ = clut[*src++];
        }
        dst += dstStep;
        dstEnd += dstPitch;
        src += srcStep;
    }
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AB6C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AD68);
#endif

#if FW_VERSION < 270
s32 func_0004414C(void) {
    return 0;
}

Class_00171684::Class_00171684() {
}
#endif

#if FW_VERSION == 282
void func_0004AEA4(M2C_UNK **arg0) {
    func_00044154((Unk_func_00044154_0*) arg0);
    *arg0 = &D_00171684;
}

void func_0004AED4(M2C_UNK **arg0) {
    func_00044154((Unk_func_00044154_0*) arg0);
    *arg0 = &D_00171684;
}
#endif

#if FW_VERSION < 270
Class_00171684::~Class_00171684() {
}
#endif

#if FW_VERSION == 282
Class_001717B4_3::~Class_001717B4_3() {
}
#endif

#if FW_VERSION < 200
struct Dim_4AF8C {
    s32 w, h;
    Dim_4AF8C() {}
    Dim_4AF8C(s32 a, s32 b) : w(a), h(b) {}
    bool operator==(const Dim_4AF8C &o) const {
        if (w != o.w) return false;
        if (h != o.h) return false;
        return true;
    }
};
struct Rect_4AF8C {
    Dim_4AF8C pos;
    Dim_4AF8C size;
    Dim_4AF8C GetSize() const { return size; }
};
struct Img_4AF8C {
    Dim_4AF8C ext;
    Dim_4AF8C origExt;
    Rect_4AF8C rect;
    Rect_4AF8C subRect;
    u32 f30;
    void *f34;
    s32 fmt;
    s32 f3C;
    Dim_4AF8C GetExt() const { return ext; }
    Rect_4AF8C GetRect() const { return rect; }
};
struct Img_4426C;
struct Rect_4426C;
extern "C" s32 func_0004426C(void *, const Img_4426C *, const Rect_4426C *, const Rect_4426C *, Img_4426C *);
extern "C" s32 func_000496E4(void *, s32, s32);

static inline void SetExt_4AF8C(void *p, Dim_4AF8C d) {
    func_000496E4(p, d.w, d.h);
}

struct Dec_4AF8C { int Method(Img_4AF8C *a1, Rect_4AF8C *a2, Rect_4AF8C *a3, Img_4AF8C *t0, void *t1, void *t2); };

int Dec_4AF8C::Method(Img_4AF8C *a1, Rect_4AF8C *a2, Rect_4AF8C *a3, Img_4AF8C *t0, void *t1, void *t2) {
    if (!func_0004426C(this, (const Img_4426C *)a1, (const Rect_4426C *)a2, (const Rect_4426C *)a3, (Img_4426C *)t0)) {
        return 0;
    }
    if (a1->f3C != 2 || a1->GetExt() == a1->GetRect().size) {
        t0->f34 = 0;
        SetExt_4AF8C(t1, a2->GetSize());
        SetExt_4AF8C(t2, a3->GetSize());
        return 1;
    }
    return 0;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AF8C);
#endif

#if FW_VERSION == 100
/* vtable header (offset, typeinfo) of D_00171640 */
extern const u32 D_00171640_hdr[2] = {0, 0};
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171640);
#endif

#if FW_VERSION < 200
extern "C" void func_0004B164(void *, s32, s32, s32, u16 *, s32);
extern "C" void func_00039FBC(void *, s32, s32, s32, u8 *, s32);
extern "C" void func_0004B440(void *, s32, s32, s32, u8 *, s32);
extern "C" void func_00039E6C(void *, s32, s32, s32, u32 *, s32);

struct Dec_4B090 { s32 Method(s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c); };
#endif

#if FW_VERSION < 200
s32 Dec_4B090::Method(s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c) {
    s32 r = 0;
    switch (obj[14]) {
    case 0:
    case 1:
    case 2:
    case 6:
        func_0004B164(obj, x, *a, *b, (u16 *)(*c), 0);
        r = 1;
        break;
    case 3:
    case 7:
        func_00039E6C(obj, x, *a, *b, (u32 *)(*c), 0);
        r = 1;
        break;
    case 4:
        func_00039FBC(obj, x, *a, *b, (u8 *)(*c), 0);
        r = 1;
        break;
    case 5:
        func_0004B440(obj, x, *a, *b, (u8 *)(*c), 0);
        r = 1;
        break;
    }
    return r;
}

__asm__(".pushsection .rodata\n.word 0, 0\n.popsection");
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B090);
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171684);
#endif

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126EA4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126EC8);

extern "C" void func_0004B164(void *a0_p, s32 a1, s32 a2, s32 a3, u16 *t0, s32 t1) {
    int a0 = (int)a0_p;
    Rect_4A588 r;
    func_00049F68(&r, a0);
    Size_4A588 sz = func_00049EB8(a1, a2);
    u16 *dst = t0;
    u16 *dstEnd = dst + sz.w;
    u16 *src = (u16 *)a3 + r.y * (func_0004A074(a0, a2) / 2) + r.x;
    s32 dstPitch = func_0004A074(a1, a2) / 2;
    s32 dstStep = dstPitch - sz.w;
    s32 srcStep = func_0004A074(a0, a2) / 2 - sz.w;
    for (s32 y = 0; y < sz.h; y++) {
        while (dst < dstEnd) {
            *dst++ = *src++;
        }
        dst += dstStep;
        dstEnd += dstPitch;
        src += srcStep;
    }
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B164);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_04A258", func_00042A48);
#endif

#if FW_VERSION < 200
extern "C" void func_00039E6C(void *a0_p, s32 a1, s32 a2, s32 a3, u32 *t0, s32 t1) {
    int a0 = (int)a0_p;
    Rect_4A588 r;
    func_00049F68(&r, a0);
    Size_4A588 sz = func_00049EB8(a1, a2);
    u32 *dst = t0;
    u32 *dstEnd = dst + sz.w;
    u32 *src = (u32 *)a3 + (r.y * func_0004A074(a0, a2)) / 4 + r.x;
    s32 dstPitch = func_0004A074(a1, a2) / 4;
    s32 dstStep = dstPitch - sz.w;
    s32 srcStep = func_0004A074(a0, a2) / 4 - sz.w;
    for (s32 y = 0; y < sz.h; y++) {
        while (dst < dstEnd) {
            *dst++ = *src++;
        }
        dst += dstStep;
        dstEnd += dstPitch;
        src += srcStep;
    }
}

extern "C" void func_00039FBC(void *a0_p, s32 a1, s32 a2, s32 a3, u8 *t0, s32 t1) {
    int a0 = (int)a0_p;
    Rect_4A588 r;
    func_00049F68(&r, a0);
    u8 *dst = t0;
    Size_4A588 sz = func_00049EB8(a1, a2);
    s32 copyBytes;
    if (r.x & 1) {
        copyBytes = ((sz.w & 1) ? (sz.w + 1) : (sz.w + 2)) / 2;
    } else {
        copyBytes = (sz.w + 1) / 2;
    }
    u8 *src = (u8 *)a3 + r.y * func_0004A074(a0, a2) + r.x / 2;
    s32 dstPitch = func_0004A074(a1, a2);
    s32 srcPitch = func_0004A074(a0, a2);
    s32 srcStep = srcPitch - copyBytes;
    s32 dstStep = dstPitch - copyBytes;
    u8 *dstEnd = (u8 *)t0 + copyBytes;
    if (r.x & 1) {
        for (s32 y = 0; y < sz.h; y++) {
            while (dst < dstEnd) {
                *dst++ = (src[0] >> 4) | (src[1] << 4);
                src++;
            }
            dst += dstStep;
            dstEnd += dstPitch;
            src += srcStep;
        }
    } else {
        for (s32 y = 0; y < sz.h; y++) {
            while (dst < dstEnd) {
                *dst++ = *src++;
            }
            dst += dstStep;
            dstEnd += dstPitch;
            src += srcStep;
        }
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B2A8);
#endif

#if FW_VERSION < 200
extern "C" void func_0004B440(void *a0_p, s32 a1, s32 a2, s32 a3, u8 *t0, s32 t1) {
    int a0 = (int)a0_p;
    Rect_4A588 r;
    func_00049F68(&r, a0);
    Size_4A588 sz = func_00049EB8(a1, a2);
    u8 *dst = t0;
    u8 *dstEnd = dst + sz.w;
    u8 *src = (u8 *)a3 + r.y * func_0004A074(a0, a2) + r.x;
    s32 dstPitch = func_0004A074(a1, a2);
    s32 dstStep = dstPitch - sz.w;
    s32 srcStep = func_0004A074(a0, a2) - sz.w;
    for (s32 y = 0; y < sz.h; y++) {
        while (dst < dstEnd) {
            *dst++ = *src++;
        }
        dst += dstStep;
        dstEnd += dstPitch;
        src += srcStep;
    }
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B440);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_04A258", func_00042CF0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00042D20);

Class_001716C0::~Class_001716C0() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00042DD8);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/paf_04A258", func_00045B4C);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf_04A258", func_00044A44);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_04A258", func_00043004);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001668C4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126EA4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126EC8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_04A258", func_000432A0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00043468);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00043638);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00043810);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000439A4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00043BE8);
#endif

#if FW_VERSION < 200
struct ImageAttr_891B7F7F {
    paf::ImageExtent extent;
    u8 pad08[0x30];
    s32 fmt;
    s32 mip;
    u8 pad40[0x08];
    u16 alignX;
    u16 alignY;
};

s32 paf::Image::ClearEdgeAlpha() {
    ImageAttr_891B7F7F *info = (ImageAttr_891B7F7F *)&extent;
    paf::ImageExtent d2;
    paf::ImageExtent d = info->extent;
    d2 = d;
    s32 w = d2.w;
    s32 h = d2.h;
    s32 rowBytes = w * 4;
    s32 stride = (rowBytes + info->alignX - 1) / info->alignX;
    s32 ret = 0;
    if (w < 0 || h < 0) {
    } else if (info->fmt == 3 && info->mip == 1) {
        paf::Image::ImageBuffer buf = ToBuffer(true);
        u8 *p = (u8 *)buf.a;
        s32 x;
        for (x = 0; x < w; x++) {
            p[x * 4 + 3] = 0;
        }
        p += stride;
        for (s32 y = 1; y < h - 1; y++) {
            p[3] = 0;
            p[w * 4 - 1] = 0;
            p += stride;
        }
        for (x = 0; x < w; x++) {
            p[x * 4 + 3] = 0;
        }
        ret = 1;
    }
    return ret;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", scePaf_891B7F7F);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00045904);

Class_001717B4::~Class_001717B4() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_000459BC);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00046C40);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf_04A258", func_00045B38);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016A838);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126EA4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126EC8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00045BDC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00045D60);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00045EE4);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00044120);
#endif

#if FW_VERSION < 200
extern "C" void func_00044154(struct Unk_func_00044154_0 *arg0) {
    ((struct PafStreamObj *) arg0)->vtable = &D_00126EA4;
    ((struct PafStreamObj *) arg0)->unk4 = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00044154);
#endif

#if FW_VERSION < 282
void func_0003A3C8(struct PafStreamObj *arg0) {
    arg0->vtable = &D_00126EA4;
    arg0->unk4 = 0;
}

Class_00126EC8::~Class_00126EC8() {
    this->unk4 = 0;
}
#endif

#if FW_VERSION < 200
s32 func_000441D0(struct Unk_func_000441D0_0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1 = 0;
    if (*(s32 *) arg1 != 0) {
        arg0->unk4 = arg1;
        var_v1 = arg0->unk0->unk18(arg0, (u8 *) arg1 + 0x2C, (u8 *) arg1 + 4, (u8 *) arg1 + 0x18, arg4, arg2, arg3);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
s32 func_000441D0(struct Unk_func_000441D0_0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00040864(arg1) != 0) {
        arg0->unk4 = arg1;
        var_v1 = arg0->unk0->unk18(arg0, arg1 + 0x2C, arg1 + 4, arg1 + 0x18, arg4, arg2, arg3);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 200
struct Dim_4426C {
    s32 w, h;
    Dim_4426C() {}
    Dim_4426C(s32 w_, s32 h_) : w(w_), h(h_) {}
    bool operator!=(const Dim_4426C &o) const {
        if (w != o.w) return true;
        if (h != o.h) return true;
        return false;
    }
};
struct Rect_4426C {
    Dim_4426C pos;
    Dim_4426C size;
    Rect_4426C() {}
    Rect_4426C(const Dim_4426C &p, const Dim_4426C &s) : pos(p), size(s) {}
    Dim_4426C GetSize() const { return size; }
};
struct Img_4426C {
    Dim_4426C ext;
    Dim_4426C origExt;
    Rect_4426C rect;
    Rect_4426C subRect;
    s32 unk30;
    u32 unk34;
    s32 fmt;
    u32 pad3C[6];
    Img_4426C();
    Rect_4426C GetRect() const { return rect; }
};

extern "C" s32 func_0004426C(void *, const Img_4426C *src, const Rect_4426C *r1, const Rect_4426C *r2, Img_4426C *dst) {
    if (src->fmt >= 4) {
        if (r2->GetSize() != r1->GetSize() && r2->GetSize() != Dim_4426C(1, 1)) {
            return 0;
        }
    }
    *dst = *src;
    Rect_4426C zr(Dim_4426C(0, 0), src->GetRect().size);
    dst->origExt = zr.size;
    dst->ext = zr.size;
    dst->subRect = zr;
    dst->rect = zr;
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004426C);
#endif

#if FW_VERSION == 100
void func_00044394(Class_0016AAE0 *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk4;
    if (temp_v0 == 0) {

    } else {
        func_00042E48((void *)temp_v0, arg1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00044394(Class_0016AAE0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk4;
    if (temp_v0 == 0) {

    } else {
        func_00042E48(temp_v0);
    }
}
#endif

#if FW_VERSION < 200
struct ImageDecoder_443C4 {
    s32 unk0;
    paf::Image *img;
    s32 Decode(s32 a, s32 b, s32 c, bool unload);
};
struct Grid_3A690;
extern "C" s32 func_0003A690(ImageDecoder_443C4 *, void *, Grid_3A690 *, void *, s32, s32, s32);

s32 ImageDecoder_443C4::Decode(s32 a, s32 b, s32 c, bool unload) {
    s32 r = 0;
    if (this->img->Load(unload) != 0) {
        u8 *img = (u8 *) this->img;
        s32 ret = func_0003A690(this, img + 0x2C, (Grid_3A690 *)(img + 4), img + 0x18, c, a, b);
        if (unload) {
            this->img->UnLoad();
        }
        r = ret;
    }
    return r;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000443C4);
#endif

#if FW_VERSION < 200
struct Pt_3A690 {
    s32 x;
    s32 y;
};

struct Ext_3A690 {
    s32 w;
    s32 h;
    inline bool operator==(const Ext_3A690 &o) const { return w == o.w && h == o.h; }
};

struct Grid_3A690 {
    u8 pad0[8];
    Ext_3A690 ext;
    inline Ext_3A690 GetExt() const { return ext; }
};

struct Dec_3A690 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual s32 v14(Pt_3A690 *, void *, s32, s32, s32, s32, s32);

    s32 Fn_0003A690(void *a1, Grid_3A690 *g2, Grid_3A690 *g3, s32 a4, s32 a5, Grid_3A690 *g6);
};

extern "C" {
void func_000388C4(s32, s32);
s32 func_00049978(s32);
void func_00049AA4(s32);
s32 func_0004990C(void *, Pt_3A690 *);
void func_0004953C(s32, void *);
}

s32 Dec_3A690::Fn_0003A690(void *a1, Grid_3A690 *g2, Grid_3A690 *g3, s32 a4, s32 a5, Grid_3A690 *g6) {
    func_000388C4(a5, a4);
    if (func_00049978(a5) == 0) {
        return 0;
    }
    if (g6->ext.w * g6->ext.h != 0) {
        func_0004953C((s32)g6, g3);
    }
    s32 ok = 1;
    Pt_3A690 pt;
    Pt_3A690 zeroPt;
    zeroPt.x = 0;
    zeroPt.y = 0;
    Pt_3A690 *pPt;
    {
        Ext_3A690 e3 = g3->GetExt();
        Ext_3A690 one;
        one.w = 1;
        one.h = 1;
        if (e3 == one) {
            pPt = &zeroPt;
        } else {
            pPt = &pt;
        }
    }
    for (pt.x = 0; pt.x < g2->GetExt().w; pt.x++) {
        for (pt.y = 0; pt.y < g2->GetExt().h; pt.y++) {
            s32 p0 = func_0004990C(g2, &pt);
            s32 p1 = func_0004990C(g3, pPt);
            s32 p2 = func_0004990C((void *)a5, &pt);
            if (this->v14(&pt, a1, p0, p1, a4, p2, (s32)g6) == 0) {
                ok = 0;
                break;
            }
        }
    }
    if (ok == 0) {
        func_00049AA4(a5);
        func_00049AA4((s32)g6);
    }
    return ok;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003A690);
#endif

#if FW_VERSION < 282
void func_0003A898(void) {

}

Class_00126EC8_2::~Class_00126EC8_2() {
}
#endif

#if FW_VERSION < 200
struct S4B550 { int a; int b; };
struct C4B550 { const void *vt; int pad; S4B550 s; long n; };

void func_0004B550(C4B550 *t, const S4B550 *s, long arg2) {
    func_00044154((Unk_func_00044154_0 *) t);
    t->vt = &D_001716C0;
    t->s = *s;
    t->n = arg2;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B550);
#endif

#if FW_VERSION == 282
void func_0004B550(M2C_UNK **arg0) {
    func_00044154((Unk_func_00044154_0*) arg0);
    *arg0 = &D_001716C0;
}
#endif

#if FW_VERSION < 200
void func_0004B580(C4B550 *t, const S4B550 *s, long arg2) {
    func_00044154((Unk_func_00044154_0 *) t);
    t->vt = &D_001716C0;
    t->s = *s;
    t->n = arg2;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B580);
#endif

#if FW_VERSION == 282
void func_0004B580(M2C_UNK **arg0) {
    func_00044154((Unk_func_00044154_0*) arg0);
    *arg0 = &D_001716C0;
}
#endif

#if FW_VERSION < 200 || (FW_VERSION >= 270 && FW_VERSION < 282)
Class_001716C0::~Class_001716C0() {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
Class_001717B4::~Class_001717B4() {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
Class_001717B4_2::~Class_001717B4_2() {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00044538);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000446B4);
#endif

#if FW_VERSION < 200
struct Op3AA18 {
    s32 pad00[2];
    Vec2_4A2E0 f08;
    s32 f10;
};

struct Out3AA18 {
    Vec2_4A2E0 f00;
    Vec2_4A2E0 f08;
    Rect_4A2E0 f10;
    Rect_4A2E0 f20;
};

extern "C" s32 func_0003AA18(Op3AA18 *a0, Obj4A2E0 *a1, Rect_4A2E0 *a2, Rect_4A2E0 *a3, Out3AA18 *a4, void *a5, void *a6) {
    if (func_0004426C(a0, (const Img_4426C *)a1, (const Rect_4426C *)a2, (const Rect_4426C *)a3, (Img_4426C *)a4) == 0) {
        return 0;
    }
    Vec2_4A2E0 v0;
    v0.x = a2->size.x;
    v0.y = a2->size.y;
    Vec2_4A2E0 v1;
    v1.x = 0;
    v1.y = 0;
    if (v0.x == 0 && v0.y == 0) {
        return 0;
    }
    if (a1->f38 == 4) {
        return 0;
    }
    if (a1->f3C == 2) {
        Vec2_4A2E0 sz = a1->f00;
        Rect_4A2E0 rc = a1->f10;
        if (sz.x != rc.size.x || sz.y != rc.size.y) {
            return 0;
        }
    }
    if (a0->f10 == 1 && a1->f38 != 3) {
        return 0;
    }
    a4->f00 = a4->f08 = a0->f08;
    Rect_4A2E0 rc2;
    rc2.pos.x = 0;
    rc2.pos.y = 0;
    rc2.size = a0->f08;
    a4->f20 = rc2;
    a4->f10 = rc2;
    v1 = a2->size;
    func_000496E4(a5, v1.x, v1.y);
    v1 = a3->size;
    func_000496E4(a6, v1.x, v1.y);
    return 1;
}
#endif

#if FW_VERSION == 100
extern const u32 D_00126EDC[1] = {0x3F800000};
extern const u32 D_00126EE0[1] = {0x40400000};
extern "C" float func_0003ABD0(float x);

extern "C" float func_0003ABD0(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < (*(const float*)D_00126EDC)) r = (x + x - (*(const float*)D_00126EE0)) * x * x + (*(const float*)D_00126EDC);
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0004A588(int, int, int, int, u8 *, int);
extern "C" void func_0004A700(int, int, int, int, int, int);
extern "C" void func_0004A88C(int, int, int, int, u8 *, int);
extern "C" void func_0004AB6C(int, int, int, int, u32 *, u32 *);
extern "C" void func_0004AD68(int, int, int, int, u32 *, u32 *);

extern const float D_00126F48;
extern const float D_00126F4C;
extern const float D_00126F50;
extern const float D_00126F54;
extern "C" int func_0003AEC4(void *, float);
#if FW_VERSION == 100
extern "C" int func_0003BA5C(char *);
#endif

extern "C" s32 func_00049E60(s32);

/* vtable header (offset, typeinfo) of D_001717B4 */

extern "C" void func_0003D118(char *t);

extern "C" void func_0003D17C(char *t);

extern "C" void func_0003D1E0(char *t);

extern "C" void func_0003D7B8(char *p);

extern "C" void func_0003D814(char *p);

extern M2C_UNK D_00126EC8;
extern M2C_UNK D_001270BC;

extern "C" void func_0003D9E8(char *p);

extern "C" void func_0003DA44(char *p);

extern M2C_UNK D_00126EC8;
extern M2C_UNK D_001270A0;
#endif

#if FW_VERSION == 151
extern "C" extern const u32 D_001129A4[1] = {0x3F800000};
extern "C" extern const u32 D_001129A8[1] = {0x40400000};
extern "C" float func_0003ABD0(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < (*(const float*)D_001129A4)) r = (x + x - (*(const float*)D_001129A8)) * x * x + (*(const float*)D_001129A4);
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" extern const u32 D_00114824[1] = {0x3F800000};
extern "C" extern const u32 D_00114828[1] = {0x40400000};
extern "C" float func_0003ABD0(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < (*(const float*)D_00114824)) r = (x + x - (*(const float*)D_00114828)) * x * x + (*(const float*)D_00114824);
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" extern const u32 D_001151A4[1] = {0x3F800000};
extern "C" extern const u32 D_001151A8[1] = {0x40400000};
extern "C" float func_0003ABD0(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < (*(const float*)D_001151A4)) r = (x + x - (*(const float*)D_001151A8)) * x * x + (*(const float*)D_001151A4);
    return r;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003ABD0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00044944);
#endif

#if FW_VERSION == 100
extern const u32 D_00126EE4[1] = {0x3F800000};
extern "C" float func_0003AC1C(float x);

extern "C" float func_0003AC1C(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < (*(const float*)D_00126EE4)) r = (*(const float*)D_00126EE4) - x;
    return r;
}
#endif

#if FW_VERSION == 151
extern "C" extern const u32 D_001129AC[1] = {0x3F800000};
extern "C" float func_0003AC1C(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < (*(const float*)D_001129AC)) r = (*(const float*)D_001129AC) - x;
    return r;
}
#endif

#if FW_VERSION == 150
extern "C" extern const u32 D_0011482C[1] = {0x3F800000};
extern "C" float func_0003AC1C(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < (*(const float*)D_0011482C)) r = (*(const float*)D_0011482C) - x;
    return r;
}
#endif

#if FW_VERSION == 152
extern "C" extern const u32 D_001151AC[1] = {0x3F800000};
extern "C" float func_0003AC1C(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < (*(const float*)D_001151AC)) r = (*(const float*)D_001151AC) - x;
    return r;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003AC1C);
#endif

#if FW_VERSION == 100
struct Kf { float v; };
extern "C" const Kf D_00126EE8 = {0.5f};
extern "C" const Kf D_00126EEC = {0.75f};
extern "C" const Kf D_00126EF0 = {1.5f};

extern "C" float func_0003AC50(float x) {
    if (x < 0.0f) x = -x;
    if (x < D_00126EE8.v) return D_00126EEC.v - x * x;
    if (x < D_00126EF0.v) {
        x -= D_00126EF0.v;
        return x * x * D_00126EE8.v;
    }
    return 0.0f;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" float func_0003AC50(float x) {
    if (x < 0.0f) x = -x;
    if (x < 0.5f) return 0.75f - x * x;
    if (x < 1.5f) {
        x -= 1.5f;
        return x * x * 0.5f;
    }
    return 0.0f;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003AC50);
#endif

#if FW_VERSION == 100
extern "C" const Kf D_00126EF4 = {1.0f};
extern const u32 D_00126EF8[1] = {0x3F000000};
extern "C" const Kf D_00126EFC = {0.6666667f};
extern const u32 D_00126F00[1] = {0x40000000};
extern const u32 D_00126F04[1] = {0x3E2AAAAB};
extern "C" float func_0003ACB8(float x);

extern "C" float func_0003ACB8(float x) {
    float z = 0.0f;
    if (x < z) x = -x;
    if (x < D_00126EF4.v) {
        float s = x * x;
        return s * (*(const float*)D_00126EF8) * x - s + D_00126EFC.v;
    }
    if (x < (*(const float*)D_00126F00)) {
        x = (*(const float*)D_00126F00) - x;
        return x * x * x * (*(const float*)D_00126F04);
    }
    return z;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" float func_0003ACB8(float x) {
    float z = 0.0f;
    if (x < z) x = -x;
    if (x < 1.0f) {
        float s = x * x;
        return s * 0.5f * x - s + (2.0f / 3.0f);
    }
    if (x < 2.0f) {
        x = 2.0f - x;
        return x * x * x * (1.0f / 6.0f);
    }
    return z;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003ACB8);
#endif

#if FW_VERSION == 100
extern const u32 D_00126F08[1] = {0x40490FDB};
extern const u32 D_00126F0C[1] = {0x3F800000};

extern "C" float func_0003AD40(float x) {
    register float p __asm__("$f0") = (*(const float*)D_00126F08); /* stand-in */
    float y = x * p;
    register float z __asm__("$f0") = 0.0f; /* stand-in */
    if (__builtin_expect(y == z, 0)) return (*(const float*)D_00126F0C);
    return sce_paf_private_sinf(y) / y;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" float func_0003AD40(float x) {
    float y = x * 3.141592741f;
    if (y != 0.0f) {
        return sce_paf_private_sinf(y) / y;
    }
    return 1.0f;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003AD40);
#endif

#if FW_VERSION == 100
extern "C" const Kf D_00126F10 = {3.0f};

extern "C" float func_0003AD94(float x) {
    if (x < 0.0f) x = -x;
    if (x < D_00126F10.v) {
        float a = func_0003AD40(x);
        return a * func_0003AD40(x / D_00126F10.v);
    }
    return 0.0f;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" float func_0003AD40(float);
extern "C" float func_0003AD94(float x) {
    if (x < 0.0f) x = -x;
    if (x < 3.0f) {
        float a = func_0003AD40(x);
        return a * func_0003AD40(x / 3.0f);
    }
    return 0.0f;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003AD94);
#endif

#if FW_VERSION == 100
extern "C" const Kf D_00126F14 = {1.0f};
extern "C" const Kf D_00126F18 = {7.0f};
extern "C" const Kf D_00126F1C = {-12.0f};
extern "C" const Kf D_00126F20 = {5.333333492f};
extern "C" const Kf D_00126F24 = {6.0f};
extern "C" const Kf D_00126F28 = {2.0f};
extern "C" const Kf D_00126F2C = {-2.333333254f};
extern "C" const Kf D_00126F30 = {12.0f};
extern "C" const Kf D_00126F34 = {-20.0f};
extern "C" const Kf D_00126F38 = {10.66666698f};

extern "C" float func_0003AE04(float x) {
    float x2 = x * x;
    if (x < 0.0f) x = -x;
    if (x < D_00126F14.v) {
        x = (x * x2) * D_00126F18.v + x2 * D_00126F1C.v + D_00126F20.v;
        return x / D_00126F24.v;
    }
    if (x < D_00126F28.v) {
        x = (x * x2) * D_00126F2C.v + x2 * D_00126F30.v + x * D_00126F34.v + D_00126F38.v;
        return x / D_00126F24.v;
    }
    return 0.0f;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" float func_0003AE04(float x) {
    float x2 = x * x;
    if (x < 0.0f) x = -x;
    if (x < 1.0f) {
        x = (x * x2) * 7.0f + x2 * (-12.0f) + (16.0f / 3.0f);
        return x / 6.0f;
    }
    if (x < 2.0f) {
        x = (x * x2) * (-7.0f / 3.0f) + x2 * 12.0f + x * (-20.0f) + (32.0f / 3.0f);
        return x / 6.0f;
    }
    return 0.0f;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003AE04);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00044C30);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00044F74);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000451C0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00045238);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000453EC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00045A30);
#endif

#if FW_VERSION < 200
struct Contrib_3AEC4 {
    s32 pixel;
    float weight;
};
struct CList_3AEC4 {
    s32 n;
    Contrib_3AEC4 *p;
};
struct RGB_3AEC4 {
    float c[3];
    inline void Clear() { c[2] = 0.0f; c[1] = 0.0f; c[0] = 0.0f; }
};

extern "C" {
float func_0010A634(float);
float sce_paf_private_floorf(float);
}

struct Dec_3AEC4 { s32 Method(s32 srcSurf, s32 dstSurf, s32 mipLevel, u8 *srcBuf, u8 *dstBuf, float (*filter)(float), float fwidth); };
#endif

#if FW_VERSION == 100
s32 Dec_3AEC4::Method(s32 srcSurf, s32 dstSurf, s32 mipLevel, u8 *srcBuf, u8 *dstBuf, float (*filter)(float), float fwidth) {
    s32 i, j, k;
    Rect_4A588 srcRect;
    ((void(*)(Rect_4A588 *, s32, s32))func_00049F68)(&srcRect, srcSurf, mipLevel);
    Size_4A588 dstExt = func_00049EB8(dstSurf, mipLevel);

    float xscale = (float)dstExt.w / (float)srcRect.w;
    float yscale = (float)dstExt.h / (float)srcRect.h;

    CList_3AEC4 *contrib = new CList_3AEC4[dstExt.w];

    if (xscale < 1.0f) {
        float width = fwidth / xscale;
        float fscale = 1.0f / xscale;
        for (i = 0; i < dstExt.w; i++) {
            contrib[i].n = 0;
            contrib[i].p = new Contrib_3AEC4[(s32)(width * 2.0f + 1.0f)];
            float center = (float)i / xscale;
            j = (s32)func_0010A634(center - width);
            float right = sce_paf_private_floorf(center + width);
            for (; (float)j <= right; j++) {
                float weight = center - (float)j;
                weight = filter(weight / fscale) / fscale;
                s32 n;
                if (j < 0) n = -j;
                else if (j >= srcRect.w) n = (srcRect.w - j) + srcRect.w - 1;
                else n = j;
                k = contrib[i].n++;
                contrib[i].p[k].weight = weight;
                contrib[i].p[k].pixel = n * 4;
            }
        }
    } else {
        for (i = 0; i < dstExt.w; i++) {
            contrib[i].n = 0;
            contrib[i].p = new Contrib_3AEC4[(s32)(fwidth * 2.0f + 1.0f)];
            float center = (float)i / xscale;
            j = (s32)func_0010A634(center - fwidth);
            float right = sce_paf_private_floorf(center + fwidth);
            for (; (float)j <= right; j++) {
                float weight = center - (float)j;
                weight = filter(weight);
                s32 n;
                if (j < 0) n = -j;
                else if (j >= srcRect.w) n = (srcRect.w - j) + srcRect.w - 1;
                else n = j;
                k = contrib[i].n++;
                contrib[i].p[k].weight = weight;
                contrib[i].p[k].pixel = n * 4;
            }
        }
    }

    for (i = 0; i < dstExt.w; i++) {
        float sum = 0.0f;
        Contrib_3AEC4 *p = contrib[i].p;
        for (j = 0; j < contrib[i].n; j++, p++) {
            sum += p->weight;
        }
        p = contrib[i].p;
        for (j = 0; j < contrib[i].n; j++) {
            p[j].weight /= sum;
        }
    }
    for (i = 0; i < dstExt.w; i++) {
        for (j = 0; j < contrib[i].n; j++) {
        }
    }

    u8 *tmp = new u8[dstExt.w * srcRect.h * 4];
    s32 srcPitch = func_0004A074(srcSurf, mipLevel);
    u32 srcRow = (u32)srcBuf + srcRect.y * srcPitch + srcRect.x * 4;

    for (k = 0; k < srcRect.h; k++) {
        u8 *dstPix = tmp + (srcRect.h * (dstExt.w - 1) + k) * 4;
        for (i = 0; i < dstExt.w; i++) {
            RGB_3AEC4 rgb;
            rgb.Clear();
            Contrib_3AEC4 *cp = contrib[i].p;
            for (j = 0; j < contrib[i].n; j++, cp++) {
                u8 *p = (u8 *)(srcRow + cp->pixel);
                rgb.c[0] += p[0] * cp->weight;
                rgb.c[1] += p[1] * cp->weight;
                rgb.c[2] += p[2] * cp->weight;
            }
            *dstPix++ = (rgb.c[0] < 0.0f) ? 0 : (rgb.c[0] > 255.0f) ? 255 : (u8)(u32)rgb.c[0];
            *dstPix++ = (rgb.c[1] < 0.0f) ? 0 : (rgb.c[1] > 255.0f) ? 255 : (u8)(u32)rgb.c[1];
            *dstPix++ = (rgb.c[2] < 0.0f) ? 0 : (rgb.c[2] > 255.0f) ? 255 : (u8)(u32)rgb.c[2];
            dstPix -= srcRect.h * 4 + 3;
        }
        srcRow += srcPitch;
    }

    for (i = 0; i < dstExt.w; i++) {
        delete[] contrib[i].p;
    }
    delete[] contrib;

    contrib = new CList_3AEC4[dstExt.h];

    if (yscale < 1.0f) {
        float width = fwidth / yscale;
        float fscale = 1.0f / yscale;
        for (i = 0; i < dstExt.h; i++) {
            contrib[i].n = 0;
            contrib[i].p = new Contrib_3AEC4[(s32)(width * 2.0f + 1.0f)];
            float center = (float)i / yscale;
            j = (s32)func_0010A634(center - width);
            float right = sce_paf_private_floorf(center + width);
            for (; (float)j <= right; j++) {
                float weight = center - (float)j;
                weight = filter(weight / fscale) / fscale;
                s32 n;
                if (j < 0) n = -j;
                else if (j >= srcRect.h) n = (srcRect.h - j) + srcRect.h - 1;
                else n = j;
                k = contrib[i].n++;
                contrib[i].p[k].weight = weight;
                contrib[i].p[k].pixel = n * 4;
            }
        }
    } else {
        for (i = 0; i < dstExt.h; i++) {
            contrib[i].n = 0;
            contrib[i].p = new Contrib_3AEC4[(s32)(fwidth * 2.0f + 1.0f)];
            float center = (float)i / yscale;
            j = (s32)func_0010A634(center - fwidth);
            float right = sce_paf_private_floorf(center + fwidth);
            for (; (float)j <= right; j++) {
                float weight = center - (float)j;
                weight = filter(weight);
                s32 n;
                if (j < 0) n = -j;
                else if (j >= srcRect.h) n = (srcRect.h - j) + srcRect.h - 1;
                else n = j;
                k = contrib[i].n++;
                contrib[i].p[k].weight = weight;
                contrib[i].p[k].pixel = n * 4;
            }
        }
    }

    for (i = 0; i < dstExt.h; i++) {
        float sum = 0.0f;
        Contrib_3AEC4 *p = contrib[i].p;
        for (j = 0; j < contrib[i].n; j++, p++) {
            sum += p->weight;
        }
        p = contrib[i].p;
        for (j = 0; j < contrib[i].n; j++) {
            p[j].weight /= sum;
        }
    }

    s32 dstPitch = func_0004A074(dstSurf, mipLevel);
    srcRow = (u32)tmp;
    for (k = 0; k < dstExt.w; k++) {
        u8 *dstPix = dstBuf + dstPitch - (k + 1) * 4;
        for (i = 0; i < dstExt.h; i++) {
            RGB_3AEC4 rgb;
            rgb.Clear();
            Contrib_3AEC4 *cp = contrib[i].p;
            for (j = 0; j < contrib[i].n; j++, cp++) {
                u8 *p = (u8 *)(srcRow + cp->pixel);
                rgb.c[0] += p[0] * cp->weight;
                rgb.c[1] += p[1] * cp->weight;
                rgb.c[2] += p[2] * cp->weight;
            }
            *dstPix++ = (rgb.c[0] < 0.0f) ? 0 : (rgb.c[0] > 255.0f) ? 255 : (u8)(u32)rgb.c[0];
            *dstPix++ = (rgb.c[1] < 0.0f) ? 0 : (rgb.c[1] > 255.0f) ? 255 : (u8)(u32)rgb.c[1];
            *dstPix++ = (rgb.c[2] < 0.0f) ? 0 : (rgb.c[2] > 255.0f) ? 255 : (u8)(u32)rgb.c[2];
            dstPix += dstPitch - 3;
        }
        srcRow += srcRect.h * 4;
    }

    for (i = 0; i < dstExt.h; i++) {
        delete[] contrib[i].p;
    }
    delete[] contrib;
    delete[] tmp;
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Dec_3AEC4::Method(s32 srcSurf, s32 dstSurf, s32 mipLevel, u8 *srcBuf, u8 *dstBuf, float (*filter)(float), float fwidth) {
    s32 i, j, k;
    float width, fscale;
    float center;
    float right;
    Rect_4A588 srcRect;
    ((void(*)(Rect_4A588 *, s32, s32))func_00049F68)(&srcRect, srcSurf, mipLevel);
    Size_4A588 dstExt = func_00049EB8(dstSurf, mipLevel);

    float xscale = (float)dstExt.w / (float)srcRect.w;
    float yscale = (float)dstExt.h / (float)srcRect.h;

    CList_3AEC4 *contrib = new CList_3AEC4[dstExt.w];

    if (xscale < 1.0f) {
        width = fwidth / xscale;
        fscale = 1.0f / xscale;
        for (i = 0; i < dstExt.w; i++) {
            contrib[i].n = 0;
            float sum = 0.0f;
            contrib[i].p = new Contrib_3AEC4[(s32)(width * 2.0f + 2.0f)];
            center = (float)i / xscale;
            j = (s32)func_0010A634(center - width);
            right = sce_paf_private_floorf(center + width);
            for (; (float)j <= right; j++) {
                float weight = center - (float)j;
                weight = filter(weight / fscale) / fscale;
                s32 n;
                if (j < 0) n = -j;
                else if (j >= srcRect.w) n = (srcRect.w - j) + srcRect.w - 1;
                else n = j;
                k = contrib[i].n++;
                contrib[i].p[k].weight = weight;
                contrib[i].p[k].pixel = n * 4;
                sum += weight;
            }
            Contrib_3AEC4 *p = contrib[i].p;
            for (j = 0; j < contrib[i].n; j++) {
                p[j].weight /= sum;
            }
        }
    } else {
        for (i = 0; i < dstExt.w; i++) {
            contrib[i].n = 0;
            float sum = 0.0f;
            contrib[i].p = new Contrib_3AEC4[(s32)(fwidth * 2.0f + 2.0f)];
            center = (float)i / xscale;
            j = (s32)func_0010A634(center - fwidth);
            right = sce_paf_private_floorf(center + fwidth);
            for (; (float)j <= right; j++) {
                float weight = center - (float)j;
                weight = filter(weight);
                s32 n;
                if (j < 0) n = -j;
                else if (j >= srcRect.w) n = (srcRect.w - j) + srcRect.w - 1;
                else n = j;
                k = contrib[i].n++;
                contrib[i].p[k].weight = weight;
                contrib[i].p[k].pixel = n * 4;
                sum += weight;
            }
            Contrib_3AEC4 *p = contrib[i].p;
            for (j = 0; j < contrib[i].n; j++) {
                p[j].weight /= sum;
            }
        }
    }

    u8 *tmp = new u8[dstExt.w * srcRect.h * 4];
    s32 srcPitch = func_0004A074(srcSurf, mipLevel);
    u32 srcRow = (u32)srcBuf + srcRect.y * srcPitch + srcRect.x * 4;

    for (k = 0; k < srcRect.h; k++) {
        u8 *dstPix = tmp + (srcRect.h * (dstExt.w - 1) + k) * 4;
        for (i = 0; i < dstExt.w; i++) {
            RGB_3AEC4 rgb;
            rgb.Clear();
            Contrib_3AEC4 *cp = contrib[i].p;
            for (j = 0; j < contrib[i].n; j++, cp++) {
                u8 *p = (u8 *)(srcRow + cp->pixel);
                rgb.c[0] += p[0] * cp->weight;
                rgb.c[1] += p[1] * cp->weight;
                rgb.c[2] += p[2] * cp->weight;
            }
            *dstPix++ = (rgb.c[0] > 255.0f) ? 255 : (rgb.c[0] < 0.0f) ? 0 : (u8)(u32)rgb.c[0];
            *dstPix++ = (rgb.c[1] > 255.0f) ? 255 : (rgb.c[1] < 0.0f) ? 0 : (u8)(u32)rgb.c[1];
            *dstPix++ = (rgb.c[2] > 255.0f) ? 255 : (rgb.c[2] < 0.0f) ? 0 : (u8)(u32)rgb.c[2];
            *dstPix = 0xFF;
            dstPix -= srcRect.h * 4 + 3;
        }
        srcRow += srcPitch;
    }

    for (i = 0; i < dstExt.w; i++) {
        delete[] contrib[i].p;
    }
    delete[] contrib;

    contrib = new CList_3AEC4[dstExt.h];

    if (yscale < 1.0f) {
        width = fwidth / yscale;
        fscale = 1.0f / yscale;
        for (i = 0; i < dstExt.h; i++) {
            contrib[i].n = 0;
            float sum = 0.0f;
            contrib[i].p = new Contrib_3AEC4[(s32)(width * 2.0f + 2.0f)];
            center = (float)i / yscale;
            j = (s32)func_0010A634(center - width);
            right = sce_paf_private_floorf(center + width);
            for (; (float)j <= right; j++) {
                float weight = center - (float)j;
                weight = filter(weight / fscale) / fscale;
                s32 n;
                if (j < 0) n = -j;
                else if (j >= srcRect.h) n = (srcRect.h - j) + srcRect.h - 1;
                else n = j;
                k = contrib[i].n++;
                contrib[i].p[k].weight = weight;
                contrib[i].p[k].pixel = n * 4;
                sum += weight;
            }
            Contrib_3AEC4 *p = contrib[i].p;
            for (j = 0; j < contrib[i].n; j++) {
                p[j].weight /= sum;
            }
        }
    } else {
        for (i = 0; i < dstExt.h; i++) {
            contrib[i].n = 0;
            float sum = 0.0f;
            contrib[i].p = new Contrib_3AEC4[(s32)(fwidth * 2.0f + 2.0f)];
            center = (float)i / yscale;
            j = (s32)func_0010A634(center - fwidth);
            right = sce_paf_private_floorf(center + fwidth);
            for (; (float)j <= right; j++) {
                float weight = center - (float)j;
                weight = filter(weight);
                s32 n;
                if (j < 0) n = -j;
                else if (j >= srcRect.h) n = (srcRect.h - j) + srcRect.h - 1;
                else n = j;
                k = contrib[i].n++;
                contrib[i].p[k].weight = weight;
                contrib[i].p[k].pixel = n * 4;
                sum += weight;
            }
            Contrib_3AEC4 *p = contrib[i].p;
            for (j = 0; j < contrib[i].n; j++) {
                p[j].weight /= sum;
            }
        }
    }

    s32 dstPitch = func_0004A074(dstSurf, mipLevel);
    srcRow = (u32)tmp;
    for (k = 0; k < dstExt.w; k++) {
        u8 *dstPix = dstBuf + dstPitch - (k + 1) * 4;
        for (i = 0; i < dstExt.h; i++) {
            RGB_3AEC4 rgb;
            rgb.Clear();
            Contrib_3AEC4 *cp = contrib[i].p;
            for (j = 0; j < contrib[i].n; j++, cp++) {
                u8 *p = (u8 *)(srcRow + cp->pixel);
                rgb.c[0] += p[0] * cp->weight;
                rgb.c[1] += p[1] * cp->weight;
                rgb.c[2] += p[2] * cp->weight;
            }
            *dstPix++ = (rgb.c[0] > 255.0f) ? 255 : (rgb.c[0] < 0.0f) ? 0 : (u8)(u32)rgb.c[0];
            *dstPix++ = (rgb.c[1] > 255.0f) ? 255 : (rgb.c[1] < 0.0f) ? 0 : (u8)(u32)rgb.c[1];
            *dstPix++ = (rgb.c[2] > 255.0f) ? 255 : (rgb.c[2] < 0.0f) ? 0 : (u8)(u32)rgb.c[2];
            *dstPix = 0xFF;
            dstPix += dstPitch - 3;
        }
        srcRow += srcRect.h * 4;
    }

    for (i = 0; i < dstExt.h; i++) {
        delete[] contrib[i].p;
    }
    delete[] contrib;
    delete[] tmp;
    return 1;
}

struct Kf_3BA5C { float v; };
extern const Kf_3BA5C k_3BA5C_10 = { 1.0f };
extern const Kf_3BA5C k_3BA5C_15 = { 1.5f };
extern const Kf_3BA5C k_3BA5C_20 = { 2.0f };
extern const Kf_3BA5C k_3BA5C_30 = { 3.0f };
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F48);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F4C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F50);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F54);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F58);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F5C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00126F60);
#endif

#if FW_VERSION < 200
extern const float D_00126F48;
extern const float D_00126F4C;
extern const float D_00126F50;
extern const float D_00126F54;
extern "C" int func_0003AEC4(void *, float);
#if FW_VERSION == 100
extern "C" int func_0003BA5C(char *);
#endif
#endif

#if FW_VERSION == 100
int func_0003BA5C(char *a0) {
    register char *self __asm__("$11") = a0; /* stand-in */
    void (*p)(void);
    float f;
    switch (*(u32 *) (self + 0x10)) {
    case 1: f = D_00126F48; p = ((void(*)(void))func_0003AC1C); break;
    case 2: f = D_00126F4C; p = ((void(*)(void))func_0003AC50); break;
    case 3: f = D_00126F50; p = ((void(*)(void))func_0003ACB8); break;
    case 4: f = D_00126F48; p = ((void(*)(void))func_0003ABD0); break;
    case 5: f = D_00126F54; p = (void (*)(void))func_0003AD94; break;
    case 6: f = D_00126F50; p = ((void(*)(void))func_0003AE04); break;
    default: return 0;
    }
    register void (*fn)(void) __asm__("$10") = p; /* stand-in */
    __asm__ volatile("" :: "r"(fn)); /* stand-in */
    return func_0003AEC4(self, f);
}
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0017118C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001702CC);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016FB4C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016C44C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016A94C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166910);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001669D0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00045AE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_3BA5C {
    u8 pad[0x10];
    u32 f10;
    s32 ScaleFilter(s32 a1, s32 a2, s32 a3, s32 t0, s32 t1);
};
s32 Obj_3BA5C::ScaleFilter(s32 a1, s32 a2, s32 a3, s32 t0, s32 t1) {
    float (*fn)(float);
    float f;
    switch (this->f10) {
    case 1: f = k_3BA5C_10.v; fn = func_0003AC1C; break;
    case 2: f = k_3BA5C_15.v; fn = func_0003AC50; break;
    case 3: f = k_3BA5C_20.v; fn = func_0003ACB8; break;
    case 4: f = k_3BA5C_10.v; fn = func_0003ABD0; break;
    case 5: f = k_3BA5C_30.v; fn = func_0003AD94; break;
    case 6: f = k_3BA5C_20.v; fn = func_0003AE04; break;
    default: return 0;
    }
    return ((s32 (*)(Obj_3BA5C *, s32, s32, s32, s32, s32, float (*)(float), float))func_0003AEC4)(this, a1, a2, a3, t0, t1, fn, f);
}
extern "C" s32 func_0003BA5C(char *, s32, s32, s32, s32, s32);
#endif

#if FW_VERSION < 200
struct Img_3BB20;
struct Obj_3BB20 {
    u8 pad[0x10];
    s32 f10;
    s32 Scale(s32 *p1, Img_3BB20 *img, s32 *p3, s32 unused, s32 a4, s32 *p5);
};
struct Img_3BB20 {
    u8 pad[0x38];
    u32 fmt;
};
struct Info_3BC2C;
extern "C" void func_0003BC2C(Info_3BC2C *, Info_3BC2C *, s32, u16 *, u16 *);
extern "C" void func_0003BEEC(Info_3BC2C *, Info_3BC2C *, s32, u32 *, u32 *);
extern "C" void func_0003C1AC(Info_3BC2C *, Info_3BC2C *, s32, u8 *, u8 *);
#endif

#if FW_VERSION < 200
s32 Obj_3BB20::Scale(s32 *p1, Img_3BB20 *img, s32 *p3, s32 unused, s32 a4, s32 *p5) {
    if (this->f10 == 0) {
        switch (img->fmt) {
        case 0:
        case 1:
        case 2:
        case 6:
            func_0003BC2C((Info_3BC2C *)img, (Info_3BC2C *)a4, *p1, (u16 *)*p3, (u16 *)*p5);
            return 1;
        case 3:
        case 7:
            func_0003BEEC((Info_3BC2C *)img, (Info_3BC2C *)a4, *p1, (u32 *)*p3, (u32 *)*p5);
            return 1;
        case 5:
            func_0003C1AC((Info_3BC2C *)img, (Info_3BC2C *)a4, *p1, (u8 *)*p3, (u8 *)*p5);
            return 1;
        case 4:
        default:
            break;
        }
    } else {
        switch (img->fmt) {
        case 0:
        case 1:
        case 2:
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        case 3:
            return ((s32 (*)(Obj_3BB20 *, Img_3BB20 *, s32, s32, s32, s32))func_0003BA5C)(this, img, a4, *p1, *p3, *p5);
        default:
            break;
        }
    }
    return 0;
}
#if FW_VERSION >= 150
/* 2-word vtable header (offset_to_top, typeinfo) preceding D_001716C0 */
extern const u32 vtable_hdr_1716C0[2] = {0, 0};
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001716C0);
#endif

#if FW_VERSION < 200
extern "C" {
extern const float D_00126F58;
extern const float D_00126F5C;
extern const float D_00126F60;
s32 func_00049E60(s32);
}

struct Info_3BC2C {
    s32 w;
    u8 pad4[0x38 - 4];
    s32 mode;
};

extern "C" void func_0003BC2C(Info_3BC2C *srcInfo, Info_3BC2C *dstInfo, s32 a2, u16 *srcBuf, u16 *dstBuf) {
    s32 arg2 = a2;
    s32 *xMap = new s32[dstInfo->w];
    Rect_4A588 srcRect;
    ((void (*)(Rect_4A588 *, Info_3BC2C *, s32))func_00049F68)(&srcRect, srcInfo, arg2);
    Size_4A588 dstExt = func_00049EB8((s32)dstInfo, arg2);
    float sx = (float)(srcRect.w - 1) / (float)(dstExt.w - 1);
    float sy = (float)(srcRect.h - 1) / (float)(dstExt.h - 1);
    u16 *dstEnd = dstBuf + dstExt.w;
    s32 dstStride = func_0004A074((s32)dstInfo, arg2) / (func_00049E60(dstInfo->mode) / 8);
    s32 srcStride = func_0004A074((s32)srcInfo, arg2) / (func_00049E60(srcInfo->mode) / 8);
    s32 dstGap = dstStride - dstExt.w;
    u16 *srcBase = (u16 *)(((srcRect.y * srcStride + srcRect.x) * 2) + (u32)srcBuf);
    s32 rowBytes = dstExt.w * (func_00049E60(dstInfo->mode) / 8);
    for (s32 x = 0; x < dstExt.w; x++) {
        xMap[x] = (s32)((float)x * sx + D_00126F58);
    }
    s32 prevY = -1;
    for (s32 y = 0; y < dstExt.h; y++) {
        s32 syIdx = (s32)((float)y * sy + D_00126F58);
        if (syIdx != prevY) {
            u16 *srcRow = srcBase + syIdx * srcStride;
            s32 *mp = xMap;
            while (dstBuf < dstEnd) {
                *dstBuf++ = srcRow[*mp++];
            }
            dstBuf += dstGap;
        } else {
            sce_paf_private_memcpy(dstBuf, dstBuf - dstStride, rowBytes);
            dstBuf += dstStride;
        }
        prevY = syIdx;
        dstEnd += dstStride;
    }
    delete[] xMap;
}

extern "C" void func_0003BEEC(Info_3BC2C *srcInfo, Info_3BC2C *dstInfo, s32 a2, u32 *srcBuf, u32 *dstBuf) {
    s32 arg2 = a2;
    s32 *xMap = new s32[dstInfo->w];
    Rect_4A588 srcRect;
    ((void (*)(Rect_4A588 *, Info_3BC2C *, s32))func_00049F68)(&srcRect, srcInfo, arg2);
    Size_4A588 dstExt = func_00049EB8((s32)dstInfo, arg2);
    float sx = (float)(srcRect.w - 1) / (float)(dstExt.w - 1);
    float sy = (float)(srcRect.h - 1) / (float)(dstExt.h - 1);
    u32 *dstEnd = dstBuf + dstExt.w;
    s32 dstStride = func_0004A074((s32)dstInfo, arg2) / (func_00049E60(dstInfo->mode) / 8);
    s32 srcStride = func_0004A074((s32)srcInfo, arg2) / (func_00049E60(srcInfo->mode) / 8);
    s32 dstGap = dstStride - dstExt.w;
    u32 *srcBase = (u32 *)(((srcRect.y * srcStride + srcRect.x) * 4) + (u32)srcBuf);
    s32 rowBytes = dstExt.w * (func_00049E60(dstInfo->mode) / 8);
    for (s32 x = 0; x < dstExt.w; x++) {
        xMap[x] = (s32)((float)x * sx + D_00126F5C);
    }
    s32 prevY = -1;
    for (s32 y = 0; y < dstExt.h; y++) {
        s32 syIdx = (s32)((float)y * sy + D_00126F5C);
        if (syIdx != prevY) {
            u32 *srcRow = srcBase + syIdx * srcStride;
            s32 *mp = xMap;
            while (dstBuf < dstEnd) {
                *dstBuf++ = srcRow[*mp++];
            }
            dstBuf += dstGap;
        } else {
            sce_paf_private_memcpy(dstBuf, dstBuf - dstStride, rowBytes);
            dstBuf += dstStride;
        }
        prevY = syIdx;
        dstEnd += dstStride;
    }
    delete[] xMap;
}

extern "C" void func_0003C1AC(Info_3BC2C *srcInfo, Info_3BC2C *dstInfo, s32 a2, u8 *srcBuf, u8 *dstBuf) {
    s32 arg2 = a2;
    s32 *xMap = new s32[dstInfo->w];
    Rect_4A588 srcRect;
    ((void (*)(Rect_4A588 *, Info_3BC2C *, s32))func_00049F68)(&srcRect, srcInfo, arg2);
    Size_4A588 dstExt = func_00049EB8((s32)dstInfo, arg2);
    float sx = (float)(srcRect.w - 1) / (float)(dstExt.w - 1);
    float sy = (float)(srcRect.h - 1) / (float)(dstExt.h - 1);
    u8 *dstEnd = dstBuf + dstExt.w;
    s32 dstStride = func_0004A074((s32)dstInfo, arg2) / (func_00049E60(dstInfo->mode) / 8);
    s32 srcStride = func_0004A074((s32)srcInfo, arg2) / (func_00049E60(srcInfo->mode) / 8);
    s32 dstGap = dstStride - dstExt.w;
    u8 *srcBase = srcBuf + srcRect.y * srcStride + srcRect.x;
    s32 rowBytes = dstExt.w * (func_00049E60(dstInfo->mode) / 8);
    for (s32 x = 0; x < dstExt.w; x++) {
        xMap[x] = (s32)((float)x * sx + D_00126F60);
    }
    s32 prevY = -1;
    for (s32 y = 0; y < dstExt.h; y++) {
        s32 syIdx = (s32)((float)y * sy + D_00126F60);
        if (syIdx != prevY) {
            u8 *srcRow = srcBase + syIdx * srcStride;
            s32 *mp = xMap;
            while (dstBuf < dstEnd) {
                *dstBuf++ = srcRow[*mp++];
            }
            dstBuf += dstGap;
        } else {
            sce_paf_private_memcpy(dstBuf, dstBuf - dstStride, rowBytes);
            dstBuf += dstStride;
        }
        prevY = syIdx;
        dstEnd += dstStride;
    }
    delete[] xMap;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003BC2C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003BEEC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003C1AC);
#endif

#if FW_VERSION == 100
extern const u32 k_vthdr_126FC0[2] = { 0, 0 };

INCLUDE_RODATA("nonmatchings/paf_04A258", D_001716C0);
#endif

#if FW_VERSION < 200
Class_001717B4::Class_001717B4(int a) : rot(a % 4) {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003C4AC);
#endif

#if FW_VERSION < 200
Class_001717B4::~Class_001717B4() {
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 250) || (FW_VERSION >= 270 && FW_VERSION < 282)
Class_001717B4_2::~Class_001717B4_2() {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
Class_001717B4_3::~Class_001717B4_3() {
}
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_000467D0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000469A0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046A58);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046D28);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046FF8);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_000467A4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046974);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046A2C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046CFC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046FCC);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001717B4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B04);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B10);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B2C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B48);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016AAE0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016FCFC);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/paf_04A258", func_000497E8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000499B8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049A70);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049D40);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A010);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/paf_04A258", func_000486E0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000488B0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048968);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048C38);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048F08);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001717B4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B04);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B10);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B2C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B48);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016AAE0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004651C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000466EC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000467A4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046A74);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00046D44);
#endif

#if FW_VERSION < 200
struct DimL_3C58C {
    long w, h;
    DimL_3C58C(long a, long b) : w(a), h(b) {}
};
struct Self_3C58C {
    u32 pad0[2];
    s32 rot;
    s32 Blit(const Img_4426C *src, const Rect_4426C *r1, const Rect_4426C *r2, Img_4426C *dst, void *t1, void *t2);
};

s32 Self_3C58C::Blit(const Img_4426C *src, const Rect_4426C *r1, const Rect_4426C *r2, Img_4426C *dst, void *t1, void *t2) {
    if (!func_0004426C(this, src, r1, r2, dst)) {
        return 0;
    }
    Dim_4426C s0;
    s0.w = r1->size.w;
    s0.h = r1->size.h;
    DimL_3C58C d(0, 0);
    if (s0.w == 0 && s0.h == 0) {
        return 0;
    }
    if (src->fmt == 4) {
        return 0;
    }
    if (((const Img_4AF8C *)src)->f3C == 2) {
        Dim_4426C ext = src->ext;
        Rect_4426C rc = src->rect;
        if (ext.w != rc.size.w || ext.h != rc.size.h) {
            return 0;
        }
    }
    switch (this->rot) {
    case -3:
    case -1:
    case 1:
    case 3: {
        s32 tmp = dst->ext.w;
        dst->ext.w = dst->ext.h;
        dst->ext.h = tmp;
        break;
    }
    case -2:
    case 0:
    case 2:
    default:
        break;
    }
    Dim_4426C ex = dst->ext;
    Rect_4426C zr;
    zr.pos.w = 0; zr.pos.h = 0;
    zr.size = ex;
    dst->rect.size = ex;
    dst->subRect = zr;
    dst->rect.pos = zr.pos;
    d.w = r1->size.w;
    d.h = r1->size.h;
    dst->origExt = ex;
    func_000496E4(t1, d.w, d.h);
    d.w = r2->size.w;
    d.h = r2->size.h;
    func_000496E4(t2, d.w, d.h);
    return 1;
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003C58C);
#endif

#if FW_VERSION < 200
extern "C" void func_0003C814(u8 *, u8 *, s32, u16 *, u16 *, s32);
extern "C" void func_0003CAE4(u8 *, u8 *, s32, u32 *, u32 *, s32);
extern "C" void func_0003CDB4(u8 *, u8 *, s32, u8 *, u8 *, s32);

struct Dec_3C75C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 Method(s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c);
};

s32 Dec_3C75C::Method(s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c) {
    switch (obj[14]) {
    case 0:
    case 1:
    case 2:
    case 6:
        func_0003C814((u8 *)obj, (u8 *)x, *a, (u16 *)*b, (u16 *)*c, this->unk8);
        return 1;
    case 3:
    case 7:
        func_0003CAE4((u8 *)obj, (u8 *)x, *a, (u32 *)*b, (u32 *)*c, this->unk8);
        return 1;
    case 5:
        func_0003CDB4((u8 *)obj, (u8 *)x, *a, (u8 *)*b, (u8 *)*c, this->unk8);
        return 1;
    default:
        return 0;
    }
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003C75C);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00049E60(s32);

extern "C" void func_0003C814(u8 *srcImg, u8 *dstImg, s32 page, u16 *srcBuf, u16 *dstBuf, s32 rot) {
    Size_4A588 sz = func_00049EB8((s32) dstImg, page);
    Rect_4A588 r;
    ((void (*)(Rect_4A588 *, void *, s32)) func_00049F68)(&r, srcImg, page);
    u16 *dstEnd = dstBuf + sz.w;
    s32 srcPitch = func_0004A074((s32) srcImg, page) / (func_00049E60(*(s32 *) (srcImg + 0x38)) / 8);
    s32 dstPitch = func_0004A074((s32) dstImg, page) / (func_00049E60(*(s32 *) (dstImg + 0x38)) / 8);
    s32 dstStep = dstPitch - sz.w;
    switch (rot) {
    case -3:
    case 1: {
        u16 *sp = (u16 *) ((((r.y + r.h) * 2 - 2) * srcPitch + r.x * 2) + (u32) srcBuf);
        for (s32 y = 0; y < sz.h; y++) {
            u16 *p = sp;
            sp++;
            while (dstBuf < dstEnd) {
                *dstBuf++ = *p;
                p -= srcPitch;
            }
            dstBuf += dstStep;
            dstEnd += dstPitch;
        }
        break;
    }
    case -2:
    case 2: {
        u16 *sp = (u16 *) ((((r.y + r.h) * 2 - 2) * srcPitch + r.x * 2) + (u32) srcBuf) + sz.w - 1;
        s32 srcStep = srcPitch - sz.w;
        for (s32 y = 0; y < sz.h; y++) {
            while (dstBuf < dstEnd) {
                *dstBuf++ = *sp--;
            }
            dstBuf += dstStep;
            dstEnd += dstPitch;
            sp -= srcStep;
        }
        break;
    }
    case -1:
    case 3: {
        u16 *sp = (u16 *) (((r.y * srcPitch + r.x + r.w) * 2) + (u32) srcBuf) - 1;
        for (s32 y = 0; y < sz.h; y++) {
            u16 *p = sp;
            sp--;
            while (dstBuf < dstEnd) {
                *dstBuf++ = *p;
                p += srcPitch;
            }
            dstBuf += dstStep;
            dstEnd += dstPitch;
        }
        break;
    }
    case 0:
        break;
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_0003CAE4(u8 *srcImg, u8 *dstImg, s32 page, u32 *srcBuf, u32 *dstBuf, s32 rot) {
    Size_4A588 sz = func_00049EB8((s32) dstImg, page);
    Rect_4A588 r;
    ((void (*)(Rect_4A588 *, void *, s32)) func_00049F68)(&r, srcImg, page);
    u32 *dstEnd = dstBuf + sz.w;
    s32 srcPitch = func_0004A074((s32) srcImg, page) / (func_00049E60(*(s32 *) (srcImg + 0x38)) / 8);
    s32 dstPitch = func_0004A074((s32) dstImg, page) / (func_00049E60(*(s32 *) (dstImg + 0x38)) / 8);
    s32 dstStep = dstPitch - sz.w;
    switch (rot) {
    case -3:
    case 1: {
        u32 *sp = (u32 *) ((((r.y + r.h) * 4 - 4) * srcPitch + r.x * 4) + (u32) srcBuf);
        for (s32 y = 0; y < sz.h; y++) {
            u32 *p = sp;
            sp++;
            while (dstBuf < dstEnd) {
                *dstBuf++ = *p;
                p -= srcPitch;
            }
            dstBuf += dstStep;
            dstEnd += dstPitch;
        }
        break;
    }
    case -2:
    case 2: {
        u32 *sp = (u32 *) ((((r.y + r.h) * 4 - 4) * srcPitch + r.x * 4) + (u32) srcBuf) + sz.w - 1;
        s32 srcStep = srcPitch - sz.w;
        for (s32 y = 0; y < sz.h; y++) {
            while (dstBuf < dstEnd) {
                *dstBuf++ = *sp--;
            }
            dstBuf += dstStep;
            dstEnd += dstPitch;
            sp -= srcStep;
        }
        break;
    }
    case -1:
    case 3: {
        u32 *sp = (u32 *) (((r.y * srcPitch + r.x + r.w) * 4) + (u32) srcBuf) - 1;
        for (s32 y = 0; y < sz.h; y++) {
            u32 *p = sp;
            sp--;
            while (dstBuf < dstEnd) {
                *dstBuf++ = *p;
                p += srcPitch;
            }
            dstBuf += dstStep;
            dstEnd += dstPitch;
        }
        break;
    }
    case 0:
        break;
    }
}
#endif


#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003C814);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0003CAE4(u8 *srcImg, u8 *dstImg, s32 page, u32 *srcBuf, u32 *dstBuf, s32 rot) {
    Size_4A588 sz = func_00049EB8((s32) dstImg, page);
    Rect_4A588 r;
    ((void (*)(Rect_4A588 *, void *, s32)) func_00049F68)(&r, srcImg, page);
    u32 *dstEnd = dstBuf + sz.w;
    s32 srcPitch = func_0004A074((s32) srcImg, page) / (func_00049E60(*(s32 *) (srcImg + 0x38)) / 8);
    s32 dstPitch = func_0004A074((s32) dstImg, page) / (func_00049E60(*(s32 *) (dstImg + 0x38)) / 8);
    s32 dstStep = dstPitch - sz.w;
    switch (rot) {
    case -3:
    case 1: {
        u32 *sp = (u32 *) ((((r.y + r.h) * 4 - 4) * srcPitch + r.x * 4) + (u32) srcBuf);
        for (s32 y = 0; y < sz.h; y++) {
            u32 *p = sp;
            sp++;
            while (dstBuf < dstEnd) {
                *dstBuf++ = *p;
                p -= srcPitch;
            }
            dstBuf += dstStep;
            dstEnd += dstPitch;
        }
        break;
    }
    case -2:
    case 2: {
        u32 *sp = (u32 *) ((((r.y + r.h) * 4 - 4) * srcPitch + r.x * 4) + (u32) srcBuf) + sz.w - 1;
        s32 srcStep = srcPitch - sz.w;
        for (s32 y = 0; y < sz.h; y++) {
            while (dstBuf < dstEnd) {
                *dstBuf++ = *sp--;
            }
            dstBuf += dstStep;
            dstEnd += dstPitch;
            sp -= srcStep;
        }
        break;
    }
    case -1:
    case 3: {
        u32 *sp = (u32 *) (((r.y * srcPitch + r.x + r.w) * 4) + (u32) srcBuf) - 1;
        for (s32 y = 0; y < sz.h; y++) {
            u32 *p = sp;
            sp--;
            while (dstBuf < dstEnd) {
                *dstBuf++ = *p;
                p += srcPitch;
            }
            dstBuf += dstStep;
            dstEnd += dstPitch;
        }
        break;
    }
    case 0:
        break;
    }
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003CAE4);
#endif

#if FW_VERSION < 200
extern "C" void func_0003CDB4(u8 *srcImg, u8 *dstImg, s32 page, u8 *srcBuf, u8 *dstBuf, s32 rot) {
    Size_4A588 sz = func_00049EB8((s32) dstImg, page);
    Rect_4A588 r;
    ((void (*)(Rect_4A588 *, void *, s32)) func_00049F68)(&r, srcImg, page);
    u8 *dstEnd = dstBuf + sz.w;
    s32 srcPitch = func_0004A074((s32) srcImg, page) / (func_00049E60(*(s32 *) (srcImg + 0x38)) / 8);
    s32 dstPitch = func_0004A074((s32) dstImg, page) / (func_00049E60(*(s32 *) (dstImg + 0x38)) / 8);
    s32 dstStep = dstPitch - sz.w;
    switch (rot) {
    case -3:
    case 1: {
        u8 *sp = srcBuf + (r.y + r.h - 1) * srcPitch + r.x;
        for (s32 y = 0; y < sz.h; y++) {
            u8 *p = sp;
            sp++;
            while (dstBuf < dstEnd) {
                *dstBuf++ = *p;
                p -= srcPitch;
            }
            dstBuf += dstStep;
            dstEnd += dstPitch;
        }
        break;
    }
    case -2:
    case 2: {
        u8 *sp = srcBuf + (r.y + r.h - 1) * srcPitch + r.x + sz.w - 1;
        s32 srcStep = srcPitch - sz.w;
        for (s32 y = 0; y < sz.h; y++) {
            while (dstBuf < dstEnd) {
                *dstBuf++ = *sp--;
            }
            dstBuf += dstStep;
            dstEnd += dstPitch;
            sp -= srcStep;
        }
        break;
    }
    case -1:
    case 3: {
        u8 *sp = srcBuf + r.y * srcPitch + r.x + r.w - 1;
        for (s32 y = 0; y < sz.h; y++) {
            u8 *p = sp;
            sp--;
            while (dstBuf < dstEnd) {
                *dstBuf++ = *p;
                p += srcPitch;
            }
            dstBuf += dstStep;
            dstEnd += dstPitch;
        }
        break;
    }
    case 0:
        break;
    }
}
/* 2-word vtable header (offset_to_top, typeinfo) preceding D_001717B4 */
extern const u32 k_vthdr_127074[2] = { 0, 0 };
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003CDB4);
#endif

#if FW_VERSION < 200
void func_0003D040(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct PafStreamObj *temp_v1;

    ((struct PafFileStream *) arg0)->vtable = &D_001270D8;
    temp_v1 = (struct PafStreamObj *) &arg0->unk4;
    ((struct PafFileStream *) arg0)->strBuf = &D_001ABCF0;
    temp_v1->unk4 = 0;
    func_00002AE4((s32) temp_v1, arg1);
    arg0->unk10 = arg2;
    arg0->unk14 = arg3;
    arg0->unk18 = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001717B4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B04);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B10);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B2C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166B48);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D0AC);
#endif

#if FW_VERSION < 200
void func_0003D0AC(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    struct PafStreamObj *temp_v1;

    ((struct PafFileStream *) arg0)->vtable = &D_001270D8;
    temp_v1 = (struct PafStreamObj *) &arg0->unk4;
    ((struct PafFileStream *) arg0)->strBuf = &D_001ABCF0;
    temp_v1->unk4 = 0;
    func_00002AE4((s32) temp_v1, arg1);
    arg0->unk10 = arg2;
    arg0->unk14 = arg3;
    arg0->unk18 = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00047080);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000470D8);
#endif

#if FW_VERSION < 200
extern "C" void func_0003D118(char *t);

extern "C" void func_0003D118(char *t) {
    *(void **)t = &D_001270D8;
    s32 ***o = *(s32 ****)(t + 0x18);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[3])(o);
    ((void(*)(void *))func_00001DB4)(t + 4);
    *(void **)t = &D_00126EC8;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D118);
#endif

#if FW_VERSION < 200
extern "C" void func_0003D17C(char *t);

extern "C" void func_0003D17C(char *t) {
    *(void **)t = &D_001270D8;
    s32 ***o = *(s32 ****)(t + 0x18);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[3])(o);
    ((void(*)(void *))func_00001DB4)(t + 4);
    *(void **)t = &D_00126EC8;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D17C);
#endif

#if FW_VERSION < 200
extern "C" void func_0003D1E0(char *t);

extern "C" void func_0003D1E0(char *t) {
    *(void **)t = &D_001270D8;
    s32 ***o = *(s32 ****)(t + 0x18);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[3])(o);
    ((void(*)(void *))func_00001DB4)(t + 4);
    *(void **)t = &D_00126EC8;
    ::operator delete((void *)(t));
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D1E0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D24C);
#endif

#if FW_VERSION < 200
s32 func_0003D24C(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0004CB9C((s32) &arg0->unk4, arg0->unk10, arg0->unk14, arg1, arg2, arg3, arg4);
    arg0->unk18 = temp_v0;
    return temp_v0 != 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000472B8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000473F0);
#endif

#if FW_VERSION < 200
struct ImgCodec_3D2A0 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual s32 GetDecodedSize(const Dim_4426C &origExt, const Rect_4426C &subRect, const Dim_4426C &ext, Dim_4426C *out);
    virtual s32 DecodeStream(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_4426C *info, void *stream, s32, s32, s32, s32);
    virtual s32 DecodeMem(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_4426C *info, void *data, s32 size, s32, s32);
};
#endif

#if FW_VERSION < 200
extern "C" s32 func_0003D2A0(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_4426C *info, ImgCodec_3D2A0 *codec, void *stream, s32 a5, s32 a6, void *data, s32 size, s32 a9, s32 a10) {
    s32 ok;
    clut->SetCLUTSizes(info);
    Dim_4426C decoded;
    Dim_4426C ext = info->origExt;
    Rect_4426C rect = info->subRect;
    Dim_4426C full = info->ext;
    if (codec->GetDecodedSize(ext, rect, full, &decoded) == 0) {
        return 0;
    }
    full = info->ext;
    if (decoded != full) {
        /* decode at the codec's size, then convert to the wanted one */
        ext = info->ext;
        rect = info->rect;
        info->ext = decoded;
        Rect_4426C r;
        r.pos.w = 0;
        r.pos.h = 0;
        r.size = decoded;
        info->rect = r;
        paf::ImgMember14 tmp(image->heap);
        paf::ImageBufExtent n = image->GetExt();
        tmp.Init(n.w, n.h);
        tmp.SetSizes(info);
        if (tmp.Alloc() == 0) {
            return 0;
        }
        if (clut->Alloc() == 0) {
            return 0;
        }
        if (data != 0) {
            ok = codec->DecodeMem(&tmp, clut, info, data, size, a9, a10);
        } else {
            ok = codec->DecodeStream(&tmp, clut, info, stream, a5, a6, a9, a10);
        }
        if (!ok) {
            clut->Clear();
            return 0;
        }
        Class_001716C0 conv(ext, info->unk30);
        r.pos.w = 0;
        r.pos.h = 0;
        r.size = decoded;
        info->rect = r;
        Img_4426C dst;
        paf::ImgMember14 dstClut;
        image->Free();
        if (func_0003AA18((Op3AA18 *) &conv, (Obj4A2E0 *) info, (Rect_4A2E0 *) &tmp, (Rect_4A2E0 *) clut, (Out3AA18 *) &dst, image, &dstClut) == 0
            || func_0003A690((ImageDecoder_443C4 *) &conv, info, (Grid_3A690 *) &tmp, clut, (s32) &dst, (s32) image, (s32) &dstClut) == 0) {
            clut->Clear();
            return 0;
        }
        info->ext = ext;
        info->rect = rect;
    } else {
        image->SetSizes(info);
        while (1) { /* a loop that runs once: reproduces the original code (scheduling barrier) */
            if (image->Alloc() == 0) {
                return 0;
            }
            if (clut->Alloc() == 0) {
                return 0;
            }
            if (data != 0) {
                ok = codec->DecodeMem(image, clut, info, data, size, a9, a10);
            } else {
                ok = codec->DecodeStream(image, clut, info, stream, a5, a6, a9, a10);
            }
            if (!ok) {
                image->Clear();
                clut->Clear();
                return 0;
            }
            break;
        }
    }
    return 1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D2A0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00047C1C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048064);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00047DCC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00047E28);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00047E84);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00047EE8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00047F3C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048150);
#endif

#if FW_VERSION < 200
struct Str_3D6B8 {
    void *a; void *b; u8 pad[8];
    Str_3D6B8(const void *src) : a(&D_001ABCF0), b(0) { ((void (*)(void *, const void *))func_00002AE4)(this, src); }
    ~Str_3D6B8() { ((void (*)(void *))func_00001DB4)(this); }
};
struct Obj_3D6B8 {
    s32 unk0;
    u8 str4[0xC];
    s32 unk10;
    s32 unk14;
    ImgCodec_3D2A0 *unk18;
    s32 Proc(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_4426C *info, s32 a4, s32 a5, s32 a6);
};
#endif

#if FW_VERSION < 200
s32 Obj_3D6B8::Proc(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_4426C *info, s32 a4, s32 a5, s32 a6) {
    Str_3D6B8 s(this->str4);
    return func_0003D2A0(image, clut, info, this->unk18, &s, this->unk10, this->unk14, 0, 0, a5, a6);
}
#endif

#if FW_VERSION < 200
Class_001270BC::Class_001270BC(s32 arg1, s32 arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = 0;
}

extern "C" void func_0003D7B8(char *p);

void func_0003D7B8(char *p) {
    *(void **)p = ((char*)&D_001270BC);
    s32 *o = *(s32 **)(p + 0xC);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[3](o);
    *(void **)p = ((char*)&D_00126EC8);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D7B8);
#endif

#if FW_VERSION < 200
extern "C" void func_0003D814(char *p);

void func_0003D814(char *p) {
    *(void **)p = ((char*)&D_001270BC);
    s32 *o = *(s32 **)(p + 0xC);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[3](o);
    *(void **)p = ((char*)&D_00126EC8);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D814);
#endif

#if FW_VERSION < 200
extern M2C_UNK D_00126EC8;
extern M2C_UNK D_001270BC;

extern "C" void func_0003D870(struct PafStreamObj *arg0) {
    void **p = (void **) arg0->unkC;
    *(M2C_UNK **) arg0 = &D_001270BC;
    if (__builtin_expect(p != NULL, 0)) {
        void **vt = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_00126EC8;
    ::operator delete((void *)(arg0));
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003D870);
#endif

#if FW_VERSION < 282
s32 func_0003D8D4(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0004CCB0(arg0->unk4, arg0->unk8, arg1, arg2, arg3, arg4);
    arg0->unkC = temp_v0;
    return temp_v0 != 0;
}
#endif

#if FW_VERSION < 200
struct Str_3D928 {
    void *buf;
    s32 len;
    s32 pad[4];
    Str_3D928() : buf(&D_001ABCF0), len(0) {}
    ~Str_3D928() { ((void (*)(void *))func_00001DB4)(this); }
};
struct Obj_3D928 {
    s32 unk0;
    char *unk4;
    s32 unk8;
    ImgCodec_3D2A0 *unkC;
    s32 Proc(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_4426C *info, s32 a4, s32 a5, s32 a6);
};
#endif

#if FW_VERSION < 200
s32 Obj_3D928::Proc(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_4426C *info, s32 a4, s32 a5, s32 a6) {
    Str_3D928 tmp;
    return func_0003D2A0(image, clut, info, this->unkC, &tmp, 0, 0, this->unk4, this->unk8, a5, a6);
}
#endif

#if FW_VERSION < 200
Class_001270A0::Class_001270A0(s32 arg1, s32 arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = 0;
}

extern "C" void func_0003D9E8(char *p);

void func_0003D9E8(char *p) {
    *(void **)p = ((char*)&D_001270A0);
    s32 *o = *(s32 **)(p + 0xC);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[3](o);
    *(void **)p = ((char*)&D_00126EC8);
}

extern "C" void func_0003DA44(char *p);

void func_0003DA44(char *p) {
    *(void **)p = ((char*)&D_001270A0);
    s32 *o = *(s32 **)(p + 0xC);
    if (__builtin_expect(o != 0, 0)) (*(void (***)(void *))o)[3](o);
    *(void **)p = ((char*)&D_00126EC8);
}

extern M2C_UNK D_00126EC8;
extern M2C_UNK D_001270A0;

extern "C" void func_0003DAA0(struct PafStreamObj *arg0) {
    void **p = (void **) arg0->unkC;
    *(M2C_UNK **) arg0 = &D_001270A0;
    if (__builtin_expect(p != NULL, 0)) {
        void **vt = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_00126EC8;
    ::operator delete((void *)(arg0));
}

s32 func_0003DB04(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0004CCB0(arg0->unk4, arg0->unk8, arg1, arg2, arg3, arg4);
    arg0->unkC = temp_v0;
    return temp_v0 != 0;
}

struct Sink_3DB58 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 Process(s32, s32, s32, s32, s32, s32, s32);
};
extern "C" void func_000388C4(s32, s32);
extern "C" void func_00049CB0(s32, s32);
struct Dec_3DB58 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Sink_3DB58 *sink;
    s32 Method(s32 a, s32 b, s32 c, s32 unused, s32 d, s32 e);
};

s32 Dec_3DB58::Method(s32 a, s32 b, s32 c, s32 unused, s32 d, s32 e) {
    func_000388C4(a, c);
    func_00049CB0(b, c);
    if (func_00049B9C((struct Unk_func_00049B9C_0 *) a) != 0 && func_00049B9C((struct Unk_func_00049B9C_0 *) b) != 0) {
        return this->sink->Process(a, b, c, this->unk4, this->unk8, d, e);
    }
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003DB58);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A5BC);
#endif

#if FW_VERSION >= 250
Class_0016AAE0::~Class_0016AAE0() {
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A694);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A7D0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00048EBC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048ED8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048EE0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048F00);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_04A258", scePaf_6DFFCAAE);

INCLUDE_ASM("nonmatchings/paf_04A258", scePaf_7796B70B);

INCLUDE_ASM("nonmatchings/paf_04A258", scePaf_4EC4EEC6);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_00048FA0);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000490CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049104);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049114);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004915C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049164);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004916C);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004929C);

INCLUDE_ASM("nonmatchings/paf_04A258", scePaf_02A6AA18);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_00049230);

INCLUDE_ASM("nonmatchings/paf_04A258", scePaf_51CF12F7);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000495F8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000494A4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049638);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000494E4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049678);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049520);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000496B0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000496E4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049974);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000499F0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000498D8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004990C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049978);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049AA4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049B9C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000388C4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049CB0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049D58);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049E00);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049E60);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049EB8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049F68);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A074);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A27C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A2CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A36C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A228);

Class_00171640::~Class_00171640() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A454);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A5D4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016FD60);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A6FC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A874);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AA00);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AB90);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004ACE0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AEDC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B018);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AED4);

Class_00171684::~Class_00171684() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B100);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B090);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B204);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016FDA4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B2D8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B41C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B5B4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B6C4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00042D20);

Class_001717B4_3::~Class_001717B4_3() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B7AC);
#endif

#if FW_VERSION == 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B864);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B9D8);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016FDE0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BC5C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BE10);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BFCC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C194);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C328);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C56C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C6F0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000483F0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048438);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00048598);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000486F8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000487D0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000488A8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000488E0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B638);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171684);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B864);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BAE8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BC9C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BE58);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C020);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C1B4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C3F8);

void func_0004C57C(struct Unk_func_0004C57C_0 *arg0, s32 arg1) {
    struct Unk_func_0004C57C_temp_v1 *temp_v1;

    arg0->unk0 = 1;
    temp_v1 = (Unk_func_0004C57C_temp_v1*) &arg0->unk4;
    arg0->unk4 = &D_001ABCF0;
    temp_v1->unk4 = 0;
    func_00002AE4((s32) temp_v1, arg1);
    arg0->unk10 = 0;
}

void func_0004C5C4(struct Unk_func_0004C5C4_0 *arg0, s32 arg1) {
    struct Unk_func_0004C5C4_temp_v1 *temp_v1;

    arg0->unk0 = 1;
    temp_v1 = (Unk_func_0004C5C4_temp_v1*) &arg0->unk4;
    arg0->unk4 = &D_001ABCF0;
    temp_v1->unk4 = 0;
    func_00002AE4((s32) temp_v1, arg1);
    arg0->unk10 = 0;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C60C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C76C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C8CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C9A4);

void func_0004CA7C(struct Unk_func_0004CA7C_0 *arg0) {
    if (arg0->unk0 != 0) {
        sce_paf_private_fopen(arg0->unk4);
    } else {
        func_0014E6A0(arg0->unk10);
    }
}

INCLUDE_RODATA("nonmatchings/paf_04A258", D_001716C0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CAB4);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00066EC8(void *, s32, void *, s32, s32 *);
extern "C" void func_00037D88(s32);
struct Decoder_4CCB0 {
    virtual s32 Open(s32, s32, s32, s32, s32, s32);
    virtual s32 Setup(s32, s32, s32, s32, s32);
    virtual void unk2();
    virtual void Destroy();
};
extern "C" Decoder_4CCB0 *func_0003DDD0(s32, s32, s32);

extern "C" s32 func_0004CB9C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    u8 hdr[0x10];
    s32 dummy;
    void *p = *(void **)a0;
    if (func_00066EC8(p, a1, hdr, 0x10, &dummy)) {
        Decoder_4CCB0 *d = func_0003DDD0((s32)hdr, 0x10, a3);
        if (d != 0) {
            if (!d->Open(a0, a1, a2, a4, a5, a6)) {
                d->Destroy();
                d = 0;
            }
        }
        return (s32)d;
    }
    func_00037D88(5);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CB9C);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0004CCB0(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    Decoder_4CCB0 *dec = func_0003DDD0(a, b, c);
    if (dec != 0 && dec->Setup(a, b, d, e, f) == 0) {
        dec->Destroy();
        dec = 0;
    }
    return (s32) dec;
}
#else
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CCB0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00048BA8);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171704);
#endif

#if FW_VERSION < 200
extern "C" {
void func_00037D88(s32);
extern u8 D_0012713C[];
}

struct BmpDec_3DDD0 {
    void *vt;
    BmpDec_3DDD0() : vt(D_0012713C) {}
};
struct TgaDec_3DDD0 {
    u8 pad[4];
    TgaDec_3DDD0() { func_00053690((s32 **)this); }
};
struct PngDec_3DDD0 {
    u8 pad[0xC];
    PngDec_3DDD0() { ::new (this) Class_001718F0(); }
};
struct JpgDec_3DDD0 {
    u8 pad[0x658];
    JpgDec_3DDD0() { ::new (this) Class_00171880(); }
};
#endif

#if FW_VERSION < 200
extern "C" Decoder_4CCB0 *func_0003DDD0(s32 stream, s32 size, s32 fmt) {
    Decoder_4CCB0 *ret = NULL;
    s32 err = 0;
    if (fmt == 0) {
        if (func_0004E790((struct Unk_func_0004E790_0 *)stream, (u32)size)) {
            ret = (Decoder_4CCB0 *)new BmpDec_3DDD0();
        } else if (func_00055D34((void *)stream, (u32)size)) {
            ret = (Decoder_4CCB0 *)new TgaDec_3DDD0();
        } else if (func_0004EE30((void *)stream, (u32)size)) {
            ret = (Decoder_4CCB0 *)new JpgDec_3DDD0();
        } else if (func_00051360(stream, (u32)size)) {
            ret = (Decoder_4CCB0 *)new PngDec_3DDD0();
        } else {
            func_00037D88(2);
        }
    } else {
        switch (fmt) {
        case 1:
            if (func_00051360(stream, (u32)size)) {
                ret = (Decoder_4CCB0 *)new PngDec_3DDD0();
            }
            break;
        case 2:
            if (func_0004EE30((void *)stream, (u32)size)) {
                ret = (Decoder_4CCB0 *)new JpgDec_3DDD0();
            }
            break;
        case 3:
            if (func_00055D34((void *)stream, (u32)size)) {
                ret = (Decoder_4CCB0 *)new TgaDec_3DDD0();
            }
            break;
        case 4:
            if (func_0004E790((struct Unk_func_0004E790_0 *)stream, (u32)size)) {
                ret = (Decoder_4CCB0 *)new BmpDec_3DDD0();
            }
            break;
        default:
            func_00037D88(2);
            err = 1;
            break;
        }
        if (ret == NULL && !err) {
            func_00037D88(4);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
class Loader9 {
public:
    virtual void vslot0();
    virtual s32 vLoad(void *, u32, s32, s32, s32);
    virtual void vslot2();
    virtual void vslot3();
    virtual void vslot4();
    virtual void vslot5();
    virtual s32 vLoadEx(s32, s32, s32, void *, u32, s32, s32);
};
extern "C" void *File_AllocLoad(void *, s32, s32, u32 *, s32);
extern "C" void func_00037D88(s32);

extern "C" s32 func_0003DFDC(Loader9 *obj, void **path, s32 clamp, u32 max, s32 a, s32 b, s32 c) {
    u32 size;
    void *p = *path;
    void *buf = File_AllocLoad(p, clamp, 0, &size, 0);
    if (buf == 0) {
        func_00037D88(5);
        return 0;
    }
    if (clamp != 0) size = (max < size) ? max : size;
    s32 r = obj->vLoad(buf, size, a, b, c);
    Heap_Free(0, 0, (s32)buf);
    return r;
}

#if FW_VERSION == 150
extern "C" s32 func_0003E0CC(Loader9 *obj, s32 a1, s32 a2, s32 a3, void **path, s32 clamp, u32 max, s32 a7, s32 a8) {
#else
extern "C" s32 func_0003D38C(Loader9 *obj, s32 a1, s32 a2, s32 a3, void **path, s32 clamp, u32 max, s32 a7, s32 a8) {
#endif
    u32 size;
    void *p = *path;
    void *buf = File_AllocLoad(p, clamp, 0, &size, 0);
    if (buf == 0) {
        func_00037D88(5);
        return 0;
    }
    if (clamp != 0) size = (max < size) ? max : size;
    s32 r = obj->vLoadEx(a1, a2, a3, buf, size, a7, a8);
    Heap_Free(0, 0, (s32)buf);
    return r;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CD7C);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D040);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00048ECC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004900C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049158);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000494BC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BF20);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/paf_04A258", func_000494C4_v201);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_000494C4_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000494CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000494D4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000494DC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BF40);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/paf_04A258", func_000494E4_v201);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_000494E4_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000494EC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000494F4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D0A0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D1FC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D368);

s32 func_0004D6CC(void) {
    return 0;
}

s32 func_0004D6D4(void) {
    return 0;
}

s32 func_0004D6DC(void) {
    return 0;
}

s32 func_0004D6E4(void) {
    return 0;
}

s32 func_0004D6EC(void) {
    return 0;
}

s32 func_0004D6F4(void) {
    return 0;
}

s32 func_0004D6FC(void) {
    return 0;
}

s32 func_0004D704(void) {
    return 0;
}
#endif

#if FW_VERSION >= 200
Class_00171704_6::~Class_00171704_6() {
}

s32 func_0004D744(void) {
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004BF98);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004953C_v201);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004953C_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00049554);

Class_00171704::~Class_00171704() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_000495B4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166BD4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004962C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004965C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049680);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000497AC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000498E0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049A30);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049C20);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049E3C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00049FCC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A0C4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A3BC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A468);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A4B4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166C34);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A540);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004A560);
#endif

#if FW_VERSION == 282
void func_0004D74C(struct Unk_func_0004D74C_0 *arg0) {
    arg0->unk4 = 3;
    arg0->unk0 = &D_001717B4;
}

void func_0004D764(struct Unk_func_0004D764_0 *arg0) {
    arg0->unk4 = 3;
    arg0->unk0 = &D_001717B4;
}

Class_00171704::~Class_00171704() {
}

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171704);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D7C4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D83C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D86C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D890);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D9BC);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171754);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DAF0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DC40);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DE30);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E04C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E1DC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E2D4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E5CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E678);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E6C4);

void func_0004E750(void) {
    func_0004E6C4(1, 0xFFFF);
}

void func_0004E770(void) {
    func_0004E6C4(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 200
s32 func_0004E790(struct Unk_func_0004E790_0 *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if ((arg1 >= 0x10U) && (arg0->unk0 == 0x2E47494D)) {
        if (arg0->unk4 == 0x312E3030) {
            var_a2 = arg0->unk8 == 0x505350;
        }
    }
    return var_a2;
}

s32 func_0004E7DC(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E7E4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E920);

s32 func_0004E948(s32 arg0) {
    return (arg0 & 0xFFFF) == 3;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E958);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E97C);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0017155C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001706BC);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016FF3C);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016C73C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_04A258", D_0016AC3C);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166BDC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001717B4);
#endif

#if FW_VERSION == 200 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E97C);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166C9C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166CDC);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00114AAC);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E9EC);

s32 func_0004EB38(void) {
    return 0;
}

s32 func_0004EB40(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004EB48);

Class_00171704_7::~Class_00171704_7() {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AB1C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004AB68);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004ED2C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004ED78);
#endif

#if FW_VERSION >= 200
Class_00171704_2::~Class_00171704_2() {
}

void func_0004EE0C(void **arg0) {
    struct Unk_func_0004EE0C_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    sce_paf_private_longjmp((u8 *)temp_a0 + 0x84, temp_a0->unk14);
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004EE30);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004EE70);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004EFA0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0003EB5C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F0F0);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F234);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F270);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F4A0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004B4F8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003F4E4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00040B28);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0003FD54);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C4DC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F708);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_0017181C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_0017185C);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171860);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004FA94);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050264);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000503EC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000506EC);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0005073C);

void func_000507E8(struct Unk_func_000507E8_0 *arg0) {
    arg0->unk18->unk24 = 1;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_000507F8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050898);

void func_0005091C(void) {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050924);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C7E4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004C920);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CA28);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CA30);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F620);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CBC4_v201);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CBC4_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CC00);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CCE8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CDC0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CEF8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CF50);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004CFA0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000509F4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050B30);

s32 func_00050C38(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050C40);

void func_00050DD4(struct Unk_func_00050DD4_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk67C(arg1, arg2, (u8 *)arg0 + 8, (u8 *)arg0 + 0x1D4, arg0->unk66C, arg0->unk674, arg0->unk678);
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050E10);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050EF8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050FD0);

s32 func_00051108(struct Unk_func_00051108_0 *arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sce_paf_private_setjmp((u8 *)arg0 + 0x258);
    if (temp_v0 != 0) {
        func_000506EC(temp_v0);
        var_v0 = 0;
    } else {
        func_0008A928((u8 *)arg0 + 8, arg0->unk66C, 1);
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_00051160(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = sce_paf_private_setjmp(arg0 + 0x258);
    if (temp_v0 != 0) {
        func_000506EC(temp_v0);
        var_v0 = 0;
    } else {
        jpeg_abort(arg0 + 8);
        var_v0 = 1;
    }
    return var_v0;
}

s32 func_000511B0(struct Unk_func_000511B0_0 *arg0) {
    s32 temp_v0;

    jpeg_destroy_decompress((u8 *)arg0 + 8);
    temp_v0 = arg0->unk65C;
    if (temp_v0 != 0) {
        sce_paf_private_fclose(temp_v0);
        arg0->unk65C = 0;
    }
    if (arg0->unk66C != 0) {
        arg0->unk66C = 0;
    }
    return 1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_00051204);

void func_00051290(void) {
    func_00051204(1, 0xFFFF);
}

void func_000512B0(void) {
    func_00051204(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_000512D0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000512F4);

Class_00171704_3::~Class_00171704_3() {
}

s32 func_00051360(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 >= 8U) {
        var_v1 = func_0009CE3C(arg0, 0, (s32) arg1) == 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D190);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D2B0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000513A0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000514C0);
#endif

#if FW_VERSION >= 200
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171880);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D3C0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000515D0);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_000518A0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D79C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004D998);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000519AC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051BA8);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_00051D84);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DD30);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DE04);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DED8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004DEE0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E020);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E03C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E058);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E074);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E0C4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E150);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004E170);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00051F40);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052014);

s32 func_000520E8(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_000520F0);

void func_00052230(struct Unk_func_00052230_0 *arg0) {
    func_000533A8(arg0->unk10);
}

void func_0005224C(struct Unk_func_0005224C_0 *arg0) {
    func_000534B4(arg0->unk10);
}

void func_00052268(struct Unk_func_00052268_0 *arg0) {
    func_00053500(arg0->unk10);
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052284);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000522D4);

void func_00052360(void) {
    func_000522D4(1, 0xFFFF);
}

void func_00052380(void) {
    func_000522D4(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 200
INCLUDE_RODATA("nonmatchings/paf_04A258", D_001718F0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000523A0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171938);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166DC4);
#endif

#if FW_VERSION >= 200
void func_000524AC(struct Unk_func_000524AC_0 *arg0) {
    struct Unk_func_000524AC_temp_v1 *temp_v1;

    temp_v1 = (Unk_func_000524AC_temp_v1*) &arg0->unk14;
    arg0->unk14 = 0;
    temp_v1->unk4 = 0;
    temp_v1->unk8 = 0;
    func_000523A0((s32) arg0);
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_000524D8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052548);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00040E20);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052628);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000527D4);
#endif

#if FW_VERSION == 282
void func_000527D4(struct Unk_func_000527D4_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk0 == 0) {
        temp_v0 = arg0->unk20;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_fclose(temp_v0);
        }
        if (arg0->unk40 != 0) {
            sce_paf_private_free(arg0->unk40);
            arg0->unk40 = 0;
        }
        arg0->unk44 = 0;
        arg0->unk48 = 0;
        arg0->unk4C = 0;
        png_destroy_read_struct((u8 *)arg0 + 4, (u8 *)arg0 + 8, (u8 *)arg0 + 0xC);
    }
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_00052850);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000528DC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052930);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052978);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052A6C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052AF0);

void func_00052B98(struct PafPngCtxBase *arg0) {
    func_000A0B78((struct PafPngStruct *)arg0->png);
}

void func_00052BB4(struct PafPngCtxBase *arg0) {
    png_set_packing(arg0->png);
}

void func_00052BD0(struct Unk_func_00052BD0_0 *arg0) {
    func_000AC6C0(arg0->unk4);
}

void func_00052BEC(struct PafPngCtxBase *arg0) {
    func_000A0B68((struct PafPngStruct *)arg0->png);
}

void func_00052C08(struct PafPngCtxBase *arg0) {
    func_000A15F8((struct PafPngStruct *)arg0->png);
}

void func_00052C24(struct PafPngCtxBase *arg0) {
    func_000A15C8((struct PafPngStruct *)arg0->png);
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052C40);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052CB4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052DB4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00052ED8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000530E4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F130);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F258);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F358);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F3A4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F464);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F4CC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00053280);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000533A8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000534B4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053500);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000535C0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053628);
#endif

#if FW_VERSION >= 200
Class_00171704_4::~Class_00171704_4() {
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F57C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F610);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166DD4);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166DD8);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166DE4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F688);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F700);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F824);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004F9B4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004FC58);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0004FE54);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000500B8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050260);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000502BC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000503F0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000504CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00050B2C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051004);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051028);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051094);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005109C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000510F4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051110);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051118);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051134);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005113C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051144);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005114C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051154);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051200);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000512CC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051430);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051524);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005152C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000516DC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051820);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000518E8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000518F0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051954);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166E04);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000519E0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051A00);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051A20);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051A6C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_000536D8);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171938);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171944);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005376C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000537E4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005385C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000539B8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053B7C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053E40);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00054084);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005431C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000544C4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00054520);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00054654);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00054730);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00054D78);

void func_00055250(s32 *arg0, s32 arg1, s32 arg2) {
    sce_paf_private_fread(arg1, 1, arg2, *arg0);
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055274);

s32 func_000552E0(void) {
    return 0;
}

s32 func_000552E8(s32 *arg0) {
    s32 temp_s1;

    sce_paf_private_fseek(*arg0, 0, 2);
    temp_s1 = sce_paf_private_ftell(*arg0);
    sce_paf_private_fseek(*arg0, 0, 0);
    return temp_s1;
}

void func_00055340(void) {
    func_000553A0();
}

s32 func_0005535C(void) {
    return 0;
}

void func_00055364(void) {
    func_0005544C();
}

s32 func_00055380(void) {
    return 0;
}

s32 func_00055388(struct Unk_func_00055388_0 *arg0) {
    return arg0->unk4;
}

s32 func_00055390(void) {
    return 0;
}

void func_00055398(void) {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_000553A0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005544C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055518);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171954);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171958);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171964);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005567C);

s32 func_00055770(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055778);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055928);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055A60);

s32 func_00055B1C(void) {
    return 1;
}

s32 func_00055B24(struct Unk_func_00055B24_0 *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = arg0->unk10;
    if (temp_v0 != 0) {
        sce_paf_private_fclose(temp_v0);
        arg0->unk10 = 0;
    }
    temp_v0_2 = arg0->unk44;
    if (temp_v0_2 != 0) {
        func_0006A618(temp_v0_2);
        arg0->unk44 = 0;
    }
    func_00058D4C(arg0->unk14);
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055B88);

void func_00055C14(void) {
    func_00055B88(1, 0xFFFF);
}

void func_00055C34(void) {
    func_00055B88(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055C54);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055CA0);
#endif

#if FW_VERSION >= 200
Class_00171704_5::~Class_00171704_5() {
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055D34);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00051B40);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051C78);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051D98);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00051FB4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000521C8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00055D74);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055EAC);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00171984);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00055FCC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000561E8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000563FC);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_04A258", func_000565E8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00056708);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000567D4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00056908);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00056B7C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00056D04);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00056E58);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057000);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057358);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000575B0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005765C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_0005353C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005362C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_0005371C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053724);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053924);

INCLUDE_ASM("nonmatchings/paf_04A258", func_000539E4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053B64);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053CC0);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053CEC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053CF4);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053D60);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166EDC);

INCLUDE_RODATA("nonmatchings/paf_04A258", D_00166F1C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053DEC);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053E0C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053E2C);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00053E6C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_04A258", func_00057728);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057818);

s32 func_00057908(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057910);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057B08);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057BC8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057D38);

s32 func_00057E84(struct Unk_func_00057E84_0 *arg0) {
    return func_00058A64(arg0->unkC, arg0->unk20, arg0->unk1C) != 0;
}

s32 func_00057EB0(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057EB8);

INCLUDE_ASM("nonmatchings/paf_04A258", func_00057F24);

void func_00057FB0(void) {
    func_00057F24(1, 0xFFFF);
}

void func_00057FD0(void) {
    func_00057F24(0, 0xFFFF);
}

s32 func_00057FF0(s32 arg0, u32 arg1, s32 arg2, u32 arg3) {
    s32 var_a2;
    u32 temp_a0;
    u32 var_a3;

    var_a3 = arg3;
    temp_a0 = arg0 & arg2;
    var_a2 = 0;
    if (arg1 < var_a3) {
        do {
            var_a3 -= arg1;
            var_a2 |= temp_a0 << var_a3;
        } while (arg1 < var_a3);
    }
    if (var_a3 != 0) {
        var_a2 |= temp_a0 >> (arg1 - var_a3);
    }
    return var_a2;
}

void func_00058030(struct Unk_func_00058030_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk2C(arg1, arg2, arg0->unkC, arg0->unk20, arg0->unk1C, arg0->unk24, arg0->unk28, arg0->unk30);
}
#endif
