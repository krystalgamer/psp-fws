/* lang: c++ */
/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* 1.50-1.52: what lies between the message box and the PhSText object (was part of paf_0C52B8) */
#include "common.h"
#define PAF_PHEVENT_ARRAY_PARAMS
#include "paf_decls.h"

void func_0006D1B8(void);

struct RbNode_6E4BC_150 {
    RbNode_6E4BC_150 *parent;
    RbNode_6E4BC_150 *left;
    RbNode_6E4BC_150 *right;
    u8 pad[0x8];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_6E4BC_150 {
    RbNode_6E4BC_150 *root;
};

static inline __attribute__((always_inline)) void rbInsertFixup_6E4BC(RbTree_6E4BC_150 *tree, RbNode_6E4BC_150 *x) {
    x->color = 1;
    if (x->left != 0) x->left->color = 0;
    if (x->right != 0) x->right->color = 0;
    if (x->parent == 0) { x->color = 0; return; }
    if (x->parent->color == 0) return;
    RbNode_6E4BC_150 *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_6E4BC_150 *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_6E4BC_150 *g = x->parent->parent;
            RbNode_6E4BC_150 *p = x->parent;
            RbNode_6E4BC_150 *t = p->right;
            g->parent = p; p->right = g; g->left = t;
            if (t != 0) t->parent = g;
            g->color = 1; p->color = 0; top = p;
        } else {
            RbNode_6E4BC_150 *g = x->parent->parent;
            RbNode_6E4BC_150 *p = x->parent;
            RbNode_6E4BC_150 *t = x->right;
            p->right = x->left;
            if (x->left != 0) x->left->parent = p;
            x->left = p; p->parent = x; x->right = g; g->parent = x; g->left = t;
            if (t != 0) t->parent = g;
            g->color = 1; x->color = 0; top = x;
        }
    } else {
        if (x->parent->left == x) {
            RbNode_6E4BC_150 *g = x->parent->parent;
            RbNode_6E4BC_150 *p = x->parent;
            RbNode_6E4BC_150 *t = x->left;
            p->left = x->right;
            if (x->right != 0) x->right->parent = p;
            x->right = p; p->parent = x; x->left = g; g->parent = x; g->right = t;
            if (t != 0) t->parent = g;
            g->color = 1; x->color = 0; top = x;
        } else {
            RbNode_6E4BC_150 *g = x->parent->parent;
            RbNode_6E4BC_150 *p = x->parent;
            RbNode_6E4BC_150 *t = p->left;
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
    w->vfunc58(v);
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
        parent->unk1FE = 0;
        parent->unk1FF = 0;
        parent->UpdateCameras();
    }
}

struct ObjCAC78 { u8 pad[0x80]; paf::PhWidget *f80; };

extern "C" void func_000CAC78(void *a0, void *a1, ObjCAC78 *a2);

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

void func_000CC2D8(struct Unk_func_000CC2D8_0 *arg0, M2C_UNK *arg1);

void func_000CC6C0(struct Unk_func_000CC6C0_0 *arg0);

void func_000CC710(struct Unk_func_000CC710_0 *arg0);

void func_000CCBE0(s32 arg0) {
    sce_paf_private_memalign(0x10, arg0);
}

