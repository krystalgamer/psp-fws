/* lang: c++ */
/* cst: unmerged */
/* cflags: -O2 -ffunction-sections */
/* 1.50-1.52: the message box object (was part of pafmini_0346A8) */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAF_PHEVENT_ARRAY_PARAMS
#include "pafmini_decls.h"

struct Ss_34EA4;

extern "C" s32 sce_paf_private_wcslen(const u16 *);

extern "C" Ss_34EA4 *func_00034EA4(Ss_34EA4 *t, u16 *s, u32 n);

struct Ss_34EA4 { u16 *d; s32 n; };

struct Target_3ECA4 {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual s32 v10(void *);
    virtual s32 v14(void *);
};

struct Scene_3F07C : public Target_3ECA4 {
    u8 pad4[0x330 - 4];
    u32 f330;
    u32 f334;
};

struct SceneIter_3F07C {
    Scene_3F07C **p;
    inline SceneIter_3F07C() {}
    inline SceneIter_3F07C(Scene_3F07C **q) : p(q) {}
    inline ~SceneIter_3F07C() {}
    inline SceneIter_3F07C operator++(int) { SceneIter_3F07C t = *this; p++; return t; }
    inline SceneIter_3F07C operator--(int) { SceneIter_3F07C t = *this; p--; return t; }
    inline SceneIter_3F07C &operator+=(s32 n) { p += n; return *this; }
    inline SceneIter_3F07C operator+(s32 n) const { SceneIter_3F07C t(*this); return t += n; }
    inline Scene_3F07C *operator*() const { return *p; }
};

static inline bool operator==(const SceneIter_3F07C &a, const SceneIter_3F07C &b) { return a.p == b.p; }

struct RbNode_5A440_150 {
    RbNode_5A440_150 *parent;
    RbNode_5A440_150 *left;
    RbNode_5A440_150 *right;
    u8 pad[0x8];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_5A440_150 {
    RbNode_5A440_150 *root;
};

static inline __attribute__((always_inline)) void rbInsertFixup_5A440(RbTree_5A440_150 *tree, RbNode_5A440_150 *x) {
    x->color = 1;
    if (x->left != 0) x->left->color = 0;
    if (x->right != 0) x->right->color = 0;
    if (x->parent == 0) { x->color = 0; return; }
    if (x->parent->color == 0) return;
    RbNode_5A440_150 *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_5A440_150 *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_5A440_150 *g = x->parent->parent;
            RbNode_5A440_150 *p = x->parent;
            RbNode_5A440_150 *t = p->right;
            g->parent = p; p->right = g; g->left = t;
            if (t != 0) t->parent = g;
            g->color = 1; p->color = 0; top = p;
        } else {
            RbNode_5A440_150 *g = x->parent->parent;
            RbNode_5A440_150 *p = x->parent;
            RbNode_5A440_150 *t = x->right;
            p->right = x->left;
            if (x->left != 0) x->left->parent = p;
            x->left = p; p->parent = x; x->right = g; g->parent = x; g->left = t;
            if (t != 0) t->parent = g;
            g->color = 1; x->color = 0; top = x;
        }
    } else {
        if (x->parent->left == x) {
            RbNode_5A440_150 *g = x->parent->parent;
            RbNode_5A440_150 *p = x->parent;
            RbNode_5A440_150 *t = x->left;
            p->left = x->right;
            if (x->right != 0) x->right->parent = p;
            x->right = p; p->parent = x; x->left = g; g->parent = x; g->right = t;
            if (t != 0) t->parent = g;
            g->color = 1; x->color = 0; top = x;
        } else {
            RbNode_5A440_150 *g = x->parent->parent;
            RbNode_5A440_150 *p = x->parent;
            RbNode_5A440_150 *t = p->left;
            p->left = g; g->parent = p; g->right = t;
            if (t != 0) t->parent = g;
            g->color = 1; p->color = 0; top = p;
        }
    }
    if (dir == 0) {
        tree->root = top; top->parent = 0;
    } else {
        top->parent = gg;
        if (dir < 0) gg->left = top; else gg->right = top;
    }
}

#if FW_VERSION == 150
struct TimerNode_150 {
    TimerNode_150 *next;
    TimerNode_150 *prev;
    s32 id;
};
struct TimerIter_150 {
    TimerNode_150 *p;
    TimerIter_150() {}
    TimerIter_150(const TimerIter_150 &o) : p(o.p) {}
} __attribute__((aligned(16)));
#else
#endif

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
    void Method(void *parent, void *a2, void *a3, s32 a4, void *a5);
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

static inline void set_v58_44E40(paf::PhWidget *w, vec4 const &v) {
    w->vfunc58(v);
    w->KillTimerCB(0x1000004);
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
        parent->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00046578, self);
        paf::PhPlane *plane = (paf::PhPlane *)::operator new(0x330);
        new (plane) paf::PhPlane(parent, 0);
        self->w88 = plane;
        set_v58_44E40(plane, vec4(480.0f, 272.0f, 0.0f, 1.0f));
        paf::PhWidget *w = new paf::PhWidget(parent, 0);
        self->w84 = w;
        paf::PhText *t = (paf::PhText *)::operator new(0x340);
        new (t) paf::PhText(self->w84, 0);
        self->w8C = t;
        parent->unk1FE = 0;
        parent->unk1FF = 0;
        parent->UpdateCameras();
    }
}

extern "C" void func_00048020(void *);

extern "C" void func_00047FD0(void *);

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

struct Dlg_45198 : Obj_45198 { s32 Method(s32 target); };

struct Cfg_4520C { u8 pad[0x44]; float unk44; };

struct Vec_4520C { void ***data; s32 size; };

