/* Auto-extracted shared functions from paf_100_6FE18.c */
#ifdef PAF_INC_SEG_0
struct Ss_C8B0;
extern "C" Ss_C8B0 *func_000CC8B0(Ss_C8B0 *t, Ss_C8B0 *o);
extern "C" void *func_000CBF80(paf::PhWidget *parent, void *a1, s32 a2, void *a3, void *a4);
#endif

#ifdef PAF_INC_SEG_0
s32 func_0006FE18(paf::PhHandler *arg0) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = arg0->unk10;
    var_a1 = 1;
    if (((temp_v0 >> 0x10) & 1) == 0) {
        arg0->unk10 = (u32) (temp_v0 | 0x10000);
        var_a1 = 0;
    }
    return var_a1;
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_0006FE44(paf::PhHandler *arg0) {
    s32 var_a1;
    u32 temp_v0;

    temp_v0 = arg0->unk10;
    var_a1 = 1;
    if ((temp_v0 >> 0x10) & 1) {
        arg0->unk10 = (u32) (temp_v0 & 0xFFFEFFFF);
        var_a1 = 0;
    }
    return var_a1;
}
#endif

#ifdef PAF_INC_SEG_0
void func_000C8C10(struct Unk_func_000C8C10_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_4)
extern "C" void func_000C8C20(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_000C8C60(void **a) { a[1] = 0; void **n = (void **)sce_paf_private_malloc2(56); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_000C8C9C(struct PafDListNodeC **arg0) {
    struct PafDListNodeC *temp_s0;
    struct PafDListNodeC *var_a0;
    struct PafDListNodeC *var_v1;

    var_a0 = *arg0;
    var_v1 = var_a0->prev;
    if (var_v1 != var_a0) {
        do {
            var_v1->vtC = &D_00199AF8;
            temp_s0 = var_v1->prev;
            sce_paf_private_free2(var_v1);
            var_a0 = *arg0;
            var_v1 = temp_s0;
        } while (temp_s0 != var_a0);
    }
    sce_paf_private_free2(var_a0);
}
#endif

#ifdef PAF_INC_SEG_0
struct V16_C8D04 {
    int a, b, c;
    bool d;
    V16_C8D04() {}
};
struct Vec16_C8D04 { V16_C8D04 *data; s32 size; s32 cap; };
extern "C" void func_000C8FF4(Vec16_C8D04 *, s32);
#endif

#ifdef PAF_INC_SEG_0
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
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct It_C8D98 {
    V16_C8D04 *p;
    It_C8D98(V16_C8D04 *q) : p(q) {}
    It_C8D98(const It_C8D98 &o) : p(o.p) {}
    int operator-(const It_C8D98 &o) const { return p - o.p; }
    It_C8D98 operator+(int n) const { return It_C8D98(p + n); }
};
#endif

#ifdef PAF_INC_SEG_0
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
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_0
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
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern M2C_UNK D_00199AF8;
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_14)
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
#endif

#ifdef PAF_INC_SEG_0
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
#endif


#ifdef PAF_INC_SEG_1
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
#endif


#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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
    void Method(void *parent, void *a2, void *a3, s32 a4, void *a5);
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

static inline void set_v58_C9540(paf::PhWidget *w, vec4 const &v) {
    ((void (*)(void *, vec4 const &))(*(void ***)w)[0x58 / 4])(w, v);
    w->KillTimerCB(0x1000004);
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
        parent->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_000CAC78, self);
        paf::PhPlane *plane = (paf::PhPlane *)::operator new(0x330);
        new (plane) paf::PhPlane(parent, 0);
        self->w88 = plane;
        set_v58_C9540(plane, vec4(480.0f, 272.0f, 0.0f, 1.0f));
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
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000C9278_ctorC2(void *self, void *parent, void *a2, void *a3, s32 a4, void *a5) {
    init_MsgDlg_C9540((MsgDlg_C9540 *)self, (paf::PhWidget *)parent, (s32)a2, (M2C_UNK *)a3, (void *)a4, (s32)a5);
}
#endif

#ifdef PAF_INC_SEG_2
void MsgDlg_C9540::Method(void *parent, void *a2, void *a3, s32 a4, void *a5) {
    init_MsgDlg_C9540(this, (paf::PhWidget *)parent, (s32)a2, (M2C_UNK *)a3, (void *)a4, (s32)a5);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" void func_000CC720(PafPtrArray *);
extern "C" void func_000CC6D0(PafPtrArray *);
extern "C" void func_000C9788(char *p);
#endif

#ifdef PAF_INC_SEG_2
void func_000C9788(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF4));
    func_000CC720((PafPtrArray *) (p + 0xC8));
    func_000CC6D0((PafPtrArray *) (p + 0xB8));
    ((void(*)(char *))func_0000C450)(p + 0xAC);
    ((void(*)(char *))func_0000C450)(p + 0xA0);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" void func_000CC720(PafPtrArray *);
extern "C" void func_000CC6D0(PafPtrArray *);
extern "C" void func_000C9810(char *p);
#endif

#ifdef PAF_INC_SEG_2
void func_000C9810(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF4));
    func_000CC720((PafPtrArray *) (p + 0xC8));
    func_000CC6D0((PafPtrArray *) (p + 0xB8));
    ((void(*)(char *))func_0000C450)(p + 0xAC);
    ((void(*)(char *))func_0000C450)(p + 0xA0);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Vec_C9898 {
    s32 *items;
    s32 count;
    inline s32 size() const { return count; }
    inline s32 &operator[](s32 i) { return items[i]; }
};
struct Obj_C9898 {
    u8 pad[0xB8];
    Vec_C9898 vec;
};
struct Dlg_C9898 : Obj_C9898 { s32 Method(s32 target); };
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_30)
s32 Dlg_C9898::Method(s32 target) {
    for (s32 i = 0; i < this->vec.size(); i++) {
        if (this->vec[i] == target) {
            return i;
        }
    }
    return -1;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" int func_000C98D8(void *, void *);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_32)
int func_000C98D8(void *p, void *q) {
    return (*(paf::PhWidget **) ((u8 *) p + 0x80))->SetTimeout(0, *(float *) (*(u8 **) ((u8 *) p + 0xEC) + 0x64), func_000CAC40, q);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Cfg_C990C { u8 pad[0x44]; float unk44; };
struct Vec_C990C { void ***data; s32 size; };
struct Obj_C990C {
    u8 pad0[0xB8];
    Vec_C990C vecB8;
    u8 padC0[0x2C];
    Cfg_C990C *unkEC;

    void Method(float *out_w, float *out_h);
};
struct Cfg_C9A34;
struct Dlg_C990C { void Method(float *out_w, float *out_h); };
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
    void SetSize(float bw, float bh);
};
#endif

#ifdef PAF_INC_SEG_2
void paf::MessageBox::GetTextSize(float *out_w, float *out_h) {
    MsgBoxVec *v = &this->vecB8;
    for (s32 i = 0; i < v->size; i++) {
        vec4 sz;
        void **w = (*(void ***) ((u8 *) this->vecB8.data + (i << 2)));
        ((s32 (*)(void *, s32, s32, vec4 *)) (*(void ***) w)[0xA4 / 4])(w, 1, 0x12, &sz);
        if (i > 0) *out_w += this->unkEC->unk44;
        *out_w += sz.x;
        if (*out_h < sz.y) *out_h = sz.y;
    }
}
#endif

#ifdef PAF_INC_SEG_2
void func_000C99E0(struct Unk_func_000C99E0_0 *arg0) {
    void **temp_a0;

    temp_a0 = arg0->unk8C;
    ((struct PafWidgetVt94 *) *temp_a0)->v94(temp_a0, 0x12, &arg0->pad0[0x60]);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" float func_000C9A10(void *p);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_37)
extern "C" float func_000C9A10(void *p) {
    float v[8];
    float f = 0.0f;
    if (*(s32 *)((char *)p + 0x98)) {
        f = *(float *)(*(char **)((char *)p + 0xEC) + 0x54);
        v[1] = f;
    }
    return f;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_2
void Obj_C9A34::SetSize(float bw, float bh) {
    if (this->unk30 != 1) return;
    Cfg_C9A34 *c = this->unkEC;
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
        this->unk24 += func_000C9A10(this);
        this->unk24 += c->unk5C;
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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

    void Method();
};
static inline void set_v58_C9B0C(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x58 / 4])(w, v);
    w->KillTimerCB(0x1000004);
}
struct Dlg_C9B0C { void Method(); };
#endif

#ifdef PAF_INC_SEG_2
void Obj_C9B0C::Method() {
    if (__builtin_expect(this->unk8C != 0, 0)) {
        set_v58_C9B0C((paf::PhWidget *)this->unk8C, vec4(this->unk60, this->unk64, 0.0f, 1.0f));
        ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk8C)[0x68 / 4])(this->unk8C, 0x21, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk8C)[0x68 / 4])(this->unk8C, 0x23, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk8C)[0x6C / 4])(this->unk8C, 0x24, 1);
        ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk8C)[0x6C / 4])(this->unk8C, 0xE, 3);
        ((s32 (*)(void *, s32, float)) (*(void ***) this->unk8C)[0x70 / 4])(this->unk8C, 0x20, this->unkEC->unk48 - this->unkEC->unk4C);
        ((s32 (*)(void *, s32, float)) (*(void ***) this->unk8C)[0x70 / 4])(this->unk8C, 0x1B, this->unkEC->unk4C);
        ((s32 (*)(void *, void *, s32)) (*(void ***) this->unk8C)[0xB0 / 4])(this->unk8C, this->unkAC, 0);
        this->unk80->SetInterval(0, 16.0f, func_00071160, this);
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Cfg_C9C60 {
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
struct Vec_C9C60 {
    paf::PhWidget **data;
    s32 size;
};
struct Obj_C9C60 {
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
    Vec_C9C60 vecB8;
    u8 padC0[0x8];
    Vec_C9C60 vecC8;
    u8 padD0[0x1C];
    Cfg_C9C60 *unkEC;
    void Method();
};
struct W320_C9C60 {
    u8 pad[0x320];
    vec4 sz;
};
#endif

#ifdef PAF_INC_SEG_2
void Obj_C9C60::Method() {
    Obj_C9C60 *self = this;

    float w = 0.0f;
    float h = 0.0f;
    ((paf::MessageBox *)self)->GetTextSize(&w, &h);
    func_000C99E0((Unk_func_000C99E0_0 *)self);
    paf::PhText *txt = self->unk8C;
    if ((u32)txt->GetLineCount() < 8 && txt->GetLineCount() != 0) {
        float lh = txt->GetLineHeight() + 5.0f;
        self->unk60.y = lh * (float)((u32)txt->GetLineCount() - 1U) + 16.0f;
        self->unk8C->paf::PhWidget::SetSize(vec4(self->unk60.x, self->unk60.y, 0.0f, 1.0f));
    }
    ((Obj_C9A34 *)self)->SetSize(w, h);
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
    Vec_C9C60 *vB8 = &self->vecB8;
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
    Vec_C9C60 *vC8 = &self->vecC8;
    for (i = 0; i < vC8->size; i++) {
        paf::PhWidget *c = *(paf::PhWidget **)((u8 *)self->vecC8.data + (i << 2));
        c->SetSize(vec4(self->unk20.x - self->unkEC->unk28 - self->unkEC->unk2C, ((W320_C9C60 *)c)->sz.y, 0.0f, 1.0f));
        if (i == 0) {
            y = self->unk20.y * 0.5f - self->unkEC->unk20;
        } else {
            y = self->unkEC->unk24 - self->unk20.y * 0.5f;
        }
        (*(paf::PhWidget **)((u8 *)self->vecC8.data + (i << 2)))->SetPos(vec4(0.0f, y, 0.0f, 1.0f));
    }
    if (self->unk98 != 0) {
        float t = func_000C9A10((char *)self);
        float py = (t - self->unk20.y) * 0.5f + self->unkEC->unk5C;
        self->unk98->SetPos(vec4(0.0f, py, 0.0f, 1.0f));
        py = self->unkEC->unk60 - self->unk20.y * 0.5f;
        self->unk9C->SetPos(vec4(0.0f, py, 0.0f, 1.0f));
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" int func_00071140(void *p);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_45)
int func_00071140(void *p) {
    return (u32) ((paf::PhText *) *(void **) ((u8 *) p + 0x8C))->GetLineCount() < 2;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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
struct Dlg_71160 { static void Method(paf::PhWidget *w, paf::PhTimer *t, int id, Obj_71160 *self); };
#endif

#ifdef PAF_INC_SEG_2
void Dlg_71160::Method(paf::PhWidget *w, paf::PhTimer *t, int id, Obj_71160 *self) {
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
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct T_xCA494; struct W_xCA494;
extern "C" s32 func_000CA50C(char *, s32, s32, char *);
extern "C" void func_000CA494(void *w, int, int, char *o);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000CA494(void *w, int, int, char *o) {
    ((paf::PhWidget *)(*(void **)(o + 0x84)))->ShowFade(*(float *)(*(char **)(o + 0xEC) + 0x64), true, 0);
    ((paf::PhWidget *)(w))->SetTimeout(1, 0.0f, 0, 0);
    char *q = *(char **)(o + 0xEC);
    ((paf::PhWidget *)(*(void **)(o + 0x80)))->SetTimeout(2, *(float *)(q + 0x64), (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))(func_000CA50C), (void *)(o));
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Dlg_CA50C : paf::PhWidget { s32 Method(s32 a1, s32 a2, char *obj); };
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_51)
s32 Dlg_CA50C::Method(s32 a1, s32 a2, char *obj) {
    obj[0xF0] = 1;
    return this->SetTimeout(2, 0.0f, 0, 0);
}
#endif

#ifdef PAF_INC_SEG_2
void func_000CA53C(s32 arg0, s32 arg1, struct PafWidget80 *arg2) {
    arg2->unk90 = 0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" s32 func_000C9898(char *, s32);
struct Ev_CA544 { s32 unk00, unk04; u32 unk08; };
struct Obj_CA544 {
    u8 pad0[0x80];
    paf::PhHandler *unk80;
    u8 pad84[0xC];
    paf::PhHandler *unk90;
    u8 pad94[0x48];
    void (*cbDC)(s32, s32);
    u8 padE0[0x10];
    u8 unkF0;
    u8 padF1[3];
    s32 unkF4;
    static void OnEv(paf::PhHandler *w, Ev_CA544 *ev, Obj_CA544 *self);
};
#endif

#ifdef PAF_INC_SEG_2
void Obj_CA544::OnEv(paf::PhHandler *w, Ev_CA544 *ev, Obj_CA544 *self) {
    if (self->unkF0 == 0) return;
    if (((ev->unk08 >> 8) & 0x80) != 0) return;
    s32 idx = func_000C9898((char *) self, (s32) w);
    w->SetCallBack(0x80001, 0, 0);
    self->unk80->SetCallBack(0x10001, 0, 0);
    if (idx < 0) return;
    if (self->unk90 != 0) {
        self->unk90->SetCallBack(0x100001, 0, 0);
        ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
    }
    if (D_001A5BA8 != 0) ((void (*)(s32)) D_001A5BA8)(1);
    func_000CBAD0(self);
    func_000C98D8(self, self);
    if (self->cbDC != 0) self->cbDC(idx, self->unkF4);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Ev_CA670 { s32 unk00, unk04; u32 unk08; };
struct Obj_CA670 {
    u8 pad0[0x90];
    paf::PhHandler *unk90;
    u8 pad94[0x48];
    void (*cbDC)(s32, s32);
    u8 padE0[0x10];
    u8 unkF0;
    u8 padF1[3];
    s32 unkF4;
    static void OnEv1(paf::PhHandler *w, Ev_CA670 *ev, Obj_CA670 *self);
    static void OnEv2(paf::PhHandler *w, Ev_CA670 *ev, Obj_CA670 *self);
    static void OnEv3(paf::PhHandler *w, Ev_CA670 *ev, Obj_CA670 *self);
};
#endif

#ifdef PAF_INC_SEG_2
void Obj_CA670::OnEv1(paf::PhHandler *w, Ev_CA670 *ev, Obj_CA670 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1B && ((k >> 8) & 0x80) == 0) {
        w->SetCallBack(0x10001, 0, 0);
        if (self->unk90 != 0) {
            self->unk90->SetCallBack(0x100001, 0, 0);
            ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
        }
        if (D_001A5BA8 != 0) ((void (*)(s32)) D_001A5BA8)(2);
        func_000CBAD0(self);
        func_000C98D8(self, self);
        if (self->cbDC != 0) self->cbDC(-1, self->unkF4);
    }
}
#endif

#ifdef PAF_INC_SEG_2
void Obj_CA670::OnEv2(paf::PhHandler *w, Ev_CA670 *ev, Obj_CA670 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1A && ((k >> 8) & 0x80) == 0) {
        w->SetCallBack(0x10001, 0, 0);
        if (self->unk90 != 0) {
            self->unk90->SetCallBack(0x100001, 0, 0);
            ((s32 (*)(void *, s32, s32)) (*(void ***) self->unk90)[0xB8 / 4])(self->unk90, 0, 1);
        }
        if (D_001A5BA8 != 0) ((void (*)(s32)) D_001A5BA8)(2);
        func_000CBAD0(self);
        func_000C98D8(self, self);
        if (self->cbDC != 0) self->cbDC(0, self->unkF4);
    }
}
#endif

#ifdef PAF_INC_SEG_2
void Obj_CA670::OnEv3(paf::PhHandler *w, Ev_CA670 *ev, Obj_CA670 *self) {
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
        self->unk90->SetCallBack(0x100001, 0, 0);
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
#endif

#ifdef PAF_INC_SEG_2
void func_000CAAD4(void) {
}
#endif

#ifdef PAF_INC_SEG_2
void func_000CAADC(void) {
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" s32 func_000C9898(char *obj, s32 arg);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_62)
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
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct WCAB8C { void **vt; };
struct ObjCAB8C {
    u8 pad0[0x94]; WCAB8C *f94;
    u8 pad98[0x20]; WCAB8C **fB8; s32 fBC;
    u8 padC0[0x30]; bool fF0;
};
extern "C" void func_000CAB8C(WCAB8C *a0, s32 a1, ObjCAB8C *a2);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_64)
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
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000CAC40(s32 arg0, s32 arg1, s32 arg2, struct PafWidget80 *arg3) {
    s32 temp_v0;

    temp_v0 = arg3->unk80;
    if (temp_v0 == 0) {

    } else {
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::DestroyWidget();
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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
extern ListCAC78 D_001A5B94;
struct ObjCAC78 { u8 pad[0x80]; paf::PhWidget *f80; };
extern "C" void func_000CAC78(void *a0, void *a1, ObjCAC78 *a2);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_67)
extern "C" void func_000CAC78(void *a0, void *a1, ObjCAC78 *a2) {
    a2->f80->SetTimeout(0, 0.0f, 0, 0);
    ListIterCAC78 it;
    for (it = D_001A5B94.begin(); it != D_001A5B94.end(); it++) {
        if (*it == a2) {
            ((ListIterCAC78 (*)(ListCAC78 *, ListIterCAC78))func_000CC760)(&D_001A5B94, it);
            if (a2 != 0) {
                ((void (*)(void *))func_000C9810)(a2);
                ::operator delete(a2);
            }
            break;
        }
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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
extern "C" s32 func_000CAD94(void *, void *, void **);
struct Obj_CAD94 {
    u8 pad0[0x84];
    void *unk84;
    u8 pad88[0x30];
    Vec_CAD94 vecB8;
    u8 padC0[0x2C];
    Cfg_CAD94 *unkEC;
    s32 SetTex(void *str, void **tex);
};
#endif

#ifdef PAF_INC_SEG_2
s32 Obj_CAD94::SetTex(void *str, void **tex) {
    if (this->unk84 == 0) return 0;
    Vec_CAD94 *v = &this->vecB8;
    if (v->size >= 3) return 0;
    paf::PhWidget *q = (paf::PhWidget *) ::operator new(0x340);
    func_00080E7C(q, this->unk84, 0);
    paf::PhWidget *p = q;
    if (p == 0) return 0;
    ((s32 (*)(void *, void *, s32)) (*(void ***) p)[0xB0 / 4])(p, str, 0);
    ((s32 (*)(void *, s32, s32)) (*(void ***) p)[0x6C / 4])(p, 0xF, 0x70);
    ((s32 (*)(void *, s32, s32, float)) (*(void ***) p)[0x80 / 4])(p, 1, 0x20, this->unkEC->unk48 - this->unkEC->unk4C);
    ((s32 (*)(void *, s32, s32, float)) (*(void ***) p)[0x80 / 4])(p, 1, 0x1B, this->unkEC->unk4C);
    if (*tex != 0) {
        ((void (*)(void *, void *, s32)) (*(void ***) p)[0xA8 / 4])(p, tex, 2);
    }
    p->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CAAD4, this);
    p->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CAADC, this);
    p->SetCallBack(0x20005, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CAAE4, this);
    p->SetCallBack(0x20006, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CAB8C, this);
    p->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) Obj_CA544::OnEv, this);
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_00199290, v->size);
    func_0000202C((s32) ((u8 *) p + 4), (s32) buf);
    func_000CC7C8((VP000CC7C8 *) v, (s32 *) &p);
    return 1;
}
#endif

#ifdef PAF_INC_SEG_2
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

struct Dlg_CAF88 { s32 Method(void *a1); };
#endif

#ifdef PAF_INC_SEG_2
s32 Dlg_CAF88::Method(void *a1) {
    Entry_CAF88 e;
    if (D_001A4694 != 0 && ((s32 (*)(void *, Entry_CAF88 *)) D_001A4694)(a1, &e) != 0) {
        return ((s32 (*)(void *, WStr_CAF88 *, RcPtr_CAF88)) func_000CAD94)(this, &e.s, e.tex);
    }
    return 0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern const char D_001992A0[];
struct VP000CC83C;
extern "C" void func_000CC83C(VP000CC83C *, s32 *);
struct Vec_CB0D4 {
    void **data;
    s32 size;
};
extern "C" s32 func_000CB0D4(void *, void *);
struct Obj_CB0D4 {
    u8 pad0[0x80];
    paf::PhWidget *unk80;
    u8 pad84[0x44];
    Vec_CB0D4 vecC8;
    s32 SetTex(void *tex);
    s32 Update();
};
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_73)
s32 Obj_CB0D4::SetTex(void *tex) {
    Vec_CB0D4 *v = &this->vecC8;
    if (this->unk80 == 0 || v->size >= 2) return 0;
    paf::PhWidget *q = (paf::PhWidget *) ::operator new(0x330);
    new (q) paf::PhPlane(this->unk80, 0);
    paf::PhWidget *p = q;
    if (p == 0) return 0;
    ((s32 (*)(void *, s32, s32)) (*(void ***) p)[0x6C / 4])(p, 0xF, 0x70);
    ((void (*)(void *, void *, s32)) (*(void ***) p)[0xA8 / 4])(p, tex, 0);
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_001992A0, v->size);
    func_0000202C((s32) ((u8 *) p + 4), (s32) buf);
    func_000CC83C((VP000CC83C *) v, (s32 *) &p);
    return 1;
}
#endif

#ifdef PAF_INC_SEG_2
struct Dlg_CB1C8 : Obj_CB0D4 { s32 Method(void *a1); };
#endif

#ifdef PAF_INC_SEG_2
s32 Dlg_CB1C8::Method(void *a1) {
    RcPtr_CAF88 tex(0);
    if (D_001A5BA0 != 0) {
        if (((s32 (*)(void *, RcPtr_CAF88 *)) D_001A5BA0)(a1, &tex) != 0) {
            return ((s32 (*)(void *, RcPtr_CAF88)) func_000CB0D4)(this, tex);
        }
        return 0;
    }
    return this->Update();
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
static inline void set_v50_CB2F0(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x50 / 4])(w, v);
    w->KillTimerCB(0x1000002);
}
static inline void set_v54_CB2F0(paf::PhWidget *w, s32 a, float f) {
    ((s32 (*)(void *, s32, float)) (*(void ***) w)[0x54 / 4])(w, a, f);
    w->KillTimerCB(0x1000003);
}
static inline void set_v58_CB2F0(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x58 / 4])(w, v);
    w->KillTimerCB(0x1000004);
}
#endif

