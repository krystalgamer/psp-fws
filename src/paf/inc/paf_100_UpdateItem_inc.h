/* Auto-extracted shared functions from paf_100_UpdateItem.c */
#ifdef PAF_INC_SEG_0
struct Nd { Nd *a; Nd *b; s32 v; };
struct Hd { Nd *h; s32 c; };
extern "C" void func_000FC194(Hd *p, s32 *q);
struct Nd134 { Nd134 *prev; Nd134 *next; int v; };
struct Ls134 { Nd134 *head; int cnt; };
extern "C" void func_000FC364(Ls134 *l, int *x);
#endif

#ifdef PAF_INC_SEG_0
void func_0009F12C(void) {
}
#endif

#ifdef PAF_INC_SEG_0
s32 func_000FC018(struct Unk_func_000FC018_0 *arg0, s32 arg1, float arg2, float arg3, s32 arg4, void* arg5) {
    s32 var_v0;
    struct Unk_vt_func_000FC018_temp_v1 **temp_v1;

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
struct LN_FC06C { LN_FC06C *next; LN_FC06C *prev; };
struct LH_FC06C { LN_FC06C *node; s32 n; };

extern "C" void func_000FC06C(LH_FC06C *l);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_4)
void func_000FC06C(LH_FC06C *l) {
    l->n = 0;
    l->node = (LN_FC06C *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct N88 { N88 *a; N88 *b; };
extern "C" void func_000FC0A8(N88 **p);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_6)
void func_000FC0A8(N88 **p) {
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

#ifdef PAF_INC_SEG_0
extern "C" void func_000FC100(LH_FC06C *l);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_8)
void func_000FC100(LH_FC06C *l) {
    l->n = 0;
    l->node = (LN_FC06C *)sce_paf_private_malloc2(0xC);
    l->node->next = l->node;
    l->node->prev = l->node;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" void func_000FC13C(N88 **p);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_10)
void func_000FC13C(N88 **p) {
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

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_11)
void func_000FC194(Hd *p, s32 *q) {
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

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" void func_000FC214(Hd *p, s32 *q);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_13)
void func_000FC214(Hd *p, s32 *q) {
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

#ifdef PAF_INC_SEG_0
void ***func_000FC294(void ***arg0, struct Unk_func_000FC294_1 *arg1, void **arg2) {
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

#ifdef PAF_INC_SEG_0
void ***func_000FC2FC(void ***arg0, struct Unk_func_000FC2FC_1 *arg1, void **arg2) {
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

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_16)
extern "C" void func_000FC364(Ls134 *l, int *x) {
    Nd134 *n = (Nd134 *)sce_paf_private_malloc2(12);
    int *p = &n->v;
    if (p) *p = *x;
    n->prev = l->head;
    l->cnt = l->cnt + 1;
    n->next = l->head->next;
    l->head->next->prev = n;
    l->head->next = n;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct Nd134b { Nd134b *prev; Nd134b *next; int v; };
struct Ls134b { Nd134b *head; int cnt; };
struct It134 { Nd134b *n; };
extern "C" It134 *func_000FC3E4(It134 *out, Ls134b *l, It134 *pos, int *x);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_18)
extern "C" It134 *func_000FC3E4(It134 *out, Ls134b *l, It134 *pos, int *x) {
    Nd134b *at = pos->n;
    Nd134b *n = (Nd134b *)sce_paf_private_malloc2(12);
    int *p = &n->v;
    if (p) *p = *x;
    n->prev = at->prev;
    n->next = at;
    l->cnt = l->cnt + 1;
    at->prev->next = n;
    at->prev = n;
    out->n = n;
    return out;
}
#endif


#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
#include "paf_appear.h"
namespace paf {
#endif

#ifdef PAF_INC_SEG_1
PhAppearBtnShadow::PhAppearBtnShadow(const PhWidget *w)
    : PhAppearBase(w), s30(*(PhSRender *)&D_001A53C8), sF0(*(PhSRender *)&D_001A53C8) {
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
extern const u32 k_vthdr_12FF00[2] = { 0, 0 };
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Spr_FC69C {
    s32 f0;
    u32 flags;
    s32 f8;
    u8 fC;
    u8 pad[0x57];
    void *tex;
    inline void SetTex(void **t) {
        flags |= 0x8000;
        func_0000C8BC((s32) &tex, (s32) *t);
    }
};
struct O_FC69C {
    u8 p0[0x30];
    Spr_FC69C s30;
    u8 p1[0xC0 - sizeof(Spr_FC69C)];
    Spr_FC69C sF0;
    s32 SetTex(void **tex, s32 idx);
};
struct Obj_FD920;
extern "C" s32 func_000FD920(Obj_FD920 *, void **, s32);
#endif

#ifdef PAF_INC_SEG_1
s32 O_FC69C::SetTex(void **tex, s32 idx) {
    switch (idx) {
        case 3:
            this->s30.SetTex(tex);
            if (*tex == 0) this->s30.fC = 0; else this->s30.fC = 1;
        case 4:
            this->sF0.SetTex(tex);
            if (*tex == 0) this->sF0.fC = 0; else this->sF0.fC = 1;
            break;
        default:
            func_000FD920((Obj_FD920 *)this, tex, idx);
            break;
    }
    return 0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 func_000FDA0C(void *, void *, s32);
extern "C" s32 func_000FC758(char *p, s32 x, s32 k);
#endif

#ifdef PAF_INC_SEG_1
s32 func_000FC758(char *p, s32 x, s32 k) {
    switch (k) {
    case 3: func_0000C8BC(x, *(s32 *)(p + 0x94)); return 1;
    case 4: func_0000C8BC(x, *(s32 *)(p + 0x154)); return 1;
    }
    return func_000FDA0C(p, (void *) x, k);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct PrimFC870 { void **vt; u8 pad[8]; u8 fC; u8 pad2[0xB0]; };
struct SubFC870 { u8 pad[0x30]; u8 f30[0x30]; s32 f60; };
struct ObjFC870 { u8 pad[8]; u8 f8[0x18]; PrimFC870 *f20; SubFC870 *f24; };
extern "C" s32 func_000FC870(ObjFC870 *a0);
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_000FC870(ObjFC870 *a0) {
    if (a0->f20 != 0) return 0;
    PrimFC870 *p = (PrimFC870 *)::operator new(0xC0);
    new ((void *)(p)) paf::PhSPrim(*(paf::PhSRender *)(a0->f8));
    a0->f20 = p;
    if (p == 0) return -1;
    ((void (*)(PrimFC870 *, s32, void *))p->vt[0x18 / 4])(p, 0x12, a0->f24->f30);
    ((void (*)(PrimFC870 *, s32, s32))a0->f20->vt[0x10 / 4])(a0->f20, 0xE, a0->f24->f60);
    a0->f20->fC = 0;
    return 1;
}
#endif

#ifdef PAF_INC_SEG_1
void func_000FC918(s32 arg0, M2C_UNK arg1) {
    ((paf::PhSPrim *) (arg0 + 0x30))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    ((paf::PhSPrim *) (arg0 + 0xF0))->paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
    func_000FDE34(arg0, arg1);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Sub_FC970 { void **vt; };
struct W_FC970 {
    u8 pad[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
struct Obj_FC970 {
    void *vt;
    W_FC970 *w;
    u8 pad8[0x1C - 8];
    Sub_FC970 *p1C;
    Sub_FC970 *p20;
    Sub_FC970 *p24;
    u8 pad28[8];
    u8 p30[0xC0];
    u8 pF0[0xC0];
    void Update();
};
#endif

#ifdef PAF_INC_SEG_1
void Obj_FC970::Update() {
    if (this->w == 0) return;
    vec4 c = this->w->color;
    c.w *= this->w->alpha;
    ((paf::PhSPrim *)&this->p30)->Render((const paf::PhWidget *)this->w, c);
    ((paf::PhSPrim *)&this->pF0)->Render((const paf::PhWidget *)this->w, c);
    if (__builtin_expect(this->p20 != 0, 0)) {
        ((void (*)(Sub_FC970 *, W_FC970 *, const vec4 &))this->p20->vt[2])(this->p20, this->w, c);
    }
    ((void (*)(Sub_FC970 *, W_FC970 *, const vec4 &))this->p24->vt[2])(this->p24, this->w, c);
    if (this->p1C != 0) {
        ((void (*)(Sub_FC970 *, W_FC970 *, const vec4 &))this->p1C->vt[2])(this->p1C, this->w, c);
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 func_000FE114(s32, s32, s32, bool);
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_000FCA50(s32 arg0, s32 k, s32 id, bool v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, s32)) func_00069234)(arg0 + 0x30, id, v);
    case 4:
        ((s32 (*)(s32, s32, s32)) func_00069234)(arg0 + 0xF0, id, v);
        break;
    default:
        func_000FE114(arg0, k, id, v);
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 func_000FE20C(s32, s32, s32, s32);
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_000FCAE4(s32 arg0, s32 k, s32 id, s32 v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, s32)) func_00069170)(arg0 + 0x30, id, v);
    case 4:
        return ((s32 (*)(s32, s32, s32)) func_00069170)(arg0 + 0xF0, id, v);
    default:
        return func_000FE20C(arg0, k, id, v);
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 func_000FE33C(s32, s32, s32, float);
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_000FCB74(s32 arg0, s32 k, s32 id, float v) {
    switch (k) {
    case 3:
        ((s32 (*)(s32, s32, float)) func_00069280)(arg0 + 0x30, id, v);
    case 4:
        ((s32 (*)(s32, s32, float)) func_00069280)(arg0 + 0xF0, id, v);
        break;
    default:
        func_000FE33C(arg0, k, id, v);
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 func_000FE438(s32, s32, s32, vec4 const *);
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_000FCBFC(s32 arg0, s32 k, s32 id, vec4 const *v) {
    switch (k) {
    case 3:
        ((paf::PhSPrim *) (arg0 + 0x30))->SetStyle(id, *v);
    case 4:
        return ((paf::PhSPrim *) (arg0 + 0xF0))->SetStyle(id, *v);
    default:
        return func_000FE438(arg0, k, id, v);
    }
}
#endif

#ifdef PAF_INC_SEG_1
void func_000FCC8C(struct Unk_func_000FCC8C_0 *arg0) {
    struct Unk_vt_func_000FCC8C_temp_a0 **temp_a0;

    temp_a0 = arg0->unk24;
    (*temp_a0)->unk28(temp_a0);
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_000FCCB4(struct PafTextAppear *arg0) {
    s32 temp_v0;
    s32 var_v1;

    var_v1 = 1;
    temp_v0 = (s32) arg0->stext;
    if (temp_v0 != 0) {
        var_v1 = func_000D0574(temp_v0);
    }
    return var_v1;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern u8 D_0019BA68[];
extern char D_001990E8[];
struct VObjFD720 { void **vt; };
struct SubFD720 { void *vt; };
struct ObjFD720 {
    void *vt;
    s32 f4;
    SubFD720 f8;
    s32 fC, f10, f14, f18;
    void *f1C;
    VObjFD720 *f20;
    VObjFD720 *f24;
};
extern "C" void func_000FD720(ObjFD720 *);
struct RcObj_FCDE4 { virtual ~RcObj_FCDE4(); s32 ref; };
struct RcPtr_FCDE4 {
    RcObj_FCDE4 *p;
    ~RcPtr_FCDE4() { if (p != 0 && --p->ref <= 0) delete p; }
};
struct SubBase_FCDE4 {
    void *vt;
    ~SubBase_FCDE4() { vt = &D_00199128; }
};
struct SubPrim_FCDE4 : SubBase_FCDE4 {
    u8 pad04[0x60];
    RcPtr_FCDE4 rc;
    u8 pad68[0x58];
    ~SubPrim_FCDE4() { vt = D_001990E8; }
};
struct Base_FCDE4 : public ObjFD720 {
    u8 pad28[8];
    ~Base_FCDE4() { func_000FD720(this); }
};
struct Obj_FCDE4 : Base_FCDE4 {
    SubPrim_FCDE4 p30;
    SubPrim_FCDE4 pF0;
    ~Obj_FCDE4() { vt = D_0019BA68; }
    void Draw1();
    void Draw2();
};
#endif

#ifdef PAF_INC_SEG_1
void Obj_FCDE4::Draw1() {
    this->~Obj_FCDE4();
}
#endif

#ifdef PAF_INC_SEG_1
void Obj_FCDE4::Draw2() {
    this->~Obj_FCDE4();
    ::operator delete(this);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct StyleHost;
extern "C" int func_000FDD50(StyleHost *);
extern "C" void func_000CE728(int, int, unsigned char);
struct Obj_FCEE4 {
    void **vt;
    u8 pad04[4];
    u8 unk08[0x14];
    void *unk1C;
    void *unk20;
    void *unk24;
    u8 pad28[8];
    u8 unk30[0xC0];
    u8 unkF0[0xC0];
    s32 SetStyleBool(s32 style, bool val);
    s32 SetStyleInt(s32 style, s32 val);
};
static inline s32 set_txt_FCEE4(Obj_FCEE4 *self, s32 style, bool val) {
    if (func_000FDD50((StyleHost *) self) < 0) return -1;
    return ((s32 (*)(void *, s32, bool)) func_000CE728)(self->unk1C, style, val);
}
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_FCEE4::SetStyleBool(s32 style, bool val) {
    if (style < 0xC) {
        return ((paf::PhSRender *)this->unk08)->SetStyle(style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, bool)) (*(void ***) this->unk24)[0xC / 4])(this->unk24, style, val);
        r |= ((s32 (*)(void *, s32, bool)) func_00069234)(this->unk30, style, val);
        r |= ((s32 (*)(void *, s32, bool)) func_00069234)(this->unkF0, style, val);
        if (this->unk20 != 0) r |= ((s32 (*)(void *, s32, bool)) (*(void ***) this->unk20)[0xC / 4])(this->unk20, style, val);
        if (this->unk1C != 0) r |= ((s32 (*)(void *, s32, bool)) func_000CE728)(this->unk1C, style, val);
        return r;
    }
    return set_txt_FCEE4(this, style, val);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
static inline s32 set_txt_FCFFC(Obj_FCEE4 *self, s32 style, s32 val) {
    if (func_000FDD50((StyleHost *) self) < 0) return -1;
    return ((s32 (*)(void *, s32, s32)) func_000CE7E4)(self->unk1C, style, val);
}
#endif

#ifdef PAF_INC_SEG_1
s32 Obj_FCEE4::SetStyleInt(s32 style, s32 val) {
    if (style == 0x19) {
        ((void (*)(void *, s32)) this->vt[0x90 / 4])(this, val);
    }
    if (style < 0xC) {
        return ((paf::PhSRender *)this->unk08)->SetStyle(style, val);
    }
    if (style < 0x19) {
        s32 r = ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk24)[0x10 / 4])(this->unk24, style, val);
        r |= ((s32 (*)(void *, s32, s32)) func_00069170)(this->unk30, style, val);
        r |= ((s32 (*)(void *, s32, s32)) func_00069170)(this->unkF0, style, val);
        if (this->unk20 != 0) r |= ((s32 (*)(void *, s32, s32)) (*(void ***) this->unk20)[0x10 / 4])(this->unk20, style, val);
        if (this->unk1C != 0) r |= ((s32 (*)(void *, s32, s32)) func_000CE7E4)(this->unk1C, style, val);
        return r;
    }
    return set_txt_FCFFC(this, style, val);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct StyleObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual int SetBool(int, bool); virtual int SetInt(int, int); virtual int SetFloat(int, float); virtual int SetVec4(int, vec4 const &); };
struct StyleHost {
    u8 pad0[8];
    paf::PhSRender r;
    s32 w;
    void *unk20;
    StyleObj *o;
    s32 GetStyle1(s32 *p);
    int Update1();
    int SetStyleBool(int id, bool v);
    int SetStyleInt(int id, int v);
    int SetStyleFloat(int id, float v);
    int SetStyleVec4(int id, vec4 const *v);
};
extern "C" int func_000FDD50(StyleHost *);

typedef s32 (*PhSVf0)(void *);
typedef s32 (*PhSVfF)(void *, s32, float);
typedef s32 (*PhSVfV)(void *, s32, vec4 const *);

struct Appear_FD138 : public StyleHost {
    u8 pad28[8];
    paf::PhSPrim prim0;
    paf::PhSPrim prim1;
    s32 Method(s32 id, float v);
};
#endif

#ifdef PAF_INC_SEG_1
s32 Appear_FD138::Method(s32 id, float v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o0;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o0 = this->o;
            var_s2 = (*(PhSVf0 **) o0)[5](o0);
            var_s2 |= ((s32 (*)(s32, s32, float)) func_00069280)((s32) &prim0, id, v);
            var_s2 |= ((s32 (*)(s32, s32, float)) func_00069280)((s32) &prim1, id, v);
            o2 = unk20;
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfF **) o2)[5](o2, id, v);
            }
            if (__builtin_expect(w != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, float)) func_000CE8C4)(w, id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_000FDD50(this) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, float)) func_000CE8C4)(w, id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = r.SetStyle(id, v);
    }
    return var_v0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Appear_FD24C : public StyleHost {
    u8 pad28[8];
    paf::PhSPrim prim0;
    paf::PhSPrim prim1;
    s32 Method(s32 id, vec4 const *v);
};
#endif

#ifdef PAF_INC_SEG_1
s32 Appear_FD24C::Method(s32 id, vec4 const *v) {
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    void *o0;
    void *o2;

    if (id >= 0xC) {
        if (id < 0x19) {
            o0 = this->o;
            var_s2 = (*(PhSVf0 **) o0)[6](o0);
            var_s2 |= prim0.SetStyle(id, *v);
            var_s2 |= prim1.SetStyle(id, *v);
            o2 = unk20;
            if (__builtin_expect(o2 != 0, 0)) {
                var_s2 |= (*(PhSVfV **) o2)[6](o2, id, v);
            }
            if (__builtin_expect(w != 0, 0)) {
                var_s2 |= ((s32 (*)(s32, s32, vec4 const *)) func_000CE9D0)(w, id, v);
            }
            var_v0 = var_s2;
        } else {
            var_v1 = -1;
            if (func_000FDD50(this) >= 0) {
                var_v1 = ((s32 (*)(s32, s32, vec4 const *)) func_000CE9D0)(w, id, v);
            }
            var_v0 = var_v1;
        }
    } else {
        var_v0 = r.SetStyle(id, *v);
    }
    return var_v0;
}
#endif


#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct VT_72F40 { void *pad[7]; int (*f)(void *, int, int); };
struct Q_72F40 { VT_72F40 *vt; };
struct O_72F40 { char pad[0x1C]; void *p1C; Q_72F40 *p20; Q_72F40 *p24; };
extern "C" int func_000FD360(O_72F40 *t, unsigned sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" int func_000FD360(O_72F40 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_000CE480(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_0006946C)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_0006946C)((char *)t + 0xF0, a, b);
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
extern "C" int func_000FD414(O_72FF4 *t, unsigned sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" int func_000FD414(O_72FF4 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_000CE4E4(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return func_000693F8((s32) ((char *)t + 0x30), a, b);
    case 4:
        return func_000693F8((s32) ((char *)t + 0xF0), a, b);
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
extern "C" int func_000FD4C8(O_730A8 *t, unsigned sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" int func_000FD4C8(O_730A8 *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_000CE548(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_000694B4)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_000694B4)((char *)t + 0xF0, a, b);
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
extern "C" int func_000FD57C(O_7315C *t, unsigned sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" int func_000FD57C(O_7315C *t, unsigned sel, int a, int b) {
    switch (sel) {
    case 1:
        if (!t->p1C) return -1;
        return func_000CE5EC(t->p1C, a, b);
    case 2:
        if (!t->p20) return -1;
        return t->p20->vt->f(t->p20, a, b);
    case 3:
        return ((int(*)(void *,int,int))func_000694FC)((char *)t + 0x30, a, b);
    case 4:
        return ((int(*)(void *,int,int))func_000694FC)((char *)t + 0xF0, a, b);
    case 0:
    default:
        return t->p24->vt->f(t->p24, a, b);
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" s32 func_000FDB34(...);

extern "C" void func_000FD630(s32 *arg0w, s32 arg1);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_64)
void func_000FD630(s32 *arg0w, s32 arg1) {
    extern M2C_UNK D_0016EE58;
    extern M2C_UNK D_0019BB70;

    s32 *q = (s32 *)((char *)arg0w + 8);
    q[0] = (s32)&D_0016EE58;
    arg0w[1] = arg1;
    q[0] = (s32)&D_0016EE58;
    q[3] = 0x01110140;
    q[1] = 1;
    q[4] = 0;
    q[2] = 1;
    arg0w[0] = (s32)&D_0019BB70;
    arg0w[7] = 0;
    arg0w[8] = 0;
    arg0w[9] = 0;
    func_000FDB34((s32) arg0w, 0);
    ((struct PafTextAppear *) arg0w)->sub24->unkC = 0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" s32 func_000FDB34(...);

extern "C" void func_000FD6A8(s32 *arg0w, s32 arg1);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_66)
void func_000FD6A8(s32 *arg0w, s32 arg1) {
    extern M2C_UNK D_0016EE58;
    extern M2C_UNK D_0019BB70;

    s32 *q = (s32 *)((char *)arg0w + 8);
    q[0] = (s32)&D_0016EE58;
    arg0w[1] = arg1;
    q[0] = (s32)&D_0016EE58;
    q[3] = 0x01110140;
    q[1] = 1;
    q[4] = 0;
    q[2] = 1;
    arg0w[0] = (s32)&D_0019BB70;
    arg0w[7] = 0;
    arg0w[8] = 0;
    arg0w[9] = 0;
    func_000FDB34((s32) arg0w, 0);
    ((struct PafTextAppear *) arg0w)->sub24->unkC = 0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern char D_0019BB70;
extern "C" void func_000FD720(ObjFD720 *a0);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000FD720(ObjFD720 *a0) {
    a0->vt = &D_0019BB70;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_000CE0A8)(a0->f1C);
    a0->vt = &D_00199C78;
    a0->f8.vt = &D_0016EE58;
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000FD7C8(ObjFD720 *a0);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000FD7C8(ObjFD720 *a0) {
    a0->vt = &D_0019BB70;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_000CE0A8)(a0->f1C);
    a0->vt = &D_00199C78;
    a0->f8.vt = &D_0016EE58;
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000FD870(ObjFD720 *a0);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000FD870(ObjFD720 *a0) {
    a0->vt = &D_0019BB70;
    if (a0->f24) ((void (*)(void *))a0->f24->vt[1])(a0->f24);
    if (a0->f20) ((void (*)(void *))a0->f20->vt[1])(a0->f20);
    if (a0->f1C) ((void (*)(void *))func_000CE0A8)(a0->f1C);
    a0->vt = &D_00199C78;
    a0->f8.vt = &D_0016EE58;
    ::operator delete(a0);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Sub_FD920 {
    virtual void v0();
    virtual void dtor();
    u32 flags;
    u8 pad[4];
    u8 bC;
    u8 pad2[0x64 - 0xD];
    u32 f64;
};

struct Obj_FD920 {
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
    Sub_FD920 *s20;
    Sub_FD920 *s24;
};
#endif

#ifdef PAF_INC_SEG_2
extern "C" s32 func_000FD920(Obj_FD920 *obj, void **a1, s32 a2) {
    if (a2 == 0) {
        Sub_FD920 *s = obj->s24;
        s->flags |= 0x8000;
        func_0000C8BC((s32)&s->f64, (s32)*a1);
        if (*a1 == 0) {
            obj->s24->bC = 0;
        } else {
            obj->s24->bC = 1;
        }
        return 1;
    } else if (a2 != 2) {
        Sub_FD920 *s = obj->s24;
        s->flags |= 0x8000;
        func_0000C8BC((s32)&s->f64, (s32)*a1);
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
        Sub_FD920 *s = obj->s20;
        s->flags |= 0x8000;
        func_0000C8BC((s32)&s->f64, (s32)*a1);
        return 1;
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Sub_FDA0C { u8 pad[0x64]; s32 unk64; };
struct Obj_FDA0C { u8 pad[0x20]; Sub_FDA0C *unk20; Sub_FDA0C *unk24; 
    s32 Method(void *out, s32 idx);
};
struct Appear_FDA0C { s32 Method(void *out, s32 idx); };
#endif

#ifdef PAF_INC_SEG_2
s32 Obj_FDA0C::Method(void *out, s32 idx) {
    if (idx == 0) goto def;
    if (idx == 2) {
        Sub_FDA0C *p = this->unk20;
        if (p != 0) func_0000C8BC((s32) out, p->unk64);
        else func_0000C8BC((s32) out, 0);
        return 1;
    }
def:
    func_0000C8BC((s32) out, this->unk24->unk64);
    return 1;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" void func_000C24C8(void *, void *);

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

struct Appear_FDA60 {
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
s32 Appear_FDA60::Method() {
    s32 r = 0;
    StyleW *o;

    if (unk20 == 0) {
        o = (StyleW *) operator new(0x3C0);
        func_000C24C8(o, &sr);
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
s32 Appear_FDA60::SetPrimType(s32 type) {
    StyleW *old = this->unk24;
    s32 r = 0;
    if (old != 0 && old->type == type) {
        return 0;
    }
    if (type == 0) {
        this->unk24 = (StyleW *) new paf::PhSPrim(this->sr);
    } else {
        StyleW *o = (StyleW *) operator new(0x3C0);
        func_000C24C8(o, &this->sr);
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
        func_0000C8BC((s32) &this->unk24->tex, old->tex);
        delete old;
        goto end;
    }
end:
    return r;
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" int func_000FDD50(StyleHost *);
extern "C" void func_000CE728(s32, s32, u8);
#endif

#ifdef PAF_INC_SEG_2
s32 StyleHost::GetStyle1(s32 *p) {
    s32 r = 0;
    if (p[1] == 0) {
        if (this->w != 0)
            *(u8 *)(this->w + 0xC) = 0;
    } else if (func_000FDD50(this) < 0) {
        r = -1;
    } else {
        func_000CECE4(this->w, (s32) p);
        *(u8 *)(this->w + 0xC) = 1;
        r = 1;
    }
    return r;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" void func_00074818(void *, void *, s32);
struct Obj_FDD50 {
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
int Obj_FDD50::Update1() {
    if (this->unk1C != 0) return 0;
    void *p = ::operator new(0x190);
    func_00074818(p, this->unk08, 0);
    this->unk1C = p;
    if (p == 0) return -1;
    ((s32 (*)(void *, s32, void *)) func_000CE9D0)(p, 0x12, (u8 *) this->unk24 + 0x30);
    ((s32 (*)(void *, s32, s32)) func_000CE7E4)(this->unk1C, 0xE, *(s32 *) ((u8 *) this->unk24 + 0x60));
    vec4 v(0.0f, -1.0f, 0.0f, 1.0f);
    ((s32 (*)(void *, s32, vec4 *)) func_000CE9D0)(this->unk1C, 0x10, &v);
    ((s32 (*)(void *, s32, float)) func_000CE8C4)(this->unk1C, 0x1B, 7.605f);
    *(u8 *) ((u8 *) this->unk1C + 0xC) = 1;
    return 1;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct VDE34 { char p[0x18]; void (*f)(void *, int, void *); };
struct WDE34 { char p[0x18]; int (*f)(void *, int, void *); };
struct ODE34 { VDE34 *vt; };
struct PDE34 { WDE34 *vt; };
struct ADE34 { char p[0x1c]; void *x1c; PDE34 *x20; ODE34 *x24; };
#endif

#ifdef PAF_INC_SEG_2
void func_000FDE34(ADE34 *a, void *v) {
    a->x24->vt->f(a->x24, 0x12, v);
    if (a->x20) a->x20->vt->f(a->x20, 0x12, v);
    if (a->x1c) func_000CE9D0((s32) a->x1c, 0x12, (s32) v);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Prim_FDEC8 {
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
struct Widget_FDEC8 {
    u8 pad00[0x10];
    u32 flags10;
    u8 pad14[0x208 - 0x14];
    float f208;
    u32 pad20C;
    vec4 v210;
    u8 pad220[0x320 - 0x220];
    vec4 v320;
};
struct Appear_FDEC8 {
    void **vtbl;
    Widget_FDEC8 *w04;
    u8 pad08[0x14];
    Prim_FDEC8 *p1C;
    Prim_FDEC8 *p20;
    Prim_FDEC8 *p24;
    void Draw();
};
#endif

#ifdef PAF_INC_SEG_2
void Appear_FDEC8::Draw() {
    if (this->w04 == 0) {
        return;
    }
    if (((this->w04->flags10 >> 12) & 1) == 0) {
        vec4 *p320 = &this->w04->v320;
        vec4 sz = *p320;
        if (sz.x == 0.0f && sz.y == 0.0f) {
            if (this->p20 != 0 && this->p1C != 0) {
                ((void (*)(void *, s32, void *)) func_000CE5EC)(this->p1C, 0x12, &this->p20->v30);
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
extern const u32 k_vthdr_130004[3] = { 0, 0, 0 };
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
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

struct Appear_FE114 { s32 Method(s32 target, s32 id, bool v); };
#endif

#ifdef PAF_INC_SEG_2
s32 Appear_FE114::Method(s32 target, s32 id, bool v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, bool)) self->r->vt[3])(self->r, id, v);
        }
        break;
    case 1:
        if (func_000FDD50((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, bool)) func_000CE728)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, bool)) self->p20->vt[3])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleBool(target, id, v);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Appear_FE20C { s32 Method(s32 target, s32 id, s32 v); };
#endif

#ifdef PAF_INC_SEG_2
s32 Appear_FE20C::Method(s32 target, s32 id, s32 v) {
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
        if (func_000FDD50((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, s32)) func_000CE7E4)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, s32)) self->p20->vt[4])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleInt(target, id, v);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Appear_FE33C { s32 Method(s32 target, s32 id, float v); };
#endif

#ifdef PAF_INC_SEG_2
s32 Appear_FE33C::Method(s32 target, s32 id, float v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, float)) self->r->vt[5])(self->r, id, v);
        }
        break;
    case 1:
        if (func_000FDD50((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, float)) func_000CE8C4)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, float)) self->p20->vt[5])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleFloat(target, id, v);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct Appear_FE438 { s32 Method(s32 target, s32 id, vec4 const *v); };
#endif

#ifdef PAF_INC_SEG_2
s32 Appear_FE438::Method(s32 target, s32 id, vec4 const *v) {
    StyleTargetHost *self = (StyleTargetHost *) ((s32)this);
    switch (target) {
    case 0:
        if (id != 0x19) {
            return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) self->r->vt[6])(self->r, id, v);
        }
        break;
    case 1:
        if (func_000FDD50((StyleHost *) self) < 0) return -1;
        return ((s32 (*)(s32, s32, vec4 const *)) func_000CE9D0)(self->w, id, v);
    case 2:
        if (((s32 (*)(StyleTargetHost *)) self->vt[0x94 / 4])(self) < 0) return -1;
        return ((s32 (*)(StyleTargetHost *, s32, vec4 const *)) self->p20->vt[6])(self->p20, id, v);
    default:
        break;
    }
    return self->BaseSetStyleVec4(target, id, v);
}
#endif

#ifdef PAF_INC_SEG_2
int StyleHost::SetStyleBool(int id, bool v) {
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetBool(id, v);
        s32 w = this->w;
        if (w != 0) func_000CE728(w, id, v);
        return 0;
    }
    if (func_000FDD50(this) >= 0) func_000CE728(this->w, id, v);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_2
int StyleHost::SetStyleInt(int id, int v) {
    if (id == 25) (*(void (***)(void *, int)) this)[0x24](this, v);
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetInt(id, v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, int)) func_000CE7E4)(w, id, v);
        return 0;
    }
    if (func_000FDD50(this) >= 0) ((void (*)(s32, s32, int)) func_000CE7E4)(this->w, id, v);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_2
int StyleHost::SetStyleFloat(int id, float v) {
    if (id < 12)
        return this->r.SetStyle(id, v);
    if (id < 25) {
        this->o->SetFloat(id, v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, float)) func_000CE8C4)(w, id, v);
        return 0;
    }
    if (func_000FDD50(this) >= 0) ((void (*)(s32, s32, float)) func_000CE8C4)(this->w, id, v);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_2
int StyleHost::SetStyleVec4(int id, vec4 const *v) {
    if (id < 12)
        return this->r.SetStyle(id, *v);
    if (id < 25) {
        this->o->SetVec4(id, *v);
        s32 w = this->w;
        if (w != 0) ((void (*)(s32, s32, vec4 const *)) func_000CE9D0)(w, id, v);
        return 0;
    }
    if (func_000FDD50(this) >= 0) ((void (*)(s32, s32, vec4 const *)) func_000CE9D0)(this->w, id, v);
    return 0;
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct VT_7441C { void *pad[7]; int (*f)(void *, int, int); };
struct Q_7441C { VT_7441C *vt; };
struct O_7441C { char pad[0x1C]; void *p1C; Q_7441C *p20; Q_7441C *p24; };
extern "C" int func_000FE83C(O_7441C *t, int sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" int func_000FE83C(O_7441C *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_000CE480(t->p1C, a, b);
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct VT_744B8 { void *pad[8]; int (*f)(void *, int, int); };
struct Q_744B8 { VT_744B8 *vt; };
struct O_744B8 { char pad[0x1C]; void *p1C; Q_744B8 *p20; Q_744B8 *p24; };
extern "C" int func_000FE8D8(O_744B8 *t, int sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" int func_000FE8D8(O_744B8 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_000CE4E4(t->p1C, a, b);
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct VT_74554 { void *pad[9]; int (*f)(void *, int, int); };
struct Q_74554 { VT_74554 *vt; };
struct O_74554 { char pad[0x1C]; void *p1C; Q_74554 *p20; Q_74554 *p24; };
extern "C" int func_000FE974(O_74554 *t, int sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" int func_000FE974(O_74554 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_000CE548(t->p1C, a, b);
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct VT_745F0 { void *pad[10]; int (*f)(void *, int, int); };
struct Q_745F0 { VT_745F0 *vt; };
struct O_745F0 { char pad[0x1C]; void *p1C; Q_745F0 *p20; Q_745F0 *p24; };
extern "C" int func_000FEA10(O_745F0 *t, int sel, int a, int b);
#endif

#ifdef PAF_INC_SEG_2
extern "C" int func_000FEA10(O_745F0 *t, int sel, int a, int b) {
    int r;
    switch (sel) {
    case 1: {
        r = -1;
        if (t->p1C) r = func_000CE5EC(t->p1C, a, b);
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

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct V220 { float x, y, z, w; };
extern "C" void func_000A1A3C(char *p);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1A3C(char *p) {
    if (*(s32 *)(p + 0x84)) {
        char *w = *(char **)(p + 4);
        V220 c;
        if (__builtin_expect(w != 0, 0)) {
            c = *(V220 *)(w + 0x210);
            c.w *= *(float *)(w + 0x208);
            ((paf::PhSPrim *)(p + 0x20))->Render((paf::PhWidget const *)(w), *(vec4 const *)(&c));
        }
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct RC_1AAC { void (**vt)(RC_1AAC *); int cnt; };
struct O_1AAC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_1AAC *p84; };
extern char D_001300B0[];
extern char D_001990E8[];
extern "C" void func_000A1AAC(O_1AAC *t);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1AAC(O_1AAC *t) {
    void **b = &t->vt20;
    t->vt0 = D_001300B0;
    RC_1AAC *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct RC_8B1B8 { void (**vt)(RC_8B1B8 *); int cnt; };
struct O_8B1B8 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B1B8 *p84; };
extern char D_001300B0[];
extern char D_001990E8[];
extern "C" void func_000A1B48(O_8B1B8 *t);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1B48(O_8B1B8 *t) {
    void **b = &t->vt20;
    t->vt0 = D_001300B0;
    RC_8B1B8 *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
    ::operator delete((void *)(t));
}
#endif

#ifdef PAF_INC_SEG_2
void func_000A1BEC(void *arg0, s32 arg1, bool arg2) {
    func_00069234((char *) arg0 + 0x20, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1C0C(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    func_00069170((s32)&arg0->prim20, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1C28(struct PafAppearPrim20 *arg0, s32 arg1, float arg2) {
    func_00069280((s32)&arg0->prim20, arg1);
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1C44(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1C60(struct PafAppearPrim20 *arg0, s32 arg1, bool* arg2) {
    func_0006946C((char *)((s32)&arg0->prim20), arg1, (u8 *) arg2);
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1C7C(struct PafAppearPrim20 *arg0, s32 arg1, s32 arg2) {
    func_000693F8((s32)&arg0->prim20, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1C98(struct PafAppearPrim20 *arg0, s32 arg1, float* arg2) {
    func_000694B4((char *)((s32)&arg0->prim20), arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1CB4(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    func_000694FC((s32)&arg0->prim20, arg1, (s32) arg2);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" s32 func_000A1CD0(char *p, s32 *q);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_124)
s32 func_000A1CD0(char *p, s32 *q) { u32 *s = (u32 *)(p + 0x20); char *d = p + 0x84; s32 v = *q; s[1] |= 0x8000; func_0000C8BC((s32) d, v); return 0; }
#endif

#ifdef PAF_INC_SEG_2
s32 func_000A1D04(struct PafTextAppear *arg0, s32 arg1) {
    func_0000C8BC(arg1, arg0->unk84);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1D2C(struct PafAppearPrim20 *arg0, s32 arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" void func_000C2990(void *, void *, V220 *);
extern "C" void func_000A1D50(char *p);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1D50(char *p) {
    if (*(s32 *)(p + 0x84)) {
        char *w = *(char **)(p + 4);
        V220 c;
        if (__builtin_expect(w != 0, 0)) {
            c = *(V220 *)(w + 0x210);
            c.w *= *(float *)(w + 0x208);
            func_000C2990(p + 0x20, w, &c);
        }
    }
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct RC_1DC0 { void (**vt)(RC_1DC0 *); int cnt; };
struct O_1DC0 { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_1DC0 *p84; };
extern char D_00130148[];
extern char D_001990E8[];
extern "C" void func_000A1DC0(O_1DC0 *t);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1DC0(O_1DC0 *t) {
    void **b = &t->vt20;
    t->vt0 = D_00130148;
    RC_1DC0 *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct RC_8B4CC { void (**vt)(RC_8B4CC *); int cnt; };
struct O_8B4CC { void *vt0; int p4; void *vt8; char pad[0x14]; void *vt20; char pad2[0x60]; RC_8B4CC *p84; };
extern char D_00130148[];
extern char D_001990E8[];
extern "C" void func_000A1E5C(O_8B4CC *t);
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1E5C(O_8B4CC *t) {
    void **b = &t->vt20;
    t->vt0 = D_00130148;
    RC_8B4CC *r = t->p84;
    *b = D_001990E8;
    if (r) {
        if (--r->cnt <= 0) r->vt[1](r);
    }
    *b = ((char*)&D_00199128);
    t->vt0 = ((char*)&D_00199C78);
    t->vt8 = ((char*)&D_0016EE58);
    ::operator delete((void *)(t));
}
#endif

#ifdef PAF_INC_SEG_2
void func_000A1F00(void *arg0, s32 arg1, bool arg2) {
    func_00069234((char *) arg0 + 0x20, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1F20(s32 arg0, s32 arg1, s32 arg2) {
    func_000C2580(arg0 + 0x20, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1F3C(struct PafAppearPrim20 *arg0, s32 arg1, float arg2) {
    func_00069280((s32)&arg0->prim20, arg1);
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1F58(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    arg0->prim20.paf::PhSPrim::SetStyle((int) (arg1), *(vec4 const *) (arg2));
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1F74(struct PafAppearPrim20 *arg0, s32 arg1, bool* arg2) {
    func_0006946C((char *)((s32)&arg0->prim20), arg1, (u8 *) arg2);
}
#endif

#ifdef PAF_INC_SEG_2
void func_000A1F90(s32 arg0) {
    func_000C25D8(arg0 + 0x20);
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1FAC(struct PafAppearPrim20 *arg0, s32 arg1, float* arg2) {
    func_000694B4((char *)((s32)&arg0->prim20), arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A1FC8(struct PafAppearPrim20 *arg0, s32 arg1, void* arg2) {
    func_000694FC((s32)&arg0->prim20, arg1, (s32) arg2);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" s32 func_000A1FE4(char *p, s32 *q);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_142)
s32 func_000A1FE4(char *p, s32 *q) { u32 *s = (u32 *)(p + 0x20); char *d = p + 0x84; s32 v = *q; s[1] |= 0x8000; func_0000C8BC((s32) d, v); return 0; }
#endif

#ifdef PAF_INC_SEG_2
s32 func_000A2018(struct PafTextAppear *arg0, s32 arg1) {
    func_0000C8BC(arg1, arg0->unk84);
    return 0;
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000A2040(struct PafAppearPrim20 *arg0, s32 arg1) {
    arg0->prim20.paf::PhSPrim::SetStyle(0x12, *(vec4 const *) (arg1));
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
struct W_FED10 {
    u8 pad0[0x208];
    float alpha;
    u8 pad20C[4];
    vec4 color;
};
extern "C" s32 sce_paf_private_wcscmp(const u16 *, const u16 *);
struct WStr_FED10 {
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
struct Ap_FED10 {
    virtual void v0();
    virtual void v4();
    virtual s32 Render(W_FED10 *, const vec4 &);
    u8 pad4[0x30];
    WStr_FED10 name;
};
struct Obj_FED10 {
    u8 pad0[4];
    W_FED10 *widget;
    u8 pad8[0x14];
    Ap_FED10 *appear;
    void Draw();
};
extern const u16 D_0019BC08[];
#endif

#ifdef PAF_INC_SEG_2
void Obj_FED10::Draw() {
    if (!(this->appear->name == D_0019BC08) && this->widget != 0) {
        vec4 c = this->widget->color;
        c.w = c.w * this->widget->alpha;
        this->appear->Render(this->widget, c);
    }
}
#endif

#ifdef PAF_INC_SEG_2
void func_000A2128(struct PafTextAppear *arg0, s32 arg1) {
    if (arg0->owned != 0) {
        func_000CE0A8((s32) arg0->stext);
        arg0->owned = 0U;
    }
    arg0->stext = (struct PafSTextObj *) arg1;
}
#endif

#ifdef PAF_INC_SEG_2
void func_000FEC50(void **arg0) {
    arg0[0] = &D_0019BC18;
    if (*(u8 *)((char *)arg0 + 0x20) != 0) {
        func_000CE0A8((s32)arg0[7]);
    }
    arg0[0] = &D_00199C78;
    arg0[2] = &D_0016EE58;
}
#endif

#ifdef PAF_INC_SEG_2
extern "C" void func_000FECAC(struct PafTextAppear *arg0) {
    arg0->vtable = &D_0019BC18;
    if (arg0->owned != 0) {
        func_000CE0A8((s32) arg0->stext);
    }
    arg0->vtable = &D_00199C78;
    arg0->vtable8 = &D_0016EE58;
    ::operator delete(arg0);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" void func_000FEE04(char *p, s32 a, u8 b);
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_FN_151)
void func_000FEE04(char *p, s32 a, u8 b) { func_000CE728(*(s32 *)(p + 0x1C), a, b); }
#endif

#ifdef PAF_INC_SEG_2
void func_000FEE24(struct PafTextAppear280 *arg0, s32 arg1, s32 arg2) {
    func_000CE7E4((s32) arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
void func_000FEE40(struct PafTextAppear280 *arg0, s32 arg1, float arg2) {
    func_000CE8C4((s32) arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
void func_000FEE5C(struct PafTextAppear280 *arg0, s32 arg1, s32 arg2) {
    func_000CE9D0((s32) arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
void func_000FEE78(struct PafTextAppear280 *arg0, int arg1, int arg2) {
    func_000CE480((void *) (s32) arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
void func_000FEE94(struct PafTextAppear280 *arg0, int arg1, int arg2) {
    func_000CE4E4((void *) (s32) arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
void func_000FEEB0(struct PafTextAppear280 *arg0, int arg1, int arg2) {
    func_000CE548((void *) (s32) arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
void func_000FEECC(struct PafTextAppear280 *arg0, int arg1, int arg2) {
    func_000CE5EC((void *) (s32) arg0->stext, arg1, arg2);
}
#endif

#ifdef PAF_INC_SEG_2
void func_000FEEE8(struct PafTextAppear280 *arg0) {
    func_000CECE4((s32) arg0->stext);
}
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" s32 func_000FEF04(u8 *p, s32 a);
#endif

#ifdef PAF_INC_SEG_2
s32 func_000FEF04(u8 *p, s32 a) { func_000CC8B0(a, *(s32 *) (p + 0x1C) + 0x34); return 0; }
#endif

#if defined(PAF_INC_SEG_2) || defined(PAF_INC_DECLS)
extern "C" void func_000FEF30(u8 *p, s32 a);
#endif

#ifdef PAF_INC_SEG_2
void func_000FEF30(u8 *p, s32 a) { func_000CE9D0(*(s32 *) (p + 0x1C), 0x12, a); }
#endif

