/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
struct RbNode_00D048 {
    RbNode_00D048 *parent;
    RbNode_00D048 *left;
    RbNode_00D048 *right;
    u8 kv[8];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_00D048 {
    RbNode_00D048 *root;
    s32 count;
};

struct RbNode_00D31C {
    RbNode_00D31C *parent;
    RbNode_00D31C *left;
    RbNode_00D31C *right;
    s32 key;
    PSJSValueImpl *val;
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_00D31C {
    RbNode_00D31C *root;
    s32 count;
};

extern "C" void *func_0000DA40(void *);
extern "C" void func_0000DAB0(void *, void *, void *);
extern "C" void *func_0000DE08(void *);
extern "C" void func_0000DE78(void *, void *, void *);

extern "C" void func_0000D048(void *tree_, void *z_) {
    RbTree_00D048 *tree = (RbTree_00D048 *) tree_;
    RbNode_00D048 *z = (RbNode_00D048 *) z_;
    RbNode_00D048 *y;
    RbNode_00D048 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_00D048 *) func_0000DA40(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_00D048 *x;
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
        func_0000DAB0(tree, x, p);
    }

    sce_paf_private_free2(z);
    tree->count--;
}

struct RbPair_D198 {
    u32 key;
    PSJSValue val;
};

struct RbLess_D198 {
    ~RbLess_D198() {}
    inline int operator()(u32 a, u32 b) const { return a < b; }
};

struct RbNode_D198 {
    RbNode_D198 *parent;
    RbNode_D198 *left;
    RbNode_D198 *right;
    RbPair_D198 kv;
    s8 red;
    RbNode_D198(RbNode_D198 *p, const RbPair_D198 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct RbTree_D198 {
    RbNode_D198 *root;
    s32 count;
};

extern "C" void func_0000DC94(void *, void *);

extern "C" void *func_0000D198(void *tree_, const void *kv_, bool *inserted) {
    RbTree_D198 *tree = (RbTree_D198 *) tree_;
    const RbPair_D198 &kv = *(const RbPair_D198 *) kv_;
    RbNode_D198 *parent = 0;
    s32 dir = 0;
    RbNode_D198 *n = tree->root;
    RbLess_D198 less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0000DC94(tree, n);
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
    n = (RbNode_D198 *) func_00027D60(sizeof(RbNode_D198));
    if (n != 0) {
        new (n) RbNode_D198(parent, kv);
    }
    if (dir == 0) {
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_0000DC94(tree, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

extern "C" void func_0000D31C(void *tree_, void *z_) {
    RbTree_00D31C *tree = (RbTree_00D31C *) tree_;
    RbNode_00D31C *z = (RbNode_00D31C *) z_;
    RbNode_00D31C *y;
    RbNode_00D31C *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_00D31C *) func_0000DE08(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_00D31C *x;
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
        func_0000DE78(tree, x, p);
    }

    if (z->val != 0) {
        z->val->DecRef();
    }
    PSJSHeap::private_free(z);
    tree->count--;
}
#endif