#ifdef PAF_INC_SEG_2
s32 Obj_CB0D4::Update() {
    Vec_CB0D4 *v = &this->vecC8;
    if (this->unk80 == 0 || v->size >= 2) return 0;
    paf::PhWidget *q = (paf::PhWidget *) ::operator new(0x330);
    new (q) paf::PhPlane(this->unk80, 0);
    paf::PhWidget *p = q;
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
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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
        new (this) paf::PhText((paf::PhWidget *)parent, (paf::PhAppear *)appear);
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
    s32 Update();
};
#endif

#ifdef PAF_INC_SEG_2
s32 Self_CB458::Update() {
    do {
        Pack_CB458 pk;
        if (this->f80 == 0) {
            break;
        }
        if (this->f98 != 0) {
            break;
        }
        this->f98 = new Widget_CB458(this->f84, 0);
        if (D_001A5BA4 != 0) {
            ((void (*)(void *))D_001A5BA4)(&pk);
        }
        ((void (*)(void *, void *))func_000CC8B0)(this->fA0, &pk.str);
        Widget_CB458 *w = this->f98;
        if (w == 0) {
            break;
        }
        Vec4_CB458 v(this->fEC->f50, this->fEC->f54, this->fEC->f58, 1.0f);
        ((void (*)(Widget_CB458 *, const Vec4_CB458 *))w->vtbl[0x58 / 4])(w, &v);
        ((paf::PhHandler *)w)->KillTimerCB(0x1000004);
        ((void (*)(Widget_CB458 *, SurfPtr_CB458 *, s32))this->f98->vtbl[0xA8 / 4])(this->f98, &pk.s0, 1);
        ((void (*)(Widget_CB458 *, SurfPtr_CB458 *, s32))this->f98->vtbl[0xA8 / 4])(this->f98, &pk.s1, 2);
        ((void (*)(Widget_CB458 *, SurfPtr_CB458 *, s32))this->f98->vtbl[0xA8 / 4])(this->f98, &pk.s2, 3);
        PhText_CB458 *t = new PhText_CB458(this->f84, 0);
        this->f9C = t;
        if (t != 0) {
            ((void (*)(PhText_CB458 *, WStr_CB458 *, s32))t->vtbl[0xB0 / 4])(t, &pk.str, 0);
            ((void (*)(PhText_CB458 *, s32, s32))this->f9C->vtbl[0x6C / 4])(this->f9C, 0xF, 0x70);
            ((void (*)(PhText_CB458 *, s32, s32))this->f9C->vtbl[0x6C / 4])(this->f9C, 0x24, 0);
            ((void (*)(PhText_CB458 *, s32, float))this->f9C->vtbl[0x70 / 4])(this->f9C, 0x1B, this->fEC->f4C);
        }
        char buf[0x20];
        sce_paf_private_sprintf(buf, D_001992B0);
        ((void (*)(void *, const char *))func_0000202C)((u8 *)this->f98 + 4, buf);
        return 1;
    } while (0);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_2
void func_000CB824(s32 arg0, s32 arg1) {
    func_000CC8B0((Ss_C8B0 *)(arg0 + 0xAC), (Ss_C8B0 *)arg1);
    func_000C9B0C(arg0);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct V_6741 { float x, y; s32 z; float w; char b; };
#endif

#ifdef PAF_INC_SEG_2
extern "C" void scePaf_6741C662(V_6741 *self, float x, float y) {
    self->x = x;
    self->y = y;
    self->z = 0;
    self->w = 1.0f;
    self->b = 0;
    func_000C9B0C(self);
}
#endif

#ifdef PAF_INC_SEG_2
void paf::MessageBox::SetColor(float r, float g, float b, float a) {
    paf::PhWidget *p = *(paf::PhWidget **) ((u8 *) this + 0x88);

    if (__builtin_expect(p != 0, 0)) {
        vec4 color(r, g, b, a);

        (*(struct PafWidgetVt50 **) p)->v50((s32) p, color);
        p->KillTimerCB(0x1000002);
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Vec4_72600 { float x, y; s32 z; float w; };

struct Dlg_72600 {
    u8 pad0[0x40];
    float v40[4];
    u8 f50;
    void Method(float x, float y);
};
#endif

#ifdef PAF_INC_SEG_2
void Dlg_72600::Method(float x, float y) {
    float *v = this->v40;
    *v = x;
    v[3] = 1.0f;
    v[1] = y;
    this->f50 = 0;
    *(s32 *)(v + 2) = 0;
    func_000C9B0C(this);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" void func_000CB92C(char *p, float a, float b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000CB92C(char *p, float a, float b) {
    float *q = (float *)(p + 0x60);
    *q = a;
    q[3] = 1.0f;
    q[1] = b;
    *(u8 *)(p + 0x70) = 0;
    *(s32 *)(q + 2) = 0;
    func_000C9B0C(p);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_88)
void scePaf_09AC6844(void *arg0, float fparg0) {
    ((struct PafWidget80 *) arg0)->unkE8 = fparg0;
    func_000C9B0C((s32) arg0);
}
#endif

#ifdef PAF_INC_SEG_2
void func_000CB988(struct Unk_func_000CB988_0 *arg0, s32 arg1) {
    arg0->unkE4 = arg1;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" void func_000C9B0C(void *);
struct W80_CB990 {
    void **vt;
    u8 pad[0x1FA];
    u8 unk1FE;
    u8 unk1FF;
};
struct Obj_CB990 {
    u8 pad0[0x80];
    paf::PhWidget *unk80;
    u8 pad84[8];
    void *unk8C;
    paf::PhHandler *unk90;
    void *unk94;
    u8 pad98[0x20];
    void **vecB8_data;
    s32 vecB8_size;
    u8 padC0[0x18];
    s32 unkD8;

    s32 Method();
};
struct Dlg_CB990 { s32 Method(); };
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_91)
s32 Obj_CB990::Method() {
    s32 ret = 0;
    if (this->unk8C != 0 && this->unk80 != 0) {
        func_000C9B0C(this);
        set_v54_CB2F0(this->unk80, 1, 0.0f);
        paf::PhWidget *w = this->unk80;
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
        this->unk90 = (paf::PhHandler *) D_001A5400;
        if (__builtin_expect(this->unk90 != 0, 1)) {
            this->unk90->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000CA53C, this);
        }
        if (this->vecB8_size != 0) {
            s32 idx = this->unkD8;
            if (idx >= 0 && idx < this->vecB8_size) {
                void *btn = *(void **) ((u8 *) this->vecB8_data + (idx << 2));
                if (btn != 0) {
                    if (((s32 (*)(void *, s32, s32)) (*(void ***) btn)[0xB8 / 4])(btn, 0, 0) != 0) {
                        this->unk94 = btn;
                    }
                }
            }
        } else {
            if (((s32 (*)(void *, s32, s32)) (*(void ***) this->unk80)[0xB8 / 4])(this->unk80, 0, 0) != 0) {
                this->unk94 = this->unk80;
            }
        }
        ret = 1;
    }
    return ret;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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

    void Method();
};
struct Dlg_CBAD0 { void Method(); };
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_93)
void Obj_CBAD0::Method() {
    if (this->unk80 == 0) return;
    if (this->unk84 != 0) {
        this->unk84->HideFade(this->unkEC->unk64, true, 0);
    }
    if (this->unk88 != 0) {
        this->unk88->HideFade(this->unkEC->unk64, true, 0);
    }
    Vec_CBAD0 *v = &this->vecC8;
    for (s32 i = 0; i < v->size; i++) {
        (*(paf::PhWidget **) ((u8 *) this->vecC8.data + (i << 2)))->HideFade(this->unkEC->unk64, true, 0);
    }
}
#endif

#ifdef PAF_INC_SEG_2
int paf::MessageBox::HideDelete() {
    paf::PhWidget *p = *(paf::PhWidget **) ((u8 *) this + 0x90);

    if (__builtin_expect(p != 0, 0)) {
        p->SetCallBack(0x100001, 0, 0);
        if (*(u32 *) (*(u8 **) ((u8 *) this + 0x80) + 0x14) & 0x80) {
            (*(paf::PhWidget **) ((u8 *) this + 0x90))->SetFocus(0, true);
        }
    }
    func_000CBAD0(this);
    return func_000C98D8(this, this);
}
#endif

#ifdef PAF_INC_SEG_2
void func_000CBC30(struct Unk_func_000CBC30_0 *arg0, s32 arg1) {
    arg0->unkD8 = arg1;
}
#endif

#ifdef PAF_INC_SEG_2
void scePaf_541F36E9(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_000CBC88(arg0, arg1, arg2, 0, arg3, (s32) &D_001A4628, arg4);
}
#endif

#ifdef PAF_INC_SEG_2
void scePaf_86C87E62(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_000CBC88(arg0, arg1, arg2, arg3, arg4, (s32) &D_001A4628, arg5);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" s32 scePaf_6840D208(s32, s32, s32, s32, s32, s32, s32, s32, float, s32);
extern "C" s32 func_000CBC88(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_99)
extern "C" s32 func_000CBC88(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    return scePaf_6840D208(a, b, c, d, e, (s32)&(*(const char*)&D_001A4628), 0, 0, 0.0f, g);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern const char D_001992C4[];
extern "C" void func_000C9540(void *, void *, void *, void *, s32, void *);
extern "C" s32 func_000CB990(void *);
struct Hd;
extern "C" void func_000CC94C(struct Hd *, s32 *);

struct Obj_6840 {
    u8 pad[0xEC];
    u8 *fEC;
    bool fF0;
    u8 padF1[0xF];
    Obj_6840(void *w, void *a4, void *a5, s32 a6, void *a9) {
        func_000C9540(this, w, a4, a5, a6, a9);
    }
};
#endif

#ifdef PAF_INC_SEG_2
extern "C" s32 scePaf_6840D208(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, float f12, s32 a9) {
    paf::PhWidget *w = (paf::PhWidget *) ::operator new(0x330);
    new ((void *)w) paf::PhWidget((paf::PhWidget *)a0, (paf::PhAppear *)0);
    if (w == 0) return 0;
    func_0000202C((s32)((u8 *)w + 4), (s32)D_001992C4);
    Obj_6840 *mb = new Obj_6840(w, (void *)a4, (void *)a5, a6, (void *)a9);
    if (__builtin_expect(mb != 0, 0)) {
        mb->fF0 = 0;
        ((void (*)(void *, s32))func_000CB824)(mb, a1);
        switch (a2) {
        case 0:
            ((Dlg_CAF88 *)mb)->Method((void *)0);
            ((Dlg_CAF88 *)mb)->Method((void *)1);
            *(u32 *)((u8 *)w + 0x14) |= 0x90;
            w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_CA670::OnEv1, mb);
            break;
        case 1:
            ((Dlg_CAF88 *)mb)->Method((void *)0);
            *(u32 *)((u8 *)w + 0x14) |= 0x90;
            w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_CA670::OnEv1, mb);
            break;
        case 2:
            *(u32 *)((u8 *)w + 0x14) |= 0x90;
            w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_CA670::OnEv1, mb);
            break;
        case 3:
            break;
        case 4:
            ((Self_CB458 *)mb)->Update();
            *(u32 *)((u8 *)w + 0x14) |= 0x90;
            w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_CA670::OnEv1, mb);
            break;
        case 5:
            *(u32 *)((u8 *)w + 0x14) |= 0x90;
            w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_CA670::OnEv3, mb);
            break;
        case 6:
            *(u32 *)((u8 *)w + 0x14) |= 0x90;
            w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_CA670::OnEv2, mb);
            break;
        }
        func_000CBC30((Unk_func_000CBC30_0 *)mb, a3);
        if (*(float *)(mb->fEC + 0x68) != 0.0f) {
            ((Dlg_CB1C8 *)mb)->Method((void *)0);
            ((Dlg_CB1C8 *)mb)->Method((void *)1);
        }
        scePaf_09AC6844(mb, f12);
        func_000CB988((Unk_func_000CB988_0 *)mb, a7);
        func_000CB990(mb);
        func_000CC94C((struct Hd *)&D_001A5B94, (s32 *)&mb);
    }
    return (s32)mb;
}
#endif


