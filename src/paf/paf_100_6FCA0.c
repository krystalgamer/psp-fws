/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* lang: c++ */
#define PAF_PHEVENT_ARRAY_PARAMS
#define PAF_PHTIMER_FIELDS
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_0006FCA0);

s32 func_0006FE18(void *arg0) {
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

s32 func_0006FE44(void *arg0) {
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

void func_000C8C10(struct Unk_func_000C8C10_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

extern "C" void func_000C8C20(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

void *m000C8C60_(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_000C8C60(void **a) { a[1] = 0; void **n = (void **)m000C8C60_(56); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }

s32 a_sce_paf_private_free2(...) __asm__("sce_paf_private_free2");


extern "C" void func_000C8C9C(void **arg0) {
    void *temp_s0;
    void *var_a0;
    void *var_v1;

    var_a0 = *arg0;
    var_v1 = M2C_FIELD(var_a0, void **, 4);
    if (var_v1 != var_a0) {
        do {
            M2C_FIELD(var_v1, M2C_UNK **, 0xC) = &D_00199AF8;
            temp_s0 = M2C_FIELD(var_v1, void **, 4);
            a_sce_paf_private_free2(var_v1);
            var_a0 = *arg0;
            var_v1 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    a_sce_paf_private_free2(var_a0);
}

struct V16_C8D04 {
    int a, b, c;
    bool d;
    V16_C8D04() {}
};
struct Vec16_C8D04 { V16_C8D04 *data; s32 size; s32 cap; };
extern "C" void func_000C8FF4(Vec16_C8D04 *, s32);

extern "C" void func_000C8D04(Vec16_C8D04 *v, V16_C8D04 *e) {
    if (__builtin_expect(v->cap < v->size + 1, 1)) {
        func_000C8FF4(v, v->cap + 10);
    }

    V16_C8D04 *p = v->data + v->size;
    if (p != 0) {
        *p = *e;
    }
    v->size++;
}

struct It_C8D98 {
    V16_C8D04 *p;
    It_C8D98(V16_C8D04 *q) : p(q) {}
    It_C8D98(const It_C8D98 &o) : p(o.p) {}
    int operator-(const It_C8D98 &o) const { return p - o.p; }
    It_C8D98 operator+(int n) const { return It_C8D98(p + n); }
};

extern "C" It_C8D98 func_000C8D98(Vec16_C8D04 *a, const It_C8D98 &first, const It_C8D98 &last) {
    typedef V16_C8D04 T;
    It_C8D98 b(a->data);
    int l = last - b;
    int f = first - b;
    int n = l - f;
    for (int i = l; i < a->size; i++) {
        a->data[f + (i - l)] = a->data[i];
    }
    for (int i = a->size - n; i < a->size; i++) {
        a->data[i].~T();
    }
    a->size -= n;
    if (a->size < a->cap - 20) {
        func_000C8FF4(a, a->cap - 10);
    }
    return It_C8D98(a->data) + f;
}

struct Elem48_C8EA0 {
    s32 a;
    paf::PhTimer sub;
    void *b;
    void *c;
};
struct Node48_C8EA0 {
    Node48_C8EA0 *prev;
    Node48_C8EA0 *next;
};
struct List48_C8EA0 {
    Node48_C8EA0 *head;
    s32 count;
};
extern "C" void func_000C8EA0(List48_C8EA0 *l, const Elem48_C8EA0 *x) {
    Node48_C8EA0 *n = (Node48_C8EA0 *) sce_paf_private_malloc2(0x38);
    Elem48_C8EA0 *p = (Elem48_C8EA0 *) ((char *) n + 8);
    if (p != 0) {
        new (p) Elem48_C8EA0(*x);
    }
    n->prev = l->head->prev;
    n->next = l->head;
    l->head->prev->next = n;
    l->head->prev = n;
    l->count++;
}

extern M2C_UNK D_00199AF8;

extern "C" void ***func_000C8F80(void ***arg0, void *arg1, void **arg2) {
    void **n = (void **) *arg2;
    void **next = (void **) n[1];
    void **prev = (void **) n[0];

    n[3] = &D_00199AF8;
    *next = prev;
    ((void **) n[0])[1] = next;
    sce_paf_private_free2(n);
    *arg0 = next;
    ((s32 *) arg1)[1] = ((s32 *) arg1)[1] - 1;
    return arg0;
}

extern "C" void func_000C8FF4(Vec16_C8D04 *a, s32 n) {
    typedef V16_C8D04 T;
    if (a->data == 0) {
        a->data = (T *)sce_paf_private_malloc2(n * sizeof(T));
        a->cap = n;
        return;
    }
    T *nd = (T *)sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < a->size; i++) {
        T *src = &a->data[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (int i = 0; i < a->size; i++) {
        a->data[i].~T();
    }
    {
        T *old = a->data;
        sce_paf_private_free2(old);
    }
    a->data = nd;
    a->cap = n;
}

INCLUDE_RODATA("nonmatchings/paf_100_6FCA0", D_00199230);

extern "C" s32 func_000C9278(s32 mode, u8 *obj) {
    switch (mode) {
    case 0:
        ((void (*)(void *, const char *))func_0000C480)(obj, "o0D0");
        ((void (*)(void *, s32))func_0000C8BC)(obj + 0xC, 0);
        return 1;
    case 1:
        ((void (*)(void *, const char *))func_0000C480)(obj, "D0D0H0");
        ((void (*)(void *, s32))func_0000C8BC)(obj + 0xC, 0);
        return 1;
    default:
        return 0;
    }
}

INCLUDE_RODATA("nonmatchings/paf_100_6FCA0", D_00199290);

INCLUDE_RODATA("nonmatchings/paf_100_6FCA0", D_001992A0);

INCLUDE_RODATA("nonmatchings/paf_100_6FCA0", D_001992B0);

INCLUDE_RODATA("nonmatchings/paf_100_6FCA0", D_001992C4);

INCLUDE_RODATA("nonmatchings/paf_100_6FCA0", D_0012D864);

INCLUDE_RODATA("nonmatchings/paf_100_6FCA0", D_001992F8);

INCLUDE_RODATA("nonmatchings/paf_100_6FCA0", D_001992FC);

struct Alloc_C9540 {
    u8 pad[16];
};
struct Box_C9540 {
    float x, y, z, w;
    bool dirty;
    u8 pad[15];
    void Set(float a, float b, float c, float d) {
        z = c; y = b; w = d; x = a;
    }
};
struct Str_C9540 {
    void *ptr;
    s32 len;
    s32 cap;
    void Init(const Alloc_C9540 &) { ptr = &D_001ABCF4; len = 0; }
};
struct Vec_C9540 {
    u8 data[0x10];
};
struct Cfg_C9540 {
    float f0, f4, f8, fC;
};
struct MsgDlg_C9540 {
    Box_C9540 box[4];
    paf::PhWidget *parent;
    paf::PhWidget *w84;
    paf::PhPlane *w88;
    paf::PhText *w8C;
    s32 f90;
    s32 f94;
    s32 f98;
    s32 f9C;
    Str_C9540 sA0;
    Str_C9540 sAC;
    Vec_C9540 vB8;
    Vec_C9540 vC8;
    s32 fD8;
    s32 fDC;
    void *fE0;
    s32 fE4;
    float fE8;
    Cfg_C9540 *fEC;
    s32 fF0;
    s32 fF4;
};

struct ObjCAC78;
extern "C" void func_000CAC78(void *, void *, ObjCAC78 *);
extern "C" void _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE(void *, paf::PhWidget *, void *);
extern "C" void _ZN3paf6PhTextC1EPNS_8PhWidgetEPNS_8PhAppearE(void *, paf::PhWidget *, void *);

static inline void set_v58_C9540(void *w, vec4 const &v) {
    ((void (*)(void *, vec4 const &))(*(void ***)w)[0x58 / 4])(w, v);
    ((paf::PhHandler *)w)->KillTimerCB(0x1000004);
}

static inline __attribute__((always_inline)) void init_MsgDlg_C9540(MsgDlg_C9540 *self, paf::PhWidget *parent, s32 a2, M2C_UNK *a3, void *a4, s32 a5) {
    Alloc_C9540 strAlloc, vec1Alloc, vec2Alloc;
    self->parent = parent;
    self->f90 = 0;
    self->f94 = 0;
    self->sA0.Init(strAlloc);
    self->sAC.Init(strAlloc);
    ((void (*)(Vec_C9540 *, const Alloc_C9540 &))func_000CC6C0)(&self->vB8, vec1Alloc);
    ((void (*)(Vec_C9540 *, const Alloc_C9540 &))func_000CC710)(&self->vC8, vec2Alloc);
    self->fD8 = 0;
    self->fDC = a2;
    self->fF4 = a5;
    func_000CC2D8((Unk_func_000CC2D8_0 *)self, a3);
    Cfg_C9540 *c = self->fEC;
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
        ((paf::PhHandler *)parent)->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000CAC78, self);
        paf::PhPlane *plane = (paf::PhPlane *)::operator new(0x330);
        _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE(plane, parent, 0);
        self->w88 = plane;
        set_v58_C9540(plane, vec4(480.0f, 272.0f, 0.0f, 1.0f));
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

extern "C" void func_000C9278_ctorC2(void *self, void *parent, void *a2, void *a3, s32 a4, void *a5) {
    init_MsgDlg_C9540((MsgDlg_C9540 *)self, (paf::PhWidget *)parent, (s32)a2, (M2C_UNK *)a3, (void *)a4, (s32)a5);
}

extern "C" void func_000C9540(void *self, void *parent, void *a2, void *a3, s32 a4, void *a5) {
    init_MsgDlg_C9540((MsgDlg_C9540 *)self, (paf::PhWidget *)parent, (s32)a2, (M2C_UNK *)a3, (void *)a4, (s32)a5);
}

extern "C" void func_000CC720(PafPtrArray *);
extern "C" void func_000CC6D0(PafPtrArray *);
extern "C" void func_000C9788(char *p);

void func_000C9788(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF4));
    func_000CC720((PafPtrArray *) (p + 0xC8));
    func_000CC6D0((PafPtrArray *) (p + 0xB8));
    ((void(*)(char *))func_0000C450)(p + 0xAC);
    ((void(*)(char *))func_0000C450)(p + 0xA0);
}

extern "C" void func_000CC720(PafPtrArray *);
extern "C" void func_000CC6D0(PafPtrArray *);
extern "C" void func_000C9810(char *p);

void func_000C9810(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF4));
    func_000CC720((PafPtrArray *) (p + 0xC8));
    func_000CC6D0((PafPtrArray *) (p + 0xB8));
    ((void(*)(char *))func_0000C450)(p + 0xAC);
    ((void(*)(char *))func_0000C450)(p + 0xA0);
}

INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000C9898);

extern "C" int func_000C98D8(void *, void *);

int func_000C98D8(void *p, void *q) {
    return (*(paf::PhWidget **) ((u8 *) p + 0x80))->SetTimeout(0, *(float *) (*(u8 **) ((u8 *) p + 0xEC) + 0x64), func_000CAC40, q);
}

#if FW_VERSION == 100
struct Cfg_C990C { u8 pad[0x44]; float unk44; };
struct Vec_C990C { void ***data; s32 size; };
struct Obj_C990C {
    u8 pad0[0xB8];
    Vec_C990C vecB8;
    u8 padC0[0x2C];
    Cfg_C990C *unkEC;
};
extern "C" void func_000C990C(void *self_v, float *out_w, float *out_h) {
    Obj_C990C *self = (Obj_C990C *) self_v;
    Vec_C990C *v = &self->vecB8;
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
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000C990C);
#endif

void func_000C99E0(struct Unk_func_000C99E0_0 *arg0) {
    void **temp_a0;

    temp_a0 = arg0->unk8C;
    M2C_FIELD(*temp_a0, M2C_UNK (**)(void **, M2C_UNK, u8 *), (0x94 + LAYOUT_200_P4))(temp_a0, 0x12, &arg0->pad0[0x60]);
}

extern "C" float func_000C9A10(char *p);

extern "C" float func_000C9A10(char *p) {
    float v[8];
    float f = 0.0f;
    if (*(s32 *)(p + 0x98)) {
        f = *(float *)(*(char **)(p + 0xEC) + 0x54);
        v[1] = f;
    }
    return f;
}

#if FW_VERSION == 100
struct Cfg_C9A34 {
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
struct Obj_C9A34 {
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
    Cfg_C9A34 *unkEC;
};
extern "C" void func_000C9A34(Obj_C9A34 *self, float bw, float bh) {
    if (self->unk30 != 1) return;
    Cfg_C9A34 *c = self->unkEC;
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
        self->unk24 += func_000C9A10((char *) self);
        self->unk24 += c->unk5C;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000C9A34);
#endif

#if FW_VERSION == 100
extern "C" void func_00071160(paf::PhWidget *, paf::PhTimer *, int, void *);
struct Cfg_C9B0C {
    u8 pad0[0x48];
    float unk48;
    float unk4C;
};
struct Obj_C9B0C {
    u8 pad0[0x60];
    float unk60;
    float unk64;
    u8 pad68[0x18];
    paf::PhWidget *unk80;
    u8 pad84[8];
    void *unk8C;
    u8 pad90[0x1C];
    u8 unkAC[0x40];
    Cfg_C9B0C *unkEC;
};
static inline void set_v58_C9B0C(void *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x58 / 4])(w, v);
    ((paf::PhHandler *) w)->KillTimerCB(0x1000004);
}
extern "C" void func_000C9B0C(void *self_v) {
    Obj_C9B0C *self = (Obj_C9B0C *) self_v;
    if (__builtin_expect(self->unk8C != 0, 0)) {
        set_v58_C9B0C(self->unk8C, vec4(self->unk60, self->unk64, 0.0f, 1.0f));
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk8C)[0x68 / 4])(self->unk8C, 0x21, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk8C)[0x68 / 4])(self->unk8C, 0x23, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk8C)[0x6C / 4])(self->unk8C, 0x24, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk8C)[0x6C / 4])(self->unk8C, 0xE, 3);
        ((s32 (*)(void *, s32, float)) (*(void ***) self->unk8C)[0x70 / 4])(self->unk8C, 0x20, self->unkEC->unk48 - self->unkEC->unk4C);
        ((s32 (*)(void *, s32, float)) (*(void ***) self->unk8C)[0x70 / 4])(self->unk8C, 0x1B, self->unkEC->unk4C);
        ((s32 (*)(void *, void *, s32)) (*(void ***) self->unk8C)[0xB0 / 4])(self->unk8C, self->unkAC, 0);
        self->unk80->SetInterval(0, 16.0f, func_00071160, self);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000C9B0C);
