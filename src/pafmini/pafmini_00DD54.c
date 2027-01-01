/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[152]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[151]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags[150]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000BDA0(s32 *, s32 *);
#endif

s32 *func_0000DD54(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000DE70(arg1, arg2);
    return arg0;
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F744);
#endif

#if FW_VERSION < 201
struct It_0000F3AC { void *n; It_0000F3AC(void *p) : n(p) {} It_0000F3AC(const It_0000F3AC &o) : n(o.n) {} };
struct Pr_0000F3AC { It_0000F3AC first; bool second; Pr_0000F3AC(const It_0000F3AC &a, const bool &b) : first(a), second(b) {} Pr_0000F3AC(const Pr_0000F3AC &o) : first(o.first), second(o.second) {} };
extern "C" Pr_0000F3AC func_0000F3AC(void *t, void *k);

extern "C" s32 func_0000F204_v100(s32 a0, s32 a1) {
    s32 sp0[4];
    s32 sp10[4];
    s32 sp20[8];
    s32 q;
    s32 t;
    func_0000DD54(sp0, a0, a1);
    sp10[0] = 0;
    t = sp0[0];
    q = t + 0x18;
    if (t == 0) {
        sp20[0] = (s32) &D_000E6030;
        sp20[1] = 0;
        func_00002F1C(sp20, a1);
        q = (s32) func_0000F3AC((void *) a0, sp20).first.n;
        q += 0x18;
        ((void (*)(s32 *)) func_000021EC)(sp20);
    }
    return q;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DD8C);
#endif

#if FW_VERSION < 201
extern "C" void func_0000DDF4(s32 a, s32 b) {
    s32 p = func_0000DE70(a, b);
    if (__builtin_expect(p != 0, 1)) {
        func_0000F3F0(a, p);
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DDF4);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DC0C);
#endif

#if FW_VERSION == 282
void func_0000DDF4(s32 arg0, s32 arg1) {
    struct Unk_func_0000DDF4_temp_v0 *temp_v0;

    temp_v0 = func_0000DE70(arg0, arg1);
    if (temp_v0->unk1D != 0) {

    } else {
        func_0000E138(arg0, temp_v0);
    }
}
#endif

#if FW_VERSION < 201
struct Str_DE70 {
    char *buf;
    s32 len;
    s32 cap;
};

struct RbLess_DE70 {
    ~RbLess_DE70() {}
    inline bool operator()(const Str_DE70 &a, const Str_DE70 &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};

struct RbNode_DE70 {
    RbNode_DE70 *parent;
    RbNode_DE70 *left;
    RbNode_DE70 *right;
    Str_DE70 key;
    s32 val;
    s8 red;
};

struct RbTree_DE70 {
    RbNode_DE70 *root;
    s32 count;

