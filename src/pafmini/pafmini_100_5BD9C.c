/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive */
/* cst[100]: unmerged */
/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* lang: c++ */
#define PAF_PHEVENT_ARRAY_PARAMS
#define PAF_PHTIMER_FIELDS
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
s32 func_0005BD9C(void *arg0) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = ((struct PafWidgetFlags10 *) arg0)->flags10;
    var_a1 = 1;
    if (((temp_v0 >> 0x10) & 1) == 0) {
        ((struct PafWidgetFlags10 *) arg0)->flags10 = (u32) (temp_v0 | 0x10000);
        var_a1 = 0;
    }
    return var_a1;
}

s32 func_0005BDC8(void *arg0) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = ((struct PafWidgetFlags10 *) arg0)->flags10;
    var_a1 = 1;
    if ((temp_v0 >> 0x10) & 1) {
        ((struct PafWidgetFlags10 *) arg0)->flags10 = (u32) (temp_v0 & 0xFFFEFFFF);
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

struct Dlg_4459C { void Method(); };
void Dlg_4459C::Method() {
    char *head = ((char **)this)[0];
    char *n = *(char **)(head + 4);
    while (n != head) {
        *(const void **)(n + 0xC) = &D_000D7F58;
        char *next = *(char **)(n + 4);
        sce_paf_private_free2(n);
        n = next;
        head = ((char **)this)[0];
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


INCLUDE_RODATA("nonmatchings/pafmini_100_5BD9C", D_000D7690);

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

INCLUDE_RODATA("nonmatchings/pafmini_100_5BD9C", D_000D76F0);

INCLUDE_RODATA("nonmatchings/pafmini_100_5BD9C", D_000D7700);

INCLUDE_RODATA("nonmatchings/pafmini_100_5BD9C", D_000D7710);

INCLUDE_RODATA("nonmatchings/pafmini_100_5BD9C", D_000D7724);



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
        new (plane) paf::PhPlane(parent, 0);
        self->w88 = plane;
        set_v58_44E40(plane, vec4(480.0f, 272.0f, 0.0f, 1.0f));
        paf::PhWidget *w = new paf::PhWidget(parent, 0);
        self->w84 = w;
        paf::PhText *t = (paf::PhText *)::operator new(0x340);
        new (t) paf::PhText(self->w84, 0);
        self->w8C = t;
        *((u8 *)parent + 0x1FE) = 0;
        *((u8 *)parent + 0x1FF) = 0;
        parent->UpdateCameras();
    }
}

extern "C" void func_00044B78_ctorC2(void *self, void *parent, void *a2, void *a3, s32 a4, void *a5) {
    init_MsgDlg_44E40((MsgDlg_44E40 *)self, (paf::PhWidget *)parent, (s32)a2, (M2C_UNK *)a3, (void *)a4, (s32)a5);
}

struct Dlg_44E40 { void Method(void *parent, void *a2, void *a3, s32 a4, void *a5); };
void Dlg_44E40::Method(void *parent, void *a2, void *a3, s32 a4, void *a5) {
    init_MsgDlg_44E40((MsgDlg_44E40 *)((void *)this), (paf::PhWidget *)parent, (s32)a2, (M2C_UNK *)a3, (void *)a4, (s32)a5);
}

extern "C" void func_00048020(void *);
extern "C" void func_00047FD0(void *);

extern "C" void func_00045088(char *o) {
    void (*cb)(void *) = *(void (**)(void *)) (o + 0xE0);
    if (__builtin_expect(cb != 0, 0)) cb(*(void **) (o + 0xF4));
    func_00048020(o + 0xC8);
    func_00047FD0(o + 0xB8);
    ((void(*)(char *))func_0000A8F8)(o + 0xAC);
    ((void(*)(char *))func_0000A8F8)(o + 0xA0);
}

extern "C" void func_00045110(char *o) {
    void (*cb)(void *) = *(void (**)(void *)) (o + 0xE0);
    if (__builtin_expect(cb != 0, 0)) cb(*(void **) (o + 0xF4));
    func_00048020(o + 0xC8);
    func_00047FD0(o + 0xB8);
    ((void(*)(char *))func_0000A8F8)(o + 0xAC);
    ((void(*)(char *))func_0000A8F8)(o + 0xA0);
}

#if FW_VERSION == 100
struct Vec_45198 {
    s32 *items;
    s32 count;
    inline s32 size() const { return count; }
    inline s32 &operator[](s32 i) { return items[i]; }
};
struct Obj_45198 {
    u8 pad[0xB8];
    Vec_45198 vec;
};
struct Dlg_45198 { s32 Method(s32 target); };
s32 Dlg_45198::Method(s32 target) {
    Obj_45198 *self = (Obj_45198 *)((char *)this);
    for (s32 i = 0; i < self->vec.size(); i++) {
        if (self->vec[i] == target) {
            return i;
        }
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_00045198);
#endif

extern "C" int func_000451D8(void *o_, void *a) { char *o = (char *) o_; return ((paf::PhWidget *)(*(void **)(o + 0x80)))->SetTimeout(0, *(float *)(*(char **)(o + 0xEC) + 0x64), (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))(func_00046540), (void *)(a)); }

#if FW_VERSION == 100
struct Cfg_4520C { u8 pad[0x44]; float unk44; };
struct Vec_4520C { void ***data; s32 size; };
struct Obj_4520C {
    u8 pad0[0xB8];
    Vec_4520C vecB8;
    u8 padC0[0x2C];
    Cfg_4520C *unkEC;
};
struct Cfg_45334;
struct Dlg_4520C { void Method(float *out_w, float *out_h); };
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
    void SetSize(float bw, float bh);
};