#endif

INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000C9C60);

extern "C" int func_00071140(void *p);

int func_00071140(void *p) {
    return (u32) ((paf::PhText *) *(void **) ((u8 *) p + 0x8C))->GetLineCount() < 2;
}

#if FW_VERSION == 100
struct Cfg_71160 {
    u8 pad0[0x20];
    float unk20;
    float unk24;
    u8 pad28[0x3C];
    float unk64;
    float unk68;
};
struct Vec_71160 {
    paf::PhWidget **data;
    s32 size;
};
struct Obj_71160 {
    u8 pad0[0x24];
    float unk24;
    u8 pad28[0x58];
    paf::PhWidget *unk80;
    u8 pad84[4];
    paf::PhWidget *unk88;
    paf::PhWidget *unk8C;
    u8 pad90[0x28];
    Vec_71160 vecB8;
    u8 padC0[8];
    Vec_71160 vecC8;
    u8 padD0[0x14];
    void (*cbE4)(void *);
    u8 padE8[4];
    Cfg_71160 *unkEC;
    u8 padF0[4];
    void *unkF4;
};
static inline void anim_rot_71160(paf::PhWidget *p, float x, float t, float d) {
    p->SetAnim(0x1000003, t, d, 3, vec4(x, d, d, 1.0f));
}
extern "C" void func_000C9C60(void *);
extern "C" void func_000CA494(void *, int, int, char *);
extern "C" void func_00071160(paf::PhWidget *w, paf::PhTimer *t, int id, void *self_v) {
    Obj_71160 *self = (Obj_71160 *) self_v;
    if ((*(u32 *) ((u8 *) self->unk8C + 0x10) >> 12) & 1) return;
    s32 i;
    for (i = 0; i < self->vecB8.size; i++) {
        if ((*(u32 *) ((u8 *) self->vecB8.data[i] + 0x10) >> 12) & 1) return;
    }
    func_000C9C60(self);
    if (self->cbE4 != 0) self->cbE4(self->unkF4);
    self->unk88->ShowFade(self->unkEC->unk64, true, 0);
    self->unk80->SetTimeout(1, self->unkEC->unk64, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_000CA494, self);
    Vec_71160 *v = &self->vecC8;
    for (i = 0; i < v->size; i++) {
        vec4 pos;
        float y = 0.0f;
        paf::PhWidget *p = *(paf::PhWidget **) ((u8 *) self->vecC8.data + (i << 2));
        p->SetPos(vec4(y, y, y, 1.0f));
        anim_rot_71160(*(paf::PhWidget **) ((u8 *) self->vecC8.data + (i << 2)), self->unkEC->unk68, self->unkEC->unk64, y);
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
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_00071160);
#endif

struct T_xCA494; struct W_xCA494;
extern "C" void cbCA494x(W_xCA494 *, T_xCA494 *, int, void *) __asm__("func_000CA50C");
extern "C" void func_000CA494(void *w, int, int, char *o);

extern "C" void func_000CA494(void *w, int, int, char *o) {
    ((paf::PhWidget *)(*(void **)(o + 0x84)))->ShowFade(*(float *)(*(char **)(o + 0xEC) + 0x64), true, 0);
    ((paf::PhWidget *)(w))->SetTimeout(1, 0.0f, 0, 0);
    char *q = *(char **)(o + 0xEC);
    ((paf::PhWidget *)(*(void **)(o + 0x80)))->SetTimeout(2, *(float *)(q + 0x64), (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))(cbCA494x), (void *)(o));
}