    s32 Fn_0000DE70(s32 key_);
};

s32 RbTree_DE70::Fn_0000DE70(s32 key_) {
    const Str_DE70 &key = *(const Str_DE70 *) key_;
    RbNode_DE70 *n = this->root;
    RbLess_DE70 less;

    while (n != 0) {
        if (less(key, n->key)) {
            n = n->left;
        } else if (less(n->key, key)) {
            n = n->right;
        } else {
            return (s32) n;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DE70);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DD14_v250);
#endif

#if FW_VERSION < 201
extern "C" void *func_0000F548(void *, const void *, bool *);
extern "C" Pr_0000F3AC func_0000F3AC(void *t, void *k);

extern "C" Pr_0000F3AC func_0000F3AC(void *t, void *k) {
    bool b;
    It_0000F3AC it(func_0000F548(t, k, &b));
    return Pr_0000F3AC(it, b);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F3AC);
#endif

#if FW_VERSION < 201
struct RbNode_F3F0 {
    RbNode_F3F0 *parent;
    RbNode_F3F0 *left;
    RbNode_F3F0 *right;
    u8 kv[0x10];
    s8 color;
    inline bool isRoot() const { return parent == 0; }

    void * Fn_0000F740();
};

struct RbTree_F3F0 {
    RbNode_F3F0 *root;
    s32 count;

    void Fn_0000F3F0(RbNode_F3F0 *z);
};

struct RbNode_F7B0;
struct RbTree_F7B0;
extern "C" void *func_0000F740(void *);
extern "C" void func_0000F7B0(RbTree_F7B0 *tree, RbNode_F7B0 *x, RbNode_F7B0 *p);










// symbol: func_0000F3F0
#endif

#if FW_VERSION < 200
void RbTree_F3F0::Fn_0000F3F0(RbNode_F3F0 *z) {
    RbNode_F3F0 *y;
    RbNode_F3F0 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_F3F0 *) func_0000F740(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_F3F0 *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        this->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            this->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_0000F7B0((RbTree_F7B0 *) this, (RbNode_F7B0 *) x, (RbNode_F7B0 *) p);
    }

    ((void (*)(void *)) func_000021EC)(z->kv);
    sce_paf_private_free2(z);
    this->count--;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F3F0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E050);
#endif

#if FW_VERSION < 201
struct Str_F548 {
    char *buf;
    s32 len;
    s32 cap;
    Str_F548() : buf((char *)&D_000E6030), len(0) {}
    Str_F548(const Str_F548 &o) : buf((char *)&D_000E6030), len(0) {
        func_00002F1C((s32) this, (s32) &o);
    }
    Str_F548 &operator=(const Str_F548 &o) {
        func_00002F1C((s32) this, (s32) &o);
        return *this;
    }
};

struct RbPair_F548 {
    Str_F548 key;
    s32 val;
};

struct RbLess_F548 {
    ~RbLess_F548() {}
    inline bool operator()(const Str_F548 &a, const Str_F548 &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};

struct RbNode_F548 {
    RbNode_F548 *parent;
    RbNode_F548 *left;
    RbNode_F548 *right;
    RbPair_F548 kv;
    s8 red;
    RbNode_F548(RbNode_F548 *p, const RbPair_F548 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct RbTree_F548 {
    RbNode_F548 *root;
    s32 count;

    void * Fn_0000F548(const void *kv_, bool *inserted);
};

extern "C" void func_0000F994(void *, void *);

static inline bool BothRed_F548(const RbNode_F548 *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

void * RbTree_F548::Fn_0000F548(const void *kv_, bool *inserted) {
    const RbPair_F548 &kv = *(const RbPair_F548 *) kv_;
    RbNode_F548 *parent = 0;
    s32 dir = 0;
    RbNode_F548 *n = this->root;
    RbLess_F548 less;

    while (n != 0) {
        parent = n;
        if (BothRed_F548(n)) {
            func_0000F994(this, n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    n = (RbNode_F548 *) sce_paf_private_malloc2(sizeof(RbNode_F548));
    if (n != 0) {
        new (n) RbNode_F548(parent, kv);
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_0000F994(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F548);
#endif

#if FW_VERSION < 201
void * RbNode_F3F0::Fn_0000F740() {
    if (this->right != 0) {
        RbNode_F3F0 *r = this->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_F3F0 *y = this;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F740);
#endif

#if FW_VERSION < 201
struct RbNode_F7B0 {
    RbNode_F7B0 *parent;
    RbNode_F7B0 *left;
    RbNode_F7B0 *right;
    u8 pad[0x10];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_F7B0 {
    RbNode_F7B0 *root;
};

static inline bool rbIsBlack_F7B0(const RbNode_F7B0 *n) {
    if (n == 0) return true;
    return n->color == 0;
}












// symbol: func_0000F7B0

extern "C" void func_0000F7B0(RbTree_F7B0 *tree, RbNode_F7B0 *x, RbNode_F7B0 *p) {
    while (p != 0 && rbIsBlack_F7B0(x)) {
        RbNode_F7B0 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000FB08((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_F7B0 *wl = w->left;
            RbNode_F7B0 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0000FB48((PafRbNode **) tree, (PafRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0000FB08((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000FB48((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_F7B0 *wr2;
            wr2 = w->right;
            if ((wr2 == 0 || wr2->color == 0) && (w->left == 0 || w->left->color == 0)) {
            recolor:
                x = p;
                p = p->parent;
                w->setColor(1);
            } else {
                if (w->left == 0 || w->left->color == 0) {
                    if (wr2 != 0) wr2->color = 0;
                    w->color = 1;
                    func_0000FB08((PafRbNode **) tree, (PafRbNode *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0000FB48((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F7B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct RbNode_F994_150 {
    RbNode_F994_150 *parent;
    RbNode_F994_150 *left;
    RbNode_F994_150 *right;
    u8 pad[0x10];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_F994_150 {
    RbNode_F994_150 *root;
};

static inline __attribute__((always_inline)) void rbInsertFixup_F994(RbTree_F994_150 *tree, RbNode_F994_150 *x) {
    x->color = 1;
    if (x->left != 0) x->left->color = 0;
    if (x->right != 0) x->right->color = 0;
    if (x->parent == 0) { x->color = 0; return; }
    if (x->parent->color == 0) return;
    RbNode_F994_150 *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_F994_150 *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_F994_150 *g = x->parent->parent;
            RbNode_F994_150 *p = x->parent;
            RbNode_F994_150 *t = p->right;
            g->parent = p; p->right = g; g->left = t;
            if (t != 0) t->parent = g;
            g->color = 1; p->color = 0; top = p;
        } else {
            RbNode_F994_150 *g = x->parent->parent;
            RbNode_F994_150 *p = x->parent;
            RbNode_F994_150 *t = x->right;
            p->right = x->left;
            if (x->left != 0) x->left->parent = p;
            x->left = p; p->parent = x; x->right = g; g->parent = x; g->left = t;
            if (t != 0) t->parent = g;
            g->color = 1; x->color = 0; top = x;
        }
    } else {
        if (x->parent->left == x) {
            RbNode_F994_150 *g = x->parent->parent;
            RbNode_F994_150 *p = x->parent;
            RbNode_F994_150 *t = x->left;
            p->left = x->right;
            if (x->right != 0) x->right->parent = p;
            x->right = p; p->parent = x; x->left = g; g->parent = x; g->right = t;
            if (t != 0) t->parent = g;
            g->color = 1; x->color = 0; top = x;
        } else {
            RbNode_F994_150 *g = x->parent->parent;
            RbNode_F994_150 *p = x->parent;
            RbNode_F994_150 *t = p->left;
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

extern "C" void func_0000F994(void *tree, void *x) {
    rbInsertFixup_F994((RbTree_F994_150 *) tree, (RbNode_F994_150 *) x);
}
#elif FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F994);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000FB08(PafRbNode **root, PafRbNode *node) {
    PafRbNode *right = node->right;
    PafRbNode *parent = node->parent;
    PafRbNode *child = right->left;

    node->parent = right;
    right->left = node;
    node->right = child;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = right;
    } else if (parent->left == node) {
        parent->left = right;
    } else {
        parent->right = right;
    }
    right->parent = parent;
}

void func_0000FB48(PafRbNode **root, PafRbNode *node) {
    PafRbNode *left = node->left;
    PafRbNode *parent = node->parent;
    PafRbNode *child = left->right;

    node->parent = left;
    node->left = child;
    left->right = node;
    if (child != NULL) {
        child->parent = node;
    }
    if (parent == NULL) {
        *root = left;
    } else if (parent->left == node) {
        parent->left = left;
    } else {
        parent->right = left;
    }
    left->parent = parent;
}

void func_0000FB88(void *arg0, void *arg1) {
    func_0000FBA4(arg0);
}

void func_0000FBA4(void *arg0) {
    ((struct PafRbTree *) arg0)->root = 0;
    ((struct PafRbTree *) arg0)->count = 0;
}

void func_0000FBB0(void *arg0) {
    func_0000FBCC(arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" int func_0000FD3C(int *p, int a, int b, int c, int d, bool u);
extern "C" int func_0000FD7C(int *p, int a, int b, int c, int d);
extern "C" void func_000108FC(struct PSJSExecQueue *, M2C_UNK (*)(s32, s32, s32, s32));
struct L10C00;
extern "C" void func_00010C00(L10C00 *, void *);
extern "C" void func_000A47CC(struct PafCond *);
struct Item_10664 {
    void *fn;
    void *obj;
    void *a1;
    s32 unk0C;
    u8 b10;
    u8 b11;
};
struct Q_10664 { void *d; s32 size; u8 pad[0xC]; };
struct Obj_10664 {
    u8 pad00[8];
    Q_10664 q08;
    s32 state1C;
    void *f20;
    void *f24;
    void *f28;
    s32 sem2C;
    u8 ev30[8];
    u8 ev38[4];
    int PostHead(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4);
    int PostTail(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4);
};
struct S10A6C;
struct L10C8C;
extern "C" void func_00010A6C(S10A6C *dst, const S10A6C *src);
extern "C" void func_00010C8C(L10C8C *l);
extern "C" s32 func_00010AA0(struct PSJSExecTask *);
struct S10A38 { int a, b, c, d; unsigned char e, f; 
    void Fn_00010A38(const S10A38 *src);
};
extern "C" void func_000110C0(int *p, int *n, void *v);
extern "C" void func_00011118(int *p, int *n);
struct Lk_112AC {
    s32 s;
    Lk_112AC(s32 s_) : s(s_) {}
    ~Lk_112AC() { sceKernelResumeDispatchThread(s); }
};

struct Obj_112AC : PSJSObject {
    void *f1C;
    s32 f20;
    s32 node;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
    s32 GetAttr2(const psjsname &name, PSJSValue *out);
};

extern "C" s32 func_0002F130(int, int);
extern "C" PSJSValue func_000090C0(void *, s32);
extern "C" PSJSValue func_00009268(void *, s32);
extern u16 D_000FEDB4[];
extern "C" void func_000117E0(paf::View *v, s32 a, s32 b, u8 f);
extern "C" void func_000117E0(paf::View *v, s32 a, s32 b, u8 f);
struct Lock11968 {
    long id;
    Lock11968() { id = sceKernelSuspendDispatchThread(); }
    ~Lock11968() { sceKernelResumeDispatchThread(id); }
};
struct Obj11968 : public PSJSObject {
    void *f1C;
    s32 f20;
    s32 f24;
    s32 Method_00011968(const psjsname &name, PSJSValue *out);
};
extern "C" PSJSValue func_00008E78(void *, s32);
extern "C" void func_00011A14(int *p, int *n, void *v);
extern "C" void func_00011A4C(int *p, int *n);
struct DispatchLock_11AC8 {
    s32 state;
    DispatchLock_11AC8() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_11AC8() { sceKernelResumeDispatchThread(state); }
};
struct View_11AC8 {
#if FW_VERSION < 150
    u8 pad00[0xF4];
#else
    u8 pad00[0xF8];
#endif
    s32 count;
};
struct Page_11AC8 {
    u8 pad00[0x1C];
    View_11AC8 *view;
    s32 pad20;
    void *page;
    s32 wcount;
};
struct ValImpl_11AC8 {
    s32 refcnt;
    s32 type;
    Page_11AC8 *ptr;
};
struct Val_11AC8 {
    ValImpl_11AC8 *p;
    static s32 Call(void *ctx, Val_11AC8 *self_v, s32 a2, s32 a3, s32 a4, void *ret_v);
};
extern "C" s32 func_00011D10(s32);
struct LkPageActivate { s32 state; LkPageActivate(s32 s) { state = s; } ~LkPageActivate() { sceKernelResumeDispatchThread(state); } };
struct Lock_12114 {
    s32 s;
    Lock_12114() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_12114() { sceKernelResumeDispatchThread(s); }
};
struct Obj_12114 {
    u8 pad00[0x1C];
    s32 f1C;
    u8 pad20[4];
    s32 f24;
};
extern "C" s32 func_00031DD0(const PSJSValue *, const u16 *);
extern M2C_UNK D_000FDDA0;
extern M2C_UNK D_000FDDA0;
struct Lock_12FF0 {
    s32 s;
    Lock_12FF0() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_12FF0() { sceKernelResumeDispatchThread(s); }
};
struct Impl_12FF0 { s32 ref; };
struct Val_12FF0 {
    Impl_12FF0 *p;
    Val_12FF0(Impl_12FF0 *x) : p(x) { if (p) p->ref++; }
    ~Val_12FF0() { if (p) ((PSJSValueImpl *)(p))->DecRef(); }
};
#if FW_VERSION < 150
struct Sub_12FF0 { u8 pad00[0xE8]; s32 ctx; };
#else
struct Sub_12FF0 { u8 pad00[0xEC]; s32 ctx; };
extern const float D_000FAF38;
struct L13D30;
struct V13D30;
extern "C" void *func_00013FC4(void *, Sub_12FF0 *, void *, float, void *, void *, void *);
extern "C" void func_00014510(L13D30 *, V13D30 **);
extern "C" void func_000145A8(void *, void *, void *);
#endif
struct Mgr_12FF0 { u8 pad00[0x1C]; Sub_12FF0 *sub; s32 list20;     Val_12FF0 Create(void *a1, void *a2, s32 a3, void *a4, void *a5);
};
extern const float D_0010D748;
struct L13D30;
struct V13D30;
extern "C" void *func_000137E4(void *, Sub_12FF0 *, void *, float, void *, void *, void *);
extern "C" void func_00013D30(L13D30 *, V13D30 **);
struct DispatchLock_1312C {
    s32 state;
    DispatchLock_1312C() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_1312C() { sceKernelResumeDispatchThread(state); }
};

struct Val_1312C {
    u32 f0;
    s32 type;
    void *ptr;
};

struct ListNode_1312C {
    ListNode_1312C *prev;
    ListNode_1312C *next;
    Val_1312C *val;
};

struct ListIt_1312C {
    ListNode_1312C *node;
    ListIt_1312C() {}
    ListIt_1312C(ListNode_1312C *n) : node(n) {}
    bool operator!=(const ListIt_1312C &o) const { return node != o.node; }
    ListIt_1312C &operator++() { node = node->next; return *this; }
    Val_1312C *operator*() const { return node->val; }
} __attribute__((aligned(16)));

struct List_1312C {
    ListNode_1312C *head;
    ListIt_1312C begin() { return ListIt_1312C(head->next); }
    ListIt_1312C end() { return ListIt_1312C(head); }
};

struct Owner_1312C {
    u8 pad0[0x20];
    List_1312C list;
};

struct Ctx_1312C {
#if FW_VERSION < 150
    u8 pad0[0xEC];
#else
    u8 pad0[0xF0];
#endif
    Val_1312C *fEC;
};

struct N13DC8;
struct L13DC8;
extern "C" N13DC8 **func_00013DC8(N13DC8 **, L13DC8 *, N13DC8 **);

static inline ListIt_1312C erase_1312C(List_1312C *lst, ListIt_1312C it) {
    ListIt_1312C ret;
    ((void (*)(ListIt_1312C *, List_1312C *, ListIt_1312C *))func_00013DC8)(&ret, lst, &it);
    return ret;
}

static inline void *getPtr_1312C(Val_1312C *v) {
    if (v != 0 && v->type == 9) {
        return v->ptr;
    }
    return 0;
}
struct Node_13208 {
    Node_13208 *prev;
    Node_13208 *next;
    PSJSValue val;
};

struct It_13208 {
    Node_13208 *p;
    It_13208(Node_13208 *p_ = 0) : p(p_) {}
    bool operator!=(const It_13208 &o) const { return p != o.p; }
    It_13208 &operator++() { p = p->next; return *this; }
} __attribute__((aligned(16)));

struct List_13208 {
    Node_13208 *head;
    It_13208 begin() { return It_13208(head->next); }
    It_13208 end() { return It_13208(head); }
};

struct Mgr_13208 : PSJSObject {
    char *f1C;
    List_13208 list;
    u8 pad24[8];
    bool active;

    void OnExecTick(float dt);
};

struct A13C38;
extern "C" int func_00013C38(A13C38 *, float);
extern "C" void func_00013C90(char *, int, int, bool);
struct Lock_13538 {
    s32 s;
    Lock_13538() { s = sceKernelSuspendDispatchThread(); }
    ~Lock_13538() { sceKernelResumeDispatchThread(s); }
};
struct Timer_13538 { u8 pad00[0x34]; s32 cancelled; };
struct Impl_13538 { s32 ref; s32 type; void *ptr; };
struct Val_13538 {
    Impl_13538 *p;
    void *ToObj() const {
        if (p != 0 && p->type == 9) return p->ptr;
        return 0;
    }
    static s32 Call(void *ctx, Val_13538 *self_v, s32 a2, s32 argc, Val_13538 *argv, void *ret_v);
};
struct List_13538 {
    PafListNode<Val_13538> *head;
    PafListIter<Val_13538> begin() { return PafListIter<Val_13538>(head->next); }
    PafListIter<Val_13538> end() { return PafListIter<Val_13538>(head); }
};
struct Mgr_13538 { u8 pad00[0x20]; List_13538 list; };
struct PSJSValueInit_13674 : PSJSValue {
    PSJSValueInit_13674() { impl = 0; }
};

struct CtxWrap_13674 {
#if FW_VERSION >= 150 && FW_VERSION < 200
    u8 pad0[0xEC];
#else
    u8 pad0[0xE8];
#endif
    PSJSContext ctx;
    u8 padE8[0x12C - 0xE8 - sizeof(PSJSContext)];
    PSJSValue proto;
};

class PSJSArray : public PSJSObject {
public:
    float f1C;
    s32 f20;
    PSJSValue f24;
    PSJSValue f28;
    s32 f2C;
    PSJSValue *elems;
    s32 f34;
    PSJSArray(const CtxWrap_13674 &w, const PSJSValue *a, const PSJSValue *b, s32 n, PSJSValue *arr, float f);
    virtual ~PSJSArray();
};

extern "C" PSJSValueImpl *func_0002FEB4(const PSJSContext *, PSJSValueImpl *);
struct A13C38 { char pad[0x1C]; float len; float t; char pad2[0x10]; int state; };
extern "C" void func_00013C90(char *o, int, int, bool b);
struct N_00013CF4 { N_00013CF4 *a; N_00013CF4 *b; };
struct H_00013CF4 { N_00013CF4 *a; N_00013CF4 *b; 
    void Fn_00013CF4(void *unused);
};
struct N13D30 { N13D30 *next; N13D30 *prev; };
struct L13D30 { N13D30 *head; s32 count; };
struct V13D30 { s32 rc; };
struct N13DC8 { N13DC8 *next; N13DC8 *prev; void *val; };
struct L13DC8 { N13DC8 *head; s32 count; };
extern const u16 *PSJS_ClassType_ScriptFunc();
extern const u16 *PSJS_ClassType_NativeFunc();
struct Obj_14A58 : PSJSObject {
    s32 f1C;
    char *ctx;
    s32 f24;
    PSJSValue f28;
    PSJSValue f2C;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
};

extern "C" s32 func_00014104(void *, const psjsname &, PSJSValue *);
extern "C" void func_00014D28(int *a, int *b, char *c);
extern "C" void func_00014D74(int *a, int *b, char *c);
struct CtxTbl_15198 {
    u8 pad0[0x50];
    s32 res50;
    u8 pad54[0xF4];
    s32 sym148;
};
struct Obj_15198 : PSJSObject {
    s32 f1C;
    CtxTbl_15198 *tbl20;
    PSJSValue f24;
    PSJSValue f28;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
};
struct RcObj_15198 {
    virtual ~RcObj_15198();
    s32 refCount;
};
struct RcPtr_15198 {
    RcObj_15198 *p;
    RcPtr_15198() { func_0000A7CC((s32 *)this, 0); }
    ~RcPtr_15198() {
        if (p != 0 && --p->refCount <= 0) {
            delete p;
        }
    }
    bool IsValid() const { return p != 0; }
};
struct Lock_15198 {
    s32 saved;
    Lock_15198() { saved = sceKernelSuspendDispatchThread(); }
    ~Lock_15198() { sceKernelResumeDispatchThread(saved); }
};
struct W_15198 {
    void **vtbl;
};
extern "C" void *PAF_Resource_DOMGetNodeData(s32);
struct Lk_154E0 {
    s32 s;
    Lk_154E0(s32 s_) : s(s_) {}
    ~Lk_154E0() { sceKernelResumeDispatchThread(s); }
};

struct Obj_154E0 : PSJSObject {
    s32 key;
    char *f20;
    s32 f24;
    PSJSValue f28;
    void DelAttr1(const psjsname &name);
};
#if FW_VERSION >= 150
extern paf::CriticalSection D_000FD410;
#endif
struct DispatchLock_158B4 {
#if FW_VERSION < 150
    s32 st;
    DispatchLock_158B4() { st = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_158B4() { sceKernelResumeDispatchThread(st); }
#else
    inline DispatchLock_158B4() { D_000FD410.Enter(); }
    inline ~DispatchLock_158B4() { D_000FD410.Leave(); }
#endif
};

struct RcObj_158B4 {
    virtual ~RcObj_158B4();
    s32 refCount;
};

struct RcPtr_158B4 {
    RcObj_158B4 *p;
    RcPtr_158B4() { ((void (*)(s32 *, s32))func_0000A7CC)((s32 *)this, 0); }
    RcPtr_158B4(void *obj) { ((void (*)(RcPtr_158B4 *, void *))func_0000A7CC)(this, obj); }
    ~RcPtr_158B4() {
        if (p != 0 && --p->refCount <= 0) {
            delete p;
        }
    }
    bool IsValid() const { return p != 0; }
};

struct ValImpl_158B4 {
    s32 ref;
    s32 type;
};

struct Ctx_158B4 {
#if FW_VERSION < 150
    u8 pad00[0x50];
#else
    u8 pad00[0x54];
#endif
    void *res50;
    u8 pad54[0x148 - 0x54];
    psjsname n148;
    psjsname n14C;
    psjsname n150;
    psjsname n154;
    psjsname n158;
    psjsname n15C;
    psjsname n160;
    psjsname n164;
};

struct Widget_158B4 : public paf::PhWidget {
    void GetTex(RcPtr_158B4 *out, s32 id) { vfuncAC((paf::SurfaceRCPtr<paf::Surface> *)out, id); }
    void SetTex(RcPtr_158B4 &tex, s32 id) { SetTexture((paf::SurfaceRCPtr<paf::Surface> &)tex, id); }
};

/* DOM node of a widget: attributes common to all widget types (base class of the per-type nodes; name guessed) */
struct DomNode_14104 : public PSJSObject {
    void *dom1C;
    Ctx_158B4 *ctx20;
    PSJSValue v24;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
    void SetAttr1(const psjsname &name, const PSJSValue &val);
    void DelAttr1(const psjsname &name);
};

struct Node_158B4 : public DomNode_14104 {
    PSJSValue callbacks[7];     /* 0x28 */
    PSJSValue v44;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
    void SetAttr1(const psjsname &name, const PSJSValue &val);
    void DelAttr1(const psjsname &name);
    void BindCallback(s32 i, s32 id, void (*handler)(paf::PhWidget *, paf::PhEvent *, void *), const PSJSValue &val);
    void ResetCallback(s32 i, s32 id);
};
extern "C" void func_000163A4(int *a, int *b, char *c);
struct SurfaceObj_158B4 : public PSJSObject {      /* script object that owns a surface */
    void *surface;
};
struct PSJSWidgetLock {
#if FW_VERSION < 150
    s32 state;
    PSJSWidgetLock() { state = sceKernelSuspendDispatchThread(); }
    ~PSJSWidgetLock() { sceKernelResumeDispatchThread(state); }
#else
    inline PSJSWidgetLock() { D_000FD410.Enter(); }
    inline ~PSJSWidgetLock() { D_000FD410.Leave(); }
#endif
};
struct PSJSWidgetObj {
    u8 pad00[0x1C];
    void *f1C;
};
struct PSJSWidgetValImpl {
    s32 refcnt;
    s32 type;
    PSJSWidgetObj *ptr;
};
struct PSJSWidgetVal {
    PSJSWidgetValImpl *p;
    PSJSWidgetVal(PSJSWidgetValImpl *x) : p(x) { if (p) p->refcnt++; }
    ~PSJSWidgetVal() { if (p) ((PSJSValueImpl *)(p))->DecRef(); }
    float ToFloat() const { return ((const PSJSValue *)(this))->ToFloat(); }
    PSJSWidgetObj *ToObj() const {
        if (p != 0 && p->type == 9) return p->ptr;
        return 0;
    }
    static s32 Fn1(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn2(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn3(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn4(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn5(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn6(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn7(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn8(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn9(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
    static s32 Fn10(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v);
};
struct PSJSWidgetVec4 {
    float x, y, z, w;
    PSJSWidgetVec4() {}
    PSJSWidgetVec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct PSJSWidgetVt {
    void **vt;
    u8 pad04[0x20C];
    vec4 col;
    const vec4 &GetColor() const { return col; }
};
extern "C" void func_00053FF8(paf::PhWidget *, const vec4 &, const vec4 &, s32);
struct V_00020F80;
struct R_00020F80;
struct V_1040;
struct R_1040;
struct Vec_21100;
struct PSJSVal_21100;
extern "C" {
extern u16 D_000FE238[];
extern u16 D_000FE24C[];
extern u16 D_000FE25C[];
extern u16 D_000FE26C[];
extern u16 D_000FE284[];
extern u16 D_000FE294[];
extern u16 D_000FE2A0[];
extern u16 D_000FE2B4[];
void func_000274CC();
void func_00020F80(V_00020F80 *, R_00020F80 **);
void func_00021040(V_1040 *, R_1040 **);
void func_00021100(Vec_21100 *, const PSJSVal_21100 *);
}

template <class T>
struct Alloc18D88 {
    Alloc18D88() {}
    ~Alloc18D88() {}
};

struct Pair18D88 {
    const char *name;
    PSJSValueImpl *val;
    Pair18D88(const char *s, PSJSValueImpl *v) : name(s), val(v) {
        if (val != NULL) {
            val->refCount++;
        }
    }
    ~Pair18D88() {
        if (val != NULL) {
            val->DecRef();
        }
    }
};

struct NameHandle18D88 {
    psjsname_impl *impl;
    void operator=(const psjsname &o) {
        if (impl != o.impl) {
            if (impl != NULL) {
                impl->DecRef();
            }
            impl = o.impl;
            if (impl != NULL) {
                impl->refCount++;
            }
        }
    }
};

struct BinHdr18D88 {
    u32 f00;
    u32 f04;
    u32 codeOff;
    u32 f0C;
    u32 strOff;
    u32 strSize;
    u32 strCnt;
    u32 nameOff;
    u32 nameSize;
    u32 nameCnt;
    u32 symOff;
    u32 symSize;
    u32 symCnt;
};

struct Val18D88 {
    PSJSValueImpl *impl;
};

struct Field08_18D88 {
    u32 a;
    u32 b;
    Field08_18D88() : a(0), b(0) {}
};

struct CtxImpl18D88 {
    s32 refCount;
    u32 f04;
    u8 f08[8];
    u8 *codePtr;
    struct PSJSVec f14; u32 pad14;
    struct PSJSVec f24; u32 pad24;
    struct PSJSVec f34; u32 pad34;
    struct PSJSVec f44; u32 pad44;
    struct PSJSVec f54; u32 pad54;
    struct PSJSVec f64; u32 pad64;
    struct PSJSVec f74; u32 pad74;
    struct PSJSVec f84; u32 pad84;
    struct PSJSVec f94; u32 pad94;
    s32 fA4;
    u8 padA8[8];
    NameHandle18D88 nB0, nB4, nB8, nBC, nC0, nC4, nC8, nCC;
    Val18D88 vD0, vD4, vD8, vDC, vE0, vE4, vE8, vEC, vF0, vF4, vF8, vFC, v100, v104, v108;
    s32 f10C;
    u8 s110[4];
    s32 f114;

    CtxImpl18D88(void *a1, BinHdr18D88 *hdr);
};

static inline psjsname make_name1_18D88(void *tbl, const u16 *p) {
    psjsname nm;
    func_00029F04((s32)&nm, (s32)tbl, (s32)p);
    return nm;
}

static inline psjsname make_name2_18D88(void *tbl, const u16 *p, int len) {
    psjsname nm;
    func_00029FB4((s32)&nm, (s32)tbl, (s32)p, len);
    return nm;
}
struct CtxImpl_19B48 {
    u8 pad00[0x04];
    u8 f04[0x04];
    u8 f08[0x0C];
    u8 f14[0x10];
    u8 f24[0x10];
    u8 f34[0x10];
    PSJSValueArray f44;
    u8 pad50[0x04];
    u8 f54[0x10];
    u8 f64[0x10];
    PSJSValueArray f74;
    u8 pad80[0x04];
    PSJSValueArray f84;
    u8 pad90[0x04];
    PSJSValueArray f94;
    u8 padA0[0x10];
    psjsname nB0, nB4, nB8, nBC, nC0, nC4, nC8, nCC;
    PSJSValue vD0, vD4, vD8, vDC, vE0, vE4, vE8, vEC, vF0, vF4, vF8, vFC, v100, v104, v108;
    u8 pad10C[0x04];
    psjsstring s110;
    void Destroy();
    s32 PopFrame();
};

struct Arr_020D38;
struct Arr_020DBC;
struct Arr_020E40;
struct A20ED4;
struct V211;
extern "C" void func_0002B598(s32 *);
extern "C" void func_000211C8(V211 *);
extern "C" void func_00020ED4(A20ED4 *);
extern "C" void func_00020E40(Arr_020E40 *);
extern "C" void func_00020DBC(Arr_020DBC *);
extern "C" void func_00020D38(Arr_020D38 *);
extern "C" void func_00030238(void *);

static inline void clear_obj_19b48(const PSJSValue &v) {
    PSJSObject *o = v.GetObject();
    if (o != 0) ((void (*)(PSJSObject *))func_0002B598)(o);
}

#define DTOR_BODY_19B48(self) do { \
    clear_obj_19b48((self)->vD0); \
    clear_obj_19b48((self)->vD8); \
    clear_obj_19b48((self)->vD4); \
    clear_obj_19b48((self)->vEC); \
    clear_obj_19b48((self)->vE4); \
    clear_obj_19b48((self)->vE8); \
    clear_obj_19b48((self)->vDC); \
    clear_obj_19b48((self)->vE0); \
    clear_obj_19b48((self)->vF0); \
    clear_obj_19b48((self)->vF4); \
    clear_obj_19b48((self)->vF8); \
    clear_obj_19b48((self)->vFC); \
    clear_obj_19b48((self)->v100); \
    clear_obj_19b48((self)->v104); \
    clear_obj_19b48((self)->v108); \
    PSJSValueArray *a44 = &(self)->f44; \
    PSJSValueArray *a74 = &(self)->f74; \
    PSJSValueArray *a84 = &(self)->f84; \
    PSJSValueArray *a94 = &(self)->f94; \
    ((void (*)(void *))func_000211C8)(a44); \
    ((void (*)(void *))func_000211C8)(a74); \
    ((void (*)(void *))func_000211C8)(a84); \
    ((void (*)(void *))func_000211C8)(a94); \
    (self)->s110.~psjsstring(); \
    (self)->v108.~PSJSValue(); \
    (self)->v104.~PSJSValue(); \
    (self)->v100.~PSJSValue(); \
    (self)->vFC.~PSJSValue(); \
    (self)->vF8.~PSJSValue(); \
    (self)->vF4.~PSJSValue(); \
    (self)->vF0.~PSJSValue(); \
    (self)->vEC.~PSJSValue(); \
    (self)->vE8.~PSJSValue(); \
    (self)->vE4.~PSJSValue(); \
    (self)->vE0.~PSJSValue(); \
    (self)->vDC.~PSJSValue(); \
    (self)->vD8.~PSJSValue(); \
    (self)->vD4.~PSJSValue(); \
    (self)->vD0.~PSJSValue(); \
    (self)->nCC.~psjsname(); \
    (self)->nC8.~psjsname(); \
    (self)->nC4.~psjsname(); \
    (self)->nC0.~psjsname(); \
    (self)->nBC.~psjsname(); \
    (self)->nB8.~psjsname(); \
    (self)->nB4.~psjsname(); \
    (self)->nB0.~psjsname(); \
    a94->~PSJSValueArray(); \
    a84->~PSJSValueArray(); \
    a74->~PSJSValueArray(); \
    ((void (*)(void *))func_00020F30)((self)->f64); \
    ((void (*)(void *))func_00020ED4)((self)->f54); \
    a44->~PSJSValueArray(); \
    ((void (*)(void *))func_00020E40)((self)->f34); \
    ((void (*)(void *))func_00020DBC)((self)->f24); \
    ((void (*)(void *))func_00020D38)((self)->f14); \
    ((void (*)(void *))func_00030238)((self)->f08); \
    ((void (*)(void *))func_000275D4)((self)->f04); \
} while (0)
struct FrameVec_1A7E4 {
    PSJSValue *data;
    s32 size;
};

struct ScriptFunc_1A7E4;
struct CtxImpl_1A7E4 {
    u8 pad00[0x74];
    FrameVec_1A7E4 locals;
    u8 pad7C[8];
    FrameVec_1A7E4 pool;
    s32 CallScript(const PSJSContext &ctx, int argc, PSJSValue *argv, const PSJSValue &callee, ScriptFunc_1A7E4 *sf);
};

struct ScriptFunc_1A7E4 {
    u8 pad00[0x20];
    u8 nArgs;
    u8 pad21;
    u16 nLocals;
};

struct V212;
struct PSJSArgs;
extern "C" void func_000212DC(V212 *);
extern "C" void func_00022110(PSJSArgs *, s32, PSJSValue *, PSJSValue *);
extern "C" void func_00021C38(void *, const PSJSContext &, int, PSJSValue *, const PSJSValue &);
struct S22064;
extern "C" void func_00022064(S22064 *);
extern "C" void func_00019468(void *, void *, void *);
struct Impl_1AC68 { s32 ref; };
struct Obj_1AC68 { Impl_1AC68 *impl;     void Release(void *arg1);
};
struct GEntry { char const *name; PSJSValue v; };
struct Entry_1ADF8 {
    const char *name;
    PSJSValueImpl *val;
};

struct It_1ADF8 {
    Entry_1ADF8 *p;
    It_1ADF8(Entry_1ADF8 *p_ = 0) : p(p_) {}
    It_1ADF8 operator++(int) { It_1ADF8 old = *this; p++; return old; }
    bool operator!=(const It_1ADF8 &o) const { return p != o.p; }
} __attribute__((aligned(16)));

struct Vec_1ADF8 {
    Entry_1ADF8 *data;
    s32 count;
    It_1ADF8 begin() { return It_1ADF8(data); }
    It_1ADF8 end() { return It_1ADF8(data + count); }
};
extern "C" void func_0001B4D0(PSJSContext const &ctx, int x, u8 f);
struct Entry_DBD69B7B {
    const u16 *name;
    s32 len;
    void *fn;
    u8 b0C;
    u8 pad[3];
};
// symbol: _Z26PSJS_BuildValueImpl_ObjectRK11PSJSContext
// symbol: _Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue
extern "C" unsigned short *func_0002F1C4(char const *);
extern "C" void func_0001B4D0(PSJSContext const &ctx, int x, u8 f);
struct V212 { PSJSValueImpl **d; int n; int cap; };
extern "C" void func_000212DC(V212 *v);
// symbol: _Z33PSJS_RecycleValue_TemporaryObjectRK11PSJSContextR9PSJSValue

void func_0000FBCC(void *a0) {
    func_0000FBE8((s32 *)a0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FBCC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0000FBE8(s32 *a0) {
    s32 *n = (s32 *) func_0000FC80((PafRbNode **) a0);
    s32 *p;
    while (n != 0) {
        if (n[1] != 0) {
            n = (s32 *) n[1];
        } else if (n[2] != 0) {
            n = (s32 *) n[2];
        } else {
            p = (s32 *) n[0];
            if (p != 0) {
                if (p[1] == (s32) n) p[1] = 0;
                else p[2] = 0;
            }
            ((void (*)(s32 *)) func_000021EC)(n + 3);
            sce_paf_private_free2(n);
            n = p;
        }
    }
    a0[0] = 0;
    a0[1] = 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FBE8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
PafRbNode *func_0000FC80(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000FCB8(struct PafMemHooks *arg0) {
    D_0010F1A4.f[0] = arg0->f[0];
    D_0010F1A4.f[1] = arg0->f[1];
    D_0010F1A4.f[2] = arg0->f[2];
    D_0010F1A4.f[3] = arg0->f[3];
    D_0010F1A4.f[4] = arg0->f[4];
    D_0010F1A4.f[5] = arg0->f[5];
    D_0010F1A4.f[6] = arg0->f[6];
    return 0;
}

M2C_UNK *func_0000FCF0(void) {
    return (M2C_UNK *) &D_0010F1A4;
}

int PSJSExec::RegistExec(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool top) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        r = func_000103DC(p, cb, a, b, c, 0, top);
    }
    return r;
}

int PSJSExec::RegistExecTopPriority(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c, bool sync) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        r = func_000103DC(p, cb, a, b, c, 1, sync);
    }
    return r;
}

extern "C" int func_0000FD7C(int *p, int a, int b, int c, int d) {
    int r = -1;
    int x = *p;
    if (__builtin_expect(x != 0, 1)) r = func_000104F8(x, a, b, c, d, 1);
    return r;
}

int PSJSExec::RegistFinalExecWithClearSync(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        int res = func_000104F8(p, cb, a, b, c, 1);

        delete *(PSJSExecImpl **) this;
        *(void **) this = 0;
        r = res;
    }
    return r;
}

int PSJSExec::FinalizeExecSync() {
    int r = -1;
    void *p = *(void **) this;

    if (p != 0) {
        int res = func_000104F8(p, 0, 0, 0, 0, 1);

        delete *(PSJSExecImpl **) this;
        *(void **) this = 0;
        r = res;
    }
    return r;
}

int PSJSExec::Suspend(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = 0;
    s32 p = *(s32 *) this;

    if (p != 0) {
        r = func_00010664(p, cb, a, b, c);
    }
    return r;
}

int PSJSExec::Resume(void (*cb)(void*, void*, void*, bool), void *a, void *b, void *c) {
    int r = 0;
    s32 p = *(s32 *) this;

    if (p != 0) {
        r = func_0001075C(p, cb, a, b, c);
    }
    return r;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Alloc_00FB08 {
    Alloc_00FB08() {}
};
struct H_00010AE0;
struct L10B1C;
struct L10B74;
extern "C" s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
extern "C" void func_00010AE0(H_00010AE0 *);
extern "C" void func_00010B1C(L10B1C *);
extern "C" void func_00010B74(L10B74 *, void *);
struct It_11264_150;
struct Ls_11264_150;
extern "C" It_11264_150 *func_00011264(It_11264_150 *out, Ls_11264_150 *l, It_11264_150 *pos, void *x);
extern "C" void func_000A46F8(void *, void *, void *);
extern "C" const char D_000FDBBC[];
extern "C" const char D_000FDBC8[];
extern "C" const char D_000EB2CC[];
struct Item_103DC_150 {
    void (*fn)(void *, void *, void *, bool);
    void *a2, *a3, *a4;
    bool b10, b11, b12;
    Item_103DC_150() {}
    Item_103DC_150(void (*f)(void *, void *, void *, bool), void *p2, void *p3, void *p4, bool x, bool y, bool z)
        : fn(f), a2(p2), a3(p3), a4(p4), b10(x), b11(y), b12(z) {}
};
struct Node_103DC_150 {
    Node_103DC_150 *prev;
    Node_103DC_150 *next;
    Item_103DC_150 item;
};
struct Iter_103DC_150 {
    Node_103DC_150 *node;
    Iter_103DC_150() {}
    Iter_103DC_150(Node_103DC_150 *n) : node(n) {}
    Iter_103DC_150(const Iter_103DC_150 &o) : node(o.node) {}
    bool operator!=(const Iter_103DC_150 &o) const { return node != o.node; }
    Iter_103DC_150 &operator++() { node = node->next; return *this; }
    Iter_103DC_150 &operator--() { node = node->prev; return *this; }
    Item_103DC_150 &operator*() { return node->item; }
} __attribute__((aligned(16)));
struct Q_00FB08 {
    Node_103DC_150 *head;
    s32 count;
    s32 f8;
    Q_00FB08(const Alloc_00FB08 &a = Alloc_00FB08()) { ((void (*)(void *, void *)) func_00010AE0)(this, (void *) &a); }
    ~Q_00FB08() { ((void (*)(void *)) func_00010B1C)(this); }
    Iter_103DC_150 begin() { return Iter_103DC_150(head->next); }
    Iter_103DC_150 end() { return Iter_103DC_150(head); }
    void PushBack(const Item_103DC_150 &it) { ((void (*)(void *, const void *)) func_00010B74)(this, &it); }
    void PushFront(const Item_103DC_150 &it) { ((void (*)(void *, const void *)) func_00010C00)(this, &it); }
    Iter_103DC_150 Insert(Iter_103DC_150 pos, const Item_103DC_150 &it) {
        Iter_103DC_150 r;
        ((void (*)(Iter_103DC_150 *, void *, Iter_103DC_150 *, const void *)) func_00011264)(&r, this, &pos, &it);
        return r;
    }
    s32 Size() const { return count; }
};
struct Mutex_00FB08 {
    SceUID id;
    Mutex_00FB08(const char *name) { id = sceKernelCreateSema(name, 0x100, 1, 1, 0); }
    ~Mutex_00FB08() { sceKernelDeleteSema(id); }
    void Lock() { sceKernelWaitSema(id, 1, 0); }
    void Unlock() { sceKernelSignalSema(id, 1); }
};
struct Cond_00FB08 {
    s32 a, b;
    Cond_00FB08(Mutex_00FB08 *m, const char *name) { func_000A46F8(this, m, (void *) name); }
    ~Cond_00FB08() { ((void (*)(void *)) func_000A4750)(this); }
    void Signal() { ((void (*)(void *)) func_000A47CC)(this); }
};
class PSJSExecThread : public paf::Thread {
public:
    Q_00FB08 q;
    s32 f14;
    bool stopped;
    s32 f1C;
    u8 pad20[12];
    Mutex_00FB08 mtx;
    Cond_00FB08 cond1;
    Cond_00FB08 cond2;
    PSJSExecThread(s32 prio, s32 stackSize);
    virtual ~PSJSExecThread();
    void Run();
};
PSJSExecThread::PSJSExecThread(s32 prio, s32 stackSize)
    : paf::Thread(prio, stackSize, 0), f14(0), stopped(false), f1C(0),
      mtx(D_000FDBBC), cond1(&mtx, D_000FDBC8), cond2(&mtx, D_000EB2CC) {
    Start();
}
PSJSExecThread::~PSJSExecThread() {
    mtx.Lock();
    bool running = !stopped;
    stopped = true;
    if (running) {
        for (Iter_103DC_150 it = q.begin(); it != q.end(); ++it) {
            if (!(*it).b11) {
                (*it).b10 = false;
            }
        }
    }
    if (f1C != 0) {
        f1C = 0;
        cond2.Signal();
    }
    if (running) {
        q.PushBack(Item_103DC_150(0, 0, 0, 0, true, true, false));
        if (q.Size() == 1) {
            cond1.Signal();
        }
    }
    mtx.Unlock();
    ((void (*)(void *)) func_000A4A14)(this);
}

struct Obj_103DC_150 {
    u8 pad00[8];
    Q_00FB08 list08;
    s32 cnt14;
    bool b18;
    u8 pad19[3];
    s32 f1C;
    void *f20;
    void *f24;
    void *f28;
    s32 sema2C;
    Cond_00FB08 cond30;
    Cond_00FB08 cond38;
    int Post2(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4, bool b1, bool b2);
    int Post1(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4, bool b1);
    int PostHead(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4);
    int PostTail(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4);
};

int Obj_103DC_150::Post2(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4, bool b1, bool b2) {
    s32 ret = -1;
    sceKernelWaitSema(sema2C, 1, 0);
    if (!b18) {
        Item_103DC_150 item(a1, a2, a3, a4, true, b2, false);
        if (b1) {
            if (list08.Size() != 0 && list08.head->prev->item.b12) {
                Iter_103DC_150 it = list08.end();
                --it;
                list08.Insert(it, item);
            } else {
                list08.PushFront(item);
            }
        } else {
            list08.PushBack(item);
        }
        ret = ++cnt14;
        if (list08.Size() == 1) {
            cond30.Signal();
        }
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}

int Obj_103DC_150::Post1(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4, bool b1) {
    s32 ret = -1;
    sceKernelWaitSema(sema2C, 1, 0);
    bool wasOff = !b18;
    b18 = true;
    if (wasOff && b1) {
        for (Iter_103DC_150 it = list08.begin(); it != list08.end(); ++it) {
            if (!(*it).b11) {
                (*it).b10 = false;
            }
        }
    }
    if (f1C != 0) {
        f1C = 0;
        cond38.Signal();
    }
    if (wasOff) {
        if (a1 != 0) {
            Item_103DC_150 item(a1, a2, a3, a4, true, true, false);
            list08.PushBack(item);
        }
        Item_103DC_150 item(0, 0, 0, 0, true, true, false);
        list08.PushBack(item);
        ret = cnt14;
        cond30.Signal();
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}

extern "C" void func_00010838(void *, void *, void *, bool);

int Obj_103DC_150::PostHead(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4) {
    s32 ret = 0;
    sceKernelWaitSema(sema2C, 1, 0);
    if (f1C == 0) {
        f20 = a2;
        f24 = a3;
        f28 = a4;
        f1C = 1;
        Item_103DC_150 item(func_00010838, this, (void *) a1, 0, true, true, true);
        list08.PushFront(item);
        if (list08.Size() == 1) {
            cond30.Signal();
        }
        ret = 1;
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}

int Obj_103DC_150::PostTail(void (*a1)(void *, void *, void *, bool), void *a2, void *a3, void *a4) {
    s32 ret = 0;
    sceKernelWaitSema(sema2C, 1, 0);
    if (f1C == 2) {
        f20 = a2;
        f24 = a3;
        f28 = a4;
        f1C = 1;
        Item_103DC_150 item((void (*)(void *, void *, void *, bool)) func_000108FC, this, (void *) a1, 0, true, true, true);
        list08.PushFront(item);
        cond38.Signal();
        ret = 1;
    }
    sceKernelSignalSema(sema2C, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FF24);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FFCC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000105C4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001071C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010874);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000103DC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000104F8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010664);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001075C);
#endif

#if FW_VERSION < 150 || FW_VERSION >= 200
struct Q_00FB08 {
    void *head;
    s32 count;
    s32 f8;
    s32 Size() const { return count; }
};
struct Mutex_00FB08 {
    SceUID id;
    void Lock() { sceKernelWaitSema(id, 1, 0); }
    void Unlock() { sceKernelSignalSema(id, 1); }
};
struct Cond_00FB08 {
    s32 a, b;
};
class PSJSExecThread : public Class_000DAFE8 {
public:
    Q_00FB08 q;
    s32 f14;
    bool stopped;
    s32 f1C;
    u8 pad20[12];
    Mutex_00FB08 mtx;
    Cond_00FB08 cond1;
    Cond_00FB08 cond2;
    virtual ~PSJSExecThread();
    void Run();
};
#endif
struct Obj_10838 {
    u8 pad0[0x18];
    bool flag18;
    u8 pad19[3];
    s32 state;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 sema;
    u8 pad30[8];
    s32 f38;
    static void Cancel(Obj_10838 *obj, void (*cb)(s32, s32, s32, bool));
};
struct S10A6C { int a, b, c, d; unsigned char e, f; };
struct N10C8C { N10C8C *next; N10C8C *prev; };
struct L10C8C { N10C8C *head; s32 count; };
extern "C" void func_00010A6C(S10A6C *dst, const S10A6C *src);
extern "C" void func_00010C8C(L10C8C *l);
extern "C" s32 func_00010AA0(struct PSJSExecTask *);
extern "C" void func_000108FC(struct PSJSExecQueue *, M2C_UNK (*)(s32, s32, s32, s32));
extern "C" void func_000A6494(void *);
struct N_00010AE0 { N_00010AE0 *a; N_00010AE0 *b; };
struct H_00010AE0 { N_00010AE0 *a; N_00010AE0 *b; };
struct N10B1C { N10B1C *prev; N10B1C *next; };
struct L10B1C { N10B1C *head; s32 count; };
struct N10B74 { N10B74 *next; N10B74 *prev; };
struct L10B74 { N10B74 *head; s32 count; };
struct N10C00 { N10C00 *next; N10C00 *prev; };
struct L10C00 { N10C00 *head; s32 count; };
static inline bool eq_11034(const psjsname &a, const psjsname &b) {
    return *(const int *)&a == *(const int *)&b;
}
extern M2C_UNK D_000FDDA0;

void Obj_10838::Cancel(Obj_10838 *obj, void (*cb)(s32, s32, s32, bool)) {
    sceKernelWaitSema(obj->sema, 1, 0);
    obj->state = 2;
    s32 a = obj->f20;
    s32 c = obj->f24;
    s32 d = obj->f28;
    bool b = obj->flag18;
    sceKernelSignalSema(obj->sema, 1);
    if (cb != 0) {
        cb(a, c, d, !b);
    }
    sceKernelWaitSema(obj->sema, 1, 0);
    func_000A476C((struct PafCond *)&obj->f38);
    sceKernelSignalSema(obj->sema, 1);
}

#include "pafmini_psjs_exec.h"

extern "C" void func_000108FC(struct PSJSExecQueue *arg0, M2C_UNK (*arg1)(s32, s32, s32, s32)) {
    pafmini_psjs_exec_finish(arg0, arg1);
}

void PSJSExecThread::Run() {
    u8 item[0x20];
    do {
        mtx.Lock();
        while (q.Size() == 0) {
            func_000A476C((struct PafCond *)&cond1);
        }
        func_00010A6C((S10A6C *) item, (const S10A6C *) (*(char **) q.head + 8));
        func_00010C8C((L10C8C *) &q);
        mtx.Unlock();
    } while (func_00010AA0((struct PSJSExecTask *)item) == 0);
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Task_10A38 {
    s32 a, b, c, d;
    u8 e, f, g;
};
static inline void copy_task_10A38(Task_10A38 *dst, const Task_10A38 *src) {
    dst->a = src->a;
    dst->b = src->b;
    dst->c = src->c;
    dst->d = src->d;
    dst->e = src->e;
    dst->f = src->f;
    dst->g = src->g;
}
extern "C" void func_00010A38(S12 *dst_v, S12 *src_v) {
    copy_task_10A38((Task_10A38 *)dst_v, (const Task_10A38 *)src_v);
}

extern "C" void func_00010A6C(S10A6C *dst_v, const S10A6C *src_v) {
    copy_task_10A38((Task_10A38 *)dst_v, (const Task_10A38 *)src_v);
}

struct Cb_10AA0 {
    void (*fn)(void *, void *, void *, u8);
    void *a, *b, *c;
    u8 d;
};
static inline s32 run_cb_10AA0(Cb_10AA0 *cb) {
    if (cb->fn == 0) return 1;
    cb->fn(cb->a, cb->b, cb->c, cb->d);
    return 0;
}
extern "C" s32 func_00010AA0(struct PSJSExecTask *cb_v) {
    return run_cb_10AA0((Cb_10AA0 *)cb_v);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010A38);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010A6C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010AA0);
#endif

extern "C" void func_00010AE0(H_00010AE0 *t) {
    t->b = 0;
    t->a = (N_00010AE0 *) ((void *(*)(u32))func_0002767C)(0x1C);
    t->a->a = t->a;
    t->a->b = t->a;
}

extern "C" void func_00010B1C(L10B1C *l) {
    N10B1C *h = l->head;
    N10B1C *n = h->next;
    while (n != h) {
        N10B1C *nx = n->next;
        PSJSHeap::private_free(n);
        h = l->head;
        n = nx;
    }
    PSJSHeap::private_free(h);
}

extern "C" void func_00010B74(L10B74 *l, void *val) {
    N10B74 *n = (N10B74 *) ((void *(*)(u32))func_0002767C)(0x1C);
    char *p = (char *) n + 8;
    if (p) ((void(*)(void *,void *))func_00010A6C)(p, val);
    n->next = l->head;
    l->count++;
    n->prev = l->head->prev;
    l->head->prev->next = n;
    l->head->prev = n;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Nd_11264_150 { Nd_11264_150 *prev; Nd_11264_150 *next; char v[0x14]; };
struct It_11264_150 { Nd_11264_150 *n; };
struct Ls_11264_150 { Nd_11264_150 *head; int cnt; };
extern "C" It_11264_150 *func_00011264(It_11264_150 *out, Ls_11264_150 *l, It_11264_150 *pos, void *x) {
    Nd_11264_150 *at = pos->n;
    Nd_11264_150 *n = (Nd_11264_150 *)PSJSHeap::private_malloc(0x1C);
    void *p = n->v;
    if (p) ((void(*)(void *, void *))func_00010A6C)(p, x);
    n->prev = at->prev;
    n->next = at;
    l->cnt = l->cnt + 1;
    at->prev->next = n;
    at->prev = n;
    out->n = n;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011264);
#endif

extern "C" void func_00010C00(L10C00 *l, void *val) {
    N10C00 *n = (N10C00 *) ((void *(*)(u32))func_0002767C)(0x1C);
    char *p = (char *) n + 8;
    if (p) ((void(*)(void *,void *))func_00010A6C)(p, val);
    n->next = l->head->next;
    l->count++;
    n->prev = l->head;
    l->head->next->prev = n;
    l->head->next = n;
}

extern "C" void func_00010C8C(L10C8C *l) {
    if (l->count != 0) {
        N10C8C *n = l->head->next;
        N10C8C *prev = n->prev;
        prev->next = n->next;
        n->next->prev = n->prev;
        PSJSHeap::private_free((void *)(n));
        l->count--;
    }
}

Class_000FDE10::Class_000FDE10(char *c, int d) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)), unk1C(c), unk20(d), unk24((PSJSValueImpl *)0), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0), unk30((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x108 + PAF_P4_150);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_000FDDD8(unk1C, d));
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_000FDD68(unk1C, d));
    unk30 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_000FDCF8(unk1C, d));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_000FDC88(unk1C, d));
}

s32 func_00010FE0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB38;
}

s32 func_00010FF4(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB38) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00011028(void) {
    return &D_000FDB38;
}

extern "C" int func_00011034(char *p, const psjsname &n, PSJSValue *out) {
    char *tbl = *(char **)(p + 0x1C);
    if (eq_11034(n, *(const psjsname *)(tbl + 0x170 + PAF_P4_150))) {
        if (out) *out = *(PSJSValue *)(p + 0x24);
        return 1;
    }
    if (eq_11034(n, *(const psjsname *)(tbl + 0x174 + PAF_P4_150))) {
        if (out) *out = *(PSJSValue *)(p + 0x28);
        return 1;
    }
    if (eq_11034(n, *(const psjsname *)(tbl + 0x178 + PAF_P4_150))) {
        if (out) *out = *(PSJSValue *)(p + 0x30);
        return 1;
    }
    if (eq_11034(n, *(const psjsname *)(tbl + 0x17C + PAF_P4_150))) {
        if (out) *out = *(PSJSValue *)(p + 0x2C);
        return 1;
    }
    return ((PSJSObject *)p)->PSJSObject::GetAttr(n, out);
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000110C0(int *p, int *n, void *v) {
    int *o = (int *)p[7];
    int k = n[0];
    if (k == o[0x174 / 4] || k == o[0x178 / 4] || k == o[0x17C / 4]) return;
    if (__builtin_expect(k != o[0x180 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::SetAttr(*(psjsname const *)(n), *(PSJSValue const *)(v));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000110C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00011118(int *p, int *n) {
    int *o = (int *)p[7];
    int k = n[0];
    if (k == o[0x174 / 4] || k == o[0x178 / 4] || k == o[0x17C / 4]) return;
    if (__builtin_expect(k != o[0x180 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011118);
#endif

Class_000FDDD8::Class_000FDDD8(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x10C + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x400, &unk24);
}

s32 func_00011258(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB4C;
}

s32 func_0001126C(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB4C) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000112A0(void) {
    return &D_000FDB4C;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_112AC::GetAttr1(const psjsname &name, PSJSValue *out) {
    s32 cur = 0;
    if (node != 0) {
        PAF_Resource_DOMGetNodeFirstChild(node, (int) &cur);
        while (cur != 0) {
            const char *id = PAF_Resource_DOMGetNodeID(f20, cur);
            u16 *nm = *(void **) &name ? *(u16 **) (*(char **) &name + 8) : D_000FEDB4;
            if (func_0002F130((int) id, (int) nm) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(cur, &cur);
        }
    }
    if (cur != 0) {
        if (out != NULL) {
            DispatchLock_158B4 lk;
            *out = func_000090C0(f1C, cur);
        }
        return 1;
    }
    if (out != NULL) {
        *out = PSJSValueImpl::NewFromPool(*context);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000112AC);
#endif

void func_000113E8(void) {

}

void func_000113F0(void) {

}

Class_000FDDA0::Class_000FDDA0(char *c, s32 *a) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    func_0000A8D8((s32 *)&unk1C, a);
    proto = *(PSJSValue *)(c + 0x110 + PAF_P4_150);
}

s32 func_000114D0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB68;
}

s32 func_000114E4(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB68) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00011518(void) {
    return &D_000FDB68;
}

Class_000FDD68::Class_000FDD68(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x114 + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x800, &unk24);
}

s32 func_0001160C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB78;
}

s32 func_00011620(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB78) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00011654(void) {
    return &D_000FDB78;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj_112AC::GetAttr2(const psjsname &name, PSJSValue *out) {
    s32 cur = 0;
    if (node != 0) {
        PAF_Resource_DOMGetNodeFirstChild(node, (int) &cur);
        while (cur != 0) {
            const char *id = PAF_Resource_DOMGetNodeID(f20, cur);
            u16 *nm = *(void **) &name ? *(u16 **) (*(char **) &name + 8) : D_000FEDB4;
            if (func_0002F130((int) id, (int) nm) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(cur, &cur);
        }
    }
    if (cur != 0) {
        if (out != NULL) {
            DispatchLock_158B4 lk;
            *out = func_00009268(f1C, cur);
        }
        return 1;
    }
    if (out != NULL) {
        *out = PSJSValueImpl::NewFromPool(*context);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011660);
#endif

void func_0001179C(void) {

}

void func_000117A4(void) {

}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000117E0(paf::View *v, s32 a, s32 b, u8 f);
void PSJSPageTable::PageCloseAll(paf::View *v) {
    ((PSJSExec *) ((u8 *) this + 0xF4))->RegistExecTopPriority((void (*)(void *, void *, void *, bool)) func_000117E0, this, 0, 0, false);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN13PSJSPageTable12PageCloseAllEPN3paf4ViewE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000117E0(paf::View *v, s32 a, s32 b, u8 f) {
    if (f != 0) {
        DispatchLock_158B4 lk;
        v->PageCloseAll();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000117E0);
#endif

Class_000FDD30::Class_000FDD30(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    unk28 = 0;
    PSJSValue *s = (PSJSValue *)(c + 0x118 + PAF_P4_150);
    proto = *s;
}

s32 func_00011914(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB8C;
}

s32 func_00011928(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB8C) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0001195C(void) {
    return &D_000FDB8C;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Obj11968::Method_00011968(const psjsname &name, PSJSValue *out) {
    void *ctx = f1C;
    if (__builtin_expect(*(const s32 *)&name != *(const s32 *)((const char *)ctx + 0x188), 0)) {
        return PSJSObject::GetAttr(name, out);
    }
    if (out != 0) {
        DispatchLock_158B4 lk;
        *out = func_00008E78(f1C, f24);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011968);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00011A14(int *p, int *n, void *v) {
    if (__builtin_expect(n[0] != ((int *)p[7])[0x188 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::SetAttr(*(psjsname const *)(n), *(PSJSValue const *)(v));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011A14);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00011A4C(int *p, int *n) {
    if (__builtin_expect(n[0] != ((int *)p[7])[0x188 / 4], 0)) ((PSJSObject *)(p))->PSJSObject::DelAttr(*(psjsname const *)(n));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011A4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int PSJSPage::IsOpen() const {
    return *func_0000ED54(*(s32 *) ((u8 *) this + 0x24)) != 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK8PSJSPage6IsOpenEv);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBBC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBC8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB2CC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB2E8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB38);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB4C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB68);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB78);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB8C);

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 Val_11AC8::Call(void *ctx, Val_11AC8 *self_v, s32 a2, s32 a3, s32 a4, void *ret_v) {
    ValImpl_11AC8 *impl = self_v->p;
    Page_11AC8 *pg = (impl != 0 && impl->type == 9) ? impl->ptr : 0;
    {
        DispatchLock_158B4 lock;
        if (*func_0000ED54(pg->page) == 0) {
            s32 wc = pg->wcount;
            if (wc == 0) {
                pg->wcount = 2;
                pg->wcount += func_00011D10((s32)pg->page);
                wc = pg->wcount;
            }
            pg->view->count += wc;
            if (pg->view->count > 0x110) {
                pg->view->count -= wc;
                void *err = PSJS_BuildValueImpl_Error(*(const PSJSContext *)(ctx), (PSJS_EXCEPTION_TYPE)(0), "number of widgets reached to limit.");
                (*(PSJSValue *)(ret_v) = (PSJSValueImpl *)(err));
                return 0;
            }
            ((paf::View *)pg->view)->PageOpen((void *)pg->page, 0, 0);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000121C8);
#endif
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB3BC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB3C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB3D4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBE8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBFC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB408);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC14);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC2C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB438);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB444);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E95FC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E9608);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E9614);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBE8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBFC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E9648);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC14);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC2C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E9678);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E9684);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB37C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB388);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB394);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBE8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBFC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB3C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC14);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDC2C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB3F8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB404);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB418);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB450);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB488);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB4C0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB4F8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB530);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDDA0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB5A0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDE10);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDE40);

s32 PSJSBuiltins::Dom_Fn1(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        DispatchLock_158B4 lock;
        s32 k = *(s32 *) (o + 0x24);
        s32 *r = (s32 *) func_0000ED54(k);
        if (*r != 0) {
            ((paf::View *)*(s32 *) (o + 0x1C))->PageClose((void *)*(s32 *) (o + 0x24));
            s32 *v = *(s32 **) (o + 0x1C);
            v[0xF8 / 4] -= *(s32 *) (o + 0x28);
        }
    }
    *ret = *self;
    return 1;
}

s32 PSJSBuiltins::Dom_Fn2(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        DispatchLock_158B4 lock;
        s32 b = *(s32 *) (o + 0x24);
        paf::View *a = *(paf::View **) (o + 0x1C);
        a->PageActivate((void *)b);
    }
    *ret = *self;
    return 1;
}

extern "C" s32 func_00011D10(s32 node) {
    s32 n = 0;
    s32 c;
    PAF_Resource_DOMGetNodeFirstChild(node, (s32) &c);
    while (c != 0) {
        n++;
        n += func_00011D10(c);
        PAF_Resource_DOMGetNodeNext(c, &c);
    }
    return n;
}

Class_000FDCF8::Class_000FDCF8(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x11C + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x900, &unk24);
}

s32 func_00011E58(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDBE8;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" extern M2C_UNK D_000FDBE8;
extern "C" s32 func_00012598(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDBE8) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const *) (arg1)));
    }
    return var_a2;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012598);
#endif

M2C_UNK *func_00011EA0(void) {
    return &D_000FDBE8;
}

extern "C" s32 func_0002F130(int, int);
extern u16 D_000FEDB4[];
extern "C" u16 D_000FEDB4[];
struct Name_11EAC;
struct Obj_11EAC {
    u8 pad[0x18];
    PSJSContext *ctx;
    char *unk1C;
    s32 unk20;
    s32 unk24;
    s32 GetAttr1(const Name_11EAC &name, PSJSValue *out);
    s32 GetAttr2(const Name_11EAC &name, PSJSValue *out);
};

struct Name_11EAC {
    psjsname_impl *impl;
    const u16 *c_str() const { return impl ? *(const u16 **)((u8 *)impl + 8) : D_000FEDB4; }
};

s32 Obj_11EAC::GetAttr1(const Name_11EAC &name, PSJSValue *out) {
    s32 node = 0;
    if (unk24 != 0) {
        PAF_Resource_DOMGetNodeFirstChild(unk24, (s32) &node);
        while (node != 0) {
            if (func_0002F130((s32) PAF_Resource_DOMGetNodeID(unk20, node), (s32) name.c_str()) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(node, (s32) &node);
        }
    }
    if (node != 0) {
        if (out != 0) {
            Class_000FDCC0 *obj = new Class_000FDCC0(unk1C, unk20, node);
            *out = PSJSValueImpl::NewFromPool(*ctx, obj);
        }
        return 1;
    }
    if (out != 0) {
        *out = PSJSValueImpl::NewFromPool(*ctx);
    }
    return 0;
}

void func_00011FD0(void) {

}

void func_00011FD8(void) {

}

Class_000FDCC0::Class_000FDCC0(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x120 + PAF_P4_150);
    proto = *s;
}

s32 func_000120C0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDBFC;
}

s32 func_000120D4(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDBFC) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012108(void) {
    return &D_000FDBFC;
}

int PSJSBuiltins::Dom_Fn3(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Obj_12114 *obj = (Obj_12114 *)self.GetObject();
    if (argc > 0 && argv[0].impl != 0 && argv[0].impl->type == 9 && func_00031DD0(&argv[0], (const u16 *)&D_000FDF38) != 0) {
        Obj_12114 *argObj = (Obj_12114 *)argv[0].GetObject();
        s32 key = argObj->f1C;
        DispatchLock_158B4 lk;
        s32 w = *func_0000ED54(key);
        if (w == 0) goto done;
        func_00005D80(obj->f1C, w, obj->f24);
    done:;
    }
    ret = self;
    return 1;
}

Class_000FDC88::Class_000FDC88(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x124 + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x600, &unk24);
}

s32 func_00012300(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDC14;
}

s32 func_00012314(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDC14) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012348(void) {
    return &D_000FDC14;
}

s32 Obj_11EAC::GetAttr2(const Name_11EAC &name, PSJSValue *out) {
    s32 node = 0;
    if (unk24 != 0) {
        PAF_Resource_DOMGetNodeFirstChild(unk24, (s32) &node);
        while (node != 0) {
            if (func_0002F130((s32) PAF_Resource_DOMGetNodeID(unk20, node), (s32) name.c_str()) == 0) {
                break;
            }
            PAF_Resource_DOMGetNodeNext(node, (s32) &node);
        }
    }
    if (node != 0) {
        if (out != 0) {
            Class_000FDC50 *obj = new Class_000FDC50(unk1C, unk20, node);
            *out = PSJSValueImpl::NewFromPool(*ctx, obj);
        }
        return 1;
    }
    if (out != 0) {
        *out = PSJSValueImpl::NewFromPool(*ctx);
    }
    return 0;
}

void func_00012478(void) {

}

void func_00012480(void) {

}

Class_000FDC50::Class_000FDC50(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x128 + PAF_P4_150);
    proto = *s;
}

s32 func_00012568(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDC2C;
}

s32 func_0001257C(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDC2C) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000125B0(void) {
    return &D_000FDC2C;
}

s32 PSJSBuiltins::Dom_Fn4(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        DispatchLock_158B4 lock;
        s32 b = *(s32 *) (o + 0x24);
        s32 a = *(s32 *) (o + 0x1C);
        func_00009D9C((void *) a, b);
    }
    *ret = *self;
    return 1;
}

struct DomFn5_150 {
    static s32 Call(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret);
};
s32 DomFn5_150::Call(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        DispatchLock_158B4 lock;
        s32 b = *(s32 *) (o + 0x24);
        s32 a = *(s32 *) (o + 0x1C);
        ((void (*)(void *, s32)) func_00009F50)((void *) a, b);
    }
    *ret = *self;
    return 1;
}

Class_000FDE10::~Class_000FDE10() {
}

Class_000FDDD8::~Class_000FDDD8() {
}

extern "C" void func_00012874(struct PSJSDomObj *arg0) {
    s32 temp_v0;
    struct PSJSRefObj *temp_v1;

    temp_v1 = (struct PSJSRefObj *) arg0->ref1C;
    arg0->vtable = &D_000FDDA0;
    if ((temp_v1 == NULL) || (temp_v0 = temp_v1->refCount - 1, temp_v1->refCount = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    arg0->vtable = &D_000FEF30;
    if (arg0->val14 != 0) {
        ((PSJSValueImpl *) (arg0->val14))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}

extern "C" void func_00012904(struct PSJSDomObj *arg0) {
    s32 temp_v0;
    struct PSJSRefObj *temp_v1;

    temp_v1 = (struct PSJSRefObj *) arg0->ref1C;
    arg0->vtable = &D_000FDDA0;
    if ((temp_v1 == NULL) || (temp_v0 = temp_v1->refCount - 1, temp_v1->refCount = temp_v0, (temp_v0 > 0))) {

    } else {
        { void **vt = *(void ***)temp_v1; ((void (*)(void *))vt[1])(temp_v1); }
    }
    arg0->vtable = &D_000FEF30;
    if (arg0->val14 != 0) {
        ((PSJSValueImpl *) (arg0->val14))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}

Class_000FDD68::~Class_000FDD68() {
}

#if FW_VERSION >= 150 && FW_VERSION < 200
class PSJSObj_12A44 : public PSJSObject {
public:
    virtual ~PSJSObj_12A44();
    virtual void key_anchor();
};
PSJSObj_12A44::~PSJSObj_12A44() {
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012A44);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013260);
#endif

Class_000FDCF8::~Class_000FDCF8() {
}

Class_000FDCC0::~Class_000FDCC0() {
}

Class_000FDC88::~Class_000FDC88() {
}

Class_000FDC50::~Class_000FDC50() {
}

PSJSAttrMap::~PSJSAttrMap() {
    func_00012DA8(this);
}

s32 func_00012DA8(void *arg0) {
    func_00012DC4(arg0);
}

struct RbNode_12DC4 {
    RbNode_12DC4 *parent;
    RbNode_12DC4 *left;
    RbNode_12DC4 *right;
    psjsname key;
    PSJSValue val;
};

struct RbTree_12DC4 {
    RbNode_12DC4 *root;
    s32 count;

    void Fn_00012DC4();
};

void RbTree_12DC4::Fn_00012DC4() {
    RbNode_12DC4 *n = (RbNode_12DC4 *) func_00012E8C((PafRbNode **) this);
    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            RbNode_12DC4 *p = n->parent;
            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->~RbNode_12DC4();
            PSJSHeap::private_free(n);
            n = p;
        }
    }
    this->root = 0;
    this->count = 0;
}

PafRbNode *func_00012E8C(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}

Class_000FDF08::Class_000FDF08(char *c) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)), unk1C((s32)c) {
    unk2C = 1;
    proto = *(PSJSValue *)(c + 0x130 + PAF_P4_150);
}

s32 func_00012F9C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDE40;
}

s32 func_00012FB0(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDE40) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012FE4(void) {
    return &D_000FDE40;
}

Val_12FF0 Mgr_12FF0::Create(void *a1, void *a2, s32 a3, void *a4, void *a5) {
    void *obj = PSJSObject::operator new(0x38);
    func_00013FC4(obj, sub, a1, (float)a3 / D_000FAF38, a2, a4, a5);
    void *ctx = &sub->ctx;
    Impl_12FF0 *impl = (Impl_12FF0 *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), (PSJSObject *)(obj));
    {
        DispatchLock_158B4 lk;
        Val_12FF0 tmp((Impl_12FF0 *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), (PSJSObject *)(obj)));
        func_00014510((L13D30 *)&list20, (V13D30 **)&tmp);
    }
    return Val_12FF0(impl);
}

void PSJSObject::OnExecCallback(void *obj, void *ctx_p, void *, bool flag) {
    if (!flag) {
        return;
    }
    DispatchLock_158B4 lock;
    Owner_1312C *o = (Owner_1312C *)((const PSJSValue *)&((Ctx_1312C *)ctx_p)->fEC)->GetObject();
    for (ListIt_1312C it = o->list.begin(); it != o->list.end(); ++it) {
        if (obj == getPtr_1312C(*it)) {
            erase_1312C(&o->list, it);
            break;
        }
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct A14418;
extern "C" int func_00014418(A14418 *, float);
extern "C" void func_00014470(char *, int, int, bool);
extern "C" void func_0001312C(void *, void *, void *, bool);
void Mgr_13208::OnExecTick(float dt) {
    if (!this->active) {
        return;
    }
    for (It_13208 it = this->list.begin(); it != this->list.end(); ++it) {
        PSJSObject *o = it.p->val.GetObject();
        switch (func_00014418((A14418 *) o, dt)) {
        case 1:
            ((PSJSExec *) (this->f1C + 0xF4))->RegistExec((void (*)(void *, void *, void *, bool)) func_00014470, o, 0, 0, false);
            break;
        case 2:
            ((PSJSExec *) (this->f1C + 0xF4))->RegistExec(&func_0001312C, o, this->f1C, 0, false);
            break;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013208);
#endif

extern "C" int func_0000FD3C(int *p, int a, int b, int c, int d, bool u);

extern "C" int func_0000FD7C(int *p, int a, int b, int c, int d);

struct L10C00;
extern "C" void func_00010C00(L10C00 *, void *);
extern "C" void func_000A47CC(struct PafCond *);
struct Item_103DC {
    void (*fn)(void*, void*, void*, bool);
    void *a2, *a3, *a4;
    bool b10, b11;
    Item_103DC(void (*f)(void*, void*, void*, bool), void *p2, void *p3, void *p4, bool x, bool y)
        : fn(f), a2(p2), a3(p3), a4(p4), b10(x), b11(y) {}
};
struct Node_103DC {
    Node_103DC *prev;
    Node_103DC *next;
    Item_103DC item;
};
struct Iter_103DC {
    Node_103DC *node;
    Iter_103DC(Node_103DC *n) : node(n) {}
    Iter_103DC(const Iter_103DC &o) : node(o.node) {}
    bool operator!=(const Iter_103DC &o) const { return node != o.node; }
    Iter_103DC &operator++() { node = node->next; return *this; }
    Item_103DC &operator*() { return node->item; }
};
struct List_103DC {
    Node_103DC *head;
    s32 count;
    s32 pad;
    Iter_103DC begin() { return Iter_103DC(head->next); }
    Iter_103DC end() { return Iter_103DC(head); }
    void push_front(const Item_103DC &it) { func_00010C00((L10C00 *)this, (void *)&it); }
    void push_back(const Item_103DC &it) { func_00010B74((L10B74 *)this, (void *)&it); }
    s32 size() const { return count; }
};
struct Obj_103DC {
    u8 pad00[8];
    List_103DC list08;
    s32 cnt14;
    bool b18;
    u8 pad19[3];
    s32 f1C;
    u8 pad20[0xC];
    s32 sema2C;
    s32 cond30;
    s32 pad34;
    s32 cond38;
    int Post2(void (*a1)(void*, void*, void*, bool), void *a2, void *a3, void *a4, bool b1, bool b2);
    int Post1(void (*a1)(void*, void*, void*, bool), void *a2, void *a3, void *a4, bool b1);
};

#include "pafmini_psjs_exec.h"

struct S10A6C;
struct L10C8C;
extern "C" void func_00010A6C(S10A6C *dst, const S10A6C *src);
extern "C" void func_00010C8C(L10C8C *l);
extern "C" s32 func_00010AA0(struct PSJSExecTask *);

extern "C" void func_000110C0(int *p, int *n, void *v);

extern "C" void func_00011118(int *p, int *n);

extern "C" void func_000117E0(paf::View *v, s32 a, s32 b, u8 f);

extern "C" void func_000117E0(paf::View *v, s32 a, s32 b, u8 f);

extern "C" void func_00011A14(int *p, int *n, void *v);

extern "C" void func_00011A4C(int *p, int *n);

extern M2C_UNK D_000FDDA0;

extern M2C_UNK D_000FDDA0;

extern "C" void func_00013C90(char *o, int, int, bool b);

struct DispatchLock_14560 {
    s32 state;
    DispatchLock_14560() { state = sceKernelSuspendDispatchThread(); }
    ~DispatchLock_14560() { sceKernelResumeDispatchThread(state); }
};


struct Names_14560 {
    u8 pad0[0x138];
    psjsname f134;
    psjsname f138;
    psjsname f13C;
    psjsname f140;
    s32 sym144;
    u8 pad148[0x20];
    s32 sym168;
    u8 pad16C[0x14];
    psjsname f180;
};

struct Obj_14560 : public PSJSObject {
    void *f1C;
    Names_14560 *f20;
    PSJSValue f24;
    s32 GetAttr1(const psjsname &name, PSJSValue *out);
    void SetAttr1(const psjsname &name, const PSJSValue &val);
    void DelAttr1(const psjsname &name);
};

struct Widget_14560 : public paf::PhWidget {
    void Show() {
        unk1FE = 1;
        unk1FF = 1;
        UpdateCameras();
    }
    void Hide() {
        unk1FE = 0;
        unk1FF = 0;
        UpdateCameras();
    }
};

static inline bool IsWidgetType(paf::PhWidget *w, const char *type) { return (const char *) w->GetWidgetType() == type; }

/* the script value of a widget's resource node; only this form of the argument, with a flag that is
   always set, reproduces the original code */
static inline PSJSValue NodeValue(Names_14560 *names, paf::PhWidget *w, bool hasNode) {
    return func_00008E78(names, hasNode ? w->node : 0);
}

extern const u16 *PSJS_ClassType_ScriptFunc();
extern const u16 *PSJS_ClassType_NativeFunc();

extern "C" void func_00014D28(int *a, int *b, char *c);

extern "C" void func_00014D74(int *a, int *b, char *c);

extern "C" void func_000163A4(int *a, int *b, char *c);


struct S22064;
extern "C" void func_00022064(S22064 *);

// symbol: _Z26PSJS_BuildValueImpl_ObjectRK11PSJSContext

// symbol: _Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue

extern "C" unsigned short *func_0002F1C4(char const *);

extern "C" void func_0001B4D0(PSJSContext const &ctx, int x, u8 f);

// symbol: _Z33PSJS_RecycleValue_TemporaryObjectRK11PSJSContextR9PSJSValue

int PSJSBuiltins::Dom_Fn5(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    Mgr_12FF0 *mgr = (Mgr_12FF0 *)self.GetObject();
    if (argc >= 2 && argv[0].impl != 0 && argv[0].impl->type == 9) {
        if (argv[0].IsClass(PSJS_ClassType_ScriptFunc()) || argv[0].IsClass(PSJS_ClassType_NativeFunc())) {
            PSJSValue tmp(PSJSValueImpl::NewFromPool(ctx));
            { Val_12FF0 r = mgr->Create(&argv[0], &tmp, argv[1].ToInt32(), (void *)(argc - 2), &argv[2]); ret = *(PSJSValue *)&r; }
            return 1;
        }
        if (argc >= 3 && argv[1].impl != 0 && argv[1].impl->type == 9) {
            if (argv[1].IsClass(PSJS_ClassType_ScriptFunc()) || argv[1].IsClass(PSJS_ClassType_NativeFunc())) {
                { Val_12FF0 r = mgr->Create(&argv[1], &argv[0], argv[2].ToInt32(), (void *)(argc - 3), &argv[3]); ret = *(PSJSValue *)&r; }
                return 1;
            }
        }
    }
    ret = PSJS_BuildValueImpl_Error(ctx, (PSJS_EXCEPTION_TYPE)5, "Timer.setInterval()");
    return 0;
}

s32 Val_13538::Call(void *ctx, Val_13538 *self_v, s32 a2, s32 argc, Val_13538 *argv, void *ret_v) {
    Mgr_13538 *mgr = (Mgr_13538 *)self_v->ToObj();
    if (argc > 0 && ((const PSJSValue *)(&argv[0]))->IsClass((const unsigned short *)(&D_000FDE78)) != 0) {
        Timer_13538 *t = (Timer_13538 *)argv[0].ToObj();
        DispatchLock_158B4 lk;
        PafListIter<Val_13538> it;
        for (it = mgr->list.begin(); it != mgr->list.end(); it.node = it.node->next) {
            if ((*it).ToObj() == t) {
                if (t->cancelled == 0) {
                    t->cancelled = 1;
                }
                break;
            }
        }
        return 1;
    }
    void *err = PSJS_BuildValueImpl_Error(*(const PSJSContext *)(ctx), (PSJS_EXCEPTION_TYPE)(5), "Timer.clearInterval()");
    *(PSJSValue *)(ret_v) = (PSJSValueImpl *)(err);
    return 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" PSJSValueImpl *func_0002FEB4(const PSJSContext *, PSJSValueImpl *);
PSJSArray::PSJSArray(const CtxWrap_13674 &w, const PSJSValue *a, const PSJSValue *b, s32 n, PSJSValue *arr, float f)
    : PSJSObject(w.ctx), f1C(f), f20(0),
      f24(func_0002FEB4(&w.ctx, a->impl)),
      f28(func_0002FEB4(&w.ctx, b->impl)),
      f2C(n), elems(0), f34(0) {
    proto = w.proto;
    if (n != 0) {
        elems = new PSJSValueInit_13674[n];
        for (s32 i = 0; i < f2C; i++) {
            PSJSValue *p = arr + i;
            elems[i].Assign(w.ctx, p->impl);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013E54_h);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013FC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
PSJSArray::~PSJSArray() {
    delete[] elems;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014134);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001420C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000142E4);
#endif

s32 func_00013BE4_v100(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDE78;
}

s32 func_00013BF8(PSJSObject *arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDE78) {
        var_a2 = ((s32) arg0->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0001440C(void) {
    return &D_000FDE78;
}

extern "C" int func_00013C38(A13C38 *o, float dt) {
    int r;
    int s = o->state;
    if (s == 0) {
        r = 1;
        o->t += dt;
        if (o->t >= o->len) {
            o->t -= o->len;
            return r;
        }
    } else if (s == 1) {
        o->state = 2;
        r = 2;
        return r;
    }
    return 0;
}

extern "C" void func_00013C90(char *o, int, int, bool b) {
    if (b && *(int *) (o + 0x34) == 0) {
        PSJSValue out;
        out.impl = 0;
        PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
        PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x24), *(PSJSValue *) (o + 0x28), *(int *) (o + 0x2C), *(PSJSValue **) (o + 0x30), &out);
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 200
void H_00013CF4::Fn_00013CF4(void *unused) {
    this->b = 0;
    this->a = (N_00013CF4 *) ((void *(*)(u32))func_0002767C)(0xC);
    this->a->a = this->a;
    this->a->b = this->a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000144D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00014510(L13D30 *l, V13D30 **val) {
    N13D30 *n = (N13D30 *) ((void *(*)(u32))func_0002767C)(0xC);
    V13D30 **pl = (V13D30 **) ((void *(*)(u32,void *))func_00032DF8)(4, (char *) n + 8);
    V13D30 *v = *val;
    *pl = v;
    if (v) v->rc++;
    n->next = l->head->next;
    l->count++;
    n->prev = l->head;
    l->head->next->prev = n;
    l->head->next = n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014510);
#endif

extern "C" N13DC8 **func_00013DC8(N13DC8 **ret, L13DC8 *l, N13DC8 **it) {
    N13DC8 *n = *it;
    N13DC8 *prev = n->prev;
    n->prev->next = n->next;
    void *v = n->val;
    n->next->prev = prev;
    if (__builtin_expect(v != 0, 0)) ((PSJSValueImpl *)(v))->DecRef();
    PSJSHeap::private_free((void *)(n));
    l->count--;
    *ret = prev;
    return ret;
}

Class_000FDF08::~Class_000FDF08() {
}

#if FW_VERSION >= 150 && FW_VERSION < 200
PSJSValueList::~PSJSValueList() {
    PSJSValueListNode *head;
    PSJSValueListNode *node;
    PSJSValueListNode *next;

    head = this->head;
    node = head->next;
    while (node != head) {
        next = node->next;
        if (node->value != NULL) {
            node->value->DecRef();
        }
        PSJSHeap::private_free(node);
        head = this->head;
        node = next;
    }
    PSJSHeap::private_free(head);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN13PSJSValueListD1Ev);
#endif

Class_000FE208::Class_000FE208(char *c, int a) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)), unk1C(a), unk20((s32)c), unk24((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0xF8 + PAF_P4_150);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
}

s32 func_000140B0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF38;
}

s32 func_000140C4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF38) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_000148D8(void) {
    return &D_000FDF38;
}

extern "C" void func_00014FBC(struct PSJSDomObj *, s32, s32);
s32 Obj_14560::GetAttr1(const psjsname &name, PSJSValue *out) {
    Names_14560 *n = f20;
    if (name == n->f134) {
        if (out != 0) {
            DispatchLock_158B4 lk;
            paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(f1C);
            const PSJSContext &ctx = *context;
            if (w != 0) {
                *out = PSJSValueImpl::NewFromPool(ctx, *(bool *)&w->unk1FE);
            } else {
                *out = PSJSValueImpl::NewFromPool(ctx);
            }
        }
        return 1;
    } else if (name == n->f138) {
        if (out != 0) {
            u8 *parentNode;
            s32 res = func_000333F8((struct ResNode *) f1C, &parentNode);
            if (parentNode != 0) {
                DispatchLock_158B4 lk;
                *out = func_00008E78(f20, (s32) parentNode);
            }
        }
        return 1;
    } else if (name == n->f13C) {
        if (out != 0) {
            DispatchLock_158B4 lk;
            paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(f1C);
            const PSJSContext &ctx = *context;
            if (w != 0) {
                s32 childNum = w->children.count;
                s32 start = 0;
                s32 count = childNum;
                if (IsWidgetType(w, paf::PhScene::WidgetType())) {
                    start = 1;
                    count = childNum - 1;
                }
                PSJSValue *arr = new PSJSValue[count];
                for (s32 i = start; i < childNum; i++) {
                    paf::PhWidget *child = w->GetChild(i);
                    arr[i - start] = NodeValue(f20, child, true);
                }
                *out = PSJS_BuildValueImpl_Array(ctx, count, arr);
                for (s32 i = start; i < childNum; i++) {
                    paf::PhWidget *child = w->GetChild(i);
                    const char *str = child->name;
                    s32 len = sce_paf_private_strlen(str);
                    if (len < 0x20) {
                        u16 wide[0x20];
                        for (s32 j = 0; j <= len; j++) {
                            wide[j] = (u8) str[j];
                        }
                        out->SetAttr(psjsname(ctx, wide, len), arr[i - start]);
                    }
                }
                delete[] arr;
            } else {
                *out = PSJSValueImpl::NewFromPool(ctx);
            }
        }
        return 1;
    } else if (name == n->f180) {
        if (out != 0) {
            DispatchLock_158B4 lk;
            paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(f1C);
            if (w != 0) {
                const char *str = w->name;
                s32 len = sce_paf_private_strlen(str);
                if (len < 0x20) {
                    u16 wide[0x20];
                    for (s32 j = 0; j <= len; j++) {
                        wide[j] = (u8) str[j];
                    }
                    const PSJSContext &ctx = *context;
                    psjsstring s(wide);
                    *out = PSJSValueImpl::NewFromPool(ctx, s);
                } else {
                    *out = PSJSValueImpl::NewFromPool(*context);
                }
            }
        }
        return 1;
    } else if (name == n->f140) {
        if (out != 0) {
            *out = f24;
        }
        return 1;
    }
    return PSJSObject::GetAttr(name, out);
}

void Obj_14560::SetAttr1(const psjsname &name, const PSJSValue &val) {
    Names_14560 *n = f20;
    if (name == n->f134) {
        DispatchLock_158B4 lk;
        Widget_14560 *w = *(Widget_14560 **)func_0000ED54(f1C);
        if (w != 0) {
            if (val.ToBool()) {
                w->Show();
            } else {
                w->Hide();
            }
        }
    } else if (name == n->f138 || name == n->f13C || name == n->f180) {
        return;
    } else if (name == n->f140) {
        DispatchLock_158B4 lk;
        f24.Assign(*context, *(PSJSValueImpl * const *)&val);
        Widget_14560 *w = *(Widget_14560 **)func_0000ED54(f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x2000A, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00014FBC, f20);
            } else {
                w->SetCallBack(0x2000A, 0, 0);
            }
        }
        return;
    }
    PSJSObject::SetAttr(name, val);
}

void Obj_14560::DelAttr1(const psjsname &name) {
    Names_14560 *k = f20;
    if (name == k->f134) return;
    if (name == k->f138) return;
    if (name == k->f13C) return;
    if (name == k->f180) return;
    if (__builtin_expect(!(name == k->f140), 0)) {
        PSJSObject::DelAttr(name);
        return;
    }
    f24 = PSJSValueImpl::NewFromPool(*context);
    {
        DispatchLock_158B4 lock;
        paf::PhHandler *w = *(paf::PhHandler **)func_0000ED54(f1C);
        if (w != 0) {
            w->SetCallBack(0x2000A, 0, 0);
        }
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00014FEC(void *, void *, void *, bool);
extern "C" void func_00014FBC(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + 0xF4))->PSJSExec::RegistExec((void (*)(void *, void *, void *, bool)) ((s32) &func_00014FEC), (void *) (arg2), (void *) ((s32) arg0->ref1C), (void *) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014FBC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00014FEC(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x24), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014FEC);
#endif

Class_000FE1D0::Class_000FE1D0(char *c, int a) : Class_000FE208(c, a), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0xFC + PAF_P4_150);
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
}

s32 func_00014A04(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF48;
}

s32 func_00015210(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF48) {
        var_a2 = func_000148A4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_00015244(void) {
    return &D_000FDF48;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000148E4(void *, const psjsname &, PSJSValue *);
s32 Obj_14A58::GetAttr1(const psjsname &name, PSJSValue *out) {
    void *nm = *(void **) &name;
    if (__builtin_expect(nm == *(void **) (ctx + 0x148), 1)) {
        if (out != NULL) {
            *out = f28;
        }
    } else if (__builtin_expect(nm == *(void **) (ctx + 0x16C), 1)) {
        if (out != NULL) {
            *out = f2C;
        }
    } else {
        return func_000148E4(this, name, out);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015250);
#endif

extern "C" { void func_00015538(int *, int *, char *); void func_00015584(int *, int *, char *); }
struct Obj_14AC4 : public Obj_14560 {
    PSJSValue cb28;
    PSJSValue cb2C;
    void SetAttr1(const psjsname &name, const PSJSValue &val);
    void DelAttr1(const psjsname &name);
};

void Obj_14AC4::SetAttr1(const psjsname &name, const PSJSValue &val) {
    s32 k = *(const s32 *)&name;
    if (k == f20->sym144) {
        cb28.Assign(*context, val.impl);
        DispatchLock_158B4 lk;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54((s32)f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00015538, f20);
            } else {
                w->SetCallBack(0x80001, 0, 0);
            }
        }
    } else if (__builtin_expect(k == f20->sym168, 1)) {
        cb2C.Assign(*context, val.impl);
        DispatchLock_158B4 lk;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54((s32)f1C);
        if (w != 0) {
            if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
                w->SetCallBack(0x80003, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00015584, f20);
            } else {
                w->SetCallBack(0x80003, 0, 0);
            }
        }
    } else {
        Obj_14560::SetAttr1(name, val);
    }
}

void Obj_14AC4::DelAttr1(const psjsname &name) {
    s32 k = *(const s32 *)&name;
    if (__builtin_expect(k == f20->sym144, 0)) {
        cb28 = PSJSValueImpl::NewFromPool(*context);
        DispatchLock_158B4 lock;
        paf::PhHandler *w = *(paf::PhHandler **)func_0000ED54((s32)f1C);
        if (w != 0) {
            w->SetCallBack(0x80001, 0, 0);
        }
    } else if (__builtin_expect(k == f20->sym168, 1)) {
        cb2C = PSJSValueImpl::NewFromPool(*context);
        DispatchLock_158B4 lock;
        paf::PhHandler *w = *(paf::PhHandler **)func_0000ED54((s32)f1C);
        if (w != 0) {
            w->SetCallBack(0x80003, 0, 0);
        }
    } else {
        Obj_14560::DelAttr1(name);
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000155D0(void *, void *, void *, bool);
extern "C" void func_00015538(int *a, int *b, char *c) {
    if (!(((unsigned) b[2] >> 8) & 0x80)) ((PSJSExec *) (c + 0xF4))->RegistExec((void (*)(void *, void *, void *, bool)) ((void *) func_000155D0), c, (void *) a[7], 0, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015538);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000156C8(void *, void *, void *, bool);
extern "C" void func_00015584(int *a, int *b, char *c) {
    if (!(((unsigned) b[2] >> 8) & 0x80)) ((PSJSExec *) (c + 0xF4))->RegistExec((void (*)(void *, void *, void *, bool)) ((void *) func_000156C8), c, (void *) a[7], 0, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015584);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000155D0(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x28), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000155D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000156C8(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x2C), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000156C8);
#endif

Class_000FE198::Class_000FE198(char *c, int a) : Class_000FE208(c, a) {
    proto = *(PSJSValue *)(c + 0xF8 + PAF_P4_150);
}

s32 func_00015860(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF54;
}

s32 func_00015874(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF54) {
        var_a2 = func_000148A4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_000158A8(void) {
    return &D_000FDF54;
}

Class_000FE160::Class_000FE160(char *c, int a) : Class_000FE208(c, a), unk28((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x100 + PAF_P4_150);
}

s32 func_00015050(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF60;
}

s32 func_00015968(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF60) {
        var_a2 = func_000148A4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_0001599C(void) {
    return &D_000FDF60;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" paf::CriticalSection D_000FD410;
struct CtxTbl_159A8 {
    u8 pad0[0x50 + PAF_P4_150];
    s32 res50;
    u8 pad54[0xF4];
    s32 sym148;
};
struct Obj_159A8 : PSJSObject {
    s32 f1C;
    CtxTbl_159A8 *tbl20;
    PSJSValue f24;
    PSJSValue f28;
    s32 GetProp(const psjsname &name, PSJSValue *out);
};
struct RcObj_159A8 {
    virtual ~RcObj_159A8();
    s32 refCount;
};
struct RcPtr_159A8 {
    RcObj_159A8 *p;
    RcPtr_159A8() { ((void (*)(s32 *, s32))func_0000A7CC)((s32 *)this, 0); }
    ~RcPtr_159A8() {
        if (p != 0 && --p->refCount <= 0) {
            delete p;
        }
    }
    bool IsValid() const { return p != 0; }
};
struct Lock_159A8 {
    Lock_159A8() { D_000FD410.Enter(); }
    ~Lock_159A8() { D_000FD410.Leave(); }
};
struct W_159A8 {
    void **vtbl;
};
extern "C" void *PAF_Resource_DOMGetNodeData(s32);
extern "C" void func_0003419C(s32, s32, s32 *);
extern "C" PSJSValue func_000090C0(void *, s32);
extern "C" s32 func_000148E4(void *, const psjsname &, PSJSValue *);
s32 Obj_159A8::GetProp(const psjsname &name, PSJSValue *out) {
    CtxTbl_159A8 *t = this->tbl20;
    if (__builtin_expect(*(const s32 *)&name == t->sym148, 1)) {
        if (out != 0) {
            if (this->f28.impl != 0 && this->f28.impl->type != 0) {
                *out = this->f28;
                return 1;
            }
            Lock_159A8 lk;
            W_159A8 *w = *(W_159A8 **)func_0000ED54(this->f1C);
            if (w != 0) {
                RcPtr_159A8 rc;
                ((void (*)(W_159A8 *, RcPtr_159A8 *, s32))w->vtbl[0xAC / 4])(w, &rc, 0);
                if (rc.IsValid()) {
                    void *nd = PAF_Resource_DOMGetNodeData(this->f1C);
                    if (nd != 0) {
                        s32 id;
                        func_0003419C(this->tbl20->res50, (s32)((char *)nd + 0x40), &id);
                        if (id != 0) {
                            *out = func_000090C0(this->tbl20, id);
                        }
                    }
                }
            }
            if (out->impl == 0 || out->impl->type == 0) {
                *out = this->f28;
            }
        }
        return 1;
    }
    return func_000148E4(this, name, out);
}

struct RcObj_15B50 {
    void (**vt)(RcObj_15B50 *);
    s32 ref;
};
struct RcPtr_15B50 {
    RcObj_15B50 *p;
    RcPtr_15B50(void *x) { ((void (*)(RcPtr_15B50 *, void *))func_0000A7CC)(this, x); }
    ~RcPtr_15B50() {
        if (p != 0 && --p->ref <= 0) {
            p->vt[1](p);
        }
    }
};
struct TexObj_15B50 {
    void **vt;
    u8 pad04[0x18];
    void *f1C;
};
struct ValImpl_15B50 { s32 ref; s32 type; TexObj_15B50 *ptr; };
struct Val_15B50 {
    ValImpl_15B50 *p;
    TexObj_15B50 *ToObj() const {
        if (p != 0 && p->type == 9) return p->ptr;
        return 0;
    }
};
struct SymTbl_15B50 { u8 pad00[0x148 + PAF_P4_150]; void *sym148; };
struct Self_15B50 {
    u8 pad00[0x18];
    void *ctx18;
    void *f1C;
    SymTbl_15B50 *tbl20;
    u8 pad24[4];
    Val_15B50 val28;
    void SetProp(void **name, Val_15B50 *val);
};
struct W_15B50 { void **vt; };
extern "C" void func_00014D48(Self_15B50 *, void **, Val_15B50 *);
void Self_15B50::SetProp(void **name, Val_15B50 *val) {
    if (__builtin_expect(*name == this->tbl20->sym148, 1)) {
        Lock_159A8 lk;
        W_15B50 *w = *(W_15B50 **)func_0000ED54((s32)this->f1C);
        if (w != 0) {
            TexObj_15B50 *obj = val->ToObj();
            if (obj != 0 && ((s32 (*)(TexObj_15B50 *, const void *))obj->vt[2])(obj, &D_000FDB68) != 0) {
                {
                    RcPtr_15B50 tex(obj->f1C);
                    ((void (*)(W_15B50 *, RcPtr_15B50 &, s32))w->vt[0xA8 / 4])(w, tex, 0);
                }
                ((PSJSValue *)(&this->val28))->Assign(*(const PSJSContext *)(this->ctx18), (PSJSValueImpl *)(val->p));
            } else {
                {
                    RcPtr_15B50 tex(0);
                    ((void (*)(W_15B50 *, RcPtr_15B50 &, s32))w->vt[0xA8 / 4])(w, tex, 0);
                }
                void *u = PSJSValueImpl::NewFromPool(*(const PSJSContext *)(this->ctx18));
                *(PSJSValue *)(&this->val28) = (PSJSValueImpl *)(u);
            }
        }
    } else {
        func_00014D48(this, name, val);
    }
}

struct Obj_15CFC : PSJSObject {
    s32 key;
    char *f20;
    s32 f24;
    PSJSValue f28;
    void DelProp(const psjsname &name);
};
extern "C" void func_00014EEC(char *, int *);
void Obj_15CFC::DelProp(const psjsname &name) {
    if (__builtin_expect(*(void **) &name == *(void **) (this->f20 + 0x148 + PAF_P4_150), 1)) {
        Lock_159A8 lk;
        paf::PhWidget *w = *(paf::PhWidget **) func_0000ED54(this->key);
        if (w != NULL) {
            {
                paf::SurfaceRCPtr<paf::Surface> tex((paf::Surface *) 0);
                void (*fn)(void *, paf::SurfaceRCPtr<paf::Surface> *, s32) = *(void (**)(void *, paf::SurfaceRCPtr<paf::Surface> *, s32)) (*(char **) w + 0xA8);
                fn(w, &tex, 0);
            }
            this->f28 = PSJSValueImpl::NewFromPool(*this->context);
        }
    } else {
        func_00014EEC((char *) this, (int *) &name);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000159A8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015B50);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015CFC);
#endif

Class_000FE128::Class_000FE128(char *c, int d) : Class_000FE208(c, d), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0), unk30((PSJSValueImpl *)0), unk34((PSJSValueImpl *)0), unk38((PSJSValueImpl *)0), unk3C((PSJSValueImpl *)0), unk40((PSJSValueImpl *)0), unk44((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x104 + PAF_P4_150);
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk30 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk34 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk38 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk3C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk40 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
}

s32 func_00015144(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDF6C;
}

s32 func_0001609C(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDF6C) {
        var_a2 = func_000148A4(arg0, arg1);
    }
    return var_a2;
}

M2C_UNK *func_000160D0(void) {
    return &D_000FDF6C;
}

s32 Node_158B4::GetAttr1(const psjsname &name, PSJSValue *out) {
    Ctx_158B4 *ctx = ctx20;
    if (name == ctx->n148) {
        if (out != 0) {
            if (v44.impl == 0 || ((ValImpl_158B4 *)v44.impl)->type == 0) {
                DispatchLock_158B4 lock;
                Widget_158B4 *w = *(Widget_158B4 **)func_0000ED54(dom1C);
                if (w != 0) {
                    RcPtr_158B4 surf;
                    w->GetTex(&surf, 0);
                    if (surf.IsValid()) {
                        ((void (*)(void *))PAF_Resource_DOMGetNodeType)(dom1C);
                        u8 *data = ((u8 *(*)(void *))PAF_Resource_DOMGetNodeData)(dom1C);
                        s32 found;
                        if (data != 0) {
                            ((void (*)(void *, u8 *, s32 *))func_0003419C)(ctx20->res50, data + 0x40, &found);
                        }
                        if (found != 0) {
                            *out = func_000090C0(ctx20, found);
                        }
                    }
                }
                if (out->impl == 0 || ((ValImpl_158B4 *)out->impl)->type == 0) {
                    *out = v44;
                }
            } else {
                *out = v44;
            }
        }
        return 1;
    }
    if (name == ctx->n14C) {
        if (out != 0) *out = callbacks[0];
        return 1;
    } else if (name == ctx->n150) {
        if (out != 0) *out = callbacks[1];
        return 1;
    } else if (name == ctx->n154) {
        if (out != 0) *out = callbacks[2];
        return 1;
    } else if (name == ctx->n158) {
        if (out != 0) *out = callbacks[3];
        return 1;
    } else if (name == ctx->n15C) {
        if (out != 0) *out = callbacks[4];
        return 1;
    } else if (name == ctx->n160) {
        if (out != 0) *out = callbacks[5];
        return 1;
    } else if (name == ctx->n164) {
        if (out != 0) *out = callbacks[6];
        return 1;
    }
    return DomNode_14104::GetAttr1(name, out);
}

extern "C" {
void func_00016C00(int *a, int *b, char *c);
void func_00016C4C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_00016C7C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_00016CAC(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_00016CDC(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_00016D0C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
void func_00016D3C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2);
}

inline void Node_158B4::BindCallback(s32 i, s32 id, void (*handler)(paf::PhWidget *, paf::PhEvent *, void *), const PSJSValue &val) {
    this->callbacks[i].Assign(*this->context, val.impl);
    DispatchLock_158B4 lock;
    Widget_158B4 *w = *(Widget_158B4 **)func_0000ED54(this->dom1C);
    if (w != 0) {
        if (val.IsClass(PSJS_ClassType_ScriptFunc()) || val.IsClass(PSJS_ClassType_NativeFunc())) {
            w->SetCallBack(id, handler, this->ctx20);
        } else {
            w->SetCallBack(id, 0, 0);
        }
    }
}

void Node_158B4::SetAttr1(const psjsname &name, const PSJSValue &val) {
    Ctx_158B4 *ctx = this->ctx20;
    if (name == ctx->n148) {
        DispatchLock_158B4 lock;
        Widget_158B4 *w = *(Widget_158B4 **)func_0000ED54(this->dom1C);
        if (w != 0) {
            PSJSObject *obj = val.GetObject();
            if (obj != 0 && obj->IsClass((const u16 *) &D_000FDB68)) {
                {
                    RcPtr_158B4 surf(((SurfaceObj_158B4 *) obj)->surface);
                    w->SetTex(surf, 0);
                }
                this->v44.Assign(*this->context, val.impl);
            } else {
                {
                    RcPtr_158B4 surf;
                    w->SetTex(surf, 0);
                }
                this->v44 = PSJSValueImpl::NewFromPool(*this->context);
            }
        }
    } else if (name == ctx->n14C) {
        this->BindCallback(0, 0x80001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00016C00, val);
    } else if (name == ctx->n150) {
        this->BindCallback(1, 0x20001, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00016C4C, val);
    } else if (name == ctx->n154) {
        this->BindCallback(2, 0x20002, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00016C7C, val);
    } else if (name == ctx->n158) {
        this->BindCallback(3, 0x20005, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00016CAC, val);
    } else if (name == ctx->n15C) {
        this->BindCallback(4, 0x20006, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00016CDC, val);
    } else if (name == ctx->n160) {
        this->BindCallback(5, 0x20003, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00016D0C, val);
    } else if (name == ctx->n164) {
        this->BindCallback(6, 0x20004, (void (*)(paf::PhWidget *, paf::PhEvent *, void *))func_00016D3C, val);
    } else {
        DomNode_14104::SetAttr1(name, val);
    }
}

inline void Node_158B4::ResetCallback(s32 i, s32 id) {
    this->callbacks[i] = PSJSValueImpl::NewFromPool(*this->context);
    DispatchLock_158B4 lock;
    Widget_158B4 *w = *(Widget_158B4 **)func_0000ED54(this->dom1C);
    if (w != 0) {
        w->SetCallBack(id, 0, 0);
    }
}

void Node_158B4::DelAttr1(const psjsname &name) {
    Ctx_158B4 *ctx = this->ctx20;
    if (name == ctx->n148) {
        DispatchLock_158B4 lock;
        Widget_158B4 *w = *(Widget_158B4 **)func_0000ED54(this->dom1C);
        if (w != 0) {
            {
                RcPtr_158B4 surf;
                w->SetTex(surf, 0);
            }
            this->v44 = PSJSValueImpl::NewFromPool(*this->context);
        }
    } else if (name == ctx->n14C) {
        this->ResetCallback(0, 0x80001);
    } else if (name == ctx->n150) {
        this->ResetCallback(1, 0x20001);
    } else if (name == ctx->n154) {
        this->ResetCallback(2, 0x20002);
    } else if (name == ctx->n158) {
        this->ResetCallback(3, 0x20005);
    } else if (name == ctx->n15C) {
        this->ResetCallback(4, 0x20006);
    } else if (name == ctx->n160) {
        this->ResetCallback(5, 0x20003);
    } else if (name == ctx->n164) {
        this->ResetCallback(6, 0x20004);
    } else {
        DomNode_14104::DelAttr1(name);
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00016D6C(void *, void *, void *, bool);
extern "C" void func_00016C00(int *a, int *b, char *c) {
    if (!(((unsigned) b[2] >> 8) & 0x80)) ((PSJSExec *) (c + 0xF4))->RegistExec((void (*)(void *, void *, void *, bool)) ((void *) func_00016D6C), c, (void *) a[7], 0, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016C00);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00016E64(void *, void *, void *, bool);
extern "C" void func_00016C4C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + 0xF4))->PSJSExec::RegistExec((void (*)(void *, void *, void *, bool)) ((s32) &func_00016E64), (void *) (arg2), (void *) ((s32) arg0->ref1C), (void *) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016C4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00016F5C(void *, void *, void *, bool);
extern "C" void func_00016C7C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + 0xF4))->PSJSExec::RegistExec((void (*)(void *, void *, void *, bool)) ((s32) &func_00016F5C), (void *) (arg2), (void *) ((s32) arg0->ref1C), (void *) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016C7C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00017054(void *, void *, void *, bool);
extern "C" void func_00016CAC(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + 0xF4))->PSJSExec::RegistExec((void (*)(void *, void *, void *, bool)) ((s32) &func_00017054), (void *) (arg2), (void *) ((s32) arg0->ref1C), (void *) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016CAC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0001714C(void *, void *, void *, bool);
extern "C" void func_00016CDC(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + 0xF4))->PSJSExec::RegistExec((void (*)(void *, void *, void *, bool)) ((s32) &func_0001714C), (void *) (arg2), (void *) ((s32) arg0->ref1C), (void *) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016CDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00017244(void *, void *, void *, bool);
extern "C" void func_00016D0C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + 0xF4))->PSJSExec::RegistExec((void (*)(void *, void *, void *, bool)) ((s32) &func_00017244), (void *) (arg2), (void *) ((s32) arg0->ref1C), (void *) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016D0C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0001733C(void *, void *, void *, bool);
extern "C" void func_00016D3C(struct PSJSDomObj *arg0, s32 arg1, s32 arg2) {
    ((PSJSExec *) (arg2 + 0xF4))->PSJSExec::RegistExec((void (*)(void *, void *, void *, bool)) ((s32) &func_0001733C), (void *) (arg2), (void *) ((s32) arg0->ref1C), (void *) (0), (bool) 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016D3C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00016D6C(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x28), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016D6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00016E64(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x2C), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016E64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00016F5C(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x30), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016F5C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00017054(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x34), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017054);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0001714C(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x38), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001714C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_00017244(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x3C), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017244);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0001733C(void *arg0, void *arg1, void *arg2, bool arg3) {
    if (arg3) {
        PSJSValue v0;
        v0.impl = 0;
        if (func_00008E10(arg0, arg1, &v0)) {
            s32 o = (s32) v0.GetObject();
            PSJSContext const *ctx = *(PSJSContext const **) (o + 0x18);
            PSJSValue v1 = PSJS_BuildValue_TemporaryObject(*ctx);
            PSJSValue v2;
            v2.impl = 0;
            PSJS_ExecFunc(*ctx, *(PSJSValue const *) (o + 0x40), v0, 1, &v1, &v2);
            PSJS_RecycleValue_TemporaryObject(*ctx, v1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001733C);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDE78);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDE90);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDEA8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDED0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF08);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF38);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF48);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF54);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF60);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF6C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF7C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF8C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDF9C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDFAC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDFC0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDFD4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDFE8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDFF8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE00C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE01C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE02C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE03C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE050);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE064);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE078);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE088);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE098);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE0AC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE0C0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE0D8);

s32 PSJSWidgetVal::Fn1(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (argc > 0) {
        x = argv[0].ToFloat();
        if (argc > 1) {
            y = argv[1].ToFloat();
            if (argc > 2) {
                z = argv[2].ToFloat();
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = x; v.y = y; v.z = z; v.w = 1.0f;
            w->SetPos_ontimer(v, (paf::PhWidget *)0);
            w->KillTimerCB(0x1000001);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}

s32 PSJSWidgetVal::Fn2(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    vec4 v1, v2;
    v1.x = 0.0f; v1.y = 0.0f; v1.z = 0.0f; v1.w = 0.0f;
    v2.x = 0.0f; v2.y = 0.0f; v2.z = 0.0f; v2.w = 0.0f;
    if (argc > 0) {
        v1.x = argv[0].ToFloat();
        if (argc > 1) {
            v1.y = argv[1].ToFloat();
            if (argc > 2) {
                v1.z = argv[2].ToFloat();
                if (argc > 3) {
                    v2.x = argv[3].ToFloat();
                    if (argc > 4) {
                        v2.y = argv[4].ToFloat();
                        if (argc > 5) {
                            v2.z = argv[5].ToFloat();
                        }
                    }
                }
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            func_00053FF8(w, v1, v2, 0);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}

s32 PSJSWidgetVal::Fn3(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (argc > 0) {
        x = argv[0].ToFloat();
        if (argc > 1) {
            y = argv[1].ToFloat();
            if (argc > 2) {
                z = argv[2].ToFloat();
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = x; v.y = y; v.z = z; v.w = 1.0f;
            w->SetSize(v);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}

s32 PSJSWidgetVal::Fn4(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (argc > 0) {
        x = argv[0].ToFloat();
        if (argc > 1) {
            y = argv[1].ToFloat();
            if (argc > 2) {
                z = argv[2].ToFloat();
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = x; v.y = y; v.z = z; v.w = 1.0f;
            w->SetScale_ontimer(v);
            w->KillTimerCB(0x1000005);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}

s32 PSJSWidgetVal::Fn5(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float r = 1.0f, g = 1.0f, b = 1.0f, a = 1.0f;
    if (argc > 0) {
        r = argv[0].ToFloat();
        if (argc > 1) {
            g = argv[1].ToFloat();
            if (argc > 2) {
                b = argv[2].ToFloat();
                if (argc > 3) {
                    a = argv[3].ToFloat();
                }
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = r; v.y = g; v.z = b; v.w = a;
            w->SetColor(v);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}

s32 PSJSWidgetVal::Fn6(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float x = 0.0f, y = 0.0f, z = 0.0f;
    if (argc > 0) {
        x = argv[0].ToFloat();
        if (argc > 1) {
            y = argv[1].ToFloat();
            if (argc > 2) {
                z = argv[2].ToFloat();
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = x; v.y = y; v.z = z; v.w = 1.0f;
            w->SetRot_ontimer(v, (paf::PhWidget *)0, 0);
            w->KillTimerCB(0x1000006);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}






struct Obj_17314 {
    u8 pad00[0x1C];
    s32 f1C;
};
static inline Obj_17314 *cast_17314(PSJSObject *o) {
    return o->IsSubClass((const u16 *)&D_000FDF38) ? (Obj_17314 *)o : 0;
}

int PSJSBuiltins::Widget_Fn1(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    if (argc > 0) {
        Obj_17314 *o1 = (Obj_17314 *)self.GetObject();
        PSJSObject *raw = argv[0].GetObject();
        if (raw != 0) {
            Obj_17314 *o2 = cast_17314(raw);
            if (o2 != 0) {
                PSJSWidgetLock lk;
                paf::PhWidget *w1 = *(paf::PhWidget **)func_0000ED54(o1->f1C);
                paf::PhWidget *w2 = *(paf::PhWidget **)func_0000ED54(o2->f1C);
                if ((w1 != 0) & (w2 != 0)) {
                    vec4 z1, z2;
                    z1.x = 0.0f; z1.y = 0.0f; z1.z = 0.0f; z1.w = 0.0f;
                    z2.x = 0.0f; z2.y = 0.0f; z2.z = 0.0f; z2.w = 0.0f;
                    w1->LookAt(w2, z1, 0, z2);
                }
            }
        }
    }
    ret = self;
    return 1;
}

s32 PSJSBuiltins::Widget_Fn2(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSValueImpl *impl = self->impl;
    s32 o;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    } else {
        o = 0;
    }
    {
        PSJSWidgetLock lock;
        s32 k = *(s32 *) (o + 0x1C);
        s32 *r = (s32 *) func_0000ED54(k);
        paf::PhWidget *w = (paf::PhWidget *) *r;
        if (w != 0) {
            w->SetFocus(0, 0);
        }
    }
    *ret = *self;
    return 1;
}

s32 PSJSBuiltins::Widget_Fn3(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float v[4];
    v[0] = 0.0f;
    v[1] = 0.0f;
    v[2] = 1.0f;
    v[3] = 1.0f;
    if (argc > 0) {
        v[0] = ((PSJSValue const *) (argv))->ToFloat();
        if (argc >= 2) {
            v[1] = ((PSJSValue const *) (argv + 1))->ToFloat();
            if (argc >= 3) {
                v[2] = ((PSJSValue const *) (argv + 2))->ToFloat();
                if (argc >= 4) {
                    v[3] = ((PSJSValue const *) (argv + 3))->ToFloat();
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        PSJSWidgetLock lock;
        s32 k = *(s32 *) (o + 0x1C);
        s32 *r = (s32 *) func_0000ED54(k);
        paf::PhWidget *w = (paf::PhWidget *) *r;
        if (w != 0) {
            w->vfunc74(0x17, *(vec4 const *) v);
        }
    }
    *ret = *self;
    return 1;
}

s32 PSJSWidgetVal::Fn7(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    PSJSWidgetObj *obj = self_v->ToObj();
    vec4 pos;
    paf::PhWidget *w;
    {
        PSJSWidgetLock lock;
        w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            pos = w->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
        }
    }
    if (w != 0) {
        PSJSWidgetVal arr[3] = {
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), pos.x)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), pos.y)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), pos.z))
        };
        void *a = PSJS_BuildValueImpl_Array(*(const PSJSContext *)(ctx), 3, (PSJSValue *)(arr));
        (*(PSJSValue *)(ret_v) = (PSJSValueImpl *)(a));
    } else {
        void *u = PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx));
        (*(PSJSValue *)(ret_v) = (PSJSValueImpl *)(u));
    }
    return 1;
}


struct W_17790 {
    u8 pad0[0x230];
    vec4 v230;
    u8 pad240[0x320 - 0x240];
    vec4 v320;
    const vec4 &Get230() const { return v230; }
    const vec4 &Get320() const { return v320; }
};

s32 PSJSBuiltins::Widget_Fn4(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSObject *obj = self.GetObject();
    vec4 v;
    W_17790 *w;
    {
        PSJSWidgetLock lock;
        s32 key = *(s32 *) ((char *) obj + 0x1C);
        w = *(W_17790 **) func_0000ED54(key);
        if (w != NULL) {
            v = w->Get320();
        }
    }
    if (w != NULL) {
        PSJSValue arr[3] = {
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.x)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.y)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.z)),
        };
        *ret = PSJS_BuildValueImpl_Array(ctx, 3, arr);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx);
    }
    return 1;
}

s32 PSJSBuiltins::Widget_Fn5(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSObject *obj = self.GetObject();
    vec4 v;
    W_17790 *w;
    {
        PSJSWidgetLock lock;
        s32 key = *(s32 *) ((char *) obj + 0x1C);
        w = *(W_17790 **) func_0000ED54(key);
        if (w != NULL) {
            v = w->Get230();
        }
    }
    if (w != NULL) {
        PSJSValue arr[3] = {
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.x)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.y)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.z)),
        };
        *ret = PSJS_BuildValueImpl_Array(ctx, 3, arr);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx);
    }
    return 1;
}


s32 PSJSWidgetVal::Fn8(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    PSJSWidgetObj *obj = self_v->ToObj();
    vec4 col;
    PSJSWidgetVt *w;
    {
        PSJSWidgetLock lock;
        w = *(PSJSWidgetVt **)func_0000ED54(obj->f1C);
        if (w != 0) {
            const vec4 &c = w->GetColor();
            col = c;
        }
    }
    if (w != 0) {
        PSJSWidgetVal arr[4] = {
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), col.x)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), col.y)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), col.z)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), col.w))
        };
        void *a = PSJS_BuildValueImpl_Array(*(const PSJSContext *)(ctx), 4, (PSJSValue *)(arr));
        (*(PSJSValue *)(ret_v) = (PSJSValueImpl *)(a));
    } else {
        void *u = PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx));
        (*(PSJSValue *)(ret_v) = (PSJSValueImpl *)(u));
    }
    return 1;
}