struct Obj_4520C {
    u8 pad0[0xB8];
    Vec_4520C vecB8;
    u8 padC0[0x2C];
    Cfg_4520C *unkEC;

    void Method(float *out_w, float *out_h);
};

struct Cfg_45334;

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

extern "C" float func_00045310(void *p);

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

    void Method();
};

static inline void set_v58_4540C(paf::PhWidget *w, vec4 const &v) {
    w->vfunc58(v);
    w->KillTimerCB(0x1000004);
}

extern "C" s32 func_0005D0C4(char *p);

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

static inline void anim_rot_5D0E4(paf::PhWidget *p, float x, float t, float d) {
    p->SetAnim(0x1000003, t, d, 3, vec4(x, d, d, 1.0f));
}

extern "C" void func_00045560(void *);

extern "C" void func_00045D94(void *, int, int, char *);

extern "C" void func_00045E0C(void *o, int a, int b, char *d);

extern "C" void func_00045D94(void *w, int, int, char *o);

extern "C" s32 func_00045198(char *, s32);

struct Ev_45E44 { s32 unk00, unk04; u32 unk08; };

struct Obj_45E44 {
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
    static void OnEv(paf::PhHandler *w, Ev_45E44 *ev, Obj_45E44 *self);
};

extern "C" s32 func_00045198(char *obj, s32 arg);

struct W4648C { void **vt; };

struct Obj4648C {
    u8 pad0[0x94]; W4648C *f94;
    u8 pad98[0x20]; W4648C **fB8; s32 fBC;
    u8 padC0[0x30]; bool fF0;
};

extern "C" void func_0004648C(W4648C *a0, s32 a1, Obj4648C *a2);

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

extern List46578 D_000E1F1C;

struct Obj46578 { u8 pad[0x80]; paf::PhWidget *f80; };

extern "C" void func_00046578(void *a0, void *a1, Obj46578 *a2);

extern "C" void func_00045110(char *);

extern "C" void *func_00047880(paf::PhWidget *, void *, s32, void *, void *);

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

struct Dlg_46AC8 : Obj_469D4 { s32 Method(void *a1); };

static inline void set_v50_46BF0(paf::PhWidget *w, vec4 const &v) {
    w->vfunc50(v);
    w->KillTimerCB(0x1000002);
}

static inline void set_v54_46BF0(paf::PhWidget *w, s32 a, float f) {
    ((s32 (*)(void *, s32, float)) (*(void ***) w)[0x54 / 4])(w, a, f);
    w->KillTimerCB(0x1000003);
}

static inline void set_v58_46BF0(paf::PhWidget *w, vec4 const &v) {
    w->vfunc58(v);
    w->KillTimerCB(0x1000004);
}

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

struct V_6741 { float x, y; s32 z; float w; char b; };

struct Dlg_5E584 {
    u8 pad0[0x40];
    float v40[4];
    u8 f50;
    void Method(float x, float y);
};

extern "C" void func_0004540C(void *);

struct Obj_47290 {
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

    void Method();
};

extern "C" s32 func_00047588(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);

extern const char D_000D7724[];

extern "C" void func_00044E40(void *, void *, void *, void *, s32, void *);

extern "C" s32 func_00047290(void *);

struct H_0004824C;

extern "C" void func_0004824C(struct H_0004824C *, s32 *);

struct PafWStr_6840 { u16 *data; s32 len; };

struct Obj_6840 {
    u8 pad[0xAC];
    PafWStr_6840 title;
    u8 padB4[0xEC - 0xB4];
    u8 *fEC;
    bool fF0;
    u8 padF1[3];
    s32 fF4;
    u8 padF8[8];
    Obj_6840(void *w, void *a4, void *a5, s32 a6, void *a9) {
        func_00044E40(this, w, a4, a5, a6, a9);
    }
};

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

struct H_0004844C;

struct H_00048488;

extern "C" void func_0004844C(H_0004844C *t);

extern "C" void func_00048488(H_00048488 *t);

struct S_00047FD0 { void *p; s32 n; 
    void Fn_00047FD0();
};

struct S_00048020 { void *p; s32 n; 
    void Fn_00048020();
};

struct V_000482CC { void **d; int n; int cap; };

struct E_80C8 { void *a; };

struct V_80C8 { E_80C8 *d; int n; int cap; };

extern "C" void func_000482CC(V_000482CC *, int);

extern "C" void func_000480C8(V_80C8 *v, E_80C8 *x);

struct V_0004838C { void **d; int n; int cap; };

struct E_813C { void *a; };

struct V_813C { E_813C *d; int n; int cap; };

extern "C" void func_0004838C(V_0004838C *, int);

struct Ss_81B0 { char *d; int n; 
    void * Fn_000481B0(Ss_81B0 *o);
};

struct N_0004824C { N_0004824C *a; N_0004824C *b; s32 v; };

struct H_0004824C { N_0004824C *h; s32 n; };

extern "C" void func_0004824C(H_0004824C *t, s32 *s);

struct N_0004844C { N_0004844C *a; N_0004844C *b; };

struct H_0004844C { N_0004844C *a; N_0004844C *b; };

struct N_00048488 { N_00048488 *a; N_00048488 *b; };

struct H_00048488 { N_00048488 *a; N_00048488 *b; };

extern "C" void func_0004EC48(void *);

extern "C" void func_00065A54(void *, PafDequeOwner *);

struct __attribute__((aligned(16))) PafDequeElem_4C7B0 {
    u8 raw[0x70];
    PafDequeElem_4C7B0(PafDequeOwner *owner) { func_00065A54(this, owner); }
    ~PafDequeElem_4C7B0() { func_0004EC48(this); }
};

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