void Dlg_4520C::Method(float *out_w, float *out_h) {
    Obj_4520C *self = (Obj_4520C *) ((void *)this);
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_0004520C);
#endif

void func_000452E0(struct Unk_func_000452E0_0 *arg0) {
    void **temp_a0;

    temp_a0 = arg0->unk8C;
    ((struct PafWidgetVt94 *) *temp_a0)->v94(temp_a0, 0x12, &arg0->pad0[0x60]);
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
void Obj_45334::SetSize(float bw, float bh) {
    if (this->unk30 != 1) return;
    Cfg_45334 *c = this->unkEC;
    float padL = c->unk34;
    float padR = c->unk38;
    if (this->unk60 < bw) {
        this->unk20 = bw + padL + padR;
    } else {
        this->unk20 = this->unk60 + padL + padR;
    }
    this->unk24 = this->unk64 + bh + c->unk18 + c->unk1C;
    if (bh > 0.0f) this->unk24 += c->unk3C;
    this->unk24 += this->unkE8;
    if (this->unk98 != 0) {
        this->unk24 += func_00045310((char *) this);
        this->unk24 += c->unk5C;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_00045334);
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
struct Dlg_4540C { void Method(); };
void Dlg_4540C::Method() {
    Obj_4540C *self = (Obj_4540C *) ((void *)this);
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_0004540C);
#endif

#if FW_VERSION == 100
struct Cfg_45560 {
    u8 pad0[0x18];
    float unk18;
    float unk1C;
    float unk20;
    float unk24;
    float unk28;
    float unk2C;
    u8 pad30[0x14];
    float unk44;
    u8 pad48[0x14];
    float unk5C;
    float unk60;
};
struct Vec_45560 {
    paf::PhWidget **data;
    s32 size;
};
struct Obj_45560 {
    vec4 unk00;
    u8 pad10[0x10];
    vec4 unk20;
    u8 pad30[0x10];
    vec4 unk40;
    u8 unk50;
    u8 pad51[0xF];
    vec4 unk60;
    u8 pad70[0x10];
    paf::PhWidget *unk80;
    paf::PhWidget *unk84;
    paf::PhWidget *unk88;
    paf::PhText *unk8C;
    u8 pad90[0x8];
    paf::PhWidget *unk98;
    paf::PhWidget *unk9C;
    u8 padA0[0x18];
    Vec_45560 vecB8;
    u8 padC0[0x8];
    Vec_45560 vecC8;
    u8 padD0[0x1C];
    Cfg_45560 *unkEC;
};
struct W320_45560 {
    u8 pad[0x320];
    vec4 sz;
};

struct Dlg_45560 { void Method(); };


void Dlg_45560::Method() {
    Obj_45560 *self = (Obj_45560 *)((void *)this);
    float w = 0.0f;
    float h = 0.0f;
    ((Dlg_4520C *)self)->Method(&w, &h);
    func_000452E0((Unk_func_000452E0_0 *)self);
    paf::PhText *txt = self->unk8C;
    if ((u32)txt->GetLineCount() < 8 && txt->GetLineCount() != 0) {
        float lh = txt->GetLineHeight() + 5.0f;
        self->unk60.y = lh * (float)((u32)txt->GetLineCount() - 1U) + 16.0f;
        ((paf::PhWidget *)self->unk8C)->SetSize(vec4(self->unk60.x, self->unk60.y, 0.0f, 1.0f));
    }
    ((Obj_45334 *)self)->SetSize(w, h);
    if (self->unk50 == 1) {
        self->unk40.y = (self->unk20.y - self->unk60.y) * 0.5f - self->unkEC->unk18;
        self->unk40.x = 0.0f;
    }
    if (self->unk80 == 0) return;
    self->unk80->SetPos(vec4(self->unk00.x, self->unk00.y, 0.0f, 1.0f));
    self->unk80->SetSize(vec4(self->unk20.x, self->unk20.y, 0.0f, 1.0f));
    *(s32 *)((u8 *)self->unk80 + 0x1F0) = 3;
    self->unk80->UpdateCameras();
    self->unk84->SetSize(vec4(self->unk20.x, self->unk20.y, 0.0f, 1.0f));
    self->unk8C->SetPos(vec4(self->unk40.x, self->unk40.y, 1.0f, 1.0f));

    float y = (h - self->unk20.y) * 0.5f + self->unkEC->unk1C;
    s32 i;
    Vec_45560 *vB8 = &self->vecB8;
    for (i = 0; i < vB8->size; i++) {
        vec4 sz;
        paf::PhWidget *b = *(paf::PhWidget **)((u8 *)self->vecB8.data + (i << 2));
        ((void (*)(paf::PhWidget *, s32, s32, vec4 *))(*(void ***)b)[0xA4 / 4])(b, 1, 0x12, &sz);
        float x;
        if (i == 0) {
            x = -(self->unkEC->unk44 + sz.x) * 0.5f;
        } else {
            x = (self->unkEC->unk44 + sz.x) * 0.5f;
        }
        (*(paf::PhWidget **)((u8 *)self->vecB8.data + (i << 2)))->SetPos(vec4(x, y, 0.0f, 1.0f));
    }
    Vec_45560 *vC8 = &self->vecC8;
    for (i = 0; i < vC8->size; i++) {
        paf::PhWidget *c = *(paf::PhWidget **)((u8 *)self->vecC8.data + (i << 2));
        c->SetSize(vec4(self->unk20.x - self->unkEC->unk28 - self->unkEC->unk2C, ((W320_45560 *)c)->sz.y, 0.0f, 1.0f));
        if (i == 0) {
            y = self->unk20.y * 0.5f - self->unkEC->unk20;
        } else {
            y = self->unkEC->unk24 - self->unk20.y * 0.5f;
        }
        (*(paf::PhWidget **)((u8 *)self->vecC8.data + (i << 2)))->SetPos(vec4(0.0f, y, 0.0f, 1.0f));
    }
    if (self->unk98 != 0) {
        float t = func_00045310((char *)self);
        float py = (t - self->unk20.y) * 0.5f + self->unkEC->unk5C;
        self->unk98->SetPos(vec4(0.0f, py, 0.0f, 1.0f));
        py = self->unkEC->unk60 - self->unk20.y * 0.5f;
        self->unk9C->SetPos(vec4(0.0f, py, 0.0f, 1.0f));
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_00045560);
#endif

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
struct Dlg_5D0E4 { static void Method(paf::PhWidget *w, paf::PhTimer *t, int id, void *self_v); };
void Dlg_5D0E4::Method(paf::PhWidget *w, paf::PhTimer *t, int id, void *self_v) {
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_0005D0E4);
#endif

extern "C" void func_00045E0C(void *o, int a, int b, char *d);
extern "C" void func_00045D94(void *w, int, int, char *o);

extern "C" void func_00045D94(void *w, int, int, char *o) {
    ((paf::PhWidget *)(*(void **)(o + 0x84)))->ShowFade(*(float *)(*(char **)(o + 0xEC) + 0x64), true, 0);
    ((paf::PhWidget *)(w))->SetTimeout(1, 0.0f, 0, 0);
    char *q = *(char **)(o + 0xEC);
    ((paf::PhWidget *)(*(void **)(o + 0x80)))->SetTimeout(2, *(float *)(q + 0x64), (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))(func_00045E0C), (void *)(o));
}

struct T_00045E0C; struct W_00045E0C;
extern "C" void func_00045E0C(void *o, int a, int b, char *d) { d[0xF0] = 1; ((paf::PhWidget *)(o))->SetTimeout(2, 0.0f, 0, 0); }

void func_00045E3C(s32 arg0, s32 arg1, void *arg2) {
    ((struct PafWidget80 *) arg2)->unk90 = 0;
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
    static void OnEv(paf::PhHandler *w, Ev_45E44 *ev, Obj_45E44 *self);
};
void Obj_45E44::OnEv(paf::PhHandler *w, Ev_45E44 *ev, Obj_45E44 *self) {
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", Obj_45E44::OnEv);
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
    static void OnEv1(paf::PhHandler *w, Ev_45F70 *ev, Obj_45F70 *self);
    static void OnEv2(paf::PhHandler *w, Ev_45F70 *ev, Obj_45F70 *self);
    static void OnEv3(paf::PhHandler *w, Ev_45F70 *ev, Obj_45F70 *self);
};
void Obj_45F70::OnEv1(paf::PhHandler *w, Ev_45F70 *ev, Obj_45F70 *self) {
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

void Obj_45F70::OnEv2(paf::PhHandler *w, Ev_45F70 *ev, Obj_45F70 *self) {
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", Obj_45F70::OnEv1);

INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", Obj_45F70::OnEv2);
#endif

#if FW_VERSION == 100
void Obj_45F70::OnEv3(paf::PhHandler *w, Ev_45F70 *ev, Obj_45F70 *self) {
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", Obj_45F70::OnEv3);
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

    temp_v0 = ((struct PafWidget80 *) arg3)->unk80;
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
extern "C" s32 func_00046694(void *, void *, void **);
struct Obj_46694 {
    u8 pad0[0x84];
    void *unk84;
    u8 pad88[0x30];
    Vec_46694 vecB8;
    u8 padC0[0x2C];
    Cfg_46694 *unkEC;
    s32 SetTex(void *str, void **tex);
};
s32 Obj_46694::SetTex(void *str, void **tex) {
    if (this->unk84 == 0) return 0;
    Vec_46694 *v = &this->vecB8;
    if (v->size >= 3) return 0;
    void *q = ::operator new(0x340);
    func_0006CDC0(q, this->unk84, 0);
    void *p = q;
    if (p == 0) return 0;
    ((s32 (*)(void *, void *, s32)) (*(void ***) p)[0xB0 / 4])(p, str, 0);
    ((s32 (*)(void *, s32, s32)) (*(void ***) p)[0x6C / 4])(p, 0xF, 0x70);
    ((s32 (*)(void *, s32, s32, float)) (*(void ***) p)[0x80 / 4])(p, 1, 0x20, this->unkEC->unk48 - this->unkEC->unk4C);
    ((s32 (*)(void *, s32, s32, float)) (*(void ***) p)[0x80 / 4])(p, 1, 0x1B, this->unkEC->unk4C);
    if (*tex != 0) {
        ((void (*)(void *, void *, s32)) (*(void ***) p)[0xA8 / 4])(p, tex, 2);
    }
    ((paf::PhHandler *) p)->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000463D4, this);
    ((paf::PhHandler *) p)->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000463DC, this);
    ((paf::PhHandler *) p)->SetCallBack(0x20005, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000463E4, this);
    ((paf::PhHandler *) p)->SetCallBack(0x20006, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0004648C, this);
    ((paf::PhHandler *) p)->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) Obj_45E44::OnEv, this);
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_000D76F0, v->size);
    func_00002464((s32) ((u8 *) p + 4), (s32) buf);
    func_000480C8((V_80C8 *) v, (E_80C8 *) &p);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_00046694);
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

