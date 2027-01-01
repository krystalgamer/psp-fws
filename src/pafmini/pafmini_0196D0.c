/* compiler[100]: 1.5.1 */
/* lang: c++ */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 282
Class_000D1E30::~Class_000D1E30() {
}
#else
Class_000FF78C_2::~Class_000FF78C_2() {
}
#endif

#if FW_VERSION < 201
struct Vec2_19758 {
    s32 x, y;
};
struct Rect_19758 {
    Vec2_19758 pos;
    Vec2_19758 size;
};
struct Obj19758 {
    Vec2_19758 f00;
    s32 pad08[2];
    Rect_19758 f10;
    s32 pad20[5];
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 pad40[3];
    s32 f4C;
    s32 f50;
};
struct Img_13C80;
struct Rect_13C80;
extern "C" s32 func_00013C80(void *, const Img_13C80 *, const Rect_13C80 *, const Rect_13C80 *, Img_13C80 *);
extern "C" s32 func_00018B5C(void *, s32, s32);

extern "C" s32 func_00019758(void *a0, Obj19758 *a1, Rect_19758 *a2, const Rect_13C80 *a3, Obj19758 *a4, void *a5) {
    if (func_00013C80(a0, (const Img_13C80 *)a1, (const Rect_13C80 *)a2, a3, (Img_13C80 *)a4) == 0) {
        return 0;
    }
    Vec2_19758 v0;
    v0.x = a2->size.x;
    v0.y = a2->size.y;
    Vec2_19758 v1;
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
        Vec2_19758 sz = a1->f00;
        Rect_19758 rc = a1->f10;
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
    func_00018B5C(a5, v1.x, v1.y);
    return 1;
ret0:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019758);
#endif

#if FW_VERSION < 201
extern "C" void func_00019A00(int, int, int, int, u8 *, int);
extern "C" void func_00019B78(int, int, int, int, int, int);
extern "C" void func_00019D04(int, int, int, int, u8 *, int);
extern "C" void func_00019FE4(int, int, int, int, u32 *, u32 *);
extern "C" void func_0001A1E0(int, int, int, int, u32 *, u32 *);
#endif

#if FW_VERSION < 200
extern "C" int func_000198D8(int a0, int *a1, u8 *obj, int *a3, int *t0, int t1, int *t2) {
    int x = t0 ? *t0 : 0;
    switch (*(u32 *) (obj + 0x38)) {
    case 0:
        func_00019A00((int) obj, t1, *a1, *a3, (u8 *)(*t2), 0);
        return 1;
    case 1:
        func_00019B78((int) obj, t1, *a1, *a3, *t2, 0);
        return 1;
    case 2:
        func_00019D04((int) obj, t1, *a1, *a3, (u8 *)(*t2), 0);
        return 1;
    case 3:
    default:
        return 0;
    case 4:
        func_00019FE4((int) obj, t1, *a1, *a3, (u32 *)(*t2), (u32 *)(x));
        return 1;
    case 5:
        func_0001A1E0((int) obj, t1, *a1, *a3, (u32 *)(*t2), (u32 *)(x));
        return 1;
    }
}
#if FW_VERSION >= 150
/* 2-word vtable header (offset_to_top, typeinfo) preceding D_000D1E30 */
extern const u32 vtable_hdr_0D1E30[2] = {0, 0};
#endif
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000198D8);
#endif

#if FW_VERSION < 201
struct Rect_19A00 { s32 x, y, w, h; };
struct Size_19A00 { s32 w, h; };
extern "C" void func_000193E0(Rect_19A00 *, int);
extern "C" Size_19A00 func_00019330(int, int);
extern "C" s32 func_000194EC(int, int);

extern "C" void func_00019A00(int a0, int a1, int a2, int a3, u8 *t0, int t1) {
    Rect_19A00 r;
    func_000193E0(&r, a0);
    Size_19A00 sz = func_00019330(a1, a2);
    u8 *dst = t0;
    u8 *dstEnd = dst + sz.w * 4;
    u16 *src = (u16 *)a3 + r.y * (func_000194EC(a0, a2) / 2) + r.x;
    s32 dstPitch = func_000194EC(a1, a2);
    s32 dstStep = dstPitch - sz.w * 4;
    s32 srcStep = func_000194EC(a0, a2) / 2 - sz.w;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019A00);
#endif

#if FW_VERSION < 201
extern "C" void func_00019B78(int a0, int a1, int a2, int a3, int t0, int t1) {
    Rect_19A00 r;
    func_000193E0(&r, a0);
    Size_19A00 sz = func_00019330(a1, a2);
    u32 dst = (u32)t0;
    u32 dstEnd = dst + sz.w * 4;
    u16 *src = (u16 *)a3 + r.y * (func_000194EC(a0, a2) / 2) + r.x;
    s32 dstPitch = func_000194EC(a1, a2);
    s32 dstStep = dstPitch - sz.w * 4;
    s32 srcStep = func_000194EC(a0, a2) / 2 - sz.w;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019B78);
#endif

#if FW_VERSION < 201
extern "C" void func_00019D04(int a0, int a1, int a2, int a3, u8 *t0, int t1) {
    Rect_19A00 r;
    func_000193E0(&r, a0);
    Size_19A00 sz = func_00019330(a1, a2);
    u8 *dst = t0;
    u8 *dstEnd = dst + sz.w * 4;
    u16 *src = (u16 *)a3 + r.y * (func_000194EC(a0, a2) / 2) + r.x;
    s32 dstPitch = func_000194EC(a1, a2);
    s32 dstStep = dstPitch - sz.w * 4;
    s32 srcStep = func_000194EC(a0, a2) / 2 - sz.w;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019D04);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00013FA4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019E94);
#endif

#if FW_VERSION < 201
extern "C" void func_00019FE4(int a0, int a1, int a2, int a3, u32 *t0, u32 *t1) {
    Rect_19A00 r;
    func_000193E0(&r, a0);
    Size_19A00 sz = func_00019330(a1, a2);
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
    srcStep = func_000194EC(a0, a2) - srcStep / 2;
    u8 *src = (u8 *)a3 + r.y * func_000194EC(a0, a2) + r.x / 2;
    s32 dstPitch = func_000194EC(a1, a2) / 4;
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

extern "C" void func_0001A1E0(int a0, int a1, int a2, int a3, u32 *t0, u32 *t1) {
    Rect_19A00 r;
    func_000193E0(&r, a0);
    Size_19A00 sz = func_00019330(a1, a2);
    u32 *dst = t0;
    u32 *dstEnd = dst + sz.w;
    u32 *clut = t1;
    u8 *src = (u8 *)a3 + r.y * func_000194EC(a0, a2) + r.x;
    s32 dstPitch = func_000194EC(a1, a2) / 4;
    s32 dstStep = dstPitch - sz.w;
    s32 srcStep = func_000194EC(a0, a2) - sz.w;
    for (s32 y = 0; y < sz.h; y++) {
        while (dst < dstEnd) {
            *dst++ = clut[*src++];
        }
        dst += dstStep;
        dstEnd += dstPitch;
        src += srcStep;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019FE4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A1E0);
#endif

#if FW_VERSION < 282
s32 func_00013B60(void) {
    return 0;
}

Class_000D1E74::Class_000D1E74() {
}
#else
void func_0001A31C(M2C_UNK **arg0) {
    func_00013B68((Unk_func_00013B68_0*) arg0);
    *arg0 = &D_000D1E74;
}

void func_0001A34C(M2C_UNK **arg0) {
    func_00013B68((Unk_func_00013B68_0*) arg0);
    *arg0 = &D_000D1E74;
}
#endif

#if FW_VERSION < 282
Class_000D1E74::~Class_000D1E74() {
}
#else
Class_000FF78C_3::~Class_000FF78C_3() {
}
#endif

#if FW_VERSION < 201
struct Dim_1A404 {
    s32 w, h;
    Dim_1A404() {}
    Dim_1A404(s32 a, s32 b) : w(a), h(b) {}
    bool operator==(const Dim_1A404 &o) const {
        if (w != o.w) return false;
        if (h != o.h) return false;
        return true;
    }
};
struct Rect_1A404 {
    Dim_1A404 pos;
    Dim_1A404 size;
    Dim_1A404 GetSize() const { return size; }
};
struct Img_1A404 {
    Dim_1A404 ext;
    Dim_1A404 origExt;
    Rect_1A404 rect;
    Rect_1A404 subRect;
    u32 f30;
    void *f34;
    s32 fmt;
    s32 f3C;
    Dim_1A404 GetExt() const { return ext; }
    Rect_1A404 GetRect() const { return rect; }
};
struct Img_13C80;
struct Rect_13C80;
extern "C" s32 func_00013C80(void *, const Img_13C80 *, const Rect_13C80 *, const Rect_13C80 *, Img_13C80 *);
extern "C" s32 func_00018B5C(void *, s32, s32);

static inline void SetExt_1A404(void *p, Dim_1A404 d) {
    func_00018B5C(p, d.w, d.h);
}

struct Dec_1A404 { int Method(Img_1A404 *a1, Rect_1A404 *a2, Rect_1A404 *a3, Img_1A404 *t0, void *t1, void *t2); };

int Dec_1A404::Method(Img_1A404 *a1, Rect_1A404 *a2, Rect_1A404 *a3, Img_1A404 *t0, void *t1, void *t2) {
    if (!func_00013C80(this, (const Img_13C80 *)a1, (const Rect_13C80 *)a2, (const Rect_13C80 *)a3, (Img_13C80 *)t0)) {
        return 0;
    }
    if (a1->f3C != 2 || a1->GetExt() == a1->GetRect().size) {
        t0->f34 = 0;
        SetExt_1A404(t1, a2->GetSize());
        SetExt_1A404(t2, a3->GetSize());
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A404);
#endif

#if FW_VERSION == 100
/* vtable header (offset, typeinfo) of D_000D1E30 */
extern const u32 D_000D1E30_hdr[2] = {0, 0};
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1E30);

#if FW_VERSION < 201
struct Dec_1A508 { s32 Method(s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c); };

s32 Dec_1A508::Method(s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c) {
    s32 r = 0;
    switch (obj[14]) {
    case 0:
    case 1:
    case 2:
    case 6:
        func_0001A5DC(obj, x, *a, *b, (u16 *)(*c), 0);
        r = 1;
        break;
    case 3:
    case 7:
        func_00039788(obj, x, *a, *b, (u32 *)(*c), 0);
        r = 1;
        break;
    case 4:
        func_000398D8(obj, x, *a, *b, (u8 *)(*c), 0);
        r = 1;
        break;
    case 5:
        func_0001A8B8(obj, x, *a, *b, (u8 *)(*c), 0);
        r = 1;
        break;
    }
    return r;
}

__asm__(".pushsection .rodata\n.word 0, 0\n.popsection");
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A508);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1E74);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF5B4);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF5D8);

