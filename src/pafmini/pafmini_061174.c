/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* 1.50-1.52: what lies between the message box and the PhSText object (was part of pafmini_0346A8) */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#define PAF_PHEVENT_INLINE_DTOR 1
#define PAF_PHEVENT_ARRAY_PARAMS
#include "pafmini_decls.h"

extern "C" void func_00048908(u32 type, u32 a, u32 b, u32 c, u32 d);

extern "C" int sceDisplaySetMode(int, int, int);

extern "C" void func_0003EA1C(int *r, int *a);

void func_0003EAF8(void);

extern "C" s32 func_0003EB54(s32 a, s32 b, u8 c);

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

extern "C" s32 func_00048C48(void *, void *);


extern "C" void func_00058298(const u8 *ev, u32 a1);

extern "C" s32 func_0003EFA4();

extern "C" void func_0005839C(void);

extern "C" void func_0003F07C(s32);

#if FW_VERSION >= 151 && FW_VERSION < 282
extern "C" void func_00056B48(void);
#endif

#if FW_VERSION == 150
extern "C" void func_00058744_v150(void);
#endif

extern "C" void func_0003F408(void);

extern "C" void func_00048AB8(int *, void *);

void func_0005913C(void);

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

struct Obj46578 { u8 pad[0x80]; paf::PhWidget *f80; };

extern "C" void func_00046578(void *a0, void *a1, Obj46578 *a2);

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

extern s32 D_0010FA54;

extern "C" void func_0004EC48(void *);

extern "C" void func_00065A54(void *, PafDequeOwner *);

struct __attribute__((aligned(16))) PafDequeElem_4C7B0 {
    u8 raw[0x70];
    PafDequeElem_4C7B0(PafDequeOwner *owner) { func_00065A54(this, owner); }
    ~PafDequeElem_4C7B0() { func_0004EC48(this); }
};

void func_00047BD8(struct Unk_func_00047BD8_0 *arg0, M2C_UNK *arg1);

void func_00047FC0(struct Unk_func_00047FC0_0 *arg0);

void func_00048010(struct Unk_func_00048010_0 *arg0);

void func_000484E0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}

void func_00048500(void) {
    sce_paf_private_free();
}

extern s32 D_000E1F34;
extern void *D_000E1F38;
struct Dtor_48804;
extern Dtor_48804 *D_000E1F3C;
extern void *D_000E1F40;
extern "C" void func_000A80E4(void *, s32, s32, s32, s32, s32, s32);
extern "C" s32 func_00049358(void *, void *);
extern "C" void func_0004851C(s32 a0, s32 a1, s32 a2, void *a3) {
    RcPtr_46888 surf(0);
    if (a0 == 1) {
        void *s = ::operator new(0x84);
        func_0008D878((void **)s);
        func_0000AC60((s32) &surf, (s32) s);
    } else {
        void *s = ::operator new(0x84);
        func_000A80E4(s, 0x1E0, 0x110, 3, 2, 0x64, 0);
        func_0000AC60((s32) &surf, (s32) s);
        sceDisplaySetMode(0, 0x1E0, 0x110);
    }
    void *g = ::operator new(4);
    D_000E1F34 = (s32) (((void (*)(void *, RcPtr_46888)) func_0003EA1C)(g, surf), g);
    void *mem = (void *) sce_paf_private_memalign(0x40, a1);
    D_000E1F38 = mem;
    func_0003EB54((s32) mem, a1, a0 != 0);
    if (D_000E1F40 != 0) {
        sce_paf_private_free(D_000E1F40);
    }
    if (D_000E1F3C != 0) {
        delete (RcObj_46888 *) D_000E1F3C;
    }
    D_000E1F40 = (void *) sce_paf_private_memalign(0x10, a2);
    void *sp = ::operator new(0x1C);
    new (sp) paf::SurfacePool(D_000E1F40, a2, "Text");
    D_000E1F3C = (Dtor_48804 *) sp;
    func_00049358(sp, a3);
}

void func_0004874C(float arg0) {
}

extern s32 D_000E1F34;
extern "C" {
void func_000515BC(float);
void func_0003F07C(s32);
#if FW_VERSION == 150
#define F48754_LAST ((void (*)(s32)) func_00058744_v150)
#else
#define F48754_LAST ((void (*)(s32)) func_00056B48)
#endif
}
extern "C" void func_00048754(float dt) {
    func_00049444();
    func_000515BC(dt);
    func_0003EFA4();
    ((void (*)(s32)) func_0005839C)(D_000E1F34);
    func_0003F07C(D_000E1F34);
    F48754_LAST(D_000E1F34);
}