INCLUDE_RODATA("nonmatchings/pafmini_05DAA0", D_000D76F0);

INCLUDE_RODATA("nonmatchings/pafmini_05DAA0", D_000D7700);

INCLUDE_RODATA("nonmatchings/pafmini_05DAA0", D_000D7710);

INCLUDE_RODATA("nonmatchings/pafmini_05DAA0", D_000D7724);

extern "C" void func_0005F444(void *, void *, paf::PhHandler **);
extern "C" void func_0005F464(paf::PhWidget *, void *, void *);
struct MsgDlg_44E40_150 {
    Box_44E40 box[4];
    paf::PhWidget *parent;
    paf::PhWidget *w84;
    paf::PhPlane *w88;
    paf::PhText *w8C;
    s32 f90;
    s32 f94;
    s32 f98;
    s32 pad9C;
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
    s32 padF0;
    s32 fF4;
    s32 fF8;
    MsgDlg_44E40_150(paf::PhWidget *parent, s32 a2, M2C_UNK *a3, void *a4, s32 a5);
};
MsgDlg_44E40_150::MsgDlg_44E40_150(paf::PhWidget *parent, s32 a2, M2C_UNK *a3, void *a4, s32 a5) {
    Alloc_44E40 strAlloc, vec1Alloc, vec2Alloc;
    this->parent = parent;
    this->f90 = 0;
    this->f94 = 0;
    this->sA0.Init(strAlloc);
    this->sAC.Init(strAlloc);
    ((void (*)(Vec_44E40 *, const Alloc_44E40 &))func_00047FC0)(&this->vB8, vec1Alloc);
    ((void (*)(Vec_44E40 *, const Alloc_44E40 &))func_00048010)(&this->vC8, vec2Alloc);
    this->fD8 = 0;
    this->fDC = a2;
    this->fF8 = a5;
    func_00047BD8((Unk_func_00047BD8_0 *)this, a3);
    Cfg_44E40 *c = this->fEC;
    this->box[0].Set(c->f0, c->f4, 0.0f, 1.0f);
    this->box[3].Set(c->f8, c->fC, 0.0f, 1.0f);
    this->box[0].dirty = true;
    this->box[1].dirty = true;
    this->box[2].dirty = true;
    this->box[3].dirty = true;
    this->fE0 = a4;
    this->fE8 = 0.0f;
    this->f98 = 0;
    this->fE4 = 0;
    this->fF4 = 0;
    if (parent != 0) {
        parent->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00046578, this);
        paf::PhPlane *plane = (paf::PhPlane *)::operator new(0x330);
        new (plane) paf::PhPlane(parent, 0);
        this->w88 = plane;
        plane->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0005F444, this);
        set_v58_44E40(this->w88, vec4(480.0f, 272.0f, 0.0f, 1.0f));
        paf::PhWidget *w = new paf::PhWidget(parent, 0);
        this->w84 = w;
        w->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0005F464, this);
        paf::PhText *t = (paf::PhText *)::operator new(0x340);
        new (t) paf::PhText(this->w84, 0);
        this->w8C = t;
        parent->unk1FE = 0;
        parent->unk1FF = 0;
        parent->UpdateCameras();
    }
}

extern "C" void func_00045088(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF8));
    func_00048020(p + 0xC8);
    func_00047FD0(p + 0xB8);
    ((void(*)(char *))func_0000A8F8)(p + 0xAC);
    ((void(*)(char *))func_0000A8F8)(p + 0xA0);
}

extern "C" void func_00045110(char *p) {
    void (*fn)(void *) = *(void (**)(void *))(p + 0xE0);
    if (__builtin_expect(fn != 0, 0)) fn(*(void **)(p + 0xF8));
    func_00048020(p + 0xC8);
    func_00047FD0(p + 0xB8);
    ((void(*)(char *))func_0000A8F8)(p + 0xAC);
    ((void(*)(char *))func_0000A8F8)(p + 0xA0);
}

s32 Dlg_45198::Method(s32 target) {
    for (s32 i = 0; i < this->vec.size(); i++) {
        if (this->vec[i] == target) {
            return i;
        }
    }
    return -1;
}

extern "C" int func_000451D8(void *o_, void *a) { char *o = (char *) o_; return ((paf::PhWidget *)(*(void **)(o + 0x80)))->SetTimeout(0, *(float *)(*(char **)(o + 0xEC) + 0x64), (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *))(func_00046540), (void *)(a)); }

void Obj_4520C::Method(float *out_w, float *out_h) {
    Vec_4520C *v = &this->vecB8;
    for (s32 i = 0; i < v->size; i++) {
        vec4 sz;
        void **w = (*(void ***) ((u8 *) this->vecB8.data + (i << 2)));
        ((s32 (*)(void *, s32, s32, vec4 *)) (*(void ***) w)[0xA4 / 4])(w, 1, 0x12, &sz);
        if (i > 0) *out_w += this->unkEC->unk44;
        *out_w += sz.x;
        if (*out_h < sz.y) *out_h = sz.y;
    }
}

void func_000452E0(struct Unk_func_000452E0_0 *arg0) {
    struct Unk_vt_func_000452E0_temp_a0 **temp_a0;

    temp_a0 = (struct Unk_vt_func_000452E0_temp_a0 **) arg0->unk8C;
    (*temp_a0)->unk98((void **) temp_a0, 0x12, &arg0->pad0[0x60]);
}

extern "C" float func_00045310(void *p) {
    float v[8];
    float f = 0.0f;
    if (*(s32 *)((char *)p + 0x98)) {
        f = *(float *)(*(char **)((char *)p + 0xEC) + 0x54);
        v[1] = f;
    }
    return f;
}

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
        this->unk24 += func_00045310(this);
        this->unk24 += c->unk5C;
    }
}

