/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

void func_000274C4(struct Unk_func_000274C4_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_00027B10((s32) arg0, arg1);
    }
}

#if FW_VERSION == 100
struct R_74F8 { int rc; };
struct V_74F8 { R_74F8 **d; int n; int cap; };
extern "C" void gr_74F8(V_74F8 *, int) __asm__("func_00027B10");
extern "C" R_74F8 **pl_74F8(int, void *) __asm__("func_00031DA0");
extern "C" void f__74F8(V_74F8 *v, R_74F8 **xp) __asm__("func_000274F8");
extern "C" void f__74F8(V_74F8 *v, R_74F8 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_74F8(v, v->cap + 10);
    R_74F8 **p = pl_74F8(4, v->d + v->n);
    R_74F8 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000274F8);
#endif

void func_00027584(struct Unk_func_00027584_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_00027C28((s32) arg0, arg1);
    }
}

#if FW_VERSION == 100
struct R_75B8 { int rc; };
struct V_75B8 { R_75B8 **d; int n; int cap; };
extern "C" void gr_75B8(V_75B8 *, int) __asm__("func_00027C28");
extern "C" R_75B8 **pl_75B8(int, void *) __asm__("func_0002CD8C");
extern "C" void f__75B8(V_75B8 *v, R_75B8 **xp) __asm__("func_000275B8");
extern "C" void f__75B8(V_75B8 *v, R_75B8 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_75B8(v, v->cap + 10);
    R_75B8 **p = pl_75B8(4, v->d + v->n);
    R_75B8 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000275B8);
#endif

void func_00027644(struct Unk_func_00027644_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_00027D40((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027678);

void func_0002770C(struct Unk_func_0002770C_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_00027E50((s32) arg0, arg1);
    }
}

#if FW_VERSION == 100
struct V211 { PSJSValueImpl **d; int n; int cap; };
extern "C" void func_00027740(V211 *v) {
    PSJSValueImpl **d = v->d;
    if (d) {
        int i = 0;
        for (; i < v->n; ) {
            PSJSValueImpl **e = d + i;
            PSJSValueImpl *p = e[0];
            i++;
            if (__builtin_expect(p != 0, 0)) {
                p->DecRef();
                d = v->d;
            }
        }
        PSJSHeap::private_free(d);
        v->d = 0;
        v->n = 0;
        v->cap = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027740);
#endif

#if FW_VERSION == 100
struct R_77C8 { int rc; };
struct V_77C8 { R_77C8 **d; int n; int cap; };
extern "C" void gr_77C8(V_77C8 *, int) __asm__("func_00027E50");
extern "C" R_77C8 **pl_77C8(int, void *) __asm__("func_000334DC");
extern "C" void f__77C8(V_77C8 *v, R_77C8 **xp) __asm__("func_000277C8");
extern "C" void f__77C8(V_77C8 *v, R_77C8 **xp) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_77C8(v, v->cap + 10);
    R_77C8 **p = pl_77C8(4, v->d + v->n);
    R_77C8 *x = *xp;
    *p = x;
    if (x) x->rc = x->rc + 1;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000277C8);
#endif

#if FW_VERSION == 100
struct V212 { PSJSValueImpl **d; int n; int cap; };
extern "C" void g27854(void *, int) __asm__("func_00027E50");
extern "C" void func_00027854(void *vv) {
    V212 *v = (V212 *) vv;
    PSJSValueImpl **d = v->d; int n = v->n; PSJSValueImpl **e = d + n; PSJSValueImpl *r = e[-1];
    if (__builtin_expect(r != 0, 0)) {
        r->DecRef();
    }
    int m = v->n - 1;
    v->n = m;
    if (m < v->cap - 0x14) g27854(v, v->cap - 0xA);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027854);
#endif

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000278D0);

void func_00027A24(struct Unk_func_00027A24_0 *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = arg0->unk8;
    temp_v0 = arg0->unk4 - 1;
    arg0->unk4 = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_00027F68((s32) arg0, temp_v1 - 0xA);
    }
}

#if FW_VERSION == 100
struct E_7A68 { int a[1]; };
struct V_7A68 { E_7A68 *d; int n; int cap; };
extern "C" void gr_7A68(V_7A68 *, int) __asm__("func_00027F68");
extern "C" void fp_7A68(V_7A68 *v, E_7A68 *x) __asm__("func_00027A68");
extern "C" void fp_7A68(V_7A68 *v, E_7A68 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_7A68(v, v->cap + 10);
    E_7A68 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027A68);
#endif

#if FW_VERSION < 260
void func_00027AE4(void *arg0) __asm__("func_00027AE4");
void func_00027AE4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027AE4);
#endif

#if FW_VERSION == 100
void func_0002802C() __asm__("func_0002802C");
void func_00027AF4(void) __asm__("func_00027AF4");
void func_00027AF4(void) { func_0002802C(); }
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027AF4);
#endif

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027B10);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027C28);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027D40);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027E50);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027F68);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002802C);

#if FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022234);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027770);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN9PSJSErrorC2ERK11PSJSContext);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028134);

