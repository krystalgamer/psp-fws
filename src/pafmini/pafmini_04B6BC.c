/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004B6BC);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004B744);

void func_0004B880(struct Unk_func_0004B880_0 *arg0, s32 arg1) {
    func_0004B8A0((s32) arg0, M2C_FIELD(arg0, s32 *, 0x158), arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004B8A0);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004B99C);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004B9F0);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004BB04);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00062BC4);

s32 func_0004BE34(struct Unk_func_0004BE34_0 *arg0) {
    return M2C_FIELD(arg0, s32 *, 0x184) == 0;
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004BF08);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00062E08);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C098);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C148);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C310);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C4D8);

extern "C" float x4C594a(float) __asm__("sce_paf_private_floorf");
extern "C" void x4C594b(char *self) __asm__("func_0004C594");

extern "C" void x4C594b(char *self) {
    float fl = x4C594a(*(float *)(self + 0x14C));
    float fr = *(float *)(self + 0x14C) - fl;
    float w = *(float *)(self + 0x154);
    float t = w * fr;
    if (0.0f < w) {
        float k = *(float *)(self + 0x78);
        *(float *)(self + 0x150) = (*(float *)(self + 0x124) + k + t) / (w + k);
    } else {
        *(float *)(self + 0x150) = 0.0f;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C5FC);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_000634EC);

void func_00063564(s32 *arg0) {
    arg0[0] = 0;
    arg0[1] = 0;
    arg0[2] = 0;
}

void func_0004C7A0(struct Unk_func_0004C7A0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C7B0);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C884);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004C958);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_000638DC);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004CC50);

struct N_0004CD70 { N_0004CD70 *a; N_0004CD70 *b; };
struct H_0004CD70 { N_0004CD70 *a; N_0004CD70 *b; };
extern "C" void *sce_paf_private_malloc2_0004CD70(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_0004CD70(H_0004CD70 *t);

extern "C" void func_0004CD70(H_0004CD70 *t) {
    t->b = 0;
    t->a = (N_0004CD70 *) sce_paf_private_malloc2_0004CD70(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

struct N_0004CDAC { N_0004CDAC *a; N_0004CDAC *b; };
struct H_0004CDAC { N_0004CDAC *a; N_0004CDAC *b; };
extern "C" void fr_0004CDAC(void *) __asm__("sce_paf_private_free2");
extern "C" void func_0004CDAC_s92(H_0004CDAC *t) __asm__("func_0004CDAC");

extern "C" void func_0004CDAC_s92(H_0004CDAC *t) {
    N_0004CDAC *h = t->a;
    N_0004CDAC *n = h->b;
    while (n != h) {
        N_0004CDAC *nx = n->b;
        fr_0004CDAC(n);
        n = nx;
        h = t->a;
    }
    fr_0004CDAC(h);
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004CE04);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004CE60);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00063D0C);

void ***func_0004D058(void ***arg0, struct Unk_func_0004D058_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_0004D058_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

struct N_0004D0C0 { N_0004D0C0 *a; N_0004D0C0 *b; s32 v; };
struct H_0004D0C0 { N_0004D0C0 *h; s32 n; };
extern "C" void *ma_0004D0C0(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_0004D0C0(H_0004D0C0 *t, s32 *s);

extern "C" void func_0004D0C0(H_0004D0C0 *t, s32 *s) {
    N_0004D0C0 *n = (N_0004D0C0 *) ma_0004D0C0(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}

struct Ndq_0004D140 { Ndq_0004D140 *prev; Ndq_0004D140 *next; int val; };
struct Lsq_0004D140 { Ndq_0004D140 *head; int n; };
struct Itq_0004D140 { Ndq_0004D140 *p; };
extern "C" void *mq_0004D140(unsigned) __asm__("sce_paf_private_malloc2");
extern "C" Itq_0004D140 *func_0004D140(Itq_0004D140 *r, Lsq_0004D140 *l, Itq_0004D140 *pos, int *x);

extern "C" Itq_0004D140 *func_0004D140(Itq_0004D140 *r, Lsq_0004D140 *l, Itq_0004D140 *pos, int *x) {
    Ndq_0004D140 *at = pos->p;
    Ndq_0004D140 *n = (Ndq_0004D140 *)mq_0004D140(12);
    int *p = &n->val;
    if (p) *p = *x;
    n->next = at;
    n->prev = at->prev;
    l->n = l->n + 1;
    Ndq_0004D140 *pv = at->prev;
    at->prev = n;
    pv->next = n;
    r->p = n;
    return r;
}

extern "C" void x4D1D0a(void *) __asm__("sce_paf_private_free2");
extern "C" char **func_0004D1D0(char **self);

extern "C" char **func_0004D1D0(char **self) {
    register char *head __asm__("$3") = self[0]; /* stand-in */
    char *n = *(char **)(head + 4);
    while (n != head) {
        char *next = *(char **)(n + 4);
        x4D1D0a(n);
        head = self[0];
        n = next;
    }
    __asm__("" : "+r"(head)); /* stand-in */
    *(char **)(head + 4) = head;
    self[1] = 0;
    __asm__ volatile("" ::: "memory"); /* stand-in */
    register char **r __asm__("$2") = (char **)self[0]; /* stand-in */
    *r = (char *)r;
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004D22C);

s32 func_00064054(s32 arg0) {
    s32 var_a0;

    var_a0 = arg0 & 0xFFFF;
    switch (var_a0) {                               /* irregular */
    case 0:
        var_a0 = 0x25C1;
        break;
    case 10:
        var_a0 = 0x21E9;
        break;
    }
    return var_a0;
}

void func_00064074(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00064084(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00064094);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00064100);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0006416C);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00064310);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004D364);

void func_0004D3B4(struct Unk_func_0004D3B4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_0004D3C4(struct Unk_func_0004D3C4_0 *arg0, s32 arg1) {
    arg0->unk0 = arg1;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004D3D4);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004D4D0);

void func_000645FC(void) {
    func_0004D604();
}

void func_0004D5E8(void) {
    func_0004D604();
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004D604);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_000646A8);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7C38);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_00104A88);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_00104B18);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_00104B1C);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_00104B7C);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7D38);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_00104BB4);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004D818);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_000648F8);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00064A90);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00064F98);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004E188);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004E1D8);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00065154);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00065258);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004E470);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004E50C);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00065504);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004E830);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00065898);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_000659E8);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00065A54);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004EB9C);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004EC48);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00065BF0);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00065F6C);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0006623C);

