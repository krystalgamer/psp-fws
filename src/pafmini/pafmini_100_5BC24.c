/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#define PAF_PHEVENT_ARRAY_PARAMS
#define PAF_PHTIMER_FIELDS
#include "common.h"
#include "pafmini_decls.h"

extern "C" s32 func_0003EFA4();
extern "C" void func_0003F408(void);

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_0005BC24);

s32 func_0005BD9C(void *arg0) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 1;
    if (((temp_v0 >> 0x10) & 1) == 0) {
        M2C_FIELD(arg0, u32 *, 0x10) = (u32) (temp_v0 | 0x10000);
        var_a1 = 0;
    }
    return var_a1;
}

s32 func_0005BDC8(void *arg0) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u32 *, 0x10);
    var_a1 = 1;
    if ((temp_v0 >> 0x10) & 1) {
        M2C_FIELD(arg0, u32 *, 0x10) = (u32) (temp_v0 & 0xFFFEFFFF);
        var_a1 = 0;
    }
    return var_a1;
}

void func_00044510(struct Unk_func_00044510_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_00044520 { void *p; s32 n; };

extern "C" void func_00044520(S_00044520 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

struct N_00044560 { N_00044560 *a; N_00044560 *b; };
struct H_00044560 { N_00044560 *a; N_00044560 *b; };

extern "C" void func_00044560(H_00044560 *t) {
    t->b = 0;
    t->a = (N_00044560 *) sce_paf_private_malloc2(0x38);
    t->a->a = t->a;
    t->a->b = t->a;
}

extern "C" const u32 x4459Cv __asm__("D_000D7F58");

extern "C" void func_0004459C(char **self) {
    char *head = self[0];
    char *n = *(char **)(head + 4);
    while (n != head) {
        *(const u32 **)(n + 0xC) = &x4459Cv;
        char *next = *(char **)(n + 4);
        sce_paf_private_free2(n);
        n = next;
        head = self[0];
    }
    sce_paf_private_free2(head);
}

struct E_4604 {
    int a, b, c;
    bool d;
    E_4604() {}
};
struct V_4604 { E_4604 *d; int n; int cap; };
extern "C" void func_000448F4(V_4604 *, int);

extern "C" void func_00044604(V_4604 *v, E_4604 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000448F4(v, v->cap + 10);
    E_4604 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

struct It_44698 {
    E_4604 *p;
    It_44698(E_4604 *q) : p(q) {}
    It_44698(const It_44698 &o) : p(o.p) {}
    int operator-(const It_44698 &o) const { return p - o.p; }
    It_44698 operator+(int n) const { return It_44698(p + n); }
};

extern "C" It_44698 func_00044698(V_4604 *a, const It_44698 &first, const It_44698 &last) {
    typedef E_4604 T;
    It_44698 b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        a->d[f + (i - l)] = a->d[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        a->d[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_000448F4(a, a->cap - 10);
    }
    return It_44698(a->d) + f;
}

struct Elem48_447A0 {
    s32 a;
    paf::PhTimer sub;
    void *b;
    void *c;
};
struct Node48_447A0 {
    Node48_447A0 *prev;
    Node48_447A0 *next;
};
struct List48_447A0 {
    Node48_447A0 *head;
    s32 count;
};
extern "C" void func_000447A0(List48_447A0 *l, const Elem48_447A0 *x) {
    Node48_447A0 *n = (Node48_447A0 *) sce_paf_private_malloc2(0x38);
    Elem48_447A0 *p = (Elem48_447A0 *) ((char *) n + 8);
    if (p != 0) {
        new (p) Elem48_447A0(*x);
    }
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
    l->count++;
}

extern M2C_UNK D_000D7F58;

extern "C" void ***func_00044880(void ***arg0, void *arg1, void **arg2) {
    void **n = (void **) *arg2;
    void **next = (void **) n[1];
    void **prev = (void **) n[0];

    n[3] = &D_000D7F58;
    *next = prev;
    ((void **) n[0])[1] = next;
    sce_paf_private_free2(n);
    *arg0 = next;
    ((s32 *) arg1)[1] = ((s32 *) arg1)[1] - 1;
    return arg0;
}

extern "C" void func_000448F4(V_4604 *a, int n) {
    typedef E_4604 T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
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
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}


INCLUDE_RODATA("nonmatchings/pafmini_100_5BC24", D_000D7690);

extern "C" s32 func_00044B78(s32 mode, u8 *obj) {
    switch (mode) {
    case 0:
        ((void (*)(void *, const char *))func_000340C4)(obj, "o0D0");
        ((void (*)(void *, s32))func_0000AC60)(obj + 0xC, 0);
        return 1;
    case 1:
        ((void (*)(void *, const char *))func_000340C4)(obj, "D0D0H0");
        ((void (*)(void *, s32))func_0000AC60)(obj + 0xC, 0);
        return 1;
    default:
        return 0;
    }
}

INCLUDE_RODATA("nonmatchings/pafmini_100_5BC24", D_000D76F0);

INCLUDE_RODATA("nonmatchings/pafmini_100_5BC24", D_000D7700);

INCLUDE_RODATA("nonmatchings/pafmini_100_5BC24", D_000D7710);

INCLUDE_RODATA("nonmatchings/pafmini_100_5BC24", D_000D7724);

INCLUDE_RODATA("nonmatchings/pafmini_100_5BC24", D_001045A4);

INCLUDE_RODATA("nonmatchings/pafmini_100_5BC24", D_000D7758);

INCLUDE_RODATA("nonmatchings/pafmini_100_5BC24", D_000D775C);

struct Alloc_44E40 {
    u8 pad[16];
};
struct Box_44E40 {
    float x, y, z, w;
    bool dirty;
    u8 pad[15];
    void Set(float a, float b, float c, float d) {
        z = c; y = b; w = d; x = a;
    }
};
struct Str_44E40 {
    void *ptr;
    s32 len;
    s32 cap;
    void Init(const Alloc_44E40 &) { ptr = &D_000E6034; len = 0; }
};
struct Vec_44E40 {
    u8 data[0x10];
};
struct Cfg_44E40 {
    float f0, f4, f8, fC;
};
struct MsgDlg_44E40 {
    Box_44E40 box[4];
    paf::PhWidget *parent;
    paf::PhWidget *w84;
    paf::PhPlane *w88;
    paf::PhText *w8C;
    s32 f90;
    s32 f94;
    s32 f98;
    s32 f9C;
    Str_44E40 sA0;
    Str_44E40 sAC;
    Vec_44E40 vB8;
    Vec_44E40 vC8;
    s32 fD8;
    s32 fDC;
    void *fE0;
    s32 fE4;
    float fE8;
    Cfg_44E40 *fEC;
    s32 fF0;
    s32 fF4;
};

struct Obj46578;
extern "C" void func_00046578(void *, void *, Obj46578 *);
extern "C" void _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE(void *, paf::PhWidget *, void *);
extern "C" void _ZN3paf6PhTextC1EPNS_8PhWidgetEPNS_8PhAppearE(void *, paf::PhWidget *, void *);

static inline void set_v58_44E40(void *w, vec4 const &v) {
    ((void (*)(void *, vec4 const &))(*(void ***)w)[0x58 / 4])(w, v);
    ((paf::PhHandler *)w)->KillTimerCB(0x1000004);
}

static inline __attribute__((always_inline)) void init_MsgDlg_44E40(MsgDlg_44E40 *self, paf::PhWidget *parent, s32 a2, M2C_UNK *a3, void *a4, s32 a5) {
    Alloc_44E40 strAlloc, vec1Alloc, vec2Alloc;
    self->parent = parent;
    self->f90 = 0;
    self->f94 = 0;
    self->sA0.Init(strAlloc);
    self->sAC.Init(strAlloc);
    ((void (*)(Vec_44E40 *, const Alloc_44E40 &))func_00047FC0)(&self->vB8, vec1Alloc);
    ((void (*)(Vec_44E40 *, const Alloc_44E40 &))func_00048010)(&self->vC8, vec2Alloc);
    self->fD8 = 0;
    self->fDC = a2;
    self->fF4 = a5;
    func_00047BD8((Unk_func_00047BD8_0 *)self, a3);
    Cfg_44E40 *c = self->fEC;
    self->box[0].Set(c->f0, c->f4, 0.0f, 1.0f);
    self->box[3].Set(c->f8, c->fC, 0.0f, 1.0f);
    self->box[0].dirty = true;
    self->box[1].dirty = true;
    self->box[2].dirty = true;
    self->box[3].dirty = true;
    self->fE0 = a4;
    self->fE8 = 0.0f;
    self->f98 = 0;
    self->fE4 = 0;
    if (parent != 0) {
        ((paf::PhHandler *)parent)->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00046578, self);
        paf::PhPlane *plane = (paf::PhPlane *)::operator new(0x330);
        _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE(plane, parent, 0);
        self->w88 = plane;
        set_v58_44E40(plane, vec4(480.0f, 272.0f, 0.0f, 1.0f));
        paf::PhWidget *w = new paf::PhWidget(parent, 0);
        self->w84 = w;
        paf::PhText *t = (paf::PhText *)::operator new(0x340);
        _ZN3paf6PhTextC1EPNS_8PhWidgetEPNS_8PhAppearE(t, self->w84, 0);
        self->w8C = t;
        *((u8 *)parent + 0x1FE) = 0;
        *((u8 *)parent + 0x1FF) = 0;
        parent->UpdateCameras();
    }
}

extern "C" void func_00044B78_ctorC2(void *self, void *parent, void *a2, void *a3, s32 a4, void *a5) {
    init_MsgDlg_44E40((MsgDlg_44E40 *)self, (paf::PhWidget *)parent, (s32)a2, (M2C_UNK *)a3, (void *)a4, (s32)a5);
}

extern "C" void func_00044E40(void *self, void *parent, void *a2, void *a3, s32 a4, void *a5) {
    init_MsgDlg_44E40((MsgDlg_44E40 *)self, (paf::PhWidget *)parent, (s32)a2, (M2C_UNK *)a3, (void *)a4, (s32)a5);
}

extern "C" void r48020(char *) __asm__("func_00048020");
extern "C" void r47FD0(char *) __asm__("func_00047FD0");

extern "C" void func_00045088(char *o) {
    void (*cb)(void *) = *(void (**)(void *)) (o + 0xE0);
    if (__builtin_expect(cb != 0, 0)) cb(*(void **) (o + 0xF4));
    r48020(o + 0xC8);
    r47FD0(o + 0xB8);
    ((void(*)(char *))func_0000A8F8)(o + 0xAC);
    ((void(*)(char *))func_0000A8F8)(o + 0xA0);
}

extern "C" void func_00045110(char *o) {
    void (*cb)(void *) = *(void (**)(void *)) (o + 0xE0);
    if (__builtin_expect(cb != 0, 0)) cb(*(void **) (o + 0xF4));
    r48020(o + 0xC8);
    r47FD0(o + 0xB8);
    ((void(*)(char *))func_0000A8F8)(o + 0xAC);
    ((void(*)(char *))func_0000A8F8)(o + 0xA0);
}

INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00045198);

struct T_000451D8; struct W_000451D8;
extern "C" void func_000451D8_s92(char *o, void *a) __asm__("func_000451D8");
extern "C" void func_000451D8_s92(char *o, void *a) { ((paf::PhWidget *)(*(void **)(o + 0x80)))->SetTimeout(0, *(float *)(*(char **)(o + 0xEC) + 0x64), (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))(func_00046540), (void *)(a)); }

#if FW_VERSION == 100
struct Cfg_4520C { u8 pad[0x44]; float unk44; };
struct Vec_4520C { void ***data; s32 size; };
struct Obj_4520C {
    u8 pad0[0xB8];
    Vec_4520C vecB8;
    u8 padC0[0x2C];
    Cfg_4520C *unkEC;
};
extern "C" void func_0004520C(void *self_v, float *out_w, float *out_h) {
    Obj_4520C *self = (Obj_4520C *) self_v;
    Vec_4520C *v = &self->vecB8;
    for (s32 i = 0; i < v->size; i++) {
        vec4 sz;
        void **w = (*(void ***) ((u8 *) self->vecB8.data + (i << 2)));
        ((s32 (*)(void *, s32, s32, vec4 *)) (*(void ***) w)[0xA4 / 4])(w, 1, 0x12, &sz);
        if (i > 0) *out_w += self->unkEC->unk44;
        *out_w += sz.x;
        if (*out_h < sz.y) *out_h = sz.y;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_0004520C);
#endif

void func_000452E0(struct Unk_func_000452E0_0 *arg0) {
    void **temp_a0;

    temp_a0 = arg0->unk8C;
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, u8 *), (0x94 + LAYOUT_201_P4))(temp_a0, 0x12, &arg0->pad0[0x60]);
}