s32 func_00028190(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016FC7C;
}

INCLUDE_ASM("nonmatchings/paf_0274C4", _ZNK9PSJSError10IsSubClassEPKt);

M2C_UNK *func_000281D8(void) {
    return &D_0016FC7C;
}
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002231C);

s32 func_00022404(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0012600C;
}

s32 func_00022418(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0012600C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 *func_0002244C(void) {
    return &D_001703B0;
}
#endif

#if FW_VERSION == 100
M2C_UNK *func_0002244C(void) {
    return &D_001703B0;
}
#endif

#if FW_VERSION < 270
#if FW_VERSION == 100
extern "C" int g21D74(void *, void *, void *) __asm__("_ZNK10PSJSObject7GetAttrERK8psjsnameP9PSJSValue");
extern "C" void *n21D74(void *, int) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContexti");
extern "C" void a21D74(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void b21D74(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" int func_00022458(int *p, int *n, void *out) {
    register int *ctx __asm__("$9") = (int *)p[6];
    register int key __asm__("$8") = n[0];
    if (__builtin_expect(key != ((int **)ctx)[0][0xB4 / 4], 0)) {
        if (__builtin_expect(key != ((int **)ctx)[0][0xB8 / 4], 0)) return g21D74(p, n, out);
        if (out) b21D74(out, p + 7);
        return 1;
    }
    if (out) a21D74(out, n21D74(ctx, p[9]));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022458);
#endif

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000224E8);

#if FW_VERSION == 100
extern "C" void g21E98d(void *, void *) __asm__("_ZN10PSJSObject7DelAttrERK8psjsname");
extern "C" void *g21E98n(void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext");
extern "C" void g21E98a(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void func_0002257C(int *p, int *n) {
    int *k = *(int **)p[6];
    if (n[0] != k[0xB4 / 4]) {
        if (__builtin_expect(n[0] == k[0xB8 / 4], 1)) {
            g21E98a(p + 7, g21E98n((void *)p[6]));
        } else {
            g21E98d(p, n);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002257C);
#endif

#if FW_VERSION == 100
extern "C" void a1_225E0(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void b1_225E0(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *n1_225E0(void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext");
extern "C" int func_000225E0(char *t, int i, char *out) {
    if (i >= 0 && i < *(int *) (t + 0x24)) {
        if (out) {
            a1_225E0(out, *(char **) (t + 0x20) + i * 4);
        }
        return 1;
    }
    if (out) {
        b1_225E0(out, n1_225E0(*(char **) (t + 0x18)));
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000225E0);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022654);
#endif

#if FW_VERSION < 200
void func_00022654(void *arg0, s32 arg1, s32 *arg2) {
    void *temp_s1;

    temp_s1 = arg0 + 0x20;
    if (arg1 >= M2C_FIELD(temp_s1, s32 *, 4)) {
        func_000278D0(temp_s1, arg1 + 1);
    }
    if (arg1 >= 0) {
        if (arg1 >= M2C_FIELD(temp_s1, s32 *, 4)) {

        } else {
            ((PSJSValue *) (M2C_FIELD(arg0, s32 *, 0x20) + (arg1 * 4)))->PSJSValue::Assign(*(PSJSContext const *) (M2C_FIELD(arg0, s32 *, 0x18)), (PSJSValueImpl*) (*arg2));
        }
    }
}
#endif

#if FW_VERSION < 270
#if FW_VERSION == 100
struct S2200C { char p[0x18]; PSJSContext const *ctx; char *arr; s32 n; };
extern "C" void d2200C(S2200C *o, s32 i) __asm__("func_000226F0");
extern "C" void d2200C(S2200C *o, s32 i) {
    PSJSContext const &c = *o->ctx;
    if (i >= 0 && i < *(s32 *) ((char *) o + 0x24)) {
        PSJSValue *v = (PSJSValue *) (*(char **) ((char *) o + 0x20) + i * 4);
        *v = PSJSValueImpl::NewFromPool(c);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000226F0);
#endif

#if FW_VERSION == 100
struct V22064 { PSJSValueImpl **d; int n; int cap; };
struct S22064 { char p[0x1C]; PSJSValueImpl *k; V22064 v; };
extern "C" void x22748(S22064 *t) __asm__("func_00022748");
extern "C" void x22748(S22064 *t) {
    unsigned i = 0;
    V22064 *vv = &t->v;
    if (vv->n != 0) {
        do {
            PSJSValueImpl **e = t->v.d + i;
            i++;
            PSJSValueImpl *p = *e;
            if (__builtin_expect(p != 0, 0)) p->DecRef();
            else __asm__ volatile("" ::: "memory");
            *e = 0;
        } while (i < (unsigned) vv->n);
    }
    if (t->k) t->k->DecRef();
    t->k = 0;
    func_0002E248((s32) t);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022748);
#endif

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000227F4);

#if FW_VERSION == 100
extern M2C_UNK D_00126028;
extern M2C_UNK D_001704C0;
extern "C" void func_000228A4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00126028;
    ((PSJSValueArray *) ((u8 *) arg0 + 0x20))->PSJSValueArray::~PSJSValueArray();
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x1C)))->PSJSValueImpl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000228A4);
#endif

#if FW_VERSION == 100
extern M2C_UNK D_00126028;
extern M2C_UNK D_001704C0;
extern "C" void func_00022924(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_00126028;
    ((PSJSValueArray *) ((u8 *) arg0 + 0x20))->PSJSValueArray::~PSJSValueArray();
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x1C)))->PSJSValueImpl::DecRef();
    }
    M2C_FIELD(arg0, M2C_UNK **, 0) = &D_001704C0;
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        ((PSJSValueImpl *) (M2C_FIELD(arg0, s32 *, 0x14)))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    _ZN10PSJSObjectdlEPv(arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022924);
#endif
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" void ctor_func_000229AC(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_func_000229AC(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void cp_func_000229AC(void *, void *) __asm__("func_0002742C");
extern "C" void func_000229AC_s209(int *r, char *c) __asm__("func_000229AC");
extern "C" void func_000229AC_s209(int *r, char *c) {
    int tmp[3];
    ctor_func_000229AC(r, c);
    r[0] = (int)&D_00126170;
    cp_func_000229AC(r + 7, tmp);
    asg_func_000229AC(r + 5, *(char **)c + 0xEC);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000229AC);
#endif
#endif

#if FW_VERSION < 270
#if FW_VERSION == 100
extern "C" void ctor_func_0003B844(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_func_0003B844(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void cp_func_0003B844(void *, void *) __asm__("func_0002742C");
extern "C" void func_0003B844_s209(int *r, char *c) __asm__("func_0003B844");
extern "C" void func_0003B844_s209(int *r, char *c) {
    int tmp[3];
    ctor_func_0003B844(r, c);
    r[0] = (int)&D_00126170;
    cp_func_0003B844(r + 7, tmp);
    asg_func_0003B844(r + 5, *(char **)c + 0xEC);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0003B844);

#endif
s32 func_00022A64(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_00170F78;
}

s32 func_00022A78(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_00170F78) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 *func_00022AAC(void) {
    return &D_00170F78;
}
#endif

#if FW_VERSION == 100
M2C_UNK *func_00022AAC(void) {
    return &D_00170F78;
}
#endif

#if FW_VERSION < 270
#if FW_VERSION == 100
s32 d22AB8(PSJSObject *self, psjsname const *n, PSJSValue *out) __asm__("func_00022AB8");
s32 d22AB8(PSJSObject *self, psjsname const *n, PSJSValue *out) {
    PSJSContext const *ctx = *(PSJSContext const **)((char *)self + 0x18);
    if (__builtin_expect(*(s32 *)n != *(s32 *)(**(s32 ***)((char *)self + 0x18) + 0xB4 / 4), 0)) {
        return self->PSJSObject::GetAttr(*n, out);
    }
    if (out) *out = (PSJSValueImpl *) PSJSValueImpl::NewFromPool(*ctx, *(s32 *)((char *)self + 0x20));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022AB8);

#endif
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022B20);

#if FW_VERSION == 100
extern "C" void hDelAttr(char *, s32 *) __asm__("_ZN10PSJSObject7DelAttrERK8psjsname");
void func_00022B90(char *p, s32 *n) __asm__("func_00022B90");
void func_00022B90(char *p, s32 *n) {
    char **o = *(char ***)(p + 0x18);
    if (__builtin_expect(*n != *(s32 *)(*o + 0xB4), 0)) hDelAttr(p, n);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022B90);
#endif

#if FW_VERSION == 100
extern "C" void a1_22BCC(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern "C" void b1_22BCC(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *n1_22BCC(void *) __asm__("_ZN13PSJSValueImpl11NewFromPoolERK11PSJSContext");
extern "C" int func_00022BCC(char *t, int i, char *out) {
    if (i >= 0 && i < *(int *) (t + 0x20)) {
        if (out) {
            a1_22BCC(out, *(char **) (t + 0x1C) + i * 4);
        }
        return 1;
    }
    if (out) {
        b1_22BCC(out, n1_22BCC(*(char **) (t + 0x18)));
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022BCC);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022C40);
#endif

#if FW_VERSION < 200
void func_00022C40(void *arg0, s32 arg1, s32 *arg2) {
    void *temp_s1;

    temp_s1 = arg0 + 0x1C;
    if (arg1 >= M2C_FIELD(temp_s1, s32 *, 4)) {
        func_000278D0(temp_s1, arg1 + 1);
    }
    if (arg1 >= 0) {
        if (arg1 >= M2C_FIELD(temp_s1, s32 *, 4)) {

        } else {
            ((PSJSValue *) (M2C_FIELD(arg0, s32 *, 0x1C) + (arg1 * 4)))->PSJSValue::Assign(*(PSJSContext const *) (M2C_FIELD(arg0, s32 *, 0x18)), (PSJSValueImpl*) (*arg2));
        }
    }
}
#endif

#if FW_VERSION < 270
#if FW_VERSION == 100
struct S225F8 { char p[0x18]; PSJSContext const *ctx; char *arr; s32 n; };
extern "C" void d225F8(S225F8 *o, s32 i) __asm__("func_00022CDC");
extern "C" void d225F8(S225F8 *o, s32 i) {
    PSJSContext const &c = *o->ctx;
    if (i >= 0 && i < *(s32 *) ((char *) o + 0x20)) {
        PSJSValue *v = (PSJSValue *) (*(char **) ((char *) o + 0x1C) + i * 4);
        *v = PSJSValueImpl::NewFromPool(c);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022CDC);
#endif

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00022D34);

#if FW_VERSION == 100
extern "C" void f228(char *self, PSJSValue const *v) __asm__("func_0003BDD8");
extern "C" void f228(char *self, PSJSValue const *v) {
 PSJSContext const *c = *(PSJSContext const **)(self + 0x18); PSJSValue t(func_00030598(c, v->impl));
 func_000277C8(self + 0x1C, &t);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0003BDD8);
#endif
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023024);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002314C);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023248);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001260B0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001260C4);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001260E4);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001260F4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001651C8);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126100);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126108);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126114);
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126124);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126130);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0012600C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126028);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170F78);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126064);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000238DC);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023A04);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023B00);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0012613C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126148);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126158);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126170);