void func_000CCC00(void *p) {
    sce_paf_private_free(p);
}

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
extern "C" s32 func_000CDA98(void *, void *);
extern "C" void func_000CCC1C(s32 a0, s32 a1, s32 a2, void *a3) {
    func_0015A38C((void *) func_000CCBE0, (void *) func_000CCC00);
    func_0015A3D0((void *) func_000CCBE0, (void *) func_000CCC00);
    func_00151D28((void *) func_000CCBE0, (void *) func_000CCC00);
    func_00151D6C((void *) func_000CCBE0, (void *) func_000CCC00);
    RcPtr_CAF88 surf(0);
    if (a0 == 1) {
        void *s = ::operator new(0x84);
        func_0011BEFC(s);
        func_0000C8BC((s32) &surf, (s32) s);
    } else {
        void *s = ::operator new(0x84);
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
    new (sp) paf::SurfacePool(D_001A5BB8, a2, "Text");
    D_001A5BB4 = (Dtor_CCF44 *) sp;
    func_000CDA98(sp, a3);
}

void func_000CCE8C(float arg0) {
}

extern s32 D_001A5BAC;
extern "C" {
void func_000CDB84(void);
void func_000D5CFC(float);
void func_000C36A0(void);
void func_0006C5BC(s32);
void func_000C3778(s32);
void func_0006C964(s32);
}
extern "C" void func_000CCE94(float dt) {
    func_000CDB84();
    func_000D5CFC(dt);
    func_000C36A0();
    func_0006C5BC(D_001A5BAC);
    func_000C3778(D_001A5BAC);
    func_0006C964(D_001A5BAC);
}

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
extern "C" s32 func_000CDA98(void *, void *);
extern s32 D_001A5BAC;
extern "C" void func_000CDB84();
extern "C" void func_000C3778(s32);
extern "C" void func_000C36A0();
extern "C" void func_000CCE94(float x);
extern s32 D_001A5BAC;
extern "C" void func_000C3B04(s32);
extern "C" void func_000CCE8C(float);
extern "C" void func_000CCF10(float f);
struct Dtor_CCF44 { virtual ~Dtor_CCF44(); };
extern void *D_001A5BB0;
extern Dtor_CCF44 *D_001A5BB4;
extern void *D_001A5BB8;
extern "C" s32 func_000CDB14(void);
extern "C" void func_000D5CB0();
extern "C" void func_00073B80(void);
extern "C" void func_000C34F0(void *);
extern "C" void func_000CD0E4(u32 a, s32 b, s32 c, s32 d);
extern "C" void func_000C34F0(void *);
extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c);
extern "C" void func_000CD1A8(char *p, char *q);
extern "C" void func_000CD1F8(char *p, char *q);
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
struct ObjCD { s32 f0; VecCD vec; 
    s32 Fn_000CD2B0(void *a1);
};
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

    s32 Fn_000CD96C(s32 n);
};
extern "C" VecIter_CD56C func_000CD6C0(Vec_CD56C *v, const VecIter_CD56C &pos, const paf::PhEvent &val);
static inline VecIter_CD56C insert_73E44(Vec_CD56C *v, VecIter_CD56C pos, const paf::PhEvent &val) {
    return func_000CD6C0(v, pos, val);
}
struct Obj_73E44 {
    s32 f0;
    Vec_CD56C vec;

    bool Push(const paf::PhEvent *val, s32 idx);
};
struct Vec_CD56C;
extern "C" void func_000CD8B8(Vec_CD56C *, s32);
extern "C" s32 func_000CD3B8(ObjCD *a0, s32 a1);
extern "C" void func_0007B0E4(void);
extern "C" void func_000D50E0(void *, void *);
extern "C" s32 func_000D5170(char *);
extern void *D_001397E4;
extern "C" s32 func_000CDA98(void *a, void *b);
extern void *D_001397E4;
extern "C" void func_0007B134(void);
extern "C" s32 func_000CDB14(void);
void func_000CCEEC(float) { func_000C3B04(D_001A5BAC); }

void func_000CCF10(float f) { func_000CCE8C(f); func_000CCE94(f); func_000CCEEC(f); }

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

void func_00073B80(void) { func_000D5CB0(); }

void func_000CD02C(void) {
    ((void (*)(void))func_000D5CE4)();
}

extern "C" void func_000CD048(u32 type, u32 a, u32 b, u32 c, u32 d) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(type, 0x100000, 0, 0, 0, 0, 0);
    ev->unk8 = (a & 0xF) << 20 | (b & 0xF) << 16 | (c & 0xFF) << 8 | (d & 0xFF);
    func_000C34F0(ev);
}

void func_000CD0E4(u32 a, s32 b, s32 c, s32 d) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x100000, 0, b, c, d, 0);
    func_000C34F0(ev);
}

extern "C" void PhiPostSystemEvent(u32 a, s32 b, s32 c) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a, 0x200000, 0, b, c, 0, 0);
    func_000C34F0(ev);
}

extern "C" void func_0006C4B8(paf::PhEvent *, s32);
extern "C" void func_00075908(u32 a0) {
    char buf[sizeof(paf::PhEvent)];
    paf::PhEvent *ev = new (buf) paf::PhEvent(a0, 0x100000, 0, 0, 0, 0, 0);
    func_0006C4B8(ev, 1);
}

void func_000CD1A8(char *p, char *q) {
    s32 t[4];
    *(void **)p = (void *)&D_00199160;
    char *r = p + 4;
    ((void(*)(char *,void *))func_000CD528)(r, t);
    ((void(*)(char *,char *))func_000CD538)(r, q);
}

void func_000CD1F8(char *p, char *q) {
    s32 t[4];
    *(void **)p = (void *)&D_00199160;
    char *r = p + 4;
    ((void(*)(char *,void *))func_000CD528)(r, t);
    ((void(*)(char *,char *))func_000CD538)(r, q);
}

