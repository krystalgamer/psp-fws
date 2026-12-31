/* lang: c++ */

#if FW_VERSION == 100
/* compiler[280-352]: 1.9.2 */
/* cflags[100]: -O2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

struct Days12_39FE8 {
    u8 d[12];
};
extern const Days12_39FE8 D_0006546C;

struct DateTime39FE8 {
    u16 sec;
    u16 min;
    u16 hour;
    u16 day;
    u16 month;
    u16 year;
};

extern "C" s32 func_00039FE8(u32 secs, DateTime39FE8 *out) {
    Days12_39FE8 days = D_0006546C;
    u16 year = 1904;
    s32 done = 0;
    s32 leap;
    while (!done) {
        u32 yrSecs;
        if ((year % 4) == 0 && (year % 400) != 100 && (year % 400) != 200 && (year % 400) != 300) {
            yrSecs = 0x1E28500;
            leap = 1;
        } else {
            yrSecs = 0x1E13380;
            leap = 0;
        }
        if (secs >= yrSecs) {
            secs -= yrSecs;
            year++;
        } else {
            out->year = year;
            done = 1;
        }
    }
    for (u16 m = 0; m < 12; m++) {
        u32 monSecs;
        if (m == 1 && leap == 1) {
            monSecs = 0x263B80;
        } else {
            monSecs = days.d[m] * 0x15180;
        }
        if (secs >= monSecs) {
            secs -= monSecs;
        } else {
            out->month = m + 1;
            m = 12;
        }
    }
    out->day = (secs / 0x15180) + 1;
    secs -= (out->day - 1) * 0x15180;
    out->hour = secs / 0xE10;
    secs -= out->hour * 0xE10;
    out->min = secs / 60;
    secs -= out->min * 60;
    out->sec = secs;
    return 0;
}

/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

extern "C" s32 func_00013AF0(void *, u32, s32);

s32 VideoStateObj::SeekStream(u32 off) {
    s32 r;
    if (off == 0xFFFFFFFF) {
        r = func_00013AF0(this, 0x7FFFFFFF, 0);
        r += func_00013AF0(this, 0x7FFFFFFF, 1);
        r += func_00013AF0(this, 1, 1);
    } else if ((s32) off < 0) {
        r = func_00013AF0(this, 0x7FFFFFFF, 0);
        r += func_00013AF0(this, off - 0x7FFFFFFF, 1);
    } else {
        r = func_00013AF0(this, off, 0);
    }
    return (r != 0) ? 2 : 0;
}

extern "C" void func_0003A288(u8 *dst, u8 *src, s32 len_) {
    u32 len = (u32) len_;
    u8 *d = dst;
    u8 *s = src;
    if (src == dst) {
        return;
    }
    if (src < dst && dst < src + len_) {
        d = dst + len_;
        u32 step = dst - src;
        s = src + len_;
        while (dst < d) {
            if (len < step) {
                step = len;
            }
            d -= step;
            s -= step;
            sce_paf_private_memcpy(d, s, step);
            len -= step;
        }
    } else if (dst < src && src < dst + len_) {
        u8 *end = dst + len_;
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
        sce_paf_private_memcpy(dst, src, len_);
    }
}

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
struct Obj_2D800;
extern "C" s32 func_0002D800(Obj_2D800 **);
extern "C" void func_0002D8C0(Outer2D26C *);
extern "C" void *func_00041908(s32);
struct Obj2D440;
extern "C" s32 func_0002D440(Obj2D440 **, u32, u32, u16 *);

extern "C" s32 func_0002D26C(Outer2D26C *obj) {
    if (obj->p->f0 == 0) {
        return 0x2003;
    }
    if (obj->p->fE4 != 0) {
        func_0002D800((Obj_2D800 **)obj);
    }
    obj->p->fE4 = func_00041908(8);
    if (obj->p->fE4 == 0) {
        return 1;
    }
    if (obj->p->fFC != 0) {
        func_0002D8C0(obj);
    }
    obj->p->fFC = (SFC_2D26C *) func_00041908(0xC);
    if (obj->p->fFC == 0) {
        return 1;
    }
    obj->p->fFC->f8 = 0;
    obj->p->fFC->f0 = 1;
    obj->p->fFC->f4 = 0;
    for (u32 i = 0; i < obj->p->count; i++) {
        Sub2D26C *sub = (Sub2D26C *) func_00042278((s32) obj->p, i);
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
    s32 r = func_0002D440((Obj2D440 **)obj, 0, obj->p->f24, (u16 *)tmp);
    if (r != 0) {
        return r;
    }
    return 0;
}

/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

struct Sub3A404 {
    u8 pad0[0xCC];
    s32 unkCC;
    u8 padD0[0xC];
    u16 unkDC;
    u16 padDE;
    s32 *unkE0;
};
struct Obj3A404 {
    Sub3A404 *unk0;
};

s32 func_0003A404(void *a0, s32 arg1, s32 *arg2) {
    Sub3A404 *s = ((Obj3A404 *)a0)->unk0;
    if (s->unkCC == 0) {
        return 0x2003;
    }
    *arg2 = 0;
    for (u32 i = 0; i < s->unkDC; i++) {
        if (s->unkE0[i] == arg1) {
            *arg2 = 1;
            break;
        }
    }
    return 0;
}

/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

struct Entry2D440 {
    s32 f0;
    s32 f4;
};

struct SubE4_2D440 {
    Entry2D440 *arr;
    u16 count;
};

struct Trk2D440 {
    u8 pad0[0x90];
    u32 f90;
    u8 pad94[0x1FC];
    s32 *f290;
};

struct Obj2D440 {
    s32 f0;
    s32 f4;
    u32 f8;
    s32 fC;
    u8 pad10[0x14];
    u32 f24;
    u8 pad28[0xBC];
    SubE4_2D440 *fE4;
};

extern "C" void *func_00041908(s32);

extern "C" s32 func_0002D440(Obj2D440 **arg0, u32 arg1, u32 arg2, u16 *arg3) {
    u32 total = 1;
    u32 i;
    Obj2D440 *o = *arg0;
    if (o->fC == 0) {
        return 0x2003;
    }
    if (arg2 < arg1 || arg2 > o->f24) {
        return 0x2004;
    }
    SubE4_2D440 *e4 = o->fE4;
    if (e4 == 0) {
        return 7;
    }
    for (i = 0; i < o->f8; i++) {
        Trk2D440 *t = (Trk2D440 *) func_00042278((s32) *arg0, i);
        if (t != 0) {
            if (t->f290 == 0) {
                return 7;
            }
            if (t->f90 == 0) {
                total++;
            } else {
                total += t->f90;
            }
        }
        o = *arg0;
    }
    total++;
    if (e4->arr != 0) {
        func_00041C08(e4->arr);
    }
    e4->arr = (Entry2D440 *) func_00041908(total * 8);
    if (e4->arr == 0) {
        return 1;
    }
    if (func_00042FEC(*arg0, e4->arr, total, arg1, arg2) != 0) {
        return 0x2003;
    }
    for (i = 0; i < total; i++) {
        if (e4->arr[i].f4 == 0) {
            *arg3 = i;
            e4->count = i;
            return 0;
        }
    }
    return 0x2003;
}

extern "C" s32 func_0003528C(void);

s32 func_0003A460(void) {
    s32 t = func_0003528C();
    if (t != 0) return t; return 0;
}
#endif

/* compiler[280-352]: 1.9.2 */
/* cflags[150]: -Os */
/* cflags[103]: -Os */
/* cflags[100]: -O2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION < 201
extern "C" s32 func_0003DE90(s32, u32, s32, s32, s32, s32);

struct Obj3A47C {
    u8 pad0[0x178];
    s32 unk178;
    s32 unk17C;
    s32 unk180;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003A47C(struct Obj3A47C *a0, s32 a1_, s32 *a2, s32 a3, s32 a4, s32 *a5) {
    u32 a1 = (u32)a1_;
    if (a3 == 0 && a1 == 0) {
        return 0x2005;
    }
    if (a3 == 0) {
        a1--;
    }
    s32 r = func_0003DE90((s32)&a0->unk178, a1, (s32)a2, a4, (s32)a5, 1);
    if (r == 7) {
        return 0x2003;
    }
    if (r != 0) {
        if (r == 0x1018 || r == 0x1019 || r == 0x101B) {
            return 8;
        }
        return r;
    }
    if (a3 == 0) {
        (*a5)++;
    }
    (*a2)++;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A47C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0004CD8C(s32, u32, s32, s32, s32, s32);

struct Obj3A540 {
    u8 pad0[0x178];
    s32 unk178;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003A540(struct Obj3A540 *a0, s32 a1_, s32 a2, s32 *a3, s32 a4) {
    u32 a1 = (u32)a1_;
    if (a1 == 0) {
        return 0x2009;
    }
    if (a1 == 1 && a2 == 0) {
        return 0x2008;
    }
    s32 r = func_0004CD8C((s32)&a0->unk178, a1 - 1, a2, (s32)a3, a4, 1);
    if (r == 7) {
        return 0x2003;
    }
    if (r == 0x1018 || r == 0x1019 || r == 0x101B) {
        return 8;
    }
    if (r == 0) {
        (*a3)++;
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A540);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0003DF58(s32, u32, s32, s32, s32);
extern "C" s32 func_0003522C(s32, s32, s32);

struct Sub3A5D8 {
    u8 pad0[0x20];
    s32 unk20;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_0003A5D8(struct Obj3A47C *a0, s32 a1_, s32 a2, struct Sub3A5D8 *a3) {
    u32 a1 = (u32)a1_;
    if (a1 == 0) {
        return 0x2009;
    }
    s32 r = func_0003DF58((s32)&a0->unk178, a1 - 1, a2, (s32)a3, 1);
    if (r == 0) {
        if (func_0003522C((s32)&a0->unk180, a3->unk20, (s32)&a3->unk20) != 0) {
            return 0x2003;
        }
        return 0;
    }
    if (r == 7) {
        return 0x2003;
    }
    if (r == 0x1018 || r == 0x1019 || r == 0x101B) {
        return 8;
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A5D8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A674);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_00022C84);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_00022CF0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_00022DC8);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A674);
#endif

#if FW_VERSION < 201
struct Sub_2D800 {
    void *p0;
};
struct Obj_2D800 {
    u8 pad0[8];
    u32 cnt8;
    u8 padC[0xD8];
    Sub_2D800 *pE4;
};
struct Trk_2D800 {
    u8 pad0[0x290];
    void *p290;
};
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A47C);

extern "C" s32 func_0003A540(struct Obj3A540 *a0, s32 a1_, s32 a2, s32 *a3, s32 a4) {
    u32 a1 = (u32)a1_;
    if (a1 == 0) {
        return 0x2009;
    }
    if (a1 == 1 && a2 == 0) {
        return 0x2008;
    }
    s32 r = func_0004CD8C((s32)&a0->unk178, a1 - 1, a2, (s32)a3, a4, 1);
    if (r == 7) {
        return 0x2003;
    }
    if (r == 0x1018 || r == 0x1019 || r == 0x101B) {
        return 8;
    }
    if (r == 0) {
        (*a3)++;
    }
    return r;
}

extern "C" s32 func_0003A5D8(struct Obj3A47C *a0, s32 a1_, s32 a2, struct Sub3A5D8 *a3) {
    u32 a1 = (u32)a1_;
    if (a1 == 0) {
        return 0x2009;
    }
    s32 r = func_0003DF58((s32)&a0->unk178, a1 - 1, a2, (s32)a3, 1);
    if (r == 0) {
        if (func_0003522C((s32)&a0->unk180, a3->unk20, (s32)&a3->unk20) != 0) {
            return 0x2003;
        }
        return 0;
    }
    if (r == 7) {
        return 0x2003;
    }
    if (r == 0x1018 || r == 0x1019 || r == 0x101B) {
        return 8;
    }
    return r;
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
extern "C" s32 func_0002D800(Obj_2D800 **arg0) {
    if ((*arg0)->pE4 != 0) {
        if ((*arg0)->pE4->p0 != 0) {
            func_00041C08((*arg0)->pE4->p0);
        }
        func_00041C08((*arg0)->pE4);
    }
    u32 n = (*arg0)->cnt8;
    for (u32 i = 0; i < n; i++) {
        Trk_2D800 *t = (Trk_2D800 *) func_00042278((s32) *arg0, i);
        if (t != 0 && t->p290 != 0) {
            func_00041C08(t->p290);
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct Obj2D8C0Item {
    u8 pad[0x2A4];
    s32 p2A4;
};

struct Obj2D8C0Inner {
    u8 pad0[8];
    u32 w8;
    u8 padC[0xF0];
    s32 pFC;
};

struct Obj2D8C0 {
    Obj2D8C0Inner *p0;
    void Method_2D8C0();
};
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
void Obj2D8C0::Method_2D8C0() {
    if (this != 0 && this->p0 != 0 && this->p0->pFC != 0) {
        func_00041C08(this->p0->pFC);
        u32 n = this->p0->w8;
        for (u32 i = 0; i < n; i++) {
            Obj2D8C0Item *it = (Obj2D8C0Item *)func_00042278((s32)this->p0, i);
            if (it->p2A4 != 0) {
                func_00041C08(it->p2A4);
            }
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A47C);

extern "C" s32 func_0003A540(struct Obj3A540 *a0, s32 a1_, s32 a2, s32 *a3, s32 a4) {
    u32 a1 = (u32)a1_;
    if (a1 == 0) {
        return 0x2009;
    }
    if (a1 == 1 && a2 == 0) {
        return 0x2008;
    }
    s32 r = func_0004CD8C((s32)&a0->unk178, a1 - 1, a2, (s32)a3, a4, 1);
    if (r == 7) {
        return 0x2003;
    }
    if (r == 0x1018 || r == 0x1019 || r == 0x101B) {
        return 8;
    }
    if (r == 0) {
        (*a3)++;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A5D8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0002D800);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0002D8C0);
#endif

#if FW_VERSION < 201
s32 func_0002D964(s32 a0, s32 *a1, s32 *a2) {
    s32 r = 0x2003;
    s32 v = func_0003E62C((MsvAtom21C *)(a0 + 0x178), a1, a2);
    if (v == 0) *a1 = *a1 + 1;
    if (v != 7) r = v;
    return r;
}
#endif

#if FW_VERSION < 152
s32 func_0002D9B4(s32 arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_0004A140((struct Obj4A140 *)(arg0 + 0x178));
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = 8;
        if ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) {
            var_a1 = temp_v0;
        }
    }
    return var_a1;
}
#endif

#if FW_VERSION == 152
s32 func_0002D9B4(s32 arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_0004A140((struct Obj4A140 *)(arg0 + 0x178));
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) ? temp_v0 : 8;
    }
    return var_a1;
}
#endif

#if FW_VERSION < 201
struct Sub84_3AC0C {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};
/* 'trak' box (part) */
struct Track_3AC0C {
    u8 pad0[0x20];
    s32 id; /* 0x20 */
    u8 pad24[0x154];
    u8 media[4]; /* 0x178 */
};
struct P0_3AC0C {
    u8 pad0[8];
    u32 trackCount; /* 0x8 */
    u8 padC[0x78];
    Sub84_3AC0C *p84;
    u8 pad88[0x70];
    void *pF8;
};
struct P4_3AC0C {
    void *p0;
    u32 w4;
    u8 pad8[8];
    s32 w10;
    s32 w14;
};
struct S_3AC0C {
    P0_3AC0C *p0;
    P4_3AC0C *p4;
};
extern "C" void func_0002BB0C(void *);
extern "C" s32 func_0004D44C(void *, P4_3AC0C *);
extern "C" s32 func_00041DD4(P0_3AC0C *, u32);
extern "C" s32 func_0003E654(void *, u32 *, s32);
extern "C" s32 func_0002F0D4(P0_3AC0C *, u32 *, P4_3AC0C *);
extern "C" s32 func_0003AE0C(void *, P4_3AC0C *);
#endif