extern "C" void func_0001A5DC(void *a0_p, s32 a1, s32 a2, s32 a3, u16 *t0, s32 t1) {
    int a0 = (int)a0_p;
    Rect_19A00 r;
    func_000193E0(&r, a0);
    Size_19A00 sz = func_00019330(a1, a2);
    u16 *dst = t0;
    u16 *dstEnd = dst + sz.w;
    u16 *src = (u16 *)a3 + r.y * (func_000194EC(a0, a2) / 2) + r.x;
    s32 dstPitch = func_000194EC(a1, a2) / 2;
    s32 dstStep = dstPitch - sz.w;
    s32 srcStep = func_000194EC(a0, a2) / 2 - sz.w;
    for (s32 y = 0; y < sz.h; y++) {
        while (dst < dstEnd) {
            *dst++ = *src++;
        }
        dst += dstStep;
        dstEnd += dstPitch;
        src += srcStep;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A5DC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00014838);
#endif

#if FW_VERSION < 201
extern "C" void func_00039788(void *a0_p, s32 a1, s32 a2, s32 a3, u32 *t0, s32 t1) {
    int a0 = (int)a0_p;
    Rect_19A00 r;
    func_000193E0(&r, a0);
    Size_19A00 sz = func_00019330(a1, a2);
    u32 *dst = t0;
    u32 *dstEnd = dst + sz.w;
    u32 *src = (u32 *)a3 + (r.y * func_000194EC(a0, a2)) / 4 + r.x;
    s32 dstPitch = func_000194EC(a1, a2) / 4;
    s32 dstStep = dstPitch - sz.w;
    s32 srcStep = func_000194EC(a0, a2) / 4 - sz.w;
    for (s32 y = 0; y < sz.h; y++) {
        while (dst < dstEnd) {
            *dst++ = *src++;
        }
        dst += dstStep;
        dstEnd += dstPitch;
        src += srcStep;
    }
}

extern "C" void func_000398D8(void *a0_p, s32 a1, s32 a2, s32 a3, u8 *t0, s32 t1) {
    int a0 = (int)a0_p;
    Rect_19A00 r;
    func_000193E0(&r, a0);
    u8 *dst = t0;
    Size_19A00 sz = func_00019330(a1, a2);
    s32 copyBytes;
    if (r.x & 1) {
        copyBytes = ((sz.w & 1) ? (sz.w + 1) : (sz.w + 2)) / 2;
    } else {
        copyBytes = (sz.w + 1) / 2;
    }
    u8 *src = (u8 *)a3 + r.y * func_000194EC(a0, a2) + r.x / 2;
    s32 dstPitch = func_000194EC(a1, a2);
    s32 srcPitch = func_000194EC(a0, a2);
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
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A720);
#endif

#if FW_VERSION < 201
extern "C" void func_0001A8B8(void *a0_p, s32 a1, s32 a2, s32 a3, u8 *t0, s32 t1) {
    int a0 = (int)a0_p;
    Rect_19A00 r;
    func_000193E0(&r, a0);
    Size_19A00 sz = func_00019330(a1, a2);
    u8 *dst = t0;
    u8 *dstEnd = dst + sz.w;
    u8 *src = (u8 *)a3 + r.y * func_000194EC(a0, a2) + r.x;
    s32 dstPitch = func_000194EC(a1, a2);
    s32 dstStep = dstPitch - sz.w;
    s32 srcStep = func_000194EC(a0, a2) - sz.w;
    for (s32 y = 0; y < sz.h; y++) {
        while (dst < dstEnd) {
            *dst++ = *src++;
        }
        dst += dstStep;
        dstEnd += dstPitch;
        src += srcStep;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A8B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00014AE0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00014B10);

Class_000D1EB0::~Class_000D1EB0() {
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00014BC8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00014D00);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00014DF4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000CE964);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF5B4);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF5D8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015090);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015258);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015428);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015600);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015794);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000159D8);
#endif

#if FW_VERSION < 201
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

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", scePaf_891B7F7F);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015BC0);

Class_000FF78C::~Class_000FF78C() {
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015C78);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015DF4);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D04F0);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF5B4);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF5D8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00015E98);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001601C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000161A0);
#endif

#if FW_VERSION < 201
extern "C" void func_00013B68(struct Unk_func_00013B68_0 *p_) { void **p = (void **) p_; p[0] = &D_000FF5B4; p[1] = 0; }
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00013B68);
#endif

#if FW_VERSION < 282
void func_00039CE4(struct PafStreamObj *arg0) {
    arg0->vtable = &D_000FF5B4;
    arg0->unk4 = 0;
}

Class_000FF5D8::~Class_000FF5D8() {
    this->unk4 = 0;
}
#endif

