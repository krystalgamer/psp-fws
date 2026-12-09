/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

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
#elif FW_VERSION == 100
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
};

extern "C" s32 func_0000DE70(s32 tree_, s32 key_) {
    RbTree_DE70 *tree = (RbTree_DE70 *) tree_;
    const Str_DE70 &key = *(const Str_DE70 *) key_;
    RbNode_DE70 *n = tree->root;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DE70);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DD14_v250);
#endif

#if FW_VERSION == 100
extern "C" void *ins_0000F3AC(void *, void *, bool *) __asm__("func_0000F548");
extern "C" Pr_0000F3AC func_0000F3AC(void *t, void *k);

extern "C" Pr_0000F3AC func_0000F3AC(void *t, void *k) {
    bool b;
    It_0000F3AC it(ins_0000F3AC(t, k, &b));
    return Pr_0000F3AC(it, b);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F3AC);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
struct RbNode_F3F0 {
    RbNode_F3F0 *parent;
    RbNode_F3F0 *left;
    RbNode_F3F0 *right;
    u8 kv[0x10];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_F3F0 {
    RbNode_F3F0 *root;
    s32 count;
};

struct RbNode_F7B0;
struct RbTree_F7B0;
extern "C" void *func_0000F740(void *);
extern "C" void func_0000F7B0(RbTree_F7B0 *tree, RbNode_F7B0 *x, RbNode_F7B0 *p);

// symbol: func_0000F3F0
extern "C" void func_0000F3F0(s32 tree_, s32 z_) {
    RbTree_F3F0 *tree = (RbTree_F3F0 *) tree_;
    RbNode_F3F0 *z = (RbNode_F3F0 *) z_;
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
        tree->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            tree->root = y;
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
        func_0000F7B0((RbTree_F7B0 *) tree, (RbNode_F7B0 *) x, (RbNode_F7B0 *) p);
    }

    ((void (*)(void *)) func_000021EC)(z->kv);
    sce_paf_private_free2(z);
    tree->count--;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F3F0);
#endif
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E050);
#endif

#if FW_VERSION < 250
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
};

extern "C" void func_0000F994(void *, void *);

static inline bool BothRed_F548(const RbNode_F548 *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

extern "C" void *func_0000F548(void *tree_, const void *kv_, bool *inserted) {
    RbTree_F548 *tree = (RbTree_F548 *) tree_;
    const RbPair_F548 &kv = *(const RbPair_F548 *) kv_;
    RbNode_F548 *parent = 0;
    s32 dir = 0;
    RbNode_F548 *n = tree->root;
    RbLess_F548 less;

    while (n != 0) {
        parent = n;
        if (BothRed_F548(n)) {
            func_0000F994(tree, n);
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
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_0000F994(tree, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F548);
#endif
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" void *func_0000F740(void *x_) {
    RbNode_F3F0 *x = (RbNode_F3F0 *) x_;
    if (x->right != 0) {
        RbNode_F3F0 *r = x->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_F3F0 *y = x;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#else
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
                func_0000FB08((M2C_UNK **) tree, (M2C_UNK *) p);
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
                    func_0000FB48((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0000FB08((M2C_UNK **) tree, (M2C_UNK *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000FB48((M2C_UNK **) tree, (M2C_UNK *) p);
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
                    func_0000FB08((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0000FB48((M2C_UNK **) tree, (M2C_UNK *) p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F7B0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F994);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0000FB08(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 8);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 4);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg1, M2C_UNK **, 8) = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0000FB48(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0000FB88(void *arg0, void *arg1) {
    func_0000FBA4(arg0);
}

void func_0000FBA4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
}

void func_0000FBB0(void *arg0) {
    func_0000FBCC(arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FBCC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FBE8);

void *func_0000FC80(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_0000FCB8(void *arg0) {
    M2C_FIELD(&D_0010F1A4, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(&D_0010F1A4, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(&D_0010F1A4, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 8);
    M2C_FIELD(&D_0010F1A4, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(&D_0010F1A4, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(&D_0010F1A4, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(&D_0010F1A4, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
    return 0;
}

M2C_UNK *func_0000FCF0(void) {
    return &D_0010F1A4;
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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FD7C);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010838);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000108FC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010998);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010A38);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010A6C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010AA0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010AE0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010B1C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010B74);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011264);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010C00);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010C8C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000113E8_h);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010E64);

s32 func_00010FE0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB38;
}

s32 func_00010FF4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB38) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00011028(void) {
    return &D_000FDB38;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011034);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000110C0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011118);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011870);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000111E4);

s32 func_00011258(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB4C;
}

s32 func_0001126C(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB4C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000113F8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011464);

s32 func_000114D0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB68;
}

s32 func_000114E4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB68) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00011518(void) {
    return &D_000FDB68;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011524);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011598);

s32 func_0001160C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB78;
}

s32 func_00011620(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB78) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011F3C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000118A0);

s32 func_00011914(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDB8C;
}

s32 func_00011928(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDB8C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011D10);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001249C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011DE4);

s32 func_00011E58(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDBE8;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012598);

M2C_UNK *func_00011EA0(void) {
    return &D_000FDBE8;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011EAC);

void func_00011FD0(void) {

}

void func_00011FD8(void) {

}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011FE0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012050);

s32 func_000120C0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDBFC;
}

s32 func_000120D4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDBFC) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012108(void) {
    return &D_000FDBFC;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012114);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001294C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001228C);

s32 func_00012300(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDC14;
}

s32 func_00012314(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDC14) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00012348(void) {
    return &D_000FDC14;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012354);

void func_00012478(void) {

}

void func_00012480(void) {

}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012488);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000124F8);

s32 func_00012568(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDC2C;
}

s32 func_0001257C(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDC2C) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012874);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012904);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012DC4);

void *func_00012E8C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012EC4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012F30);

s32 func_00012F9C(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FDE40;
}

s32 func_00012FB0(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FDE40) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014780);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00014808);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000150E4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015170);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000157C0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015810);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000158B4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015904);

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

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015DF0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00015F3C);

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
#if FW_VERSION == 100
    PSJSObject *obj = new PSJSObject(ctx);
    return PSJSValueImpl::NewFromPool(ctx, obj);
#else
    void *obj = PSJSObject::operator new(0x1C);

    func_0002B024(obj, &ctx);
    return PSJSValueImpl::NewFromPool(ctx, (PSJSObject *) obj);
#endif
}

// symbol: _Z25PSJS_BuildValueImpl_ArrayRK11PSJSContextiP9PSJSValue

PSJSValueImpl *PSJS_BuildValueImpl_Array(PSJSContext const &ctx, int n, PSJSValue *vals) {
#if FW_VERSION == 100
    Class_000FE880 *arr = new Class_000FE880(ctx);
#else
    void *arr = PSJSObject::operator new(0x2C);

    func_00022324(arr, &ctx);
#endif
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
    func_00021250(pool, &v);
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

void func_00020D28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00020D38);

void func_00020DAC(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00020DBC);

void func_00020E30(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00020E40);

void func_00020EB4(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

void func_00020EC4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00020ED4);

void func_00020F14(void *arg0) {
    func_00021570(arg0);
}

void func_00020F30(void) {
    func_00021580();
}

void func_00021804(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_0002159C((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00020F80);

void func_000218C4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000216B4((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021040);

void func_000210CC(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000217CC((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021100);

void func_00021194(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 8) >= arg1) {

    } else {
        func_000218DC((s32) arg0, arg1);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000211C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021250);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000212DC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021358);

void func_000214B0(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 8);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 >= (temp_v1 - 0x14)) {

    } else {
        func_000219F4(arg0, temp_v1 - 0xA);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000214F4);

void func_00021570(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021580);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002159C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000216B4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000217CC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000218DC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000219F4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021AB8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021B50);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021C38);

s32 func_00021D20(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE71C;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021D34);

M2C_UNK *func_00021D68(void) {
    return &D_000FEE80;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021D74);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021E04);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021E98);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021EFC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00021F70);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002200C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022064);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022110);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000221C0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022240);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000222C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022324);

s32 func_00022380(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE768;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022394);

