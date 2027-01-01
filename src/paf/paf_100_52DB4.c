/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */ /* .comment at 1.51/1.52: 201 objects from psp-gcc 1.8.0.internal */
/* cflags: -O2 -ffunction-sections */
/* cflags[100,150,151,152]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"
#include "paf_mem_stream.h"

#if FW_VERSION < 200
extern "C" s32 func_00052AF0(void *);
extern "C" s32 func_000AC698(void *);
extern "C" void func_0009F6F0(void *, void *, s32);
extern "C" void png_read_end(void *, void *);
extern "C" s32 func_00037D88(s32);
struct PngCtx_52DB4 { u8 _0[4]; void *png; u8 _8[4]; void *info; u8 _10[0x18]; s32 height; };

extern "C" s32 func_00052DB4(PngCtx_52DB4 *ctx, u8 *buf, s32 stride, s32 (*cb)(void *), void *arg) {
    if (sce_paf_private_setjmp((s32) ctx->png) != 0)
        return 0;
    s32 passes = func_000AC698(ctx->png);
    s32 pass = 0;
    png_start_read_image((struct Unk_scePaf_DB1549DF_0 *)ctx->png);
    if (passes > 0) {
        do {
            u8 *row = buf;
            s32 y = 0;
            if (ctx->height > 0) {
                do {
                    if (cb != 0 && cb(arg) != 0) {
                        func_00037D88(7);
                        return 0;
                    }
                    func_0009F6F0(ctx->png, row, 0);
                    row += stride;
                    y++;
                } while (y < ctx->height);
            }
            pass++;
        } while (pass < passes);
    }
    png_read_end(ctx->png, ctx->info);
    return 1;
}

struct PngCtx_52ED8 { u8 _0[4]; void *png; u8 _8[4]; void *info; u8 _10[0x14]; u32 width; u32 height; };

extern "C" s32 func_00052ED8(PngCtx_52ED8 *ctx, u8 *buf, s32 stride, s32 (*cb)(void *), void *arg) {
    if (sce_paf_private_setjmp((s32) ctx->png) != 0)
        return 0;
    u32 w = ctx->width;
    u32 rowBytes = (w + 3) >> 2;
    s32 rowStep = stride - ((w + 1) >> 1);
    u8 *tmp = (u8 *) sce_paf_private_malloc(rowBytes);
    if (tmp == 0)
        return 0;
    s32 passes = func_000AC698(ctx->png);
    s32 pass = 0;
    png_start_read_image((struct Unk_scePaf_DB1549DF_0 *)ctx->png);
    if (passes > 0) {
        do {
            u8 *row = buf;
            u32 y = 0;
            if (ctx->height != 0) {
                do {
                    if (cb != 0 && cb(arg) != 0) {
                        sce_paf_private_free(tmp);
                        func_00037D88(7);
                        return 0;
                    }
                    func_0009F6F0(ctx->png, tmp, 0);
                    u32 x;
                    for (x = 0; x < (ctx->width >> 2); x++) {
                        u8 *p = tmp + x;
                        *row++ = ((*p & 0xC0U) >> 6) | (*p & 0x30);
                        *row++ = ((*p & 0x0CU) >> 2) | ((*p & 0x03) << 4);
                    }
                    u32 rem = ctx->width & 3;
                    if (rem != 0) {
                        u8 *p = tmp + x;
                        *row++ = ((*p & 0xC0U) >> 6) | (*p & 0x30);
                        if (rem >= 3) {
                            *row++ = ((*p & 0x0CU) >> 2) | ((*p & 0x03) << 4);
                        }
                    }
                    row += rowStep;
                    y++;
                } while (y < ctx->height);
            }
            pass++;
        } while (pass < passes);
    }
    sce_paf_private_free(tmp);
    png_read_end(ctx->png, ctx->info);
    return 1;
}

extern "C" s32 func_000530E4(PngCtx_52ED8 *ctx, u8 *buf, s32 stride, s32 (*cb)(void *), void *arg) {
    if (sce_paf_private_setjmp((s32) ctx->png) != 0)
        return 0;
    s32 passes = func_000AC698(ctx->png);
    u32 rowBytes = (ctx->width + 1) >> 1;
    u8 *tmp = (u8 *) sce_paf_private_malloc(rowBytes);
    s32 rowStep = stride - rowBytes;
    if (tmp == 0)
        return 0;
    png_start_read_image((struct Unk_scePaf_DB1549DF_0 *)ctx->png);
    for (s32 pass = 0; pass < passes; pass++) {
        u8 *row = buf;
        for (u32 y = 0; y < ctx->height; y++) {
            if (cb != 0 && cb(arg) != 0) {
                sce_paf_private_free(tmp);
                func_00037D88(7);
                return 0;
            }
            func_0009F6F0(ctx->png, tmp, 0);
            for (u32 x = 0; x < rowBytes; x++) {
                u8 b = tmp[x];
                *row++ = (b >> 4) | ((b << 4) & 0xF0);
            }
            row += rowStep;
        }
    }
    sce_paf_private_free(tmp);
    png_read_end(ctx->png, ctx->info);
    return 1;
}

extern "C" s32 func_00056170(void *png, void *dst, s32 w, s32 h, s32 stride);

struct BmpDec_41A5C {
    u8 pad0[4];
    struct Unk_scePaf_DB1549DF_0 *png;
    u8 pad8[4];
    void *info;
    u8 pad10;
    u8 ready;
    u8 pad12[0x24 - 0x12];
    s32 w;
    s32 h;
    s32 Method(void *dst, s32 stride);
};

s32 BmpDec_41A5C::Method(void *dst, s32 stride) {
    if (this->ready == 0 && func_00052AF0(this) == 0) {
        return 0;
    }
    if (sce_paf_private_setjmp((s32)this->png) != 0) {
        return 0;
    }
    if (dst == 0) {
        return 0;
    }
    png_start_read_image(this->png);
    if (func_00056170(this->png, dst, this->w, this->h, stride) != 0) {
        return 0;
    }
    png_read_end(this->png, this->info);
    return 1;
}

extern "C" void func_00041B04(s32 *p);

void func_00041B04(s32 *p) { *p = (s32) &D_00171A5C; }

void func_00053690(s32 **arg0) {
    *arg0 = &D_00171A5C;
}

Class_00171704_3::~Class_00171704_3() {
}

extern "C" s32 func_00055D34(void *arg0, u32 arg1) {
    s32 var_a2;

    var_a2 = 0;
    if (arg1 >= 2U) {
        var_a2 = 1;
        if (((u8 *) arg0)[0] != 0x42) {
            goto block_2;
        }
        if (((u8 *) arg0)[1] == 0x4D) {

        } else {
block_2:
            var_a2 = 0;
        }
    }
    return var_a2;
}

struct BmpDec_41D40 {
    u8 pad0[0x30];
    s32 w;
    s32 h;
    u16 planes;
    u16 bpp;
};

struct Rect_41D40 {
    s32 x, y, w, h;
};

struct ImgAttr_41D40 {
    s32 w;
    s32 h;
    u8 pad8[8];
    Rect_41D40 rc;
    u8 pad20[0x14];
    long f34;
    long f38;
    s32 f3C;
    long f40;
    s32 f44;
    u16 f48;
    u16 f4A;
    s32 f4C;
    long f50;
};

extern "C" {
void func_000581E0(void *, void *);
#if FW_VERSION <= 152
s32 func_00041D40(void *, BmpDec_41D40 *, void *, void *, ImgAttr_41D40 *);
#else
s32 func_00041D40(void *, void *, s32, s32, s32);
#endif
}

struct Ctx_41BAC {
    u8 err;
    u8 pad[0x8F];
};

extern "C" s32 func_00041BAC(void *a0, void *a1, u32 a2, void *a3, void *a4, void *a5) {
    if (a1 == NULL || a2 == 0 || a5 == NULL) {
        return 0;
    }
    MemStream buf;
    Ctx_41BAC ctx;
    buf.ptr = (u8 *)a1;
    buf.size = a2;
    buf.pos = 0;
    func_000580D8((Unk_func_000580D8_0 *)&ctx, (s32)&buf, (s32)func_000575B0, (s32)func_0005765C);
    if (ctx.err != 0) {
        func_00058420((Unk_func_00058420_0 *)&ctx);
        return 0;
    }
    if (func_00041D40(a0, (BmpDec_41D40 *)&ctx, a3, a4, (ImgAttr_41D40 *)a5) == 0) {
        func_00058420((Unk_func_00058420_0 *)&ctx);
        return 0;
    }
    func_00058420((Unk_func_00058420_0 *)&ctx);
    return 1;
}

struct Obj_41C90 : public Unk_func_00058420_0 {
    u8 pad5C[0x90 - 0x5C];
    Obj_41C90(void *p) { func_000581E0(this, p); }
    ~Obj_41C90() { func_00058420(this); }
};

struct Arg_41C90 {
    void *f0;
    s32 f4;
};

struct BmpDec_41C90 { s32 Method(Arg_41C90 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6); };

s32 BmpDec_41C90::Method(Arg_41C90 *a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    if (a1->f4 == 0) {
        return 0;
    }
    if (__builtin_expect(a6 == 0, 0)) {
        return 0;
    }
    Obj_41C90 obj(a1->f0);
    if (obj.err != 0) {
        return 0;
    }
#if FW_VERSION <= 152
    if (func_00041D40(this, (BmpDec_41D40 *)&obj, (void *)a4, (void *)a5, (ImgAttr_41D40 *)a6) == 0) {
#else
    if (func_00041D40(this, &obj, a4, a5, a6) == 0) {
#endif
        return 0;
    }
    return 1;
}

struct Bmp_565E8;
extern "C" {
s32 func_000584B8(Bmp_565E8 *);
s32 func_000584E4(Bmp_565E8 *);
s32 func_000586C0(Bmp_565E8 *);
s32 func_000496E4(void *, s32, s32);
}

static inline Rect_41D40 make_rect_41D40(s32 x, s32 y, s32 w, s32 h) {
    Rect_41D40 r;
    r.x = x;
    r.y = y;
    r.w = w;
    r.h = h;
    return r;
}

extern "C" s32 func_00041D40(void *a0, BmpDec_41D40 *dec, void *a2, void *a3, ImgAttr_41D40 *info) {
    if (func_000584B8((Bmp_565E8 *)dec) == 0) {
        return 0;
    }
    if (func_000584E4((Bmp_565E8 *)dec) == 0) {
        return 0;
    }
    s32 w = dec->w;
    u16 bpp = dec->bpp;
    s32 h;
    info->w = w;
    h = dec->h;
    info->h = h;
    info->rc = make_rect_41D40(0, 0, w, h);
    info->f34 = 3;
    info->f3C = 1;
    info->f40 = 2;
    info->f44 = 1;
    info->f48 = 1;
    info->f4A = 1;
    info->f4C = 0;
    info->f50 = -1;
    switch (bpp) {
    case 1:
    case 4:
        info->f38 = 4;
        info->f4C = 0x10;
        break;
    case 8:
        info->f38 = 5;
        info->f4C = 0x100;
        break;
    case 16: {
        s32 fmt = func_000586C0((Bmp_565E8 *)dec);
        if (fmt == 1) {
            info->f38 = 1;
        } else if (fmt == 0) {
            info->f38 = 3;
        } else if (fmt == 2) {
            info->f38 = 0;
        } else if (fmt == 3) {
            info->f38 = 2;
        } else {
            goto fail;
        }
        break;
    }
    case 24:
    case 32:
        info->f38 = 3;
        break;
    default:
    fail:
        return 0;
    }
    func_000496E4(a2, 1, 1);
    if (info->f4C > 0) {
        func_000496E4(a3, 1, 1);
        info->f50 = 3;
    }
    return 1;
}

/* vtable header (offset, typeinfo) following D_001271F0 */

