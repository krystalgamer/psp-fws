/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"
#if FW_VERSION >= 150 && FW_VERSION <= 152
extern "C" void func_0000BDA0(s32 *, s32 *);
#endif

s32 *func_0000DD54(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_0000DE70(arg1, arg2);
    return arg0;
}

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F744);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION == 100
extern "C" void func_0000DDF4(s32 a, s32 b) {
    s32 p = func_0000DE70(a, b);
    if (__builtin_expect(p != 0, 1)) {
        func_0000F3F0(a, p);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION == 100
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DE70);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DD14_v250);
#endif

#if FW_VERSION == 100
extern "C" void *func_0000F548(void *, const void *, bool *);
extern "C" Pr_0000F3AC func_0000F3AC(void *t, void *k);

extern "C" Pr_0000F3AC func_0000F3AC(void *t, void *k) {
    bool b;
    It_0000F3AC it(func_0000F548(t, k, &b));
    return Pr_0000F3AC(it, b);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F3AC);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F3F0);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E050);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F548);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F740);
#endif

#if FW_VERSION == 100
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F7B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FBCC);

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FBE8);
#endif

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

#if FW_VERSION >= 150 && FW_VERSION <= 152
extern "C" int func_0000FD7C(int *p, int a, int b, int c, int d) {
    int r = -1;
    int x = *p;
    if (__builtin_expect(x != 0, 1)) r = func_000104F8(x, a, b, c, d, 1);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FD7C);
#endif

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FF24);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FFCC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000105C4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001071C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010874);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000103DC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000104F8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010664);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001075C);

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010838);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000108FC);

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010998);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010A38);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010A6C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010AA0);

#if FW_VERSION >= 150 && FW_VERSION <= 152
extern "C" void func_00010AE0(H_00010AE0 *t) {
    t->b = 0;
    t->a = (N_00010AE0 *) ((void *(*)(u32))func_0002767C)(0x1C);
    t->a->a = t->a;
    t->a->b = t->a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010AE0);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010B1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010B74);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011264);

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010C00);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010C8C);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FDE10::Class_000FDE10(char *c, int d) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)), unk1C(c), unk20(d), unk24((PSJSValueImpl *)0), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0), unk30((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x108 + PAF_P4_150);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_000FDDD8(unk1C, d));
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_000FDD68(unk1C, d));
    unk30 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_000FDCF8(unk1C, d));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150), new Class_000FDC88(unk1C, d));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000113E8_h);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010E64);
#endif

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

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011034);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000110C0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011118);

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FDDD8::Class_000FDDD8(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x10C + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x400, &unk24);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011870);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000111E4);
#endif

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000112AC);

void func_000113E8(void) {

}

void func_000113F0(void) {

}

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FDDA0::Class_000FDDA0(char *c, s32 *a) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    func_0000A8D8((s32 *)&unk1C, a);
    proto = *(PSJSValue *)(c + 0x110 + PAF_P4_150);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000113F8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011464);
#endif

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

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FDD68::Class_000FDD68(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x114 + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x800, &unk24);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011524);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011598);
#endif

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011660);

void func_0001179C(void) {

}

void func_000117A4(void) {

}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN13PSJSPageTable12PageCloseAllEPN3paf4ViewE);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000117E0);

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FDD30::Class_000FDD30(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    unk28 = 0;
    PSJSValue *s = (PSJSValue *)(c + 0x118 + PAF_P4_150);
    proto = *s;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011F3C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000118A0);
#endif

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011968);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011A14);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011A4C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK8PSJSPage6IsOpenEv);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBBC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDBC8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB2CC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EB2E8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB38);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB4C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB68);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB78);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FDB8C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000121C8);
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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000122FC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000123B0);

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011D10);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FDCF8::Class_000FDCF8(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x11C + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x900, &unk24);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001249C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011DE4);
#endif

s32 func_00011E58(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDBE8;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012598);

M2C_UNK *func_00011EA0(void) {
    return &D_000FDBE8;
}

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011EAC);
#endif

void func_00011FD0(void) {

}

void func_00011FD8(void) {

}

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FDCC0::Class_000FDCC0(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x120 + PAF_P4_150);
    proto = *s;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011FE0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012050);
#endif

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012114);

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FDC88::Class_000FDC88(char *c, int x) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk1C = c;
    proto = *(PSJSValue *)(c + 0x124 + PAF_P4_150);
    PAF_Resource_DOMGetNodeTable(unk20, 0x600, &unk24);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001294C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001228C);
#endif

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

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012354);
#endif

void func_00012478(void) {

}