extern "C" float func_00045310(char *p);

extern "C" float func_00045310(char *p) {
    float v[8];
    float f = 0.0f;
    if (*(s32 *)(p + 0x98)) {
        f = *(float *)(*(char **)(p + 0xEC) + 0x54);
        v[1] = f;
    }
    return f;
}

#if FW_VERSION == 100
struct Cfg_45334 {
    u8 pad0[0x18];
    float unk18;
    float unk1C;
    u8 pad20[0x14];
    float unk34;
    float unk38;
    float unk3C;
    u8 pad40[0x1C];
    float unk5C;
};
struct Obj_45334 {
    u8 pad0[0x20];
    float unk20;
    float unk24;
    u8 pad28[8];
    u8 unk30;
    u8 pad31[0x2F];
    float unk60;
    float unk64;
    u8 pad68[0x30];
    void *unk98;
    u8 pad9C[0x4C];
    float unkE8;
    Cfg_45334 *unkEC;
};
extern "C" void func_00045334(Obj_45334 *self, float bw, float bh) {
    if (self->unk30 != 1) return;
    Cfg_45334 *c = self->unkEC;
    float padL = c->unk34;
    float padR = c->unk38;
    if (self->unk60 < bw) {
        self->unk20 = bw + padL + padR;
    } else {
        self->unk20 = self->unk60 + padL + padR;
    }
    self->unk24 = self->unk64 + bh + c->unk18 + c->unk1C;
    if (bh > 0.0f) self->unk24 += c->unk3C;
    self->unk24 += self->unkE8;
    if (self->unk98 != 0) {
        self->unk24 += func_00045310((char *) self);
        self->unk24 += c->unk5C;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00045334);
#endif

#if FW_VERSION == 100
extern "C" void func_0005D0E4(paf::PhWidget *, paf::PhTimer *, int, void *);
struct Cfg_4540C {
    u8 pad0[0x48];
    float unk48;
    float unk4C;
};
struct Obj_4540C {
    u8 pad0[0x60];
    float unk60;
    float unk64;
    u8 pad68[0x18];
    paf::PhWidget *unk80;
    u8 pad84[8];
    void *unk8C;
    u8 pad90[0x1C];
    u8 unkAC[0x40];
    Cfg_4540C *unkEC;
};
static inline void set_v58_4540C(void *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x58 / 4])(w, v);
    ((paf::PhHandler *) w)->KillTimerCB(0x1000004);
}
extern "C" void func_0004540C(void *self_v) {
    Obj_4540C *self = (Obj_4540C *) self_v;
    if (__builtin_expect(self->unk8C != 0, 0)) {
        set_v58_4540C(self->unk8C, vec4(self->unk60, self->unk64, 0.0f, 1.0f));
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk8C)[0x68 / 4])(self->unk8C, 0x21, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk8C)[0x68 / 4])(self->unk8C, 0x23, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk8C)[0x6C / 4])(self->unk8C, 0x24, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk8C)[0x6C / 4])(self->unk8C, 0xE, 3);
        ((s32 (*)(void *, s32, float)) (*(void ***) self->unk8C)[0x70 / 4])(self->unk8C, 0x20, self->unkEC->unk48 - self->unkEC->unk4C);
        ((s32 (*)(void *, s32, float)) (*(void ***) self->unk8C)[0x70 / 4])(self->unk8C, 0x1B, self->unkEC->unk4C);
        ((s32 (*)(void *, void *, s32)) (*(void ***) self->unk8C)[0xB0 / 4])(self->unk8C, self->unkAC, 0);
        self->unk80->SetInterval(0, 16.0f, func_0005D0E4, self);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_0004540C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00045560);

extern "C" s32 func_0005D0C4(char *p);
extern "C" s32 func_0005D0C4(char *p) { return (u32) (s32)(((paf::PhText *)(*(void **)(p + 0x8C)))->GetLineCount()) < 2; }