extern const u32 k_vthdr_41D40[2] = { 0, 0 };

struct Bmp_565E8;
struct Info_565E8;

extern "C" {
s32 func_000565E8(void *, Bmp_565E8 *, void *, void *, Info_565E8 *, s32, s32);
}

struct BmpReader_41ED0 : public Unk_func_00058420_0 {
    u8 pad5C[0x90 - 0x5C];
    BmpReader_41ED0(void *ms, void *rd, void *sk) { func_000580D8((Unk_func_000580D8_0 *)this, (s32)ms, (s32)rd, (s32)sk); }
    ~BmpReader_41ED0() { func_00058420(this); }
};

struct BmpDec_41ED0 { s32 Method(void *surf, void *clut, Info_565E8 *info, void *buf, u32 size, s32 cb, s32 cbArg); };

s32 BmpDec_41ED0::Method(void *surf, void *clut, Info_565E8 *info, void *buf, u32 size, s32 cb, s32 cbArg) {
    if (buf == 0 || size == 0 || surf == 0 || info == 0) {
        return 0;
    }
    MemStream ms;
    ms.ptr = (u8 *)buf;
    ms.size = size;
    ms.pos = 0;
    BmpReader_41ED0 obj(&ms, (void *)func_000575B0, (void *)func_0005765C);
    if (obj.err != 0) {
        return 0;
    }
    if (func_000565E8(this, (Bmp_565E8 *)&obj, surf, clut, info, cb, cbArg) == 0) {
        return 0;
    }
    return 1;
}