extern "C" s32 func_000CA50C(char *self, s32 a1, s32 a2, char *obj) {
    obj[0xF0] = 1;
    return ((paf::PhWidget *)(self))->SetTimeout(2, 0.0f, 0, 0);
}

void func_000CA53C(s32 arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg2, s32 *, 0x90) = 0;
}

#if FW_VERSION == 100
extern "C" s32 func_000C9898(char *, s32);
struct Ev_CA544 { s32 unk00, unk04; u32 unk08; };
struct Obj_CA544 {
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
extern "C" void func_000CA544(paf::PhHandler *w, Ev_CA544 *ev, Obj_CA544 *self) {
    if (self->unkF0 == 0) return;
    if (((ev->unk08 >> 8) & 0x80) != 0) return;
    s32 idx = func_000C9898((char *) self, (s32) w);
    w->SetCallBack(0x80001, 0, 0);
    self->unk80->SetCallBack(0x10001, 0, 0);
    if (idx < 0) return;
    if (self->unk90 != 0) {
        ((paf::PhHandler *) self->unk90)->SetCallBack(0x100001, 0, 0);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
    }
    if (D_001A5BA8 != 0) ((void (*)(s32)) D_001A5BA8)(1);
    func_000CBAD0(self);
    func_000C98D8(self, self);
    if (self->cbDC != 0) self->cbDC(idx, self->unkF4);
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CA544);
#endif

#if FW_VERSION == 100
struct Ev_CA670 { s32 unk00, unk04; u32 unk08; };
struct Obj_CA670 {
    u8 pad0[0x90];
    void **unk90;
    u8 pad94[0x48];
    void (*cbDC)(s32, s32);
    u8 padE0[0x10];
    u8 unkF0;
    u8 padF1[3];
    s32 unkF4;
};
extern "C" void func_000CA670(paf::PhHandler *w, Ev_CA670 *ev, Obj_CA670 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1B && ((k >> 8) & 0x80) == 0) {
        w->SetCallBack(0x10001, 0, 0);
        if (self->unk90 != 0) {
            ((paf::PhHandler *) self->unk90)->SetCallBack(0x100001, 0, 0);
            ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
        }
        if (D_001A5BA8 != 0) ((void (*)(s32)) D_001A5BA8)(2);
        func_000CBAD0(self);
        func_000C98D8(self, self);
        if (self->cbDC != 0) self->cbDC(-1, self->unkF4);
    }
}

extern "C" void func_000CA760(paf::PhHandler *w, Ev_CA670 *ev, Obj_CA670 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1A && ((k >> 8) & 0x80) == 0) {
        w->SetCallBack(0x10001, 0, 0);
        if (self->unk90 != 0) {
            ((paf::PhHandler *) self->unk90)->SetCallBack(0x100001, 0, 0);
            ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
        }
        if (D_001A5BA8 != 0) ((void (*)(s32)) D_001A5BA8)(2);
        func_000CBAD0(self);
        func_000C98D8(self, self);
        if (self->cbDC != 0) self->cbDC(0, self->unkF4);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CA670);

INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CA760);
#endif

#if FW_VERSION == 100
extern "C" void func_000CA850(paf::PhHandler *w, Ev_CA670 *ev, Obj_CA670 *self) {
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
    if (D_001A5BA8 != 0) ((void (*)(s32)) D_001A5BA8)(2);
    func_000CBAD0(self);
    func_000C98D8(self, self);
    if (self->cbDC != 0) {
        if ((ev->unk08 & 0xFF) == 0x1A) self->cbDC(0, self->unkF4);
        else if ((ev->unk08 & 0xFF) == (u32) k1b) self->cbDC(-1, self->unkF4);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CA850);
#endif

void func_000CAAD4(void) {
}

void func_000CAADC(void) {
}

extern "C" s32 func_000C9898(char *obj, s32 arg);

extern "C" void func_000CAAE4(s32 arg, s32 unused, char *obj) {
    if (*(u8 *)(obj + 0xF0) == 0) {
        return;
    }
    s32 n = func_000C9898(obj, arg);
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
    if (D_001A5BA8 != 0) {
        ((void (*)(s32))D_001A5BA8)(0);
    }
}

struct WCAB8C { void **vt; };
struct ObjCAB8C {
    u8 pad0[0x94]; WCAB8C *f94;
    u8 pad98[0x20]; WCAB8C **fB8; s32 fBC;
    u8 padC0[0x30]; bool fF0;
};
extern "C" void func_000CAB8C(WCAB8C *a0, s32 a1, ObjCAB8C *a2);
extern "C" void func_000CAB8C(WCAB8C *a0, s32 a1, ObjCAB8C *a2) {
    if (!a2->fF0) return;
    s32 idx = ((s32 (*)(ObjCAB8C *, WCAB8C *))func_000C9898)(a2, a0);
    if (idx < a2->fBC - 1) {
        u32 next = idx + 1;
        WCAB8C **arr = a2->fB8;
        WCAB8C *w = *(WCAB8C **)((char *)arr + (next << 2));
        if (((s32 (*)(WCAB8C *, s32, s32))w->vt[0xB8 / 4])(w, 0, 0)) {
            a2->f94 = *(WCAB8C **)((char *)a2->fB8 + (next << 2));
            if (D_001A5BA8 != 0) ((void (*)(s32))D_001A5BA8)(0);
        }
    }
}

extern "C" void func_000CAC40(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg3, s32 *, 0x80);
    if (temp_v0 == 0) {

    } else {
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::DestroyWidget();
    }
}

struct NodeCAC78 { NodeCAC78 *prev; NodeCAC78 *next; void *val; };
struct ListIterCAC78 {
    NodeCAC78 *n;
    ListIterCAC78() : n(0) {}
    ListIterCAC78(NodeCAC78 *x) : n(x) {}
    ListIterCAC78(const ListIterCAC78 &o) : n(o.n) {}
    ~ListIterCAC78() {}
    ListIterCAC78 operator++(int) { ListIterCAC78 t(*this); n = n->next; return t; }
    bool operator!=(const ListIterCAC78 &o) const { return n != o.n; }
    void *operator*() const { return n->val; }
};
struct ListCAC78 {
    NodeCAC78 *head;
    ListIterCAC78 begin() { return ListIterCAC78(head->next); }
    ListIterCAC78 end() { return ListIterCAC78(head); }
};
extern char D_001A5B94[];
struct ObjCAC78 { u8 pad[0x80]; paf::PhWidget *f80; };
extern "C" void func_000CAC78(void *a0, void *a1, ObjCAC78 *a2);
extern "C" void func_000CAC78(void *a0, void *a1, ObjCAC78 *a2) {
    a2->f80->SetTimeout(0, 0.0f, 0, 0);
    ListIterCAC78 it;
    for (it = ((ListCAC78 *)D_001A5B94)->begin(); it != ((ListCAC78 *)D_001A5B94)->end(); it++) {
        if (*it == a2) {
            ((ListIterCAC78 (*)(ListCAC78 *, ListIterCAC78))func_000CC760)((ListCAC78 *)D_001A5B94, it);
            if (a2 != 0) {
                ((void (*)(void *))func_000C9810)(a2);
                ::operator delete(a2);
            }
            break;
        }
    }
}