#if FW_VERSION < 201
s32 func_00013BE4(struct Unk_func_00013BE4_0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1 = 0;
    if (*(s32 *) arg1 != 0) {
        arg0->unk4 = arg1;
        var_v1 = arg0->unk0->unk18(arg0, (u8 *) arg1 + 0x2C, (u8 *) arg1 + 4, (u8 *) arg1 + 0x18, arg4, arg2, arg3);
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00013BE4(struct Unk_func_00013BE4_0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00012654(arg1) != 0) {
        arg0->unk4 = arg1;
        var_v1 = arg0->unk0->unk18(arg0, arg1 + 0x2C, arg1 + 4, arg1 + 0x18, arg4, arg2, arg3);
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
struct Dim_13C80 {
    s32 w, h;
    Dim_13C80() {}
    Dim_13C80(s32 w_, s32 h_) : w(w_), h(h_) {}
    bool operator!=(const Dim_13C80 &o) const {
        if (w != o.w) return true;
        if (h != o.h) return true;
        return false;
    }
};
struct Rect_13C80 {
    Dim_13C80 pos;
    Dim_13C80 size;
    Rect_13C80() {}
    Rect_13C80(const Dim_13C80 &p, const Dim_13C80 &s) : pos(p), size(s) {}
    Dim_13C80 GetSize() const { return size; }
};
struct Img_13C80 {
    Dim_13C80 ext;
    Dim_13C80 origExt;
    Rect_13C80 rect;
    Rect_13C80 subRect;
    s32 unk30;
    u32 unk34;
    s32 fmt;
    u32 pad3C[6];
    Img_13C80();
    Rect_13C80 GetRect() const { return rect; }
};

extern "C" s32 func_00013C80(void *, const Img_13C80 *src, const Rect_13C80 *r1, const Rect_13C80 *r2, Img_13C80 *dst) {
    if (src->fmt >= 4) {
        if (r2->GetSize() != r1->GetSize() && r2->GetSize() != Dim_13C80(1, 1)) {
            return 0;
        }
    }
    *dst = *src;
    Rect_13C80 zr(Dim_13C80(0, 0), src->GetRect().size);
    dst->origExt = zr.size;
    dst->ext = zr.size;
    dst->subRect = zr;
    dst->rect = zr;
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00013C80);
#endif

#if FW_VERSION == 100
void func_00013DA8(Class_000D0798 *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk4;
    if (temp_v0 == 0) {

    } else {
        func_0001285C((void *)temp_v0, arg1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00013DA8(Class_000D0798 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk4;
    if (temp_v0 == 0) {

    } else {
        func_0001285C(temp_v0);
    }
}
#endif

#if FW_VERSION < 201
struct ImageDecoder_13DD8 {
    s32 unk0;
    paf::Image *img;
    s32 Decode(s32 a, s32 b, s32 c, bool unload);
};
struct Grid_39FAC;
extern "C" s32 func_00039FAC(ImageDecoder_13DD8 *, void *, Grid_39FAC *, void *, s32, s32, s32);

s32 ImageDecoder_13DD8::Decode(s32 a, s32 b, s32 c, bool unload) {
    s32 r = 0;
    if (this->img->Load(unload) != 0) {
        u8 *img = (u8 *) this->img;
        s32 ret = func_00039FAC(this, img + 0x2C, (Grid_39FAC *)(img + 4), img + 0x18, c, a, b);
        if (unload) {
            this->img->UnLoad();
        }
        r = ret;
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00013DD8);
#endif

#if FW_VERSION < 201
struct Pt_39FAC {
    s32 x;
    s32 y;
};

struct Ext_39FAC {
    s32 w;
    s32 h;
    inline bool operator==(const Ext_39FAC &o) const { return w == o.w && h == o.h; }
};

struct Grid_39FAC {
    u8 pad0[8];
    Ext_39FAC ext;
    inline Ext_39FAC GetExt() const { return ext; }
};

struct Dec_39FAC {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual s32 v14(Pt_39FAC *, void *, s32, s32, s32, s32, s32);

    s32 Fn_00039FAC(void *a1, Grid_39FAC *g2, Grid_39FAC *g3, s32 a4, s32 a5, Grid_39FAC *g6);
};

extern "C" {
void func_000381E0(s32, s32);
s32 func_00018DF0(s32);
void func_00018F1C(s32);
s32 func_00018D84(void *, Pt_39FAC *);
void func_000189B4(s32, void *);
}

s32 Dec_39FAC::Fn_00039FAC(void *a1, Grid_39FAC *g2, Grid_39FAC *g3, s32 a4, s32 a5, Grid_39FAC *g6) {
    func_000381E0(a5, a4);
    if (func_00018DF0(a5) == 0) {
        return 0;
    }
    if (g6->ext.w * g6->ext.h != 0) {
        func_000189B4((s32)g6, g3);
    }
    s32 ok = 1;
    Pt_39FAC pt;
    Pt_39FAC zeroPt;
    zeroPt.x = 0;
    zeroPt.y = 0;
    Pt_39FAC *pPt;
    {
        Ext_39FAC e3 = g3->GetExt();
        Ext_39FAC one;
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
            s32 p0 = func_00018D84(g2, &pt);
            s32 p1 = func_00018D84(g3, pPt);
            s32 p2 = func_00018D84((void *)a5, &pt);
            if (this->v14(&pt, a1, p0, p1, a4, p2, (s32)g6) == 0) {
                ok = 0;
                break;
            }
        }
    }
    if (ok == 0) {
        func_00018F1C(a5);
        func_00018F1C((s32)g6);
    }
    return ok;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00039FAC);
#endif

#if FW_VERSION < 282
void func_0003A1B4(void) {

}

Class_000FF5D8_2::~Class_000FF5D8_2() {
}
#endif

#if FW_VERSION < 201
struct S1A9C8 { int a; int b; };
struct C1A9C8 { const void *vt; int pad; S1A9C8 s; long n; };

void func_0001A9C8(C1A9C8 *t, const S1A9C8 *s, long arg2) {
    func_00013B68((Unk_func_00013B68_0 *) t);
    t->vt = &D_000D1EB0;
    t->s = *s;
    t->n = arg2;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A9C8);
#endif

#if FW_VERSION == 282
void func_0001A9C8(M2C_UNK **arg0) {
    func_00013B68((Unk_func_00013B68_0*) arg0);
    *arg0 = &D_000D1EB0;
}
#endif

#if FW_VERSION < 201
void func_0001A9F8(C1A9C8 *t, const S1A9C8 *s, long arg2) {
    func_00013B68((Unk_func_00013B68_0 *) t);
    t->vt = &D_000D1EB0;
    t->s = *s;
    t->n = arg2;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A9F8);
#endif

#if FW_VERSION == 282
void func_0001A9F8(M2C_UNK **arg0) {
    func_00013B68((Unk_func_00013B68_0*) arg0);
    *arg0 = &D_000D1EB0;
}
#endif

#if FW_VERSION < 201
Class_000D1EB0::~Class_000D1EB0() {
}
#endif

#if FW_VERSION == 201
Class_000FF78C::~Class_000FF78C() {
}
#endif

#if FW_VERSION == 250
Class_000FF78C_2::~Class_000FF78C_2() {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00016328);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000164A4);
#endif

#if FW_VERSION < 201
struct Op3A334 {
    s32 pad00[2];
    Vec2_19758 f08;
    s32 f10;
};

struct Out3A334 {
    Vec2_19758 f00;
    Vec2_19758 f08;
    Rect_19758 f10;
    Rect_19758 f20;
};

extern "C" s32 func_0003A334(Op3A334 *a0, Obj19758 *a1, Rect_19758 *a2, Rect_19758 *a3, Out3A334 *a4, void *a5, void *a6) {
    if (func_00013C80(a0, (const Img_13C80 *)a1, (const Rect_13C80 *)a2, (const Rect_13C80 *)a3, (Img_13C80 *)a4) == 0) {
        return 0;
    }
    Vec2_19758 v0;
    v0.x = a2->size.x;
    v0.y = a2->size.y;
    Vec2_19758 v1;
    v1.x = 0;
    v1.y = 0;
    if (v0.x == 0 && v0.y == 0) {
        return 0;
    }
    if (a1->f38 == 4) {
        return 0;
    }
    if (a1->f3C == 2) {
        Vec2_19758 sz = a1->f00;
        Rect_19758 rc = a1->f10;
        if (sz.x != rc.size.x || sz.y != rc.size.y) {
            return 0;
        }
    }
    if (a0->f10 == 1 && a1->f38 != 3) {
        return 0;
    }
    a4->f00 = a4->f08 = a0->f08;
    Rect_19758 rc2;
    rc2.pos.x = 0;
    rc2.pos.y = 0;
    rc2.size = a0->f08;
    a4->f20 = rc2;
    a4->f10 = rc2;
    v1 = a2->size;
    func_00018B5C(a5, v1.x, v1.y);
    v1 = a3->size;
    func_00018B5C(a6, v1.x, v1.y);
    return 1;
}
#endif

#if FW_VERSION == 100
extern const u32 D_000FF5EC[1] = {0x3F800000};
extern const u32 D_000FF5F0[1] = {0x40400000};

extern "C" float func_0003A4EC(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < (*(const float*)D_000FF5EC)) r = (x + x - (*(const float*)D_000FF5F0)) * x * x + (*(const float*)D_000FF5EC);
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_0003A4EC(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < 1.0f) r = (x + x - 3.0f) * x * x + 1.0f;
    return r;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A4EC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00016734);
#endif

#if FW_VERSION == 100
extern const u32 D_000FF5F4[1] = {0x3F800000};

extern "C" float func_0003A538(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < (*(const float*)D_000FF5F4)) r = (*(const float*)D_000FF5F4) - x;
    return r;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_0003A538(float x) {
    float r = 0.0f;
    if (x < 0.0f) x = -x;
    if (x < 1.0f) r = 1.0f - x;
    return r;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A538);
#endif

#if FW_VERSION == 100
struct Kf { float v; };
extern "C" const Kf D_000FF5F8 = {0.5f};
extern "C" const Kf D_000FF5FC = {0.75f};
extern "C" const Kf D_000FF600 = {1.5f};

extern "C" float func_0003A56C(float x) {
    if (x < 0.0f) x = -x;
    if (x < D_000FF5F8.v) return D_000FF5FC.v - x * x;
    if (x < D_000FF600.v) {
        x -= D_000FF600.v;
        return x * x * D_000FF5F8.v;
    }
    return 0.0f;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_0003A56C(float x) {
    if (x < 0.0f) x = -x;
    if (x < 0.5f) return 0.75f - x * x;
    if (x < 1.5f) {
        x -= 1.5f;
        return x * x * 0.5f;
    }
    return 0.0f;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A56C);
#endif

#if FW_VERSION == 100
extern "C" const Kf D_000FF604 = {1.0f};
extern const u32 D_000FF608[1] = {0x3F000000};
extern "C" const Kf D_000FF60C = {0.6666667f};
extern const u32 D_000FF610[1] = {0x40000000};
extern const u32 D_000FF614[1] = {0x3E2AAAAB};

extern "C" float func_0003A5D4(float x) {
    float z = 0.0f;
    if (x < z) x = -x;
    if (x < D_000FF604.v) {
        float s = x * x;
        return s * (*(const float*)D_000FF608) * x - s + D_000FF60C.v;
    }
    if (x < (*(const float*)D_000FF610)) {
        x = (*(const float*)D_000FF610) - x;
        return x * x * x * (*(const float*)D_000FF614);
    }
    return z;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_0003A5D4(float x) {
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
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A5D4);
#endif

#if FW_VERSION == 100
extern const u32 D_000FF618[1] = {0x40490FDB};
extern const u32 D_000FF61C[1] = {0x3F800000};

extern "C" float func_0003A65C(float x) {
    register float p __asm__("$f0") = (*(const float*)D_000FF618); /* stand-in */
    float y = x * p;
    register float z __asm__("$f0") = 0.0f; /* stand-in */
    if (__builtin_expect(y == z, 0)) return (*(const float*)D_000FF61C);
    return sce_paf_private_sinf(y) / y;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" float func_0003A65C(float x) {
    float y = x * 3.141592741f;
    if (y != 0.0f) {
        return sce_paf_private_sinf(y) / y;
    }
    return 1.0f;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A65C);
#endif

#if FW_VERSION == 100
extern "C" const Kf D_000FF620 = {3.0f};

extern "C" float func_0003A6B0(float x) {
    if (x < 0.0f) x = -x;
    if (x < D_000FF620.v) {
        float a = func_0003A65C(x);
        return a * func_0003A65C(x / D_000FF620.v);
    }
    return 0.0f;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" float func_0003A65C(float);
extern "C" float func_0003A6B0(float x) {
    if (x < 0.0f) x = -x;
    if (x < 3.0f) {
        float a = func_0003A65C(x);
        return a * func_0003A65C(x / 3.0f);
    }
    return 0.0f;
}
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A6B0);
#endif

#if FW_VERSION == 100
extern "C" const Kf D_000FF624 = {1.0f};
extern "C" const Kf D_000FF628 = {7.0f};
extern "C" const Kf D_000FF62C = {-12.0f};
extern "C" const Kf D_000FF630 = {5.333333492f};
extern "C" const Kf D_000FF634 = {6.0f};
extern "C" const Kf D_000FF638 = {2.0f};
extern "C" const Kf D_000FF63C = {-2.333333254f};
extern "C" const Kf D_000FF640 = {12.0f};
extern "C" const Kf D_000FF644 = {-20.0f};
extern "C" const Kf D_000FF648 = {10.66666698f};

extern "C" float func_0003A720(float x) {
    float x2 = x * x;
    if (x < 0.0f) x = -x;
    if (x < D_000FF624.v) {
        x = (x * x2) * D_000FF628.v + x2 * D_000FF62C.v + D_000FF630.v;
        return x / D_000FF634.v;
    }
    if (x < D_000FF638.v) {
        x = (x * x2) * D_000FF63C.v + x2 * D_000FF640.v + x * D_000FF644.v + D_000FF648.v;
        return x / D_000FF634.v;
    }
    return 0.0f;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Filter_3A720 {
    static float Eval(float x);
};

float Filter_3A720::Eval(float x) {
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
#elif FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003A720);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00016A20);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00016D64);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00016FB0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00017028);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000171DC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00017820);
#endif

#if FW_VERSION < 201
struct Contrib_3A7E0 {
    s32 pixel;
    float weight;
};
struct CList_3A7E0 {
    s32 n;
    Contrib_3A7E0 *p;
};
struct RGB_3A7E0 {
    float c[3];
    inline void Clear() { c[2] = 0.0f; c[1] = 0.0f; c[0] = 0.0f; }
};

extern "C" {
float func_000EFB84(float);
float sce_paf_private_floorf(float);
}

struct Dec_3A7E0 { s32 Method(s32 srcSurf, s32 dstSurf, s32 mipLevel, u8 *srcBuf, u8 *dstBuf, float (*filter)(float), float fwidth); };
#endif

#if FW_VERSION == 100
s32 Dec_3A7E0::Method(s32 srcSurf, s32 dstSurf, s32 mipLevel, u8 *srcBuf, u8 *dstBuf, float (*filter)(float), float fwidth) {
    s32 i, j, k;
    Rect_19A00 srcRect;
    ((void(*)(Rect_19A00 *, s32, s32))func_000193E0)(&srcRect, srcSurf, mipLevel);
    Size_19A00 dstExt = func_00019330(dstSurf, mipLevel);

    float xscale = (float)dstExt.w / (float)srcRect.w;
    float yscale = (float)dstExt.h / (float)srcRect.h;

    CList_3A7E0 *contrib = new CList_3A7E0[dstExt.w];

    if (xscale < 1.0f) {
        float width = fwidth / xscale;
        float fscale = 1.0f / xscale;
        for (i = 0; i < dstExt.w; i++) {
            contrib[i].n = 0;
            contrib[i].p = new Contrib_3A7E0[(s32)(width * 2.0f + 1.0f)];
            float center = (float)i / xscale;
            j = (s32)func_000EFB84(center - width);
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
            contrib[i].p = new Contrib_3A7E0[(s32)(fwidth * 2.0f + 1.0f)];
            float center = (float)i / xscale;
            j = (s32)func_000EFB84(center - fwidth);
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
        Contrib_3A7E0 *p = contrib[i].p;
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
    s32 srcPitch = func_000194EC(srcSurf, mipLevel);
    u32 srcRow = (u32)srcBuf + srcRect.y * srcPitch + srcRect.x * 4;

    for (k = 0; k < srcRect.h; k++) {
        u8 *dstPix = tmp + (srcRect.h * (dstExt.w - 1) + k) * 4;
        for (i = 0; i < dstExt.w; i++) {
            RGB_3A7E0 rgb;
            rgb.Clear();
            Contrib_3A7E0 *cp = contrib[i].p;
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

    contrib = new CList_3A7E0[dstExt.h];

    if (yscale < 1.0f) {
        float width = fwidth / yscale;
        float fscale = 1.0f / yscale;
        for (i = 0; i < dstExt.h; i++) {
            contrib[i].n = 0;
            contrib[i].p = new Contrib_3A7E0[(s32)(width * 2.0f + 1.0f)];
            float center = (float)i / yscale;
            j = (s32)func_000EFB84(center - width);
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
            contrib[i].p = new Contrib_3A7E0[(s32)(fwidth * 2.0f + 1.0f)];
            float center = (float)i / yscale;
            j = (s32)func_000EFB84(center - fwidth);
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
        Contrib_3A7E0 *p = contrib[i].p;
        for (j = 0; j < contrib[i].n; j++, p++) {
            sum += p->weight;
        }
        p = contrib[i].p;
        for (j = 0; j < contrib[i].n; j++) {
            p[j].weight /= sum;
        }
    }

    s32 dstPitch = func_000194EC(dstSurf, mipLevel);
    srcRow = (u32)tmp;
    for (k = 0; k < dstExt.w; k++) {
        u8 *dstPix = dstBuf + dstPitch - (k + 1) * 4;
        for (i = 0; i < dstExt.h; i++) {
            RGB_3A7E0 rgb;
            rgb.Clear();
            Contrib_3A7E0 *cp = contrib[i].p;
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

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 Dec_3A7E0::Method(s32 srcSurf, s32 dstSurf, s32 mipLevel, u8 *srcBuf, u8 *dstBuf, float (*filter)(float), float fwidth) {
    s32 i, j, k;
    float width, fscale;
    float center;
    float right;
    Rect_19A00 srcRect;
    ((void(*)(Rect_19A00 *, s32, s32))func_000193E0)(&srcRect, srcSurf, mipLevel);
    Size_19A00 dstExt = func_00019330(dstSurf, mipLevel);

    float xscale = (float)dstExt.w / (float)srcRect.w;
    float yscale = (float)dstExt.h / (float)srcRect.h;

    CList_3A7E0 *contrib = new CList_3A7E0[dstExt.w];

    if (xscale < 1.0f) {
        width = fwidth / xscale;
        fscale = 1.0f / xscale;
        for (i = 0; i < dstExt.w; i++) {
            contrib[i].n = 0;
            float sum = 0.0f;
            contrib[i].p = new Contrib_3A7E0[(s32)(width * 2.0f + 2.0f)];
            center = (float)i / xscale;
            j = (s32)func_000EFB84(center - width);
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
            Contrib_3A7E0 *p = contrib[i].p;
            for (j = 0; j < contrib[i].n; j++) {
                p[j].weight /= sum;
            }
        }
    } else {
        for (i = 0; i < dstExt.w; i++) {
            contrib[i].n = 0;
            float sum = 0.0f;
            contrib[i].p = new Contrib_3A7E0[(s32)(fwidth * 2.0f + 2.0f)];
            center = (float)i / xscale;
            j = (s32)func_000EFB84(center - fwidth);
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
            Contrib_3A7E0 *p = contrib[i].p;
            for (j = 0; j < contrib[i].n; j++) {
                p[j].weight /= sum;
            }
        }
    }

    u8 *tmp = new u8[dstExt.w * srcRect.h * 4];
    s32 srcPitch = func_000194EC(srcSurf, mipLevel);
    u32 srcRow = (u32)srcBuf + srcRect.y * srcPitch + srcRect.x * 4;

    for (k = 0; k < srcRect.h; k++) {
        u8 *dstPix = tmp + (srcRect.h * (dstExt.w - 1) + k) * 4;
        for (i = 0; i < dstExt.w; i++) {
            RGB_3A7E0 rgb;
            rgb.Clear();
            Contrib_3A7E0 *cp = contrib[i].p;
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

    contrib = new CList_3A7E0[dstExt.h];

    if (yscale < 1.0f) {
        width = fwidth / yscale;
        fscale = 1.0f / yscale;
        for (i = 0; i < dstExt.h; i++) {
            contrib[i].n = 0;
            float sum = 0.0f;
            contrib[i].p = new Contrib_3A7E0[(s32)(width * 2.0f + 2.0f)];
            center = (float)i / yscale;
            j = (s32)func_000EFB84(center - width);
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
            Contrib_3A7E0 *p = contrib[i].p;
            for (j = 0; j < contrib[i].n; j++) {
                p[j].weight /= sum;
            }
        }
    } else {
        for (i = 0; i < dstExt.h; i++) {
            contrib[i].n = 0;
            float sum = 0.0f;
            contrib[i].p = new Contrib_3A7E0[(s32)(fwidth * 2.0f + 2.0f)];
            center = (float)i / yscale;
            j = (s32)func_000EFB84(center - fwidth);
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
            Contrib_3A7E0 *p = contrib[i].p;
            for (j = 0; j < contrib[i].n; j++) {
                p[j].weight /= sum;
            }
        }
    }

    s32 dstPitch = func_000194EC(dstSurf, mipLevel);
    srcRow = (u32)tmp;
    for (k = 0; k < dstExt.w; k++) {
        u8 *dstPix = dstBuf + dstPitch - (k + 1) * 4;
        for (i = 0; i < dstExt.h; i++) {
            RGB_3A7E0 rgb;
            rgb.Clear();
            Contrib_3A7E0 *cp = contrib[i].p;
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

struct Kf_3B378 { float v; };
extern const Kf_3B378 k_3B378_10 = { 1.0f };
extern const Kf_3B378 k_3B378_15 = { 1.5f };
extern const Kf_3B378 k_3B378_20 = { 2.0f };
extern const Kf_3B378 k_3B378_30 = { 3.0f };
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF658);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF65C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF660);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF664);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF668);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF66C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF670);
#endif

#if FW_VERSION == 100
extern "C" int func_0003B378(char *a0) {
    register char *self __asm__("$11") = a0; /* stand-in */
    void (*p)(void);
    float f;
    switch (*(u32 *) (self + 0x10)) {
    case 1: f = D_000FF658; p = func_0003A538; break;
    case 2: f = D_000FF65C; p = ((void(*)(void))func_0003A56C); break;
    case 3: f = D_000FF660; p = func_0003A5D4; break;
    case 4: f = D_000FF658; p = func_0003A4EC; break;
    case 5: f = D_000FF664; p = (void (*)(void))func_0003A6B0; break;
    case 6: f = D_000FF660; p = ((void(*)(void))func_0003A720); break;
    default: return 0;
    }
    register void (*fn)(void) __asm__("$10") = p; /* stand-in */
    __asm__ volatile("" :: "r"(fn)); /* stand-in */
    return ((int (*)(void *, float))func_0003A7E0)(self, f);
}
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D0604);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000CEA70);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000178D8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_3B378 {
    u8 pad[0x10];
    u32 f10;
    s32 ScaleFilter(s32 a1, s32 a2, s32 a3, s32 t0, s32 t1);
};
s32 Obj_3B378::ScaleFilter(s32 a1, s32 a2, s32 a3, s32 t0, s32 t1) {
    void (*fn)(void);
    float f;
    switch (this->f10) {
    case 1: f = k_3B378_10.v; fn = (void (*)(void))func_0003A538; break;
    case 2: f = k_3B378_15.v; fn = (void (*)(void))func_0003A56C; break;
    case 3: f = k_3B378_20.v; fn = (void (*)(void))func_0003A5D4; break;
    case 4: f = k_3B378_10.v; fn = (void (*)(void))func_0003A4EC; break;
    case 5: f = k_3B378_30.v; fn = (void (*)(void))func_0003A6B0; break;
    case 6: f = k_3B378_20.v; fn = (void (*)(void))func_0003A720; break;
    default: return 0;
    }
    return ((s32 (*)(Obj_3B378 *, s32, s32, s32, s32, s32, void (*)(void), float))func_0003A7E0)(this, a1, a2, a3, t0, t1, fn, f);
}
extern "C" s32 func_0003B378(char *, s32, s32, s32, s32, s32);
#endif

#if FW_VERSION < 201
struct Img_3B43C;
struct Obj_3B43C {
    u8 pad[0x10];
    s32 f10;
    s32 Scale(s32 *p1, Img_3B43C *img, s32 *p3, s32 unused, s32 a4, s32 *p5);
};
struct Img_3B43C {
    u8 pad[0x38];
    u32 fmt;
};
struct Info_3B548;
extern "C" void func_0003B548(Info_3B548 *, Info_3B548 *, s32, u16 *, u16 *);
extern "C" void func_0003B808(Info_3B548 *, Info_3B548 *, s32, u32 *, u32 *);
extern "C" void func_0003BAC8(Info_3B548 *, Info_3B548 *, s32, u8 *, u8 *);
#endif

#if FW_VERSION < 200
s32 Obj_3B43C::Scale(s32 *p1, Img_3B43C *img, s32 *p3, s32 unused, s32 a4, s32 *p5) {
    if (this->f10 == 0) {
        switch (img->fmt) {
        case 0:
        case 1:
        case 2:
        case 6:
            func_0003B548((Info_3B548 *)img, (Info_3B548 *)a4, *p1, (u16 *)*p3, (u16 *)*p5);
            return 1;
        case 3:
        case 7:
            func_0003B808((Info_3B548 *)img, (Info_3B548 *)a4, *p1, (u32 *)*p3, (u32 *)*p5);
            return 1;
        case 5:
            func_0003BAC8((Info_3B548 *)img, (Info_3B548 *)a4, *p1, (u8 *)*p3, (u8 *)*p5);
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
            return ((s32 (*)(Obj_3B43C *, Img_3B43C *, s32, s32, s32, s32))func_0003B378)(this, img, a4, *p1, *p3, *p5);
        default:
            break;
        }
    }
    return 0;
}
#if FW_VERSION >= 150
/* 2-word vtable header (offset_to_top, typeinfo) preceding D_000D1EB0 */
extern const u32 vtable_hdr_0D1EB0[2] = {0, 0};
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1EB0);
#endif

#if FW_VERSION < 201
extern "C" {
extern const float D_000FF668;
extern const float D_000FF66C;
extern const float D_000FF670;
s32 func_000192D8(s32);
}

struct Info_3B548 {
    s32 w;
    u8 pad4[0x38 - 4];
    s32 mode;
};

extern "C" void func_0003B548(Info_3B548 *srcInfo, Info_3B548 *dstInfo, s32 a2, u16 *srcBuf, u16 *dstBuf) {
    s32 arg2 = a2;
    s32 *xMap = new s32[dstInfo->w];
    Rect_19A00 srcRect;
    ((void (*)(Rect_19A00 *, Info_3B548 *, s32))func_000193E0)(&srcRect, srcInfo, arg2);
    Size_19A00 dstExt = func_00019330((s32)dstInfo, arg2);
    float sx = (float)(srcRect.w - 1) / (float)(dstExt.w - 1);
    float sy = (float)(srcRect.h - 1) / (float)(dstExt.h - 1);
    u16 *dstEnd = dstBuf + dstExt.w;
    s32 dstStride = func_000194EC((s32)dstInfo, arg2) / (func_000192D8(dstInfo->mode) / 8);
    s32 srcStride = func_000194EC((s32)srcInfo, arg2) / (func_000192D8(srcInfo->mode) / 8);
    s32 dstGap = dstStride - dstExt.w;
    u16 *srcBase = (u16 *)(((srcRect.y * srcStride + srcRect.x) * 2) + (u32)srcBuf);
    s32 rowBytes = dstExt.w * (func_000192D8(dstInfo->mode) / 8);
    for (s32 x = 0; x < dstExt.w; x++) {
        xMap[x] = (s32)((float)x * sx + D_000FF668);
    }
    s32 prevY = -1;
    for (s32 y = 0; y < dstExt.h; y++) {
        s32 syIdx = (s32)((float)y * sy + D_000FF668);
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

extern "C" void func_0003B808(Info_3B548 *srcInfo, Info_3B548 *dstInfo, s32 a2, u32 *srcBuf, u32 *dstBuf) {
    s32 arg2 = a2;
    s32 *xMap = new s32[dstInfo->w];
    Rect_19A00 srcRect;
    ((void (*)(Rect_19A00 *, Info_3B548 *, s32))func_000193E0)(&srcRect, srcInfo, arg2);
    Size_19A00 dstExt = func_00019330((s32)dstInfo, arg2);
    float sx = (float)(srcRect.w - 1) / (float)(dstExt.w - 1);
    float sy = (float)(srcRect.h - 1) / (float)(dstExt.h - 1);
    u32 *dstEnd = dstBuf + dstExt.w;
    s32 dstStride = func_000194EC((s32)dstInfo, arg2) / (func_000192D8(dstInfo->mode) / 8);
    s32 srcStride = func_000194EC((s32)srcInfo, arg2) / (func_000192D8(srcInfo->mode) / 8);
    s32 dstGap = dstStride - dstExt.w;
    u32 *srcBase = (u32 *)(((srcRect.y * srcStride + srcRect.x) * 4) + (u32)srcBuf);
    s32 rowBytes = dstExt.w * (func_000192D8(dstInfo->mode) / 8);
    for (s32 x = 0; x < dstExt.w; x++) {
        xMap[x] = (s32)((float)x * sx + D_000FF66C);
    }
    s32 prevY = -1;
    for (s32 y = 0; y < dstExt.h; y++) {
        s32 syIdx = (s32)((float)y * sy + D_000FF66C);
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

extern "C" void func_0003BAC8(Info_3B548 *srcInfo, Info_3B548 *dstInfo, s32 a2, u8 *srcBuf, u8 *dstBuf) {
    s32 arg2 = a2;
    s32 *xMap = new s32[dstInfo->w];
    Rect_19A00 srcRect;
    ((void (*)(Rect_19A00 *, Info_3B548 *, s32))func_000193E0)(&srcRect, srcInfo, arg2);
    Size_19A00 dstExt = func_00019330((s32)dstInfo, arg2);
    float sx = (float)(srcRect.w - 1) / (float)(dstExt.w - 1);
    float sy = (float)(srcRect.h - 1) / (float)(dstExt.h - 1);
    u8 *dstEnd = dstBuf + dstExt.w;
    s32 dstStride = func_000194EC((s32)dstInfo, arg2) / (func_000192D8(dstInfo->mode) / 8);
    s32 srcStride = func_000194EC((s32)srcInfo, arg2) / (func_000192D8(srcInfo->mode) / 8);
    s32 dstGap = dstStride - dstExt.w;
    u8 *srcBase = srcBuf + srcRect.y * srcStride + srcRect.x;
    s32 rowBytes = dstExt.w * (func_000192D8(dstInfo->mode) / 8);
    for (s32 x = 0; x < dstExt.w; x++) {
        xMap[x] = (s32)((float)x * sx + D_000FF670);
    }
    s32 prevY = -1;
    for (s32 y = 0; y < dstExt.h; y++) {
        s32 syIdx = (s32)((float)y * sy + D_000FF670);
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

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003B548);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003B808);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003BAC8);
#endif

#if FW_VERSION == 100
extern const u32 k_vthdr_3B43C[2] = { 0, 0 };

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1EB0);
#endif

#if FW_VERSION < 201
Class_000FF78C::Class_000FF78C(int a) : rot(a % 4) {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003BDC8);
#endif

#if FW_VERSION < 201
Class_000FF78C::~Class_000FF78C() {
}
#endif

#if FW_VERSION == 201
Class_000FF78C_2::~Class_000FF78C_2() {
}
#endif

#if FW_VERSION == 250
Class_000FF78C_3::~Class_000FF78C_3() {
}
#endif

#if FW_VERSION < 201
struct DimL_3BEA8 {
    long w, h;
    DimL_3BEA8(long a, long b) : w(a), h(b) {}
};
struct Self_3BEA8 {
    u32 pad0[2];
    s32 rot;
    s32 Blit(const Img_13C80 *src, const Rect_13C80 *r1, const Rect_13C80 *r2, Img_13C80 *dst, void *t1, void *t2);
};

s32 Self_3BEA8::Blit(const Img_13C80 *src, const Rect_13C80 *r1, const Rect_13C80 *r2, Img_13C80 *dst, void *t1, void *t2) {
    if (!func_00013C80(this, src, r1, r2, dst)) {
        return 0;
    }
    Dim_13C80 s0;
    s0.w = r1->size.w;
    s0.h = r1->size.h;
    DimL_3BEA8 d(0, 0);
    if (s0.w == 0 && s0.h == 0) {
        return 0;
    }
    if (src->fmt == 4) {
        return 0;
    }
    if (((const Img_1A404 *)src)->f3C == 2) {
        Dim_13C80 ext = src->ext;
        Rect_13C80 rc = src->rect;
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
    Dim_13C80 ex = dst->ext;
    Rect_13C80 zr;
    zr.pos.w = 0; zr.pos.h = 0;
    zr.size = ex;
    dst->rect.size = ex;
    dst->subRect = zr;
    dst->rect.pos = zr.pos;
    d.w = r1->size.w;
    d.h = r1->size.h;
    dst->origExt = ex;
    func_00018B5C(t1, d.w, d.h);
    d.w = r2->size.w;
    d.h = r2->size.h;
    func_00018B5C(t2, d.w, d.h);
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003BEA8);
#endif

#if FW_VERSION < 201
struct Dec_3C078 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 Method(s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c);
};
#endif

#if FW_VERSION == 100
s32 Dec_3C078::Method(s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c) {
    switch (obj[14]) {
    case 0:
    case 1:
    case 2:
    case 6:
        func_0003C130((u8 *)obj, (u8 *)x, *a, (u16 *)*b, (u16 *)*c, this->unk8);
        return 1;
    case 3:
    case 7:
        func_0003C400((u8 *)obj, (u8 *)x, *a, (u32 *)*b, (u32 *)*c, this->unk8);
        return 1;
    case 5:
        func_0003C6D0((u8 *)obj, (u8 *)x, *a, (u8 *)*b, (u8 *)*c, this->unk8);
        return 1;
    default:
        return 0;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0003C130(u8 *, u8 *, s32, u16 *, u16 *, s32);
extern "C" void func_0003C400(u8 *, u8 *, s32, u32 *, u32 *, s32);
extern "C" void func_0003C6D0(u8 *, u8 *, s32, u8 *, u8 *, s32);
s32 Dec_3C078::Method(s32 *a, s32 *obj, s32 *b, s32 u, s32 x, s32 *c) {
    switch (obj[14]) {
    case 0:
    case 1:
    case 2:
    case 6:
        func_0003C130((u8 *)obj, (u8 *)x, *a, (u16 *)*b, (u16 *)*c, this->unk8);
        return 1;
    case 3:
    case 7:
        func_0003C400((u8 *)obj, (u8 *)x, *a, (u32 *)*b, (u32 *)*c, this->unk8);
        return 1;
    case 5:
        func_0003C6D0((u8 *)obj, (u8 *)x, *a, (u8 *)*b, (u8 *)*c, this->unk8);
        return 1;
    default:
        return 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003C078);
#endif
#endif

#if FW_VERSION < 201
extern "C" s32 func_000192D8(s32);

extern "C" void func_0003C130(u8 *srcImg, u8 *dstImg, s32 page, u16 *srcBuf, u16 *dstBuf, s32 rot) {
    Size_19A00 sz = func_00019330((s32) dstImg, page);
    Rect_19A00 r;
    ((void (*)(Rect_19A00 *, void *, s32)) func_000193E0)(&r, srcImg, page);
    u16 *dstEnd = dstBuf + sz.w;
    s32 srcPitch = func_000194EC((s32) srcImg, page) / (func_000192D8(*(s32 *) (srcImg + 0x38)) / 8);
    s32 dstPitch = func_000194EC((s32) dstImg, page) / (func_000192D8(*(s32 *) (dstImg + 0x38)) / 8);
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
extern "C" void func_0003C400(u8 *srcImg, u8 *dstImg, s32 page, u32 *srcBuf, u32 *dstBuf, s32 rot) {
    Size_19A00 sz = func_00019330((s32) dstImg, page);
    Rect_19A00 r;
    ((void (*)(Rect_19A00 *, void *, s32)) func_000193E0)(&r, srcImg, page);
    u32 *dstEnd = dstBuf + sz.w;
    s32 srcPitch = func_000194EC((s32) srcImg, page) / (func_000192D8(*(s32 *) (srcImg + 0x38)) / 8);
    s32 dstPitch = func_000194EC((s32) dstImg, page) / (func_000192D8(*(s32 *) (dstImg + 0x38)) / 8);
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

#if FW_VERSION < 201
/* vtable header (offset, typeinfo) of following vtable */
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003C130);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_00019A00(int, int, int, int, u8 *, int);
extern "C" void func_00019B78(int, int, int, int, int, int);
extern "C" void func_00019D04(int, int, int, int, u8 *, int);
extern "C" void func_00019FE4(int, int, int, int, u32 *, u32 *);
extern "C" void func_0001A1E0(int, int, int, int, u32 *, u32 *);

extern "C" s32 func_000192D8(s32);

/* vtable header (offset, typeinfo) of following vtable */

extern "C" void func_0003CA34(char *t);

extern "C" void func_0003CA98(char *t);

extern "C" void func_0003CAFC(char *t);

extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7CC;

extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7CC;

extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7CC;

extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7B0;

extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7B0;

extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7B0;

extern "C" void func_0003C400(u8 *srcImg, u8 *dstImg, s32 page, u32 *srcBuf, u32 *dstBuf, s32 rot) {
    Size_19A00 sz = func_00019330((s32) dstImg, page);
    Rect_19A00 r;
    ((void (*)(Rect_19A00 *, void *, s32)) func_000193E0)(&r, srcImg, page);
    u32 *dstEnd = dstBuf + sz.w;
    s32 srcPitch = func_000194EC((s32) srcImg, page) / (func_000192D8(*(s32 *) (srcImg + 0x38)) / 8);
    s32 dstPitch = func_000194EC((s32) dstImg, page) / (func_000192D8(*(s32 *) (dstImg + 0x38)) / 8);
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

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003C400);
#endif

#if FW_VERSION < 200
extern "C" void func_0003C6D0(u8 *srcImg, u8 *dstImg, s32 page, u8 *srcBuf, u8 *dstBuf, s32 rot) {
    Size_19A00 sz = func_00019330((s32) dstImg, page);
    Rect_19A00 r;
    ((void (*)(Rect_19A00 *, void *, s32)) func_000193E0)(&r, srcImg, page);
    u8 *dstEnd = dstBuf + sz.w;
    s32 srcPitch = func_000194EC((s32) srcImg, page) / (func_000192D8(*(s32 *) (srcImg + 0x38)) / 8);
    s32 dstPitch = func_000194EC((s32) dstImg, page) / (func_000192D8(*(s32 *) (dstImg + 0x38)) / 8);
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
/* 2-word vtable header (offset_to_top, typeinfo) */
extern const u32 k_vthdr_0D1FA0[2] = { 0, 0 };
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003C6D0);
#endif

#if FW_VERSION < 201
void func_0003C95C(struct PafFileStream *fs, s32 arg1, s32 arg2, s32 arg3) {
    struct PafStreamObj *temp_v1;

    fs->vtable = &D_000FF7E8;
    temp_v1 = (struct PafStreamObj *) ((u8 *) fs + 4);
    fs->strBuf = &D_000E6030;
    temp_v1->unk4 = 0;
    func_00002F1C((s32) temp_v1, arg1);
    fs->unk10 = arg2;
    fs->unk14 = arg3;
    fs->unk18 = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00018E18);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00018E70);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00018EC8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00018F20);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00018F84);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00018FE8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019054);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000190A8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000191E0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001969C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019A0C);

void func_00017A78(struct Unk_func_00017A78_0 *arg0, s32 arg1, s32 arg2) {
    arg0->unk0 = &D_000FF7CC;
    arg0->unk4 = arg1;
    arg0->unk8 = arg2;
    arg0->unkC = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019BBC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D130);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D18C);

s32 func_0003D1F0(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0001C128(arg0->unk4, arg0->unk8, arg1, arg2, arg3, arg4);
    arg0->unkC = temp_v0;
    return temp_v0 != 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D244);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019F40);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00019F5C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D360);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D3BC);

s32 func_0003D420(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0001C128(arg0->unk4, arg0->unk8, arg1, arg2, arg3, arg4);
    arg0->unkC = temp_v0;
    return temp_v0 != 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D474);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A878);
#endif

#if FW_VERSION >= 250
Class_000D0798::~Class_000D0798() {
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A950);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001AA8C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B108);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A1E0_v201);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A228);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A388);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A4E8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A5C0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A698);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF78C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000CEBA4);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF7B0);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF7CC);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000FF7E8);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D0798);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001A6D0);
#endif