__asm__(".globl _ZTV14Class_00126170\n_ZTV14Class_00126170 = D_00126170 - 8\n");

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001261A0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001261B0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001261BC);
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023344);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000235FC);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023AEC);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023D2C);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00023FD0);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000242B8);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00024608);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000249B0);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025078);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000257FC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025B28);
#endif

#if FW_VERSION == 100
Class_00126170::~Class_00126170() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025B8C);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" void ctor_00025BF8(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00025BF8(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern int D_00126230;
extern "C" void func_00025BF8(int *self, int *ctx, u8 flag) {
    ctor_00025BF8(self, ctx);
    int c = *ctx;
    self[0] = (int)&D_00126230;
    *(u8 *)(self + 7) = flag;
    asg_00025BF8(self + 5, (void *)(c + 0xE8));
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025BF8);
#endif
#endif

#if FW_VERSION < 270
#if FW_VERSION == 100
extern "C" void ctor_00025C54(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void asg_00025C54(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern int D_00126230;
extern "C" void func_00025C54(int *self, int *ctx, u8 flag) {
    ctor_00025C54(self, ctx);
    int c = *ctx;
    self[0] = (int)&D_00126230;
    *(u8 *)(self + 7) = flag;
    asg_00025C54(self + 5, (void *)(c + 0xE8));
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025C54);
#endif

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025CB0);

s32 func_00025D6C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_001261A0;
}