struct Dlg_46888 { s32 Method(void *a1); };
s32 Dlg_46888::Method(void *a1) {
    Entry_46888 e;
    if (D_000E1100 != 0 && ((s32 (*)(void *, Entry_46888 *)) D_000E1100)(a1, &e) != 0) {
        return ((s32 (*)(void *, WStr_46888 *, RcPtr_46888)) func_00046694)(((void *)this), &e.s, e.tex);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_00046888);
#endif

#if FW_VERSION == 100
extern const char D_000D7700[];
struct V_813C;
struct E_813C;
extern "C" void func_0004813C(V_813C *v, E_813C *x);
struct Vec_469D4 {
    void **data;
    s32 size;
};
extern "C" s32 func_000469D4(void *, void *);
struct Obj_469D4 {
    u8 pad0[0x80];
    paf::PhWidget *unk80;
    u8 pad84[0x44];
    Vec_469D4 vecC8;
    s32 SetTex(void *tex);
    s32 Update();
};
s32 Obj_469D4::SetTex(void *tex) {
    Vec_469D4 *v = &this->vecC8;
    if (this->unk80 == 0 || v->size >= 2) return 0;
    void *q = ::operator new(0x330);
    new (q) paf::PhPlane(this->unk80, 0);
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_000469D4);
#endif

#if FW_VERSION == 100

struct Dlg_46AC8 { s32 Method(void *a1); };
s32 Dlg_46AC8::Method(void *a1) {
    RcPtr_46888 tex(0);
    if (D_000E1F28 != 0) {
        if (((s32 (*)(void *, RcPtr_46888 *)) D_000E1F28)(a1, &tex) != 0) {
            return ((s32 (*)(void *, RcPtr_46888)) func_000469D4)(((void *)this), tex);
        }
        return 0;
    }
    return ((Obj_469D4 *)this)->Update();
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
s32 Obj_469D4::Update() {
    Vec_469D4 *v = &this->vecC8;
    if (this->unk80 == 0 || v->size >= 2) return 0;
    void *q = ::operator new(0x330);
    new (q) paf::PhPlane(this->unk80, 0);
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_00046AC8);

INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_00046BF0);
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
        new (this) paf::PhText((paf::PhWidget *)parent, (paf::PhAppear *)appear);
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
    s32 Update();
};

