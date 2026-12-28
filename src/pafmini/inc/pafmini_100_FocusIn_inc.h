/* Auto-extracted shared functions from pafmini_100_FocusIn.c */
#ifdef PAF_INC_SEG_0
struct N_00071D74 { N_00071D74 *a; N_00071D74 *b; s32 v; };
struct H_00071D74 { N_00071D74 *h; s32 n; };
extern "C" void func_00071D74(H_00071D74 *t, s32 *s);
struct Ndq_00071F44 { Ndq_00071F44 *prev; Ndq_00071F44 *next; int val; };
struct Lsq_00071F44 { Ndq_00071F44 *head; int n; };
extern "C" void func_00071F44(Lsq_00071F44 *l, int *x);
#endif

#ifdef PAF_INC_SEG_0
void func_0008879C(s32 arg0, float a, float b, float c) {

}
#endif

#ifdef PAF_INC_SEG_0
s32 func_00071BF8(struct Unk_func_00071BF8_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5) {
    s32 var_v0;
    struct Unk_vt_func_00071BF8_temp_v1 **temp_v1;

    if (arg1 > 0x01000008) {
        temp_v1 = arg0->unk1E8;
        var_v0 = -1;
        if (temp_v1 != NULL) {
            var_v0 = (*temp_v1)->unk84(temp_v1);
        }
    } else {
        var_v0 = ((s32) ((paf::PhWidget *) (arg0))->paf::PhWidget::SetAnim((int) (arg1), (float) (arg2), (float) (arg3), (int) (arg4), *(vec4 const *) (arg5)));
    }
    return var_v0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct N_00071C4C { N_00071C4C *a; N_00071C4C *b; };
struct H_00071C4C { N_00071C4C *a; N_00071C4C *b; };
extern "C" void func_00071C4C(H_00071C4C *t);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_4)
extern "C" void func_00071C4C(H_00071C4C *t) {
    t->b = 0;
    t->a = (N_00071C4C *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct N_00071C88 { N_00071C88 *a; N_00071C88 *b; };
struct H_00071C88 { N_00071C88 *a; N_00071C88 *b; };
extern "C" void func_00071C88(H_00071C88 *t);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_6)
extern "C" void func_00071C88(H_00071C88 *t) {
    N_00071C88 *h = t->a;
    N_00071C88 *n = h->b;
    while (n != h) {
        N_00071C88 *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct N_00071CE0 { N_00071CE0 *a; N_00071CE0 *b; };
struct H_00071CE0 { N_00071CE0 *a; N_00071CE0 *b; };
extern "C" void func_00071CE0(H_00071CE0 *t);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_8)
extern "C" void func_00071CE0(H_00071CE0 *t) {
    t->b = 0;
    t->a = (N_00071CE0 *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct N_00071D1C { N_00071D1C *a; N_00071D1C *b; };
struct H_00071D1C { N_00071D1C *a; N_00071D1C *b; };
extern "C" void func_00071D1C(H_00071D1C *t);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_10)
extern "C" void func_00071D1C(H_00071D1C *t) {
    N_00071D1C *h = t->a;
    N_00071D1C *n = h->b;
    while (n != h) {
        N_00071D1C *nx = n->b;
        sce_paf_private_free2(n);
        n = nx;
        h = t->a;
    }
    sce_paf_private_free2(h);
}
#endif

#ifdef PAF_INC_SEG_0
extern "C" void func_00071D74(H_00071D74 *t, s32 *s) {
    N_00071D74 *n = (N_00071D74 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct N_00071DF4 { N_00071DF4 *a; N_00071DF4 *b; s32 v; };
struct H_00071DF4 { N_00071DF4 *h; s32 n; };
extern "C" void func_00071DF4(H_00071DF4 *t, s32 *s);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_13)
extern "C" void func_00071DF4(H_00071DF4 *t, s32 *s) {
    N_00071DF4 *n = (N_00071DF4 *) sce_paf_private_malloc2(0xC);
    s32 *pv = &n->v;
    if (pv) *pv = *s;
    n->a = t->h->a;
    t->n++;
    n->b = t->h;
    t->h->a->b = n;
    t->h->a = n;
}
#endif

#ifdef PAF_INC_SEG_0
void ***func_00071E74(void ***arg0, struct Unk_func_00071E74_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#ifdef PAF_INC_SEG_0
void ***func_00071EDC(void ***arg0, struct Unk_func_00071EDC_1 *arg1, void **arg2) {
    struct PafDListNode *temp_s0;
    struct PafDListNode *temp_a1;
    struct PafDListNode *temp_v1;

    temp_v1 = (struct PafDListNode *) *arg2;
    temp_s0 = temp_v1->prev;
    temp_a1 = temp_v1->next;
    temp_s0->next = temp_a1;
    temp_v1->next->prev = temp_s0;
    sce_paf_private_free2(temp_v1, temp_a1);
    *arg0 = (void **) temp_s0;
    arg1->unk4 = (s32) (arg1->unk4 - 1);
    return arg0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_16)
extern "C" void func_00071F44(Lsq_00071F44 *l, int *x) {
    Ndq_00071F44 *n = (Ndq_00071F44 *)sce_paf_private_malloc2(12);
    int *p = &n->val;
    if (p) *p = *x;
    n->prev = l->head;
    l->n = l->n + 1;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct Ndq_00071FC4 { Ndq_00071FC4 *prev; Ndq_00071FC4 *next; int val; };
struct Lsq_00071FC4 { Ndq_00071FC4 *head; int n; };
struct Itq_00071FC4 { Ndq_00071FC4 *p; };
extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_18)
extern "C" Itq_00071FC4 *func_00071FC4(Itq_00071FC4 *r, Lsq_00071FC4 *l, Itq_00071FC4 *pos, int *x) {
    Ndq_00071FC4 *at = pos->p;
    Ndq_00071FC4 *n = (Ndq_00071FC4 *)sce_paf_private_malloc2(12);
    int *p = &n->val;
    if (p) *p = *x;
    n->next = at;
    n->prev = at->prev;
    l->n = l->n + 1;
    Ndq_00071FC4 *pv = at->prev;
    at->prev = n;
    pv->next = n;
    r->p = n;
    return r;
}
#endif


#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
#include "paf_appear.h"
namespace paf {
#endif

#ifdef PAF_INC_SEG_1
PhAppearBtnShadow::PhAppearBtnShadow(const PhWidget *w)
    : PhAppearBase(w), s30(*(PhSRender *)&D_000E1750), sF0(*(PhSRender *)&D_000E1750) {
    s30.fC = false;
    sF0.fC = false;
    s30.SetPos(3.0f, -3.0f, 0.0f, 1.0f);
    sF0.SetPos(0.0f, -0.0f, 0.0f, 1.0f);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
}
#endif

#ifdef PAF_INC_SEG_1
extern const u32 k_vthdr_1069C0[2] = { 0, 0 };
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Spr_7227C {
    s32 f0;
    u32 flags;
    s32 f8;
    u8 fC;
    u8 pad[0x57];
    void *tex;
    inline void SetTex(void **t) {
        flags |= 0x8000;
        func_0000AC60((s32) &tex, (s32) *t);
    }
};
struct O_7227C {
    u8 p0[0x30];
    Spr_7227C s30;
    u8 p1[0xC0 - sizeof(Spr_7227C)];
    Spr_7227C sF0;
    s32 SetTex(void **tex, s32 idx);
};
struct Obj_73500;
extern "C" s32 func_00073500(Obj_73500 *, void **, s32);
#endif

#ifdef PAF_INC_SEG_1
s32 O_7227C::SetTex(void **tex, s32 idx) {
    switch (idx) {
        case 3:
            this->s30.SetTex(tex);
            if (*tex == 0) this->s30.fC = 0; else this->s30.fC = 1;
        case 4:
            this->sF0.SetTex(tex);
            if (*tex == 0) this->sF0.fC = 0; else this->sF0.fC = 1;
            break;
        default:
            func_00073500((Obj_73500 *)this, tex, idx);
            break;
    }
    return 0;
}
#endif

#ifdef PAF_INC_SEG_1
s32 func_00072338(char *p, s32 x, s32 k) {
    switch (k) {
    case 3: func_0000AC60(x, *(s32 *)(p + 0x94)); return 1;
    case 4: func_0000AC60(x, *(s32 *)(p + 0x154)); return 1;
    }
    return func_000735EC(p, (void *) x, k);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Prim72450 { void **vt; u8 pad[8]; u8 fC; u8 pad2[0xB0]; };
struct Sub72450 { u8 pad[0x30]; u8 f30[0x30]; s32 f60; };
struct Obj72450 { u8 pad[8]; u8 f8[0x18]; Prim72450 *f20; Sub72450 *f24; };
extern "C" s32 func_00072450(Obj72450 *a0);
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_00072450(Obj72450 *a0) {
    if (a0->f20 != 0) return 0;
    Prim72450 *p = (Prim72450 *)::operator new(0xC0);
    new ((void *)(p)) paf::PhSPrim(*(paf::PhSRender *)(a0->f8));
    a0->f20 = p;
    if (p == 0) return -1;
    ((void (*)(Prim72450 *, s32, void *))p->vt[0x18 / 4])(p, 0x12, a0->f24->f30);
    ((void (*)(Prim72450 *, s32, s32))a0->f20->vt[0x10 / 4])(a0->f20, 0xE, a0->f24->f60);
    a0->f20->fC = 0;
    return 1;
}
#endif

#ifdef PAF_INC_SEG_1
void func_000724F8(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x30))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    ((paf::PhSPrim *) (arg0 + 0xF0))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    func_00073A14((ADE34 *)arg0, (vec4 *)arg1);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Sub_72550 { void **vt; };
struct W_72550 {
    u8 pad[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
struct Obj_72550 {
    void *vt;
    W_72550 *w;
    u8 pad8[0x1C - 8];
    Sub_72550 *p1C;
    Sub_72550 *p20;
    Sub_72550 *p24;
    u8 pad28[8];
    paf::PhSPrim p30;
    paf::PhSPrim pF0;
    void Update();
};
#endif

#ifdef PAF_INC_SEG_1
void Obj_72550::Update() {
    if (this->w == 0) return;
    vec4 c = this->w->color;
    c.w *= this->w->alpha;
    this->p30.Render((const paf::PhWidget *)this->w, c);
    this->pF0.Render((const paf::PhWidget *)this->w, c);
    if (__builtin_expect(this->p20 != 0, 0)) {
        ((void (*)(Sub_72550 *, W_72550 *, const vec4 &))this->p20->vt[2])(this->p20, this->w, c);
    }
    ((void (*)(Sub_72550 *, W_72550 *, const vec4 &))this->p24->vt[2])(this->p24, this->w, c);
    if (this->p1C != 0) {
        ((void (*)(Sub_72550 *, W_72550 *, const vec4 &))this->p1C->vt[2])(this->p1C, this->w, c);
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 func_00073CF4(s32, s32, s32, bool);
extern "C" s32 func_00074018(s32, s32, s32, vec4 const *);
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_00072630(s32 arg0, s32 k, s32 id, bool v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, s32)) func_000551B8)(arg0 + 0x30, id, v);
    case 4:
        ((s32 (*)(s32, s32, s32)) func_000551B8)(arg0 + 0xF0, id, v);
        break;
    default:
        func_00073CF4(arg0, k, id, v);
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 func_00073DEC(s32, s32, s32, s32);
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_000726C4(s32 arg0, s32 k, s32 id, s32 v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, s32)) func_000550F4)(arg0 + 0x30, id, v);
    case 4:
        return ((s32 (*)(s32, s32, s32)) func_000550F4)(arg0 + 0xF0, id, v);
    default:
        return func_00073DEC(arg0, k, id, v);
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 func_00073F1C(s32, s32, s32, float);
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_00072754(s32 arg0, s32 k, s32 id, float v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, float)) func_00055204)(arg0 + 0x30, id, v);
    case 4:
        ((s32 (*)(s32, s32, float)) func_00055204)(arg0 + 0xF0, id, v);
        break;
    default:
        func_00073F1C(arg0, k, id, v);
    }
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_000727DC(s32 arg0, s32 k, s32 id, vec4 const *v) {
    switch (k) {
    case 3:
        ((paf::PhSPrim *) (arg0 + 0x30))->SetStyle(id, *v);
    case 4:
        return ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(id, *v);
    default:
        return func_00074018(arg0, k, id, v);
    }
}
#endif

#ifdef PAF_INC_SEG_1
void func_0007286C(struct Unk_func_0007286C_0 *arg0) {
    struct Unk_vt_func_0007286C_temp_a0 **temp_a0;

    temp_a0 = arg0->unk24;
    (*temp_a0)->unk28(temp_a0);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct A_00072894 { char pad[0x1C]; void *q; };
extern "C" int func_00072894(A_00072894 *t);
#endif

#ifdef PAF_INC_SEG_1
extern "C" int func_00072894(A_00072894 *t) {
    int r = 1;
    if (t->q) r = ((int(*)(void *))func_0004BE34)(t->q);
    return r;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern u8 D_000D99B0[];
extern char D_000D7548[];
struct Obj73300;
struct VObj73300 { void **vt; };
struct Sub73300 { void *vt; };
struct Obj73300 {
    void *vt;
    s32 f4;
    Sub73300 f8;
    s32 fC, f10, f14, f18;
    void *f1C;
    VObj73300 *f20;
    VObj73300 *f24;
};
extern "C" void func_00073300(Obj73300 *);
struct RcObj_729C4 { virtual ~RcObj_729C4(); s32 ref; };
struct RcPtr_729C4 {
    RcObj_729C4 *p;
    ~RcPtr_729C4() { if (p != 0 && --p->ref <= 0) delete p; }
};
struct SubBase_729C4 {
    void *vt;
    ~SubBase_729C4() { vt = &D_000D7588; }
};
struct SubPrim_729C4 : SubBase_729C4 {
    u8 pad04[0x60];
    RcPtr_729C4 rc;
    u8 pad68[0x58];
    ~SubPrim_729C4() { vt = D_000D7548; }
};
struct Base_729C4 : public Obj73300 {
    u8 pad28[8];
    ~Base_729C4() { func_00073300(this); }
};
struct Obj_729C4 : Base_729C4 {
    SubPrim_729C4 p30;
    SubPrim_729C4 pF0;
    ~Obj_729C4() { vt = D_000D99B0; }
    void Draw1();
    void Draw2();
};
#endif

#ifdef PAF_INC_SEG_1
void Obj_729C4::Draw1() {
    this->~Obj_729C4();
}
#endif

#ifdef PAF_INC_SEG_1
void Obj_729C4::Draw2() {
    this->~Obj_729C4();
    ::operator delete(this);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct StyleHost;
extern "C" int func_00073930(void *);
struct Obj_72AC4 {
    void **vt;
    u8 pad04[4];
    paf::PhSRender unk08;
    void *unk1C;
    void *unk20;
    void *unk24;
    u8 pad28[8];
    u8 unk30[0xC0];
    u8 unkF0[0xC0];
    s32 SetStyleBool(s32 style, bool val);
    s32 SetStyleInt(s32 style, s32 val);
};
static inline s32 set_txt_72AC4(Obj_72AC4 *self, s32 style, bool val) {
    if (func_00073930(self) < 0) return -1;
    return ((s32 (*)(void *, s32, bool)) func_00049FE8)(self->unk1C, style, val);
}
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_72AC4::SetStyleBool(s32 style, bool val) {
    if (style < 0xC) {
        return this->unk08.SetStyle(style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, bool)) (*(void ***) this->unk24)[0xC / 4])(this->unk24, style, val);
        r |= func_000551B8((int *)(this->unk30), style, val);
        r |= func_000551B8((int *)(this->unkF0), style, val);
        if (this->unk20 != 0) r |= ((s32 (*)(void *, s32, bool)) (*(void ***) this->unk20)[0xC / 4])(this->unk20, style, val);
        if (this->unk1C != 0) r |= ((s32 (*)(void *, s32, bool)) func_00049FE8)(this->unk1C, style, val);
        return r;
    }
    return set_txt_72AC4(this, style, val);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
static inline s32 set_txt_72BDC(Obj_72AC4 *self, s32 style, s32 val) {
    if (func_00073930(self) < 0) return -1;
    return ((s32 (*)(void *, s32, s32)) func_0004A0A4)(self->unk1C, style, val);
}
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_72AC4::SetStyleInt(s32 style, s32 val) {
    if (style == 0x19) {
        ((void (*)(void *, s32)) this->vt[0x90 / 4])(this, val);
    }
    if (style < 0xC) {
        return this->unk08.SetStyle(style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk24)[0x10 / 4])(this->unk24, style, val);
        r |= ((s32 (*)(void *, s32, s32)) func_000550F4)(this->unk30, style, val);
        r |= ((s32 (*)(void *, s32, s32)) func_000550F4)(this->unkF0, style, val);
        if (this->unk20 != 0) r |= ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk20)[0x10 / 4])(this->unk20, style, val);
        if (this->unk1C != 0) r |= ((s32 (*)(void *, s32, s32)) func_0004A0A4)(this->unk1C, style, val);
        return r;
    }
    return set_txt_72BDC(this, style, val);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct StyleHost;
extern "C" int func_00073930(void *);

typedef s32 (*PhSVf0)(void *);
typedef s32 (*PhSVfF)(void *, s32, float);
typedef s32 (*PhSVfV)(void *, s32, vec4 const *);

struct Appear_72D18 {
    u8 pad0[8];
    paf::PhSRender sr;
    s32 unk1C;
    void *unk20;
    void *unk24;
    u8 pad28[8];
    paf::PhSPrim prim0;
    paf::PhSPrim prim1;
    s32 Method(s32 id, float v);
};
#endif

#ifdef PAF_INC_SEG_1
s32 Appear_72D18::Method(s32 id, float v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o = unk24;
            var_s2 = (*(PhSVf0 **) o)[5](o);
            var_s2 |= ((s32 (*)(s32, s32, float)) func_00055204)((s32) &prim0, id, v);
            var_s2 |= ((s32 (*)(s32, s32, float)) func_00055204)((s32) &prim1, id, v);
            o2 = unk20;
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfF **) o2)[5](o2, id, v);
            }
            if (__builtin_expect(unk1C != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, float)) func_0004A184)(unk1C, id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_00073930(this) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, float)) func_0004A184)(unk1C, id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = sr.SetStyle(id, v);
    }
    return var_v0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Appear_72E2C {
    u8 pad0[8];
    paf::PhSRender sr;
    s32 unk1C;
    void *unk20;
    void *unk24;
    u8 pad28[8];
    paf::PhSPrim prim0;
    paf::PhSPrim prim1;
    s32 Method(s32 id, vec4 const *v);
};
#endif