extern "C" s32 func_0004F574(u32 *t, u32 x, s32 unused, u32 y);

extern "C" s32 func_0004F574(u32 *t, u32 x, s32 unused, u32 y) {
    s32 r = t[7] < x;
    if (x < t[8]) t[8] += y;
    if (x < t[7]) t[7] += y;
    ((void(*)(void *,s32))func_00050290)(t, 0);
    return r;
}

s32 func_0004F5D4(struct Unk_func_0004F5D4_0 *arg0, u32 arg1, u32 arg2) {
    u32 var_v1;

    var_v1 = M2C_FIELD(arg0, u32 *, 0x1C);
    if ((var_v1 < arg2) && (arg1 < (u32) M2C_FIELD(arg0, u32 *, 0x20))) {
        func_00050290(arg0, 3);
        var_v1 = M2C_FIELD(arg0, u32 *, 0x1C);
    }
    return var_v1 < arg1;
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_000663D0);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004F6EC);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00066598);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00066680);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004FAC4);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004FD48);

void func_0004FF24(struct Unk_func_0004FF24_0 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {

    } else {
        func_000F6390(arg2);
        sceGuDisable(9);
        func_00065898(M2C_FIELD(arg0, s32 *, 0x14), arg3, arg1, arg4, arg5, arg6);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0004FFCC);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00050088);

void func_00050144(struct Unk_func_00050144_0 *arg0, struct Unk_func_00050144_1 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = (s32) arg1->unk0;
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) arg1->unk4;
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) arg1->unk8;
    M2C_FIELD(arg0, s32 *, 0x5C) = (s32) arg1->unkC;
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00066EB8);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00066F64);

s32 func_00050290(struct Unk_func_0004F5D4_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = arg0->unk4;
    if (arg1 < var_v1) {
        arg0->unk4 = arg1;
        var_v1 = arg1;
    }
    return var_v1;
}

void func_00067028(void) {
    void *temp_v0;

    if (D_0010FA70 == NULL) {
        temp_v0 = ((s32) operator new((unsigned int) (0xC)));
        func_00064084(temp_v0);
        D_0010FA70 = temp_v0;
    }
}

#if FW_VERSION == 100
extern "C" void func_00067078(void) {
    void *s = D_0010FA70;
    if (__builtin_expect(s != 0, 0)) {
        func_00064100(s);
        ::operator delete(s);
    }
    D_0010FA70 = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00067078);