s32 Self_46D58::Update() {
    do {
        Pack_46D58 pk;
        if (this->f80 == 0) {
            break;
        }
        if (this->f98 != 0) {
            break;
        }
        this->f98 = new Widget_46D58(this->f84, 0);
        if (D_000E1F2C != 0) {
            ((void (*)(void *))D_000E1F2C)(&pk);
        }
        ((void (*)(void *, void *))func_000481B0)(this->fA0, &pk.str);
        Widget_46D58 *w = this->f98;
        if (w == 0) {
            break;
        }
        Vec4_46D58 v(this->fEC->f50, this->fEC->f54, this->fEC->f58, 1.0f);
        ((void (*)(Widget_46D58 *, const Vec4_46D58 *))w->vtbl[0x58 / 4])(w, &v);
        ((paf::PhHandler *)w)->KillTimerCB(0x1000004);
        ((void (*)(Widget_46D58 *, SurfPtr_46D58 *, s32))this->f98->vtbl[0xA8 / 4])(this->f98, &pk.s0, 1);
        ((void (*)(Widget_46D58 *, SurfPtr_46D58 *, s32))this->f98->vtbl[0xA8 / 4])(this->f98, &pk.s1, 2);
        ((void (*)(Widget_46D58 *, SurfPtr_46D58 *, s32))this->f98->vtbl[0xA8 / 4])(this->f98, &pk.s2, 3);
        PhText_46D58 *t = new PhText_46D58(this->f84, 0);
        this->f9C = t;
        if (t != 0) {
            ((void (*)(PhText_46D58 *, WStr_46D58 *, s32))t->vtbl[0xB0 / 4])(t, &pk.str, 0);
            ((void (*)(PhText_46D58 *, s32, s32))this->f9C->vtbl[0x6C / 4])(this->f9C, 0xF, 0x70);
            ((void (*)(PhText_46D58 *, s32, s32))this->f9C->vtbl[0x6C / 4])(this->f9C, 0x24, 0);
            ((void (*)(PhText_46D58 *, s32, float))this->f9C->vtbl[0x70 / 4])(this->f9C, 0x1B, this->fEC->f4C);
        }
        char buf[0x20];
        sce_paf_private_sprintf(buf, D_000D7710);
        ((void (*)(void *, const char *))func_00002464)((u8 *)this->f98 + 4, buf);
        return 1;
    } while (0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_00046D58);
#endif

void func_00047124(s32 arg0, void *arg1) {
    func_000481B0(arg0 + 0xAC, arg1);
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

        (*(struct PafWidgetVt50 **) p)->v50(p, color);
        ((paf::PhHandler *) p)->KillTimerCB(0x1000002);
    }
}

struct Vec4_5E584 { float x, y; s32 z; float w; };

struct Dlg_5E584 { void Method(float x, float y); };
void Dlg_5E584::Method(float x, float y) {
    Vec4_5E584 *v = (Vec4_5E584 *) (((char *)this) + 0x40);
    *(float *) (((char *)this) + 0x40) = x;
    v->w = 1.0f;
    v->y = y;
    *(u8 *) (((char *)this) + 0x50) = 0;
    v->z = 0;
    func_0004540C(((char *)this));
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
    ((struct PafWidget80 *) arg0)->unkE8 = fparg0;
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
struct Dlg_47290 { s32 Method(); };
s32 Dlg_47290::Method() {
    Obj_47290 *self = (Obj_47290 *) ((void *)this);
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_00047290);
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
struct Dlg_473D0 { void Method(); };
void Dlg_473D0::Method() {
    Obj_473D0 *self = (Obj_473D0 *) ((void *)this);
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_000473D0);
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

#if FW_VERSION == 100
extern const char D_000D7724[];
extern char D_000E1F1C[];
extern "C" void func_00044E40(void *, void *, void *, void *, s32, void *);
extern "C" s32 func_00047290(void *);
struct H_0004824C;
extern "C" void func_0004824C(struct H_0004824C *, s32 *);

struct Obj_6840 {
    u8 pad[0xEC];
    u8 *fEC;
    bool fF0;
    u8 padF1[0xF];
    Obj_6840(void *w, void *a4, void *a5, s32 a6, void *a9) {
        func_00044E40(this, w, a4, a5, a6, a9);
    }
};

extern "C" s32 scePaf_6840D208(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, float f12, s32 a9) {
    void *w = ::operator new(0x330);
    new ((void *)w) paf::PhWidget((paf::PhWidget *)a0, (paf::PhAppear *)0);
    if (w == 0) return 0;
    func_00002464((s32)((u8 *)w + 4), (s32)D_000D7724);
    Obj_6840 *mb = new Obj_6840(w, (void *)a4, (void *)a5, a6, (void *)a9);
    if (__builtin_expect(mb != 0, 0)) {
        mb->fF0 = 0;
        ((void (*)(void *, s32))func_00047124)(mb, a1);
        switch (a2) {
        case 0:
            ((Dlg_46888 *)mb)->Method((void *)0);
            ((Dlg_46888 *)mb)->Method((void *)1);
            *(u32 *)((u8 *)w + 0x14) |= 0x90;
            ((paf::PhHandler *)w)->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_45F70::OnEv1, mb);
            break;
        case 1:
            ((Dlg_46888 *)mb)->Method((void *)0);
            *(u32 *)((u8 *)w + 0x14) |= 0x90;
            ((paf::PhHandler *)w)->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_45F70::OnEv1, mb);
            break;
        case 2:
            *(u32 *)((u8 *)w + 0x14) |= 0x90;
            ((paf::PhHandler *)w)->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_45F70::OnEv1, mb);
            break;
        case 3:
            break;
        case 4:
            ((Self_46D58 *)mb)->Update();
            *(u32 *)((u8 *)w + 0x14) |= 0x90;
            ((paf::PhHandler *)w)->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_45F70::OnEv1, mb);
            break;
        case 5:
            *(u32 *)((u8 *)w + 0x14) |= 0x90;
            ((paf::PhHandler *)w)->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_45F70::OnEv3, mb);
            break;
        case 6:
            *(u32 *)((u8 *)w + 0x14) |= 0x90;
            ((paf::PhHandler *)w)->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_45F70::OnEv2, mb);
            break;
        }
        func_00047530((Unk_func_00047530_0 *)mb, a3);
        if (*(float *)(mb->fEC + 0x68) != 0.0f) {
            ((Dlg_46AC8 *)mb)->Method((void *)0);
            ((Dlg_46AC8 *)mb)->Method((void *)1);
        }
        scePaf_09AC6844(mb, f12);
        func_00047288((Unk_func_00047288_0 *)mb, a7);
        func_00047290(mb);
        func_0004824C((struct H_0004824C *)D_000E1F1C, (s32 *)&mb);
    }
    return (s32)mb;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", scePaf_6840D208);

INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_0005EB2C);

INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_0005EB34);

INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_0005EB44);

INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_0005EB54);

INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_0005EB74);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_100_5BD9C", D_000D7758);

INCLUDE_RODATA("nonmatchings/pafmini_100_5BD9C", D_000D775C);

#if FW_VERSION == 100
extern const char D_000D7724[];
extern "C" void func_00044E40(void *, void *, void *, void *, s32, void *);
static inline void set_v50_47880(void *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x50 / 4])(w, v);
    ((paf::PhHandler *) w)->KillTimerCB(0x1000002);
}
extern "C" void *func_00047880(paf::PhWidget *parent, void *a1, s32 a2, void *a3, void *a4) {
    void *w = ::operator new(0x330);
    new ((void *)w) paf::PhWidget((paf::PhWidget *)parent, (paf::PhAppear *)0);
    if (w == 0) return 0;
    func_00002464((s32) ((u8 *) w + 4), (s32) D_000D7724);
    set_v50_47880(w, vec4(0.1f, 0.1f, 0.1f, 0.7f));
    void *mb = ::operator new(0x100);
    func_00044E40(mb, w, a3, &D_000E1094, 0, a4);
    if (__builtin_expect(mb != 0, 0)) {
        ((void (*)(void *, void *)) func_00047124)(mb, a1);
        *(u32 *) ((u8 *) w + 0x14) |= 0x90;
        ((paf::PhHandler *) w)->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) Obj_45F70::OnEv1, mb);
        func_00047530((Unk_func_00047530_0 *) mb, a2);
        ((Dlg_46AC8 *)mb)->Method((void *)0);
        ((Dlg_46AC8 *)mb)->Method((void *)1);
    }
    return mb;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_00047880);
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_0005ED00);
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", scePaf_F1546D14);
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
    ((Dlg_4520C *)this)->Method(&w, &h);
    MsgBoxLayout_5EF08 *self = (MsgBoxLayout_5EF08 *)this;
    float *out = (float *)info;
    out[0] = self->unk0;
    out[1] = (float)((double)(self->unkE8 - self->unk24) * 0.5 - (double)self->unkEC->unk1C - (double)h - (double)self->unk4);
    out[2] = self->unkE8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", _ZN3paf10MessageBox12GetSpaceInfoEPNS0_9SpaceInfoE);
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", scePaf_FA05BF7B);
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
INCLUDE_ASM("nonmatchings/pafmini_100_5BD9C", func_00047F00);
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

