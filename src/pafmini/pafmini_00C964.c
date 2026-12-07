/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct RbNode_00C964 {
    RbNode_00C964 *parent;
    RbNode_00C964 *left;
    RbNode_00C964 *right;
    u8 kv[8];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_00C964 {
    RbNode_00C964 *root;
    s32 count;
};

struct RbNode_00CC38 {
    RbNode_00CC38 *parent;
    RbNode_00CC38 *left;
    RbNode_00CC38 *right;
    s32 key;
    PSJSValueImpl *val;
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_00CC38 {
    RbNode_00CC38 *root;
    s32 count;
};

extern "C" void *func_0000D35C(void *);
extern "C" void func_0000D3CC(void *, void *, void *);
extern "C" void *func_0000D724(void *);
extern "C" void func_0000D794(void *, void *, void *);

extern "C" void func_0000C964(void *tree_, void *z_) {
    RbTree_00C964 *tree = (RbTree_00C964 *) tree_;
    RbNode_00C964 *z = (RbNode_00C964 *) z_;
    RbNode_00C964 *y;
    RbNode_00C964 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_00C964 *) func_0000D35C(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_00C964 *x;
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
        func_0000D3CC(tree, x, p);
    }

    sce_paf_private_free2(z);
    tree->count--;
}

INCLUDE_ASM("nonmatchings/pafmini_00C964", func_0000CAB4);

extern "C" void func_0000CC38(void *tree_, void *z_) {
    RbTree_00CC38 *tree = (RbTree_00CC38 *) tree_;
    RbNode_00CC38 *z = (RbNode_00CC38 *) z_;
    RbNode_00CC38 *y;
    RbNode_00CC38 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_00CC38 *) func_0000D724(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_00CC38 *x;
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
        func_0000D794(tree, x, p);
    }

    if (z->val != 0) {
        z->val->DecRef();
    }
    PSJSHeap::private_free(z);
    tree->count--;
}
#endif