M2C_UNK *func_000223C8(void) {
    return &D_000FE768;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000223D4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002243C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000224AC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000224E8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002255C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000225F8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022650);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000228CC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE804);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE810);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE818);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE834);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE840);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE71C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE738);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE768);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE774);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000231F8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00023320);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002341C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022C60);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00022F18);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00023408);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00023648);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000238EC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00023BD4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00023F24);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000242CC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00024994);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025118);

Class_000FE880::~Class_000FE880() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025514);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025570);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000255CC);

s32 func_00025688(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE8B0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002569C);

M2C_UNK *func_000256D0(void) {
    return &D_000FE8B0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000256DC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE914);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBF9C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBFBC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE928);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBFD8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBFE0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBFEC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EBFFC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC008);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC014);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC020);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC030);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE880);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE8B0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE8C0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE8CC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026040);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002613C);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC11C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC130);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EA35C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EA370);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC0DC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC0F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE940);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE970);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE988);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE9B8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE9C4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE9D8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE9EC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FE9F4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEA18);

Class_000FE940::~Class_000FE940() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025A28);

void func_00025A58(s32 **arg0) {
    _ZN10PSJSObjectC2ERK11PSJSContext();
    *arg0 = &D_000FE988;
}

s32 func_00025A88(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE970;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025A9C);

M2C_UNK *func_00025AD0(void) {
    return &D_000FE970;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025ADC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025B78);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025C14);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025CB0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025D4C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025DE8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025E84);

Class_000FE988::~Class_000FE988() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00025FC8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026034);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000260A0);

s32 func_000261C8(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FE9B8;
}

s32 func_000261DC(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FE9B8) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_00026210(void) {
    return &D_000FE9B8;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002621C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026464);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026748);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026844);

Class_000FEAC0::~Class_000FEAC0() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000272A0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00026A44);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027358);

s32 func_00027400(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEAF0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027414);

M2C_UNK *func_00027448(void) {
    return &D_000FEAF0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027454);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000276C0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEA74);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEA88);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEAA8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEAC0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEAF0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEAF8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEB0C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEB20);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEB28);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEB4C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027990);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027B54);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC3AC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC3C0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC3E0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EA5EC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EA600);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EA620);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC36C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC380);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC3A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC3B8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027C50);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000273E8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027CF8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000274CC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027E38);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN8PSJSHeapC1EPvj);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027F48);

void _ZN8PSJSHeapD1Ev(void) {
    s32 temp_v0;

    temp_v0 = D_000FC9B4 - 1;
    D_000FC9B4 = temp_v0;
    if (temp_v0 == 0) {
        if (D_0010F1C8 == 0) {
            Heap_Free(D_0010F1C4, 0, D_000FC9CC);
        }
        Heap_Destroy(D_0010F1C4);
        if (D_000FC9C0 != 0) {
            sce_paf_private_free(D_0010F1C0);
            D_000FC9C0 = 0;
        }
        D_0010F1C0 = 0;
        D_0010DDEC = 0;
    }
}

u8 func_00027650(void) {
    return D_0010F1C8;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002765C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN8PSJSHeap14private_mallocEj);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN8PSJSHeap12private_freeEPv);

void func_0002772C(s32 arg0, s32 arg1) {
    func_000BD488(D_0010F1C4, arg0, arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027758);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00028610);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC24);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC30);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC38);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC44);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC54);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC5C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC6C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC78);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC80);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC8C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEC98);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECA4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECB0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECBC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECC4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECCC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECD8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECE0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECE8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECF0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FECF8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED08);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED14);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED1C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED28);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED30);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED34);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED38);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED3C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED40);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED44);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED48);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FED4C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027D24);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027E84);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00027FDC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002812C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000285E8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002878C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000288C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00028A20);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00028BC4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00028D38);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00028EC8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029058);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A07C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029688);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEDB4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEDB8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029844);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029970);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029ABC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029BE8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029C60);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029CD8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00029D48);

void psjsname_impl::DecRef() {
    if (--refCount <= 0) {
        func_00029D48(this);
        func_00029FEC((s32) this);
    }
}