#endif

void func_000670C8(void) {
    if (D_0010FA70 != NULL) {
        M2C_FIELD(D_0010FA70, s32 *, 8) = 0;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_000502B0);

void func_000503E0(void) {
    func_000502B0(1, 0xFFFF);
}

void func_00050400(void) {
    func_000502B0(0, 0xFFFF);
}

void func_0005059C(struct Unk_func_0005059C_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_000505AC { void *p; s32 n; };
extern "C" void fr_000505AC(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000505AC(S_000505AC *t);

extern "C" void func_000505AC(S_000505AC *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_000505AC(p);
    }
}

struct S_000672A0 { void *p; s32 n; s32 z; };
extern "C" void fr_000672A0(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000672A0(S_000672A0 *t);

extern "C" void func_000672A0(S_000672A0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        fr_000672A0(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}

struct E_06E0 { float a[3]; };
struct V_06E0 { E_06E0 *d; int n; int cap; };
extern "C" void gr_06E0(V_06E0 *, int) __asm__("func_0006762C");
extern "C" void func_000506E0(V_06E0 *v, E_06E0 *x);

extern "C" void func_000506E0(V_06E0 *v, E_06E0 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_06E0(v, v->cap + 10);
    E_06E0 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

void func_00067380(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

struct S_00067390 { void *p; s32 n; };
extern "C" void fr_00067390(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00067390(S_00067390 *t);

extern "C" void func_00067390(S_00067390 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        fr_00067390(p);
    }
}

struct S_000673D0 { void *p; s32 n; s32 z; };
extern "C" void fr_000673D0(void *) __asm__("sce_paf_private_free2");
extern "C" void func_000673D0(S_000673D0 *t);

extern "C" void func_000673D0(S_000673D0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = 0; i < t->n; i++) {}
        fr_000673D0(p);
        t->p = 0;
        t->n = 0;
        t->z = 0;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00067424);

struct E_751C { void *a; };
struct V_751C { E_751C *d; int n; int cap; };
extern "C" void gr_751C(V_751C *, int) __asm__("func_00050844");
extern "C" void func_0006751C(V_751C *v, E_751C *x);

extern "C" void func_0006751C(V_751C *v, E_751C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_751C(v, v->cap + 10);
    E_751C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00067590_v100);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_0006762C);

struct V_00050844 { void **d; int n; int cap; };
extern "C" void *ma_00050844(int) __asm__("sce_paf_private_malloc2");
extern "C" void fr_00050844(void *) __asm__("sce_paf_private_free2");
extern "C" void gr_00050844(V_00050844 *, int) __asm__("func_00050844");

extern "C" void gr_00050844(V_00050844 *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)ma_00050844(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)ma_00050844(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &a->d[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->n; i++) {
        a->d[i].~T();
    }
    {
        T *old = a->d;
        fr_00050844(old);
    }
    a->d = nd;
    a->cap = n;
}

extern "C" void c_50EC8(void *, void *) __asm__("func_00050EC8");
extern "C" s32 c_Sema(char *, s32, s32, s32, s32) __asm__("sceKernelCreateSema");
extern "C" char D_000D7E50[], D_000D7E5C[];
struct S_677D0 {
    char *vt;
    s32 p4;
    char f8[12];
    char f14[12];
    s32 f20, f24;
    char f28[8];
    char f30;
};

extern "C" void func_000677D0(S_677D0 *self, s32 a1) {
    char t[16];
    func_000A4810(self, a1, 0x1000, 0);
    self->vt = (char *)&D_000D7E70;
    c_50EC8(self->f8, t);
    c_50EC8(self->f14, t);
    self->f20 = 0;
    self->f24 = c_Sema(D_000D7E50, 0x100, 1, 1, 0);
    s32 *sp_ = &self->f24;
    func_000A46F8(self->f28, sp_, D_000D7E5C);
    self->f30 = 0;
}

extern "C" void x509A0x(S_677D0 *self, s32 a1) __asm__("func_000509A0");

extern "C" void x509A0x(S_677D0 *self, s32 a1) {
    char t[16];
    func_000A4810(self, a1, 0x1000, 0);
    self->vt = (char *)&D_000D7E70;
    c_50EC8(self->f8, t);
    c_50EC8(self->f14, t);
    self->f20 = 0;
    self->f24 = c_Sema(D_000D7E50, 0x100, 1, 1, 0);
    s32 *sp_ = &self->f24;
    func_000A46F8(self->f28, sp_, D_000D7E5C);
    self->f30 = 0;
}

extern "C" s32 dF6(char *p) __asm__("func_00050A30");

extern "C" s32 dF6(char *p) {
    s32 *volatile sem = (s32 *)(p + 0x24);
    ((s32(*)(s32,s32,s32))sceKernelWaitSema)(*(s32 *)(p + 0x24), 1, 0);
    ((void(*)(char *))func_000A49CC)(p);
    sceKernelSignalSema(*sem, 1);
    return 1;
}

s32 func_0006793C(void *arg0) {
    sceKernelWaitSema(M2C_FIELD(arg0, s32 *, 0x24), 1, NULL);
    M2C_FIELD(arg0, s8 *, 0x30) = 1;
    func_000A47CC(arg0 + 0x28);
    sceKernelSignalSema(M2C_FIELD(arg0, s32 *, 0x24), 1);
    func_000A4A14(arg0);
    return 1;
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00050B3C);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00050C88);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00050D54);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00050DE8);

struct N_00050EC8 { N_00050EC8 *a; N_00050EC8 *b; };
struct H_00050EC8 { N_00050EC8 *a; N_00050EC8 *b; };
extern "C" void *sce_paf_private_malloc2_00050EC8(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_00050EC8_s92(H_00050EC8 *t) __asm__("func_00050EC8");

extern "C" void func_00050EC8_s92(H_00050EC8 *t) {
    t->b = 0;
    t->a = (N_00050EC8 *) sce_paf_private_malloc2_00050EC8(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

extern "C" void f2_50F04(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00050F04(s32 *t);

extern "C" void func_00050F04(s32 *t) {
    if (t[1] != 0) {
        s32 **n = *(s32 ***)t;
        s32 **node = (s32 **)n[1];
        s32 **prev = (s32 **)node[1];
        prev[0] = node[0];
        ((s32 **)node[0])[1] = (s32 *)prev;
        f2_50F04(node);
        t[1]--;
    }
}

struct N_00050F60 { N_00050F60 *a; N_00050F60 *b; s32 v; };
struct H_00050F60 { N_00050F60 *h; s32 n; };
extern "C" void *ma_00050F60(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_00050F60(H_00050F60 *t, s32 *s);

extern "C" void func_00050F60(H_00050F60 *t, s32 *s) {
    N_00050F60 *n = (N_00050F60 *) ma_00050F60(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00050FE0);

void ***func_0005106C(void ***arg0, struct Unk_func_0005106C_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_0005106C_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

extern "C" void *const k_g1[] __asm__("D_000D7E70");
extern "C" s32 hG1b(s32) __asm__("sceKernelDeleteSema");
extern "C" void hG1c(char *) __asm__("func_00051184");
extern "C" void hG1d(char *) __asm__("_ZN14Class_000DAFE8D2Ev");
extern "C" void dG1(char *p) __asm__("func_000510D4");

extern "C" void dG1(char *p) {
    *(const void *const **)p = k_g1;
    ((void(*)(char *))func_000A4750)(p + 0x28);
    hG1b(*(s32 *)(p + 0x24));
    hG1c(p + 0x14);
    hG1c(p + 8);
    hG1d(p);
}

extern "C" void i2_51128(void *) __asm__("func_00051184");
extern "C" void i3_51128(void *) __asm__("_ZN14Class_000DAFE8D2Ev");
extern "C" void i4_51128(void *arg0) __asm__("func_00051128");

extern "C" void i4_51128(void *arg0) {
    *(void **)arg0 = &D_000D7E70;
    func_000A4750((char *)arg0 + 0x28);
    sceKernelDeleteSema(*(s32 *)((char *)arg0 + 0x24));
    i2_51128((char *)arg0 + 0x14);
    i2_51128((char *)arg0 + 8);
    i3_51128(arg0);
    _ZdlPv(arg0);
}

struct N_00051184 { N_00051184 *a; N_00051184 *b; };
struct H_00051184 { N_00051184 *a; N_00051184 *b; };
extern "C" void fr_00051184(void *) __asm__("sce_paf_private_free2");
extern "C" void func_00051184_s92(H_00051184 *t) __asm__("func_00051184");

extern "C" void func_00051184_s92(H_00051184 *t) {
    N_00051184 *h = t->a;
    N_00051184 *n = h->b;
    while (n != h) {
        N_00051184 *nx = n->b;
        fr_00051184(n);
        n = nx;
        h = t->a;
    }
    fr_00051184(h);
}

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7E50);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7E5C);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7E70);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00068010);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_000512A8);

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_000681A8);

extern const u32 d_k_h4a[1] __asm__("D_000D7E84") = {0x3A83126F};
extern const u32 d_k_h4b[1] __asm__("D_000D7E88") = {0x3F800000};
extern const float k_h4a __asm__("D_000D7E84");
extern const float k_h4b __asm__("D_000D7E88");
extern float D_000E1210, D_000E1214, D_000E1218;
extern "C" void dH4(float x) __asm__("func_00051570");

extern "C" void dH4(float x) {
    x *= k_h4a;
    D_000E1218 = x;
    D_000E1210 = x;
    D_000E1214 = k_h4b / x;
}

void func_000515A4(float arg0) {
    D_000E1218 = arg0;
}

float func_000515B0(void) {
    return D_000E1210;
}

void func_000515BC(float fparg0) {
    D_000E121C = fparg0;
}

float func_000515C8(void) {
    return D_000E121C;
}

extern const u32 dp_00104CBC[1] __asm__("D_00104CBC") = {0x3A83126F};
extern const u32 dp_00104CC0[1] __asm__("D_00104CC0") = {0x3F7FFFEF};
extern const u32 dp_00104CC4[1] __asm__("D_00104CC4") = {0x3F800000};
extern const u32 dp_00104CC8[1] __asm__("D_00104CC8") = {0x3F7EB9F3};
extern const u32 dp_00104CCC[1] __asm__("D_00104CCC") = {0x3F67AC99};
extern const u32 dp_00104CD0[1] __asm__("D_00104CD0") = {0x3F4A5F1D};
extern const u32 dp_00104CD4[1] __asm__("D_00104CD4") = {0x3F2FF1EC};
extern const u32 dp_00104CD8[1] __asm__("D_00104CD8") = {0x3F1AAECB};
extern const u32 dp_00104CDC[1] __asm__("D_00104CDC") = {0x3F09A269};
extern const u32 dp_00104CE0[1] __asm__("D_00104CE0") = {0x3EF7F11F};
extern const u32 dp_00104CE4[1] __asm__("D_00104CE4") = {0x3EE10E10};
extern const u32 dp_00104CE8[1] __asm__("D_00104CE8") = {0x3ECD9F5B};
extern const u32 dp_00104CEC[1] __asm__("D_00104CEC") = {0x3EBDA12F};
extern const u32 dp_00104CF0[1] __asm__("D_00104CF0") = {0x3EAFA4AB};
extern const u32 dp_00104CF4[1] __asm__("D_00104CF4") = {0x3EA39409};
extern const u32 dp_00104CF8[1] __asm__("D_00104CF8") = {0x3E991074};
extern const u32 dp_00104CFC[1] __asm__("D_00104CFC") = {0x3E8FD1FA};
extern const u32 dp_00104D00[1] __asm__("D_00104D00") = {0x4071999A};
extern const u32 dp_00104D04[1] __asm__("D_00104D04") = {0x3E91EB85};
extern const u32 d_k_h1[1] __asm__("D_00104D08") = {0x3F800000};

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7EDC);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7EE0);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7EE4);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7EE8);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7EEC);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7EF0);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7EF4);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7EF8);