#if FW_VERSION == 100
extern const char D_00199290[];
extern "C" void func_00080E7C(void *, void *, void *);
struct VP000CC7C8;
extern "C" void func_000CC7C8(VP000CC7C8 *, s32 *);
struct Cfg_CAD94 {
    u8 pad0[0x48];
    float unk48;
    float unk4C;
};
struct Vec_CAD94 {
    void **data;
    s32 size;
};
struct Obj_CAD94 {
    u8 pad0[0x84];
    void *unk84;
    u8 pad88[0x30];
    Vec_CAD94 vecB8;
    u8 padC0[0x2C];
    Cfg_CAD94 *unkEC;
};
extern "C" s32 func_000CAD94(Obj_CAD94 *self, void *str, void **tex) {
    if (self->unk84 == 0) return 0;
    Vec_CAD94 *v = &self->vecB8;
    if (v->size >= 3) return 0;
    void *q = ::operator new(0x340);
    func_00080E7C(q, self->unk84, 0);
    void *p = q;
    if (p == 0) return 0;
    ((s32 (*)(void *, void *, s32)) (*(void ***) p)[0xB0 / 4])(p, str, 0);
    ((s32 (*)(void *, s32, s32)) (*(void ***) p)[0x6C / 4])(p, 0xF, 0x70);
    ((s32 (*)(void *, s32, s32, float)) (*(void ***) p)[0x80 / 4])(p, 1, 0x20, self->unkEC->unk48 - self->unkEC->unk4C);
    ((s32 (*)(void *, s32, s32, float)) (*(void ***) p)[0x80 / 4])(p, 1, 0x1B, self->unkEC->unk4C);
    if (*tex != 0) {
        ((void (*)(void *, void *, s32)) (*(void ***) p)[0xA8 / 4])(p, tex, 2);
    }
    ((paf::PhHandler *) p)->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CAAD4, self);
    ((paf::PhHandler *) p)->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CAADC, self);
    ((paf::PhHandler *) p)->SetCallBack(0x20005, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CAAE4, self);
    ((paf::PhHandler *) p)->SetCallBack(0x20006, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CAB8C, self);
    ((paf::PhHandler *) p)->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CA544, self);
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_00199290, v->size);
    func_0000202C((s32) ((u8 *) p + 4), (s32) buf);
    func_000CC7C8((VP000CC7C8 *) v, (s32 *) &p);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CAD94);
#endif

#if FW_VERSION == 100
extern "C" void func_0000C4D0(void *, const void *);
struct RcObj_CAF88 {
    virtual ~RcObj_CAF88();
    s32 ref;
};
struct RcPtr_CAF88 {
    RcObj_CAF88 *p;
    RcPtr_CAF88(RcObj_CAF88 *x) { func_0000C344((s32 *) this, (s32) x); }
    RcPtr_CAF88(RcPtr_CAF88 const &o) { ((void (*)(void *, const void *)) func_0000C4D0)(this, &o); }
    ~RcPtr_CAF88() {
        if (p != 0 && --p->ref <= 0) {
            delete p;
        }
    }
};
struct WStr_CAF88 {
    void *vt;
    s32 unk04;
    s32 unk08;
    WStr_CAF88() : vt(&D_001ABCF4), unk04(0) {}
    ~WStr_CAF88() { ((void (*)(void *)) func_0000C450)(this); }
};
struct Entry_CAF88 {
    WStr_CAF88 s;
    RcPtr_CAF88 tex;
    s32 pad[4];
    Entry_CAF88() : tex(0) {}
};

extern "C" s32 func_000CAF88(void *self, void *a1) {
    Entry_CAF88 e;
    if (D_001A4694 != 0 && ((s32 (*)(void *, Entry_CAF88 *)) D_001A4694)(a1, &e) != 0) {
        return ((s32 (*)(void *, WStr_CAF88 *, RcPtr_CAF88)) func_000CAD94)(self, &e.s, e.tex);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CAF88);
#endif

#if FW_VERSION == 100
extern const char D_001992A0[];
struct VP000CC83C;
extern "C" void func_000CC83C(VP000CC83C *, s32 *);
extern "C" void _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE(void *, paf::PhWidget *, void *);
struct Vec_CB0D4 {
    void **data;
    s32 size;
};
struct Obj_CB0D4 {
    u8 pad0[0x80];
    paf::PhWidget *unk80;
    u8 pad84[0x44];
    Vec_CB0D4 vecC8;
};
extern "C" s32 func_000CB0D4(Obj_CB0D4 *self, void *tex) {
    Vec_CB0D4 *v = &self->vecC8;
    if (self->unk80 == 0 || v->size >= 2) return 0;
    void *q = ::operator new(0x330);
    _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE(q, self->unk80, 0);
    void *p = q;
    if (p == 0) return 0;
    ((s32 (*)(void *, s32, s32)) (*(void ***) p)[0x6C / 4])(p, 0xF, 0x70);
    ((void (*)(void *, void *, s32)) (*(void ***) p)[0xA8 / 4])(p, tex, 0);
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_001992A0, v->size);
    func_0000202C((s32) ((u8 *) p + 4), (s32) buf);
    func_000CC83C((VP000CC83C *) v, (s32 *) &p);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CB0D4);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000CB2F0(Obj_CB0D4 *self);

extern "C" s32 func_000CB1C8(void *self, void *a1) {
    RcPtr_CAF88 tex(0);
    if (D_001A5BA0 != 0) {
        if (((s32 (*)(void *, RcPtr_CAF88 *)) D_001A5BA0)(a1, &tex) != 0) {
            return ((s32 (*)(void *, RcPtr_CAF88)) func_000CB0D4)(self, tex);
        }
        return 0;
    }
    return func_000CB2F0((Obj_CB0D4 *) self);
}

static inline void set_v50_CB2F0(void *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x50 / 4])(w, v);
    ((paf::PhHandler *) w)->KillTimerCB(0x1000002);
}
static inline void set_v54_CB2F0(void *w, s32 a, float f) {
    ((s32 (*)(void *, s32, float)) (*(void ***) w)[0x54 / 4])(w, a, f);
    ((paf::PhHandler *) w)->KillTimerCB(0x1000003);
}
static inline void set_v58_CB2F0(void *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x58 / 4])(w, v);
    ((paf::PhHandler *) w)->KillTimerCB(0x1000004);
}
extern "C" s32 func_000CB2F0(Obj_CB0D4 *self) {
    Vec_CB0D4 *v = &self->vecC8;
    if (self->unk80 == 0 || v->size >= 2) return 0;
    void *q = ::operator new(0x330);
    _ZN3paf7PhPlaneC1EPNS_8PhWidgetEPNS_8PhAppearE(q, self->unk80, 0);
    void *p = q;
    if (p == 0) return 0;
    set_v50_CB2F0(p, vec4(1.0f, 1.0f, 1.0f, 1.0f));
    set_v54_CB2F0(p, 1, 0.0f);
    set_v58_CB2F0(p, vec4(1.0f, 1.0f, 0.0f, 1.0f));
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_001992A0, v->size);
    func_0000202C((s32) ((u8 *) p + 4), (s32) buf);
    func_000CC83C((VP000CC83C *) v, (s32 *) &p);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CB1C8);

INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CB2F0);
#endif

#if FW_VERSION == 100
extern "C" {
extern const char D_001992B0[];
void func_000EE258(void *, void *, void *);
}

struct Surf_CB458 {
    void **vtbl;
    s32 ref;
};

struct SurfPtr_CB458 {
    Surf_CB458 *p;
    inline SurfPtr_CB458() { func_0000C344((s32 *)&p, 0); }
    inline ~SurfPtr_CB458() {
        if (p != 0 && --p->ref <= 0) {
            ((void (*)(Surf_CB458 *))p->vtbl[1])(p);
        }
    }
};