struct Stream_41FE0 {
    void *f0;
    s32 f4;
};

struct BmpReader_41FE0 : public Unk_func_00058420_0 {
    u8 pad5C[0x90 - 0x5C];
    BmpReader_41FE0(void *p, s32 a, s32 b) { ((void (*)(void *, void *, s32, s32))func_000581E0)(this, p, a, b); }
    ~BmpReader_41FE0() { func_00058420(this); }
};

struct BmpDec_41FE0 { s32 Method(void *surf, void *clut, Info_565E8 *info, Stream_41FE0 *st, s32 a5, s32 a6, s32 cb, s32 cbArg); };

s32 BmpDec_41FE0::Method(void *surf, void *clut, Info_565E8 *info, Stream_41FE0 *st, s32 a5, s32 a6, s32 cb, s32 cbArg) {
    if (st->f4 == 0 || ((surf == NULL) | (info == NULL))) {
        return 0;
    }
    BmpReader_41FE0 obj(st->f0, a5, a6);
    if (obj.err != 0) {
        return 0;
    }
    if (func_000565E8(this, (Bmp_565E8 *)&obj, surf, clut, info, cb, cbArg) == 0) {
        return 0;
    }
    return 1;
}

struct Pal_56708 {
    u16 n;
    u16 pad;
    u8 *ent;
};