#if FW_VERSION == 100
s32 func_0002DA04(struct S_3AC0C *arg0, u32 *outFlags, s32 mode) {
    Track_3AC0C *trak;
    u32 i;

    if (arg0->p4->w14 == 0) {
        return 2;
    }
    void *io = arg0->p4->p0;
    if (arg0->p0 != 0) {
        func_0002BB0C(arg0);
    }
    arg0->p0 = (P0_3AC0C *) func_00041908(0x100);
    if (arg0->p0 == 0) {
        return 1;
    }
    arg0->p0->pF8 = arg0;
    func_00013AF0(io, 0, 0);
    s32 ret = func_00033FFC((s32) arg0->p0, (VideoStateObj *)(arg0->p4), mode);
    *outFlags = arg0->p4->w4;
    if (*outFlags & 0xE0000000) {
        func_0002BB0C(arg0);
        arg0 = 0;
        if ((s32) *outFlags < 0) return 2;
        if (*outFlags & 0x40000000) return 1;
        if (*outFlags & 0x20000000) return 0x2001;
    }
    if (ret == 0 || *outFlags == 4) {
        P0_3AC0C *movie = arg0->p0;

        for (i = 0; i < movie->trackCount; i++) {
            trak = (Track_3AC0C *) func_00042278((s32) movie, i);
            if (trak != 0 && func_0004D44C(trak->media, arg0->p4) == 1) {
                func_0002BB0C(arg0);
                return 1;
            }
        }
        if (arg0->p4->w10 == 1) {
            if (movie->trackCount >= 0x80) {
                for (i = 0x7E; i < movie->trackCount; i++) {
                    trak = (Track_3AC0C *) func_00042278((s32) movie, i);
                    func_00041DD4(movie, trak->id);
                }
            }
            u32 *counts = (u32 *) func_00041908(0x1FC);
            if (counts != 0) {
                for (i = 0; i < movie->trackCount; i++) {
                    trak = (Track_3AC0C *) func_00042278((s32) movie, i);
                    if (trak != 0) {
                        func_0003E654(trak->media, &counts[i], 0);
                    }
                }
                func_0002F0D4(movie, counts, arg0->p4);
                func_00041C08(counts);
            }
        }
        for (i = 0; i < movie->trackCount; i++) {
            trak = (Track_3AC0C *) func_00042278((s32) movie, i);
            func_0003AE0C(trak->media, arg0->p4);
        }
    }
    if (mode == 1 || mode == 2) {
        if (arg0->p0->p84 != 0 && arg0->p0->p84->unk8 != 0) {
            *outFlags |= 0x40000;
        }
        if (arg0->p4->w10 == 1) {
            *outFlags |= 0x10000;
        }
    }
    if (*outFlags & 0xFFF8FFFB) {
        func_0002BB0C(arg0);
        return 0x2003;
    }
    return 0;
}
#endif