struct WStr_CB458 {
    void *buf;
    s32 len;
    u8 pad[0x1C];
    inline WStr_CB458() : buf(&D_001ABCF4), len(0) {}
    inline ~WStr_CB458() { ((void (*)(void *))func_0000C450)(this); }
};

struct Pack_CB458 {
    SurfPtr_CB458 s0;
    SurfPtr_CB458 s1;
    SurfPtr_CB458 s2;
    WStr_CB458 str;
};

struct Vec4_CB458 {
    float x, y, z, w;
    inline Vec4_CB458(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct Widget_CB458 {
    void **vtbl;
    u8 pad[0x34C];
    inline Widget_CB458(void *parent, void *appear) {
        func_000EE258(this, parent, appear);
    }
};

struct PhText_CB458 {
    void **vtbl;
    u8 pad[0x33C];
    inline PhText_CB458(void *parent, void *appear) {
        _ZN3paf6PhTextC1EPNS_8PhWidgetEPNS_8PhAppearE(this, (paf::PhWidget *)parent, appear);
    }
};

struct SubEC_CB458 {
    u8 pad[0x4C];
    float f4C;
    float f50;
    float f54;
    float f58;
};

struct Self_CB458 {
    u8 pad0[0x80];
    s32 f80;
    void *f84;
    u8 pad88[0x10];
    Widget_CB458 *f98;
    PhText_CB458 *f9C;
    u8 fA0[0x4C];
    SubEC_CB458 *fEC;
};

extern "C" s32 func_000CB458(Self_CB458 *self) {
    do {
        Pack_CB458 pk;
        if (self->f80 == 0) {
            break;
        }
        if (self->f98 != 0) {
            break;
        }
        self->f98 = new Widget_CB458(self->f84, 0);
        if (D_001A5BA4 != 0) {
            ((void (*)(void *))D_001A5BA4)(&pk);
        }
        ((void (*)(void *, void *))func_000CC8B0)(self->fA0, &pk.str);
        Widget_CB458 *w = self->f98;
        if (w == 0) {
            break;
        }
        Vec4_CB458 v(self->fEC->f50, self->fEC->f54, self->fEC->f58, 1.0f);
        ((void (*)(Widget_CB458 *, const Vec4_CB458 *))w->vtbl[0x58 / 4])(w, &v);
        _ZN3paf9PhHandler11KillTimerCBEi((int)w, 0x1000004);
        ((void (*)(Widget_CB458 *, SurfPtr_CB458 *, s32))self->f98->vtbl[0xA8 / 4])(self->f98, &pk.s0, 1);
        ((void (*)(Widget_CB458 *, SurfPtr_CB458 *, s32))self->f98->vtbl[0xA8 / 4])(self->f98, &pk.s1, 2);
        ((void (*)(Widget_CB458 *, SurfPtr_CB458 *, s32))self->f98->vtbl[0xA8 / 4])(self->f98, &pk.s2, 3);
        PhText_CB458 *t = new PhText_CB458(self->f84, 0);
        self->f9C = t;
        if (t != 0) {
            ((void (*)(PhText_CB458 *, WStr_CB458 *, s32))t->vtbl[0xB0 / 4])(t, &pk.str, 0);
            ((void (*)(PhText_CB458 *, s32, s32))self->f9C->vtbl[0x6C / 4])(self->f9C, 0xF, 0x70);
            ((void (*)(PhText_CB458 *, s32, s32))self->f9C->vtbl[0x6C / 4])(self->f9C, 0x24, 0);
            ((void (*)(PhText_CB458 *, s32, float))self->f9C->vtbl[0x70 / 4])(self->f9C, 0x1B, self->fEC->f4C);
        }
        char buf[0x20];
        sce_paf_private_sprintf(buf, D_001992B0);
        ((void (*)(void *, const char *))func_0000202C)((u8 *)self->f98 + 4, buf);
        return 1;
    } while (0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CB458);
#endif

void func_000CB824(s32 arg0) {
    func_000CC8B0(arg0 + 0xAC);
    func_000C9B0C(arg0);
}

struct V_6741 { float x, y; s32 z; float w; char b; };

extern "C" void scePaf_6741C662(V_6741 *self, float x, float y) {
    self->x = x;
    self->y = y;
    self->z = 0;
    self->w = 1.0f;
    self->b = 0;
    func_000C9B0C(self);
}

void paf::MessageBox::SetColor(float r, float g, float b, float a) {
    s32 p = *(s32 *) ((u8 *) this + 0x88);

    if (p != 0) {
        vec4 color(r, g, b, a);

        M2C_FIELD(*(void **) p, void (**)(s32, vec4 const &), 0x50)(p, color);
        ((paf::PhHandler *) p)->KillTimerCB(0x1000002);
    }
}

struct Vec4_72600 { float x, y; s32 z; float w; };

extern "C" void func_00072600(char *self, float x, float y) {
    Vec4_72600 *v = (Vec4_72600 *) (self + 0x40);
    *(float *) (self + 0x40) = x;
    v->w = 1.0f;
    v->y = y;
    *(u8 *) (self + 0x50) = 0;
    v->z = 0;
    func_000C9B0C(self);
}

extern "C" void func_000CB92C(char *p, float a, float b);

extern "C" void func_000CB92C(char *p, float a, float b) {
    float *q = (float *)(p + 0x60);
    *q = a;
    q[3] = 1.0f;
    q[1] = b;
    *(u8 *)(p + 0x70) = 0;
    *(s32 *)(q + 2) = 0;
    func_000C9B0C(p);
}

void scePaf_09AC6844(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0xE8) = fparg0;
    func_000C9B0C((s32) arg0);
}

void func_000CB988(struct Unk_func_000CB988_0 *arg0, s32 arg1) {
    arg0->unkE4 = arg1;
}

#if FW_VERSION == 100
extern "C" void func_000C9B0C(void *);
struct W80_CB990 {
    void **vt;
    u8 pad[0x1FA];
    u8 unk1FE;
    u8 unk1FF;
};
struct Obj_CB990 {
    u8 pad0[0x80];
    W80_CB990 *unk80;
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
extern "C" s32 func_000CB990(void *self_v) {
    Obj_CB990 *self = (Obj_CB990 *) self_v;
    s32 ret = 0;
    if (self->unk8C != 0 && self->unk80 != 0) {
        func_000C9B0C(self);
        set_v54_CB2F0(self->unk80, 1, 0.0f);
        W80_CB990 *w = self->unk80;
        w->unk1FE = 1;
        w->unk1FF = 1;
        ((paf::PhWidget *) w)->UpdateCameras();
        self->unk90 = (void *) D_001A5400;
        if (__builtin_expect(self->unk90 != 0, 1)) {
            ((paf::PhHandler *) self->unk90)->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CA53C, self);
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
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CB990);
#endif

#if FW_VERSION == 100
struct Cfg_CBAD0 {
    u8 pad[0x64];
    float unk64;
};
struct Vec_CBAD0 {
    paf::PhWidget **data;
    s32 size;
};
struct Obj_CBAD0 {
    u8 pad0[0x80];
    s32 unk80;
    paf::PhWidget *unk84;
    paf::PhWidget *unk88;
    u8 pad8C[0x3C];
    Vec_CBAD0 vecC8;
    u8 padD0[0x1C];
    Cfg_CBAD0 *unkEC;
};
extern "C" void func_000CBAD0(void *self_v) {
    Obj_CBAD0 *self = (Obj_CBAD0 *) self_v;
    if (self->unk80 == 0) return;
    if (self->unk84 != 0) {
        self->unk84->HideFade(self->unkEC->unk64, true, 0);
    }
    if (self->unk88 != 0) {
        self->unk88->HideFade(self->unkEC->unk64, true, 0);
    }
    Vec_CBAD0 *v = &self->vecC8;
    for (s32 i = 0; i < v->size; i++) {
        (*(paf::PhWidget **) ((u8 *) self->vecC8.data + (i << 2)))->HideFade(self->unkEC->unk64, true, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CBAD0);
#endif

int paf::MessageBox::HideDelete() {
    s32 p = *(s32 *) ((u8 *) this + 0x90);

    if (p != 0) {
        ((paf::PhHandler *) p)->SetCallBack(0x100001, 0, 0);
        if (*(u32 *) (*(u8 **) ((u8 *) this + 0x80) + 0x14) & 0x80) {
            (*(paf::PhWidget **) ((u8 *) this + 0x90))->SetFocus(0, true);
        }
    }
    func_000CBAD0(this);
    return func_000C98D8(this, this);
}

void func_000CBC30(struct Unk_func_000CBC30_0 *arg0, s32 arg1) {
    arg0->unkD8 = arg1;
}

void scePaf_541F36E9(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_000CBC88(arg0, arg1, arg2, 0, arg3, (s32) &D_001A4628, arg4);
}

void scePaf_86C87E62(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000CBC88(arg0, arg1, arg2, arg3, arg4, (s32) &D_001A4628, arg5);
}

extern "C" s32 scePaf_6840D208(s32, s32, s32, s32, s32, s32, s32, s32, float, s32);
extern "C" s32 func_000CBC88(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

extern "C" s32 func_000CBC88(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    return scePaf_6840D208(a, b, c, d, e, (s32)&(*(const char*)&D_001A4628), 0, 0, 0.0f, g);
}

INCLUDE_ASM("nonmatchings/paf_100_6FCA0", scePaf_6840D208);

INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_00072BA8);

INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_00072BB0);

INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_00072BC0);

INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_00072BD0);

INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_00072BF0);

#if FW_VERSION == 100
extern const char D_001992C4[];
extern "C" void func_000C9540(void *, void *, void *, void *, s32, void *);
static inline void set_v50_CBF80(void *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x50 / 4])(w, v);
    ((paf::PhHandler *) w)->KillTimerCB(0x1000002);
}
extern "C" void *func_000CBF80(paf::PhWidget *parent, void *a1, s32 a2, void *a3, void *a4) {
    void *w = ::operator new(0x330);
    _ZN3paf8PhWidgetC1EPS0_PNS_8PhAppearE((s32) w, (s32) parent, 0);
    if (w == 0) return 0;
    func_0000202C((s32) ((u8 *) w + 4), (s32) D_001992C4);
    set_v50_CBF80(w, vec4(0.1f, 0.1f, 0.1f, 0.7f));
    void *mb = ::operator new(0x100);
    func_000C9540(mb, w, a3, &D_001A4628, 0, a4);
    if (__builtin_expect(mb != 0, 0)) {
        ((void (*)(void *, void *)) func_000CB824)(mb, a1);
        *(u32 *) ((u8 *) w + 0x14) |= 0x90;
        ((paf::PhHandler *) w)->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CA670, mb);
        func_000CBC30((Unk_func_000CBC30_0 *) mb, a2);
        func_000CB1C8(mb, (void *) 0);
        func_000CB1C8(mb, (void *) 1);
    }
    return mb;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CBF80);