s32 PSJSWidgetVal::Fn9(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    PSJSWidgetObj *obj = self_v->ToObj();
    vec4 rot;
    paf::PhWidget *w;
    {
        PSJSWidgetLock lock;
        w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            rot = w->GetRot(0, vec4(0.0f, 0.0f, 0.0f, 1.0f), 0);
        }
    }
    if (w != 0) {
        PSJSWidgetVal arr[3] = {
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), rot.x)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), rot.y)),
            PSJSWidgetVal((PSJSWidgetValImpl *)PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx), rot.z))
        };
        void *a = PSJS_BuildValueImpl_Array(*(const PSJSContext *)(ctx), 3, (PSJSValue *)(arr));
        (*(PSJSValue *)(ret_v) = (PSJSValueImpl *)(a));
    } else {
        void *u = PSJSValueImpl::NewFromPool(*(const PSJSContext *)(ctx));
        (*(PSJSValue *)(ret_v) = (PSJSValueImpl *)(u));
    }
    return 1;
}


s32 PSJSBuiltins::Widget_Fn6(const PSJSContext &ctx, const PSJSValue &self, s32 arg2, s32 argc, PSJSValue *argv, PSJSValue *ret) {
    PSJSObject *obj = self.GetObject();
    vec4 v;
    paf::PhWidget *w;
    {
        PSJSWidgetLock lock;
        s32 key = *(s32 *) ((char *) obj + 0x1C);
        w = *(paf::PhWidget **) func_0000ED54(key);
        if (w != NULL) {
            void (*fn)(void *, s32, vec4 *) = *(void (**)(void *, s32, vec4 *)) (*(char **) w + 0x94);
            fn(w, 0x17, &v);
        }
    }
    if (w != NULL) {
        PSJSValue arr[4] = {
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.x)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.y)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.z)),
            PSJSValue(PSJSValueImpl::NewFromPool(ctx, v.w)),
        };
        *ret = PSJS_BuildValueImpl_Array(ctx, 4, arr);
    } else {
        *ret = PSJSValueImpl::NewFromPool(ctx);
    }
    return 1;
}

