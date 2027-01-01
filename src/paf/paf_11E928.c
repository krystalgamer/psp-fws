/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[152]: -O2 -fno-merge-constants */
/* cflags[151]: -O2 -fno-merge-constants */
/* cflags[150]: -O2 -fno-merge-constants */
/* cflags[100]: -O2 -fno-merge-constants */
#include "common.h"
#include "paf_decls.h"

Class_0019D390::~Class_0019D390() {
}

#if FW_VERSION < 200
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 150
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 151
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 152
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 200
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 201
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 250
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 260
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 270
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 271
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 280
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION == 282
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"
#endif

#if FW_VERSION >= 271 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_0011DA28);
#endif

#if FW_VERSION == 270
INCLUDE_ASM("nonmatchings/paf_11E928", func_0011D2A8_v270);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", _ZN3paf11SurfacePoolC1EPviPKc);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011D6F0);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011D7A8);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011D828);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011D854);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011D8E8);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011D994);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011D9B4);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011D9D4);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011DA54);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011DAE0);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011DB48);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011DB84);

INCLUDE_ASM("nonmatchings/paf_11E928", _ZN3paf7Surface10SetFeatureENS0_7FeatureEb);
#endif

#if FW_VERSION < 200
struct ScePafMutex_C5C00 {
    s32 id;
    ScePafMutex_C5C00() { id = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, NULL); }
    ~ScePafMutex_C5C00() { sceKernelDeleteSema(id); }
};
struct ScePafMutexArr_C5C00 {
    ScePafMutex_C5C00 m[16];
};
extern "C" ScePafMutexArr_C5C00 D_0013BA64;
extern "C" char *func_000C516C(u32 x);

char *func_000C516C(u32 x) { return (char *)&D_0013BA64 + ((x >> 4) & 0x3C); }
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C516C);
#endif

#if FW_VERSION < 200
struct Surf_C5184 {
    void *vt;
    s32 f04;
    s32 mode8;
    u32 bppShift;
    u8 pad10[0x10];
    s32 order20;
    u8 pad24[0xC];
    s32 texW;
    s32 texH;
    float scaleX;
    float scaleY;
    s32 f40;
    s32 f44;
    s32 f48;
    s32 f4C;
    u8 pad50[0x8];
    u8 *buf58;
    s32 f5C;
    u8 *buf60;
    u8 pad64[0xC];
    void *clut70;
    s32 Draw(float ox, float oy, float sx, float sy);
};
extern "C" s32 func_000C5548(s32 *);
extern "C" s32 func_000C61B4(void *);
extern "C" void sceGuTexMode(s32, s32, s32, s32);
extern "C" void sceGuTexOffset(float, float);
extern "C" void sceGuTexScale(float, float);
extern "C" void sceGuTexImage(s32, s32, s32, s32, const void *);

s32 Surf_C5184::Draw(float ox, float oy, float sx, float sy) {
    u8 *buf;
    if (this->buf60 != 0) {
        buf = this->buf60;
    } else if (this->buf58 != 0) {
        buf = this->buf58;
    } else {
        return 0x64;
    }
    buf += this->f40 * this->f4C;
    switch (this->mode8) {
    case 0:
    case 1:
    case 2:
    case 3:
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        if (this->clut70 == 0) {
            return 0x66;
        }
        func_000C5548((s32 *) this->clut70);
        break;
    default:
        return 0x65;
    }
    s32 swizzled = (this->order20 == 2);
    s32 guMode = func_000C61B4(this);
    sceGuTexMode(guMode, 0, 0, swizzled);
    sceGuTexOffset(this->scaleX * ox, this->scaleY * oy);
    sceGuTexScale(this->scaleX * sx, this->scaleY * sy);
    sceGuTexImage(0, this->texW, this->texH, (this->f44 << 3) >> this->bppShift, buf);
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C5184);
#endif

#if FW_VERSION < 200
extern "C" void sceGuDrawBuffer(s32, s32, s32);
extern "C" s32 func_000C61B4(void *);
struct Surf_C52C8 {
    s32 w[0x19];
    s32 Method();
};

s32 Surf_C52C8::Method() {
    s32 p = w[0x18];
    if (p == 0) return 0x64;
    s32 pitch = 0;
    if (w[0x16] == 0) pitch = w[0x14];
    if (w[2] >= 4U) return 0x65;
    s32 addr = p + w[0x10] * pitch - 0x4000000;
    sceGuDrawBuffer(func_000C61B4(w), addr, (w[0x11] << 3) >> w[3]);
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C52C8);
#endif