#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern const char D_001992C4[];
extern "C" void func_000C9540(void *, void *, void *, void *, s32, void *);
static inline void set_v50_CBF80(paf::PhWidget *w, vec4 const &v) {
    ((s32 (*)(void *, vec4 const &)) (*(void ***) w)[0x50 / 4])(w, v);
    w->KillTimerCB(0x1000002);
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void *func_000CBF80(paf::PhWidget *parent, void *a1, s32 a2, void *a3, void *a4) {
    paf::PhWidget *w = (paf::PhWidget *) ::operator new(0x330);
    new ((void *)w) paf::PhWidget((paf::PhWidget *)parent, (paf::PhAppear *)0);
    if (w == 0) return 0;
    func_0000202C((s32) ((u8 *) w + 4), (s32) D_001992C4);
    set_v50_CBF80(w, vec4(0.1f, 0.1f, 0.1f, 0.7f));
    Dlg_CB1C8 *mb = (Dlg_CB1C8 *)::operator new(0x100);
    func_000C9540(mb, w, a3, &D_001A4628, 0, a4);
    if (__builtin_expect(mb != 0, 0)) {
        ((void (*)(void *, void *)) func_000CB824)(mb, a1);
        *(u32 *) ((u8 *) w + 0x14) |= 0x90;
        w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) Obj_CA670::OnEv1, mb);
        func_000CBC30((Unk_func_000CBC30_0 *) mb, a2);
        mb->Method((void *)0);
        mb->Method((void *)1);
    }
    return mb;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_3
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
#endif

