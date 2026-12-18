/* cflags: -O2 */
/* lang: c++ */
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_00013AF0(void *, u32, s32);

extern "C" s32 func_0003A1CC(void *self, u32 off) {
    s32 r;
    if (off == 0xFFFFFFFF) {
        r = func_00013AF0(self, 0x7FFFFFFF, 0);
        r += func_00013AF0(self, 0x7FFFFFFF, 1);
        r += func_00013AF0(self, 1, 1);
    } else if ((s32) off < 0) {
        r = func_00013AF0(self, 0x7FFFFFFF, 0);
        r += func_00013AF0(self, off - 0x7FFFFFFF, 1);
    } else {
        r = func_00013AF0(self, off, 0);
    }
    return (r != 0) ? 2 : 0;
}

#if FW_VERSION == 100
extern "C" void func_0003A288(s32 dst_, s32 src_, s32 len_) {
    u8 *dst = (u8 *) dst_;
    u8 *src = (u8 *) src_;
    u32 len = (u32) len_;
    u8 *d = dst;
    u8 *s = src;
    if (src == dst) {
        return;
    }
    if (src < dst && dst < src + len) {
        d = dst + len;
        u32 step = dst - src;
        s = src + len;
        while (dst < d) {
            if (len < step) {
                step = len;
            }
            d -= step;
            s -= step;
            sce_paf_private_memcpy(d, s, step);
            len -= step;
        }
    } else if (dst < src && src < dst + len) {
        u8 *end = dst + len;
        u32 step = src - dst;
        while (d < end) {
            if (len < step) {
                step = len;
            }
            sce_paf_private_memcpy(d, s, step);
            d += step;
            len -= step;
            s += step;
        }
    } else {
        sce_paf_private_memcpy(dst, src, len);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A1CC", func_0003A288);
#endif

extern "C" s32 func_0002D220(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);

s32 func_0002D220(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    u32 s = a0;
    if (~a1 < s) return 0x1018;
    s += a1;
    if (~a2 < s) return 0x1018;
    s += a2;
    if (~a3 < s) return 0x1018;
    s += a3;
    if (~a4 < s) return 0x1018;
    return 0;
}

struct S290_2D26C {
    s32 f0;
    s32 f4, f8, fC;
};
struct S2A4_2D26C {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
};
struct Sub2D26C {
    u8 pad0[0x290];
    S290_2D26C *f290;
    u8 pad294[0x10];
    S2A4_2D26C *f2A4;
};
struct SFC_2D26C {
    long f0;
    long f4;
    s32 f8;
};
struct Inner2D26C {
    s32 f0;
    s32 f4;
    u32 count;
    u8 padC[0x18];
    s32 f24;
    u8 pad28[0xBC];
    void *fE4;
    u8 padE8[0x14];
    SFC_2D26C *fFC;
};
struct Outer2D26C {
    Inner2D26C *p;
};
extern "C" void func_0002D800(Outer2D26C *);
extern "C" void func_0002D8C0(Outer2D26C *);
extern "C" void *func_00041908(s32);
extern "C" s32 func_0002D440(Outer2D26C *, s32, s32, s32 *);

extern "C" s32 func_0002D26C(s32 arg0) {
    Outer2D26C *self = (Outer2D26C *) arg0;
    if (self->p->f0 == 0) {
        return 0x2003;
    }
    if (self->p->fE4 != 0) {
        func_0002D800(self);
    }
    self->p->fE4 = func_00041908(8);
    if (self->p->fE4 == 0) {
        return 1;
    }
    if (self->p->fFC != 0) {
        func_0002D8C0(self);
    }
    self->p->fFC = (SFC_2D26C *) func_00041908(0xC);
    if (self->p->fFC == 0) {
        return 1;
    }
    self->p->fFC->f8 = 0;
    self->p->fFC->f0 = 1;
    self->p->fFC->f4 = 0;
    for (u32 i = 0; i < self->p->count; i++) {
        Sub2D26C *sub = (Sub2D26C *) func_00042278((s32) self->p, i);
        if (sub != 0) {
            sub->f290 = (S290_2D26C *) func_00041908(0x10);
            if (sub->f290 == 0) {
                return 1;
            }
            sub->f290->f0 = 1;
            sub->f2A4 = (S2A4_2D26C *) func_00041908(0x14);
            if (sub->f2A4 == 0) {
                return 1;
            }
            sub->f2A4->f0 = 0;
            sub->f2A4->f4 = 0;
            sub->f2A4->fC = 0;
            sub->f2A4->f8 = 2;
            sub->f2A4->f10 = 0;
        }
    }
    s32 tmp[4];
    s32 r = func_0002D440(self, 0, self->p->f24, tmp);
    if (r != 0) {
        return r;
    }
    return 0;
}
#endif