s32 func_00025D80(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_001261A0) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
s32 *func_00025DB4(void) {
    return &D_001261A0;
}
#endif

#if FW_VERSION == 100
M2C_UNK *func_00025DB4(void) {
    return &D_001261A0;
}
#endif

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025DC0);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025E6C);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00025F68);
#endif

#if FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126204);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A0C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A2C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A3C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A48);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A50);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A5C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A6C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A78);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A84);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113A90);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113AA0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00165338);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126170);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001261A0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001261B0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001261BC);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00026724);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00026820);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00026064);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000260B4);

INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN9PSJSErrorC2ERK11PSJSContext);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B6F0);

s32 func_00028190(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016FC7C;
}

INCLUDE_ASM("nonmatchings/paf_0274C4", _ZNK9PSJSError10IsSubClassEPKt);

M2C_UNK *func_000281D8(void) {
    return &D_0016FC7C;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001654A4);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001654B8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001654C8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00165500);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC7C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016553C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016556C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001144CC);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00111CCC);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00113B4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00026064);
#endif

#if FW_VERSION == 100
Class_00126230::~Class_00126230() {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000260B4);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern char vtFCD0[] __asm__("D_0016FCD0");
extern "C" void hObjCtor(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void func_0002610C(char *p, void *ctx) {
    hObjCtor(p, ctx);
    *(char **)p = vtFCD0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002610C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000280C4);
#endif

#if FW_VERSION == 200 || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN9PSJSErrorC2ERK11PSJSContext);
#endif

#if FW_VERSION < 201 || FW_VERSION == 282
#if FW_VERSION == 100
extern "C" void func_00028160(char *p, void *ctx) {
    hObjCtor(p, ctx);
    *(char **)p = vtFCD0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028160);
#endif

s32 func_00028190(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016FC7C;
}
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZNK9PSJSError10IsSubClassEPKt);
#endif

#if FW_VERSION == 282
s32 PSJSError::IsSubClass(unsigned short const* cxxp1) const {
    s32 arg0 = (s32) this;
    s32 arg1 = (s32) cxxp1;
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016FC7C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION < 200
s32 func_00026180(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016FC7C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}
#endif

#if FW_VERSION < 201 || FW_VERSION == 282
M2C_UNK *func_000281D8(void) {
    return &D_0016FC7C;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B774);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC64);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC68);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC6C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC70);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC74);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC78);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC7C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC88);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FCB8);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000281E4);
#endif