void func_00029E00(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002A0C0(arg0, temp_s0 + 0x64, arg2, func_0002F038(arg2));
}

void func_00029E58(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_s0;

    temp_s0 = *arg1;
    func_0002A0C0(arg0, temp_s0 + 0x64, arg2, func_0002F038(arg2));
}

void func_00029EB0(s32 arg0, s32 arg1, s32 arg2) {
    func_0002A0C0(arg0, arg1, arg2, func_0002F038(arg2));
}

void func_00029F04(s32 arg0, s32 arg1, s32 arg2) {
    func_0002A0C0(arg0, arg1, arg2, func_0002F038(arg2));
}

void func_00029F58(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    func_0002A0C0(arg0, *arg1 + 0x64, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN8psjsnameC1ERK11PSJSContextPKti);

void func_00029F98(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002A0C0(arg0, arg1, arg2, arg3);
}

void func_00029FB4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_0002A0C0(arg0, arg1, arg2, arg3);
}

void func_00029FD0(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00029FEC(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002A008(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002A024(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002A040(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002A05C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002A078(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002A094(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

s32 func_0002A0B0(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_0002A0B8(s32 arg0, s32 arg1) {
    return arg1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A0C0);

s32 *func_0000DE38(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0002A298(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION == 282
s32 *func_0000DE38(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_0000B6B8(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A1F4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A224);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A298);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A35C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A394);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A3D8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A488);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A644);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A75C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A7C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A834);

s32 func_0002A8E0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEDB8;
}

s32 func_0002A8F4(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FEDB8) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0002A928(void) {
    return &D_000FEDB8;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A934);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A99C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002A9D8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002AA14);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002ABC4);

Class_000FEE50::~Class_000FEE50() {
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN10PSJSObjectC2ERK11PSJSContext);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002B024);

s32 func_0002B094(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEE80;
}

int PSJSObject::IsSubClass(unsigned short const *cls) const {
    return cls == (unsigned short const *) &D_000FEE80;
}

M2C_UNK *func_0002B0BC(void) {
    return &D_000FEE80;
}

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEEBC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEF28);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEE50);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEE80);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC658);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK10PSJSObject11ToPrimitiveE15ToPrimitiveHint);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC6B0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EA8F0);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC670);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
int PSJSObject::GetAttr(psjsname const &name, PSJSValue *out) const {
    PafMapRef it(0);
    PafMapRef tmp;

    func_0002BC94((s32 *) &tmp, (s32) &attrs, (s32) &name);
    it = tmp;
    if (it.node == 0) {
        return proto.GetAttr(*context, name, out);
    }
    if (out != 0) {
        *out = *(PSJSValue *) (it.node + 4);
    }
    return 1;
}

void PSJSObject::SetAttr(psjsname const &name, PSJSValue const &val) {
    PSJSValue *slot = func_0002BCCC(&attrs, &name);

    *slot = PSJSValue(func_0002FEB4(context, val.impl));
}

int PSJSObject::DelAttr(psjsname const &name) {
    return func_0002BD94(&attrs, name);
}

int PSJSObject::GetAttr(int i, PSJSValue *out) const {
    psjsstring s(i);
    unsigned short const *str = s.c_str();
    psjsname n(context, str);

    return GetAttr(n, out);
}

void PSJSObject::SetAttr(int i, PSJSValue const &val) {
    psjsstring s(i);
    unsigned short const *str = s.c_str();
    psjsname n(context, str);

    SetAttr(n, val);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN10PSJSObject7DelAttrEi);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002B598);

void func_0002B5E0(s32 arg0) {
    func_00012DC4(arg0 + 8);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002B5FC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002B6D4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002B774);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002B814);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BB3C);

void *PSJSObject::operator new(unsigned int size) {
    return ::PSJS_Malloc(size);
}

void PSJSObject::operator delete(void *p) {
    ::PSJS_Free(p);
}

void func_0002BC40(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002BC5C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DE70);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000DF48);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E138);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E36C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E4A4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E524);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E6EC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E740);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION == 282
void func_0000E794(void *arg0, void *arg1) {
    func_0000E7B0(arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BC94);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BCCC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BD94);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E7B0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BDD8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BE30);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002BE68);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C8EC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C034);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C208);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C278);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C45C);