#if FW_VERSION < 201
void func_0003C9C8(struct PafFileStream *fs, s32 arg1, s32 arg2, s32 arg3) {
    struct PafStreamObj *temp_v1;

    fs->vtable = &D_000FF7E8;
    temp_v1 = (struct PafStreamObj *) ((u8 *) fs + 4);
    fs->strBuf = &D_000E6030;
    temp_v1->unk4 = 0;
    func_00002F1C((s32) temp_v1, arg1);
    fs->unk10 = arg2;
    fs->unk14 = arg3;
    fs->unk18 = 0;
}

extern "C" void func_0003CA34(char *t);

extern "C" void func_0003CA34(char *t) {
    *(void **)t = &D_000FF7E8;
    s32 ***o = *(s32 ****)(t + 0x18);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[3])(o);
    ((void(*)(void *))func_000021EC)(t + 4);
    *(void **)t = &D_000FF5D8;
}

extern "C" void func_0003CA98(char *t);

extern "C" void func_0003CA98(char *t) {
    *(void **)t = &D_000FF7E8;
    s32 ***o = *(s32 ****)(t + 0x18);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[3])(o);
    ((void(*)(void *))func_000021EC)(t + 4);
    *(void **)t = &D_000FF5D8;
}

extern "C" void func_0003CAFC(char *t);