s32 PSJSBuiltins::Widget_Fn7(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = (float)(((PSJSValue const *)(argv))->ToFloat());
        if (argc >= 2) {
            a = (float)(((PSJSValue const *)(argv + 1))->ToFloat());
            if (argc >= 3) {
                d = (float)(((PSJSValue const *)(argv + 2))->ToFloat());
                if (argc >= 4) {
                    b = (float)(((PSJSValue const *)(argv + 3))->ToFloat());
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        PSJSWidgetLock lock;
        s32 k = *(s32 *) (o + 0x1C);
        void **r = (void **) func_0000ED54(k);
        paf::PhWidget *p = (paf::PhWidget *) *r;
        if (p) {
            vec4 v;
            v.x = c;
            v.y = a;
            v.z = d;
            v.w = 1.0f;
            p->SetAnim(0x1000001, b, 0.0f, 0, v);
        }
    }
    *ret = *self;
    return 1;
}


s32 PSJSBuiltins::Widget_Fn8(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = (float)(((PSJSValue const *)(argv))->ToFloat());
        if (argc >= 2) {
            a = (float)(((PSJSValue const *)(argv + 1))->ToFloat());
            if (argc >= 3) {
                d = (float)(((PSJSValue const *)(argv + 2))->ToFloat());
                if (argc >= 4) {
                    b = (float)(((PSJSValue const *)(argv + 3))->ToFloat());
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        PSJSWidgetLock lock;
        s32 k = *(s32 *) (o + 0x1C);
        void **r = (void **) func_0000ED54(k);
        paf::PhWidget *p = (paf::PhWidget *) *r;
        if (p) {
            vec4 v;
            v.x = c;
            v.y = a;
            v.z = d;
            v.w = 1.0f;
            p->SetAnim(0x1000005, b, 0.0f, 0, v);
        }
    }
    *ret = *self;
    return 1;
}

s32 PSJSWidgetVal::Fn10(void *ctx, PSJSWidgetVal *self_v, s32 a2, s32 argc, PSJSWidgetVal *argv, void *ret_v) {
    float r = 1.0f, g = 1.0f, b = 1.0f, a = 1.0f, t = 0.0f;
    if (argc > 0) {
        r = argv[0].ToFloat();
        if (argc > 1) {
            g = argv[1].ToFloat();
            if (argc > 2) {
                b = argv[2].ToFloat();
                if (argc > 3) {
                    a = argv[3].ToFloat();
                    if (argc > 4) {
                        t = argv[4].ToFloat();
                    }
                }
            }
        }
    }
    PSJSWidgetObj *obj = self_v->ToObj();
    {
        PSJSWidgetLock lock;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(obj->f1C);
        if (w != 0) {
            vec4 v;
            v.x = r; v.y = g; v.z = b; v.w = a;
            w->SetAnim(0x1000002, t, 0.0f, 0, v);
        }
    }
    (*(PSJSValue *)(ret_v) = *(const PSJSValue *)(self_v));
    return 1;
}


s32 PSJSBuiltins::Widget_Fn9(PSJSContext const *ctx, PSJSValue *self, int ct, int argc, PSJSValue *argv, PSJSValue *ret) {
    float a = 0.0f, c = 0.0f, b = 0.0f, d = 0.0f;
    if (argc > 0) {
        c = (float)(((PSJSValue const *)(argv))->ToFloat());
        if (argc >= 2) {
            a = (float)(((PSJSValue const *)(argv + 1))->ToFloat());
            if (argc >= 3) {
                d = (float)(((PSJSValue const *)(argv + 2))->ToFloat());
                if (argc >= 4) {
                    b = (float)(((PSJSValue const *)(argv + 3))->ToFloat());
                }
            }
        }
    }
    PSJSValueImpl *impl = self->impl;
    s32 o = 0;
    if (impl != 0 && impl->type == 9) {
        o = (s32) impl->obj;
    }
    {
        PSJSWidgetLock lock;
        s32 k = *(s32 *) (o + 0x1C);
        void **r = (void **) func_0000ED54(k);
        paf::PhWidget *p = (paf::PhWidget *) *r;
        if (p) {
            vec4 v;
            v.x = c;
            v.y = a;
            v.z = d;
            v.w = 1.0f;
            p->SetAnim(0x1000006, b, 0.0f, 0, v);
        }
    }
    *ret = *self;
    return 1;
}

struct Obj_184AC : PSJSObject {
    s32 f1C;
};

int PSJSBuiltins::Widget_Fn10(const PSJSContext &ctx, const PSJSValue &self, int, int argc, PSJSValue *argv, PSJSValue &ret) {
    float f0 = 0.0f;
    float f1 = 0.0f;
    float f2 = 1.0f;
    float f3 = 1.0f;
    float f4 = 0.0f;
    if (argc >= 1) {
        f0 = argv[0].ToFloat();
        if (argc >= 2) {
            f1 = argv[1].ToFloat();
            if (argc >= 3) {
                f2 = argv[2].ToFloat();
                if (argc >= 4) {
                    f3 = argv[3].ToFloat();
                    if (argc >= 5) {
                        f4 = argv[4].ToFloat();
                    }
                }
            }
        }
    }
    Obj_184AC *o = (Obj_184AC *)self.GetObject();
    {
        PSJSWidgetLock lock;
        s32 k = o->f1C;
        paf::PhWidget *w = *(paf::PhWidget **)func_0000ED54(k);
        if (w != 0) {
            vec4 v;
            v.x = f0;
            v.y = f1;
            v.z = f2;
            v.w = f3;
            w->SetAnim(0x1000008, f4, 0.0f, 0, v);
        }
    }
    ret = self;
    return 1;
}
extern const u32 k_vthdr_FE120[2] = { 0, 0 };



INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE128);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE160);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB960);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE1D0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE208);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA00);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA14);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA24);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA34);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA4C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA5C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA68);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBA7C);