#if FW_VERSION < 200
extern "C" void sceGuDepthBuffer(s32, s32);
struct Surf_C535C {
    s32 w[0x19];
    s32 Method();
};

s32 Surf_C535C::Method() {
    s32 p = w[0x18];
    if (p == 0) return 0x64;
    s32 pitch = 0;
    if (w[0x16] == 0) pitch = w[0x14];
    if (w[2] != 0x64) return 0x65;
    sceGuDepthBuffer(p + w[0x10] * pitch - 0x4000000, (w[0x11] << 3) >> w[3]);
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C535C);
#endif

#if FW_VERSION < 270
void func_000C53D8(struct PafSurfaceObj *arg0, s32 arg1) {
    s32 temp_a0;

    if (arg0->flag24 != 0) {
        arg0->unk64 = 0xD;
        temp_a0 = arg0->unkC + 3;
        arg0->unk44 = (s32) (((arg1 + (1 << temp_a0)) - 1) & (-1 << temp_a0));
    } else {
        arg0->unk44 = (s32) ((arg1 + 0xF) & ~0xF);
        arg0->unk64 = 6;
    }
    arg0->unk5C = 6;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C53D8);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011DEA4);
#endif

#if FW_VERSION < 200
extern "C" void func_000C543C(s32 *arg0, s32 arg1) {
    s32 sz = arg0[8] == 2 ? (arg1 + 7) & ~7 : arg1;
    s32 sh = arg0[0x19];
    arg0[0x10] = (arg0[0x11] * sz + (1 << sh) - 1) & (-1 << sh);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C543C);
#endif