struct Bmp_565E8 {
    u8 pad0[0x3A];
    u16 bpp;
    u32 comp;
};

struct Info_565E8 {
    u8 pad0[0x4C];
    s32 numColors;
};

extern "C" {
s32 func_000584B8(Bmp_565E8 *);
s32 func_000584E4(Bmp_565E8 *);
Pal_56708 *func_000585F0(Bmp_565E8 *);
s32 func_00056708(void *, u8 *, Pal_56708 *, s32);
s32 func_000567D4(void *, Bmp_565E8 *, void *, Info_565E8 *, s32, s32);
struct Bmp_56908;
struct Size_56908;
struct Bmp_57000;
struct Info_57000;
struct Bmp_57358;
s32 func_00056908(void *, Bmp_56908 *, u8 *, Size_56908 *, s32 (*)(void *), void *);
s32 func_00056B7C(void *, Bmp_56908 *, u8 *, Size_56908 *, s32 (*)(void *), void *);
s32 func_00056D04(void *, Bmp_565E8 *, void *, Info_565E8 *, s32, s32);
s32 func_00056E58(void *, Bmp_56908 *, u8 *, Size_56908 *, s32 (*)(void *), void *);
s32 func_00057000(void *, Bmp_57000 *, u8 *, Info_57000 *, s32 (*)(void *), void *);
s32 func_00057358(void *, Bmp_57358 *, u8 *, Size_56908 *, s32 (*)(void *), void *);
}

struct BmpDec_565E8 { s32 Method(Bmp_565E8 *bmp, void *surf, void *clut, Info_565E8 *info, s32 a5, s32 a6); };

s32 BmpDec_565E8::Method(Bmp_565E8 *bmp, void *surf, void *clut, Info_565E8 *info, s32 a5, s32 a6) {
    if (!func_000584B8(bmp)) {
        return 0;
    }
    if (!func_000584E4(bmp)) {
        return 0;
    }
    if (bmp->bpp <= 8) {
        if (!clut) {
            return 0;
        }
        u8 *p = *(u8 **)func_000498D8((Unk_func_000498D8_0 *)clut, 0);
        if (!p) {
            return 0;
        }
        Pal_56708 *pal = func_000585F0(bmp);
        if (!pal) {
            return 0;
        }
        if (!func_00056708(this, p, pal, info->numColors)) {
            return 0;
        }
    }
    void *dst = *(void **)func_000498D8((Unk_func_000498D8_0 *)surf, 0);
    return func_000567D4(this, bmp, dst, info, a5, a6) != 0;
}

extern "C" s32 func_00056708(void *unused, u8 *dst, Pal_56708 *pal, s32 total);

extern "C" s32 func_00056708(void *unused, u8 *dst, Pal_56708 *pal, s32 total) {
    s32 i;
    if (dst == 0 || pal == 0 || total == 0) return 0;
    for (i = 0; i < pal->n; i++) {
        *dst++ = pal->ent[i * 4 + 2];
        *dst++ = pal->ent[i * 4 + 1];
        *dst++ = pal->ent[i * 4 + 0];
        *dst++ = 0xFF;
    }
    if (i < total) {
        i = total - i;
        do {
            *dst++ = 0;
            *dst++ = 0;
            *dst++ = 0;
            *dst++ = 0xFF;
            i--;
        } while (i != 0);
    }
    return 1;
}

struct BmpDec_567D4 { s32 Method(Bmp_565E8 *bmp, void *dst, Info_565E8 *info, s32 a4, s32 a5); };