void func_0002C5D0(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 8);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 4);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(temp_v1, M2C_UNK **, 4) = arg1;
    M2C_FIELD(arg1, M2C_UNK **, 8) = temp_v0;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

void func_0002C610(M2C_UNK **arg0, M2C_UNK *arg1) {
    M2C_UNK *temp_a2;
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v1;

    temp_v1 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_a2 = M2C_FIELD(arg1, M2C_UNK **, 0);
    temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 8);
    M2C_FIELD(arg1, M2C_UNK **, 0) = temp_v1;
    M2C_FIELD(arg1, M2C_UNK **, 4) = temp_v0;
    M2C_FIELD(temp_v1, M2C_UNK **, 8) = arg1;
    if (temp_v0 != NULL) {
        *temp_v0 = arg1;
    }
    if (temp_a2 == NULL) {
        *arg0 = temp_v1;
    } else if (M2C_FIELD(temp_a2, M2C_UNK **, 4) == arg1) {
        M2C_FIELD(temp_a2, M2C_UNK **, 4) = temp_v1;
    } else {
        M2C_FIELD(temp_a2, M2C_UNK **, 8) = temp_v1;
    }
    M2C_FIELD(temp_v1, M2C_UNK **, 0) = temp_a2;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C650);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C6A0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C6F8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C774);

s32 func_0002C7F0(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEF60;
}

s32 func_0002C804(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FEF60) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0002C838(void) {
    return &D_000FEF60;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C844);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C8AC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C8E8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002C924);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEF90);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC6A4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC6B4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC6D4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEF9C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEF30);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEF60);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D4A8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002CD2C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D7BC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D814);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002CE44);

s32 func_0002CEB4(s32 arg0, s32 arg1) {
    return arg1 == (s32) &D_000FEFE0;
}

s32 func_0002CEC8(s32 arg0, s32 arg1) {
    s32 var_a2;

    var_a2 = 1;
    if ((s32) arg1 != (s32) &D_000FEFE0) {
        var_a2 = ((s32) ((PSJSObject *) (arg0))->PSJSObject::IsSubClass((unsigned short const*) (arg1)));
    }
    return var_a2;
}

M2C_UNK *func_0002CEFC(void) {
    return &D_000FEFE0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002CF08);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002CF54);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002CFCC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D008);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D044);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF04C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF074);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEFB0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FEFE0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002DBDC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002DCD8);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC830);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC844);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC854);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC864);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC87C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC88C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC89C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8B4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8D0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8DC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8F0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC908);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC92C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC944);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAA70);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAA84);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAA94);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAAA4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAABC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAACC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAADC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAAF4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAB10);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAB1C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAB30);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAB48);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAB6C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAB84);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC7F0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC804);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC814);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC824);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC83C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC84C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC85C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC874);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC890);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC89C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8B0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC8EC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC904);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF168);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF198);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D394);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D548);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D6C8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002D8B4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002DB0C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002DD84);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002DEC0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E130);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E390);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E4D4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E618);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E75C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E8A0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002E9AC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EA24);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EAA4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EB18);

void func_0002EB8C(struct Unk_func_0003191C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 == 0) {

    } else {
        ::PSJS_Free((void*) (temp_v0));
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EBBC);

void psjsstring_impl::DecRef() {
    if (--refCount <= 0) {
        func_0002EBBC(this);
        func_0002EF64((s32) this);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EC34);

psjsstring::psjsstring(unsigned short const *s) {
    s32 len = 0;

    if (s != 0) {
        len = func_0002F038((s32) s);
    } else {
        s = D_000FF198;
    }
    psjsstring_impl *p = (psjsstring_impl *) func_0002EF48(0xC);
    func_0002EB18(p, s, len);
    impl = p;
    if (p != 0) {
        p->refCount++;
        if (p->str == 0) {
            p->DecRef();
            impl = 0;
        }
    }
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002ED8C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EE30);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002EED4);