#if FW_VERSION == 100
struct Cfg_5D0E4 {
    u8 pad0[0x20];
    float unk20;
    float unk24;
    u8 pad28[0x3C];
    float unk64;
    float unk68;
};
struct Vec_5D0E4 {
    paf::PhWidget **data;
    s32 size;
};
struct Obj_5D0E4 {
    u8 pad0[0x24];
    float unk24;
    u8 pad28[0x58];
    paf::PhWidget *unk80;
    u8 pad84[4];
    paf::PhWidget *unk88;
    paf::PhWidget *unk8C;
    u8 pad90[0x28];
    Vec_5D0E4 vecB8;
    u8 padC0[8];
    Vec_5D0E4 vecC8;
    u8 padD0[0x14];
    void (*cbE4)(void *);
    u8 padE8[4];
    Cfg_5D0E4 *unkEC;
    u8 padF0[4];
    void *unkF4;
};
static inline void anim_rot_5D0E4(paf::PhWidget *p, float x, float t, float d) {
    p->SetAnim(0x1000003, t, d, 3, vec4(x, d, d, 1.0f));
}
extern "C" void func_00045560(void *);
extern "C" void func_00045D94(void *, int, int, char *);
extern "C" void func_0005D0E4(paf::PhWidget *w, paf::PhTimer *t, int id, void *self_v) {
    Obj_5D0E4 *self = (Obj_5D0E4 *) self_v;
    if ((*(u32 *) ((u8 *) self->unk8C + 0x10) >> 12) & 1) return;
    s32 i;
    for (i = 0; i < self->vecB8.size; i++) {
        if ((*(u32 *) ((u8 *) self->vecB8.data[i] + 0x10) >> 12) & 1) return;
    }
    func_00045560(self);
    if (self->cbE4 != 0) self->cbE4(self->unkF4);
    self->unk88->ShowFade(self->unkEC->unk64, true, 0);
    self->unk80->SetTimeout(1, self->unkEC->unk64, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00045D94, self);
    Vec_5D0E4 *v = &self->vecC8;
    for (i = 0; i < v->size; i++) {
        vec4 pos;
        float y = 0.0f;
        paf::PhWidget *p = *(paf::PhWidget **) ((u8 *) self->vecC8.data + (i << 2));
        p->SetPos(vec4(y, y, y, 1.0f));
        anim_rot_5D0E4(*(paf::PhWidget **) ((u8 *) self->vecC8.data + (i << 2)), self->unkEC->unk68, self->unkEC->unk64, y);
        if (i == 0) {
            y = self->unk24 * 0.5f - self->unkEC->unk20;
        } else {
            y = self->unkEC->unk24 - self->unk24 * 0.5f;
        }
        pos.x = 0.0f; pos.y = y; pos.z = 0.0f;
        (*(paf::PhWidget **) ((u8 *) self->vecC8.data + (i << 2)))->SetAnim(0x1000001, self->unkEC->unk64, 0.0f, 3, pos);
    }
    w->KillTimerCB(0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_0005D0E4);
#endif

struct T_x45D94; struct W_x45D94;
extern "C" void cb45D94x(W_x45D94 *, T_x45D94 *, int, void *) __asm__("func_00045E0C");
extern "C" void func_00045D94(void *w, int, int, char *o);

extern "C" void func_00045D94(void *w, int, int, char *o) {
    ((paf::PhWidget *)(*(void **)(o + 0x84)))->ShowFade(*(float *)(*(char **)(o + 0xEC) + 0x64), true, 0);
    ((paf::PhWidget *)(w))->SetTimeout(1, 0.0f, 0, 0);
    char *q = *(char **)(o + 0xEC);
    ((paf::PhWidget *)(*(void **)(o + 0x80)))->SetTimeout(2, *(float *)(q + 0x64), (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))(cb45D94x), (void *)(o));
}

struct T_00045E0C; struct W_00045E0C;
extern "C" void func_00045E0C(void *o, int a, int b, char *d) { d[0xF0] = 1; ((paf::PhWidget *)(o))->SetTimeout(2, 0.0f, 0, 0); }

void func_00045E3C(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0x90) = 0;
}

#if FW_VERSION == 100
extern "C" s32 func_00045198(char *, s32);
struct Ev_45E44 { s32 unk00, unk04; u32 unk08; };
struct Obj_45E44 {
    u8 pad0[0x80];
    paf::PhHandler *unk80;
    u8 pad84[0xC];
    void **unk90;
    u8 pad94[0x48];
    void (*cbDC)(s32, s32);
    u8 padE0[0x10];
    u8 unkF0;
    u8 padF1[3];
    s32 unkF4;
};
extern "C" void func_00045E44(paf::PhHandler *w, Ev_45E44 *ev, Obj_45E44 *self) {
    if (self->unkF0 == 0) return;
    if (((ev->unk08 >> 8) & 0x80) != 0) return;
    s32 idx = func_00045198((char *) self, (s32) w);
    w->SetCallBack(0x80001, 0, 0);
    self->unk80->SetCallBack(0x10001, 0, 0);
    if (idx < 0) return;
    if (self->unk90 != 0) {
        ((paf::PhHandler *) self->unk90)->SetCallBack(0x100001, 0, 0);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
    }
    if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(1);
    func_000473D0(self);
    func_000451D8(self, self);
    if (self->cbDC != 0) self->cbDC(idx, self->unkF4);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00045E44);
#endif

#if FW_VERSION == 100
struct Ev_45F70 { s32 unk00, unk04; u32 unk08; };
struct Obj_45F70 {
    u8 pad0[0x90];
    void **unk90;
    u8 pad94[0x48];
    void (*cbDC)(s32, s32);
    u8 padE0[0x10];
    u8 unkF0;
    u8 padF1[3];
    s32 unkF4;
};
extern "C" void func_00045F70(paf::PhHandler *w, Ev_45F70 *ev, Obj_45F70 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1B && ((k >> 8) & 0x80) == 0) {
        w->SetCallBack(0x10001, 0, 0);
        if (self->unk90 != 0) {
            ((paf::PhHandler *) self->unk90)->SetCallBack(0x100001, 0, 0);
            ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
        }
        if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(2);
        func_000473D0(self);
        func_000451D8(self, self);
        if (self->cbDC != 0) self->cbDC(-1, self->unkF4);
    }
}

extern "C" void func_00046060(paf::PhHandler *w, Ev_45F70 *ev, Obj_45F70 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1A && ((k >> 8) & 0x80) == 0) {
        w->SetCallBack(0x10001, 0, 0);
        if (self->unk90 != 0) {
            ((paf::PhHandler *) self->unk90)->SetCallBack(0x100001, 0, 0);
            ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
        }
        if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(2);
        func_000473D0(self);
        func_000451D8(self, self);
        if (self->cbDC != 0) self->cbDC(0, self->unkF4);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00045F70);

INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00046060);
#endif

#if FW_VERSION == 100
extern "C" void func_00046150(paf::PhHandler *w, Ev_45F70 *ev, Obj_45F70 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    s32 k1b = 0x1B;
    if ((k & 0xFF) == (u32) k1b) {
        if (((k >> 8) & 0x80) != 0) return;
    } else if ((k & 0xFF) == 0x1A) {
        if (((k >> 8) & 0x80) != 0) return;
    } else {
        return;
    }
    w->SetCallBack(0x10001, 0, 0);
    if (self->unk90 != 0) {
        ((paf::PhHandler *) self->unk90)->SetCallBack(0x100001, 0, 0);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
    }
    if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(2);
    func_000473D0(self);
    func_000451D8(self, self);
    if (self->cbDC != 0) {
        if ((ev->unk08 & 0xFF) == 0x1A) self->cbDC(0, self->unkF4);
        else if ((ev->unk08 & 0xFF) == (u32) k1b) self->cbDC(-1, self->unkF4);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00046150);
#endif

void func_000463D4(void) {
}

void func_000463DC(void) {
}

extern "C" s32 func_00045198(char *obj, s32 arg);

extern "C" void func_000463E4(s32 arg, s32 unused, char *obj) {
    if (*(u8 *)(obj + 0xF0) == 0) {
        return;
    }
    s32 n = func_00045198(obj, arg);
    if (n <= 0) {
        return;
    }
    char *base = *(char **)(obj + 0xB8);
    s32 off = (n - 1) << 2;
    void *e = *(void **)(base + off);
    if ((*(s32 (**)(void *, s32, s32))(*(char **)e + 0xB8))(e, 0, 0) == 0) {
        return;
    }
    *(void **)(obj + 0x94) = *(void **)(*(char **)(obj + 0xB8) + off);
    if (D_000E1F30 != 0) {
        ((void (*)(s32))D_000E1F30)(0);
    }
}

struct W4648C { void **vt; };
struct Obj4648C {
    u8 pad0[0x94]; W4648C *f94;
    u8 pad98[0x20]; W4648C **fB8; s32 fBC;
    u8 padC0[0x30]; bool fF0;
};
extern "C" void func_0004648C(W4648C *a0, s32 a1, Obj4648C *a2);
extern "C" void func_0004648C(W4648C *a0, s32 a1, Obj4648C *a2) {
    if (!a2->fF0) return;
    s32 idx = ((s32 (*)(Obj4648C *, W4648C *))func_00045198)(a2, a0);
    if (idx < a2->fBC - 1) {
        u32 next = idx + 1;
        W4648C **arr = a2->fB8;
        W4648C *w = *(W4648C **)((char *)arr + (next << 2));
        if (((s32 (*)(W4648C *, s32, s32))w->vt[0xB8 / 4])(w, 0, 0)) {
            a2->f94 = *(W4648C **)((char *)a2->fB8 + (next << 2));
            if (D_000E1F30 != 0) ((void (*)(s32))D_000E1F30)(0);
        }
    }
}

void func_00046540(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg3, s32 *, 0x80);
    if (temp_v0 == 0) {

    } else {
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::DestroyWidget();
    }
}