#if FW_VERSION == 100
extern "C" void ts28538(psjsstring *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *er28538(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" void *f28538(void *, int, void *) __asm__("func_0001C3F8");
extern "C" void as28538(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" int x28538(void *, int, int, int, void *, void *) __asm__("func_00028538");
extern "C" int x28538(void *c, int a1, int a2, int argc, void *argv, void *out) {
    if (argc <= 0) {
        as28538(out, er28538(c, 0, 0));
        return 1;
    }
    {
        psjsstring s;
        ts28538(&s, argv);
        as28538(out, f28538(c, 0, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028538);
#endif

#if FW_VERSION == 100
struct SI_85D4;
extern "C" void dec_85D4(SI_85D4 *) __asm__("_ZN15psjsstring_impl6DecRefEv");
struct Str_85D4 { SI_85D4 *p; ~Str_85D4() { if (p) dec_85D4(p); } };
extern "C" void ts_85D4(Str_85D4 *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *mk_85D4(void *, int, Str_85D4 *) __asm__("func_0001C3F8");
extern "C" void as_85D4(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *er_85D4(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" int fn_85D4(void *ctx, int, int, int argc, void *a, void *ret) __asm__("func_000285D4");
extern "C" int fn_85D4(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        as_85D4(ret, er_85D4(ctx, 1, 0));
    } else {
        Str_85D4 s;
        ts_85D4(&s, a);
        as_85D4(ret, mk_85D4(ctx, 1, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000285D4);
#endif

#if FW_VERSION == 100
struct SI_8670;
extern "C" void dec_8670(SI_8670 *) __asm__("_ZN15psjsstring_impl6DecRefEv");
struct Str_8670 { SI_8670 *p; ~Str_8670() { if (p) dec_8670(p); } };
extern "C" void ts_8670(Str_8670 *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *mk_8670(void *, int, Str_8670 *) __asm__("func_0001C3F8");
extern "C" void as_8670(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *er_8670(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" int fn_8670(void *ctx, int, int, int argc, void *a, void *ret) __asm__("func_00028670");
extern "C" int fn_8670(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        as_8670(ret, er_8670(ctx, 2, 0));
    } else {
        Str_8670 s;
        ts_8670(&s, a);
        as_8670(ret, mk_8670(ctx, 2, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028670);
#endif

#if FW_VERSION == 100
struct SI_870C;
extern "C" void dec_870C(SI_870C *) __asm__("_ZN15psjsstring_impl6DecRefEv");
struct Str_870C { SI_870C *p; ~Str_870C() { if (p) dec_870C(p); } };
extern "C" void ts_870C(Str_870C *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *mk_870C(void *, int, Str_870C *) __asm__("func_0001C3F8");
extern "C" void as_870C(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *er_870C(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" int fn_870C(void *ctx, int, int, int argc, void *a, void *ret) __asm__("func_0002870C");
extern "C" int fn_870C(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        as_870C(ret, er_870C(ctx, 3, 0));
    } else {
        Str_870C s;
        ts_870C(&s, a);
        as_870C(ret, mk_870C(ctx, 3, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002870C);
#endif

#if FW_VERSION == 100
struct SI_87A8;
extern "C" void dec_87A8(SI_87A8 *) __asm__("_ZN15psjsstring_impl6DecRefEv");
struct Str_87A8 { SI_87A8 *p; ~Str_87A8() { if (p) dec_87A8(p); } };
extern "C" void ts_87A8(Str_87A8 *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *mk_87A8(void *, int, Str_87A8 *) __asm__("func_0001C3F8");
extern "C" void as_87A8(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *er_87A8(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" int fn_87A8(void *ctx, int, int, int argc, void *a, void *ret) __asm__("func_000287A8");
extern "C" int fn_87A8(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        as_87A8(ret, er_87A8(ctx, 4, 0));
    } else {
        Str_87A8 s;
        ts_87A8(&s, a);
        as_87A8(ret, mk_87A8(ctx, 4, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000287A8);
#endif

#if FW_VERSION == 100
struct SI_8844;
extern "C" void dec_8844(SI_8844 *) __asm__("_ZN15psjsstring_impl6DecRefEv");
struct Str_8844 { SI_8844 *p; ~Str_8844() { if (p) dec_8844(p); } };
extern "C" void ts_8844(Str_8844 *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *mk_8844(void *, int, Str_8844 *) __asm__("func_0001C3F8");
extern "C" void as_8844(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *er_8844(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" int fn_8844(void *ctx, int, int, int argc, void *a, void *ret) __asm__("func_00028844");
extern "C" int fn_8844(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        as_8844(ret, er_8844(ctx, 5, 0));
    } else {
        Str_8844 s;
        ts_8844(&s, a);
        as_8844(ret, mk_8844(ctx, 5, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028844);
#endif

#if FW_VERSION == 100
struct SI_88E0;
extern "C" void dec_88E0(SI_88E0 *) __asm__("_ZN15psjsstring_impl6DecRefEv");
struct Str_88E0 { SI_88E0 *p; ~Str_88E0() { if (p) dec_88E0(p); } };
extern "C" void ts_88E0(Str_88E0 *, void *) __asm__("_ZNK9PSJSValue8ToStringEv");
extern "C" void *mk_88E0(void *, int, Str_88E0 *) __asm__("func_0001C3F8");
extern "C" void as_88E0(void *, void *) __asm__("_ZN9PSJSValueaSEP13PSJSValueImpl");
extern "C" void *er_88E0(void *, int, const char *) __asm__("_Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc");
extern "C" int fn_88E0(void *ctx, int, int, int argc, void *a, void *ret) __asm__("func_000288E0");
extern "C" int fn_88E0(void *ctx, int, int, int argc, void *a, void *ret) {
    if (argc <= 0) {
        as_88E0(ret, er_88E0(ctx, 6, 0));
    } else {
        Str_88E0 s;
        ts_88E0(&s, a);
        as_88E0(ret, mk_88E0(ctx, 6, &s));
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000288E0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002897C);
#else
Class_0016FCD0::~Class_0016FCD0() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000289CC);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" void pc_q2(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void pa_q2(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern M2C_UNK D_0016FE50;
extern "C" void func_000266AC(char *t, char *c, int a, float f) {
    pc_q2(t, c);
    char *b = *(char **) c;
    *(char **) t = (char *) &D_0016FE50;
    *(int *) (t + 0x1C) = a;
    *(float *) (t + 0x20) = f;
    pa_q2(t + 0x14, b + 0xE0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000266AC);
#endif
#endif

#if FW_VERSION == 100
extern "C" void func_00028A90(char *t, char *c, int a, float f) {
    pc_q2(t, c);
    char *b = *(char **) c;
    *(char **) t = (char *) &D_0016FE50;
    *(int *) (t + 0x1C) = a;
    *(float *) (t + 0x20) = f;
    pa_q2(t + 0x14, b + 0xE0);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028A90);
#endif

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028AFC);

s32 func_00028C24(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016FD08;
}

s32 func_00028C38(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016FD08) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00028C6C(void) {
    return &D_0016FD08;
}

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028C78);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028EC0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FCC8);

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00126230);
#endif

#if FW_VERSION == 100
__asm__(".globl _ZTV14Class_00126230\n_ZTV14Class_00126230 = D_00126230 - 8\n");
#endif

#if FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FC7C);
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FCD0);

#if FW_VERSION == 100
__asm__(".globl _ZTV14Class_0016FCD0\n_ZTV14Class_0016FCD0 = D_0016FCD0 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FD08);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FD14);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FD28);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FD3C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FD44);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FD68);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000291A4);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000292A0);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002939C);
#else
Class_0016FE50::~Class_0016FE50() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000293EC);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 100
extern "C" void pc_q1(void *, void *) __asm__("_ZN10PSJSObjectC2ERK11PSJSContext");
extern "C" void pa_q1(void *, void *) __asm__("_ZN9PSJSValueaSERKS_");
extern M2C_UNK D_0016FFC0;
extern "C" void func_000270CC(char *t, char *c, int a) {
    pc_q1(t, c);
    char *b = *(char **) c;
    *(char **) t = (char *) &D_0016FFC0;
    *(int *) (t + 0x1C) = a;
    pa_q1(t + 0x14, b + 0xDC);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000270CC);
#endif
#endif

#if FW_VERSION == 100
extern "C" void func_000294A0(char *t, char *c, int a) {
    pc_q1(t, c);
    char *b = *(char **) c;
    *(char **) t = (char *) &D_0016FFC0;
    *(int *) (t + 0x1C) = a;
    pa_q1(t + 0x14, b + 0xDC);
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000294A0);
#endif

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000294FC);

s32 func_000295A4(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_0016FE80;
}

s32 func_000295B8(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_0016FE80) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000295EC(void) {
    return &D_0016FE80;
}

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000295F8);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029864);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FDC4);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FDD8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FDF8);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001656B8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FE08);
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FE50);

#if FW_VERSION == 100
__asm__(".globl _ZTV14Class_0016FE50\n_ZTV14Class_0016FE50 = D_0016FE50 - 8\n");
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FE80);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FE88);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FE9C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FEB0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FEB8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FEDC);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029B34);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029CF8);

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029DF4);
#else
Class_0016FFC0::~Class_0016FFC0() {
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029E44);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000283DC);
#else
#if FW_VERSION == 100
extern "C" void func_00027B24(void) {
    if (D_00138F4C == 0) {
        D_001A4E3C = sce_paf_private_malloc(D_001A4E38);
        D_001A4E44 = Heap_Create(0, D_001A4E38, D_001A4E3C);
        D_001A4E48 = 0;
        D_00138F5C = Heap_Alloc(D_001A4E44, 0, 0x2800);
    }
    D_00138F4C = D_00138F4C + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027B24);
#endif
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN8PSJSHeapC1Ev);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002D56C_h);
#else
#if FW_VERSION == 100
extern "C" void func_00027BB0(void) {
    if (D_00138F4C == 0) {
        D_001A4E3C = sce_paf_private_malloc(D_001A4E38);
        D_001A4E44 = Heap_Create(0, D_001A4E38, D_001A4E3C);
        D_001A4E48 = 0;
        D_00138F5C = Heap_Alloc(D_001A4E44, 0, 0x2800);
    }
    D_00138F4C = D_00138F4C + 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027BB0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002851C);
#endif

#if FW_VERSION == 100
void func_00027C3C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_00138F4C - 1;
    D_00138F4C = temp_v0;
    if (temp_v0 == 0) {
        if (D_001A4E48 == 0) {
            Heap_Free(D_001A4E44, 0, D_00138F5C);
        }
        Heap_Destroy(D_001A4E44);
        sce_paf_private_free(D_001A4E3C);
        D_001A4E3C = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN8PSJSHeapC1EPvj);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002862C);

void _ZN8PSJSHeapD1Ev(void) {
    s32 temp_v0;

    temp_v0 = D_001268D4 - 1;
    D_001268D4 = temp_v0;
    if (temp_v0 == 0) {
        if (D_001A4E48 == 0) {
            Heap_Free(D_001A4E44, 0, D_001268EC);
        }
        Heap_Destroy(D_001A4E44);
        if (D_001268E0 != 0) {
            sce_paf_private_free(D_001A4E3C);
            D_001268E0 = 0;
        }
        D_001A4E3C = 0;
        D_001A4E38 = 0;
    }
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN8PSJSHeapD1Ev);
#endif

#if FW_VERSION == 100
void func_00027CB8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_00138F4C - 1;
    D_00138F4C = temp_v0;
    if (temp_v0 == 0) {
        if (D_001A4E48 == 0) {
            Heap_Free(D_001A4E44, 0, D_00138F5C);
        }
        Heap_Destroy(D_001A4E44);
        sce_paf_private_free(D_001A4E3C);
        D_001A4E3C = 0;
    }
}
#endif

#if FW_VERSION == 282
void _ZN8PSJSHeapD1Ev(void) {
    s32 temp_v0;

    temp_v0 = D_001A4E34 - 1;
    D_001A4E34 = temp_v0;
    if (temp_v0 == 0) {
        if (D_001A4E48 == 0) {
            Heap_Free(D_001A4E44, 0, D_001A4E4C);
        }
        Heap_Destroy(D_001A4E44);
        D_001A4E44 = 0;
        if (D_001A4E40 != 0) {
            sce_paf_private_free(D_001A4E3C);
            D_001A4E40 = 0;
        }
        D_001A4E3C = 0;
        D_001A4E38 = 0;
    }
}
#endif

u8 func_0002A23C(void) {
    return D_001A4E48;
}

s32 func_0002A248(s32 *arg0, s32 *arg1) {
    s32 a = D_001A4E3C;
    s32 b = D_001A4E38;
    *arg0 = a;
    *arg1 = b;
    return 0;
}

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN8PSJSHeap14private_mallocEj);
#else
#if FW_VERSION == 100
extern "C" void *x27D60(unsigned int n) __asm__("func_00027D60");
extern "C" void *x27D60(unsigned int n) {
    void *p = (void *) Heap_Alloc(D_001A4E44, 0, n);
    if (p == 0 && D_001A4E48 == 0) {
        D_001A4E48 = 1;
        Heap_Free(D_001A4E44, 0, D_00138F5C);
        p = (void *) Heap_Alloc(D_001A4E44, 0, n);
    }
    return p;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00027D60);
#endif
#endif

INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN8PSJSHeap12private_freeEPv);

void func_0002A318(s32 arg0, s32 arg1) {
    func_0014BB0C(D_001A4E44, arg0, arg1);
}

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FF34);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FF48);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FF68);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00165828);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FF78);
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FFC0);

#if FW_VERSION == 100
__asm__(".globl _ZTV14Class_0016FFC0\n_ZTV14Class_0016FFC0 = D_0016FFC0 - 8\n");
#endif

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002A344);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_000282B4);
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002A7BC);
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0016FFF4);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170000);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170008);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170014);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170024);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017002C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017003C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170048);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170050);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017005C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170068);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170074);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170080);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017008C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170094);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017009C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700A8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700B0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700B8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700C0);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700C8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700D8);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700E4);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700EC);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001700F8);

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_001659B0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170100);
#endif

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170230);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170234);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170238);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017023C);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170240);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170244);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_00170248);

