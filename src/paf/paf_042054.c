/* lang: c++ */
/* cflags: -Os */
#include "common.h"
#include "paf_decls.h"

s32 func_00042054(s32 arg0) {
    if (arg0 != 0) {
        sce_paf_private_free();
    }
    return 0;
}

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_042054", func_00036A40);
#else
INCLUDE_ASM("nonmatchings/paf_042054", func_00042078);
#endif

s32 func_00042208(s32 arg0) {
    if (arg0 != 0) {
        sce_paf_private_free();
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_042054", func_0004222C);

INCLUDE_ASM("nonmatchings/paf_042054", func_00036C60);

INCLUDE_ASM("nonmatchings/paf_042054", func_000422EC);

INCLUDE_ASM("nonmatchings/paf_042054", func_00042360);

INCLUDE_ASM("nonmatchings/paf_042054", func_000423DC);

INCLUDE_ASM("nonmatchings/paf_042054", func_00042458);

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5ImageD1Ev);

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image4OpenEPKcPvNS_11ImageFormatEjj);

void _ZN3paf5Image4OpenEPvjS1_NS_11ImageFormatE(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_v0;

#if FW_VERSION < 200
    temp_v0 = new Class_001270BC(arg0, arg1);
#else
    temp_v0 = ((s32) operator new((unsigned int) (0x10)));
    func_00048064(temp_v0, arg0, arg1);
#endif
    func_00042800((s32) temp_v0, arg2, arg3);
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_042054", scePaf_1BD0E905);
#endif

#if FW_VERSION == 282
void scePaf_1BD0E905(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x24)));
    func_0004738C(temp_v0, arg0, arg3, arg4);
    func_00042800((s32) temp_v0, arg1, arg2);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image7OpenGIMEPvj);
#endif

#if FW_VERSION < 200
void paf::Image::OpenGIM(void* cxxp1, unsigned int cxxp2) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    void *temp_v0;

    temp_v0 = new Class_001270A0(arg0, arg1);
    func_00042800((s32) temp_v0, 0, 4);
}
#endif

#if FW_VERSION == 282
void paf::Image::OpenGIM(void* cxxp1, unsigned int cxxp2) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    void *temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x10)));
    func_00048404(temp_v0, arg0, arg1);
    func_00042800((s32) temp_v0, 0, 6);
}
#endif

INCLUDE_ASM("nonmatchings/paf_042054", func_00042800);

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image4LoadEb);

#if FW_VERSION != 100 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_042054", func_0003738C);
#endif

#if FW_VERSION == 100
s32 func_0003738C(void) {
    return 1;
}
#endif

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image8ToBufferEb);

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image12ToCLUTBufferEb);

#if FW_VERSION == 100
struct P36 { s32 x; s32 y; };
struct R36 { s32 a; s32 b; P36 s; };
extern "C" s32 func_000374FC(char *arg0, P36 *arg1) {
    P36 o;
    P36 sz;
    s32 r = 0;
    R36 *rc;

    o.x = 0;
    o.y = 0;
    if (arg1->x >= 0) {
        if (arg1->y >= 0) {
            rc = (R36 *) (arg0 + 4);
            sz = rc->s;
            if (arg1->x < sz.x && arg1->y < sz.y) {
                *(s32 *) (arg0 + 0x80) = arg1->x;
                *(s32 *) (arg0 + 0x84) = arg1->y;
                r = 1;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_042054", func_000374FC);

#endif
#if FW_VERSION == 100
struct P42C04 { s32 x; s32 y; };
struct R42C04 { s32 a; s32 b; P42C04 s; };
extern "C" s32 func_00042C04(char *arg0, P42C04 *arg1) {
    P42C04 o;
    P42C04 sz;
    s32 r = 0;
    R42C04 *rc;

    o.x = 0;
    o.y = 0;
    if (arg1->x >= 0) {
        if (arg1->y >= 0) {
            rc = (R42C04 *) (arg0 + 0x18);
            sz = rc->s;
            if (arg1->x < sz.x && arg1->y < sz.y) {
                *(s32 *) (arg0 + 0x88) = arg1->x;
                *(s32 *) (arg0 + 0x8C) = arg1->y;
                r = 1;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_042054", func_00042C04);

#endif
INCLUDE_ASM("nonmatchings/paf_042054", func_00042C70);

s32 paf::Image::Convert32() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_0004A228(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00042C70(arg0, (s32) temp_v0);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_042054", func_00042D64);

#if FW_VERSION == 100
extern "C" void func_00043608(void *, s32);
struct V12808 { s32 *data; s32 n; };
struct O12808 { char pad[0x90]; V12808 v; };
extern "C" void func_00042DF4(O12808 *o, s32 x) {
    V12808 *v = &o->v;
    s32 n = v->n;
    func_00043608(v, n + 1);
    s32 *d = o->v.data;
    d += n;
    *d = x;
}
#else
#if FW_VERSION == 100
extern "C" void func_00043608(void *, s32);
struct V12808 { s32 *data; s32 n; };
struct O12808 { char pad[0x90]; V12808 v; };
extern "C" void func_00042DF4(O12808 *o, s32 x) {
    V12808 *v = &o->v;
    s32 n = v->n;
    func_00043608(v, n + 1);
    s32 *d = o->v.data;
    d += n;
    *d = x;
}
#else
INCLUDE_ASM("nonmatchings/paf_042054", func_00042DF4);
#endif
#endif

INCLUDE_ASM("nonmatchings/paf_042054", func_00042E48);

INCLUDE_ASM("nonmatchings/paf_042054", func_00042EE4);

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image6UnLoadEv);

s32 func_00042F74(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;

    var_a1 = arg1;
    var_v0 = 0;
    if (var_a1 > 0) {
        var_a0 = 0;
        var_v1 = 0x1E;
        do {
            var_v1 -= 1;
            var_a0 += var_a1 & 1;
            var_a1 = var_a1 >> 1;
        } while (var_v1 >= 0);
        var_v0 = var_a0 == 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image9SetExtentERKNS_11ImageExtentENS_12OpResizeTypeE);

paf::ImageExtent paf::Image::GetOriginalExtent() const {
    return originalExtent;
}

s32 func_0004303C(struct Unk_func_0004303C_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00042F74(arg0, arg1) != 0) {
        arg0->unk74 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_00043080(struct Unk_func_00043080_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00042F74(arg0, arg1) != 0) {
        arg0->unk76 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image7SetClipERKNS_9ImageRectE);

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image10SetSubRectERKNS_9ImageRectE);

s32 paf::Image::Copy() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_0004AED4(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00042C70(arg0, (s32) temp_v0);
    }
    return var_v0;
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image6ResizeERKNS_11ImageExtentENS_12OpResizeTypeE);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_042054", func_00037C84);
#endif

#if FW_VERSION == 282
s32 paf::Image::Resize(paf::ImageExtent const& cxxp1, paf::OpResizeType cxxp2) {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) &cxxp1;
    s32 arg2 = (s32) cxxp2;
    s32 temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x14)));
    func_00044714(temp_v0, arg1, arg2);
    var_v0 = 0;
    if (temp_v0 != 0) {
        var_v0 = func_00042C70(arg0, temp_v0);
    }
    return var_v0;
}
#endif

INCLUDE_ASM("nonmatchings/paf_042054", _ZN3paf5Image10Rotation90Ei);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_042054", func_000407E4);
#endif

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_042054", func_00037D88);
#endif

#if FW_VERSION == 282
s32 func_00043458(s32 arg0) {
    D_001A34E4 = arg0;
    return 1;
}
#endif