s32 BmpDec_567D4::Method(Bmp_565E8 *bmp, void *dst, Info_565E8 *info, s32 a4, s32 a5) {
    u16 bpp = bmp->bpp;
    u32 comp = bmp->comp;
    if (bpp == 1 && comp == 0) {
        return func_00056908(this, (Bmp_56908 *) bmp, (u8 *) dst, (Size_56908 *) info, (s32 (*)(void *)) a4, (void *) a5);
    }
    if (bpp == 4 && comp == 0) {
        return func_00056B7C(this, (Bmp_56908 *) bmp, (u8 *) dst, (Size_56908 *) info, (s32 (*)(void *)) a4, (void *) a5);
    }
    if (bpp == 8 && comp == 0) {
        return func_00056D04(this, bmp, dst, info, a4, a5);
    }
    if (bpp == 24 && comp == 0) {
        return func_00056E58(this, (Bmp_56908 *) bmp, (u8 *) dst, (Size_56908 *) info, (s32 (*)(void *)) a4, (void *) a5);
    }
    if (bpp == 16 && (comp == 0 || comp == 3)) {
        return func_00057000(this, (Bmp_57000 *) bmp, (u8 *) dst, (Info_57000 *) info, (s32 (*)(void *)) a4, (void *) a5);
    }
    if (bpp == 32 && (comp == 0 || comp == 3)) {
        return func_00057358(this, (Bmp_57358 *) bmp, (u8 *) dst, (Size_56908 *) info, (s32 (*)(void *)) a4, (void *) a5);
    }
    return 0;
}

extern "C" {
s32 func_0004A074(void *, s32);
s32 func_00037D88(s32);
}

struct Bmp_56908 {
    u8 f00;
    u8 topDown;
};

struct Size_56908 {
    u32 w;
    u32 h;
};

static inline bool test_bit_56908(u8 b, u8 mask) {
    return (b & mask) != 0;
}

struct BmpDec_56908 { s32 Method(Bmp_56908 *bmp, u8 *dst, Size_56908 *sz, s32 (*cb)(void *), void *cbArg); };

s32 BmpDec_56908::Method(Bmp_56908 *bmp, u8 *dst, Size_56908 *sz, s32 (*cb)(void *), void *cbArg) {
    u8 *out;
    u32 w = sz->w;
    u32 h = sz->h;
    s32 stride = func_0004A074(sz, 0);
    u32 outRow = (w + 1) >> 1;
    s32 rowStep;
    if (bmp->topDown != 0) {
        out = dst;
        rowStep = stride - outRow;
    } else {
        out = dst + (h - 1) * stride;
        rowStep = -(stride + outRow);
    }
    u32 rowBytes = (((w + 7) >> 3) + 3) & ~3;
    u8 *buf = (u8 *)sce_paf_private_malloc(rowBytes);
    if (buf == NULL) {
        return 0;
    }
    u32 y = h;
    while (y-- != 0) {
        if (cb != NULL && cb(cbArg) != 0) {
            sce_paf_private_free(buf);
            func_00037D88(7);
            return 0;
        }
        if (!func_00058A64((s32)bmp, (s32)buf, rowBytes)) {
            sce_paf_private_free(buf);
            return 0;
        }
        u32 x;
        for (x = 0; x < (w >> 3); x++) {
            *out = ((u32)(buf[x] & 0x80) >> 7) | (((u32)buf[x] >> 2) & 0x10);
            out++;
            *out = test_bit_56908(buf[x], 0x20) | (buf[x] & 0x10);
            out++;
            *out = test_bit_56908(buf[x], 0x08) | ((buf[x] << 2) & 0x10);
            out++;
            *out = test_bit_56908(buf[x], 0x02) | ((buf[x] & 0x01) << 4);
            out++;
        }
        u32 rem = w & 7;
        if (rem != 0) {
            *out = ((u32)(buf[x] & 0x80) >> 7) | (((u32)buf[x] >> 2) & 0x10);
            out++;
            if (rem > 2) {
                *out = test_bit_56908(buf[x], 0x20) | (buf[x] & 0x10);
                out++;
            }
            if (rem > 4) {
                *out = test_bit_56908(buf[x], 0x08) | ((buf[x] << 2) & 0x10);
                out++;
            }
            if (rem > 6) {
                *out = test_bit_56908(buf[x], 0x02) | ((buf[x] & 0x01) << 4);
                out++;
            }
        }
        out += rowStep;
    }
    sce_paf_private_free(buf);
    return 1;
}

struct BmpDec_56B7C { s32 Method(Bmp_56908 *bmp, u8 *dst, Size_56908 *sz, s32 (*cb)(void *), void *cbArg); };

