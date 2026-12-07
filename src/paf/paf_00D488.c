/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
struct Str_D488 {
    char *buf;
    s32 len;
    s32 cap;
    Str_D488() : buf((char *)&D_001ABCF0), len(0) {}
    Str_D488(const Str_D488 &o) : buf((char *)&D_001ABCF0), len(0) {
        func_00002AE4((s32) this, (s32) &o);
    }
    Str_D488 &operator=(const Str_D488 &o) {
        func_00002AE4((s32) this, (s32) &o);
        return *this;
    }
};

struct RbPair_D488 {
    Str_D488 key;
    s32 val;
};

struct RbLess_D488 {
    ~RbLess_D488() {}
    inline bool operator()(const Str_D488 &a, const Str_D488 &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};

struct RbNode_D488 {
    RbNode_D488 *parent;
    RbNode_D488 *left;
    RbNode_D488 *right;
    RbPair_D488 kv;
    s8 red;
    RbNode_D488(RbNode_D488 *p, const RbPair_D488 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct RbTree_D488 {
    RbNode_D488 *root;
    s32 count;
};

extern "C" void func_0000E05C(void *, void *);

static inline bool BothRed_D488(const RbNode_D488 *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

extern "C" void *func_0000D488(void *tree_, const void *kv_, bool *inserted) {
    RbTree_D488 *tree = (RbTree_D488 *) tree_;
    const RbPair_D488 &kv = *(const RbPair_D488 *) kv_;
    RbNode_D488 *parent = 0;
    s32 dir = 0;
    RbNode_D488 *n = tree->root;
    RbLess_D488 less;

    while (n != 0) {
        parent = n;
        if (BothRed_D488(n)) {
            func_0000E05C(tree, n);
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
    n = (RbNode_D488 *) sce_paf_private_malloc2(sizeof(RbNode_D488));
    if (n != 0) {
        new (n) RbNode_D488(parent, kv);
    }
    if (dir == 0) {
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_0000E05C(tree, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

struct RbPair_D680 {
    s32 key;
    s32 val;
};

struct RbLess_D680 {
    ~RbLess_D680() {}
    inline int operator()(s32 a, s32 b) const { return a < b; }
};

struct RbNode_D680 {
    RbNode_D680 *parent;
    RbNode_D680 *left;
    RbNode_D680 *right;
    RbPair_D680 kv;
    s8 red;
};

struct RbTree_D680 {
    RbNode_D680 *root;
    s32 count;
};

extern "C" void func_0000E1D0(void *, void *);

extern "C" void *func_0000D680(void *tree_, const void *kv_, bool *inserted) {
    RbTree_D680 *tree = (RbTree_D680 *) tree_;
    const RbPair_D680 &kv = *(const RbPair_D680 *) kv_;
    RbNode_D680 *parent = 0;
    s32 dir = 0;
    RbNode_D680 *n = tree->root;
    RbLess_D680 less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0000E1D0(tree, n);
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
    n = (RbNode_D680 *) sce_paf_private_malloc2(sizeof(RbNode_D680));
    if (n != 0) {
        s32 k = kv.key;
        s32 a = kv.val;
        s8 r = 1;
        n->red = r;
        n->kv.key = k;
        n->kv.val = a;
        n->parent = parent;
        n->left = 0;
        n->right = 0;
    }
    if (dir == 0) {
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_0000E1D0(tree, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

s32 func_0000D7EC(s32 *arg0) {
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

void *func_0000D824(void **arg0) {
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

void *func_0000D85C(void **arg0) {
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

void *func_0000D894(void **arg0) {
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