extern "C" void func_0003CAFC(char *t) {
    *(void **)t = &D_000FF7E8;
    s32 ***o = *(s32 ****)(t + 0x18);
    if (__builtin_expect(o != 0, 0)) ((void (*)(void *))(*o)[3])(o);
    ((void(*)(void *))func_000021EC)(t + 4);
    *(void **)t = &D_000FF5D8;
    ::operator delete((void *)(t));
}

s32 func_0003CB68(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0001C014((s32) &arg0->unk4, arg0->unk10, arg0->unk14, arg1, arg2, arg3, arg4);
    arg0->unk18 = temp_v0;
    return temp_v0 != 0;
}

struct ImgCodec_3CBBC {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual s32 GetDecodedSize(const Dim_13C80 &origExt, const Rect_13C80 &subRect, const Dim_13C80 &ext, Dim_13C80 *out);
    virtual s32 DecodeStream(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_13C80 *info, void *stream, s32, s32, s32, s32);
    virtual s32 DecodeMem(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_13C80 *info, void *data, s32 size, s32, s32);
};
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003CBBC(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_13C80 *info, ImgCodec_3CBBC *codec, void *stream, s32 a5, s32 a6, void *data, s32 size, s32 a9, s32 a10) {
    s32 ok;
    clut->SetCLUTSizes(info);
    Dim_13C80 decoded;
    Dim_13C80 ext = info->origExt;
    Rect_13C80 rect = info->subRect;
    Dim_13C80 full = info->ext;
    if (codec->GetDecodedSize(ext, rect, full, &decoded) == 0) {
        return 0;
    }
    full = info->ext;
    if (decoded != full) {
        /* decode at the codec's size, then convert to the wanted one */
        ext = info->ext;
        rect = info->rect;
        info->ext = decoded;
        Rect_13C80 r;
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
        Class_000D1EB0 conv(ext, info->unk30);
        r.pos.w = 0;
        r.pos.h = 0;
        r.size = decoded;
        info->rect = r;
        Img_13C80 dst;
        paf::ImgMember14 dstClut;
        image->Free();
        if (func_0003A334((Op3A334 *) &conv, (Obj19758 *) info, (Rect_19758 *) &tmp, (Rect_19758 *) clut, (Out3A334 *) &dst, image, &dstClut) == 0
            || func_00039FAC((ImageDecoder_13DD8 *) &conv, info, (Grid_39FAC *) &tmp, clut, (s32) &dst, (s32) image, (s32) &dstClut) == 0) {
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


#if FW_VERSION < 201
struct Str_3CFD4 {
    void *a; void *b; u8 pad[8];
    Str_3CFD4(const void *src) : a(&D_000E6030), b(0) { ((void (*)(void *, const void *))func_00002F1C)(this, src); }
    ~Str_3CFD4() { ((void (*)(void *))func_000021EC)(this); }
};
struct Obj_3CFD4 {
    s32 unk0;
    u8 str4[0xC];
    s32 unk10;
    s32 unk14;
    ImgCodec_3CBBC *unk18;
    s32 Proc(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_13C80 *info, s32 a4, s32 a5, s32 a6);
};
#endif

#if FW_VERSION < 201
s32 Obj_3CFD4::Proc(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_13C80 *info, s32 a4, s32 a5, s32 a6) {
    Str_3CFD4 s(this->str4);
    return func_0003CBBC(image, clut, info, this->unk18, &s, this->unk10, this->unk14, 0, 0, a5, a6);
}
#endif

#if FW_VERSION < 201
Class_000FF7CC::Class_000FF7CC(s32 arg1, s32 arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = 0;
}

extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7CC;

extern "C" void func_0003D0D4(struct PafStreamObj *arg0) {
    void **p = (void **) arg0->unkC;
    *(M2C_UNK **) arg0 = &D_000FF7CC;
    if (__builtin_expect(p != NULL, 0)) {
        void **vt = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_000FF5D8;
}

extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7CC;

extern "C" void func_0003D130(struct PafStreamObj *arg0) {
    void **p = (void **) arg0->unkC;
    *(M2C_UNK **) arg0 = &D_000FF7CC;
    if (__builtin_expect(p != NULL, 0)) {
        void **vt = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_000FF5D8;
}

extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7CC;

extern "C" void func_0003D18C(struct PafStreamObj *arg0) {
    void **p = (void **) arg0->unkC;
    *(M2C_UNK **) arg0 = &D_000FF7CC;
    if (__builtin_expect(p != NULL, 0)) {
        void **vt = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_000FF5D8;
    ::operator delete((void *)(arg0));
}

s32 func_0003D1F0(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0001C128(arg0->unk4, arg0->unk8, arg1, arg2, arg3, arg4);
    arg0->unkC = temp_v0;
    return temp_v0 != 0;
}

struct Str_3D244 {
    void *buf;
    s32 len;
    s32 pad[4];
    Str_3D244() : buf(&D_000E6030), len(0) {}
    ~Str_3D244() { ((void (*)(void *))func_000021EC)(this); }
};
struct Obj_3D244 {
    s32 unk0;
    char *unk4;
    s32 unk8;
    ImgCodec_3CBBC *unkC;
    s32 Proc(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_13C80 *info, s32 a4, s32 a5, s32 a6);
};
#endif

#if FW_VERSION < 201
s32 Obj_3D244::Proc(paf::ImgMember14 *image, paf::ImgMember14 *clut, Img_13C80 *info, s32 a4, s32 a5, s32 a6) {
    Str_3D244 tmp;
    return func_0003CBBC(image, clut, info, this->unkC, &tmp, 0, 0, this->unk4, this->unk8, a5, a6);
}
#endif

#if FW_VERSION < 201
Class_000FF7B0::Class_000FF7B0(s32 arg1, s32 arg2) {
    this->unk4 = arg1;
    this->unk8 = arg2;
    this->unkC = 0;
}

extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7B0;

extern "C" void func_0003D304(struct PafStreamObj *arg0) {
    void **p = (void **) arg0->unkC;
    *(M2C_UNK **) arg0 = &D_000FF7B0;
    if (__builtin_expect(p != NULL, 0)) {
        void **vt = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_000FF5D8;
}

extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7B0;

extern "C" void func_0003D360(struct PafStreamObj *arg0) {
    void **p = (void **) arg0->unkC;
    *(M2C_UNK **) arg0 = &D_000FF7B0;
    if (__builtin_expect(p != NULL, 0)) {
        void **vt = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_000FF5D8;
}

extern M2C_UNK D_000FF5D8;
extern M2C_UNK D_000FF7B0;

extern "C" void func_0003D3BC(struct PafStreamObj *arg0) {
    void **p = (void **) arg0->unkC;
    *(M2C_UNK **) arg0 = &D_000FF7B0;
    if (__builtin_expect(p != NULL, 0)) {
        void **vt = (void **) *p;
        ((void (*)(void *)) vt[3])(p);
    }
    *(M2C_UNK **) arg0 = &D_000FF5D8;
    ::operator delete((void *)(arg0));
}

s32 func_0003D420(struct PafStreamObj *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_v0;

    temp_v0 = func_0001C128(arg0->unk4, arg0->unk8, arg1, arg2, arg3, arg4);
    arg0->unkC = temp_v0;
    return temp_v0 != 0;
}

struct Sink_3D474 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 Process(s32, s32, s32, s32, s32, s32, s32);
};
extern "C" void func_000381E0(s32, s32);
extern "C" void func_00019128(s32, s32);
struct Dec_3D474 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Sink_3D474 *sink;
    s32 Method(s32 a, s32 b, s32 c, s32 unused, s32 d, s32 e);
};

s32 Dec_3D474::Method(s32 a, s32 b, s32 c, s32 unused, s32 d, s32 e) {
    func_000381E0(a, c);
    func_00019128(b, c);
    if (func_00019014((struct Unk_func_00019014_0 *) a) != 0 && func_00019014((struct Unk_func_00019014_0 *) b) != 0) {
        return this->sink->Process(a, b, c, this->unk4, this->unk8, d, e);
    }
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001AAB0);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1E74);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001ACDC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001AF60);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B114);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B2D0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B498);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B62C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B870);

void func_0001B9F4(struct Unk_func_0001B9F4_0 *arg0, s32 arg1) {
    struct Unk_func_0001B9F4_temp_v1 *temp_v1;

    arg0->unk0 = 1;
    temp_v1 = (Unk_func_0001B9F4_temp_v1*) &arg0->unk4;
    arg0->unk4 = &D_000E6030;
    temp_v1->unk4 = 0;
    func_00002F1C((s32) temp_v1, arg1);
    arg0->unk10 = 0;
}

void func_0001BA3C(struct Unk_func_0001BA3C_0 *arg0, s32 arg1) {
    struct Unk_func_0001BA3C_temp_v1 *temp_v1;

    arg0->unk0 = 1;
    temp_v1 = (Unk_func_0001BA3C_temp_v1*) &arg0->unk4;
    arg0->unk4 = &D_000E6030;
    temp_v1->unk4 = 0;
    func_00002F1C((s32) temp_v1, arg1);
    arg0->unk10 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BA84);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BBE4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BD44);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BE1C);