void *func_0002EF48(s32 arg0) {
    return (void *) ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002EF64(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002EF80(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002EF9C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

s32 *func_0002EFB8(s32 arg0) {
    return (void *) ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002EFD4(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_0002EFF0(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_0002F00C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

s32 func_0002F028(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_0002F030(s32 arg0, s32 arg1) {
    return arg1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F038);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F05C);

u16 *func_0002F084(u16 *d, u16 *s) {
    u16 *r = d;
    while (*d) d++;
    while (*s) { *d++ = *s++; }
    *d = 0;
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F0CC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F130);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F194);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002FC04);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F22C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF1A0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF1A4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF1A8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF1AC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F294);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002F2D0);

void _Z11PSJS_Mallocj(void) {
    _ZN8PSJSHeap14private_mallocEj();
}

void _Z9PSJS_FreePv(void) {
    _ZN8PSJSHeap12private_freeEPv();
}
#endif

#if FW_VERSION == 282
void func_0000E808(void) {
    func_0000E824();
}
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 201) || FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E824);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx) {
    PSJSValueImpl *r = 0;
    u8 *pool = *(u8 **) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C((s32) (pool + 8));
    }
    return r;
}

s32 func_0002FC50(s32 *arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_v1;

    var_v1 = 0;
    temp_v0 = *arg0;
    if (temp_v0 != 0) {
        temp_v0_2 = func_0003032C(temp_v0 + 8);
        var_v1 = temp_v0_2;
        if (temp_v0_2 != 0) {
            M2C_FIELD(temp_v0_2, s32 *, 4) = arg1;
        }
    }
    return var_v1;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, bool b) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C(pool + 8);
        if (r != 0) {
            r->type = 2;
            r->b = b;
        }
    }
    return r;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, int i) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C(pool + 8);
        if (r != 0) {
            r->type = 3;
            r->i = i;
        }
    }
    return r;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, float f) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C(pool + 8);
        if (r != 0) {
            r->type = 4;
            r->f = f;
        }
    }
    return r;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, psjsstring const &s) {
    PSJSValueImpl *v = 0;
    s32 c = *(s32 *) &ctx;

    if (c != 0) {
        v = (PSJSValueImpl *) func_0003032C(c + 8);
        if (v != 0) {
            v->str = new (func_0002EFB8(4)) psjsstring(s);
            v->type = 8;
        }
    }
    return v;
}

PSJSValueImpl *PSJSValueImpl::NewFromPool(PSJSContext const &ctx, PSJSObject *obj) {
    PSJSValueImpl *r = 0;
    s32 pool = *(s32 *) &ctx;

    if (pool != 0) {
        r = (PSJSValueImpl *) func_0003032C(pool + 8);
        if (r != 0) {
            r->obj = obj;
            if (obj != 0) {
                s32 n = obj->unk4;
                r->type = 9;
                obj->unk4 = n + 1;
            }
        }
    } else if (obj != 0 && obj->unk4 <= 0) {
        delete obj;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002FEB4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0002FFA8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF1DC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000ECA0C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000ECA34);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000ECA5C);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAC4C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAC74);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EAC9C);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC9CC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000EC9F4);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000ECA1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030A84);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN13PSJSValueImpl6DecRefEv);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030B84);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030C78);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003032C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030DF0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030EB4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030F10);

void PSJSValue::operator=(PSJSValue const &o) {
    if (impl != o.impl) {
        if (impl != 0) {
            impl->DecRef();
        }
        impl = o.impl;
        if (impl != 0) {
            impl->refCount++;
        }
    }
}

void PSJSValue::operator=(PSJSValueImpl *v) {
    if (impl != v) {
        if (impl != 0) {
            impl->DecRef();
        }
        impl = v;
        if (v != 0) {
            v->refCount++;
        }
    }
}

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF27C);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF280);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF294);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF2A0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF2B0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF2C0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF2C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF2DC);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF2F0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF300);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF310);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF338);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF344);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF350);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF378);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF3A0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF3C8);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF3F0);

INCLUDE_RODATA("nonmatchings/pafmini_00DD54", D_000FF418);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000305F0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030C18);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00030E88);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK9PSJSValue7ToInt32Ev);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000311A4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK9PSJSValue8ToUint32Ev);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031300);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK9PSJSValue7ToFloatEv);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031524);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000315A0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031610);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031670);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003167C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031688);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031694);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000316A0);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000316AC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000316B8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000316C4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK9PSJSValue8ToStringEv);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZNK9PSJSValue6ToBoolEv);