#ifdef PAF_INC_SEG_1
s32 Appear_72E2C::Method(s32 id, vec4 const *v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o = unk24;
            var_s2 = (*(PhSVf0 **) o)[6](o);
            var_s2 |= prim0.SetStyle(id, *v);
            var_s2 |= prim1.SetStyle(id, *v);
            o2 = unk20;
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfV **) o2)[6](o2, id, v);
            }
            if (__builtin_expect(unk1C != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, vec4 const *)) func_0004A290)(unk1C, id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_00073930(this) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, vec4 const *)) func_0004A290)(unk1C, id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = sr.SetStyle(id, *v);
    }
    return var_v0;
}
#endif


#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct VT_72F40 { void *pad[7]; int (*f)(void *, int, int); };
struct Q_72F40 { VT_72F40 *vt; };
struct O_72F40 { char pad[0x1C]; void *p1C; Q_72F40 *p20; Q_72F40 *p24; };
extern "C" int func_00072F40(O_72F40 *t, unsigned sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" int func_00072F40(O_72F40 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_00049D40(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_000553F0)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_000553F0)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct VT_72FF4 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_72FF4 { VT_72FF4 *vt; };
struct O_72FF4 { char pad[0x1C]; void *p1C; Q_72FF4 *p20; Q_72FF4 *p24; };
extern "C" int func_00072FF4(O_72FF4 *t, unsigned sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" int func_00072FF4(O_72FF4 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_00049DA4(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return func_0005537C((char *)t + 0x30, a, (s32 *)b);
    case 4:
        return func_0005537C((char *)t + 0xF0, a, (s32 *)b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct VT_730A8 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_730A8 { VT_730A8 *vt; };
struct O_730A8 { char pad[0x1C]; void *p1C; Q_730A8 *p20; Q_730A8 *p24; };
extern "C" int func_000730A8(O_730A8 *t, unsigned sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" int func_000730A8(O_730A8 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_00049E08(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_00055438)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_00055438)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct VT_7315C { void *pad[10]; int (*f)(void *, int, int); };
struct Q_7315C { VT_7315C *vt; };
struct O_7315C { char pad[0x1C]; void *p1C; Q_7315C *p20; Q_7315C *p24; };
extern "C" int func_0007315C(O_7315C *t, unsigned sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" int func_0007315C(O_7315C *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_00049EAC(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_00055480)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_00055480)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_62)
void func_00073210(struct PafAppearItem24 *arg0, s32 arg1) {
    s32 *arg0w = arg0->w;
    s32 *q = &arg0->w[2];
    q[0] = (s32)&D_000D1930;
    arg0w[1] = arg1;
    q[0] = (s32)&D_000D1930;
    q[3] = 0x01110140;
    q[1] = 1;
    q[4] = 0;
    q[2] = 1;
    arg0w[0] = (s32)&D_000D9AB8;
    arg0w[7] = 0;
    arg0w[8] = 0;
    arg0w[9] = 0;
    func_00073714((s32) arg0, 0);
    arg0->f24->fC = 0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_63)
void func_00073288(struct PafAppearItem24 *arg0, s32 arg1) {
    s32 *arg0w = arg0->w;
    s32 *q = &arg0->w[2];
    q[0] = (s32)&D_000D1930;
    arg0w[1] = arg1;
    q[0] = (s32)&D_000D1930;
    q[3] = 0x01110140;
    q[1] = 1;
    q[4] = 0;
    q[2] = 1;
    arg0w[0] = (s32)&D_000D9AB8;
    arg0w[7] = 0;
    arg0w[8] = 0;
    arg0w[9] = 0;
    func_00073714((s32) arg0, 0);
    arg0->f24->fC = 0;
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_00073300(Obj73300 *a0);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_00073300(Obj73300 *a0) {
    a0->vt = &D_000D9AB8;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_00049968)(a0->f1C);
    a0->vt = &D_000D80D8;
    a0->f8.vt = &D_000D1930;
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000733A8(Obj73300 *a0);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000733A8(Obj73300 *a0) {
    a0->vt = &D_000D9AB8;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_00049968)(a0->f1C);
    a0->vt = &D_000D80D8;
    a0->f8.vt = &D_000D1930;
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_00073450(Obj73300 *a0);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_00073450(Obj73300 *a0) {
    a0->vt = &D_000D9AB8;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_00049968)(a0->f1C);
    a0->vt = &D_000D80D8;
    a0->f8.vt = &D_000D1930;
    ::operator delete(a0);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Sub_73500 {
    virtual void v0();
    virtual void dtor();
    u32 flags;
    u8 pad[4];
    u8 bC;
    u8 pad2[0x64 - 0xD];
    u32 f64;
};

struct Obj_73500 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36();
    virtual s32 v94();
    u8 pad[0x20 - 4];
    Sub_73500 *s20;
    Sub_73500 *s24;
};
#endif

#ifdef PAF_INC_SEG_2
extern "C" s32 func_00073500(Obj_73500 *obj, void **a1, s32 a2) {
    if (a2 == 0) {
        Sub_73500 *s = obj->s24;
        s->flags |= 0x8000;
        func_0000AC60((s32)&s->f64, (s32)*a1);
        if (*a1 == 0) {
            obj->s24->bC = 0;
        } else {
            obj->s24->bC = 1;
        }
        return 1;
    } else if (a2 != 2) {
        Sub_73500 *s = obj->s24;
        s->flags |= 0x8000;
        func_0000AC60((s32)&s->f64, (s32)*a1);
        if (*a1 == 0) {
            obj->s24->bC = 0;
        } else {
            obj->s24->bC = 1;
        }
        return 1;
    } else {
        if (*a1 == 0) {
            if (obj->s20 != 0) {
                obj->s20->dtor();
            }
            obj->s20 = 0;
            return 0;
        }
        if (obj->v94() < 0) {
            return -1;
        }
        Sub_73500 *s = obj->s20;
        s->flags |= 0x8000;
        func_0000AC60((s32)&s->f64, (s32)*a1);
        return 1;
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Sub_735EC { u8 pad[0x64]; s32 unk64; };
struct Appear_735EC {
    u8 pad[0x20];
    Sub_735EC *unk20;
    Sub_735EC *unk24;
    s32 Method(void *out, s32 idx);
};
#endif

#ifdef PAF_INC_SEG_2
s32 Appear_735EC::Method(void *out, s32 idx) {
    if (idx == 0) goto def;
    if (idx == 2) {
        Sub_735EC *p = this->unk20;
        if (p != 0) func_0000AC60((s32) out, p->unk64);
        else func_0000AC60((s32) out, 0);
        return 1;
    }
def:
    func_0000AC60((s32) out, this->unk24->unk64);
    return 1;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" void func_0003DDCC(void *, void *);

class StyleW {
public:
    virtual ~StyleW();
    virtual void vf2();
    virtual void vf3();
    virtual int SetI(int, int);
    virtual void vf5();
    virtual int SetV(int, vec4 const *);
    u32 flags;
    paf::PhSRender *render;
    bool flag;
    float alpha;                /* 0x10 */
    u8 pad14[0xC];
    vec4 pos;                   /* 0x20 */
    vec4 size;
    vec4 color;
    vec4 uv;
    s32 unk60;
    s32 tex;                    /* 0x64 */
    s32 type;                   /* 0x68: 0 = PhSPrim, else the 0x3C0 byte primitive */
};

struct Appear_73640 {
    u8 pad0[8];
    paf::PhSRender sr;
    s32 unk1C;
    StyleW *unk20;
    StyleW *unk24;
    s32 Method();
    s32 SetPrimType(s32 type);
};
#endif

#ifdef PAF_INC_SEG_2
s32 Appear_73640::Method() {
    s32 r = 0;
    StyleW *o;

    if (unk20 == 0) {
        o = (StyleW *) operator new(0x3C0);
        func_0003DDCC(o, &sr);
        unk20 = o;
        r = -1;
        if (o != 0) {
            o->SetV(0x12, &unk24->size);
            unk20->SetI(0xE, unk24->unk60);
            unk20->flag = 0;
            unk20->SetI(0xF, 0x20);
            unk20->SetI(0x19, 1);
            r = 1;
        }
    }
    return r;
}
#endif

#ifdef PAF_INC_SEG_2
s32 Appear_73640::SetPrimType(s32 type) {
    StyleW *old = this->unk24;
    s32 r = 0;
    if (old != 0 && old->type == type) {
        return 0;
    }
    if (type == 0) {
        this->unk24 = (StyleW *) new paf::PhSPrim(this->sr);
    } else {
        StyleW *o = (StyleW *) operator new(0x3C0);
        func_0003DDCC(o, &this->sr);
        this->unk24 = o;
    }
    if (this->unk24 == 0) {
        return -1;
    }
    this->unk24->SetI(0x19, type);
    r = 1;
    if (old != 0) {
        StyleW *p = this->unk24;
        p->alpha = old->alpha;
        paf::PhSRender *src = old->render;
        paf::PhSRender *dst = p->render;
        dst->f4 = src->f4;
        dst->f8 = src->f8;
        dst->fC = src->fC;
        dst->f10 = src->f10;
        p->color = old->color;
        p->flag = old->flag;
        p->uv = old->uv;
        p->SetV(0x10, &old->pos);
        this->unk24->SetV(0x12, &old->size);
        this->unk24->SetI(0xE, old->unk60);
        this->unk24->flags |= 0x8000;
        func_0000AC60((s32) &this->unk24->tex, old->tex);
        delete old;
        goto end;
    }
end:
    return r;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct StyleObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual int SetBool(int, bool); virtual int SetInt(int, int); virtual int SetFloat(int, float); virtual int SetVec4(int, vec4 const &); };
struct StyleHost { char pad[8]; paf::PhSRender r; s32 w; char pad2[4]; StyleObj *o;     s32 GetStyle1(s32 *p);
    int Update1();
    int SetStyleBool(int id, bool v);
    int SetStyleInt(int id, int v);
    int SetStyleFloat(int id, float v);
    int SetStyleVec4(int id, vec4 const *v);
};
extern "C" int func_00073930(void *);
#endif

#ifdef PAF_INC_SEG_2
s32 StyleHost::GetStyle1(s32 *p) {
    s32 r = 0;
    if (p[1] == 0) {
        if (this->w != 0)
            *(u8 *)(this->w + 0xC) = 0;
    } else if (func_00073930(this) < 0) {
        r = -1;
    } else {
        func_0004A5A4(this->w, (s32) p);
        *(u8 *)(this->w + 0xC) = 1;
        r = 1;
    }
    return r;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" void *func_0006075C(void *, void *, s32);
struct Obj_73930 {
    void *vt;
    u8 pad04[4];
    u8 unk08[0x14];
    void *unk1C;
    void *unk20;
    void *unk24;

    int Update1();
};
#endif

#ifdef PAF_INC_SEG_2
int Obj_73930::Update1() {
    if (this->unk1C != 0) return 0;
    void *p = ::operator new(0x190);
    func_0006075C(p, this->unk08, 0);
    this->unk1C = p;
    if (p == 0) return -1;
    ((s32 (*)(void *, s32, void *)) func_0004A290)(p, 0x12, (u8 *) this->unk24 + 0x30);
    ((s32 (*)(void *, s32, s32)) func_0004A0A4)(this->unk1C, 0xE, *(s32 *) ((u8 *) this->unk24 + 0x60));
    vec4 v(0.0f, -1.0f, 0.0f, 1.0f);
    ((s32 (*)(void *, s32, vec4 *)) func_0004A290)(this->unk1C, 0x10, &v);
    ((s32 (*)(void *, s32, float)) func_0004A184)(this->unk1C, 0x1B, 7.605f);
    *(u8 *) ((u8 *) this->unk1C + 0xC) = 1;
    return 1;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct VDE34 { char p[0x18]; void (*f)(void *, int, void *); };
struct WDE34 { char p[0x18]; int (*f)(void *, int, void *); };
struct ODE34 { VDE34 *vt; };
struct PDE34 { WDE34 *vt; };
struct ADE34 { char p[0x1c]; unsigned char *x1c; PDE34 *x20; ODE34 *x24; };
#endif

#ifdef PAF_INC_SEG_2
void func_00073A14(ADE34 *a, vec4 *v) {
    a->x24->vt->f(a->x24, 0x12, v);
    if (a->x20) a->x20->vt->f(a->x20, 0x12, v);
    if (a->x1c) ((int (*)(unsigned char *, int, vec4 *)) func_0004A290)(a->x1c, 0x12, v);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Prim_73AA8 {
    virtual void v00();
    virtual void v04();
    virtual void v08(void *, const vec4 &);
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18(s32, const vec4 &);
    u32 flags04;
    u8 pad08[0x28];
    vec4 v30;
};
struct Widget_73AA8 {
    u8 pad00[0x10];
    u32 flags10;
    u8 pad14[0x208 - 0x14];
    float f208;
    u32 pad20C;
    vec4 v210;
    u8 pad220[0x320 - 0x220];
    vec4 v320;
};
struct Appear_73AA8 {
    void **vtbl;
    Widget_73AA8 *w04;
    u8 pad08[0x14];
    Prim_73AA8 *p1C;
    Prim_73AA8 *p20;
    Prim_73AA8 *p24;
    void Draw();
};
#endif

#ifdef PAF_INC_SEG_2
void Appear_73AA8::Draw() {
    if (this->w04 == 0) {
        return;
    }
    if (((this->w04->flags10 >> 12) & 1) == 0) {
        vec4 *p320 = &this->w04->v320;
        vec4 sz = *p320;
        if (sz.x == 0.0f && sz.y == 0.0f) {
            if (this->p20 != 0 && this->p1C != 0) {
                ((void (*)(void *, s32, void *)) func_00049EAC)(this->p1C, 0x12, &this->p20->v30);
                this->p20->flags04 |= 0x40000;
                if (this->p20->v30.x != 0.0f || this->p20->v30.y != 0.0f) {
                    vec4 nv = this->p20->v30 + vec4(40.0f, 0.0f, 0.0f, 1.0f);
                    this->p20->v18(0x12, nv);
                }
            }
        }
    }
    vec4 col = this->w04->v210;
    col.w *= this->w04->f208;
    if (this->p20 != 0) {
        this->p20->v08(this->w04, col);
    }
    this->p24->v08(this->w04, col);
    if (this->p1C != 0) {
        this->p1C->v08(this->w04, col);
    }
}
#endif

#ifdef PAF_INC_SEG_2
extern const u32 k_vthdr_106AC4[3] = { 0, 0, 0 };
#endif


#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct StyleTargetHost {
    void **vt;
    u8 pad[0x18];
    s32 w;
    StyleTargetHost *p20;
    StyleTargetHost *r;
    s32 BaseSetStyleBool(s32 target, s32 id, bool v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, bool)) vt[3])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleInt(s32 target, s32 id, s32 v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, s32)) vt[4])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleFloat(s32 target, s32 id, float v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, float)) vt[5])(this, id, v);
        }
        return -1;
    }
    s32 BaseSetStyleVec4(s32 target, s32 id, vec4 const *v) {
        if (__builtin_expect(target == 0, 0)) {
            return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) vt[6])(this, id, v);
        }
        return -1;
    }
};