extern s32 D_000E1F34;
extern "C" void func_000487D0(float x);
struct Dtor_48804 { virtual ~Dtor_48804(); };
extern void *D_000E1F38;
extern Dtor_48804 *D_000E1F3C;
extern void *D_000E1F40;
extern "C" s32 func_000493D4(void);
extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c);
extern "C" void func_00048A68(int *r, void *a);
extern "C" void func_00048AB8(int *r, void *a);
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
struct Obj48 { s32 f0; Vec48 vec; 
    s32 Fn_00048B70(void *a1);
};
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

    s32 Fn_0004922C(s32 n);
};
extern "C" VecIter_48E2C func_00048F80(Vec_48E2C *v, const VecIter_48E2C &pos, const paf::PhEvent &val);
static inline VecIter_48E2C insert_5FD88(Vec_48E2C *v, VecIter_48E2C pos, const paf::PhEvent &val) {
    return func_00048F80(v, pos, val);
}
struct Obj_5FD88 {
    s32 f0;
    Vec_48E2C vec;

    bool Push(const paf::PhEvent *val, s32 idx);
};
struct Vec_48E2C;
extern "C" void func_00049178(Vec_48E2C *, s32);
extern "C" s32 func_00048C78(Obj48 *a0, s32 a1);
extern "C" s32 func_00049358(void *a, void *b);
extern "C" s32 func_000493D4(void);

extern "C" void func_000487AC(float) {
    ((void(*)(s32))func_0003F408)(D_000E1F34);
}

extern "C" { void func_00048754(float); void func_000487AC(float); }
extern "C" void func_000487D0(float x);
extern "C" void func_000487D0(float x) { ((void(*)(void))func_0004874C)(); func_00048754(x); func_000487AC(x); }

extern s32 D_000E1F34;

extern "C" void func_000487D0(float x);

extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c);

extern "C" void func_00048A68(int *r, void *a);

extern "C" void func_00048AB8(int *r, void *a);

struct Vec_48E2C;
extern "C" void func_00049178(Vec_48E2C *, s32);

extern "C" s32 func_00048C78(Obj48 *a0, s32 a1);

extern "C" s32 func_00049358(void *a, void *b);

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

void func_0005FAC4(void) {
    ((void (*)(void))func_00051570)();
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

extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x200000, 0, b, c, 0, 0);
    func_0003EDF4(ev);
}

extern "C" void func_000616A4(u32 a0) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a0, 0x100000, 0, 0, 0, 0, 0);
    ((void (*)(paf::PhEvent *, s32)) func_00058298)(ev, 1);
}

extern "C" void func_00048A68(int *r, void *a) { int t[2]; r[0] = (int)((char*)&D_000D75C0); ((void(*)(int *,void *))func_00048DE8)(r + 1, t); ((void(*)(int *,void *))func_00048DF8)(r + 1, a); }

extern "C" void func_00048AB8(int *r, void *a) { int t[2]; r[0] = (int)((char*)&D_000D75C0); ((void(*)(int *,void *))func_00048DE8)(r + 1, t); ((void(*)(int *,void *))func_00048DF8)(r + 1, a); }

struct Vec_48B08_b8 {
    paf::PhEvent *d;
    s32 n;
    inline s32 size() const { return n; }
};
struct Obj_48B08_b8 {
    s32 f0;
    Vec_48B08_b8 vec;

    s32 Fn_00048B08(paf::PhEvent *out, s32 idx);
};
s32 Obj_48B08_b8::Fn_00048B08(paf::PhEvent *out, s32 idx) {
    if (idx >= this->vec.size() || idx < 0) {
        return 0;
    }
    *out = this->vec.d[idx];
    return 1;
}

s32 Obj48::Fn_00048B70(void *a1) {
    if (!func_00048B08(this, a1, 0)) return 0;
    this->vec.erase(this->vec.begin());
    return 1;
}

bool Obj_5FD88::Push(const paf::PhEvent *val, s32 idx) {
    if (val == 0 || idx < 0 || idx >= this->vec.size()) {
        return false;
    }
    insert_5FD88(&this->vec, this->vec.begin().add(idx), *val);
    return true;
}

extern "C" s32 func_00048C48(void *a, void *b) {
    s32 r = 0;
    if (__builtin_expect(b != 0, 1)) {
        func_00049178((Vec_48E2C *)((u8 *)a + 4), (s32)b);
        r = 1;
    }
    return r;
}

extern "C" s32 func_00048C78(Obj48 *a0, s32 a1) {
    if (a1 < a0->vec.size()) {
        if (a1 >= 0) {
            a0->vec.erase(a0->vec.begin() + a1);
            return 1;
        }
    }
    return 0;
}