#if FW_VERSION == 152
extern "C" s32 func_00013AF0(void *, u32, s32);

extern "C" void *func_00041908(s32);


extern "C" void *func_00041908(s32);

s32 func_0002DA04(struct S_3AC0C *arg0, u32 *outFlags, s32 mode) {
    Track_3AC0C *trak;
    u32 i;

    if (arg0->p4->w14 == 0) {
        return 2;
    }
    void *io = arg0->p4->p0;
    if (arg0->p0 != 0) {
        func_0002BB0C(arg0);
    }
    arg0->p0 = (P0_3AC0C *) func_00041908(0x100);
    if (arg0->p0 == 0) {
        return 1;
    }
    arg0->p0->pF8 = arg0;
    func_00013AF0(io, 0, 0);
    s32 ret = func_00033FFC((s32) arg0->p0, (VideoStateObj *)(arg0->p4), mode);
    *outFlags = arg0->p4->w4;
    if (*outFlags & 0xE0000000) {
        func_0002BB0C(arg0);
        arg0 = 0;
        if ((s32) *outFlags < 0) return 2;
        if (*outFlags & 0x40000000) return 1;
        if (*outFlags & 0x20000000) return 0x2001;
    }
    if (ret == 0 || *outFlags == 4) {
        P0_3AC0C *movie = arg0->p0;

        for (i = 0; i < movie->trackCount; i++) {
            trak = (Track_3AC0C *) func_00042278((s32) movie, i);
            if (trak != 0 && func_0004D44C(trak->media, arg0->p4) == 1) {
                func_0002BB0C(arg0);
                return 1;
            }
        }
        if (arg0->p4->w10 == 1) {
            if (movie->trackCount >= 0x80) {
                for (i = 0x7E; i < movie->trackCount; i++) {
                    trak = (Track_3AC0C *) func_00042278((s32) movie, i);
                    func_00041DD4(movie, trak->id);
                }
            }
            u32 *counts = (u32 *) func_00041908(0x1FC);
            if (counts != 0) {
                for (i = 0; i < movie->trackCount; i++) {
                    trak = (Track_3AC0C *) func_00042278((s32) movie, i);
                    if (trak != 0) {
                        func_0003E654(trak->media, &counts[i], 0);
                    }
                }
                func_0002F0D4(movie, counts, arg0->p4);
                func_00041C08(counts);
            }
        }
        for (i = 0; i < movie->trackCount; i++) {
            trak = (Track_3AC0C *) func_00042278((s32) movie, i);
            func_0003AE0C(trak->media, arg0->p4);
        }
    }
    if (mode == 1 || mode == 2) {
        if (arg0->p0->p84 != 0 && arg0->p0->p84->unk8 != 0) {
            *outFlags |= 0x40000;
        }
        if (arg0->p4->w10 == 1) {
            *outFlags |= 0x10000;
        }
    }
    if (*outFlags & 0xFFF8FFFB) {
        func_0002BB0C(arg0);
        return 0x2003;
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0002DA04);
#endif

#if FW_VERSION == 201
s32 func_0003A674(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 temp_v0;

    temp_v0 = func_0004CFA0(arg0 + 0x174);
    if (temp_v0 == 0) {
        if (*arg2 != 0) {
            *arg1 += 1;
        }
    }
    return ((temp_v0 ^ 7) != 0) ? temp_v0 : 0x2003;
}

s32 func_0003A6D4(s32 arg0) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_0004A140((struct Obj4A140 *)(arg0 + 0x174));
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) ? temp_v0 : 8;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A720);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_00022E2C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003A7B0);
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
extern "C" s32 func_0003AC0C(struct S_3AC0C *arg0, u32 *arg1) {
    if (arg0->p4->w14 == 0) {
        return 2;
    }
    if (arg0->p0 != 0) {
        func_0002BB0C(arg0);
    }
    arg0->p0 = (P0_3AC0C *) func_00041908(0x100);
    if (arg0->p0 == 0) {
        return 1;
    }
    arg0->p0->pF8 = arg0;
    func_00041C80((s32) arg0->p0, 3, (VideoStateObj *)(arg0->p4));
    *arg1 = arg0->p4->w4;
    if (*arg1 & 0xE0000000) {
        func_0002BB0C(arg0);
        arg0 = 0;
        if ((s32) *arg1 < 0) return 2;
        if (*arg1 & 0x40000000) return 1;
        if (*arg1 & 0x20000000) return 0x2001;
    }
    if (*arg1 & 0xB) {
        func_0002BB0C(arg0);
        return 0x2003;
    }
    return 0;
}
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 152) || (FW_VERSION >= 201 && FW_VERSION < 280)
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003AC0C);
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
extern "C" s32 func_0003AD1C(struct S_3AC0C *arg0, s32 mode, u32 *arg2) {
    if (arg0->p4->w14 == 0) {
        return 2;
    }
    if (arg0->p0 != 0) {
        func_0002BB0C(arg0);
    }
    arg0->p0 = (P0_3AC0C *) func_00041908(0x100);
    if (arg0->p0 == 0) {
        return 1;
    }
    arg0->p0->pF8 = arg0;
    func_00041C80((s32) arg0->p0, mode, (VideoStateObj *)(arg0->p4));
    *arg2 = arg0->p4->w4;
    if (*arg2 & 0xE0000000) {
        func_0002BB0C(arg0);
        arg0 = 0;
        if ((s32) *arg2 < 0) return 2;
        if (*arg2 & 0x40000000) return 1;
        if (*arg2 & 0x20000000) return 0x2001;
    }
    if (*arg2 & 0xB) {
        func_0002BB0C(arg0);
        return 0x2003;
    }
    return 0;
}
#endif