struct Appear_73CF4 { s32 Method(s32 target, s32 id, bool v); };
#endif

#ifdef PAF_INC_SEG_3
s32 Appear_73CF4::Method(s32 target, s32 id, bool v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, bool)) self->r->vt[3])(self->r, id, v);
        }
        break;
    case 1:
        if (func_00073930(self) < 0) return -1;
        return ((s32 (*)(s32, s32, bool)) func_00049FE8)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, bool)) self->p20->vt[3])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleBool(target, id, v);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct Appear_73DEC { s32 Method(s32 target, s32 id, s32 v); };
#endif

#ifdef PAF_INC_SEG_3
s32 Appear_73DEC::Method(s32 target, s32 id, s32 v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    if (target == 0 && id == 0x19) {
        ((void (*)(StyleTargetHost *, s32)) self->vt[0x90 / 4])(self, v);
    }
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, s32)) self->r->vt[4])(self->r, id, v);
        }
        break;
    case 1:
        if (func_00073930(self) < 0) return -1;
        return ((s32 (*)(s32, s32, s32)) func_0004A0A4)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, s32)) self->p20->vt[4])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleInt(target, id, v);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct Appear_73F1C { s32 Method(s32 target, s32 id, float v); };
#endif

#ifdef PAF_INC_SEG_3
s32 Appear_73F1C::Method(s32 target, s32 id, float v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, float)) self->r->vt[5])(self->r, id, v);
        }
        break;
    case 1:
        if (func_00073930(self) < 0) return -1;
        return ((s32 (*)(s32, s32, float)) func_0004A184)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, float)) self->p20->vt[5])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleFloat(target, id, v);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct Appear_74018 { s32 Method(s32 target, s32 id, vec4 const *v); };