void Obj_4540C::Method() {
    if (__builtin_expect(this->unk8C != 0, 0)) {
        set_v58_4540C((paf::PhWidget *)this->unk8C, vec4(this->unk60, this->unk64, 0.0f, 1.0f));
        ((paf::PhWidget *) this->unk8C)->vfunc68(0x21, true);
        ((paf::PhWidget *) this->unk8C)->vfunc68(0x23, true);
        ((paf::PhWidget *) this->unk8C)->vfunc6C(0x24, 1);
        ((paf::PhWidget *) this->unk8C)->vfunc6C(0xE, 3);
        ((paf::PhWidget *) this->unk8C)->vfunc70(0x20, this->unkEC->unk48 - this->unkEC->unk4C);
        ((paf::PhWidget *) this->unk8C)->vfunc70(0x1B, this->unkEC->unk4C);
        ((paf::PhWidget *) this->unk8C)->vfuncB0(this->unkAC, 0);
        this->unk80->SetInterval(0, 16.0f, func_0005D0E4, this);
    }
}

extern "C" {
void func_0004520C(void *, float *, float *);
void func_00045334(void *, float, float);
}
struct Cfg_45560_150 {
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
struct Vec_45560_150 {
    paf::PhWidget **data;
    s32 size;
};
struct W320_45560_150 {
    u8 pad[0x320];
    vec4 sz;
};
struct Obj_45560_150 {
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
    Vec_45560_150 vecB8;
    u8 padC0[0x8];
    Vec_45560_150 vecC8;
    u8 padD0[0x1C];
    Cfg_45560_150 *unkEC;
    void Method();
};
void Obj_45560_150::Method() {
    float w = 0.0f;
    float h = 0.0f;
    func_0004520C(this, &w, &h);
    ((void (*)(void *)) func_000452E0)(this);
    paf::PhText *txt = this->unk8C;
    if ((u32)txt->GetLineCount() < 8 && txt->GetLineCount() != 0) {
        float lh = txt->GetLineHeight() + 5.0f;
        this->unk60.y = lh * (float)((u32)txt->GetLineCount() - 1U) + 16.0f;
        this->unk8C->paf::PhWidget::SetSize(vec4(this->unk60.x, this->unk60.y, 0.0f, 1.0f));
    }
    func_00045334(this, w, h);
    if (this->unk50 == 1) {
        this->unk40.y = (this->unk20.y - this->unk60.y) * 0.5f - this->unkEC->unk18;
        this->unk40.x = 0.0f;
    }
    if (this->unk80 == 0) return;
    this->unk80->SetPos(vec4(this->unk00.x, this->unk00.y, 0.0f, 1.0f));
    this->unk80->SetSize(vec4(this->unk20.x, this->unk20.y, 0.0f, 1.0f));
    *(s32 *)((u8 *)this->unk80 + 0x1F0) = 3;
    this->unk80->UpdateCameras();
    this->unk84->SetSize(vec4(this->unk20.x, this->unk20.y, 0.0f, 1.0f));
    this->unk8C->SetPos(vec4(this->unk40.x, this->unk40.y, 1.0f, 1.0f));

    float y = (h - this->unk20.y) * 0.5f + this->unkEC->unk1C;
    s32 i;
    Vec_45560_150 *vB8 = &this->vecB8;
    for (i = 0; i < vB8->size; i++) {
        vec4 sz;
        paf::PhWidget *b = *(paf::PhWidget **)((u8 *)this->vecB8.data + (i << 2));
        ((void (*)(paf::PhWidget *, s32, s32, vec4 *))(*(void ***)b)[0xA4 / 4])(b, 1, 0x12, &sz);
        float x;
        if (i == 0) {
            x = -(this->unkEC->unk44 + sz.x) * 0.5f;
        } else {
            x = (this->unkEC->unk44 + sz.x) * 0.5f;
        }
        (*(paf::PhWidget **)((u8 *)this->vecB8.data + (i << 2)))->SetPos(vec4(x, y, 0.0f, 1.0f));
    }
    Vec_45560_150 *vC8 = &this->vecC8;
    for (i = 0; i < vC8->size; i++) {
        paf::PhWidget *c = *(paf::PhWidget **)((u8 *)this->vecC8.data + (i << 2));
        c->SetSize(vec4(this->unk20.x - this->unkEC->unk28 - this->unkEC->unk2C, ((W320_45560_150 *)c)->sz.y, 0.0f, 1.0f));
        if (i == 0) {
            y = this->unk20.y * 0.5f - this->unkEC->unk20;
        } else {
            y = this->unkEC->unk24 - this->unk20.y * 0.5f;
        }
        (*(paf::PhWidget **)((u8 *)this->vecC8.data + (i << 2)))->SetPos(vec4(0.0f, y, 0.0f, 1.0f));
    }
    paf::PhWidget *w98 = this->unk98;
    if (w98 != 0) {
        float t = func_00045310(this);
        float py = (t - this->unk20.y) * 0.5f + this->unkEC->unk5C;
        w98->SetPos(vec4(0.0f, py, 0.0f, 1.0f));
        py = this->unkEC->unk60 - this->unk20.y * 0.5f;
        this->unk9C->SetPos(vec4(0.0f, py, 0.0f, 1.0f));
    }
}

extern "C" s32 func_0005D0C4(char *p) { return (u32) (s32)(((paf::PhText *)(*(void **)(p + 0x8C)))->GetLineCount()) < 2; }

struct Obj_5D0E4_150 {
    u8 pad0[0x24];
    float unk24;
    u8 pad28[0x58];
    paf::PhWidget *unk80;
    paf::PhWidget *unk84;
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
    s32 unkF4;
    void *unkF8;
};
struct Dlg_5D0E4_150 {
    static void Method(paf::PhWidget *w, paf::PhTimer *t, int id, Obj_5D0E4_150 *self);
};
void Dlg_5D0E4_150::Method(paf::PhWidget *w, paf::PhTimer *t, int id, Obj_5D0E4_150 *self) {
    if ((*(u32 *) ((u8 *) self->unk8C + 0x10) >> 12) & 1) return;
    s32 i;
    for (i = 0; i < self->vecB8.size; i++) {
        if ((*(u32 *) ((u8 *) self->vecB8.data[i] + 0x10) >> 12) & 1) return;
    }
    w->KillTimerCB(0);
    func_00045560(self);
    if (self->unkF4 == 1) {
        self->unk80->ShowFade(self->unkEC->unk64, true, 0);
        return;
    }
    if (self->cbE4 != 0) self->cbE4(self->unkF8);
    self->unk88->ShowFade(self->unkEC->unk64, true, 0);
    self->unk84->SetTimeout(1, self->unkEC->unk64, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00045D94, self);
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
}

struct Ctx45D94_Sub_150 {
    u8 pad0[0x64];
    float unk64;
};
struct Ctx45D94_150 {
    u8 pad0[0xEC];
    Ctx45D94_Sub_150 *unkEC;
};
extern "C" void func_00045D94(void *wp, int, int, char *op) {
    ((paf::PhWidget *) wp)->SetTimeout(1, 0.0f, 0, 0);
    ((paf::PhWidget *) wp)->ShowFade(((Ctx45D94_150 *) op)->unkEC->unk64, true, 0);
    ((paf::PhWidget *) wp)->SetTimeout(2, ((Ctx45D94_150 *) op)->unkEC->unk64, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00045E0C, op);
}

extern "C" void func_00045E0C(void *o, int a, int b, char *d) { d[0xF0] = 1; ((paf::PhWidget *)(o))->SetTimeout(2, 0.0f, 0, 0); }

void func_00045E3C(s32 arg0, s32 arg1, struct PafWidget80 *arg2) {
    arg2->unk90 = 0;
}

extern "C" s32 func_00045198(char *, s32);
struct Ev_MB150 { s32 unk00, unk04; u32 unk08; };
struct Obj_MB150 {
    u8 pad0[0x80];
    paf::PhHandler *unk80;
    u8 pad84[0xC];
    paf::PhHandler *unk90;
    u8 pad94[0x48];
    void (*cbDC)(s32, s32);
    u8 padE0[0x10];
    u8 unkF0;
    u8 padF1[7];
    s32 unkF8;
    static void OnEv(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self);
    static void OnEv1(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self);
    static void OnEv2(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self);
    static void OnEv3(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self);
};
void Obj_MB150::OnEv(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self) {
    if (self->unkF0 == 0) return;
    if (((ev->unk08 >> 8) & 0x80) != 0) return;
    s32 idx = func_00045198((char *) self, (s32) w);
    w->SetCallBack(0x80001, 0, 0);
    self->unk80->SetCallBack(0x10001, 0, 0);
    if (idx < 0) return;
    if (self->unk90 != 0) {
        self->unk90->SetCallBack(0x100001, 0, 0);
        ((paf::PhWidget *) self->unk90)->SetFocus(0, true);
    }
    if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(1);
    func_000473D0(self);
    func_000451D8(self, self);
    if (self->cbDC != 0) self->cbDC(idx, self->unkF8);
}

void Obj_MB150::OnEv1(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1B && ((k >> 8) & 0x80) == 0) {
        w->SetCallBack(0x10001, 0, 0);
        if (self->unk90 != 0) {
            self->unk90->SetCallBack(0x100001, 0, 0);
            ((paf::PhWidget *) self->unk90)->SetFocus(0, true);
        }
        if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(2);
        func_000473D0(self);
        func_000451D8(self, self);
        if (self->cbDC != 0) self->cbDC(-1, self->unkF8);
    }
}