INCLUDE_RODATA("nonmatchings/pafmini_04B6BC", D_000D7EFC);

extern const float K00 __asm__("D_00104CBC");
extern const float K01 __asm__("D_00104CC0");
extern const float K02 __asm__("D_00104CC4");
extern const float K03 __asm__("D_00104CC8");
extern const float K04 __asm__("D_00104CCC");
extern const float K05 __asm__("D_00104CD0");
extern const float K06 __asm__("D_00104CD4");
extern const float K07 __asm__("D_00104CD8");
extern const float K08 __asm__("D_00104CDC");
extern const float K09 __asm__("D_00104CE0");
extern const float K10 __asm__("D_00104CE4");
extern const float K11 __asm__("D_00104CE8");
extern const float K12 __asm__("D_00104CEC");
extern const float K13 __asm__("D_00104CF0");
extern const float K14 __asm__("D_00104CF4");
extern const float K15 __asm__("D_00104CF8");
extern const float K16 __asm__("D_00104CFC");
extern const float K17 __asm__("D_00104D00");
extern const float K18 __asm__("D_00104D04");
struct PT { void *vt; float f4; float f8; int fC; int f10; float f14; float f18; int f1C; int f20; };
extern float D_000E1210, D_000E1214;
extern "C" void pT_515D4(PT *t, int mode, float a, float b) __asm__("func_000515D4");