#ifdef PAF_INC_SEG_3
extern "C" void *scePaf_F1546D14(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) {
    void *mb = ((void *(*)(void *, void *, void *, void *, void *)) func_000CBF80)(a0, a1, a4, a5, a6);
    if (mb != 0) {
        ((s32 (*)(void *, void *, RcPtr_CAF88)) func_000CAD94)(mb, a2, RcPtr_CAF88(0));
        ((s32 (*)(void *, void *, RcPtr_CAF88)) func_000CAD94)(mb, a3, RcPtr_CAF88(0));
        func_000CB990(mb);
        func_000CC94C((struct Hd *) &D_001A5B94, (s32 *) &mb);
    }
    return mb;
}
#endif

#ifdef PAF_INC_SEG_3
void paf::MessageBox::SetQueryButtonInfoHandler(bool (*cb)(paf::MessageBox::ButtonType, paf::MessageBox::ButtonInfo *)) {
    D_001A4694 = (s32) cb;
}
#endif

#ifdef PAF_INC_SEG_3
void func_000CC2B4(s32 arg0) {
    D_001A5BA0 = arg0;
}
#endif

#ifdef PAF_INC_SEG_3
void paf::MessageBox::SetQueryProgressBarInfoHandler(void (*cb)(paf::MessageBox::ProgressBarInfo *)) {
    D_001A5BA4 = (s32) cb;
}
#endif