void func_00018618(struct PSJSDomObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->val24;
    arg0->vtable = &D_000FE208;
    if (temp_v1 == 0) {

    } else {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    arg0->vtable = &D_000FEF30;
    if (arg0->val14 != 0) {
        ((PSJSValueImpl *) (arg0->val14))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
}

void func_00018690(struct PSJSDomObj *arg0) {
    s32 temp_v1;

    temp_v1 = arg0->val24;
    arg0->vtable = &D_000FE208;
    if (temp_v1 == 0) {

    } else {
        ((PSJSValueImpl *) (temp_v1))->PSJSValueImpl::DecRef();
    }
    arg0->vtable = &D_000FEF30;
    if (arg0->val14 != 0) {
        ((PSJSValueImpl *) (arg0->val14))->PSJSValueImpl::DecRef();
    }
    ((PSJSAttrMap *) ((u8 *) arg0 + 8))->PSJSAttrMap::~PSJSAttrMap();
    PSJSObject::operator delete((void *) arg0);
}

Class_000FE1D0::~Class_000FE1D0() {
}

Class_000FE198::~Class_000FE198() {
}

Class_000FE160::~Class_000FE160() {
}

Class_000FE128::~Class_000FE128() {
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
extern const u16 D_000EBA00[];
extern const u16 D_000EBA14[];
extern const u16 D_000EBA24[];
extern const u16 D_000EBA34[];
extern const u16 D_000EBA4C[];
extern const u16 D_000EBA5C[];
extern const u16 D_000EBA68[];
extern const u16 D_000EBA7C[];
}
CtxImpl18D88::CtxImpl18D88(void *a1, BinHdr18D88 *hdr) {
    refCount = 0;
    ((void (*)(void *, void *))func_000274CC)(&f04, a1);
    new (&f08) Field08_18D88();
    codePtr = NULL;
    ((void (*)(void *, const Alloc18D88<psjsstring> &))func_00020D28)(&f14, Alloc18D88<psjsstring>());
    ((void (*)(void *, const Alloc18D88<psjsname> &))func_00020DAC)(&f24, Alloc18D88<psjsname>());
    ((void (*)(void *, const Alloc18D88<Pair18D88> &))func_00020E30)(&f34, Alloc18D88<Pair18D88>());
    ((void (*)(void *, const Alloc18D88<PSJSValue> &))func_00020EB4)(&f44, Alloc18D88<PSJSValue>());
    ((void (*)(void *, const Alloc18D88<s32> &))func_00020EC4)(&f54, Alloc18D88<s32>());
    ((void (*)(void *, const Alloc18D88<u16> &))func_00020F14)(&f64, Alloc18D88<u16>());
    ((void (*)(void *, const Alloc18D88<PSJSValue> &))func_00020EB4)(&f74, Alloc18D88<PSJSValue>());
    ((void (*)(void *, const Alloc18D88<PSJSValue> &))func_00020EB4)(&f84, Alloc18D88<PSJSValue>());
    ((void (*)(void *, const Alloc18D88<PSJSValue> &))func_00020EB4)(&f94, Alloc18D88<PSJSValue>());
    fA4 = 0;
    nB0.impl = NULL;
    nB4.impl = NULL;
    nB8.impl = NULL;
    nBC.impl = NULL;
    nC0.impl = NULL;
    nC4.impl = NULL;
    nC8.impl = NULL;
    nCC.impl = NULL;
    vD0.impl = NULL;
    vD4.impl = NULL;
    vD8.impl = NULL;
    vDC.impl = NULL;
    vE0.impl = NULL;
    vE4.impl = NULL;
    vE8.impl = NULL;
    vEC.impl = NULL;
    vF0.impl = NULL;
    vF4.impl = NULL;
    vF8.impl = NULL;
    vFC.impl = NULL;
    v100.impl = NULL;
    v104.impl = NULL;
    v108.impl = NULL;
    f10C = 0;
    new (&s110) psjsstring((const u16 *)NULL);
    f114 = -1;

    codePtr = (u8 *)hdr + hdr->codeOff;

    func_00021804(&f14, hdr->strCnt);
    u32 strLen = hdr->strSize >> 1;
    const u16 *strBase = (const u16 *)((u8 *)hdr + hdr->strOff);
    for (u32 i = 0; i < strLen; ) {
        const u16 *p = strBase + i;
        ((void (*)(void *, const psjsstring &))func_00020F80)(&f14, psjsstring(p));
        i += func_0002F038((u16 *)p) + 1;
    }

    func_000218C4(&f24, hdr->nameCnt);
    u32 nameLen = hdr->nameSize >> 1;
    const u16 *nameBase = (const u16 *)((u8 *)hdr + hdr->nameOff);
    for (u32 i = 0; i < nameLen; ) {
        const u16 *p = nameBase + i;
        ((void (*)(void *, const psjsname &))func_00021040)(&f24, make_name1_18D88(&f64, p));
        i += func_0002F038((u16 *)p) + 1;
    }

    func_000210CC(&f34, hdr->symCnt);
    const char *symBase = (const char *)((u8 *)hdr + hdr->symOff);
    for (u32 i = 0; i < hdr->symSize; ) {
        const char *p = symBase + i;
        PSJSValueImpl *val = ((PSJSValueImpl *(*)(void *))func_0000E824)(&f08);
        ((void (*)(void *, const void *))func_00021100)(&f34, &Pair18D88(p, val));
        i += sce_paf_private_strlen(p) + 1;
    }

    nB0 = make_name2_18D88(&f64, D_000EBA00, 9);
    nB4 = make_name2_18D88(&f64, D_000EBA14, 6);
    nB8 = make_name2_18D88(&f64, D_000EBA24, 6);
    nBC = make_name2_18D88(&f64, D_000EBA34, 11);
    nC0 = make_name2_18D88(&f64, D_000EBA4C, 7);
    nC4 = make_name2_18D88(&f64, D_000EBA5C, 4);
    nC8 = make_name2_18D88(&f64, D_000EBA68, 8);
    nCC = make_name2_18D88(&f64, D_000EBA7C, 7);

    func_00021194(&f44, 30);
    func_00021194(&f74, 100);
    func_00021194(&f84, 5);
    func_00021194(&f94, 5);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00018D88);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00019468);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void CtxImpl_19B48::Destroy() {
    DTOR_BODY_19B48(this);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00019B48);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 CtxImpl_19B48::PopFrame() {
    DTOR_BODY_19B48(this);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001A17C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" int func_0001A7B0(unsigned *p) { int r = 0; if (p[0] == 0x584D5356) { int x = p[1] > 0x1FFFF; r = !x; } return r; }
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001A7B0);
#endif

s32 CtxImpl_1A7E4::CallScript(const PSJSContext &ctx, int argc, PSJSValue *argv, const PSJSValue &callee, ScriptFunc_1A7E4 *sf) {
    FrameVec_1A7E4 *locals = &this->locals;
    FrameVec_1A7E4 *pool = &this->pool;
    s32 base = locals->size;
    PSJSObject *argsObj;
    if (pool->size != 0) {
        PSJSValue *top = &pool->data[pool->size - 1];
        argsObj = top->GetObject();
        func_00022110((PSJSArgs *)argsObj, argc, argv, (PSJSValue *)&callee);
        func_00021250((struct V_1250 *)locals, (struct R_1250 **)top);
        func_000212DC((V212 *)pool);
    } else {
        PSJSObject *p = (PSJSObject *)PSJSObject::operator new(0x30);
        func_00021C38(p, ctx, argc, argv, callee);
        argsObj = p;
        PSJSValue v(PSJSValueImpl::NewFromPool(ctx, p));
        func_00021250((struct V_1250 *)locals, (struct R_1250 **)&v);
    }
    int nArgs = sf->nArgs;
    int nLocals = sf->nLocals;
    for (int i = 0; i < nArgs; i++) {
        if (i < argc) {
            PSJSValue v;
            v.impl = 0;
            argsObj->GetAttr(i, &v);
            func_00021250((struct V_1250 *)locals, (struct R_1250 **)&v);
        } else {
            PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
            func_00021250((struct V_1250 *)locals, (struct R_1250 **)&v);
        }
    }
    for (int i = nArgs + 1; i < nLocals; i++) {
        PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
        func_00021250((struct V_1250 *)locals, (struct R_1250 **)&v);
    }
    return base;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0001AA40(u8 *arg0, s32 arg1) {
    u8 *used = arg0 + 0x84;
    void **slot = (void **) (*(u8 **) (arg0 + 0x74) + arg1 * 4);
    u8 *e;
    S22064 *t;

    if (*(u32 *) (used + 4) < 5) {
        e = (u8 *) *slot;
        t = 0;
        if (e != 0 && *(s32 *) e == 1) {
            if (*(s32 *) (e + 4) == 9) {
                t = *(S22064 **) (e + 8);
            }
        } else if (e != 0) {
            goto out;
        }
        func_00022064(t);
        func_00021250((struct V_1250 *)used, (struct R_1250 **)slot);
    }
out:
    func_00021358(arg0 + 0x74, arg1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001AA40);
#endif

void func_0001AAE8(s32 *arg0) {
    *arg0 = 0;
}

void func_0001AAF0(s32 *arg0) {
    *arg0 = 0;
}

void func_0001AAF8(s32 **arg0, s32 **arg1) {
    s32 *temp_a1;

    temp_a1 = *arg1;
    *arg0 = temp_a1;
    if (temp_a1 != NULL) {
        *temp_a1 += 1;
    }
}

void func_0001AB18(s32 **arg0, s32 **arg1) {
    s32 *temp_a1;

    temp_a1 = *arg1;
    *arg0 = temp_a1;
    if (temp_a1 != NULL) {
        *temp_a1 += 1;
    }
}

extern "C" void func_0001AB38(s32 **arg0, s32 **arg1) {
    s32 *temp_s0;
    s32 *var_v1;
    s32 temp_v0;

    var_v1 = *arg1;
    temp_s0 = *arg0;
    if (temp_s0 != var_v1) {
        if (temp_s0 != NULL) {
            temp_v0 = *temp_s0 - 1;
            *temp_s0 = temp_v0;
            if (temp_v0 <= 0) {
                func_0001A17C(temp_s0);
                ::operator delete((void *)(temp_s0));
                var_v1 = *arg1;
            }
        }
        *arg0 = var_v1;
        if (var_v1 != NULL) {
            *var_v1 += 1;
        }
    }
}

void func_0001ABC0(s32 **arg0) {
    s32 *temp_s0;
    s32 temp_v0;

    temp_s0 = *arg0;
    if (temp_s0 != NULL) {
        temp_v0 = *temp_s0 - 1;
        *temp_s0 = temp_v0;
        if (temp_v0 > 0) {

        } else {
            func_0001A17C((s32) temp_s0);
            operator delete((void *) (temp_s0));
        }
    }
}

void func_0001AC14(s32 **arg0) {
    s32 *temp_s0;
    s32 temp_v0;

    temp_s0 = *arg0;
    if (temp_s0 != NULL) {
        temp_v0 = *temp_s0 - 1;
        *temp_s0 = temp_v0;
        if (temp_v0 > 0) {

        } else {
            func_0001A17C((s32) temp_s0);
            operator delete((void *) (temp_s0));
        }
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 200
void Obj_1AC68::Release(void *arg1) {
    Impl_1AC68 *old = impl;
    if (old != 0) {
        if (--old->ref <= 0) {
            ((void (*)(void *))func_0001A17C)(old);
            ::operator delete(old);
        }
    }
    if (((s32 (*)(void *))func_0001A7B0)(arg1) != 0) {
        Impl_1AC68 *p = (Impl_1AC68 *)::operator new(0x118);
        func_00019468(p, this, arg1);
        impl = p;
    } else {
        impl = 0;
    }
    if (impl != 0) {
        impl->ref++;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001AC68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
int PSJSContext::RegistGlobal(char const *name, PSJSValueImpl *val) {
    s32 *c = *(s32 **) this;
    if (c != 0) {
        PafArray<GEntry> &arr = *(PafArray<GEntry> *) ((u8 *) c + 0x34);
        PafPtrIter<GEntry> it(0);
        for (it = PafPtrIter<GEntry>(arr.data); it != PafPtrIter<GEntry>(arr.data + arr.count); it++) {
            if (sce_paf_private_strcmp((*it).name, name) == 0) {
                (*it).v = val;
                return 1;
            }
        }
    }
    val->refCount++;
    val->DecRef();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN11PSJSContext12RegistGlobalEPKcP13PSJSValueImpl);
#endif

extern "C" PSJSValue func_0001ADF8(const PSJSContext &ctx, const char *name) {
    char *impl = *(char **) &ctx;
    if (impl != NULL) {
        Vec_1ADF8 *vec = (Vec_1ADF8 *) (impl + 0x34);
        It_1ADF8 it;
        for (it = vec->begin(); it != vec->end(); it++) {
            if (sce_paf_private_strcmp(it.p->name, name) == 0) {
                return PSJSValue(it.p->val);
            }
        }
    }
    return PSJSValue(PSJSValueImpl::NewFromPool(ctx));
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void scePaf_DBD69B7B(const PSJSContext *ctx, PSJSValue *obj, const Entry_DBD69B7B *tbl) {
    for (s32 i = 0; tbl[i].name != 0 && tbl[i].fn != 0; i++) {
        PSJSValue val(((PSJSValueImpl *(*)(const void *, void *, u8))func_0001B4D0)(ctx, tbl[i].fn, tbl[i].b0C));
        psjsname nm(*ctx, tbl[i].name, tbl[i].len);
        obj->SetAttr(nm, val);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", scePaf_DBD69B7B);
#endif

void *PSJSContext::GetUserData() const {
    void *r = 0;
    u8 *p = *(u8 **) this;

    if (p != 0) {
        r = *(void **) (p + 0x10C);
    }
    return r;
}

void *PSJSContext::SetUserData(void *data) {
    void *r = 0;
    u8 *p = *(u8 **) this;

    if (p != 0) {
        r = *(void **) (p + 0x10C);
        *(void **) (p + 0x10C) = data;
    }
    return r;
}

void PSJSContext::SetHeapIsEmptyCallback(void (*cb)(void *), void *arg) {
    u8 *p = *(u8 **) this;

    if (p != 0) {
        *(void (**)(void *)) (p + 0xA8) = cb;
        *(void **) (p + 0xAC) = arg;
    }
}

// symbol: _Z26PSJS_BuildValueImpl_ObjectRK11PSJSContext

PSJSValueImpl *PSJS_BuildValueImpl_Object(PSJSContext const &ctx) {
    void *obj = PSJSObject::operator new(0x1C);

    func_0002B024(obj, &ctx);
    return PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) obj);
}

// symbol: _Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue

PSJSValueImpl *PSJS_BuildValueImpl_Array(PSJSContext const &ctx, int n, PSJSValue *vals) {
    void *arr = PSJSObject::operator new(0x2C);

    func_00022324(arr, &ctx);
    if (arr != 0) {
        if (vals != 0) {
            for (int i = 0; i < n; i++) {
                func_000228CC(arr, &vals[i]);
            }
        } else {
            for (int i = 0; i < n; i++) {
                PSJSValue v(PSJSValueImpl::NewFromPool(ctx));
                func_000228CC(arr, &v);
            }
        }
    }
    return PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) arr);
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" PSJSValueImpl *func_0001B190(PSJSContext const &ctx, int type, psjsstring const &msg) {
    PSJSValueImpl *r = 0;
    u8 *c = *(u8 **) &ctx;

    if (c != 0) {
        PSJSObject *o = new Class_000FE988(ctx);
        if (o != 0) {
            switch (type) {
            case 1:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF4);
                break;
            case 2:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF8);
                break;
            case 3:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xFC);
                break;
            case 4:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x100);
                break;
            case 5:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x104);
                break;
            case 6:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x108);
                break;
            default:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF0);
                break;
            }
            psjsname *nm = (psjsname *) (*(u8 **) &ctx + 0xC0);
            PSJSValue v(PSJSValueImpl::NewFromPool(ctx, msg));
            o->SetAttr(*nm, v);
        }
        r = PSJSValueImpl::NewFromPool(ctx, o);
    }
    return r;
}