void Obj_MB150::OnEv2(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self) {
    if (self->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1A && ((k >> 8) & 0x80) == 0) {
        w->SetCallBack(0x10001, 0, 0);
        if (self->unk90 != 0) {
            self->unk90->SetCallBack(0x100001, 0, 0);
            ((paf::PhWidget *) self->unk90)->SetFocus(0, true);
        }
        if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(2);
        func_000473D0(self);
        func_000451D8(self, self);
        if (self->cbDC != 0) self->cbDC(0, self->unkF8);
    }
}

void Obj_MB150::OnEv3(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *self) {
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
        ((paf::PhWidget *) self->unk90)->SetFocus(0, true);
    }
    if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(2);
    func_000473D0(self);
    func_000451D8(self, self);
    if (self->cbDC != 0) {
        if ((ev->unk08 & 0xFF) == 0x1A) self->cbDC(0, self->unkF8);
        else if ((ev->unk08 & 0xFF) == (u32) k1b) self->cbDC(-1, self->unkF8);
    }
}

extern "C" void func_000473D0(void *);
extern "C" void func_0005F0A0(paf::PhHandler *w, Ev_MB150 *ev, Obj_MB150 *ctx) {
    if (ctx->unkF0 == 0) return;
    u32 k = ev->unk08;
    if ((k & 0xFF) == 0x1B) {
        if (((k >> 8) & 0x80) != 0) return;
    } else if ((k & 0xFF) == 5) {
        if (((k >> 8) & 0x80) != 0) return;
    } else if ((k & 0xFF) == 6) {
        if (((k >> 8) & 0x80) != 0) return;
    } else {
        return;
    }
    w->SetCallBack(0x10001, 0, 0);
    if (ctx->unk90 != 0) {
        ctx->unk90->SetCallBack(0x100001, 0, 0);
        ((paf::PhWidget *) ctx->unk90)->SetFocus(0, true);
    }
    if (D_000E1F30 != 0) ((void (*)(s32)) D_000E1F30)(2);
    func_000473D0(ctx);
    func_000451D8(ctx, ctx);
    if (ctx->cbDC != 0) {
        switch ((u32)*((u8 *)ev + 8)) {
        case 5:
            ctx->cbDC(2, ctx->unkF8);
            break;
        case 6:
            ctx->cbDC(3, ctx->unkF8);
            break;
        case 0x1B:
            ctx->cbDC(-1, ctx->unkF8);
            break;
        }
    }
}