#ifdef PAF_INC_SEG_3
void paf::MessageBox::SetMessageBoxSoundHandler(void (*cb)(paf::MessageBox::SoundType)) {
    D_001A5BA8 = (s32) cb;
}
#endif

#ifdef PAF_INC_SEG_3
void func_000CC2D8(struct Unk_func_000CC2D8_0 *arg0, M2C_UNK *arg1) {
    if (arg1 != NULL) {
        arg0->unkEC = arg1;
        return;
    }
    arg0->unkEC = &D_001A4628;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_3
void paf::MessageBox::GetSpaceInfo(paf::MessageBox::SpaceInfo *info) {
    float w, h;
    this->GetTextSize(&w, &h);
    info->unk0 = this->unk0;
    info->unk4 = (float)((double)(this->unkE8 - this->unk24) * 0.5 - (double)this->unkEC->unk1C - (double)h - (double)this->unk4);
    info->unk8 = this->unkE8;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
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
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_117)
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
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void func_000CCB4C(void **a);
struct N88;
extern "C" void func_000CCB88(N88 **p);
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_119)
void func_000CC600(s32 initialize_p, s32 priority) {
    s32 tmp[4];
    if (priority == 0xFFFF && initialize_p == 1)
        ((void (*)(void *, void *))func_000CCB4C)(&D_001A5B94, tmp);
    if (priority == 0xFFFF && initialize_p == 0)
        func_000CCB88((N88 **)&D_001A5B94);
}
#endif