extern "C" void func_00047FD0(void *t_) {
    S_00047FD0 *t = (S_00047FD0 *) t_;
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

extern "C" void func_00048020(void *t_) {
    S_00048020 *t = (S_00048020 *) t_;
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
    ((struct PafDListNode *) temp_v1->unk0)->prev = (struct PafDListNode *) temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

struct E_80C8 { void *a; };
struct V_80C8 { E_80C8 *d; int n; int cap; };
extern "C" void func_000482CC(void *, int);
extern "C" void func_000480C8(V_80C8 *v, E_80C8 *x);

extern "C" void func_000480C8(V_80C8 *v, E_80C8 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000482CC(v, v->cap + 10);
    E_80C8 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

struct E_813C { void *a; };
struct V_813C { E_813C *d; int n; int cap; };
extern "C" void func_0004838C(void *, int);
extern "C" void func_0004813C(V_813C *v, E_813C *x);

extern "C" void func_0004813C(V_813C *v, E_813C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0004838C(v, v->cap + 10);
    E_813C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

struct Ss_81B0 { char *d; int n; };

extern "C" void *func_000481B0(s32 t_, void *o_) {
    Ss_81B0 *t = (Ss_81B0 *) t_;
    Ss_81B0 *o = (Ss_81B0 *) o_;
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

extern "C" void func_000482CC(void *a_, int n) {
    V_000482CC *a = (V_000482CC *) a_;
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

extern "C" void func_0004838C(void *a_, int n) {
    V_0004838C *a = (V_0004838C *) a_;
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


#endif