struct Node46578 { Node46578 *prev; Node46578 *next; void *val; };
struct ListIter46578 {
    Node46578 *n;
    ListIter46578() : n(0) {}
    ListIter46578(Node46578 *x) : n(x) {}
    ListIter46578(const ListIter46578 &o) : n(o.n) {}
    ~ListIter46578() {}
    ListIter46578 operator++(int) { ListIter46578 t(*this); n = n->next; return t; }
    bool operator!=(const ListIter46578 &o) const { return n != o.n; }
    void *operator*() const { return n->val; }
};
struct List46578 {
    Node46578 *head;
    ListIter46578 begin() { return ListIter46578(head->next); }
    ListIter46578 end() { return ListIter46578(head); }
};
extern char D_000E1F1C[];
struct Obj46578 { u8 pad[0x80]; paf::PhWidget *f80; };
extern "C" void func_00046578(void *a0, void *a1, Obj46578 *a2);
extern "C" void func_00046578(void *a0, void *a1, Obj46578 *a2) {
    a2->f80->SetTimeout(0, 0.0f, 0, 0);
    ListIter46578 it;
    for (it = ((List46578 *)D_000E1F1C)->begin(); it != ((List46578 *)D_000E1F1C)->end(); it++) {
        if (*it == a2) {
            ((ListIter46578 (*)(List46578 *, ListIter46578))func_00048060)((List46578 *)D_000E1F1C, it);
            if (a2 != 0) {
                ((void (*)(void *))func_00045110)(a2);
                ::operator delete(a2);
            }
            break;
        }
    }
}

#if FW_VERSION == 100
extern const char D_000D76F0[];
extern "C" void func_0006CDC0(void *, void *, void *);
struct V_80C8;
struct E_80C8;
extern "C" void func_000480C8(V_80C8 *, E_80C8 *);
struct Cfg_46694 {
    u8 pad0[0x48];
    float unk48;
    float unk4C;
};
struct Vec_46694 {
    void **data;
    s32 size;
};
struct Obj_46694 {
    u8 pad0[0x84];
    void *unk84;
    u8 pad88[0x30];
    Vec_46694 vecB8;
    u8 padC0[0x2C];
    Cfg_46694 *unkEC;
};
extern "C" s32 func_00046694(Obj_46694 *self, void *str, void **tex) {
    if (self->unk84 == 0) return 0;
    Vec_46694 *v = &self->vecB8;
    if (v->size >= 3) return 0;
    void *q = ::operator new(0x340);
    func_0006CDC0(q, self->unk84, 0);
    void *p = q;
    if (p == 0) return 0;
    ((s32 (*)(void *, void *, s32)) (*(void ***) p)[0xB0 / 4])(p, str, 0);
    ((s32 (*)(void *, s32, s32)) (*(void ***) p)[0x6C / 4])(p, 0xF, 0x70);
    ((s32 (*)(void *, s32, s32, float)) (*(void ***) p)[0x80 / 4])(p, 1, 0x20, self->unkEC->unk48 - self->unkEC->unk4C);
    ((s32 (*)(void *, s32, s32, float)) (*(void ***) p)[0x80 / 4])(p, 1, 0x1B, self->unkEC->unk4C);
    if (*tex != 0) {
        ((void (*)(void *, void *, s32)) (*(void ***) p)[0xA8 / 4])(p, tex, 2);
    }
    ((paf::PhHandler *) p)->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000463D4, self);
    ((paf::PhHandler *) p)->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000463DC, self);
    ((paf::PhHandler *) p)->SetCallBack(0x20005, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000463E4, self);
    ((paf::PhHandler *) p)->SetCallBack(0x20006, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0004648C, self);
    ((paf::PhHandler *) p)->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00045E44, self);
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_000D76F0, v->size);
    func_00002464((s32) ((u8 *) p + 4), (s32) buf);
    func_000480C8((V_80C8 *) v, (E_80C8 *) &p);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00046694);
#endif

#if FW_VERSION == 100
struct RcObj_46888 {
    virtual ~RcObj_46888();
    s32 ref;
};
struct RcPtr_46888 {
    RcObj_46888 *p;
    RcPtr_46888(RcObj_46888 *x) { func_0000A7CC((s32 *) this, (s32) x); }
    RcPtr_46888(RcPtr_46888 const &o) { ((void (*)(void *, const void *)) func_0000A8D8)(this, &o); }
    ~RcPtr_46888() {
        if (p != 0 && --p->ref <= 0) {
            delete p;
        }
    }
};
struct WStr_46888 {
    void *vt;
    s32 unk04;
    s32 unk08;
    WStr_46888() : vt(&D_000E6034), unk04(0) {}
    ~WStr_46888() { ((void (*)(void *)) func_0000A8F8)(this); }
};
struct Entry_46888 {
    WStr_46888 s;
    RcPtr_46888 tex;
    s32 pad[4];
    Entry_46888() : tex(0) {}
};

extern "C" s32 func_00046888(void *self, void *a1) {
    Entry_46888 e;
    if (D_000E1100 != 0 && ((s32 (*)(void *, Entry_46888 *)) D_000E1100)(a1, &e) != 0) {
        return ((s32 (*)(void *, WStr_46888 *, RcPtr_46888)) func_00046694)(self, &e.s, e.tex);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00046888);
#endif

#if FW_VERSION == 100
extern const char D_000D7700[];
struct V_813C;
struct E_813C;
extern "C" void func_0004813C(V_813C *v, E_813C *x);
extern "C" void _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE(void *, paf::PhWidget *, void *);
struct Vec_469D4 {
    void **data;
    s32 size;
};
struct Obj_469D4 {
    u8 pad0[0x80];
    paf::PhWidget *unk80;
    u8 pad84[0x44];
    Vec_469D4 vecC8;
};
extern "C" s32 func_000469D4(Obj_469D4 *self, void *tex) {
    Vec_469D4 *v = &self->vecC8;
    if (self->unk80 == 0 || v->size >= 2) return 0;
    void *q = ::operator new(0x330);
    _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE(q, self->unk80, 0);
    void *p = q;
    if (p == 0) return 0;
    ((s32 (*)(void *, s32, s32)) (*(void ***) p)[0x6C / 4])(p, 0xF, 0x70);
    ((void (*)(void *, void *, s32)) (*(void ***) p)[0xA8 / 4])(p, tex, 0);
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_000D7700, v->size);
    func_00002464((s32) ((u8 *) p + 4), (s32) buf);
    func_0004813C((V_813C *) v, (E_813C *) &p);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_000469D4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00046BF0(Obj_469D4 *self);

extern "C" s32 func_00046AC8(void *self, void *a1) {
    RcPtr_46888 tex(0);
    if (D_000E1F28 != 0) {
        if (((s32 (*)(void *, RcPtr_46888 *)) D_000E1F28)(a1, &tex) != 0) {
            return ((s32 (*)(void *, RcPtr_46888)) func_000469D4)(self, tex);
        }
        return 0;
    }
    return func_00046BF0((Obj_469D4 *) self);
}

static inline void set_v50_46BF0(void *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x50 / 4])(w, v);
    ((paf::PhHandler *) w)->KillTimerCB(0x1000002);
}
static inline void set_v54_46BF0(void *w, s32 a, float f) {
    ((s32 (*)(void *, s32, float)) (*(void ***) w)[0x54 / 4])(w, a, f);
    ((paf::PhHandler *) w)->KillTimerCB(0x1000003);
}
static inline void set_v58_46BF0(void *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x58 / 4])(w, v);
    ((paf::PhHandler *) w)->KillTimerCB(0x1000004);
}
extern "C" s32 func_00046BF0(Obj_469D4 *self) {
    Vec_469D4 *v = &self->vecC8;
    if (self->unk80 == 0 || v->size >= 2) return 0;
    void *q = ::operator new(0x330);
    _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE(q, self->unk80, 0);
    void *p = q;
    if (p == 0) return 0;
    set_v50_46BF0(p, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    set_v54_46BF0(p, 1, 0.0f);
    set_v58_46BF0(p, vec4(1.0f, 1.0f, 0.0f, 1.0f));
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_000D7700, v->size);
    func_00002464((s32) ((u8 *) p + 4), (s32) buf);
    func_0004813C((V_813C *) v, (E_813C *) &p);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00046AC8);

INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00046BF0);
#endif

#if FW_VERSION == 100
extern "C" {
extern const char D_000D7710[];
void func_000662FC(void *, void *, void *);
}

struct Surf_46D58 {
    void **vtbl;
    s32 ref;
};

struct SurfPtr_46D58 {
    Surf_46D58 *p;
    inline SurfPtr_46D58() { func_0000A7CC((s32 *)&p, 0); }
    inline ~SurfPtr_46D58() {
        if (p != 0 && --p->ref <= 0) {
            ((void (*)(Surf_46D58 *))p->vtbl[1])(p);
        }
    }
};

struct WStr_46D58 {
    void *buf;
    s32 len;
    u8 pad[0x1C];
    inline WStr_46D58() : buf(&D_000E6034), len(0) {}
    inline ~WStr_46D58() { ((void (*)(void *))func_0000A8F8)(this); }
};

struct Pack_46D58 {
    SurfPtr_46D58 s0;
    SurfPtr_46D58 s1;
    SurfPtr_46D58 s2;
    WStr_46D58 str;
};

struct Vec4_46D58 {
    float x, y, z, w;
    inline Vec4_46D58(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct Widget_46D58 {
    void **vtbl;
    u8 pad[0x34C];
    inline Widget_46D58(void *parent, void *appear) {
        func_000662FC(this, parent, appear);
    }
};

struct PhText_46D58 {
    void **vtbl;
    u8 pad[0x33C];
    inline PhText_46D58(void *parent, void *appear) {
        _ZN3paf6PhTextC1EPNS_8PhWidgetEPNS_8PhAppearE(this, (paf::PhWidget *)parent, appear);
    }
};

struct SubEC_46D58 {
    u8 pad[0x4C];
    float f4C;
    float f50;
    float f54;
    float f58;
};

struct Self_46D58 {
    u8 pad0[0x80];
    s32 f80;
    void *f84;
    u8 pad88[0x10];
    Widget_46D58 *f98;
    PhText_46D58 *f9C;
    u8 fA0[0x4C];
    SubEC_46D58 *fEC;
};

extern "C" s32 func_00046D58(Self_46D58 *self) {
    do {
        Pack_46D58 pk;
        if (self->f80 == 0) {
            break;
        }
        if (self->f98 != 0) {
            break;
        }
        self->f98 = new Widget_46D58(self->f84, 0);
        if (D_000E1F2C != 0) {
            ((void (*)(void *))D_000E1F2C)(&pk);
        }
        ((void (*)(void *, void *))func_000481B0)(self->fA0, &pk.str);
        Widget_46D58 *w = self->f98;
        if (w == 0) {
            break;
        }
        Vec4_46D58 v(self->fEC->f50, self->fEC->f54, self->fEC->f58, 1.0f);
        ((void (*)(Widget_46D58 *, const Vec4_46D58 *))w->vtbl[0x58 / 4])(w, &v);
        _ZN3paf9PhHandler11KillTimerCBEi((int)w, 0x1000004);
        ((void (*)(Widget_46D58 *, SurfPtr_46D58 *, s32))self->f98->vtbl[0xA8 / 4])(self->f98, &pk.s0, 1);
        ((void (*)(Widget_46D58 *, SurfPtr_46D58 *, s32))self->f98->vtbl[0xA8 / 4])(self->f98, &pk.s1, 2);
        ((void (*)(Widget_46D58 *, SurfPtr_46D58 *, s32))self->f98->vtbl[0xA8 / 4])(self->f98, &pk.s2, 3);
        PhText_46D58 *t = new PhText_46D58(self->f84, 0);
        self->f9C = t;
        if (t != 0) {
            ((void (*)(PhText_46D58 *, WStr_46D58 *, s32))t->vtbl[0xB0 / 4])(t, &pk.str, 0);
            ((void (*)(PhText_46D58 *, s32, s32))self->f9C->vtbl[0x6C / 4])(self->f9C, 0xF, 0x70);
            ((void (*)(PhText_46D58 *, s32, s32))self->f9C->vtbl[0x6C / 4])(self->f9C, 0x24, 0);
            ((void (*)(PhText_46D58 *, s32, float))self->f9C->vtbl[0x70 / 4])(self->f9C, 0x1B, self->fEC->f4C);
        }
        char buf[0x20];
        sce_paf_private_sprintf(buf, D_000D7710);
        ((void (*)(void *, const char *))func_00002464)((u8 *)self->f98 + 4, buf);
        return 1;
    } while (0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00046D58);
#endif

void func_00047124(s32 arg0) {
    func_000481B0(arg0 + 0xAC);
    func_0004540C((void *) arg0);
}

struct V_6741 { float x, y; s32 z; float w; char b; };

extern "C" void scePaf_6741C662(V_6741 *self, float x, float y) {
    self->x = x;
    self->y = y;
    self->z = 0;
    self->w = 1.0f;
    self->b = 0;
    func_0004540C(self);
}

void paf::MessageBox::SetColor(float r, float g, float b, float a) {
    s32 p = *(s32 *) ((u8 *) this + 0x88);

    if (p != 0) {
        vec4 color(r, g, b, a);

        M2C_FIELD(*(void **) p, void (**)(s32, vec4 const &), 0x50)(p, color);
        ((paf::PhHandler *) p)->KillTimerCB(0x1000002);
    }
}

struct Vec4_5E584 { float x, y; s32 z; float w; };

extern "C" void func_0005E584(char *self, float x, float y) {
    Vec4_5E584 *v = (Vec4_5E584 *) (self + 0x40);
    *(float *) (self + 0x40) = x;
    v->w = 1.0f;
    v->y = y;
    *(u8 *) (self + 0x50) = 0;
    v->z = 0;
    func_0004540C(self);
}

extern "C" void func_0004722C(char *p, float a, float b) {
    float *q = (float *)(p + 0x60);
    *q = a;
    q[3] = 1.0f;
    q[1] = b;
    *(u8 *)(p + 0x70) = 0;
    *(s32 *)(q + 2) = 0;
    func_0004540C(p);
}

void scePaf_09AC6844(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0xE8) = fparg0;
    func_0004540C(arg0);
}

void func_00047288(struct Unk_func_00047288_0 *arg0, s32 arg1) {
    arg0->unkE4 = arg1;
}

#if FW_VERSION == 100
extern "C" void func_0004540C(void *);
struct W80_47290 {
    void **vt;
    u8 pad[0x1FA];
    u8 unk1FE;
    u8 unk1FF;
};
struct Obj_47290 {
    u8 pad0[0x80];
    W80_47290 *unk80;
    u8 pad84[8];
    void *unk8C;
    void *unk90;
    void *unk94;
    u8 pad98[0x20];
    void **vecB8_data;
    s32 vecB8_size;
    u8 padC0[0x18];
    s32 unkD8;
};
extern "C" s32 func_00047290(void *self_v) {
    Obj_47290 *self = (Obj_47290 *) self_v;
    s32 ret = 0;
    if (self->unk8C != 0 && self->unk80 != 0) {
        func_0004540C(self);
        set_v54_46BF0(self->unk80, 1, 0.0f);
        W80_47290 *w = self->unk80;
        w->unk1FE = 1;
        w->unk1FF = 1;
        ((paf::PhWidget *) w)->UpdateCameras();
        self->unk90 = (void *) D_000E1788;
        if (__builtin_expect(self->unk90 != 0, 1)) {
            ((paf::PhHandler *) self->unk90)->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00045E3C, self);
        }
        if (self->vecB8_size != 0) {
            s32 idx = self->unkD8;
            if (idx >= 0 && idx < self->vecB8_size) {
                void *btn = *(void **) ((u8 *) self->vecB8_data + (idx << 2));
                if (btn != 0) {
                    if (((s32 (*)(void *, s32, s32)) (*(void ***) btn)[0xB8 / 4])(btn, 0, 0) != 0) {
                        self->unk94 = btn;
                    }
                }
            }
        } else {
            if (((s32 (*)(void *, s32, s32)) self->unk80->vt[0xB8 / 4])(self->unk80, 0, 0) != 0) {
                self->unk94 = self->unk80;
            }
        }
        ret = 1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00047290);
#endif

#if FW_VERSION == 100
struct Cfg_473D0 {
    u8 pad[0x64];
    float unk64;
};
struct Vec_473D0 {
    paf::PhWidget **data;
    s32 size;
};
struct Obj_473D0 {
    u8 pad0[0x80];
    s32 unk80;
    paf::PhWidget *unk84;
    paf::PhWidget *unk88;
    u8 pad8C[0x3C];
    Vec_473D0 vecC8;
    u8 padD0[0x1C];
    Cfg_473D0 *unkEC;
};
extern "C" void func_000473D0(void *self_v) {
    Obj_473D0 *self = (Obj_473D0 *) self_v;
    if (self->unk80 == 0) return;
    if (self->unk84 != 0) {
        self->unk84->HideFade(self->unkEC->unk64, true, 0);
    }
    if (self->unk88 != 0) {
        self->unk88->HideFade(self->unkEC->unk64, true, 0);
    }
    Vec_473D0 *v = &self->vecC8;
    for (s32 i = 0; i < v->size; i++) {
        (*(paf::PhWidget **) ((u8 *) self->vecC8.data + (i << 2)))->HideFade(self->unkEC->unk64, true, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_000473D0);
#endif

int paf::MessageBox::HideDelete() {
    s32 p = *(s32 *) ((u8 *) this + 0x90);

    if (p != 0) {
        ((paf::PhHandler *) p)->SetCallBack(0x100001, 0, 0);
        if (*(u32 *) (*(u8 **) ((u8 *) this + 0x80) + 0x14) & 0x80) {
            (*(paf::PhWidget **) ((u8 *) this + 0x90))->SetFocus(0, true);
        }
    }
    func_000473D0(this);
    return func_000451D8(this, this);
}

void func_00047530(struct Unk_func_00047530_0 *arg0, s32 arg1) {
    arg0->unkD8 = arg1;
}

void scePaf_541F36E9(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_00047588(arg0, arg1, arg2, 0, arg3, (s32) &D_000E1094, arg4);
}

void scePaf_86C87E62(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_00047588(arg0, arg1, arg2, arg3, arg4, (s32) &D_000E1094, arg5);
}

extern "C" s32 func_00047588(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

extern "C" s32 func_00047588(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    return scePaf_6840D208(a, b, c, d, e, (s32)&(*(const char*)&D_000E1094), 0, 0, 0.0f, g);
}

INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", scePaf_6840D208);

INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_0005EB2C);

INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_0005EB34);

INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_0005EB44);

INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_0005EB54);

INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_0005EB74);