struct EvIter_75BD0 {
    paf::PhEvent *p;
    EvIter_75BD0() {}
    EvIter_75BD0(paf::PhEvent *q) : p(q) {}
    ~EvIter_75BD0() {}
    EvIter_75BD0 operator++(int) { EvIter_75BD0 t(*this); ++p; return t; }
    EvIter_75BD0 &operator+=(s32 n) { p += n; return *this; }
    EvIter_75BD0 operator+(s32 n) const { EvIter_75BD0 t(*this); return t += n; }
    paf::PhEvent &operator*() const { return *p; }
    bool operator!=(const EvIter_75BD0 &o) const { return p != o.p; }
};
struct EvVec_75BD0 {
    paf::PhEvent *data;
    s32 n;
    EvIter_75BD0 begin() { return EvIter_75BD0(data); }
    EvIter_75BD0 end() { return EvIter_75BD0(data + n); }
    EvIter_75BD0 erase(EvIter_75BD0 pos) {
        return ((EvIter_75BD0 (*)(EvVec_75BD0 *, EvIter_75BD0, EvIter_75BD0))func_00048E2C)(this, pos, pos + 1);
    }
};
struct EvQueue_75BD0 {
    s32 f0;
    EvVec_75BD0 vec;
};
extern "C" s32 func_00040C54(const paf::PhEvent *, const paf::PhEvent *, u32, u32);
extern "C" s32 func_0006196C(EvQueue_75BD0 *q, const paf::PhEvent *ev, u32 mask) {
    s32 removed = 0;
    for (EvIter_75BD0 it = q->vec.begin(); it != q->vec.end();) {
        if (func_00040C54(&*it, ev, mask, 0xFFFFFFFF) != 0) {
            it = q->vec.erase(it);
            removed = 1;
        } else {
            it++;
        }
    }
    return removed;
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

extern "C" void func_00049178(Vec_48E2C *v, s32 x_) {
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

s32 Vec_48E2C::Fn_0004922C(s32 n) {
    typedef paf::PhEvent T;
    if (this->d == 0) {
        this->d = (T *) sce_paf_private_malloc2(n * sizeof(T));
        this->cap = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (int i = 0; i < this->n; i++) {
        T *src = &(*this)[i];
        T *p = &nd[i];
        if (p != 0) {
            new (p) T(*src);
        }
    }
    for (int i = 0; i < this->n; i++) {
        (*this)[i].~T();
    }
    {
        T *old = this->d;
        sce_paf_private_free2(old);
    }
    this->d = nd;
    this->cap = n;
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
    func_00050A30((char *)g);
    return 0;
}

extern "C" {
extern void *D_0010FA50;
void func_0006970C(void *);
void func_00067078(void);
void func_0005913C(void);
}
extern "C" s32 func_000493D4(void) {
    if (D_0010FA50 != 0) {
        func_0006970C(D_0010FA50);
        if (D_0010FA50 != 0) {
            ((void (*)(void *))(*(void ***)D_0010FA50)[1])(D_0010FA50);
        }
        D_0010FA50 = 0;
    }
    func_00067078();
    *(s32 *)D_0010FA6C = 0;
    func_0005913C();
    return 0;
}

extern "C" void func_00050DE8(void *);
#if FW_VERSION == 150
#define G_49444_A ((u32)D_0010EDE8)
#define G_49444_B ((u32)D_0010EDEC)
#else
extern "C" { extern s32 D_000FA854; extern M2C_UNK D_000FA858; }
#define G_49444_A ((u32)D_000FA854)
#define G_49444_B ((u32)D_000FA858)
#endif

extern "C" void func_00049444(void) {
    func_000670C8();
    D_0010FA54++;
    if (G_49444_A + G_49444_B < (u32) D_0010FA54) D_0010FA54 = 0;
    void *p = D_0010FA50;
    if (__builtin_expect(p != 0, 0)) func_00050DE8(p);
}

#if FW_VERSION >= 151 && FW_VERSION < 200
extern "C" { extern s32 D_000FA854; extern s32 D_000FA858; }
extern "C" void func_00060518(s32 a0, s32 a1) {
    D_000FA854 = a0;
    D_000FA858 = a1;
}
#endif

#if FW_VERSION == 150
extern "C" { extern s32 D_0010EDE8; extern s32 D_0010EDEC; }
extern "C" void func_00060560(s32 a0, s32 a1) {
    D_0010EDE8 = a0;
    D_0010EDEC = a1;
}
#endif