void func_0001BEF4(struct Unk_func_0001BEF4_0 *arg0) {
    if (arg0->unk0 != 0) {
        sce_paf_private_fopen(arg0->unk4);
    } else {
        func_000C001C(arg0->unk10);
    }
}

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1EB0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BF2C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00052E8C(void *, s32, void *, s32, s32 *);
extern "C" void func_000376A4(s32);
struct Decoder_1C128 {
    virtual s32 Open(s32, s32, s32, s32, s32, s32);
    virtual s32 Setup(s32, s32, s32, s32, s32);
    virtual void unk2();
    virtual void Destroy();
};
extern "C" Decoder_1C128 *func_0001C1F4(s32, s32, s32);

extern "C" s32 func_0001C014(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    u8 hdr[0x10];
    s32 dummy;
    void *p = *(void **)a0;
    if (func_00052E8C(p, a1, hdr, 0x10, &dummy)) {
        Decoder_1C128 *d = func_0001C1F4((s32)hdr, 0x10, a3);
        if (d != 0) {
            if (!d->Open(a0, a1, a2, a4, a5, a6)) {
                d->Destroy();
                d = 0;
            }
        }
        return (s32)d;
    }
    func_000376A4(5);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C014);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0001C128(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f) {
    Decoder_1C128 *dec = func_0001C1F4(a, b, c);
    if (dec != 0 && dec->Setup(a, b, d, e, f) == 0) {
        dec->Destroy();
        dec = 0;
    }
    return (s32) dec;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C128);