INCLUDE_RODATA("nonmatchings/paf_0274C4", D_0017024C);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028408);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028568);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000286C0);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028810);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028CCC);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028E70);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00028FAC);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029104);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_000292A8);
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002A90C);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002AA74);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002ABD4);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002AD28);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B238);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B3C0);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B504);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B664);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B7EC);
#endif

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002B968);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002BB10);

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002973C);
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002BCBC);
#endif

#if FW_VERSION == 100
extern "C" float c2F194(PSJSContext const *) __asm__("func_00031F0C");
extern "C" s32 d2963C(PSJSContext const *c, s32 a, s32 b, s32 d, s32 e, PSJSValue *out) __asm__("func_0002C304");
extern "C" s32 d2963C(PSJSContext const *c, s32 a, s32 b, s32 d, s32 e, PSJSValue *out) {
    float f = c2F194(c);
    *out = PSJSValueImpl::NewFromPool(*c, f);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C304);
#endif

#if FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029D6C);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_00029F28);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002A054);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002A1A0);
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C350);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C508);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C63C);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C790);
#endif

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C8C4);

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002C93C);

#if FW_VERSION == 100
extern "C" void *gB2A3BC(void *, int, void *) __asm__("func_0002CE98");
extern "C" void hB2A3BC(int, void *) __asm__("func_0002CED0");
extern "C" void func_0002A3BC(void *o0) {
    char *o = (char *)o0;
    int out[4];
    int tmp[4];
    int s[4];
    int k[4];
    if (*(int *)(o + 8)) {
        k[0] = *(int *)(o + 8);
        gB2A3BC(out, *(int *)(o + 0xC), k);
        tmp[0] = 0;
        if (out[0]) {
            s[0] = out[0];
            hB2A3BC(*(int *)(o + 0xC), s);
        }
        PSJS_Free(*(void **)(o + 8));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002A3BC);
#endif

#if FW_VERSION == 100
extern "C" void *gB2CA24(void *, int, void *) __asm__("func_0002CE98");
extern "C" void hB2CA24(int, void *) __asm__("func_0002CED0");
extern "C" void func_0002CA24(void *o0) {
    char *o = (char *)o0;
    int out[4];
    int tmp[4];
    int s[4];
    int k[4];
    if (*(int *)(o + 8)) {
        k[0] = *(int *)(o + 8);
        gB2CA24(out, *(int *)(o + 0xC), k);
        tmp[0] = 0;
        if (out[0]) {
            s[0] = out[0];
            hB2CA24(*(int *)(o + 0xC), s);
        }
        PSJS_Free(*(void **)(o + 8));
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002CA24);
#endif

#if FW_VERSION < 200
void psjsname_impl::DecRef() {
    if (--refCount <= 0) {
        func_0002CA24(this);
        func_0002CCC8(this);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN13psjsname_impl6DecRefEv);
#endif

#if FW_VERSION < 200
void func_0002A4E4(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002CD9C(arg0, temp_s0 + (0x64 + LAYOUT_200_P8), arg2, func_00031DB0(arg2));
}
#endif

#if FW_VERSION < 282
void func_0002CB34(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002CD9C(arg0, temp_s0 + (0x64 + LAYOUT_200_P8), arg2, func_00031DB0(arg2));
}
#else
void func_0002CB34(s32 arg0, s32 *arg1, M2C_UNK arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002CD9C(arg0, temp_s0 + 0x6C, arg2, func_00031DB0(arg2));
}
#endif

void func_0002CB8C(s32 arg0, s32 arg1, s32 arg2) {
    func_0002CD9C(arg0, arg1, arg2, func_00031DB0(arg2));
}

void func_0002CBE0(s32 arg0, s32 arg1, s32 arg2) {
    func_0002CD9C(arg0, arg1, arg2, func_00031DB0(arg2));
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002CC34);
#else
void func_0002CC34(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    func_0002CD9C(arg0, *arg1 + (0x64 + LAYOUT_282_P8), arg2, arg3);
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_0274C4", _ZN8psjsnameC1ERK11PSJSContextPKti);
#else
void _ZN8psjsnameC1ERK11PSJSContextPKti(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    func_0002CD9C(arg0, *arg1 + (0x64 + LAYOUT_282_P8), arg2, arg3);
}
#endif

void func_0002CC74(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002CD9C(arg0, arg1, arg2, arg3);
}

void func_0002CC90(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002CD9C(arg0, arg1, arg2, arg3);
}

void func_0002CCAC(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002CCC8(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002CCE4(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002CD00(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002CD1C(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002CD38(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002CD54(u32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002CD70(void* arg0) {
    ::PSJS_Free((void*) (arg0));
}

s32 func_0002CD8C(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_0002CD94(s32 arg0, s32 arg1) {
    return arg1;
}

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002CD9C);

s32 *func_0002CE98(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0002CF30(arg1, arg2);
    return arg0;
}

void func_0002CED0(s32 arg0, s32 *arg1) {
    s32 temp_v0;

    temp_v0 = *arg1;
    if (temp_v0 == 0) {

    } else {
        func_0002CFF4(arg0, temp_v0 + 8);
    }
}

#if FW_VERSION == 100
extern "C" s32 d2CF00(s32, s32 *) __asm__("func_0002CF00");
extern "C" s32 d2CF00(s32 arg0, s32 *key) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[4];
    s32 sp30[4];
    register s32 r __asm__("$3");
    s32 t;
    func_0002CE98(sp0, arg0, (s32)key);
    sp10[0] = 0;
    t = sp0[0];
    r = t + 0xC;
    if (t == 0) {
        sp20[0] = key[0];
        func_0002AA78(sp30, arg0, sp20);
        t = sp30[0];
        r = t + 0xC;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002CF00);
#endif

INCLUDE_ASM("nonmatchings/paf_0274C4", func_0002CF30);