#if (FW_VERSION >= 103 && FW_VERSION < 152) || (FW_VERSION >= 201 && FW_VERSION < 280)
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003AD1C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0002DF2C);
#endif

#if FW_VERSION == 152
extern "C" s32 func_0002DF2C(s32 **arg0, s32 *arg1, s32 *arg2) {
    s32 *o = *arg0;
    s32 r = 0x2003;
    if (o[0xCC / 4] != 0) {
        *arg1 = o[0xD4 / 4];
        r = 0;
        *arg2 = o[0xD8 / 4];
    }
    return r;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003AE38);
#endif

#if FW_VERSION == 201
s32 func_0003AE38(void **arg0, s32 *arg1, s32 *arg2) {
    s32 var_a3;
    struct Unk_func_0003AE38_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_a3 = 0x2003;
    if (temp_a0->unkD4 != 0) {
        var_a3 = 0;
        *arg1 = temp_a0->unkDC;
        *arg2 = temp_a0->unkE0;
    }
    return var_a3;
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_00039FE8(s32, s32);

struct T3AE64 { u8 pad[0xC]; s32 f0C; u8 pad2[8]; s32 f18; s32 f1C; };

struct O3AE64 { T3AE64 *t; };
#endif

#if FW_VERSION == 150
extern "C" s32 func_00039FE8(s32, s32);

struct T3AE64 { u8 pad[0xC]; s32 f0C; u8 pad2[8]; s32 f18; s32 f1C; };

struct O3AE64 { T3AE64 *t; };
#endif

#if FW_VERSION == 152
extern "C" s32 func_00039FE8(s32, s32);

struct T3AE64 { u8 pad[0xC]; s32 f0C; u8 pad2[8]; s32 f18; s32 f1C; };

struct O3AE64 { T3AE64 *t; };
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" s32 func_0003AE64(struct O3AE64 *o, s32 a1, s32 a2) {
    T3AE64 *t = o->t;
    if (t->f0C == 0) return 0x2003;
    func_00039FE8(t->f18, a1);
    t = o->t;
    func_00039FE8(t->f1C, a2);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003AE64);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002DFB4(void **arg0, s32 *arg1) {
    s32 var_v1;
    struct Unk_func_0003AEC0_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (temp_a0->unkC != 0) {
        var_v1 = 0;
        *arg1 = temp_a0->unk20;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 func_0002DFD8(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_00043A14((Ctx43A14 *)*arg0, (u32 *)arg1, 1);
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) ? temp_v0 : 8;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0002DFD8(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_00043A14((Ctx43A14 *)*arg0, (u32 *)arg1, 1);
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = 8;
        if ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) {
            var_a1 = temp_v0;
        }
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0002E02C(VideoStateObj **arg0, u16 *arg1) {
    s32 var_v1;
    VideoStateObj *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (temp_a0->unk00 != 0) {
        var_v1 = 0;
        *arg1 = (u16)temp_a0->unk08;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 func_0003AF58(VideoStateObj **arg0, s32 arg1, s32 *arg2) {
    s32 temp_v0;
    s32 var_a2;
    u32 temp_v1;
    VideoStateObj *temp_a0;

    temp_v1 = arg1 & 0xFFFF;
    var_a2 = 0x200B;
    if (temp_v1 != 0) {
        temp_a0 = *arg0;
        var_a2 = 0x2003;
        if (temp_a0->unk00 != 0) {
            var_a2 = 0x200B;
            if ((u32) temp_a0->unk08 >= temp_v1) {
                temp_v0 = (s32)func_00042278((s32) temp_a0, temp_v1 - 1);
                var_a2 = 0x2003;
                if (temp_v0 != 0) {
                    *arg2 = temp_v0;
                    var_a2 = 0;
                }
            }
        }
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
s32 func_0003AEC0(void **arg0, s32 *arg1) {
    s32 var_v1;
    struct Unk_func_0003AEC0_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (temp_a0->unkC != 0) {
        var_v1 = 0;
        *arg1 = temp_a0->unk20;
    }
    return var_v1;
}

s32 func_0003AEE4(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = func_00043A14((Ctx43A14 *)*arg0, (u32 *)arg1, 1);
    var_a1 = 0x2003;
    if (temp_v0 != 7) {
        var_a1 = ((((u32) (temp_v0 - 0x1018) < 2U) | (temp_v0 == 0x101B)) == 0) ? temp_v0 : 8;
    }
    return var_a1;
}

s32 func_0003AF34(void **arg0, u16 *arg1) {
    s32 var_v1;
    struct Unk_func_0003AF34_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    var_v1 = 0x2003;
    if (temp_a0->unk0 != 0) {
        var_v1 = 0;
        *arg1 = temp_a0->unk8;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_000237AC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_00023838);
#endif

#if FW_VERSION == 100
/* compiler[280-352]: 1.9.2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

s32 func_0002DF2C(s32 **arg0, s32 *arg1, s32 *arg2) {
    s32 *o = *arg0;
    s32 r = 0x2003;
    if (o[0xCC / 4] != 0) {
        *arg1 = o[0xD4 / 4];
        r = 0;
        *arg2 = o[0xD8 / 4];
    }
    return r;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/msvideo_plugin_03A47C", func_0003AF58);
#endif