s32 BmpDec_56B7C::Method(Bmp_56908 *bmp, u8 *dst, Size_56908 *sz, s32 (*cb)(void *), void *cbArg) {
    u8 *out;
    u32 w1 = sz->w + 1;
    u32 h = sz->h;
    s32 stride = func_0004A074(sz, 0);
    u32 outRow = w1 >> 1;
    s32 rowStep;
    if (bmp->topDown != 0) {
        out = dst;
        rowStep = stride - outRow;
    } else {
        out = dst + (h - 1) * stride;
        rowStep = -(stride + outRow);
    }
    u32 rowBytes = (outRow + 3) & ~3;
    u8 *buf = (u8 *)sce_paf_private_malloc(rowBytes);
    if (buf == NULL) {
        return 0;
    }
    for (u32 y = 0; y < h; y++) {
        if (__builtin_expect(cb != NULL, 1) && cb(cbArg) != 0) {
            sce_paf_private_free(buf);
            func_00037D88(7);
            return 0;
        }
        if (__builtin_expect(!func_00058A64((s32)bmp, (s32)buf, rowBytes), 0)) {
            sce_paf_private_free(buf);
            return 0;
        }
        u8 *p = buf;
        for (u32 x = 0; x < outRow; x++) {
            u8 b = *p++;
            *out = (b >> 4) | ((b << 4) & 0xF0);
            out++;
        }
        out += rowStep;
    }
    sce_paf_private_free(buf);
    return 1;
}

struct BmpDec_56D04 { s32 Method(Bmp_565E8 *bmp, u8 *dst, Info_565E8 *info, s32 cb_i, void *cbArg); };

s32 BmpDec_56D04::Method(Bmp_565E8 *bmp, u8 *dst, Info_565E8 *info, s32 cb_i, void *cbArg) {
    s32 (*cb)(void *) = (s32 (*)(void *))cb_i;
    u32 w = ((u32 *)info)[0];
    u32 h = ((u32 *)info)[1];
    s32 pitch = func_0004A074(info, 0);
    u8 *p = dst;
    if (!((u8 *)bmp)[1]) {
        p = dst + (h - 1) * pitch;
        pitch = -pitch;
    }
    u32 rowBytes = (w + 3) & ~3U;
    u8 *buf = (u8 *)sce_paf_private_malloc(rowBytes);
    if (!buf) {
        return 0;
    }
    for (u32 y = 0; y < h; y++) {
        if (cb && cb(cbArg)) {
            sce_paf_private_free(buf);
            func_00037D88(7);
            return 0;
        }
        if (!func_00058A64((s32)bmp, (s32)buf, rowBytes)) {
            sce_paf_private_free(buf);
            return 0;
        }
        sce_paf_private_memcpy(p, buf, w);
        p += pitch;
    }
    sce_paf_private_free(buf);
    return 1;
}

struct BmpDec_56E58 { s32 Method(Bmp_56908 *bmp, u8 *dst, Size_56908 *sz, s32 (*cb)(void *), void *cbArg); };

s32 BmpDec_56E58::Method(Bmp_56908 *bmp, u8 *dst, Size_56908 *sz, s32 (*cb)(void *), void *cbArg) {
    u8 *out;
    u32 w = sz->w;
    u32 h = sz->h;
    s32 stride = func_0004A074(sz, 0);
    s32 rowStep;
    if (bmp->topDown != 0) {
        out = dst;
        rowStep = stride - w * 4;
    } else {
        out = dst + (h - 1) * stride;
        rowStep = -(stride + w * 4);
    }
    u32 rowBytes = (w * 3 + 3) & ~3;
    u8 *buf = (u8 *)sce_paf_private_malloc(rowBytes);
    if (buf == NULL) {
        return 0;
    }
    for (u32 y = 0; y < h; y++) {
        if (__builtin_expect(cb != NULL, 1) && cb(cbArg) != 0) {
            sce_paf_private_free(buf);
            func_00037D88(7);
            return 0;
        }
        if (__builtin_expect(!func_00058A64((s32)bmp, (s32)buf, rowBytes), 0)) {
            sce_paf_private_free(buf);
            return 0;
        }
        u8 *p = buf;
        for (u32 x = 0; x < w; x++) {
            *out = p[2];
            out++;
            *out = p[1];
            out++;
            *out = p[0];
            out++;
            *out = 0xFF;
            out++;
            p += 3;
        }
        out += rowStep;
    }
    sce_paf_private_free(buf);
    return 1;
}

static inline u16 mk16_57000(const u8 *q) {
    return q[0] | ((q[1] << 8) & 0xFFFFFF00);
}
struct Chan_57000 {
    u32 mask;
    u32 shift;
    u32 f8;
    u32 fC;
};
struct Bmp_57000 {
    u8 pad0;
    u8 topDown;
    u8 pad2[0x5A];
    Chan_57000 ch[3];
};
struct Info_57000 {
    u32 w;
    u32 h;
    u8 pad8[0x30];
    s32 format;
};
struct BmpDec_57000 { s32 Method(Bmp_57000 *bmp, u8 *dst, Info_57000 *info, s32 (*cb)(void *), void *cbArg); };
#endif