extern "C" unsigned short *func_0002FC04(char const *);

PSJSValueImpl *PSJS_BuildValueImpl_Error(PSJSContext const &ctx, PSJS_EXCEPTION_TYPE type, char const *msg) {
    PSJSValueImpl *r = 0;
    u8 *c = *(u8 **) &ctx;

    if (c != 0) {
        PSJSObject *o = new Class_000FE988(ctx);
        if (o != 0) {
            switch (type) {
            case 1:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF4);
                break;
            case 2:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF8);
                break;
            case 3:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xFC);
                break;
            case 4:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x100);
                break;
            case 5:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x104);
                break;
            case 6:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0x108);
                break;
            default:
                o->proto = *(PSJSValue *) (*(u8 **) &ctx + 0xF0);
                break;
            }
            if (msg != 0) {
                unsigned short *buf = func_0002FC04(msg);
                psjsname *nm = (psjsname *) (*(u8 **) &ctx + 0xC0);
                o->SetAttr(*nm, PSJSValue(PSJSValueImpl::NewFromPool(ctx, psjsstring(buf))));
                PSJS_Free(buf);
            }
        }
        r = PSJSValueImpl::NewFromPool(ctx, o);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001B190);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc);
#endif
#endif


#if FW_VERSION >= 150 && FW_VERSION < 201
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_0001B4D0(PSJSContext const &ctx, int x, u8 f) {
    PSJSValueImpl::NewFromPool(ctx, new Class_000FEE50(ctx, x, f));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001B4D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
PSJSValue PSJS_BuildValue_TemporaryObject(PSJSContext const &ctx) {
    u8 *c = *(u8 **) &ctx;

    if (c == 0) {
        return PSJSValue((PSJSValueImpl *) 0);
    }
    PafArray<PSJSValueImpl *> &pool = *(PafArray<PSJSValueImpl *> *) (c + 0x94);
    if (pool.count == 0) {
        void *obj = PSJSObject::operator new(0x1C);
        ::new (obj) PSJSObject(ctx);
        return PSJSValue(PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) obj));
    }
    PSJSValue v((&pool[pool.count])[-1]);
    func_000212DC((V212 *) &pool);
    return v;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _Z31PSJS_BuildValue_TemporaryObjectRK11PSJSContext);