extern "C" void pT_515D4(PT *t, int mode, float a, float b) {
    float f;
    int n;
    float mn = D_000E1210;
    b *= K00;
    a *= K00;
    t->fC = 0;
    t->f4 = a;
    t->f18 = b;
    if (b < mn) t->f1C = 1;
    n = (int) (t->f4 * D_000E1214);
    t->f20 = mode;
    t->f10 = 0;
    f = (float) n * D_000E1210 * K01;
    t->f4 = f;
    if (f < D_000E1210) t->f4 = D_000E1210;
    float q = t->f4;
    t->f8 = K02 / q;
    if (t->f20 != 4) return;
    if (n < 15) {
        switch (n) {
    case 1: f = K03; break;
    case 2: f = K04; break;
    case 3: f = K05; break;
    case 4: f = K06; break;
    case 5: f = K07; break;
    case 6: f = K08; break;
    case 7: f = K09; break;
    case 8: f = K10; break;
    case 9: f = K11; break;
    case 10: f = K12; break;
    case 11: f = K13; break;
    case 12: f = K14; break;
    case 13: f = K15; break;
    case 14: f = K16; break;
        default: f = K02; break;
        }
    } else {
        t->f14 = K02 / ((float) (n - 15) * K18 + K17);
        return;
    }
    t->f14 = f;
}

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00051794);