#if FW_VERSION < 200
s32 BmpDec_57000::Method(Bmp_57000 *bmp, u8 *dst, Info_57000 *info, s32 (*cb)(void *), void *cbArg) {
    u8 *out;
    u32 w = info->w;
    u32 h = info->h;
    u32 x, y;
    u8 *p;
    u16 px;
    s32 stride = func_0004A074((Size_56908 *)info, 0);
    s32 rowStep;
    Chan_57000 *ch = bmp->ch;
    if (bmp->topDown != 0) {
        out = dst;
        if (info->format != 3) {
            rowStep = stride - w * 2;
        } else {
            rowStep = stride - w * 4;
        }
    } else {
        out = dst + (h - 1) * stride;
        if (info->format != 3) {
            rowStep = -(stride + w * 2);
        } else {
            rowStep = -(stride + w * 4);
        }
    }
    u32 rowBytes = (w * 2 + 3) & ~3U;
    u8 *buf = (u8 *)sce_paf_private_malloc(rowBytes);
    if (buf == NULL) {
        return 0;
    }
    if (info->format != 3) {
        for (y = 0; y < h; y++) {
            if (cb != NULL && cb(cbArg) != 0) {
                sce_paf_private_free(buf);
                func_00037D88(7);
                return 0;
            }
            if (!func_00058A64((s32)bmp, (s32)buf, rowBytes)) {
                sce_paf_private_free(buf);
                return 0;
            }
            p = buf;
            for (x = 0; x < w; x++) {
                px = mk16_57000(p);
                u16 dstPx = (u16)(((px & ch[0].mask) >> ch[0].shift) | (px & (u16)ch[1].mask) | ((px & ch[2].mask) << ch[0].shift));
                *out++ = dstPx;
                *out++ = dstPx >> 8;
                p += 2;
            }
            out += rowStep;
        }
    } else {
        for (y = 0; y < h; y++) {
            if (cb != NULL && cb(cbArg) != 0) {
                sce_paf_private_free(buf);
                func_00037D88(7);
                return 0;
            }
            if (!func_00058A64((s32)bmp, (s32)buf, rowBytes)) {
                sce_paf_private_free(buf);
                return 0;
            }
            p = buf;
            for (x = 0; x < w; x++) {
                px = mk16_57000(p);
                *out++ = func_00043228((s32)this, (px & ch[0].mask) >> ch[0].shift, ch[0].f8, ch[0].fC, 8);
                *out++ = func_00043228((s32)this, (px & ch[1].mask) >> ch[1].shift, ch[1].f8, ch[0].fC, 8);
                *out++ = func_00043228((s32)this, (px & ch[2].mask) >> ch[2].shift, ch[2].f8, ch[0].fC, 8);
                *out++ = 0xFF;
                p += 2;
            }
            out += rowStep;
        }
    }
    sce_paf_private_free(buf);
    return 1;
}
#endif

#if FW_VERSION < 200
struct Chan_57358 {
    u32 mask;
    u32 shift;
    u32 f8;
    u32 fC;
};
struct Bmp_57358 {
    u8 pad0;
    u8 topDown;
    u8 pad2[0x5A];
    Chan_57358 ch[3];
};
struct BmpDec_57358 { s32 Method(Bmp_57358 *bmp, u8 *dst, Size_56908 *sz, s32 (*cb)(void *), void *cbArg); };
#endif