void func_000463D4(void) {
}

void func_000463DC(void) {
}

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

void func_00046540(s32 arg0, s32 arg1, s32 arg2, struct PafWidget80 *arg3) {
    s32 temp_v0;

    temp_v0 = arg3->unk80;
    if (temp_v0 == 0) {

    } else {
        ((paf::PhWidget *) (temp_v0))->paf::PhWidget::DestroyWidget();
    }
}

extern "C" void func_00046578(void *a0, void *a1, Obj46578 *a2) {
    a2->f80->SetTimeout(0, 0.0f, 0, 0);
    ListIter46578 it;
    for (it = D_000E1F1C.begin(); it != D_000E1F1C.end(); it++) {
        if (*it == a2) {
            ((ListIter46578 (*)(List46578 *, ListIter46578))func_00048060)(&D_000E1F1C, it);
            if (a2 != 0) {
                ((void (*)(void *))func_00045110)(a2);
                ::operator delete(a2);
            }
            break;
        }
    }
}

extern "C" void func_0005F444(void *a0, void *a1, paf::PhHandler **a2) {
    a2[0x80 / 4]->KillTimerCB(0);
}

extern "C" void func_0005F464(paf::PhWidget *a0, void *a1, void *a2) {
    paf::PhHandler *h = *(paf::PhHandler **)((u8 *)a2 + 0x80);
    h->KillTimerCB(0);
    a0->SetTimeout(1, 0.0f, 0, 0);
}

s32 Obj_46694::SetTex(void *str, void **tex) {
    if (this->unk84 == 0) return 0;
    Vec_46694 *v = &this->vecB8;
    if (v->size >= 3) return 0;
    paf::PhWidget *q = (paf::PhWidget *) ::operator new(0x340);
    func_0006CDC0(q, this->unk84, 0);
    paf::PhWidget *p = q;
    if (p == 0) return 0;
    ((paf::PhWidget *) p)->vfuncB0(str, 0);
    ((paf::PhWidget *) p)->vfunc6C(0xF, 0x70);
    ((paf::PhWidget *) p)->vfunc80(1, 0x20, this->unkEC->unk48 - this->unkEC->unk4C);
    ((paf::PhWidget *) p)->vfunc80(1, 0x1B, this->unkEC->unk4C);
    if (*tex != 0) {
        ((void (*)(void *, void *, s32)) (*(void ***) p)[0xA8 / 4])(p, tex, 2);
    }
    p->SetCallBack(0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000463D4, this);
    p->SetCallBack(0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000463DC, this);
    p->SetCallBack(0x20005, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_000463E4, this);
    p->SetCallBack(0x20006, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) func_0004648C, this);
    p->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) Obj_45E44::OnEv, this);
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_000D76F0, v->size);
    func_00002464((s32) ((u8 *) p + 4), (s32) buf);
    func_000480C8((V_80C8 *) v, (E_80C8 *) &p);
    return 1;
}

s32 Dlg_46888::Method(void *a1) {
    Entry_46888 e;
    if (D_000E1100 != 0 && ((s32 (*)(void *, Entry_46888 *)) D_000E1100)(a1, &e) != 0) {
        return ((s32 (*)(void *, WStr_46888 *, RcPtr_46888)) func_00046694)(this, &e.s, e.tex);
    }
    return 0;
}

s32 Obj_469D4::SetTex(void *tex) {
    Vec_469D4 *v = &this->vecC8;
    if (this->unk80 == 0 || v->size >= 2) return 0;
    paf::PhWidget *q = (paf::PhWidget *) ::operator new(0x330);
    new (q) paf::PhPlane(this->unk80, 0);
    paf::PhWidget *p = q;
    if (p == 0) return 0;
    ((paf::PhWidget *) p)->vfunc6C(0xF, 0x70);
    ((void (*)(void *, void *, s32)) (*(void ***) p)[0xA8 / 4])(p, tex, 0);
    char buf[0x20];
    sce_paf_private_sprintf(buf, D_000D7700, v->size);
    func_00002464((s32) ((u8 *) p + 4), (s32) buf);
    func_0004813C((V_813C *) v, (E_813C *) &p);
    return 1;
}

s32 Dlg_46AC8::Method(void *a1) {
    RcPtr_46888 tex(0);
    if (D_000E1F28 != 0) {
        if (((s32 (*)(void *, RcPtr_46888 *)) D_000E1F28)(a1, &tex) != 0) {
            return ((s32 (*)(void *, RcPtr_46888)) func_000469D4)(this, tex);
        }
        return 0;
    }
    return this->Update();
}