struct Vec_CD248_b8 {
    paf::PhEvent *d;
    s32 n;
    inline s32 size() const { return n; }
};
struct Obj_CD248_b8 {
    s32 f0;
    Vec_CD248_b8 vec;

    s32 Fn_000CD248(paf::PhEvent *out, s32 idx);
};
s32 Obj_CD248_b8::Fn_000CD248(paf::PhEvent *out, s32 idx) {
    if (idx >= this->vec.size() || idx < 0) {
        return 0;
    }
    *out = this->vec.d[idx];
    return 1;
}

s32 ObjCD::Fn_000CD2B0(void *a1) {
    if (!func_000CD248(this, a1, 0)) return 0;
    this->vec.erase(this->vec.begin());
    return 1;
}

bool Obj_73E44::Push(const paf::PhEvent *val, s32 idx) {
    if (val == 0 || idx < 0 || idx >= this->vec.size()) {
        return false;
    }
    insert_73E44(&this->vec, this->vec.begin().add(idx), *val);
    return true;
}

extern "C" s32 func_000CD388(s32 a, s32 b) {
    s32 r = 0;
    if (__builtin_expect(b != 0, 1)) {
        func_000CD8B8((Vec_CD56C *)(a + 4), b);
        r = 1;
    }
    return r;
}

extern "C" s32 func_000CD3B8(ObjCD *a0, s32 a1) {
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
        return ((EvIter_75BD0 (*)(EvVec_75BD0 *, EvIter_75BD0, EvIter_75BD0))func_000CD56C)(this, pos, pos + 1);
    }
};
struct EvQueue_75BD0 {
    s32 f0;
    EvVec_75BD0 vec;
};
extern "C" s32 func_000C5350(const paf::PhEvent *, const paf::PhEvent *, u32, u32);
extern "C" s32 func_00075BD0(EvQueue_75BD0 *q, const paf::PhEvent *ev, u32 mask) {
    s32 removed = 0;
    for (EvIter_75BD0 it = q->vec.begin(); it != q->vec.end();) {
        if (func_000C5350(&*it, ev, mask, 0xFFFFFFFF) != 0) {
            it = q->vec.erase(it);
            removed = 1;
        } else {
            it++;
        }
    }
    return removed;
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

extern "C" void func_000CD8B8(Vec_CD56C *v, s32 x_) {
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

s32 Vec_CD56C::Fn_000CD96C(s32 n) {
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

extern "C" void func_0007B0E4(void);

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

extern "C" {
extern void *D_001397E4;
extern s32 D_001397E8;
void func_0007D970(void *);
void func_0007B134(void);
void func_0006D1B8(void);
void func_0007B184(void);
void func_000D5528(void *);
}
extern "C" s32 func_000CDB14(void) {
    if (D_001397E4 != 0) {
        func_0007D970(D_001397E4);
        if (D_001397E4 != 0) {
            ((void (*)(void *))(*(void ***)D_001397E4)[1])(D_001397E4);
        }
        D_001397E4 = 0;
    }
    func_0007B134();
    *(s32 *)D_00139800 = 0;
    func_0006D1B8();
    return 0;
}

#if FW_VERSION == 150
extern "C" { extern s32 D_00138918, D_0013891C; }
#define G_CDB84_A ((u32)D_00138918)
#define G_CDB84_B ((u32)D_0013891C)
#else
extern "C" { extern s32 D_00124404; extern M2C_UNK D_00124408; }
#define G_CDB84_A ((u32)D_00124404)
#define G_CDB84_B ((u32)D_00124408)
#endif

extern "C" void func_000CDB84(void) {
    func_0007B184();
    D_001397E8++;
    if (G_CDB84_A + G_CDB84_B < (u32)D_001397E8) {
        D_001397E8 = 0;
    }
    if (D_001397E4 != 0) {
        func_000D5528(D_001397E4);
    }
}

#if FW_VERSION >= 151 && FW_VERSION < 200
extern s32 D_00138918; extern s32 D_0013891C;
extern void *D_001397E4;
extern "C" void func_000D5528(void *);

extern "C" void func_0007461C(s32 a, s32 b);

extern "C" extern s32 D_00124404;
extern "C" extern M2C_UNK D_00124408;
void func_0007461C(s32 a, s32 b) { D_00124404 = a; D_00124408 = b; }
#endif

#if FW_VERSION == 150
extern s32 D_00138918; extern s32 D_0013891C;
extern void *D_001397E4;
extern "C" void func_000D5528(void *);

extern "C" void func_0007461C(s32 a, s32 b);

void func_0007461C(s32 a, s32 b) { D_00138918 = a; D_0013891C = b; }
#endif