#if FW_VERSION < 151
s32 BmpDec_57358::Method(Bmp_57358 *bmp, u8 *dst, Size_56908 *sz, s32 (*cb)(void *), void *cbArg) {
    u8 *out;
    u32 w = sz->w;
    u32 h = sz->h;
    s32 stride = func_0004A074(sz, 0);
    s32 rowStep;
    Chan_57358 *ch = bmp->ch;
    if (bmp->topDown != 0) {
        out = dst;
        rowStep = stride - w * 4;
    } else {
        out = dst + (h - 1) * stride;
        rowStep = -(stride + w * 4);
    }
    u32 rowBytes = (w * 4 + 3) & ~3U;
    u8 *buf = (u8 *)sce_paf_private_malloc(rowBytes);
    if (buf == NULL) {
        return 0;
    }
    for (u32 y = 0; y < h; y++, out += rowStep) {
        if (cb != NULL && cb(cbArg) != 0) {
            sce_paf_private_free(buf);
            func_00037D88(7);
            return 0;
        }
        if (!func_00058A64((s32)bmp, (s32)buf, rowBytes)) {
            sce_paf_private_free(buf);
            return 0;
        }
        u8 *p = buf;
        u32 x = 0;
        if (w == 0) continue;
        do {
            u32 px = p[0] | (p[1] << 8) | (p[2] << 16) | (p[3] << 24);
            *out++ = func_00043228((s32)this, (px & ch[0].mask) >> ch[0].shift, ch[0].f8, ch[0].fC, 8);
            *out++ = func_00043228((s32)this, (px & ch[1].mask) >> ch[1].shift, ch[1].f8, ch[1].fC, 8);
            *out++ = func_00043228((s32)this, (px & ch[2].mask) >> ch[2].shift, ch[2].f8, ch[2].fC, 8);
            *out++ = 0xFF;
            p += 4;
            x++;
        } while (x < w);
    }
    sce_paf_private_free(buf);
    return 1;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
s32 BmpDec_57358::Method(Bmp_57358 *bmp, u8 *dst, Size_56908 *sz, s32 (*cb)(void *), void *cbArg) {
    u8 *out;
    u32 w = sz->w;
    u32 h = sz->h;
    s32 stride = func_0004A074(sz, 0);
    u32 y;
    s32 rowStep;
    Chan_57358 *ch = bmp->ch;
    if (bmp->topDown != 0) {
        out = dst;
        rowStep = stride - w * 4;
    } else {
        out = dst + (h - 1) * stride;
        rowStep = -(stride + w * 4);
    }
    u32 rowBytes = (w * 4 + 3) & ~3U;
    u8 *buf = (u8 *)sce_paf_private_malloc(rowBytes);
    if (buf == NULL) {
        return 0;
    }
    for (y = 0; y < h; y++, out += rowStep) {
        if (cb != NULL && cb(cbArg) != 0) {
            sce_paf_private_free(buf);
            func_00037D88(7);
            return 0;
        }
        if (!func_00058A64((s32)bmp, (s32)buf, rowBytes)) {
            sce_paf_private_free(buf);
            return 0;
        }
        u8 *p = buf;
        for (u32 x = 0; x < w; x++) {
            u32 px = p[0] | (p[1] << 8) | ((p[2] << 16) & 0xFF0000) | ((p[3] << 24) & 0xFF000000);
            *out++ = func_00043228((s32)this, (px & ch[0].mask) >> ch[0].shift, ch[0].f8, ch[0].fC, 8);
            *out++ = func_00043228((s32)this, (px & ch[1].mask) >> ch[1].shift, ch[1].f8, ch[1].fC, 8);
            *out++ = func_00043228((s32)this, (px & ch[2].mask) >> ch[2].shift, ch[2].f8, ch[2].fC, 8);
            *out++ = 0xFF;
            p += 4;
        }
    }
    sce_paf_private_free(buf);
    return 1;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_000575B0(MemStream *ms, void *dst, u32 len) {
    u32 n;
    u32 rem;
    if (ms == 0 || dst == 0) {
        return -1;
    }
    if (ms->ptr == 0) {
        return -1;
    }
    rem = ms->Left();
    if (len < rem) {
        n = len;
        ms->Get(dst, n);
    } else {
        n = rem;
        if (n == 0) {
            return 0;
        }
        ms->Get(dst, n);
    }
    return n;
}

extern "C" s32 func_0005765C(MemStream *ms, s32 off, s32 whence) {
    if (ms == 0) {
        return 0;
    }
    switch (whence) {
    case 0:
        if (((s32)ms->size < off) | (off < 0)) {
            return -1;
        }
        ms->ptr = ms->ptr - ms->pos + off;
        ms->pos = off;
        break;
    case 1:
        if (ms->size < ms->pos + (u32)off) {
            return -1;
        }
        ms->pos += off;
        ms->ptr += off;
        break;
    case 2:
        if (off > 0) {
            return -1;
        }
        ms->ptr = ms->ptr + (ms->size - ms->pos) + off;
        ms->pos = ms->size + off;
        break;
    default:
        return -1;
    }
    return 0;
}

s32 func_00043228(s32 arg0, s32 arg1, u32 arg2, s32 arg3, u32 arg4) {
    s32 var_a0;
    u32 temp_a1;
    u32 var_a4;

    var_a4 = arg4;
    temp_a1 = arg1 & arg3;
    var_a0 = 0;
    if (arg2 < var_a4) {
        do {
            var_a4 -= arg2;
            var_a0 |= temp_a1 << var_a4;
        } while (arg2 < var_a4);
    }
    if (var_a4 != 0) {
        var_a0 |= temp_a1 >> (arg2 - var_a4);
    }
    return var_a0;
}
#endif