s32 func_00031854(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003185C);

s32 func_00031884(void) {
    return 1;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003188C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031A50);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031BC4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031D44);

int PSJSValue::IsClass(unsigned short const *cls) const {
    PSJSValueImpl *v = impl;

    if (v != 0 && v->type == 9) {
        return v->obj->IsClass(cls);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031DD0);

int PSJSValue::GetAttr(PSJSContext const &ctx, psjsname const &name, PSJSValue *out) const {
    PSJSValueImpl *v = impl;

    if (v != 0 && v->type == 9) {
        return v->obj->GetAttr(name, out);
    }
    if (out != 0) {
        *out = PSJSValueImpl::NewFromPool(ctx);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN9PSJSValue7SetAttrERK8psjsnameRKS_);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031EE4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031F28);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031FA8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00031FEC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00032030);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00032668);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003281C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN9PSJSValue6AssignERK11PSJSContextP13PSJSValueImpl);

s32 func_00032D50(s32 arg0) {
    return (s32) ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00032D6C(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void func_00032D88(s32 arg0) {
    ::PSJS_Malloc((unsigned int) (arg0));
}

void func_00032DA4(s32 arg0) {
    ::PSJS_Free((void*) (arg0));
}

void *PSJSValue::operator new[](unsigned int size) {
    return ::PSJS_Malloc(size);
}

void PSJSValue::operator delete[](void *p) {
    ::PSJS_Free(p);
}

s32 func_00032DF8(s32 arg0, s32 arg1) {
    return arg1;
}

s32 func_00032E00(s32 arg0, s32 arg1) {
    return arg1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E850);

void PSJSHeap::private_malloc(unsigned int cxxp1) {
    sce_paf_private_malloc();
}

void PSJSHeap::private_free(void* cxxp1) {
    sce_paf_private_free();
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000E950);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeTable);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeFirstChild);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00032FD8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000EAD0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeNext);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeChildByID);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeChildByPos);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00032FAC);
#endif

#if FW_VERSION == 150
s32 func_0003330C(void *arg0) {
    return (M2C_FIELD(arg0, u8 *, 0x13) << 0x18) | ((M2C_FIELD(arg0, u8 *, 0x12) << 0x10) | ((M2C_FIELD(arg0, u8 *, 0x11) << 8) | M2C_FIELD(arg0, u8 *, 0x10)));
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000ED00);
#endif

#if FW_VERSION >= 150
s32 PAF_Resource_DOMGetNodeType(struct Unk_scePaf_D6CD39AF_0 *arg0) {
    return (arg0->unk1 << 8) | arg0->unk0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeID);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_DOMGetNodeData);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000ED54);
#endif

#if FW_VERSION == 150
s32 func_000333F8(u8 *p, u8 **out) {
    u32 x = p[0x1D], y = p[0x1C], z = p[0x1E], w = p[0x1F];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x74;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000333F8);
#endif

#if FW_VERSION == 150
s32 func_00033440(u8 *p, u8 **out) {
    u32 x = p[0x19], y = p[0x18], z = p[0x1A], w = p[0x1B];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x75;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033440);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000330D4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000334B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetFileType);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000ECB8);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetScript);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000330FC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033130);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033164);
#endif

#if FW_VERSION == 150
s32 func_00033488(void *arg0) {
    return ((M2C_FIELD(arg0, u8 *, 0xF) << 0x18) | ((M2C_FIELD(arg0, u8 *, 0xE) << 0x10) | ((M2C_FIELD(arg0, u8 *, 0xD) << 8) | M2C_FIELD(arg0, u8 *, 0xC)))) != 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000334B8);

s32 func_00033500(char *p, u32 *out) {
    s32 r = -0x72;
    u8 *q = 0;
    if (p) {
        q = *(u8 **)(p + 0xC);
    }
    if (!q) {
        *out = 0;
        return r;
    }
    u32 x = q[0xD], y = q[0xC], z = q[0xE], w = q[0xF];
    *out = w << 24 | (z << 16 | (x << 8 | y));
    return 0;
}