#if FW_VERSION == 100
extern const char D_000D7724[];
extern "C" void func_00044E40(void *, void *, void *, void *, s32, void *);
static inline void set_v50_47880(void *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x50 / 4])(w, v);
    ((paf::PhHandler *) w)->KillTimerCB(0x1000002);
}
extern "C" void *func_00047880(paf::PhWidget *parent, void *a1, s32 a2, void *a3, void *a4) {
    void *w = ::operator new(0x330);
    _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE((s32) w, (s32) parent, 0);
    if (w == 0) return 0;
    func_00002464((s32) ((u8 *) w + 4), (s32) D_000D7724);
    set_v50_47880(w, vec4(0.1f, 0.1f, 0.1f, 0.7f));
    void *mb = ::operator new(0x100);
    func_00044E40(mb, w, a3, &D_000E1094, 0, a4);
    if (__builtin_expect(mb != 0, 0)) {
        ((void (*)(void *, void *)) func_00047124)(mb, a1);
        *(u32 *) ((u8 *) w + 0x14) |= 0x90;
        ((paf::PhHandler *) w)->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_00045F70, mb);
        func_00047530((Unk_func_00047530_0 *) mb, a2);
        func_00046AC8(mb, (void *) 0);
        func_00046AC8(mb, (void *) 1);
    }
    return mb;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00047880);
#endif

#if FW_VERSION == 100
struct RC5ED00 {
    struct Impl {
        void **vptr;
        s32 ref;
    } *ptr;
    RC5ED00(void *p) { func_0000A7CC((s32 *) this, (s32) p); }
    ~RC5ED00() {
        if (ptr != 0) {
            if (--ptr->ref <= 0) {
                ((void (*)(void *))(ptr->vptr[1]))(ptr);
            }
        }
    }
};
extern "C" s32 func_00047290(void *);
struct H_0004824C;
extern "C" void func_0004824C(struct H_0004824C *, s32 *);

extern "C" void *func_0005ED00(void *a0, void *a1, s32 a2) {
    void *obj = ((void *(*)(void *, void *, s32)) func_00047880)(a0, a1, 0);
    if (obj != 0) {
        {
            RC5ED00 surf(0);
            ((void (*)(void *, s32, void *)) func_00046694)(obj, a2, &surf);
        }
        func_00047290(obj);
        func_0004824C((struct H_0004824C *) &D_000E1F1C, (s32 *) &obj);
    }
    return obj;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_0005ED00);
#endif