void func_00012480(void) {

}

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FDC50::Class_000FDC50(char *c, int x, int y) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)) {
    unk20 = x;
    unk24 = y;
    unk1C = c;
    PSJSValue *s = (PSJSValue *)(c + 0x128 + PAF_P4_150);
    proto = *s;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012488);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000124F8);
#endif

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012CF0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012D7C);

Class_000FDE10::~Class_000FDE10() {
}

Class_000FDDD8::~Class_000FDDD8() {
}

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012874);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012904);
#endif

Class_000FDD68::~Class_000FDD68() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012A44);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013260);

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

#if FW_VERSION >= 150 && FW_VERSION <= 152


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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012DC4);
#endif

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

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FDF08::Class_000FDF08(char *c) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)), unk1C((s32)c) {
    unk2C = 1;
    proto = *(PSJSValue *)(c + 0x130 + PAF_P4_150);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012EC4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012F30);
#endif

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012FF0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001312C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013208);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013318);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013538);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013E54_h);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00013FC4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014134);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001420C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000142E4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000143C4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000143D8);

M2C_UNK *func_0001440C(void) {
    return &D_000FDE78;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014418);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014470);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000144D4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014510);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000145A8);

Class_000FDF08::~Class_000FDF08() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN13PSJSValueListD1Ev);

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FE208::Class_000FE208(char *c, int a) : PSJSObject(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150)), unk1C(a), unk20((s32)c), unk24((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0xF8 + PAF_P4_150);
    unk24 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014780);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014808);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014890);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000148A4);

M2C_UNK *func_000148D8(void) {
    return &D_000FDF38;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000148E4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014D48);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014EEC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014FBC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014FEC);

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FE1D0::Class_000FE1D0(char *c, int a) : Class_000FE208(c, a), unk28((PSJSValueImpl *)0), unk2C((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0xFC + PAF_P4_150);
    unk28 = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
    unk2C = PSJSValueImpl::NewFromPool(*(PSJSContext const *)(c + 0xE8 + PAF_P4_150));
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000150E4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015170);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000151FC);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015250);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000152B4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015450);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015538);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015584);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000155D0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000156C8);

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FE198::Class_000FE198(char *c, int a) : Class_000FE208(c, a) {
    proto = *(PSJSValue *)(c + 0xF8 + PAF_P4_150);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000157C0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015810);
#endif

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

#if FW_VERSION >= 150 && FW_VERSION <= 152
Class_000FE160::Class_000FE160(char *c, int a) : Class_000FE208(c, a), unk28((PSJSValueImpl *)0) {
    proto = *(PSJSValue *)(c + 0x100 + PAF_P4_150);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000158B4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015904);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015954);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000159A8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015B50);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015CFC);

#if FW_VERSION >= 150 && FW_VERSION <= 152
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015DF0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015F3C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016088);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000160DC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016314);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000168F0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016C00);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016C4C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016C7C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016CAC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016CDC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016D0C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016D3C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016D6C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016E64);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016F5C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017054);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001714C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017244);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001733C);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016BD8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016D04);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016E40);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00016F70);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017098);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000171E4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017314);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017440);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000174E0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000175F0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017790);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017908);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017A80);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017C1C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017DC0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00017F50);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000180A0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000181F0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001835C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000184AC);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00018618);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00018690);

Class_000FE1D0::~Class_000FE1D0() {
}

Class_000FE198::~Class_000FE198() {
}

Class_000FE160::~Class_000FE160() {
}

Class_000FE128::~Class_000FE128() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00018D88);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00019468);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00019B48);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001A17C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001A7B0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001A7E4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001AA40);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001AB38);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001AC68);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN11PSJSContext12RegistGlobalEPKcP13PSJSValueImpl);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001ADF8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", scePaf_DBD69B7B);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001B190);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _Z25PSJS_BuildValueImpl_ErrorRK11PSJSContext19PSJS_EXCEPTION_TYPEPKc);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBB04);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000E9D44);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBAC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001B4D0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _Z31PSJS_BuildValue_TemporaryObjectRK11PSJSContext);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001B708);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001B804);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001ECFC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001ED4C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001ED90);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _Z13PSJS_ExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _Z21PSJS_InternalExecFuncRK11PSJSContextRK9PSJSValueRS2_iPS2_S6_);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001EE9C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001F1E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001F20C(void) {
    sceKernelSignalSema(*D_0010F1B8, 1);
}

s32 func_0001F234(void) {
    return 1;
}

s32 func_0001F23C(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001F244);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001F304);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001F3D4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001F67C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE574);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE590);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE59C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE5B0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE5C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE5E8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE600);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE614);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001FA58);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN14PSJSValueArrayD1Ev);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE804);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE810);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE818);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE834);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE840);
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
