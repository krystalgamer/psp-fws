/* cflags: -Os */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
#if FW_VERSION == 100
void a_36C60(void *, int) __asm__("func_000494E4");
void b_36C60(void *) __asm__("func_00049E00");
void c_36C60(void *, int, void *, void *) __asm__("func_00043554");
void func_00036C60_s(char *p) __asm__("func_00036C60");
void func_00036C60_s(char *p) {
    int y[4];
    int x;
    *(int *)p = 0;
    a_36C60(p + 4, 0);
    a_36C60(p + 0x18, 0);
    b_36C60(p + 0x2C);
    *(int *)(p + 0x80) = 0;
    *(int *)(p + 0x84) = 0;
    *(int *)(p + 0x88) = 0;
    *(int *)(p + 0x8C) = 0;
    x = 0;
    c_36C60(p + 0x90, 0, &x, y);
    *(int *)(p + 0xA0) = 0;
    *(int *)(p + 0xA4) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_00036C60", func_00036C60);
#endif

#if FW_VERSION == 100
void a_422EC(void *, int) __asm__("func_000494E4");
void b_422EC(void *) __asm__("func_00049E00");
void c_422EC(void *, int, void *, void *) __asm__("func_00043554");
void func_000422EC_s(char *p) __asm__("func_000422EC");
void func_000422EC_s(char *p) {
    int y[4];
    int x;
    *(int *)p = 0;
    a_422EC(p + 4, 0);
    a_422EC(p + 0x18, 0);
    b_422EC(p + 0x2C);
    *(int *)(p + 0x80) = 0;
    *(int *)(p + 0x84) = 0;
    *(int *)(p + 0x88) = 0;
    *(int *)(p + 0x8C) = 0;
    x = 0;
    c_422EC(p + 0x90, 0, &x, y);
    *(int *)(p + 0xA0) = 0;
    *(int *)(p + 0xA4) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_00036C60", func_000422EC);
#endif

#if FW_VERSION == 100
extern "C" void p42360_1895C(void *, int) __asm__("func_000494E4");
extern "C" void p42360_19278(void *) __asm__("func_00049E00");
extern "C" void p42360_12F68(void *, int, int *, void *) __asm__("func_00043554");
extern "C" void func_00042360(int *t, int x) {
    char al[16];
    int tmp;
    t[0] = 0;
    p42360_1895C(t + 1, x);
    p42360_1895C(t + 6, x);
    p42360_19278(t + 0xB);
    t[0x20] = 0;
    t[0x21] = 0;
    t[0x22] = 0;
    t[0x23] = 0;
    tmp = 0;
    p42360_12F68(t + 0x24, 0, &tmp, al);
    t[0x28] = 0;
    t[0x29] = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_00036C60", func_00042360);
#endif

#if FW_VERSION == 100
extern "C" void p423DC_1895C(void *, int) __asm__("func_000494E4");
extern "C" void p423DC_19278(void *) __asm__("func_00049E00");
extern "C" void p423DC_12F68(void *, int, int *, void *) __asm__("func_00043554");
extern "C" void func_000423DC(int *t, int x) {
    char al[16];
    int tmp;
    t[0] = 0;
    p423DC_1895C(t + 1, x);
    p423DC_1895C(t + 6, x);
    p423DC_19278(t + 0xB);
    t[0x20] = 0;
    t[0x21] = 0;
    t[0x22] = 0;
    t[0x23] = 0;
    tmp = 0;
    p423DC_12F68(t + 0x24, 0, &tmp, al);
    t[0x28] = 0;
    t[0x29] = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_00036C60", func_000423DC);
#endif

INCLUDE_ASM("nonmatchings/paf_00036C60", func_00042458);

INCLUDE_ASM("nonmatchings/paf_00036C60", _ZN3paf5ImageD1Ev);

INCLUDE_ASM("nonmatchings/paf_00036C60", _ZN3paf5Image4OpenEPKcPvNS_11ImageFormatEjj);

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

void paf::Image::OpenGIM(void* cxxp1, unsigned int cxxp2) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    void *temp_v0;

    temp_v0 = new Class_001270A0(arg0, arg1);
    func_00042800((s32) temp_v0, 0, 4);
}

INCLUDE_ASM("nonmatchings/paf_00036C60", func_00042800);

INCLUDE_ASM("nonmatchings/paf_00036C60", _ZN3paf5Image4LoadEb);

s32 func_0003738C(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_00036C60", _ZN3paf5Image8ToBufferEb);

INCLUDE_ASM("nonmatchings/paf_00036C60", _ZN3paf5Image12ToCLUTBufferEb);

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

INCLUDE_ASM("nonmatchings/paf_00036C60", func_00042C70);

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

INCLUDE_ASM("nonmatchings/paf_00036C60", func_00042D64);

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

INCLUDE_ASM("nonmatchings/paf_00036C60", func_00042E48);

INCLUDE_ASM("nonmatchings/paf_00036C60", func_00042EE4);

INCLUDE_ASM("nonmatchings/paf_00036C60", _ZN3paf5Image6UnLoadEv);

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

INCLUDE_ASM("nonmatchings/paf_00036C60", _ZN3paf5Image9SetExtentERKNS_11ImageExtentENS_12OpResizeTypeE);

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

INCLUDE_ASM("nonmatchings/paf_00036C60", _ZN3paf5Image7SetClipERKNS_9ImageRectE);

INCLUDE_ASM("nonmatchings/paf_00036C60", _ZN3paf5Image10SetSubRectERKNS_9ImageRectE);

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

#if FW_VERSION == 100
void *nw_375A0(unsigned int) __asm__("_Znwj");
void ct_375A0(void *, int, int) __asm__("func_0004B580");
int rg_375A0(void *, void *) __asm__("func_00042C70");
int func_00037C84_s(void *self, int a, int b) __asm__("func_00037C84");
int func_00037C84_s(void *self, int a, int b) {
    void *o = nw_375A0(0x14);
    ct_375A0(o, a, b);
    if (o) {
        return rg_375A0(self, o);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_00036C60", func_00037C84);
#endif

INCLUDE_ASM("nonmatchings/paf_00036C60", _ZN3paf5Image10Rotation90Ei);

INCLUDE_ASM("nonmatchings/paf_00036C60", func_00037D88);
#endif