s32 func_00033554(char *p, u32 *out) {
    s32 r = -0x72;
    u8 *q = 0;
    if (p) {
        q = *(u8 **)(p + 0xC);
    }
    if (!q) {
        *out = 0;
        return r;
    }
    u32 x = q[5], y = q[4], z = q[6], w = q[7];
    *out = w << 24 | (z << 16 | (x << 8 | y));
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000335A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetWString);

s32 func_0000F1E0(s32 arg0, s32 arg1, s32 arg2) {
    return func_0000FF30(arg0, arg1, 0x400, arg2, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F204);

s32 func_0000F2D0(s32 *arg0, s32 arg1, s32 *arg2) {
    func_0000FF30(arg0, arg1, 0x500, arg2, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F2F4);
#endif

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003361C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033B6C);
#endif

#if FW_VERSION >= 150
s32 func_0000F458(s32 arg0, const char *name, s32 *out) {
    return func_0000FF30(arg0, (s32) name, 0x600, (s32) out, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F47C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033D54);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F548);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F610);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F69C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F728);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_GetPageNodeByID);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003411C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_ResolveRefNode);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003419C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034270);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000F918);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_ResolveRefString);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033D30);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033E24);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035074);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000351E8);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_ResolveRefWString);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00033F80);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034888);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003495C);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000340DC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034AA4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FD40);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FDD4);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FE9C);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0000FF30);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010084);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003436C);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034E18);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001012C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000102D0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010540);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034580);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035060);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035DCC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010420);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_Load);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", PAF_Resource_Unload);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034898_v152);
#endif

#if FW_VERSION == 151
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00034898_v151);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003602C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035640);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035708);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035858);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00010E98);
#endif

#if FW_VERSION >= 150
s32 func_00011374(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001137C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011418);
#endif

#if FW_VERSION >= 151
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000351FC);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00036AD8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035E38);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035488);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00036E68);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00035524);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00036F04);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011668);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011838);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000118D4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011A68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0003635C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00011A8C);
#endif

#if FW_VERSION >= 150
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

#if FW_VERSION >= 150 && FW_VERSION < 201
void paf::Image::OpenGIM(void* cxxp1, unsigned int cxxp2) {
    s32 arg0 = (s32) cxxp1;
    s32 arg1 = (s32) cxxp2;
    void *temp_v0;

    temp_v0 = new Class_000FF7B0(arg0, arg1);
    func_00012214((s32) temp_v0, 0, 4);
}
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012214);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image4LoadEb);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00036CA8(void) {
    return 1;
}
#endif

#if FW_VERSION >= 150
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image6ResizeERKNS_11ImageExtentENS_12OpResizeTypeE);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000375A0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", _ZN3paf5Image10Rotation90Ei);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000125D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000376A4);
#endif

#if FW_VERSION == 282
s32 func_00012E6C(s32 arg0) {
    D_000E067C = arg0;
    return 1;
}
#endif

#if FW_VERSION >= 150
s32 paf::Image::GetErrorType() {
    return D_000E067C;
}

s32 paf::Image::SetCancelFunc(bool (*cxxp1)(void*), void* cxxp2) {
    struct Unk_scePaf_87E5F9C7_0 *arg0 = (struct Unk_scePaf_87E5F9C7_0 *) this;
    s32 arg1 = (s32) cxxp1;
    s32 arg2 = (s32) cxxp2;
    arg0->unkA0 = arg1;
    arg0->unkA4 = arg2;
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012F68);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_00012FDC);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001301C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_0001310C);

INCLUDE_ASM("nonmatchings/pafmini_00DD54", func_000131F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

#if FW_VERSION == 100
void func_00013DA8(Class_000D0798 *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk4;
    if (temp_v0 == 0) {

    } else {
        func_0001285C((void *)temp_v0, arg1);
    }
}
#else
void func_00013DA8(Class_000D0798 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk4;
    if (temp_v0 == 0) {

    } else {
        func_0001285C(temp_v0);
    }
}
#endif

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