#endif

#if FW_VERSION < 201
extern "C" {
void func_000376A4(s32);
extern u8 D_000D1F40[];
}

struct BmpDec_1C1F4 {
    void *vt;
    BmpDec_1C1F4() : vt(D_000D1F40) {}
};
struct PngDec_1C1F4 {
    u8 pad[0xC];
    PngDec_1C1F4() { new (this) Class_000D1FB0(); }
};

extern "C" Decoder_1C128 *func_0001C1F4(s32 stream, s32 size, s32 fmt) {
    Decoder_1C128 *ret = NULL;
    s32 err = 0;
    if (fmt == 0) {
        if (func_0001CA50((struct Unk_func_0001CA50_0 *)stream, (u32)size)) {
            ret = (Decoder_1C128 *)new BmpDec_1C1F4();
        } else if (func_0001D07C(stream, (u32)size)) {
            ret = (Decoder_1C128 *)new PngDec_1C1F4();
        } else {
            func_000376A4(2);
        }
    } else {
        switch (fmt) {
        case 1:
            if (func_0001D07C(stream, (u32)size)) {
                ret = (Decoder_1C128 *)new PngDec_1C1F4();
            }
            break;
        case 4:
            if (func_0001CA50((struct Unk_func_0001CA50_0 *)stream, (u32)size)) {
                ret = (Decoder_1C128 *)new BmpDec_1C1F4();
            }
            break;
        default:
            func_000376A4(2);
            err = 1;
            break;
        }
        if (ret == NULL && !err) {
            func_000376A4(4);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C1F4);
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
extern "C" void func_000376A4(s32);

extern "C" s32 func_0003D82C(Loader9 *obj, void **path, s32 clamp, u32 max, s32 a, s32 b, s32 c) {
    u32 size;
    void *p = *path;
    void *buf = File_AllocLoad(p, clamp, 0, &size, 0);
    if (buf == 0) {
        func_000376A4(5);
        return 0;
    }
    if (clamp != 0) size = (max < size) ? max : size;
    s32 r = obj->vLoad(buf, size, a, b, c);
    Heap_Free(0, 0, (s32)buf);
    return r;
}

#if FW_VERSION == 150
extern "C" s32 func_0003D91C(Loader9 *obj, s32 a1, s32 a2, s32 a3, void **path, s32 clamp, u32 max, s32 a7, s32 a8) {
#else
extern "C" s32 func_0003CC38(Loader9 *obj, s32 a1, s32 a2, s32 a3, void **path, s32 clamp, u32 max, s32 a7, s32 a8) {
#endif
    u32 size;
    void *p = *path;
    void *buf = File_AllocLoad(p, clamp, 0, &size, 0);
    if (buf == 0) {
        func_000376A4(5);
        return 0;
    }
    if (clamp != 0) size = (max < size) ? max : size;
    s32 r = obj->vLoadEx(a1, a2, a3, buf, size, a7, a8);
    Heap_Free(0, 0, (s32)buf);
    return r;
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003D82C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003CC38);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C344);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001AB48);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001AC88);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001ADD4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B138);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B140);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B148);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B150);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B158);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B160);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B168);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B170);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C3A4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C500);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C66C);