#endif

#ifdef PAF_INC_SEG_3
s32 Appear_74018::Method(s32 target, s32 id, vec4 const *v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) self->r->vt[6])(self->r, id, v);
        }
        break;
    case 1:
        if (func_00073930(self) < 0) return -1;
        return ((s32 (*)(s32, s32, vec4 const *)) func_0004A290)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) self->p20->vt[6])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleVec4(target, id, v);
}
#endif

#ifdef PAF_INC_SEG_3
int StyleHost::SetStyleBool(int id, bool v) {
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetBool(id, v);
        s32 w = this->w;
        if (w != 0) func_00049FE8(w, id, v);
        return 0;
    }
    if (func_00073930(this) >= 0) func_00049FE8(this->w, id, v);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
int StyleHost::SetStyleInt(int id, int v) {
    if (id == 25) (*(void (***)(void *, int)) this)[0x24](this, v);
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetInt(id, v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, int)) func_0004A0A4)(w, id, v);
        return 0;
    }
    if (func_00073930(this) >= 0) ((void (*)(s32, s32, int)) func_0004A0A4)(this->w, id, v);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
int StyleHost::SetStyleFloat(int id, float v) {
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetFloat(id, v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, float)) func_0004A184)(w, id, v);
        return 0;
    }
    if (func_00073930(this) >= 0) ((void (*)(s32, s32, float)) func_0004A184)(this->w, id, v);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