#endif

// symbol: _Z33PSJS_RecycleValue_TemporaryObjectRK11PSJSContextR9PSJSValue

void PSJS_RecycleValue_TemporaryObject(PSJSContext const &ctx, PSJSValue &v) {
    u8 *c = *(u8 **) &ctx;
    u8 *pool;
    PSJSValueImpl *impl;

    if (c == 0) {
        return;
    }
    pool = c + 0x94;
    if (*(u32 *) (pool + 4) >= 5) {
        return;
    }
    impl = v.impl;
    if (impl != 0) {
        if (impl->refCount != 1) {
            return;
        }
        func_0002B5E0(impl->type == 9 ? (s32) impl->obj : 0);
    } else {
        func_0002B5E0(0);
    }
    func_00021250((struct V_1250 *)pool, (struct R_1250 **)&v);
}

M2C_UNK *func_0001B6A8(void) {
    return &D_000FE8B0;
}

M2C_UNK *func_0001B6B4(void) {
    return &D_000FEAF0;
}

M2C_UNK *func_0001B6C0(void) {
    return &D_000FE9B8;
}

M2C_UNK *func_0001B6CC(void) {
    return &D_000FEFE0;
}

unsigned short const *PSJS_ClassType_Array() {
    return (unsigned short const *) &D_000FE768;
}