#if FW_VERSION == 100
extern char D_000E1F1C[];
extern "C" void *scePaf_F1546D14(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) {
    void *mb = ((void *(*)(void *, void *, void *, void *, void *)) func_00047880)(a0, a1, a4, a5, a6);
    if (mb != 0) {
        ((s32 (*)(void *, void *, RcPtr_46888)) func_00046694)(mb, a2, RcPtr_46888(0));
        ((s32 (*)(void *, void *, RcPtr_46888)) func_00046694)(mb, a3, RcPtr_46888(0));
        func_00047290(mb);
        func_0004824C((H_0004824C *) D_000E1F1C, (s32 *) &mb);
    }
    return mb;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", scePaf_F1546D14);
#endif

void paf::MessageBox::SetQueryButtonInfoHandler(bool (*cb)(paf::MessageBox::ButtonType, paf::MessageBox::ButtonInfo *)) {
    D_000E1100 = (s32) cb;
}

void func_00047BB4(s32 arg0) {
    D_000E1F28 = arg0;
}

void paf::MessageBox::SetQueryProgressBarInfoHandler(void (*cb)(paf::MessageBox::ProgressBarInfo *)) {
    D_000E1F2C = (s32) cb;
}

void paf::MessageBox::SetMessageBoxSoundHandler(void (*cb)(paf::MessageBox::SoundType)) {
    D_000E1F30 = (s32) cb;
}

void func_00047BD8(struct Unk_func_00047BD8_0 *arg0, M2C_UNK *arg1) {
    if (arg1 != NULL) {
        arg0->unkEC = arg1;
        return;
    }
    arg0->unkEC = &D_000E1094;
}

#if FW_VERSION == 100
extern "C" void func_0004520C(void *, float *, float *);
extern const double D_000D77C0;

struct MsgBoxLayout_5EF08 {
    float unk0;
    float unk4;
    u8 pad8[0x24 - 0x8];
    float unk24;
    u8 pad28[0xE8 - 0x28];
    float unkE8;
    struct Sub { u8 pad[0x1C]; float unk1C; } *unkEC;
};

void paf::MessageBox::GetSpaceInfo(paf::MessageBox::SpaceInfo *info) {
    float w, h;
    func_0004520C(this, &w, &h);
    MsgBoxLayout_5EF08 *self = (MsgBoxLayout_5EF08 *)this;
    float *out = (float *)info;
    out[0] = self->unk0;
    out[1] = (float)((double)(self->unkE8 - self->unk24) * D_000D77C0 - (double)self->unkEC->unk1C - (double)h - (double)self->unk4);
    out[2] = self->unkE8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", _ZN3paf10MessageBox12GetSpaceInfoEPNS0_9SpaceInfoE);
#endif

#if FW_VERSION == 100
extern const u16 D_000D7758[];
extern const u16 D_000D775C[];
extern "C" void func_00034EA4(void *, const u16 *, s32);
extern "C" s32 sce_paf_private_swprintf(u16 *, s32, const u16 *, ...);
extern "C" s32 sce_paf_private_wcslen(const u16 *);
struct WStr_FA05 {
    void *vt;
    s32 unk04;
    u8 pad[0x18];
    WStr_FA05(const u16 *s) : vt(&D_000E6034), unk04(0) { func_000340C4((s32) this, (s32) s); }
    ~WStr_FA05() { ((void (*)(void *)) func_0000A8F8)(this); }
};
struct Obj_FA05 {
    u8 pad0[0x80];
    s32 unk80;
    u8 pad84[0x14];
    paf::PhProgress *unk98;
    void **unk9C;
    const u16 *unkA0;
    s32 unkA4;
};
extern "C" s32 scePaf_FA05BF7B(Obj_FA05 *self, s32 val) {
    WStr_FA05 s(D_000D7758);
    if (self->unk80 == 0 || self->unk98 == 0) return 0;
    self->unk98->ChangeValue((float) val, 0.0f, 0);
    u16 buf[8];
    sce_paf_private_swprintf(buf, 8, D_000D775C, val);
    func_00034EA4(&s, buf, sce_paf_private_wcslen(buf));
    func_00034EA4(&s, self->unkA0, self->unkA4);
    ((void (*)(void *, WStr_FA05 *, s32)) (*(void ***) self->unk9C)[0xB0 / 4])(self->unk9C, &s, 0);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", scePaf_FA05BF7B);
#endif

#if FW_VERSION == 100
extern char D_000E1F1C[];
struct H_0004844C;
struct H_00048488;
extern "C" void func_0004844C(H_0004844C *t);
extern "C" void func_00048488(H_00048488 *t);
void func_00047F00(s32 initialize_p, s32 priority) {
    s32 tmp[4];
    if (priority == 0xFFFF && initialize_p == 1)
        ((void (*)(void *, void *))func_0004844C)(D_000E1F1C, tmp);
    if (priority == 0xFFFF && initialize_p == 0)
        func_00048488((H_00048488 *)D_000E1F1C);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00047F00);
#endif

void func_00047F80(void) {
    func_00047F00(1, 0xFFFF);
}

void func_00047FA0(void) {
    func_00047F00(0, 0xFFFF);
}

void func_00047FC0(struct Unk_func_00047FC0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_00047FD0 { void *p; s32 n; };

extern "C" void func_00047FD0(S_00047FD0 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

void func_00048010(struct Unk_func_00048010_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

struct S_00048020 { void *p; s32 n; };

extern "C" void func_00048020(S_00048020 *t) {
    void *p = t->p;
    if (p) {
        for (s32 i = t->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

void ***func_00048060(void ***arg0, struct Unk_func_00048060_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_00048060_temp_v1 *temp_v1;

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

struct E_80C8 { void *a; };
struct V_80C8 { E_80C8 *d; int n; int cap; };
extern "C" void gr_80C8(V_80C8 *, int) __asm__("func_000482CC");
extern "C" void func_000480C8(V_80C8 *v, E_80C8 *x);

extern "C" void func_000480C8(V_80C8 *v, E_80C8 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_80C8(v, v->cap + 10);
    E_80C8 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

struct E_813C { void *a; };
struct V_813C { E_813C *d; int n; int cap; };
extern "C" void gr_813C(V_813C *, int) __asm__("func_0004838C");
extern "C" void func_0004813C(V_813C *v, E_813C *x);

extern "C" void func_0004813C(V_813C *v, E_813C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) gr_813C(v, v->cap + 10);
    E_813C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

struct Ss_81B0 { char *d; int n; };
extern "C" Ss_81B0 *fz_81B0(Ss_81B0 *t, Ss_81B0 *o) __asm__("func_000481B0");

extern "C" Ss_81B0 *fz_81B0(Ss_81B0 *t, Ss_81B0 *o) {
    if (t->d != (char*)&D_000E6034) sce_paf_private_free2(t->d);
    int n = o->n;
    if (n == 0) {
        t->d = (char*)&D_000E6034;
        t->n = 0;
        return t;
    }
    char *p = (char *)sce_paf_private_malloc2((n + 1) << 1);
    t->d = p;
    int m = o->n;
    t->n = m;
    sce_paf_private_memcpy(p, o->d, m * 2 + 2);
    return t;
}

struct N_0004824C { N_0004824C *a; N_0004824C *b; s32 v; };
struct H_0004824C { N_0004824C *h; s32 n; };
extern "C" void func_0004824C(H_0004824C *t, s32 *s);

extern "C" void func_0004824C(H_0004824C *t, s32 *s) {
    N_0004824C *n = (N_0004824C *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}

struct V_000482CC { void **d; int n; int cap; };

extern "C" void func_000482CC(V_000482CC *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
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
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}

struct V_0004838C { void **d; int n; int cap; };

extern "C" void func_0004838C(V_0004838C *a, int n) {
    typedef void *T;
    if (a->d == 0) {
        a->d = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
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
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}

struct N_0004844C { N_0004844C *a; N_0004844C *b; };
struct H_0004844C { N_0004844C *a; N_0004844C *b; };
extern "C" void func_0004844C(H_0004844C *t);

extern "C" void func_0004844C(H_0004844C *t) {
    t->b = 0;
    t->a = (N_0004844C *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

struct N_00048488 { N_00048488 *a; N_00048488 *b; };
struct H_00048488 { N_00048488 *a; N_00048488 *b; };
extern "C" void func_00048488(H_00048488 *t);

extern "C" void func_00048488(H_00048488 *t) {
    N_00048488 *h = t->a;
    N_00048488 *n = h->b;
    while (n != h) {
        N_00048488 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}

void func_000484E0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}

void func_00048500(void) {
    sce_paf_private_free();
}

INCLUDE_RODATA("nonmatchings/pafmini_100_5BC24", D_000D77C0);

INCLUDE_RODATA("nonmatchings/pafmini_100_5BC24", D_000D77C4);

#if FW_VERSION == 100
extern s32 D_000E1F34;
extern void *D_000E1F38;
struct Dtor_48804;
extern Dtor_48804 *D_000E1F3C;
extern void *D_000E1F40;
extern "C" void sceDisplaySetMode(s32, s32, s32);
extern "C" void func_0008D878(void *);
extern "C" void func_000A80E4(void *, s32, s32, s32, s32, s32, s32);
extern "C" void func_0003EA1C(void *, RcPtr_46888);
extern "C" void func_0003EB54(void *, s32, s32);
extern "C" void _ZN3paf11SurfacePoolC1EPviPKc(void *, void *, s32, const char *);
extern "C" s32 func_00049358(void *, void *);
extern "C" void func_0004851C(s32 a0, s32 a1, s32 a2, void *a3) {
    RcPtr_46888 surf(0);
    if (a0 == 1) {
        void *s = ::operator new(0x7C);
        func_0008D878(s);
        func_0000AC60((s32) &surf, (s32) s);
    } else {
        void *s = ::operator new(0x7C);
        func_000A80E4(s, 0x1E0, 0x110, 3, 2, 0x64, 0);
        func_0000AC60((s32) &surf, (s32) s);
        sceDisplaySetMode(0, 0x1E0, 0x110);
    }
    void *g = ::operator new(4);
    D_000E1F34 = (s32) (func_0003EA1C(g, surf), g);
    void *mem = (void *) sce_paf_private_memalign(0x40, a1);
    D_000E1F38 = mem;
    func_0003EB54(mem, a1, a0 != 0);
    if (D_000E1F40 != 0) {
        sce_paf_private_free(D_000E1F40);
    }
    if (D_000E1F3C != 0) {
        delete (RcObj_46888 *) D_000E1F3C;
    }
    D_000E1F40 = (void *) sce_paf_private_memalign(0x10, a2);
    void *sp = ::operator new(0x1C);
    _ZN3paf11SurfacePoolC1EPviPKc(sp, D_000E1F40, a2, "Text");
    D_000E1F3C = (Dtor_48804 *) sp;
    func_00049358(sp, a3);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_0004851C);
#endif

void func_0004874C(float arg0) {
}

extern s32 D_000E1F34;
extern "C" void func_00048754(float x);

extern "C" void func_00048754(float x) {
    func_00049444();
    func_000515BC(x);
    func_0003EFA4();
    func_00057268(D_000E1F34);
    func_0003F07C(D_000E1F34);
    func_00069C78(D_000E1784);
}

extern "C" void func_000487AC_s92() __asm__("func_000487AC");
extern s32 D_000E1F34;

extern "C" void func_000487AC_s92() {
    ((void(*)(s32))func_0003F408)(D_000E1F34);
}

extern "C" void func_000487D0(float x);
extern "C" void func_000487D0(float x) { ((void(*)(void))func_0004874C)(); func_00048754(x); func_000487AC(x); }

#if FW_VERSION == 100
struct Dtor_48804 { virtual ~Dtor_48804(); };
extern void *D_000E1F38;
extern Dtor_48804 *D_000E1F3C;
extern void *D_000E1F40;
extern "C" s32 func_000493D4(void);

extern "C" void func_00048804(void) {
    ((void (*)(s32)) func_0003EAF8)(D_000E1F34);
    delete (Dtor_48804 *) D_000E1F34;
    D_000E1F34 = 0;
    if (D_000E1F38 != 0) {
        sce_paf_private_free(D_000E1F38);
    }
    func_000493D4();
    delete D_000E1F3C;
    D_000E1F3C = 0;
    if (D_000E1F40 != 0) {
        sce_paf_private_free(D_000E1F40);
        D_000E1F40 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00048804);
#endif

void func_0005FAC4(void) {
    func_00051570();
}

void func_000488EC(float arg0) {
    func_000515A4(arg0);
}

extern "C" void func_00048908(u32 type, u32 a, u32 b, u32 c, u32 d) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(type, 0x100000, 0, 0, 0, 0, 0);
    ev->unk8 = (a & 0xF) << 20 | (b & 0xF) << 16 | (c & 0xFF) << 8 | (d & 0xFF);
    func_0003EDF4(ev);
}

extern "C" void func_000489A4(u32 type, s32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(type, 0x100000, 0, a, b, c, 0);
    func_0003EDF4(ev);
}

extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c);

extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x200000, 0, b, c, 0, 0);
    func_0003EDF4(ev);
}

extern "C" void func_00048A68(int *r, void *a);
extern "C" void func_00048A68(int *r, void *a) { int t[2]; r[0] = (int)((char*)&D_000D75C0); ((void(*)(int *,void *))func_00048DE8)(r + 1, t); ((void(*)(int *,void *))func_00048DF8)(r + 1, a); }

extern "C" void func_00048AB8(int *r, void *a);
extern "C" void func_00048AB8(int *r, void *a) { int t[2]; r[0] = (int)((char*)&D_000D75C0); ((void(*)(int *,void *))func_00048DE8)(r + 1, t); ((void(*)(int *,void *))func_00048DF8)(r + 1, a); }

INCLUDE_ASM("nonmatchings/pafmini_100_5BC24", func_00048B08);

template<class T> struct Iter48 {
    T *p;
    Iter48() {}
    Iter48(T *x) : p(x) {}
    Iter48(const Iter48 &o) : p(o.p) {}
    ~Iter48() {}
    Iter48 &operator+=(s32 n) { p += n; return *this; }
    Iter48 operator+(s32 n) const { Iter48 t(*this); return t += n; }
};
struct Ent48 { u8 d[0x20]; };
struct Vec_48E2C;
struct VecIter_48E2C;
extern "C" VecIter_48E2C func_00048E2C(Vec_48E2C *, const VecIter_48E2C &, const VecIter_48E2C &);
extern "C" s32 func_00048B08(void *, void *, s32);
struct Vec48 {
    Ent48 *data;
    s32 sz;
    s32 size() const { return sz; }
    Iter48<Ent48> begin() { return Iter48<Ent48>(data); }
    Iter48<Ent48> erase(Iter48<Ent48> pos) {
        return ((Iter48<Ent48> (*)(Vec48 *, Iter48<Ent48>, Iter48<Ent48>))func_00048E2C)(this, pos, pos + 1);
    }
};
struct Obj48 { s32 f0; Vec48 vec; };

extern "C" s32 func_00048B70(void *a0_, void *a1) {
    Obj48 *a0 = (Obj48 *)a0_;
    if (!func_00048B08(a0, a1, 0)) return 0;
    a0->vec.erase(a0->vec.begin());
    return 1;
}

struct VecIter_48E2C {
    paf::PhEvent *p;
    VecIter_48E2C() {}
    VecIter_48E2C(paf::PhEvent *q) : p(q) {}
    VecIter_48E2C(const VecIter_48E2C &o) : p(o.p) {}
    ~VecIter_48E2C() {}
    s32 operator-(const VecIter_48E2C &o) const { return p - o.p; }
    VecIter_48E2C operator+(s32 n) const { return VecIter_48E2C(p + n); }
    VecIter_48E2C add(s32 n) const { VecIter_48E2C t = *this; t.p += n; return VecIter_48E2C(t); }
};
struct Vec_48E2C {
    paf::PhEvent *d;
    s32 n;
    s32 cap;
    s32 size() const { return n; }
    paf::PhEvent &operator[](int i) { return d[i]; }
    VecIter_48E2C begin() const { return VecIter_48E2C(d); }
};
extern "C" VecIter_48E2C func_00048F80(Vec_48E2C *v, const VecIter_48E2C &pos, const paf::PhEvent &val);
static inline VecIter_48E2C insert_5FD88(Vec_48E2C *v, VecIter_48E2C pos, const paf::PhEvent &val) {
    return func_00048F80(v, pos, val);
}
struct Obj_5FD88 {
    s32 f0;
    Vec_48E2C vec;
};
extern "C" bool func_0005FD88(Obj_5FD88 *self, const paf::PhEvent *val, s32 idx) {
    if (val == 0 || idx < 0 || idx >= self->vec.size()) {
        return false;
    }
    insert_5FD88(&self->vec, self->vec.begin().add(idx), *val);
    return true;
}

extern "C" void func_00049178(s32, s32);

extern "C" s32 func_00048C48(s32 a, s32 b) {
    s32 r = 0;
    if (__builtin_expect(b != 0, 1)) {
        func_00049178(a + 4, b);
        r = 1;
    }
    return r;
}

extern "C" s32 func_00048C78(Obj48 *a0, s32 a1);
extern "C" s32 func_00048C78(Obj48 *a0, s32 a1) {
    if (a1 < a0->vec.size()) {
        if (a1 >= 0) {
            a0->vec.erase(a0->vec.begin() + a1);
            return 1;
        }
    }
    return 0;
}

void func_00048DE8(struct Unk_func_00048DE8_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_00048DF8(struct Unk_func_00048DF8_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_0004922C((s32) arg0, arg1);
    }
}

extern "C" VecIter_48E2C func_00048E2C(Vec_48E2C *a, const VecIter_48E2C &first, const VecIter_48E2C &last) {
    typedef paf::PhEvent T;
    VecIter_48E2C b(a->d);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->n; i++) {
        (*a)[f + (i - l)] = (*a)[i];
    }
    for (int i = a->n - n; i < a->n; i++) {
        (*a)[i].~T();
    }
    a->n -= n;
    if (a->n < a->cap - 20) {
        func_0004922C((s32) a, a->cap - 10);
    }
    return VecIter_48E2C(a->d) + f;
}

extern "C" VecIter_48E2C func_00048F80(Vec_48E2C *v, const VecIter_48E2C &pos, const paf::PhEvent &val) {
    s32 idx;
    if (v->n == 0) {
        idx = 0;
    } else {
        VecIter_48E2C b = v->begin();
        VecIter_48E2C tmp;
        idx = pos - b;
    }
    if (v->cap < v->n + 1) {
        func_0004922C((s32) v, v->cap + 10);
    }
    if (v->n > 0) {
        paf::PhEvent *p = &v->d[v->n];
        const paf::PhEvent &last = v->d[v->n - 1];
        if (p != 0) {
            new (p) paf::PhEvent(last);
        }
        for (s32 i = v->n - 1; i > idx; i--) {
            v->d[i] = v->d[i - 1];
        }
        v->d[idx] = val;
    } else {
        paf::PhEvent *p = v->d;
        if (p != 0) {
            new (p) paf::PhEvent(val);
        }
    }
    v->n++;
    return v->begin() + idx;
}

extern "C" void func_00049178(s32 v_, s32 x_) {
    Vec_48E2C *v = (Vec_48E2C *) v_;
    const paf::PhEvent &x = *(const paf::PhEvent *) x_;
    if (v->cap < v->n + 1) {
        func_0004922C((s32) v, v->cap + 10);
    }
    paf::PhEvent *p = &v->d[v->n];
    if (p != 0) {
        new (p) paf::PhEvent(x);
    }
    v->n++;
}

extern "C" s32 func_0004922C(s32 a_, s32 n) {
    Vec_48E2C *a = (Vec_48E2C *) a_;
    typedef paf::PhEvent T;
    if (a->d == 0) {
        a->d = (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->n; i++) {
        T *src = &(*a)[i];
        T *p = &nd[i];
        if (p != 0) {
            new (p) T(*src);
        }
    }
    for (int i = 0; i < a->n; i++) {
        (*a)[i].~T();
    }
    {
        T *old = a->d;
        sce_paf_private_free2(old);
    }
    a->d = nd;
    a->cap = n;
}

extern "C" s32 func_00049358(void *a, void *b);

extern "C" s32 func_00049358(void *a, void *b) {
    (*(void **)D_0010FA6C) = a;
    func_00067028();
    void *g = D_0010FA50;
    if (__builtin_expect(!g, 1)) {
        g = operator new(0x34);
        func_000509A0(g, b);
        D_0010FA50 = g;
        if (!g) return -1;
    }
    func_00050A30(g);
    return 0;
}

extern "C" s32 func_000493D4(void);

extern "C" s32 func_000493D4(void) {
    ((void(*)(void *))func_0006793C)(D_0010FA50);
    if (D_0010FA50) {
        (*(void (**)(void *))(*(char **)D_0010FA50 + 4))(D_0010FA50);
    }
    D_0010FA50 = 0;
    func_00067078();
    (*(s32*)D_0010FA6C) = 0;
    func_0005913C();
    return 0;
}

#endif