int StyleHost::SetStyleVec4(int id, vec4 const *v) {
    if (id < 12)
        return this->r.SetStyle(id, *v);
    if (id < 25) {
        this->o->SetVec4(id, *v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, vec4 const *)) func_0004A290)(w, id, v);
        return 0;
    }
    if (func_00073930(this) >= 0) ((void (*)(s32, s32, vec4 const *)) func_0004A290)(this->w, id, v);
    return 0;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct VT_7441C { void *pad[7]; int (*f)(void *, int, int); };
struct Q_7441C { VT_7441C *vt; };
struct O_7441C { char pad[0x1C]; void *p1C; Q_7441C *p20; Q_7441C *p24; };
extern "C" int func_0007441C(O_7441C *t, int sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_3
extern "C" int func_0007441C(O_7441C *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_00049D40(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_7441C *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_7441C *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct VT_744B8 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_744B8 { VT_744B8 *vt; };
struct O_744B8 { char pad[0x1C]; void *p1C; Q_744B8 *p20; Q_744B8 *p24; };
extern "C" int func_000744B8(O_744B8 *t, int sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_3
extern "C" int func_000744B8(O_744B8 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_00049DA4(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_744B8 *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_744B8 *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct VT_74554 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_74554 { VT_74554 *vt; };
struct O_74554 { char pad[0x1C]; void *p1C; Q_74554 *p20; Q_74554 *p24; };
extern "C" int func_00074554(O_74554 *t, int sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_3
extern "C" int func_00074554(O_74554 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_00049E08(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_74554 *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_74554 *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct VT_745F0 { void *pad[10]; int (*f)(void *, int, int); };
struct Q_745F0 { VT_745F0 *vt; };
struct O_745F0 { char pad[0x1C]; void *p1C; Q_745F0 *p20; Q_745F0 *p24; };
extern "C" int func_000745F0(O_745F0 *t, int sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_3
extern "C" int func_000745F0(O_745F0 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_00049EAC(t->p1C, a, b);
        break;
    }
    case 2: {
        Q_745F0 *q = t->p20;
        r = -1;
        if (q) r = q->vt->f(q, a, b);
        break;
    }
    case 0:
    default: {
        Q_745F0 *q = t->p24;
        r = q->vt->f(q, a, b);
        break;
    }
    }
    return r;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct V4_0008B0AC { float x, y, z, w; };
struct W488_0008B0AC { char pad[0x208]; float alpha; float p; V4_0008B0AC col; };
struct O488_0008B0AC { int a; W488_0008B0AC *w; char p[0x18]; paf::PhSPrim prim; };
extern "C" void func_0008B0AC(O488_0008B0AC *o);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B0AC(O488_0008B0AC *o) {
    if (!*(int *)((char *)o + 0x84)) return;
    W488_0008B0AC *w = o->w;
    if (__builtin_expect(!w, 1)) return;
    V4_0008B0AC c = w->col;
    c.w *= w->alpha;
    o->prim.Render((paf::PhWidget const *)(w), *(vec4 const *)(&c));
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct RC_B11C { void (**vt)(RC_B11C *); int cnt; };
struct O_B11C { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_B11C *p84; };
extern char D_000D7548[];
extern "C" void func_0008B11C(O_B11C *t);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B11C(O_B11C *t) {
    void **b = &t->vt20;
    t->vt0 = D_00106B70;
    RC_B11C *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct RC_8B1B8 { void (**vt)(RC_8B1B8 *); int cnt; };
struct O_8B1B8 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B1B8 *p84; };
extern "C" void func_0008B1B8(O_8B1B8 *t);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B1B8(O_8B1B8 *t) {
    void **b = &t->vt20;
    t->vt0 = D_00106B70;
    RC_8B1B8 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_120)
void func_0008B25C(void *arg0, s32 arg1, bool arg2) {
    func_000551B8((int *)(arg0 + 0x20), arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B27C(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    func_000550F4((s32)&arg0->prim20, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B298(struct PafAppearPrim20 *arg0, s32 arg1, float arg2) {
    func_00055204((int *)((s32)&arg0->prim20), arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B2B4(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B2D0(struct PafAppearPrim20 *arg0, s32 arg1, bool*arg2) {
    func_000553F0((int *)((s32)&arg0->prim20), arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B2EC(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    func_0005537C((char *)((s32)&arg0->prim20), arg1, (s32 *)arg2);
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B308(struct PafAppearPrim20 *arg0, s32 arg1, float*arg2) {
    func_00055438((int *)((s32)&arg0->prim20), arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B324(struct PafAppearPrim20 *arg0, s32 arg1, void *arg2) {
    func_00055480((s32)&arg0->prim20, arg1, (s32) arg2);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" int func_0008B340(char *t, int *p);
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_129)
extern "C" int func_0008B340(char *t, int *p) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    int a = *p;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_0008B374(struct PafTextAppear *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B39C(struct PafAppearPrim20 *arg0, s32 arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct V4_0008B3C0 { float x, y, z, w; };
struct W488_0008B3C0 { char pad[0x208]; float alpha; float p; V4_0008B3C0 col; };
struct O488_0008B3C0 { int a; W488_0008B3C0 *w; char p[0x7C]; int c; };
extern "C" void func_0008B3C0(O488_0008B3C0 *o);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B3C0(O488_0008B3C0 *o) {
    if (!o->c) return;
    W488_0008B3C0 *w = o->w;
    if (__builtin_expect(!w, 1)) return;
    V4_0008B3C0 c = w->col;
    c.w *= w->alpha;
    ((void(*)(void *,W488_0008B3C0 *,V4_0008B3C0 *))func_0003E294)((char *)o + 0x20, w, &c);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct RC_B430 { void (**vt)(RC_B430 *); int cnt; };
struct O_B430 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_B430 *p84; };
extern "C" void func_0008B430(O_B430 *t);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B430(O_B430 *t) {
    void **b = &t->vt20;
    t->vt0 = D_00106C08;
    RC_B430 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct RC_8B4CC { void (**vt)(RC_8B4CC *); int cnt; };
struct O_8B4CC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B4CC *p84; };
extern "C" void func_0008B4CC(O_8B4CC *t);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B4CC(O_8B4CC *t) {
    void **b = &t->vt20;
    t->vt0 = D_00106C08;
    RC_8B4CC *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_138)
void func_0008B570(void *arg0, s32 arg1, bool arg2) {
    func_000551B8((int *)(arg0 + 0x20), arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B590(s32 arg0, s32 arg1, s32 arg2) {
    func_0003DE84(arg0 + 0x20, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B5AC(s32 p_, s32 a1, float a2) { char *p = (char *) p_; func_00055204((int *)((p + 0x20)), a1, a2); }
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B5C8(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B5E4(struct PafAppearPrim20 *arg0, s32 arg1, void *arg2) {
    func_000553F0((int *)((s32)&arg0->prim20), arg1, (bool *) arg2);
}
#endif

#ifdef PAF_INC_SEG_3
void func_0008B600(s32 arg0, int arg1, int *arg2) {
    func_0003DEDC((int *) (arg0 + 0x20), arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
void func_0008B61C(s32 arg0, s32 arg1, float *arg2) {
    func_00055438((int *)(arg0 + 0x20), arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B638(s32 arg0, s32 arg1, void *arg2) {
    func_00055480(arg0 + 0x20, arg1, (s32) arg2);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" int func_0008B654(char *t, int *p);
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_147)
extern "C" int func_0008B654(char *t, int *p) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    int a = *p;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_0008B688(struct PafTextAppear *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008B6B0(struct PafAppearPrim20 *arg0, s32 arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct W_8B6D4 {
    u8 pad0[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
struct WStr_8B6D4 {
    const u16 *p;
    bool eq_impl(const u16 *o) const {
        bool r = false;
        if (*p == *o && sce_paf_private_wcscmp(p, o) == 0) {
            r = true;
        }
        return r;
    }
    bool operator==(const u16 *o) const {
        return eq_impl(o);
    }
};
struct Ap_8B6D4 {
    virtual void v0();
    virtual void v4();
    virtual s32 Render(W_8B6D4 *, const vec4 &);
    u8 pad4[0x30];
    WStr_8B6D4 name;
};
struct Obj_8B6D4 {
    u8 pad0[4];
    W_8B6D4 *widget;
    u8 pad8[0x14];
    Ap_8B6D4 *appear;
    void Draw();
};
extern const u16 D_00106C98[];
#endif

#ifdef PAF_INC_SEG_3
void Obj_8B6D4::Draw() {
    if (!(this->appear->name == D_00106C98) && this->widget != 0) {
        vec4 c = this->widget->color;
        c.w = c.w * this->widget->alpha;
        this->appear->Render(this->widget, c);
    }
}
#endif

#ifdef PAF_INC_SEG_3
void func_0008B798(struct PafTextAppear *arg0, s32 arg1) {
    if (arg0->owned != 0) {
        func_00049968(arg0->stext);
        arg0->owned = 0U;
    }
    arg0->stext = arg1;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern M2C_UNK D_000D1930;
extern M2C_UNK D_000D80D8;
extern M2C_UNK D_00106CA8;
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_00074830(struct PafTextAppear *arg0) {
    arg0->vptr = (struct PafTextAppearVtbl *) &D_00106CA8;
    if (arg0->owned != 0) {
        func_00049968(arg0->stext);
    }
    arg0->vptr = (struct PafTextAppearVtbl *) &D_000D80D8;
    arg0->renderVptr = &D_000D1930;
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0007488C(struct PafTextAppear *arg0) {
    arg0->vptr = (struct PafTextAppearVtbl *) &D_00106CA8;
    if (arg0->owned != 0) {
        func_00049968(arg0->stext);
    }
    arg0->vptr = (struct PafTextAppearVtbl *) &D_000D80D8;
    arg0->renderVptr = &D_000D1930;
    ::operator delete(arg0);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_156)
void func_000749E4(struct PafTextAppear *arg0, s32 arg1, bool arg2) {
    func_00049FE8(arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074A04(struct PafTextAppear *arg0, s32 arg1, s32 arg2) {
    func_0004A0A4(arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074A20(struct PafTextAppear *arg0, s32 arg1, float arg2) {
    func_0004A184(arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074A3C(struct PafTextAppear *arg0, s32 arg1, s32 arg2) {
    func_0004A290(arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074A58(struct PafTextAppear *arg0, int arg1, int arg2) {
    func_00049D40((void *) arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074A74(struct PafTextAppear *arg0, int arg1, int arg2) {
    func_00049DA4((void *) arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074A90(struct PafTextAppear *arg0, int arg1, int arg2) {
    func_00049E08((void *) arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074AAC(struct PafTextAppear *arg0, int arg1, int arg2) {
    func_00049EAC((void *) arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074AC8(struct PafTextAppear *arg0) {
    func_0004A5A4(arg0->stext);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct A_00074AE4 { char pad[0x1C]; char *q; };
extern "C" int func_00074AE4(A_00074AE4 *t, int a);
#endif

#ifdef PAF_INC_SEG_3
extern "C" int func_00074AE4(A_00074AE4 *t, int a) { func_000481B0(a, t->q + 0x34); return 0; }
#endif

#ifdef PAF_INC_SEG_3
extern "C" int func_00074B10(void *o_, s32 a) { char *o = (char *) o_; return func_0004A290(*(int *)(o + 0x1C), 0x12, a); }
#endif

#ifdef PAF_INC_SEG_3
void func_00074B34(struct PafTextAppear *arg0) {
    func_0004BE34((struct Unk_func_0004BE34_0 *) arg0->stext);
}
#endif

#ifdef PAF_INC_SEG_3
void paf::MiconPointee::AddRef() {
}
#endif

#ifdef PAF_INC_SEG_3
void paf::MiconPointee::Release() {
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_171)
extern "C" s32 func_00074B60(void) {
    return 0;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern char D_000D9BF8[];
extern "C" void func_0000A7CC(s32 *, s32);
extern "C" void func_00074F60(s32 *, s32);
extern "C" void func_00074F80(s32 *, s32);
struct SR_74B68 {
    const void *vt; s32 a; s32 b; s32 c; s32 d;
    SR_74B68() : vt(&D_000D1930), a(1), b(1), c(0x1110140), d(0) {}
};
struct APb_74B68 {
    const void *vt; paf::PhWidget *owner; SR_74B68 sr;
    APb_74B68(void *o) : owner((paf::PhWidget *)o) {}
};
struct AP_74B68 : APb_74B68 {
    s32 pad[(0x44 - 0x1C) / 4]; s32 x44; s32 x48; s32 x4C;
    AP_74B68(void *o) : APb_74B68(o) {
        vt = D_000D9BF8;
        func_0000A7CC(&x44, 0);
        func_00074F60(&x48, 0);
        func_00074F80(&x4C, 0);
    }
    void Construct1(void *o);
    void Construct2(s32 o);
};
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_173)
void AP_74B68::Construct1(void *o) { new (this) AP_74B68(o); }
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_174)
void AP_74B68::Construct2(s32 o) { new (this) AP_74B68((void *)o); }
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct RC_74C70 { virtual ~RC_74C70(); int refCount; };

struct Appear_74C70 {
    void *vt0;
    u8 pad4[4];
    void *vt8;
    u8 padC[0x44 - 0xC];
    RC_74C70 *rc44;
    paf::MiconPointee *mp48;
    paf::MiconPointee *mp4C;
    void Method();
};
#endif

#ifdef PAF_INC_SEG_3
void Appear_74C70::Method() {
    vt0 = D_000D9BF8;
    paf::MiconPointee *a = mp4C;
    if (a != 0)
        a->Release();
    paf::MiconPointee *b = mp48;
    if (b != 0)
        b->Release();
    RC_74C70 *c = rc44;
    if (c != 0 && --c->refCount <= 0)
        delete c;
    vt0 = (void *) &D_000D80D8;
    vt8 = (void *) &D_000D1930;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct Appear_74D14 {
    void *vt0;
    u8 pad4[4];
    void *vt8;
    u8 padC[0x44 - 0xC];
    RC_74C70 *rc44;
    paf::MiconPointee *mp48;
    paf::MiconPointee *mp4C;
    void Method();
};
#endif

#ifdef PAF_INC_SEG_3
void Appear_74D14::Method() {
    vt0 = D_000D9BF8;
    paf::MiconPointee *a = mp4C;
    if (a != 0)
        a->Release();
    paf::MiconPointee *b = mp48;
    if (b != 0)
        b->Release();
    RC_74C70 *c = rc44;
    if (c != 0 && --c->refCount <= 0)
        delete c;
    vt0 = (void *) &D_000D80D8;
    vt8 = (void *) &D_000D1930;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct Ref_74DB8 {
    void (**vt)(void *);
    s32 refcnt;
    void Release() {
        if (--refcnt <= 0) {
            vt[1](this);
        }
    }
};

struct Obj_74DB8 {
    void *vt0;
    s32 pad4;
    void *vt8;
    u8 pad[0x38];
    Ref_74DB8 *f44;
    paf::MiconPointee *f48;
    paf::MiconPointee *f4C;
    void Draw();
};
#endif

#ifdef PAF_INC_SEG_3
void Obj_74DB8::Draw() {
    this->vt0 = D_000D9BF8;
    if (this->f4C != 0)
        this->f4C->Release();
    if (this->f48 != 0)
        this->f48->Release();
    if (this->f44 != 0)
        this->f44->Release();
    this->vt0 = &D_000D80D8;
    this->vt8 = &D_000D1930;
    ::operator delete(this);
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074E64(void) {
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074E6C(void) {
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074E74(void) {
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074E7C(s32 arg0) {
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074E84(s32 arg0) {
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074E8C(s32 arg0) {
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074E94(s32 arg0) {
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074E9C(void *arg0, vec4 const &arg1) {
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074EA4(s32 arg0) {
    void *sp0;
    return &sp0;
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074ED8(s32 arg0) {
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074EE0(void *arg0) {
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074EE8(void *arg0) {
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074EF0(void *arg0, int arg1) {
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074EF8(s32 arg0) {
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074F00(void *arg0, int arg1) {
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074F08(s32 arg0) {
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074F10(void *arg0, float arg1) {
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_198)
float func_00074F18(s32 arg0) {
    return 0.0f;
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074F24(void *arg0, float arg1, float arg2) {
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074F2C(s32 arg0) {
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074F34(void *arg0, int arg1, bool arg2) {
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074F3C(s32 arg0) {
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074F44(s32 arg0) {
    return 0;
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00074F4C(s32 arg0) {
    return 0;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_205)
float func_00074F54(s32 arg0) {
    return 0.0f;
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074F60(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00074FA0((paf::MiconPointee **)arg0);
}
#endif

#ifdef PAF_INC_SEG_3
void func_00074F80(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    func_00074FC8((paf::MiconPointee **)arg0);
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_00074FA0(paf::MiconPointee **p) {
    if (__builtin_expect(*p != 0, 1)) (*p)->AddRef();
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_00074FC8(paf::MiconPointee **p) {
    if (__builtin_expect(*p != 0, 1)) (*p)->AddRef();
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct V4_0008BE88 { float x, y, z, w; };
struct W488_0008BE88 { char pad[0x208]; float alpha; float p; V4_0008BE88 col; };
struct O488_0008BE88 { int a; W488_0008BE88 *w; char p[0x18]; paf::PhSPrim prim; };
extern "C" void func_0008BE88(O488_0008BE88 *o);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008BE88(O488_0008BE88 *o) {
    W488_0008BE88 *w = o->w;
    if (__builtin_expect(!w, 1)) return;
    V4_0008BE88 c = w->col;
    c.w *= w->alpha;
    o->prim.Render((paf::PhWidget const *)(w), *(vec4 const *)(&c));
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" s32 func_000750F0(char *t, s32 *b);
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_213)
extern "C" s32 func_000750F0(char *t, s32 *b) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    s32 a = *b;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct RC_519C { void (**vt)(RC_519C *); int cnt; };
struct O_519C { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_519C *p84; };
extern "C" void func_0007519C(O_519C *t);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0007519C(O_519C *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9C98;
    RC_519C *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct RC_75238 { void (**vt)(RC_75238 *); int cnt; };
struct O_75238 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_75238 *p84; };
extern "C" void func_00075238(O_75238 *t);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_00075238(O_75238 *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9C98;
    RC_75238 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_000752DC(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void func_00075300(char *o, int s, bool b);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_00075300(char *o, int s, bool b) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,bool))func_000551B8)(o + 0x20, s, b);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, b);
}
#endif

#ifdef PAF_INC_SEG_3
void func_00075350(s32 arg0, s32 arg1, s32 arg2) {
    if ((u32) (arg1 - 0xD) < 0xDU) {
        func_000550F4(arg0 + 0x20, arg1, arg2);
    } else {
        ((paf::PhSRender *) (arg0 + 8))->paf::PhSRender::SetStyle((int) (arg1), (int) (arg2));
    }
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void func_00075394(char *o, int s, float v);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_00075394(char *o, int s, float v) {
    if ((u32)(s - 0xD) < 0xDU) func_00055204((int *)((o + 0x20)), s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void func_000753D8(char *o, int s, vec4 *v);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_000753D8(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((paf::PhSPrim *)(o + 0x20))->paf::PhSPrim::SetStyle(s, *v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, *v);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void func_0007541C(char *o, int s, vec4 *v);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0007541C(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,vec4 *))func_00055480)(o + 0x20, s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::GetStyle(s, *v);
}
#endif

#ifdef PAF_INC_SEG_3
s32 func_00075460(struct Unk_func_00075460_0 *arg0, s32 arg1) {
    func_0000AC60(arg1, arg0->unk84);
    return 1;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct V4_00075488 { float x, y, z, w; };
struct W488_00075488 { char pad[0x208]; float alpha; float p; V4_00075488 col; };
struct O488_00075488 { int a; W488_00075488 *w; };
extern "C" void func_00075488(O488_00075488 *o);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_00075488(O488_00075488 *o) {
    W488_00075488 *w = o->w;
    if (__builtin_expect(!w, 1)) return;
    V4_00075488 c = w->col;
    c.w *= w->alpha;
    ((void(*)(void *,W488_00075488 *,V4_00075488 *))func_0003E294)((char *)o + 0x20, w, &c);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" int func_000754F0(char *t, int *p);
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_232)
extern "C" int func_000754F0(char *t, int *p) {
    u32 *q = (u32 *)(t + 0x20);
    u32 v = q[1];
    int a = *p;
    q[1] = v | 0x8000;
    func_0000AC60(t + 0x84, a);
    return 0;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct RC_5524 { void (**vt)(RC_5524 *); int cnt; };
struct O_5524 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_5524 *p84; };
extern "C" void func_00075524(O_5524 *t);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_00075524(O_5524 *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9D38;
    RC_5524 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct RC_755C0 { void (**vt)(RC_755C0 *); int cnt; };
struct O_755C0 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_755C0 *p84; };
extern "C" void func_000755C0(O_755C0 *t);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_000755C0(O_755C0 *t) {
    void **b = &t->vt20;
    t->vt0 = D_000D9D38;
    RC_755C0 *r = t->p84;
    *b = D_000D7548;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_000D7588);
    t->vt0 = ((char*)&D_000D80D8);
    t->vt8 = ((char*)&D_000D1930);
    ::operator delete((void *)(t));
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_00075664(struct PafAppearPrim20 *arg0, M2C_UNK arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void func_00075688(char *o, int s, bool b);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_00075688(char *o, int s, bool b) {
    if ((u32)(s - 0xD) < 0xDU) ((void(*)(void *,int,bool))func_000551B8)(o + 0x20, s, b);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, b);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void func_000756D8(char *o, int s, int v);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_000756D8(char *o, int s, int v) {
    if ((u32)(s - 0xD) < 0xDU) func_0003DE84((s32) (o + 0x20), s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void func_0007571C(char *o, int s, float v);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0007571C(char *o, int s, float v) {
    if ((u32)(s - 0xD) < 0xDU) func_00055204((int *)((o + 0x20)), s, v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, v);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void func_0008C4E8(char *o, int s, vec4 *v);
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008C4E8(char *o, int s, vec4 *v) {
    if ((u32)(s - 0xD) < 0xDU) ((paf::PhSPrim *)(o + 0x20))->paf::PhSPrim::SetStyle(s, *v);
    else ((paf::PhSRender *)(o + 8))->paf::PhSRender::SetStyle(s, *v);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void func_0003DDCC(void *, void *);

struct Vec4_A6 {
    float x, y, z, w;
    Vec4_A6() {}
    Vec4_A6(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};

struct PhSRender_A6 {
    virtual void key_anchor();
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    PhSRender_A6() : f4(1), f8(1), fC(0x1110140), f10(0) {}
};

struct PhAppear_Base_A6 {
    void *id;
    PhSRender_A6 r;
    virtual void key_anchor();
    PhAppear_Base_A6(void *a1) : id(a1), r() {}
};

struct PhSText_A6 {
    u8 pad[0x3C0];
    PhSText_A6(void *r) { func_0003DDCC(this, r); }
};

struct PhSPrim_A6 {
    u8 pad[0xC0];
    PhSPrim_A6(paf::PhSRender &r);
};

struct Appear_A6 : public PhAppear_Base_A6 {
    PhSText_A6 t0;
    PhSText_A6 t1;
    PhSText_A6 t2;
    float fB60;
    s32 fB64;
    u8 padB68[8];
    Vec4_A6 fB70;
    virtual void key_anchor();
    Appear_A6(void *a1);
};
#endif

#ifdef PAF_INC_SEG_3
Appear_A6::Appear_A6(void *a1)
    : PhAppear_Base_A6(a1), t0(&r), t1(&D_000E1750), t2(&r), fB60(0.0f), fB64(0), fB70(0.0f, 0.0f, 0.0f, 1.0f) {
    func_0003DE84((s32)&t0, 0x19, 1);
    func_0003DE84((s32)&t0, 0xF, 0x20);
    func_0003DE84((s32)&t1, 0x19, 1);
    func_0003DE84((s32)&t1, 0xF, 0x20);
    Vec4_A6 off(3.0f, -3.0f, 0.0f, 1.0f);
    ((paf::PhSPrim *)&t1)->paf::PhSPrim::SetStyle(0x10, *(const vec4 *)&off);
    func_0003DE84((s32)&t2, 0x19, 1);
    func_0003DE84((s32)&t2, 0xF, 0x20);
}
#endif

#ifdef PAF_INC_SEG_3
extern char D_00106F38[];
extern M2C_UNK D_000D80D8;
struct SpM { void *vt; u8 pad[0x60]; s32 *surf; u8 rest[0x3C0 - 0x68]; };
struct Dm_8CAB4 { void *vt; s32 id; void *vt8; u8 pad[0x20 - 0xC]; SpM a; SpM b; SpM c;     void Draw1();
    void Draw2();
    void Draw3();
};
static inline void dtor_8CAB4(SpM *m, s32 **pp) {
    m->vt = &D_000D7548;
    s32 *p = *pp;
    if (p != 0) {
        s32 c = p[1] - 1;
        p[1] = c;
        if (c <= 0) {
            void **vt = *(void ***) p;
            ((void (*)(void *)) vt[1])(p);
        }
    }
    m->vt = &D_000D7588;
}
#endif

#ifdef PAF_INC_SEG_3
void Dm_8CAB4::Draw1() {
    this->vt = D_00106F38;
    dtor_8CAB4(&this->c, &this->c.surf);
    dtor_8CAB4(&this->b, &this->b.surf);
    dtor_8CAB4(&this->a, &this->a.surf);
    this->vt = &D_000D80D8;
    this->vt8 = &D_000D1930;
}
#endif

#ifdef PAF_INC_SEG_3
void Dm_8CAB4::Draw2() {
    this->vt = D_00106F38;
    dtor_8CAB4(&this->c, &this->c.surf);
    dtor_8CAB4(&this->b, &this->b.surf);
    dtor_8CAB4(&this->a, &this->a.surf);
    this->vt = &D_000D80D8;
    this->vt8 = &D_000D1930;
}
#endif

#ifdef PAF_INC_SEG_3
void Dm_8CAB4::Draw3() {
    this->vt = D_00106F38;
    dtor_8CAB4(&this->c, &this->c.surf);
    dtor_8CAB4(&this->b, &this->b.surf);
    dtor_8CAB4(&this->a, &this->a.surf);
    this->vt = &D_000D80D8;
    this->vt8 = &D_000D1930;
    ::operator delete((void *)((s32) this));
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct V_0008CC08 { void **vt; char pad[0xB64 - 4]; s32 x; };
extern "C" s32 func_0008CC08(V_0008CC08 *t, s32 a, s32 b);
#endif

#ifdef PAF_INC_SEG_3
extern "C" s32 func_0008CC08(V_0008CC08 *t, s32 a, s32 b) {
    if (a != 0xE) return ((s32 (*)(V_0008CC08 *, s32, s32)) t->vt[0x10 / 4])(t, a, b);
    t->x = b;
    func_0008CFE0((char *) t);
    return 0;
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct B8 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual int f(int, int, bool); };
extern "C" int func_0008CC48(B8 *o, int sel, int s, bool v);
#endif

#ifdef PAF_INC_SEG_3
extern "C" int func_0008CC48(B8 *o, int sel, int s, bool v) {
    char *p;
    switch (sel) {
    case 1: p = (char *)o + 0x20; break;
    case 2: p = (char *)o + 0x3E0; break;
    case 3: p = (char *)o + 0x7A0; break;
    default: return o->f(sel, s, v);
    }
    return ((int(*)(void *,int,bool))func_000551B8)(p, s, v);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct B_0008CCBC { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual int f(int, int, int); };
extern "C" int func_0008CCBC(B_0008CCBC *o, int sel, int s, int v);
#endif

#ifdef PAF_INC_SEG_3
extern "C" int func_0008CCBC(B_0008CCBC *o, int sel, int s, int v) {
    char *p;
    switch (sel) {
    case 1: p = (char *)o + 0x20; break;
    case 2: p = (char *)o + 0x3E0; break;
    case 3: p = (char *)o + 0x7A0; break;
    default: return o->f(sel, s, v);
    }
    return func_0003DE84((s32) p, s, v);
}
#endif

#ifdef PAF_INC_SEG_3
extern "C" void func_0008CD2C(char *arg0, s32 arg1, s32 arg2, float arg3) {
    char *p;
    register float f __asm__("$f0") = arg3; /* stand-in */
    switch (arg1) {
    case 1:
        p = arg0 + 0x20;
        break;
    case 2:
        p = arg0 + 0x3E0;
        break;
    case 3:
        p = arg0 + 0x7A0;
        break;
    default:
        char *vt = *(char **)arg0;
        (*(void (**)(char *, s32, float))(vt + 0x24))(arg0, arg1, f);
        return;
    }
    func_00055204((int *)(p), arg2, arg3);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct B_0008CD9C { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual int f(int, int, int); };
extern "C" int func_0008CD9C(B_0008CD9C *o, int sel, int s, int v);
#endif

#ifdef PAF_INC_SEG_3
extern "C" int func_0008CD9C(B_0008CD9C *o, int sel, int s, int v) {
    paf::PhSPrim *p;
    switch (sel) {
    case 1: p = (paf::PhSPrim *)((char *)o + 0x20); break;
    case 2: p = (paf::PhSPrim *)((char *)o + 0x3E0); break;
    case 3: p = (paf::PhSPrim *)((char *)o + 0x7A0); break;
    default: return o->f(sel, s, v);
    }
    return p->SetStyle(s, *(vec4 const *)(v));
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct Spr_8CE0C {
    s32 f0;
    u32 flags;
    u8 pad[0x5C];
    void *tex;
    inline void SetTex(void **t) {
        flags |= 0x8000;
        func_0000AC60((s32) &tex, (s32) *t);
    }
};
struct O_8CE0C {
    u8 p0[0x20];
    Spr_8CE0C s20;
    u8 p1[0x3C0 - sizeof(Spr_8CE0C)];
    Spr_8CE0C s3E0;
    u8 p2[0x3C0 - sizeof(Spr_8CE0C)];
    Spr_8CE0C s7A0;
    s32 SetTex(void **tex, s32 idx);
};
#endif

#ifdef PAF_INC_SEG_3
s32 O_8CE0C::SetTex(void **tex, s32 idx) {
    switch (idx) {
        case 1:
            this->s20.SetTex(tex);
            return 0;
        case 2:
            this->s3E0.SetTex(tex);
            return 0;
        case 3:
            this->s7A0.SetTex(tex);
            return 0;
        default:
            return -1;
    }
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void func_0008CFE0(void *);

struct Appear_8CE94 {
    u8 pad0[0x20];
    paf::PhSPrim prim20;
    u8 padE0[0x3E0 - 0xE0];
    paf::PhSPrim prim3E0;
    void Method(vec4 *v);
};
#endif

#ifdef PAF_INC_SEG_3
void Appear_8CE94::Method(vec4 *v) {
    prim20.SetStyle(0x12, *(const vec4 *)(v));
    paf::PhSPrim *q = &prim3E0;
    vec4 r = *v + vec4(9.0f, 0.0f, 0.0f, 1.0f);
    q->SetStyle(0x12, *(const vec4 *)(&r));
    func_0008CFE0(this);
    func_0008D0B8((s32)this);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
extern "C" void sceGumTranslate(void *);

struct Appear_8CF28 {
    void *vt;
    paf::PhWidget *widget;
    u8 pad8[0x18];
    u8 text20[0x3C0];
    u8 text3E0[0x3C0];
    u8 text7A0[0x3C0];
    u8 padB60[0x10];
    float trB70[3];
    void Method();
};
#endif

#ifdef PAF_INC_SEG_3
void Appear_8CF28::Method() {
    if (widget == 0) return;
    vec4 v = widget->color;
    v.w = v.w * widget->metaAlpha;
    sceGumTranslate(trB70);
    func_0003E294(text3E0, widget, &v);
    func_0003E294(text20, widget, &v);
    func_0003E294(text7A0, widget, &v);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_FN_267)
void func_0008CFC0(struct PafAppearB60 *arg0, float fparg0) {
    arg0->unkB60 = fparg0;
    func_0008D0B8((s32) arg0);
}
#endif

#if defined(PAF_INC_SEG_3) || defined(PAF_INC_DECLS)
struct Appear_8CFE0 {
    void *vt;
    paf::PhWidget *widget;
    u8 pad8[0x20 - 8];
    paf::PhSPrim prim20;
    u8 padE0[0x7A0 - 0xE0];
    paf::PhSPrim prim7A0;
    u8 pad860[0xB60 - 0x860];
    float fB60;
    u32 flagsB64;
    u8 padB68[8];
    float txB70;
    float tyB74;
    float tzB78;
    void Method();
    s32 UpdateBar();
};
#endif

#ifdef PAF_INC_SEG_3
void Appear_8CFE0::Method() {
    paf::PhWidget *p = widget;
    if (p == 0) return;
    vec4 *szp = (vec4 *)&p->unk320;
    vec4 sz = *szp;
    u32 fl = flagsB64;
    if (fl & 1) txB70 = sz.x * 0.5f;
    else if (fl & 2) txB70 = -sz.x * 0.5f;
    if (fl & 0x20) tyB74 = sz.y * 0.5f;
    else if (fl & 0x10) tyB74 = -sz.y * 0.5f;
    if (fl & 0x200) tzB78 = sz.z * 0.5f;
    else if (fl & 0x100) tzB78 = -sz.z * 0.5f;
}
#endif

#ifdef PAF_INC_SEG_3
struct K8D0B8 { float v; };
struct K8D0B8b { float v, pad[3]; };
extern "C" const K8D0B8 D_00106F24 = {0.5f};
extern "C" const K8D0B8b D_00106F28 = {1.0f, {0.0f, 0.0f, 0.0f}};
#endif

#ifdef PAF_INC_SEG_3
s32 Appear_8CFE0::UpdateBar() {
    vec4 v;
    ((int (*)(void *, int, void *)) func_00055480)(&prim20, 0x12, &v);
    vec4 a(v.x * (fB60 * D_00106F24.v - D_00106F24.v), 0.0f, 0.0f, D_00106F28.v);
    prim7A0.SetStyle(0x10, *(const vec4 *)(&a));
    a.x = v.x * fB60;
    a.y = v.y;
    a.z = v.z;
    a.w = D_00106F28.v;
    prim7A0.SetStyle(0x12, *(const vec4 *)(&a));
}
#endif