unsigned short const *PSJS_ClassType_NativeFunc() {
    return (unsigned short const *) &D_000FEDB8;
}

unsigned short const *PSJS_ClassType_ScriptFunc() {
    return (unsigned short const *) &D_000FEF60;
}

M2C_UNK *func_0001B6FC(void) {
    return &D_000FE970;
}



#endif

#if FW_VERSION == 282
s32 *func_0000DE38(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0000B6B8(arg1, arg2);
    return arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DE70);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DF48);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E138);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E36C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E4A4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E524);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E6EC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E740);

void func_0000E794(void *arg0, void *arg1) {
    func_0000E7B0(arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E7B0);

void func_0000E808(void) {
    func_0000E824();
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E824);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E850);

void *PSJSHeap::private_malloc(unsigned int cxxp1) {
    return (void *) sce_paf_private_malloc(cxxp1);
}

void PSJSHeap::private_free(void* cxxp1) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E950);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeTable);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeFirstChild);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00032FD8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000EAD0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeNext);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeChildByID);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeChildByPos);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00032FAC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000ED00);
#endif

#if FW_VERSION >= 201
s32 PAF_Resource_DOMGetNodeType(struct Unk_scePaf_D6CD39AF_0 *arg0) {
    return (arg0->unk1 << 8) | arg0->unk0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeID);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeData);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000ED54);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000333F8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033440);

s32 func_00033EEC(s32 arg0, s32 arg1, s32 *arg2) {
    void *sp0;
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_00035DCC(arg0, arg1, func_000334B8(arg0), &sp0, 0x800);
    var_v1 = 0;
    if (temp_v0 == 0) {
        *arg2 = sp0;
    } else {
        *arg2 = 0;
        var_v1 = temp_v0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000330D4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000334B8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetFileType);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000ECB8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetScript);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003366C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000ED5C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000ED88);

s32 PAF_Resource_GetWidgetNodeByID(s32 arg0, s32 arg1, s32 *arg2) {
    void *sp0;
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = func_000106C8(arg0, arg1, func_0000EE38(arg0), &sp0, 0x800);
    var_v1 = 0;
    if (temp_v0 == 0) {
        *arg2 = sp0;
    } else {
        *arg2 = 0;
        var_v1 = temp_v0;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000EE28);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000EE38);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_SetLocale);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetFileType);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000EEB8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetScript);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000EF70);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetWString);

s32 func_0000F1E0(s32 arg0, s32 arg1, s32 arg2) {
    return func_0000FF30(arg0, arg1, 0x400, arg2, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F204);

s32 func_0000F2D0(s32 *arg0, s32 arg1, s32 *arg2) {
    func_0000FF30(arg0, arg1, 0x500, arg2, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F2F4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003361C);

s32 func_0000F458(s32 arg0, const char *name, s32 *out) {
    return func_0000FF30(arg0, (s32) name, 0x600, (s32) out, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F47C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033D54);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F548);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F610);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F69C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F728);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetPageNodeByID);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003411C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_ResolveRefNode);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034270);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F918);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_ResolveRefString);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033D30);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033E24);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_ResolveRefWString);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033F80);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003495C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000340DC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FD40);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FDD4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FE9C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FF30);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010084);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003436C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001012C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000102D0);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010540);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034580);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035DCC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010420);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_Load);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_Unload);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035768);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000357D4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000105B0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000106C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000108C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_Load);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_Unload);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_LoadMem);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_UnloadMem);
#endif

#if FW_VERSION >= 201
s32 func_00010E38(struct Unk_func_00010E38_0 *arg0) {
    s32 temp_v0;
    s32 var_a0;

    var_a0 = -0x78;
    if (arg0->unk0 == 1) {
        temp_v0 = arg0->unk4;
        if (temp_v0 != -1) {
            sceIoClose(temp_v0);
        }
        arg0->unk4 = -1;
        var_a0 = 0;
    }
    return var_a0;
}

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1AC0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035858);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010E98);
#endif

#if FW_VERSION >= 201
s32 func_00011374(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001137C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011418);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000351FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035E38);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035488);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035524);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011668);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011838);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000118D4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011A68);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003635C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011A8C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011C1C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011C40);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003657C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011D00);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011D74);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011DF0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011E6C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5ImageD1Ev);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image4OpenEPKcPvNS_11ImageFormatEjj);

void paf::Image::Open(void *cxxp1, unsigned int cxxp2, void *cxxp3, paf::ImageFormat cxxp4) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    s32 arg2 = (s32) cxxp3;
    s32 arg3 = (s32) cxxp4;
    void *temp_v0;

#if FW_VERSION < 200
    temp_v0 = new Class_000FF7CC(arg0, arg1);
#else
    temp_v0 = ((s32) operator new((unsigned int) (0x10)));
    func_00017A78(temp_v0, arg0, arg1);
#endif
    func_00012214((s32) temp_v0, arg2, arg3);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", scePaf_1BD0E905);
#endif

#if FW_VERSION == 282
void scePaf_1BD0E905(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x24)));
    func_00016DA0(temp_v0, arg0, arg3, arg4);
    func_00012214((s32) temp_v0, arg1, arg2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image7OpenGIMEPvj);
#endif

#if FW_VERSION == 282
void paf::Image::OpenGIM(void* cxxp1, unsigned int cxxp2) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    void *temp_v0;

    temp_v0 = ((s32) operator new((unsigned int) (0x10)));
    func_00017E18(temp_v0, arg0, arg1);
    func_00012214((s32) temp_v0, 0, 6);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012214);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image4LoadEb);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image8ToBufferEb);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image12ToCLUTBufferEb);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00036E18);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012618);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012684);

s32 paf::Image::Convert32() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_000196A0(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00012684(arg0, (s32) temp_v0);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012778);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012808);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001285C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000128F8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image6UnLoadEv);

s32 func_00012988(s32 arg0, s32 arg1) {
    s32 var_a0;
    s32 var_a1;
    s32 var_v0;
    s32 var_v1;

    var_a1 = arg1;
    var_v0 = 0;
    if (var_a1 > 0) {
        var_a0 = 0;
        var_v1 = 0x1E;
        do {
            var_v1 -= 1;
            var_a0 += var_a1 & 1;
            var_a1 = var_a1 >> 1;
        } while (var_v1 >= 0);
        var_v0 = var_a0 == 1;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image9SetExtentERKNS_11ImageExtentENS_12OpResizeTypeE);

paf::ImageExtent paf::Image::GetOriginalExtent() const {
    return originalExtent;
}

s32 func_00012A50(struct Unk_func_00012A50_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00012988(arg0, arg1) != 0) {
        arg0->unk74 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_00012A94(struct Unk_func_00012A94_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00012988(arg0, arg1) != 0) {
        arg0->unk76 = (s16) arg1;
        var_v1 = 1;
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image7SetClipERKNS_9ImageRectE);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image10SetSubRectERKNS_9ImageRectE);

s32 paf::Image::Copy() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_0001A34C(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00012684(arg0, (s32) temp_v0);
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image6ResizeERKNS_11ImageExtentENS_12OpResizeTypeE);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image10Rotation90Ei);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000125D4);
#endif

#if FW_VERSION == 282
s32 func_00012E6C(s32 arg0) {
    D_000E067C = arg0;
    return 1;
}
#endif

#if FW_VERSION >= 201
s32 paf::Image::GetErrorType() {
    return D_000E067C;
}

s32 paf::Image::SetCancelFunc(bool (*cxxp1)(void*), void* cxxp2) {
    cancelFunc = cxxp1;
    cancelArg = cxxp2;
    return 1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image12CopyWithEdgeEv);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image6MirrorEv);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012654);
#endif

#if FW_VERSION == 282
s32 paf::Image::CopyWithEdge() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_0001A9F8(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00012684(arg0, (s32) temp_v0);
    }
    return var_v0;
}

s32 paf::Image::Mirror() {
    s32 arg0 = (s32) this;
    s32 **temp_v0;
    s32 var_v0;

    temp_v0 = ((s32) operator new((unsigned int) (8)));
    func_00013410(temp_v0);
    var_v0 = 0;
    if (temp_v0 != NULL) {
        var_v0 = func_00012684(arg0, (s32) temp_v0);
    }
    return var_v0;
}

s32 func_00012F40(struct Unk_func_00012F40_0 *arg0) {
    s32 var_v1;

    var_v1 = 1;
    if ((arg0->unk15 != 0) && (arg0->unk29 != 0)) {
        var_v1 = arg0->unk0 != 0;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012F68);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012FDC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001301C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001310C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000131F8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00037A9C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", scePaf_891B7F7F);

void func_00013410(M2C_UNK **arg0) {
    func_00013B68((Unk_func_00013B68_0*) arg0);
    *arg0 = &D_000D1B28;
}

Class_000D1E30::~Class_000D1E30() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000134C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013644);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000136E8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001386C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000139F0);

s32 func_00013B60(void) {
    return 0;
}

void func_00013B68(struct Unk_func_00013B68_0 *arg0) {
    arg0->unk0 = &D_000D1B4C;
    arg0->unk4 = 0;
}

void func_00013B7C(struct Unk_func_00013B7C_0 *arg0) {
    arg0->unk0 = &D_000D1B4C;
    arg0->unk4 = 0;
}

Class_000FF5D8::~Class_000FF5D8() {
    this->unk4 = 0;
}

s32 func_00013BE4(struct Unk_func_00013BE4_0 *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_v1;

    var_v1 = 0;
    if (func_00012F40(arg1) != 0) {
        arg0->unk4 = arg1;
        var_v1 = arg0->unk0->unk18(arg0, arg1 + 0x2C, arg1 + 4, arg1 + 0x18, arg4, arg2, arg3);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013C80);

void func_00013DA8(Class_000D0798 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk4;
    if (temp_v0 == 0) {

    } else {
        func_0001285C(temp_v0);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013DD8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013E84);

void func_0001408C(void) {
}

void func_00014094(M2C_UNK **arg0) {
    *arg0 = &D_000D1B70;
}

void func_000140A4(M2C_UNK **arg0) {
    *arg0 = &D_000D1B70;
    operator delete((void *) (arg0));
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000140CC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014128);

Class_000D1E74::~Class_000D1E74() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001420C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1B28);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1B4C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1B70);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014388);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000145C4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014610);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014654);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014688);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000146F0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014778);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000147CC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001483C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000148FC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014C48);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014E94);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014F0C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000150C0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015700);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1C30);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1C34);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1C38);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000D1C3C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000157B8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000158EC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015B8C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015E2C);
#endif