s32 Obj_469D4::Update() {
    Vec_469D4 *v = &this->vecC8;
    if (this->unk80 == 0 || v->size >= 2) return 0;
    paf::PhWidget *q = (paf::PhWidget *) ::operator new(0x330);
    new (q) paf::PhPlane(this->unk80, 0);
    paf::PhWidget *p = q;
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

void func_00047124(s32 arg0) {
    func_000481B0(arg0 + 0xAC);
    func_0004540C((void *) arg0);
}

extern "C" void scePaf_6741C662(V_6741 *self, float x, float y) {
    self->x = x;
    self->y = y;
    self->z = 0;
    self->w = 1.0f;
    self->b = 0;
    func_0004540C(self);
}

void paf::MessageBox::SetColor(float r, float g, float b, float a) {
    paf::PhWidget *p = *(paf::PhWidget **) ((u8 *) this + 0x88);

    if (__builtin_expect(p != 0, 0)) {
        vec4 color(r, g, b, a);

        p->SetColor(color);
    }
}

void Dlg_5E584::Method(float x, float y) {
    float *v = this->v40;
    *v = x;
    v[3] = 1.0f;
    v[1] = y;
    this->f50 = 0;
    *(s32 *)(v + 2) = 0;
    func_0004540C(this);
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

s32 Obj_47290::Method() {
    s32 ret = 0;
    if (this->unk8C != 0 && this->unk80 != 0) {
        func_0004540C(this);
        set_v54_46BF0(this->unk80, 1, 0.0f);
        paf::PhWidget *w = this->unk80;
        w->unk1FE = 1;
        w->unk1FF = 1;
        w->UpdateCameras();
        this->unk90 = (paf::PhHandler *) D_000E1788;
        if (__builtin_expect(this->unk90 != 0, 1)) {
            this->unk90->SetCallBack(0x100001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *)) (void (*)(s32, s32, struct PafWidget80 *)) func_00045E3C, this);
        }
        if (this->vecB8_size != 0) {
            s32 idx = this->unkD8;
            if (idx >= 0 && idx < this->vecB8_size) {
                void *btn = *(void **) ((u8 *) this->vecB8_data + (idx << 2));
                if (btn != 0) {
                    if (((paf::PhWidget *) btn)->SetFocus(0, false) != 0) {
                        this->unk94 = btn;
                    }
                }
            }
        } else {
            if (((paf::PhWidget *) this->unk80)->SetFocus(0, false) != 0) {
                this->unk94 = this->unk80;
            }
        }
        ret = 1;
    }
    return ret;
}

void Obj_473D0::Method() {
    if (this->unk80 == 0) return;
    if (this->unk84 != 0) {
        this->unk84->HideFade(this->unkEC->unk64, true, 0);
    }
    if (this->unk88 != 0) {
        this->unk88->HideFade(this->unkEC->unk64, true, 0);
    }
    Vec_473D0 *v = &this->vecC8;
    for (s32 i = 0; i < v->size; i++) {
        (*(paf::PhWidget **) ((u8 *) this->vecC8.data + (i << 2)))->HideFade(this->unkEC->unk64, true, 0);
    }
}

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

extern "C" s32 func_00047588(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g) {
    return scePaf_6840D208(a, b, c, d, e, (s32)&(*(const char*)&D_000E1094), 0, 0, 0.0f, g);
}

extern "C" s32 scePaf_6840D208(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, float f12, s32 a9) {
    paf::PhWidget *w = (paf::PhWidget *) ::operator new(0x330);
    new ((void *)w) paf::PhWidget((paf::PhWidget *)a0, (paf::PhAppear *)0);
    if (w == 0) return 0;
    func_00002464((s32)((u8 *)w + 4), (s32)D_000D7724);
    Obj_6840 *mb = new Obj_6840(w, (void *)a4, (void *)a5, a6, (void *)a9);
    if (__builtin_expect(mb != 0, 0)) {
        mb->fF0 = 0;
        ((void *(*)(void *, s32))func_000481B0)(&mb->title, a1);
        switch (a2) {
        case 0:
            ((Dlg_46888 *)mb)->Method((void *)0);
            ((Dlg_46888 *)mb)->Method((void *)1);
            w->flags |= 0x90;
            w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_MB150::OnEv1, mb);
            break;
        case 1:
            ((Dlg_46888 *)mb)->Method((void *)0);
            w->flags |= 0x90;
            w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_MB150::OnEv1, mb);
            break;
        case 2:
            w->flags |= 0x90;
            w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_MB150::OnEv1, mb);
            break;
        case 3:
            break;
        case 4:
            ((Self_46D58 *)mb)->Update();
            w->flags |= 0x90;
            w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_MB150::OnEv1, mb);
            break;
        case 5:
            w->flags |= 0x90;
            w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_MB150::OnEv3, mb);
            break;
        case 6:
            w->flags |= 0x90;
            w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))Obj_MB150::OnEv2, mb);
            break;
        case 7:
            ((Dlg_46888 *)mb)->Method((void *)0);
            ((Dlg_46888 *)mb)->Method((void *)1);
            w->flags |= 0x90;
            w->SetCallBack(0x10001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_0005F0A0, mb);
            break;
        }
        func_00047530((Unk_func_00047530_0 *)mb, a3);
        if (*(float *)(mb->fEC + 0x68) == 0.0f) {
            mb->fF4 = 1;
        } else {
            ((Dlg_46AC8 *)mb)->Method((void *)0);
            ((Dlg_46AC8 *)mb)->Method((void *)1);
        }
        if (f12 > 0.0f) {
            scePaf_09AC6844(mb, f12);
        }
        func_00047288((Unk_func_00047288_0 *)mb, a7);
        func_00047290(mb);
        func_0004824C((struct H_0004824C *)&D_000E1F1C, (s32 *)&mb);
    }
    return (s32)mb;
}

/* strings behind the jump table */
INCLUDE_RODATA("nonmatchings/pafmini_05DAA0", D_000D7758);