#endif

#if FW_VERSION == 100
struct RC72D7C {
    struct Impl {
        void **vptr;
        s32 ref;
    } *ptr;
    RC72D7C(void *p) { func_0000C344((s32 *) this, (s32) p); }
    ~RC72D7C() {
        if (ptr != 0) {
            if (--ptr->ref <= 0) {
                ((void (*)(void *))(ptr->vptr[1]))(ptr);
            }
        }
    }
};
extern "C" s32 func_000CB990(void *);
struct Hd;
extern "C" void func_000CC94C(struct Hd *, s32 *);

extern "C" void *func_00072D7C(void *a0, void *a1, s32 a2) {
    void *obj = ((void *(*)(void *, void *, s32)) func_000CBF80)(a0, a1, 0);
    if (obj != 0) {
        {
            RC72D7C surf(0);
            ((void (*)(void *, s32, void *)) func_000CAD94)(obj, a2, &surf);
        }
        func_000CB990(obj);
        func_000CC94C((struct Hd *) &D_001A5B94, (s32 *) &obj);
    }
    return obj;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_00072D7C);
#endif

#if FW_VERSION == 100
extern char D_001A5B94[];
extern "C" void *scePaf_F1546D14(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) {
    void *mb = ((void *(*)(void *, void *, void *, void *, void *)) func_000CBF80)(a0, a1, a4, a5, a6);
    if (mb != 0) {
        ((s32 (*)(void *, void *, RcPtr_CAF88)) func_000CAD94)(mb, a2, RcPtr_CAF88(0));
        ((s32 (*)(void *, void *, RcPtr_CAF88)) func_000CAD94)(mb, a3, RcPtr_CAF88(0));
        func_000CB990(mb);
        func_000CC94C((struct Hd *) D_001A5B94, (s32 *) &mb);
    }
    return mb;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", scePaf_F1546D14);
#endif

void paf::MessageBox::SetQueryButtonInfoHandler(bool (*cb)(paf::MessageBox::ButtonType, paf::MessageBox::ButtonInfo *)) {
    D_001A4694 = (s32) cb;
}

void func_000CC2B4(s32 arg0) {
    D_001A5BA0 = arg0;
}

void paf::MessageBox::SetQueryProgressBarInfoHandler(void (*cb)(paf::MessageBox::ProgressBarInfo *)) {
    D_001A5BA4 = (s32) cb;
}

void paf::MessageBox::SetMessageBoxSoundHandler(void (*cb)(paf::MessageBox::SoundType)) {
    D_001A5BA8 = (s32) cb;
}

void func_000CC2D8(struct Unk_func_000CC2D8_0 *arg0, M2C_UNK *arg1) {
    if (arg1 != NULL) {
        arg0->unkEC = arg1;
        return;
    }
    arg0->unkEC = &D_001A4628;
}

#if FW_VERSION == 100
extern "C" void func_000C990C(void *, float *, float *);
extern const double D_00199360;

struct MsgBoxLayout_72FA8 {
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
    func_000C990C(this, &w, &h);
    MsgBoxLayout_72FA8 *self = (MsgBoxLayout_72FA8 *)this;
    float *out = (float *)info;
    out[0] = self->unk0;
    out[1] = (float)((double)(self->unkE8 - self->unk24) * D_00199360 - (double)self->unkEC->unk1C - (double)h - (double)self->unk4);
    out[2] = self->unkE8;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", _ZN3paf10MessageBox12GetSpaceInfoEPNS0_9SpaceInfoE);
#endif

#if FW_VERSION == 100
extern const u16 D_001992F8[];
extern const u16 D_001992FC[];
extern "C" void func_000B95A0(void *, const u16 *, s32);
extern "C" s32 sce_paf_private_swprintf(u16 *, s32, const u16 *, ...);
extern "C" s32 sce_paf_private_wcslen(const u16 *);
struct WStr_FA05 {
    void *vt;
    s32 unk04;
    u8 pad[0x18];
    WStr_FA05(const u16 *s) : vt(&D_001ABCF4), unk04(0) { func_0000C480((s32) this, (s32) s); }
    ~WStr_FA05() { ((void (*)(void *)) func_0000C450)(this); }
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
    WStr_FA05 s(D_001992F8);
    if (self->unk80 == 0 || self->unk98 == 0) return 0;
    self->unk98->ChangeValue((float) val, 0.0f, 0);
    u16 buf[8];
    sce_paf_private_swprintf(buf, 8, D_001992FC, val);
    func_000B95A0(&s, buf, sce_paf_private_wcslen(buf));
    func_000B95A0(&s, self->unkA0, self->unkA4);
    ((void (*)(void *, WStr_FA05 *, s32)) (*(void ***) self->unk9C)[0xB0 / 4])(self->unk9C, &s, 0);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", scePaf_FA05BF7B);
#endif

extern char D_001A5B94[];
extern "C" void func_000CCB4C(void **a);
struct N88;
extern "C" void func_000CCB88(N88 **p);
void func_000CC600(s32 initialize_p, s32 priority) {
    s32 tmp[4];
    if (priority == 0xFFFF && initialize_p == 1)
        ((void (*)(void *, void *))func_000CCB4C)(D_001A5B94, tmp);
    if (priority == 0xFFFF && initialize_p == 0)
        func_000CCB88((N88 **)D_001A5B94);
}

void func_000CC680(void) {
    func_000CC600(1, 0xFFFF);
}

void func_000CC6A0(void) {
    func_000CC600(0, 0xFFFF);
}

void func_000CC6C0(struct Unk_func_000CC6C0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

extern "C" void func_000CC6D0(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

void func_000CC710(struct Unk_func_000CC710_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

extern "C" void func_000CC720(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

void ***func_000CC760(void ***arg0, struct Unk_func_000CC760_1 *arg1, void **arg2) {
    void **temp_s0;
    void *temp_a1;
    struct Unk_func_000CC760_temp_v1 *temp_v1;

    temp_v1 = *arg2;
    temp_s0 = temp_v1->unk4;
    temp_a1 = temp_v1->unk0;
    *temp_s0 = temp_a1;
    M2C_FIELD(temp_v1->unk0, void ***, 4) = temp_s0;
    sce_paf_private_free2(temp_v1);
    *arg0 = temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}

struct VP000CC7C8 { s32 *data; s32 n; s32 cap; };
extern "C" void vg000CC7C8(VP000CC7C8 *, int) __asm__("func_000CC9CC");
extern "C" void func_000CC7C8(VP000CC7C8 *, s32 *);

void func_000CC7C8(VP000CC7C8 *v, s32 *x) {
    s32 n = v->n;
    if (v->cap < n + 1) {
        vg000CC7C8(v, v->cap + 10);
        n = v->n;
    }
    __asm__("" : "+r"(n)); /* stand-in */
    s32 *d = v->data + n;
    if (d != 0) *d = *x;
    v->n = n + 1;
}

struct VP000CC83C { s32 *data; s32 n; s32 cap; };
extern "C" void vg000CC83C(VP000CC83C *, int) __asm__("func_000CCA8C");
extern "C" void func_000CC83C(VP000CC83C *, s32 *);

void func_000CC83C(VP000CC83C *v, s32 *x) {
    s32 n = v->n;
    if (v->cap < n + 1) {
        vg000CC83C(v, v->cap + 10);
        n = v->n;
    }
    __asm__("" : "+r"(n)); /* stand-in */
    s32 *d = v->data + n;
    if (d != 0) *d = *x;
    v->n = n + 1;
}

struct Ss_C8B0 { char *d; int n; };
extern "C" Ss_C8B0 *fz_C8B0(Ss_C8B0 *t, Ss_C8B0 *o) __asm__("func_000CC8B0");

extern "C" Ss_C8B0 *fz_C8B0(Ss_C8B0 *t, Ss_C8B0 *o) {
    if (t->d != (char*)&D_001ABCF4) sce_paf_private_free2(t->d);
    int n = o->n;
    if (n == 0) {
        t->d = (char*)&D_001ABCF4;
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

struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };
extern "C" void func_000CC94C(Hd *p, s32 *q);

void func_000CC94C(Hd *p, s32 *q) {
    Nd *n = (Nd *)sce_paf_private_malloc2(0xC);
    s32 *e = &n->v;
    if (e) *e = *q;
    n->a = p->h->a;
    p->c++;
    n->b = p->h;
    p->h->a->b = n;
    p->h->a = n;
}

struct V_000CC9CC { void **d; int n; int cap; };

extern "C" void func_000CC9CC(V_000CC9CC *a, int n) {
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

struct V_000CCA8C { void **d; int n; int cap; };

extern "C" void func_000CCA8C(V_000CCA8C *a, int n) {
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

void *m000CCB4C_(u32) __asm__("sce_paf_private_malloc2");
extern "C" void func_000CCB4C(void **a);
void func_000CCB4C(void **a) { a[1] = 0; void **n = (void **)m000CCB4C_(12); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }

struct N88 { N88 *a; N88 *b; };
extern "C" void func_000CCB88(N88 **p);

void func_000CCB88(N88 **p) {
    N88 *h = *p;
    N88 *n = h->b;
    while (n != h) {
        N88 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = *p;
    }
    sce_paf_private_free2(h);
}

void func_000CCBE0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}

void func_000CCC00(void *p) {
    sce_paf_private_free(p);
}

INCLUDE_RODATA("nonmatchings/paf_100_6FCA0", D_00199360);

INCLUDE_RODATA("nonmatchings/paf_100_6FCA0", D_00199364);

#if FW_VERSION == 100
extern s32 D_001A5BAC;
extern void *D_001A5BB0;
struct Dtor_CCF44;
extern Dtor_CCF44 *D_001A5BB4;
extern void *D_001A5BB8;
extern "C" void sceDisplaySetMode(s32, s32, s32);
extern "C" void func_0015A38C(void *, void *);
extern "C" void func_0015A3D0(void *, void *);
extern "C" void func_00151D28(void *, void *);
extern "C" void func_00151D6C(void *, void *);
extern "C" void func_0011BEFC(void *);
extern "C" void func_000C2B98(void *, s32, s32, s32, s32, s32, s32);
extern "C" void func_000C3118(void *, RcPtr_CAF88);
extern "C" void func_000C3250(void *, s32, s32);
extern "C" void _ZN3paf11SurfacePoolC1EPviPKc(void *, void *, s32, const char *);
extern "C" s32 func_000CDA98(void *, void *);
extern "C" void func_000CCC1C(s32 a0, s32 a1, s32 a2, void *a3) {
    func_0015A38C((void *) func_000CCBE0, (void *) func_000CCC00);
    func_0015A3D0((void *) func_000CCBE0, (void *) func_000CCC00);
    func_00151D28((void *) func_000CCBE0, (void *) func_000CCC00);
    func_00151D6C((void *) func_000CCBE0, (void *) func_000CCC00);
    RcPtr_CAF88 surf(0);
    if (a0 == 1) {
        void *s = ::operator new(0x7C);
        func_0011BEFC(s);
        func_0000C8BC((s32) &surf, (s32) s);
    } else {
        void *s = ::operator new(0x7C);
        func_000C2B98(s, 0x1E0, 0x110, 3, 2, 0x64, 0);
        func_0000C8BC((s32) &surf, (s32) s);
        sceDisplaySetMode(0, 0x1E0, 0x110);
    }
    void *g = ::operator new(4);
    D_001A5BAC = (s32) (func_000C3118(g, surf), g);
    void *mem = (void *) sce_paf_private_memalign(0x40, a1);
    D_001A5BB0 = mem;
    func_000C3250(mem, a1, a0 != 0);
    if (D_001A5BB8 != 0) {
        sce_paf_private_free(D_001A5BB8);
    }
    if (D_001A5BB4 != 0) {
        delete (RcObj_CAF88 *) D_001A5BB4;
    }
    D_001A5BB8 = (void *) sce_paf_private_memalign(0x10, a2);
    void *sp = ::operator new(0x1C);
    _ZN3paf11SurfacePoolC1EPviPKc(sp, D_001A5BB8, a2, "Text");
    D_001A5BB4 = (Dtor_CCF44 *) sp;
    func_000CDA98(sp, a3);
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CCC1C);
#endif

void func_000CCE8C(float arg0) {
}

extern s32 D_001A5BAC;
extern "C" void func_000CDB84();
extern "C" void func_0006B2E4(s32);
extern "C" void func_000C3778(s32);
extern "C" void func_000C36A0();
extern "C" void func_000CCE94(float x);

extern "C" void func_000CCE94(float x) {
    func_000CDB84();
    func_000D5CFC(x);
    func_000C36A0();
    func_0006B2E4(D_001A5BAC);
    func_000C3778(D_001A5BAC);
    func_0007DD34(D_001A53FC);
}

extern s32 D_001A5BAC;
extern "C" void func_000C3B04(s32);
void func_000CCEEC(void) __asm__("func_000CCEEC");
void func_000CCEEC(void) { func_000C3B04(D_001A5BAC); }

extern "C" void func_000CCE8C(float);
void func_000CCEEC(float) __asm__("func_000CCEEC");
extern "C" void func_000CCF10(float f);
void func_000CCF10(float f) { func_000CCE8C(f); func_000CCE94(f); func_000CCEEC(f); }

#if FW_VERSION == 100
struct Dtor_CCF44 { virtual ~Dtor_CCF44(); };
extern void *D_001A5BB0;
extern Dtor_CCF44 *D_001A5BB4;
extern void *D_001A5BB8;
extern "C" s32 func_000CDB14(void);

extern "C" void func_000CCF44(void) {
    ((void (*)(s32)) func_000C31F4)(D_001A5BAC);
    delete (Dtor_CCF44 *) D_001A5BAC;
    D_001A5BAC = 0;
    if (D_001A5BB0 != 0) {
        sce_paf_private_free(D_001A5BB0);
    }
    func_000CDB14();
    delete D_001A5BB4;
    D_001A5BB4 = 0;
    if (D_001A5BB8 != 0) {
        sce_paf_private_free(D_001A5BB8);
        D_001A5BB8 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CCF44);
#endif

extern "C" void func_000D5CB0();
extern "C" void func_00073B80(void);
void func_00073B80(void) { func_000D5CB0(); }

void func_000CD02C(void) {
    func_000D5CE4();
}

extern "C" void func_000C34F0(void *);

extern "C" void func_000CD048(u32 type, u32 a, u32 b, u32 c, u32 d) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(type, 0x100000, 0, 0, 0, 0, 0);
    ev->unk8 = (a & 0xF) << 20 | (b & 0xF) << 16 | (c & 0xFF) << 8 | (d & 0xFF);
    func_000C34F0(ev);
}

extern "C" void func_000CD0E4(u32 a, s32 b, s32 c, s32 d);

void func_000CD0E4(u32 a, s32 b, s32 c, s32 d) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x100000, 0, b, c, d, 0);
    func_000C34F0(ev);
}

extern "C" void func_000C34F0(void *);
extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c);

extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x200000, 0, b, c, 0, 0);
    func_000C34F0(ev);
}

extern "C" void func_000CD1A8(char *p, char *q);

void func_000CD1A8(char *p, char *q) {
    s32 t[4];
    *(void **)p = (void *)&D_00199160;
    char *r = p + 4;
    ((void(*)(char *,void *))func_000CD528)(r, t);
    ((void(*)(char *,char *))func_000CD538)(r, q);
}

extern "C" void func_000CD1F8(char *p, char *q);

void func_000CD1F8(char *p, char *q) {
    s32 t[4];
    *(void **)p = (void *)&D_00199160;
    char *r = p + 4;
    ((void(*)(char *,void *))func_000CD528)(r, t);
    ((void(*)(char *,char *))func_000CD538)(r, q);
}

INCLUDE_ASM("nonmatchings/paf_100_6FCA0", func_000CD248);

template<class T> struct IterCD {
    T *p;
    IterCD() {}
    IterCD(T *x) : p(x) {}
    IterCD(const IterCD &o) : p(o.p) {}
    ~IterCD() {}
    IterCD &operator+=(s32 n) { p += n; return *this; }
    IterCD operator+(s32 n) const { IterCD t(*this); return t += n; }
};
struct EntCD { u8 d[0x20]; };
struct Vec_CD56C;
struct VecIter_CD56C;
extern "C" VecIter_CD56C func_000CD56C(Vec_CD56C *, const VecIter_CD56C &, const VecIter_CD56C &);
extern "C" s32 func_000CD248(void *, void *, s32);
struct VecCD {
    EntCD *data;
    s32 sz;
    s32 size() const { return sz; }
    IterCD<EntCD> begin() { return IterCD<EntCD>(data); }
    IterCD<EntCD> erase(IterCD<EntCD> pos) {
        return ((IterCD<EntCD> (*)(VecCD *, IterCD<EntCD>, IterCD<EntCD>))func_000CD56C)(this, pos, pos + 1);
    }
};
struct ObjCD { s32 f0; VecCD vec; };

extern "C" s32 func_000CD2B0(void *a0_, void *a1) {
    ObjCD *a0 = (ObjCD *)a0_;
    if (!func_000CD248(a0, a1, 0)) return 0;
    a0->vec.erase(a0->vec.begin());
    return 1;
}

struct VecIter_CD56C {
    paf::PhEvent *p;
    VecIter_CD56C() {}
    VecIter_CD56C(paf::PhEvent *q) : p(q) {}
    VecIter_CD56C(const VecIter_CD56C &o) : p(o.p) {}
    ~VecIter_CD56C() {}
    s32 operator-(const VecIter_CD56C &o) const { return p - o.p; }
    VecIter_CD56C operator+(s32 n) const { return VecIter_CD56C(p + n); }
    VecIter_CD56C add(s32 n) const { VecIter_CD56C t = *this; t.p += n; return VecIter_CD56C(t); }
};
struct Vec_CD56C {
    paf::PhEvent *d;
    s32 n;
    s32 cap;
    s32 size() const { return n; }
    paf::PhEvent &operator[](int i) { return d[i]; }
    VecIter_CD56C begin() const { return VecIter_CD56C(d); }
};
extern "C" VecIter_CD56C func_000CD6C0(Vec_CD56C *v, const VecIter_CD56C &pos, const paf::PhEvent &val);
static inline VecIter_CD56C insert_73E44(Vec_CD56C *v, VecIter_CD56C pos, const paf::PhEvent &val) {
    return func_000CD6C0(v, pos, val);
}
struct Obj_73E44 {
    s32 f0;
    Vec_CD56C vec;
};
extern "C" bool func_00073E44(Obj_73E44 *self, const paf::PhEvent *val, s32 idx) {
    if (val == 0 || idx < 0 || idx >= self->vec.size()) {
        return false;
    }
    insert_73E44(&self->vec, self->vec.begin().add(idx), *val);
    return true;
}

extern "C" void func_000CD8B8(s32, s32);

extern "C" s32 func_000CD388(s32 a, s32 b) {
    s32 r = 0;
    if (__builtin_expect(b != 0, 1)) {
        func_000CD8B8(a + 4, b);
        r = 1;
    }
    return r;
}

extern "C" s32 func_000CD3B8(ObjCD *a0, s32 a1);
extern "C" s32 func_000CD3B8(ObjCD *a0, s32 a1) {
    if (a1 < a0->vec.size()) {
        if (a1 >= 0) {
            a0->vec.erase(a0->vec.begin() + a1);
            return 1;
        }
    }
    return 0;
}

void func_000CD528(struct Unk_func_000CD528_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void func_000CD538(struct Unk_func_000CD538_0 *arg0, s32 arg1) {
    if (arg0->unk8 >= arg1) {

    } else {
        func_000CD96C((s32) arg0, arg1);
    }
}

extern "C" VecIter_CD56C func_000CD56C(Vec_CD56C *a, const VecIter_CD56C &first, const VecIter_CD56C &last) {
    typedef paf::PhEvent T;
    VecIter_CD56C b(a->d);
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
        func_000CD96C((s32) a, a->cap - 10);
    }
    return VecIter_CD56C(a->d) + f;
}

extern "C" VecIter_CD56C func_000CD6C0(Vec_CD56C *v, const VecIter_CD56C &pos, const paf::PhEvent &val) {
    s32 idx;
    if (v->n == 0) {
        idx = 0;
    } else {
        VecIter_CD56C b = v->begin();
        VecIter_CD56C tmp;
        idx = pos - b;
    }
    if (v->cap < v->n + 1) {
        func_000CD96C((s32) v, v->cap + 10);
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

extern "C" void func_000CD8B8(s32 v_, s32 x_) {
    Vec_CD56C *v = (Vec_CD56C *) v_;
    const paf::PhEvent &x = *(const paf::PhEvent *) x_;
    if (v->cap < v->n + 1) {
        func_000CD96C((s32) v, v->cap + 10);
    }
    paf::PhEvent *p = &v->d[v->n];
    if (p != 0) {
        new (p) paf::PhEvent(x);
    }
    v->n++;
}

extern "C" s32 func_000CD96C(s32 a_, s32 n) {
    Vec_CD56C *a = (Vec_CD56C *) a_;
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

extern "C" void func_0007B0E4(void);
extern "C" void func_000D50E0(void *, void *);
extern "C" void func_000D5170(void *);
extern void *D_001397E4;
extern "C" s32 func_000CDA98(void *a, void *b);

extern "C" s32 func_000CDA98(void *a, void *b) {
    (*(void **)D_00139800) = a;
    func_0007B0E4();
    void *g = D_001397E4;
    if (__builtin_expect(!g, 1)) {
        g = operator new(0x34);
        func_000D50E0(g, b);
        D_001397E4 = g;
        if (!g) return -1;
    }
    func_000D5170(g);
    return 0;
}

extern void *D_001397E4;
extern "C" void func_0007B134(void);
extern "C" s32 func_000CDB14(void);

extern "C" s32 func_000CDB14(void) {
    ((void(*)(void *))func_0007B9F8)(D_001397E4);
    if (D_001397E4) {
        (*(void (**)(void *))(*(char **)D_001397E4 + 4))(D_001397E4);
    }
    D_001397E4 = 0;
    func_0007B134();
    (*(s32*)D_00139800) = 0;
    func_0006D1B8();
    return 0;
}

#endif