#if FW_VERSION < 270
int paf::Surface::GetPageSize(int cxxp1, int cxxp2, ImageMode cxxp3, ImageOrder cxxp4) {
    s32 arg0 = cxxp1;
    s32 arg1 = cxxp2;
    s32 arg2 = (s32) cxxp3;
    s32 arg3 = (s32) cxxp4;
    s32 temp_s0;
    s32 var_s2;

    var_s2 = arg1;
    temp_s0 = (((s32) ((arg0 << func_000C6134(arg2)) + 7) >> 3) + 0xF) & ~0xF;
    if (arg3 == 2) {
        var_s2 = (var_s2 + 7) & ~7;
    }
    return temp_s0 * var_s2;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", _ZN3paf7Surface11GetPageSizeEii9ImageMode10ImageOrder);
#endif

#if FW_VERSION == 100
void func_000C5508(void) {
    sceKernelDcacheWritebackAll();
}
#endif

#if FW_VERSION < 270
s32 func_000C5524(void *arg0) {
    return (((s32) ((((struct PafSurfaceObj *) arg0)->width << ((struct PafSurfaceObj *) arg0)->unkC) + 7) >> 3) + 0x1F) & ~0x1F;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C5524);
#endif

#if FW_VERSION < 200
struct Surf_C5548 {
    s32 w[0xA];
    s32 Method();
};

s32 Surf_C5548::Method() {
    if (w[8] == 0) return 0x64;
    if (w[2] >= 4U) return 0x65;
    sceGuClutMode(func_000C61B4(w), 0, 0xFF, 0);
    sceGuClutLoad(((w[9] << 3) >> w[3]) >> (8 - w[3]), (void *)w[8]);
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C5548);
#endif

#if FW_VERSION < 200
struct Surf_C55CC {
    u8 pad0[0xC];
    s32 bppShift;
    u8 pad10[0x8];
    s32 width;
    s32 height;
    s32 order;
    u8 pad24[0x1C];
    s32 size;
    s32 pitch;
    s32 Blit(u8 *dst, u8 *src, s32 srcOrder, s32 srcPitch);
    s32 ExtendEdge(u8 *buf);
};

extern "C" void func_000C5B34(void *, void *, void *, int);

s32 Surf_C55CC::Blit(u8 *dst, u8 *src, s32 srcOrder, s32 srcPitch) {
    s32 rowBytes = ((this->width << this->bppShift) + 7) >> 3;
    if (this->order == 2) {
        if (srcOrder == 1) {
            for (s32 y = 0; y < this->height; y++) {
                u8 *d = (u8 *)((((y & 7) << 4) + (y & ~7) * this->pitch) + (u32)dst);
                u8 *s = src;
                if (((u32)src & 3) != 0) {
                    for (s32 x = 0; x < rowBytes; x += 16) {
                        d[0] = s[0]; d[1] = s[1]; d[2] = s[2]; d[3] = s[3];
                        d[4] = s[4]; d[5] = s[5]; d[6] = s[6]; d[7] = s[7];
                        d[8] = s[8]; d[9] = s[9]; d[10] = s[10]; d[11] = s[11];
                        d[12] = s[12]; d[13] = s[13]; d[14] = s[14]; d[15] = s[15];
                        d += 0x80;
                        s += 16;
                    }
                } else {
                    for (s32 x = 0; x < rowBytes; x += 16) {
                        ((u32 *)d)[0] = ((u32 *)s)[0];
                        ((u32 *)d)[1] = ((u32 *)s)[1];
                        ((u32 *)d)[2] = ((u32 *)s)[2];
                        ((u32 *)d)[3] = ((u32 *)s)[3];
                        d += 0x80;
                        s += 16;
                    }
                }
                src += srcPitch;
            }
        } else if (srcOrder == 2) {
            if (srcPitch == this->pitch) {
                func_000C5B34(this, dst, src, this->size);
            } else {
                for (s32 y = 0; y < this->height; y += 8) {
                    sce_paf_private_memcpy(dst, src, this->pitch << 3);
                    dst += this->pitch << 3;
                    src += srcPitch << 3;
                }
            }
        }
    } else if (this->order == 1 && srcOrder == 2) {
        for (s32 y = 0; y < this->height; y++) {
            u8 *s = (u8 *)((((y & 7) << 4) + (y & ~7) * srcPitch) + (u32)src);
            u8 *d = dst;
            for (s32 x = 0; x < rowBytes; x += 16) {
                ((u32 *)d)[0] = ((u32 *)s)[0];
                ((u32 *)d)[1] = ((u32 *)s)[1];
                ((u32 *)d)[2] = ((u32 *)s)[2];
                ((u32 *)d)[3] = ((u32 *)s)[3];
                s += 0x80;
                d += 16;
            }
            dst += this->pitch;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C55CC);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_0011E2C8);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011E5A4);
#endif

#if FW_VERSION < 200
/* repeats the last column and the last row of a swizzled image whose size is not a power of two */
s32 Surf_C55CC::ExtendEdge(u8 *buf) {
    s32 y;
    s32 i;
    s32 w;
    s32 h;
    if (this->order != 2) {
        return 0;
    }
    w = this->width;
    if ((w & (w - 1)) != 0) {
        s32 bppShift = this->bppShift;
        s32 dstOff = (w << bppShift) >> 3;
        s32 srcOff = ((w - 1) << bppShift) >> 3;
        s32 tileStep = (dstOff & ~0xF) << 3;
        u8 *d = buf + ((dstOff & 0xF) + tileStep);
        u8 *s = buf + ((srcOff & 0xF) + ((srcOff & ~0xF) << 3));
        switch (bppShift) {
        case 2:
            if (w & 1) {
                for (y = 0; y < this->height; y += 8) {
                    for (i = 0; i < 8; i++) {
                        *d = (*d & 0xF) | (*d << 4);
                        d += 0x10;
                    }
                    d += tileStep;
                }
            } else {
                for (y = 0; y < this->height; y += 8) {
                    for (i = 0; i < 8; i++) {
                        *d = *s >> 4;
                        s += 0x10;
                        d += 0x10;
                    }
                    s += tileStep;
                    d += tileStep;
                }
            }
            break;
        case 3:
            for (y = 0; y < this->height; y += 8) {
                for (i = 0; i < 8; i++) {
                    *d = *s;
                    s += 0x10;
                    d += 0x10;
                }
                s += tileStep;
                d += tileStep;
            }
            break;
        case 4:
            for (y = 0; y < this->height; y += 8) {
                for (i = 0; i < 8; i++) {
                    *(u16 *) d = *(u16 *) s;
                    s += 0x10;
                    d += 0x10;
                }
                s += tileStep;
                d += tileStep;
            }
            break;
        case 5:
            for (y = 0; y < this->height; y += 8) {
                for (i = 0; i < 8; i++) {
                    *(u32 *) d = *(u32 *) s;
                    s += 0x10;
                    d += 0x10;
                }
                s += tileStep;
                d += tileStep;
            }
            break;
        }
    }
    h = this->height;
    if ((h & (h - 1)) != 0) {
        s32 pitch = this->pitch;
        u8 *s = buf;
        u8 *d = buf;
        d += ((h & 7) << 4) + ((h & ~7) * pitch);
        s += (((h - 1) & 7) << 4) + (((h - 1) & ~7) * pitch);
        for (s32 x = 0; x < this->pitch; x += 16) {
            ((u32 *) d)[0] = ((u32 *) s)[0];
            ((u32 *) d)[1] = ((u32 *) s)[1];
            ((u32 *) d)[2] = ((u32 *) s)[2];
            ((u32 *) d)[3] = ((u32 *) s)[3];
            s += 0x80;
            d += 0x80;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C5890);
#endif

#if FW_VERSION < 200
extern "C" void sceKernelDcacheWritebackAll(void);
extern "C" int sceDmacMemcpy(void *, void *, int);
struct Surf_C5B34 { void Method(void *dst, void *src, int n); };
#endif

#if FW_VERSION < 200
void Surf_C5B34::Method(void *dst, void *src, int n) {
#if FW_VERSION == 100
    if ((((u32) dst & 0xF) == 0) && (((u32) src & 0xF) == 0) && ((n & 0xF) == 0)) {
        sceKernelDcacheWritebackAll();
        sceDmacMemcpy(dst, src, n);
    } else {
        sce_paf_private_memcpy(dst, src, n);
        sce_paf_private_printf("Surface::Copy: 0x%p alignment mismatch: dst:0x%p src:0x%p n:%d\n", this, dst, src, n);
    }
#else
    if ((((u32) dst | (u32) src | (u32) n) & 0xF) != 0) {
        sce_paf_private_memcpy(dst, src, n);
    } else {
        sceKernelDcacheWritebackAll();
        sceDmacMemcpy(dst, src, n);
    }
#endif
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C5B34);
#endif

#if FW_VERSION < 282
s32 func_000C5BE4(void *arg0) {
    return ((struct PafSurfLayout270 *) arg0)->unk40 * (3 - ((struct PafSurfLayout270 *) arg0)->unk20);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000CA158(void) {

}
#endif

#if FW_VERSION < 200
extern "C" void func_000C5DA8(void *, s32);

extern "C" s32 func_000C5C00(s32 init, s32 prio) {
    if (prio == 0xFFFF && init == 1) {
        func_000C5DA8(&D_001A7DA8, 0x40);
    }
    if (prio == 0xFFFF && init == 1) {
        ScePafMutex_C5C00 *p = D_0013BA64.m;
        for (s32 i = 15; i != -1; i--, p++) {
            p->id = sceKernelCreateSema("ScePafMutex", 0x100, 1, 1, NULL);
        }
    }
    if (prio == 0xFFFF && init == 0) {
        D_0013BA64.~ScePafMutexArr_C5C00();
    }
    if (prio == 0xFFFF && init == 0) {
        func_000C5E18(&D_001A7DA8);
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C5C00);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_11E928", D_001956D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_RODATA("nonmatchings/paf_11E928", D_0011F2D0);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_11E928", D_00131924);
#endif

#if FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/paf_11E928", D_0019D3A4);

INCLUDE_RODATA("nonmatchings/paf_11E928", D_00131948);
#endif

#if FW_VERSION < 282
void func_000C5D14(void) {
    func_000C5C00(1, 0xFFFF);
}

void func_000C5D34(void) {
    func_000C5C00(0, 0xFFFF);
}
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" extern const char D_00131924[];
#define C5D54_SEMA_NAME D_00131924
#else
extern "C" extern const char D_0011F2D0[];
#define C5D54_SEMA_NAME D_0011F2D0
#endif
struct Node_C5D54 {
    s32 pad;
    Node_C5D54 *next;
    Node_C5D54 *prev;
};
struct Obj_C5D54 {
    const s32 max_cnt;
    s32 pad4;
#if FW_VERSION >= 150
    s32 f8;
#endif
    Node_C5D54 head;
    s32 count;
#if FW_VERSION >= 150
    void *endPtr;
#endif
    s32 sema;
    Obj_C5D54(s32 maxCnt);
};
Obj_C5D54::Obj_C5D54(s32 maxCnt) : max_cnt(maxCnt)
#if FW_VERSION >= 150
    , f8(0), endPtr(0)
#endif
{
    sema = sceKernelCreateSema((void *)C5D54_SEMA_NAME, 0x100, 1, 1, 0);
    head.next = &head;
    head.prev = &head;
    count = 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C5D54);

INCLUDE_ASM("nonmatchings/paf_11E928", func_000C5DA8);
#endif

#if FW_VERSION < 250
void func_000C5DFC(struct PafSurfSema150 *arg0) {
    sceKernelDeleteSema(arg0->sema);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C5DFC);
#endif

#if FW_VERSION < 250
void func_000C5E18(void *arg0) {
    sceKernelDeleteSema(((struct PafSurfSema150 *) arg0)->sema);
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C5E18);
#endif

#if FW_VERSION < 200
struct Node_11FECC {
    s32 unk0;
    Node_11FECC *prev;
    Node_11FECC *next;
    void *data;
};

struct Pool_11FECC {
    s32 unk0;
    void *data;
    Node_11FECC sent;
    SceUID sema;
};

struct SemaLock_11FECC {
    SceUID *s;
    SemaLock_11FECC(SceUID *p) : s(p) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_11FECC() { sceKernelSignalSema(*s, 1); }
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0011FECC(Pool_11FECC *p, Node_11FECC *a, void *b) {
    SemaLock_11FECC lock(&p->sema);
    if (a != 0 && b != 0) {
        p->sent.prev = a;
        p->sent.next = a;
        a->prev = &p->sent;
        a->next = &p->sent;
        a->data = b;
        p->data = b;
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_0011FECC);
#endif

#if FW_VERSION < 200
struct SemaLockC5EC0 {
    s32 *p;
    SemaLockC5EC0(s32 *s) : p(s) { sceKernelWaitSema(*p, 1, 0); }
    ~SemaLockC5EC0() { sceKernelSignalSema(*p, 1); }
};
struct FreeNodeC5EC0 { u32 pad0; FreeNodeC5EC0 *prev; FreeNodeC5EC0 *next; u32 size; };
struct AllocC5EC0 {
    u32 align;
    u32 pad4;
#if FW_VERSION >= 150
    u32 freeBytes;
#endif
    FreeNodeC5EC0 head;
#if FW_VERSION >= 150
    void *endPtr;
#endif
    s32 sema;
};
struct Surf_C5EC0 { s32 Method(s32 align_, s32 size_); };
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
extern "C" s32 func_0011FECC(AllocC5EC0 *p, FreeNodeC5EC0 *a, u32 size) {
    SemaLockC5EC0 lock(&p->sema);
    if (a != 0 && size != 0) {
        p->head.prev = a;
        p->head.next = a;
        a->prev = &p->head;
        a->next = &p->head;
        p->endPtr = (u8 *) a + size;
        a->size = size;
        p->pad4 = size;
        p->freeBytes = size;
    }
}
#endif

#if FW_VERSION < 151
s32 Surf_C5EC0::Method(s32 align_, s32 size_) {
    AllocC5EC0 *self = (AllocC5EC0 *)((s32)this);
    SemaLockC5EC0 lock(&self->sema);
    if ((u32)size_ == 0) return 0;
    u32 minAlign = self->align;
    FreeNodeC5EC0 *p = self->head.next;
    size_ = ((u32)size_ + minAlign - 1) & -minAlign;
    if ((u32)align_ < minAlign) align_ = minAlign;
    FreeNodeC5EC0 *head = &self->head;
    u32 mask = -(u32)align_;
    for (; p != head; p = p->next) {
        if (p->size >= (u32)size_) {
            FreeNodeC5EC0 *aligned = (FreeNodeC5EC0 *)(((u32)p + (u32)align_ - 1) & mask);
            u32 pad = (u32)(aligned - p);
            if (p->size >= (u32)size_ + pad) {
                if (pad == 0) {
                    if (p->size > (u32)size_) {
                        FreeNodeC5EC0 *rem = (FreeNodeC5EC0 *)((u8 *)p + (u32)size_);
                        rem->prev = p->prev; rem->next = p->next;
                        p->prev->next = rem; p->next->prev = rem;
                        rem->size = p->size - (u32)size_;
                    } else {
                        p->prev->next = p->next; p->next->prev = p->prev;
                    }
                } else {
                    if (p->size > (u32)size_ + pad) {
                        FreeNodeC5EC0 *rem = (FreeNodeC5EC0 *)((u8 *)aligned + (u32)size_);
                        rem->next = p->next; rem->prev = p;
                        rem->size = p->size - ((u32)size_ + pad);
                        p->next->prev = rem; p->next = rem;
                    }
                    p->size = pad;
                }
#if FW_VERSION >= 150
                self->freeBytes -= (u32)size_;
#endif
                return (s32)aligned;
            }
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C5EC0);
#endif

#if FW_VERSION < 200
struct FreeNodeC6034 {
    u32 pad0;
    FreeNodeC6034 *prev;
    FreeNodeC6034 *next;
    u32 size;
};
struct AllocC6034 {
    u32 align;
    u32 pad4;
#if FW_VERSION >= 150
    u32 freeBytes;
#endif
    FreeNodeC6034 head;
#if FW_VERSION >= 150
    void *endPtr;
#endif
    s32 sema;
};
struct SemaLockC6034 {
    s32 *s;
    SemaLockC6034(s32 *p) : s(p) { sceKernelWaitSema(*p, 1, 0); }
    ~SemaLockC6034() { sceKernelSignalSema(*s, 1); }
};
struct Surf_C6034 : AllocC6034 { s32 Method(FreeNodeC6034 *blk, s32 sz_); };
#endif

#if FW_VERSION < 200
s32 Surf_C6034::Method(FreeNodeC6034 *blk, s32 sz_) {
    u32 sz = (u32) sz_;
    SemaLockC6034 lk(&this->sema);
    if (sz != 0) {
        u32 al = this->align;
        sz = (sz + al - 1) & -al;
#if FW_VERSION >= 150
        this->freeBytes += sz;
#endif
        FreeNodeC6034 *p = this->head.next;
        while (p != &this->head) {
            if (blk < p) break;
            p = p->next;
        }
        blk->next = p;
        blk->prev = p->prev;
        FreeNodeC6034 *prev = p->prev;
        p->prev = blk;
        blk->size = sz;
        prev->next = blk;
        FreeNodeC6034 *cur = blk->prev;
        for (s32 i = 1; i >= 0; i--) {
            FreeNodeC6034 *nxt = cur->next;
            if ((u8 *) cur + cur->size == (u8 *) nxt) {
                cur->size += nxt->size;
                FreeNodeC6034 *nn = nxt->next;
                cur->next = nn;
                nn->prev = cur;
            } else {
                cur = nxt;
            }
        }
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C6034);
#endif

#if FW_VERSION < 200
s32 func_000C6134(s32 mode) {
    switch (mode) {
    case 0: case 1: case 2: case 6: case 100: return 4;
    case 3: case 7: return 5;
    case 4: return 2;
    case 5: return 3;
    default: return 0;
    }
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C6134);
#endif

#if FW_VERSION < 270
s32 paf::SurfaceBase::PixelsToBytes(int cxxp1) const {
    return (s32) ((cxxp1 << bitsPerEntry) + 7) >> 3;
}
#endif

#if FW_VERSION < 200
extern s32 D_00138CA4[];

extern "C" s32 func_000C61B4(void *p) { u32 i = *(u32 *) ((u8 *) p + 8); if (i < 8) return D_00138CA4[i]; return -1; }
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C61B4);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_11E928", sceCccStrlenUTF16);

INCLUDE_ASM("nonmatchings/paf_11E928", sceCccStrlenUTF8);

INCLUDE_ASM("nonmatchings/paf_11E928", sceCccIsValidUCS4);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011ECD4);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011A060);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011ED00);

INCLUDE_ASM("nonmatchings/paf_11E928", sceCccDecodeUTF16);

INCLUDE_ASM("nonmatchings/paf_11E928", sceCccEncodeUTF16);

INCLUDE_ASM("nonmatchings/paf_11E928", sceCccDecodeUTF8);

INCLUDE_ASM("nonmatchings/paf_11E928", func_000C6F80);

INCLUDE_ASM("nonmatchings/paf_11E928", sceCccUTF8toUTF16);

INCLUDE_ASM("nonmatchings/paf_11E928", sceCccUTF16toUTF8);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F118);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void sceKernelDcacheWritebackRange(void *, s32);
extern "C" void func_000CA77C(void *unused, void *addr, s32 size) {
    sceKernelDcacheWritebackRange(addr, size);
}
#elif FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_11E928", func_000CA77C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 260
void func_000C5508(void) {
    sceKernelDcacheWritebackAll();
}
#endif

#if FW_VERSION < 200
struct Hd;
extern "C" {
void func_0011F07C(Hd *, s32 *);
extern char D_0019D3A4[];
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_0011E950);

INCLUDE_ASM("nonmatchings/paf_11E928", _ZN3paf11SurfacePoolC1EPviPKc);
#endif

#if FW_VERSION < 200
extern "C" {
void func_000C2F38(void *);
void func_0011E6FC(void *);
void func_0011F0FC(PafList<int> *, int *);
extern s32 D_001A7DA4;
extern char D_001A7D98[];
}
struct SemaLock_11E928 {
    s32 *sema;
    SemaLock_11E928(s32 *s) : sema(s) { sceKernelWaitSema(*s, 1, 0); }
    ~SemaLock_11E928() { sceKernelSignalSema(*sema, 1); }
};
class SurfacePool_Dtor {
public:
    void *f4;
    void *f8;
    s32 fC;
    void *f10;
    s32 f14;
    s32 f18;
    SurfacePool_Dtor(void *buf, s32 sz, const char *n);
    virtual ~SurfacePool_Dtor();
    virtual void key_anchor();
};

SurfacePool_Dtor::SurfacePool_Dtor(void *buf, s32 sz, const char *n) {
    u32 aligned = ((u32) buf + 0xF) & ~0xF;
    s32 rem = sz - (aligned - (u32) buf);
    fC = rem & ~0xF;
    f8 = (void *) aligned;
    f14 = 0;
    f18 = sceKernelCreateSema((void *) D_0019D3A4, 0x100, 1, 1, 0);
    f4 = (void *) Heap_Create(0, fC, (s32) f8);
    if (n != 0) {
        f10 = sce_paf_private_malloc(sce_paf_private_strlen(n) + 1);
        if (f10 != 0) {
            sce_paf_private_strcpy((char *) f10, n);
        }
    } else {
        f10 = 0;
    }
    SemaLock_11E928 lk(&D_001A7DA4);
    s32 self = (s32) this;
    func_0011F07C((Hd *) D_001A7D98, &self);
}

SurfacePool_Dtor::~SurfacePool_Dtor() {
    func_000C2F38(this);
    func_0011E6FC(this);
    if (f4 != 0) {
        Heap_Destroy(f4);
        f4 = 0;
    }
    if (f10 != 0) {
        sce_paf_private_free(f10);
    }
    {
        SemaLock_11E928 lk(&D_001A7DA4);
        int self = (int) this;
        func_0011F0FC((PafList<int> *) D_001A7D98, &self);
    }
    sceKernelDeleteSema(f18);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C6408);

INCLUDE_ASM("nonmatchings/paf_11E928", func_000C64C0);

INCLUDE_ASM("nonmatchings/paf_11E928", func_000C6578);
#endif

#if FW_VERSION < 200
extern "C" void *func_0010825C(s32, s32, s32, s32);
struct Surf_11ED98 {
    s32 pad0;
    s32 heap;
    u8 pad8[0xC];
    s32 count;
    s32 sema;
    void * Method(s32 align, s32 size);
};

void * Surf_11ED98::Method(s32 align, s32 size) {
    PafSemaLock lock(&sema);
    if (heap != 0) {
        void *p = func_0010825C(heap, 0, align, size);
        count += 1;
        return p;
    }
    return 0;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_0011ED98);
#endif

#if FW_VERSION < 200
struct Surf_11EE50 {
    s32 pad0;
    s32 heap;
    u8 pad8[0xC];
    s32 count;
    s32 sema;
    void Method(s32 arg);
};
#endif

#if FW_VERSION < 200
void Surf_11EE50::Method(s32 arg) {
    PafSemaLock lock(&sema);
    s32 p = heap;
    if (p != 0) {
        Heap_Free(p, 0, arg);
        count = count - 1;
    }
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_0011EE50);
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_000C8FDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
#if FW_VERSION == 150
extern "C" s32 func_000CAD3C(s32 *arg0)
#else
extern "C" s32 func_000C8FDC(s32 *arg0)
#endif
{
    s32 buf[4];
    if (func_001083F0(arg0[1], buf) != 0) {
        return buf[0];
    }
    return 0;
}
#endif

#if FW_VERSION < 200
struct Pool_C6764 { u8 pad[0x10]; const char *name; };
struct Node_C6764 { Node_C6764 *prev; Node_C6764 *next; Pool_C6764 *val; };
struct __attribute__((aligned(16))) It_C6764 {
    Node_C6764 *n;
    It_C6764(Node_C6764 *x = 0) : n(x) {}
    Pool_C6764 *operator*() const { return n->val; }
    It_C6764 operator++(int) { It_C6764 t = *this; n = n->next; return t; }
    bool operator!=(const It_C6764 &o) const { return n != o.n; }
};

extern "C" Pool_C6764 *func_000C6764(const char *name) {
    It_C6764 it;
    Node_C6764 *head = *(Node_C6764 **) &D_001A7D98;
    for (it = It_C6764(head->next); it != It_C6764(*(Node_C6764 **) &D_001A7D98); it++) {
        if ((*it)->name != 0 && sce_paf_private_strcmp((*it)->name, name) == 0) {
            return *it;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_11E928", func_000CAD6C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_0011EEFC);
#endif

#if FW_VERSION < 200
extern char D_001A7D98[];
extern s32 D_001A7DA4;
extern char D_0019D3A4[];
struct LH_11F1F0;
extern "C" void func_0011F1F0(LH_11F1F0 *);
extern "C" void func_0011F22C(void **);
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" void func_0011EF90(u32 a, u32 b);

extern "C" void func_0011EF90(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void (*)(void *, void *))func_0011F1F0)(D_001A7D98, t);
        D_001A7DA4 = ((s32(*)(const char *,s32,s32,s32,s32))sceKernelCreateSema)(D_0019D3A4, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_001A7DA4);
        func_0011F22C((void **)D_001A7D98);
    }
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_0011EF90);
#endif

#if FW_VERSION < 270 || FW_VERSION == 282
void func_0011F03C(void) {
    func_0011EF90(1, 0xFFFF);
}

void func_0011F05C(void) {
    func_0011EF90(0, 0xFFFF);
}
#endif

#if FW_VERSION < 200
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };
extern "C" void func_0011F07C(Hd *p, s32 *q);

void func_0011F07C(Hd *p, s32 *q) {
    Nd *n = (Nd *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F07C);
#endif

#if FW_VERSION < 200
struct Surf_11F0FC { static void Method(PafList<int> *self, int *key); };
#endif

#if FW_VERSION < 200
void Surf_11F0FC::Method(PafList<int> *self, int *key) {
    PafListIter<int> it(self->head->next);
    while (it != PafListIter<int>(self->head)) {
        if (*it == *key) {
            it = ((PafListIter<int>(*)(PafList<int> *, PafListIter<int>))func_0011F188)(self, PafListIter<int>(it));
        } else {
            it++;
        }
    }
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F0FC);
#endif

#if FW_VERSION == 100
PafListIter<int> func_0011F188(PafList<int> *self, PafListIter<int> const &it) {
    PafListNode<int> *n = it.node;
    PafListNode<int> *next = n->next;


    next->prev = n->prev;
    n->prev->next = next;
    sce_paf_private_free2(n);
    self->count--;
    return PafListIter<int>(next);
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 270) || FW_VERSION == 282
void ***func_0011F188(void ***arg0, struct Unk_func_0011F188_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if FW_VERSION < 200
struct LN_11F1F0 { LN_11F1F0 *next; LN_11F1F0 *prev; };
struct LH_11F1F0 { LN_11F1F0 *node; s32 n; };

extern "C" void func_0011F1F0(LH_11F1F0 *l) {
    l->n = 0;
    l->node = (LN_11F1F0 *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F1F0);
#endif

#if FW_VERSION < 200
extern "C" void func_0011F22C(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v0;

    var_a0 = *arg0;
    var_v0 = (void *) ((struct PafDListNode *) var_a0)->prev;
    if (var_v0 != var_a0) {
        do {
            temp_s0 = (void *) ((struct PafDListNode *) var_v0)->prev;
            sce_paf_private_free2(var_v0);
            var_a0 = *arg0;
            var_v0 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#if (FW_VERSION >= 200 && FW_VERSION < 270) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F22C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_11E928", _ZN3paf7Surface10SetFeatureENS0_7FeatureEb);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F29C);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F3DC);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F470);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F4EC);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F54C);

INCLUDE_ASM("nonmatchings/paf_11E928", _ZN3paf7Surface11GetPageSizeEii9ImageMode10ImageOrder);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F614);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F634);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F6A4);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011F970);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011FC4C);

s32 func_0011FCF0(struct Unk_func_0011FCF0_0 *arg0) {
    return arg0->unk38 * (3 - arg0->unk1C);
}

void func_0011FD0C(void) {
}

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011FD14);

void func_0011FD94(void) {
    func_0011FD14(1, 0xFFFF);
}

void func_0011FDB4(void) {
    func_0011FD14(0, 0xFFFF);
}

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011FDD4);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011FE34);

void func_0011FE94(struct Unk_func_0011FE94_0 *arg0) {
    sceKernelDeleteSema(arg0->unk24);
}

void func_0011FEB0(struct Unk_func_0011FEB0_0 *arg0) {
    sceKernelDeleteSema(arg0->unk24);
}

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011FECC);

INCLUDE_ASM("nonmatchings/paf_11E928", func_0011FF68);

INCLUDE_ASM("nonmatchings/paf_11E928", func_001200E8);

INCLUDE_ASM("nonmatchings/paf_11E928", func_001202CC);

INCLUDE_ASM("nonmatchings/paf_11E928", sceCccStrlenUTF16);

INCLUDE_ASM("nonmatchings/paf_11E928", sceCccStrlenUTF8);

u32 sceCccIsValidUCS4(s32 arg0) {
    return (u32) ~arg0 >> 0x1F;
}

s32 func_0012037C(u32 arg0) {
    s32 cmp_tmp = arg0 > 0xFFFFU;
    return cmp_tmp == 0;
}
#endif