INCLUDE_RODATA("nonmatchings/pafmini_05DAA0", D_000D775C);

static inline void set_v50_47880_150(paf::PhWidget *w, vec4 const &v) {
    w->vfunc50(v);
    w->KillTimerCB(0x1000002);
}
extern "C" void func_00045F70(paf::PhWidget *, paf::PhEvent *, void *);
extern "C" void func_00046AC8(void *, void *);
extern "C" void *func_00047880(paf::PhWidget *parent, void *a1, s32 a2, void *a3, void *a4) {
    paf::PhWidget *w = (paf::PhWidget *) ::operator new(0x330);
    new ((void *)w) paf::PhWidget((paf::PhWidget *)parent, (paf::PhAppear *)0);
    if (w == 0) return 0;
    func_00002464((s32) ((u8 *) w + 4), (s32) D_000D7724);
    set_v50_47880_150(w, vec4(0.1f, 0.1f, 0.1f, 0.7f));
    void *mb = ::operator new(0x100);
    ((void (*)(void *, void *, void *, void *, s32, void *)) func_00044E40)(mb, w, a3, &D_000E1094, 0, a4);
    if (__builtin_expect(mb != 0, 0)) {
        ((void (*)(void *, void *)) func_00047124)(mb, a1);
        w->flags |= 0x90;
        w->SetCallBack(0x10001, func_00045F70, mb);
        ((void (*)(void *, s32)) func_00047530)(mb, a2);
        ((void (*)(void *, void *)) func_00046AC8)(mb, (void *)0);
        ((void (*)(void *, void *)) func_00046AC8)(mb, (void *)1);
    }
    return mb;
}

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

extern "C" void *scePaf_F1546D14(void *a0, void *a1, void *a2, void *a3, void *a4, void *a5, void *a6) {
    void *mb = ((void *(*)(void *, void *, void *, void *, void *)) func_00047880)(a0, a1, a4, a5, a6);
    if (mb != 0) {
        ((s32 (*)(void *, void *, RcPtr_46888)) func_00046694)(mb, a2, RcPtr_46888(0));
        ((s32 (*)(void *, void *, RcPtr_46888)) func_00046694)(mb, a3, RcPtr_46888(0));
        func_00047290(mb);
        func_0004824C((H_0004824C *) &D_000E1F1C, (s32 *) &mb);
    }
    return mb;
}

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

struct MsgBox_Space_150 {
    float unk0;
    float unk4;
    u8 pad8[0x24 - 0x8];
    float unk24;
    u8 pad28[0xE8 - 0x28];
    float unkE8;
    struct Sub { u8 pad[0x1C]; float unk1C; } *unkEC;
    void GetSpaceInfo(paf::MessageBox::SpaceInfo *info);
};
void MsgBox_Space_150::GetSpaceInfo(paf::MessageBox::SpaceInfo *info) {
    float w, h;
    func_0004520C(this, &w, &h);
    info->unk0 = this->unk0;
    info->unk4 = (float)((double)(this->unkE8 - this->unk24) * 0.5 - (double)this->unkEC->unk1C - (double)h - (double)this->unk4);
    info->unk8 = this->unkE8;
}

extern const u16 D_000D7758[];
extern const u16 D_000D775C[];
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
    func_00034EA4((Ss_34EA4 *)&s, buf, sce_paf_private_wcslen(buf));
    func_00034EA4((Ss_34EA4 *)&s, self->unkA0, self->unkA4);
    ((paf::PhWidget *) self->unk9C)->vfuncB0(&s, 0);
    return 1;
}

void func_00047F00(s32 initialize_p, s32 priority) {
    s32 tmp[4];
    if (priority == 0xFFFF && initialize_p == 1)
        ((void (*)(void *, void *))func_0004844C)(&D_000E1F1C, tmp);
    if (priority == 0xFFFF && initialize_p == 0)
        func_00048488((H_00048488 *)&D_000E1F1C);
}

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

void S_00047FD0::Fn_00047FD0() {
    void *p = this->p;
    if (p) {
        for (s32 i = this->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

void func_00048010(struct Unk_func_00048010_0 *arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk8 = 0;
}

void S_00048020::Fn_00048020() {
    void *p = this->p;
    if (p) {
        for (s32 i = this->n - 1; i >= 0; i--) {}
        sce_paf_private_free2(p);
    }
}

void ***func_00048060(void ***arg0, struct Unk_func_00048060_1 *arg1, void **arg2) {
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

extern "C" void func_000480C8(V_80C8 *v, E_80C8 *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_000482CC((V_000482CC *)v, v->cap + 10);
    E_80C8 *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

extern "C" void func_0004813C(V_813C *v, E_813C *x) {
    if (__builtin_expect(v->cap < v->n + 1, 1)) func_0004838C((V_0004838C *)v, v->cap + 10);
    E_813C *p = v->d + v->n;
    if (p) *p = *x;
    v->n = v->n + 1;
}

void * Ss_81B0::Fn_000481B0(Ss_81B0 *o) {
    if (this->d != (char*)&D_000E6034) sce_paf_private_free2(this->d);
    int n = o->n;
    if (n == 0) {
        this->d = (char*)&D_000E6034;
        this->n = 0;
        return this;
    }
    char *p = (char *)sce_paf_private_malloc2((n + 1) << 1);
    this->d = p;
    int m = o->n;
    this->n = m;
    sce_paf_private_memcpy(p, o->d, m * 2 + 2);
    return this;
}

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

extern "C" void func_0004844C(H_0004844C *t) {
    t->b = 0;
    t->a = (N_0004844C *) sce_paf_private_malloc2(0xC);
    t->a->a = t->a;
    t->a->b = t->a;
}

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