extern const float k_h1 __asm__("D_00104D08");
extern "C" void func_000517D8(void *o, s32 f);

extern "C" void func_000517D8(void *o, s32 f) {
    if (__builtin_expect(f != 0, 1)) func_00051894(k_h1);
}

#if FW_VERSION == 100
extern "C" float func_00051A70(void *, float, float);
extern "C" float func_00051AA8(void *, float, float);
extern "C" float func_00051AE8(void *, float, float);
extern "C" float func_00051B20(void *, float, float);
extern "C" float func_00051B94(char *, float, float);
extern "C" void func_000517FC(char *p, s32 sel) {
    float u;
    switch (sel) {
    case 1:
        func_00051AA8(p, u, ((float *) p)[1]);
        break;
    default:
    case 0:
        func_00051A70(p, u, ((float *) p)[1]);
        break;
    case 2:
        func_00051AE8(p, u, ((float *) p)[1]);
        break;
    case 3:
        func_00051B20(p, u, ((float *) p)[1]);
        break;
    case 4:
        func_00051B94(p, u, ((float *) p)[1]);
        break;
    }
}

__asm__(".pushsection .rodata\n.word 0, 0\n.popsection");
#else
INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_000517FC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_04B6BC", func_00051894);

extern "C" float func_00051A70(void *, float x, float);

extern "C" float func_00051A70(void *, float x, float) {
    if (x >= D_000D7EE0) return D_000D7EE0;
    if (x <= 0.0f) return 0.0f;
    return x;
}

extern "C" float hE3(float) __asm__("sce_paf_private_sqrtf");
extern "C" float func_00051AA8(void *, float x, float);

extern "C" float func_00051AA8(void *, float x, float) {
    if (x >= D_000D7EE4) return D_000D7EE4;
    if (x <= 0.0f) return 0.0f;
    return hE3(x);
}

extern "C" float func_00051AE8(void *, float x, float);

extern "C" float func_00051AE8(void *, float x, float) {
    if (x >= D_000D7EE8) return D_000D7EE8;
    if (x <= 0.0f) return 0.0f;
    return x * x;
}

extern "C" float sn_x51B20x(float) __asm__("sce_paf_private_sinf");
extern "C" float func_00051B20(void *, float x, float);

extern "C" float func_00051B20(void *, float x, float) {
    if (x >= D_000D7EEC) return D_000D7EEC;
    if (x <= 0.0f) return 0.0f;
    return (sn_x51B20x((x - D_000D7EF0) * D_000D7EF4) + D_000D7EEC) * D_000D7EF0;
}

extern "C" float r1_51B94(void *, float, float) __asm__("func_000515C8");
extern "C" float func_00051B94(char *t, float a, float b);

extern "C" float func_00051B94(char *t, float a, float b) {
    s32 n = (s32)r1_51B94(t, a, b);
    float x = *(float *)(t + 0x10);
    for (; n > 0; n--) x = func_00051BF8(t, x, b);
    return x;
}
#endif