s32 func_0001C9D0(void) {
    return 0;
}

s32 func_0001C9D8(void) {
    return 0;
}

s32 func_0001C9E0(void) {
    return 0;
}

s32 func_0001C9E8(void) {
    return 0;
}

s32 func_0001C9F0(void) {
    return 0;
}

s32 func_0001C9F8(void) {
    return 0;
}

s32 func_0001CA00(void) {
    return 0;
}

s32 func_0001CA08(void) {
    return 0;
}
#endif

#if FW_VERSION >= 201
Class_000D1ED8_2::~Class_000D1ED8_2() {
}

s32 func_0001CA48(void) {
    return 0;
}

s32 func_0001CA50(struct Unk_func_0001CA50_0 *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if ((arg1 >= 0x10U) && (arg0->unk0 == 0x2E47494D)) {
        if (arg0->unk4 == 0x312E3030) {
            var_a2 = arg0->unk8 == 0x505350;
        }
    }
    return var_a2;
}

s32 func_0001CA9C(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001CAA4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001CBE0);

s32 func_0001CC08(s32 arg0) {
    return (arg0 & 0xFFFF) == 3;
}

s32 func_0001CC18(u16 a) {
    s32 r;
    switch (a) {
    case 0: r = 1; break;
    case 1: r = 2; break;
    default: r = 0; break;
    }
    return r;
}

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1ED8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001CC3C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001CCAC);

s32 func_0001CDF8(void) {
    return 0;
}

s32 func_0001CE00(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001CE08);

Class_000D1ED8_3::~Class_000D1ED8_3() {
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001CFEC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D010);

Class_000D1ED8::~Class_000D1ED8() {
}

s32 func_0001D07C(s32 arg0, u32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 >= 8U) {
        var_v1 = png_sig_cmp(arg0, 0, (s32) arg1) == 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B824);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001B944);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D0BC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D1DC);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1F40);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BA54);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D2EC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D5BC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001BE30);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C02C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D6C8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D8C4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DAA0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C3C4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C498);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C56C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C574);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C6B4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C6D0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C6EC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C708);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C758);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C7E4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001C804);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DC5C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DD30);

s32 func_0001DE04(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DE0C);

void func_0001DF4C(struct Unk_func_0001DF4C_0 *arg0) {
    func_0001F0C4(arg0->unk10);
}

void func_0001DF68(struct Unk_func_0001DF68_0 *arg0) {
    func_0001F1D0(arg0->unk10);
}

void func_0001DF84(struct Unk_func_0001DF84_0 *arg0) {
    func_0001F21C(arg0->unk10);
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DFA0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DFF0);

void func_0001E07C(void) {
    func_0001DFF0(1, 0xFFFF);
}

void func_0001E09C(void) {
    func_0001DFF0(0, 0xFFFF);
}
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1FB0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E0BC);

void func_0001E1C8(struct Unk_func_0001E1C8_0 *arg0) {
    struct Unk_func_0001E1C8_temp_v1 *temp_v1;

    temp_v1 = (Unk_func_0001E1C8_temp_v1*) &arg0->unk14;
    arg0->unk14 = 0;
    temp_v1->unk4 = 0;
    temp_v1->unk8 = 0;
    func_0001E0BC((s32) arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E1F4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E264);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003EB28_h);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E344);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E4F0);
#endif

#if FW_VERSION == 282
void func_0001E4F0(struct Unk_func_0001E4F0_0 *arg0) {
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

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E56C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E5F8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E64C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E694);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E788);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E80C);

void func_0001E8B4(struct PafPngCtxBase *arg0) {
    func_00023070((struct PafPngStruct *)arg0->png);
}

void func_0001E8D0(struct PafPngCtxBase *arg0) {
    png_set_packing(arg0->png);
}

void func_0001E8EC(struct Unk_func_0001E8EC_0 *arg0) {
    func_0002EBB8(arg0->unk4);
}

void func_0001E908(struct PafPngCtxBase *arg0) {
    func_00023060((struct PafPngStruct *)arg0->png);
}

void func_0001E924(struct PafPngCtxBase *arg0) {
    func_00023AF0((struct PafPngStruct *)arg0->png);
}

void func_0001E940(struct PafPngCtxBase *arg0) {
    func_00023AC0((struct PafPngStruct *)arg0->png);
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E95C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001E9D0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001EAD0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001EBF4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001EE00);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D7C4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D8EC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001D9EC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001DA38);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001EF9C);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F0C4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F1D0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F21C);
#endif

#if FW_VERSION >= 201
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D1FF8);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2004);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2008);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2024);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D202C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2034);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D203C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2044);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D204C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2054);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D205C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2064);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2074);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D207C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D208C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2094);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D209C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D20A4);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D20AC);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D20BC);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D20C4);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D20CC);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D20E8);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2104);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2120);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D213C);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2158);

void png_set_sig_bytes(struct Unk_scePaf_1A1F232F_0 *arg0, s32 arg1) {
    if (arg1 < 9) {

    } else {
        png_error((s32) arg0, (s32) "Too many bytes for PNG signature.");
    }
    arg0->unk4EC = __builtin_allegrex_max(arg1, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_sig_cmp);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003EC10);

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000EB4A4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D2198);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F3EC);

void func_0001F46C(void) {
    png_free();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F488);
#endif

#if FW_VERSION == 282
void func_0001F488(struct Unk_func_0001F488_0 *arg0) {
    arg0->unk4D0 = crc32(0, 0, 0);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F4BC);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_create_info_struct);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003FAC0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F5D0);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001F5F4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0003FB98);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_free_data);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_info_destroy);

s32 png_get_io_ptr(void *arg0) {
    return ((struct PafJpegCtx *) arg0)->unk414;
}
#endif

#if FW_VERSION == 201
const char * png_get_copyright(void) {
    return (s8 *) "\n libpng version 1.2.6 - August 15, 2004\n   Copyright (c) 1998-2004 Glenn Randers-Pehrson\n   Copyright (c) 1996-1997 Andreas Dilger\n   Copyright (c) 1995-1996 Guy Eric Schalnat, Group 42, Inc.\n";
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_get_copyright);
#endif

#if FW_VERSION == 282
const char *png_get_copyright(void) {
    return "\n libpng version 1.2.10 - April 23, 2006\n   Copyright (c) 1998-2006 Glenn Randers-Pehrson\n   Copyright (c) 1996-1997 Andreas Dilger\n   Copyright (c) 1995-1996 Guy Eric Schalnat, Group 42, Inc.\n";
}
#endif

#if FW_VERSION >= 201
M2C_UNK *png_get_libpng_ver(void) {
    return &D_000D22B4;
}

M2C_UNK *png_get_header_ver(void) {
    return &D_000D22B4;
}

INCLUDE_RODATA("nonmatchings/pafmini_0196D0", D_000D22B4);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_get_header_version);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_handle_as_unknown);

void png_reset_zstream(s32 arg0) {
    inflateReset(arg0 + 0x434);
}
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_access_version_number);
#endif

#if FW_VERSION == 201
s32 png_access_version_number(void) {
    return 0x27DE;
}
#endif

#if FW_VERSION == 282
s32 png_access_version_number(void) {
    return 0x27E2;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_init_mmx_flags);

s32 png_mmx_support(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_error);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", png_warning);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001FE38);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000404A8);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_000404E0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001FF44);

INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001FFA0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_0001FFFC);

void func_00020018(void) {
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_0196D0", func_00020020);
#endif

#if FW_VERSION == 282
void func_00020020(struct Unk_func_00020020_0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != NULL) {
        arg0->unk408 = arg1;
        arg0->unk400 = arg2;
        arg0->unk404 = arg3;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_0004054C(struct PafJpegCtx *arg0) {
    return arg0->unk408;
}
#endif

#if FW_VERSION == 282
s32 func_0002003C(struct Unk_func_0002003C_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk408;
    }
    return var_v0;
}
#endif