#ifdef PAF_INC_SEG_3
void func_000CC680(void) {
    func_000CC600(1, 0xFFFF);
}
#endif

#ifdef PAF_INC_SEG_3
void func_000CC6A0(void) {
    func_000CC600(0, 0xFFFF);
}
#endif

#ifdef PAF_INC_SEG_3
void func_000CC6C0(struct Unk_func_000CC6C0_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_123)
extern "C" void func_000CC6D0(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#ifdef PAF_INC_SEG_3
void func_000CC710(struct Unk_func_000CC710_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_125)
extern "C" void func_000CC720(PafPtrArray *a) {
    void *p = a->data;
    if (p) {
        for (int i = a->count - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}
#endif

#ifdef PAF_INC_SEG_3
void ***func_000CC760(void ***arg0, struct Unk_func_000CC760_1 *arg1, void **arg2) {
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

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct V_000CC9CC { void **d; int n; int cap; };
struct VP000CC7C8 { void **data; s32 n; s32 cap; };
extern "C" void func_000CC9CC(V_000CC9CC *, int);
extern "C" void func_000CC7C8(VP000CC7C8 *, s32 *);
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_128)
void func_000CC7C8(VP000CC7C8 *v, s32 *x) {
    if (v->cap < v->n + 1) {
        func_000CC9CC((V_000CC9CC *)v, v->cap + 10);
    }
    void **d = v->data + v->n;
    if (d != 0) *d = *(void **)x;
    v->n++;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct V_000CCA8C { void **d; int n; int cap; };
struct VP000CC83C { void **data; s32 n; s32 cap; };
extern "C" void func_000CCA8C(V_000CCA8C *, int);
extern "C" void func_000CC83C(VP000CC83C *, s32 *);
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_130)
void func_000CC83C(VP000CC83C *v, s32 *x) {
    if (v->cap < v->n + 1) {
        func_000CCA8C((V_000CCA8C *)v, v->cap + 10);
    }
    void **d = v->data + v->n;
    if (d != 0) *d = *(void **)x;
    v->n++;
}
#endif

#ifdef PAF_INC_SEG_3
struct Ss_C8B0 { char *d; int n; };
extern "C" Ss_C8B0 *func_000CC8B0(Ss_C8B0 *t, Ss_C8B0 *o);
#endif

#ifdef PAF_INC_SEG_3
extern "C" Ss_C8B0 *func_000CC8B0(Ss_C8B0 *t, Ss_C8B0 *o) {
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
#endif

#ifdef PAF_INC_SEG_3
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };
extern "C" void func_000CC94C(Hd *p, s32 *q);
#endif

#ifdef PAF_INC_SEG_3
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
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_135)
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
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_136)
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
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void func_000CCB4C(void **a);
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_138)
void func_000CCB4C(void **a) { a[1] = 0; void **n = (void **)sce_paf_private_malloc2(12); a[0] = n; n[0] = n; void **t = (void **)a[0]; t[1] = t; }
#endif

#ifdef PAF_INC_SEG_3
struct N88 { N88 *a; N88 *b; };
extern "C" void func_000CCB88(N88 **p);
#endif

#ifdef PAF_INC_SEG_3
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
#endif

