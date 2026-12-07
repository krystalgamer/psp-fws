/* cflags: -O2 -fno-reorder-blocks -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
struct RbNode_18768 {
    RbNode_18768 *parent;
    RbNode_18768 *left;
    RbNode_18768 *right;
};

extern "C" RbNode_18768 *func_00018768(RbNode_18768 *x) {
    if (x->right != 0) {
        RbNode_18768 *r = x->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_18768 *y = x;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}

s32 *func_000187D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

extern "C" void *func_000130D8(void *, const void *);
extern "C" void func_00018DDC(void *, void *);

struct VWStr_18810 {
    u16 *buf;
    long len;
    s32 pad;
    VWStr_18810(const VWStr_18810 &o) : buf((u16 *)&PRX_ZERO), len(0) {
        func_000130D8(this, &o);
    }
    VWStr_18810 &operator=(const VWStr_18810 &o) {
        func_000130D8(this, &o);
        return *this;
    }
};

struct SurfPtr_18810 {
    paf::Surface *ptr;
    SurfPtr_18810(const SurfPtr_18810 &o) {
        func_00012F80((s32 *)this, (s32 *)&o);
    }
    SurfPtr_18810 &operator=(const SurfPtr_18810 &o) {
        ((paf::SurfaceRCPtr<paf::Surface> *)this)->operator=(o.ptr);
        return *this;
    }
};

struct Val_18810 {
    bool b0;
    VWStr_18810 s1;
    VWStr_18810 s2;
    s32 u1C;
    s32 u20;
    SurfPtr_18810 p1;
    SurfPtr_18810 p2;
    s32 u2C;
    s32 u30;
    s32 u34;
    s32 u38;
};

struct Pair_18810 {
    u32 key;
    Val_18810 val;
};

struct Less_18810 {
    ~Less_18810() {}
    inline s32 operator()(const u32 &a, const u32 &b) const {
        return a < b;
    }
};

struct Node_18810 {
    Node_18810 *parent;
    Node_18810 *left;
    Node_18810 *right;
    Pair_18810 kv;
    s8 red;
    Node_18810(Node_18810 *p, const Pair_18810 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct Tree_18810 {
    Node_18810 *root;
    s32 count;
};

static inline bool BothRed_18810(const Node_18810 *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

extern "C" void *func_00018810(void *tree_, const void *kv_, bool *inserted) {
    Tree_18810 *tree = (Tree_18810 *) tree_;
    const Pair_18810 &kv = *(const Pair_18810 *) kv_;
    Node_18810 *parent = 0;
    s32 dir = 0;
    Node_18810 *n = tree->root;
    Less_18810 less;

    while (n != 0) {
        parent = n;
        if (BothRed_18810(n)) {
            func_00018DDC(tree, n);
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
    n = (Node_18810 *) sce_paf_private_malloc2(sizeof(Node_18810));
    if (n != 0) {
        new (n) Node_18810(parent, kv);
    }
    if (dir == 0) {
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_00018DDC(tree, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif
