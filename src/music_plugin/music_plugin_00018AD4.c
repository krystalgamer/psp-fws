/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
struct Val18AD4 {
    s32 unk00;
    Str_000012C0 str1;
    s32 pad08[2];
    Str_000012C0 str2;
    s32 pad14[4];
    paf::SurfaceRCPtr<paf::Surface> surf1;
    paf::SurfaceRCPtr<paf::Surface> surf2;
    u8 pad2C[0x10];
    inline ~Val18AD4() {
        surf1 = 0;
        surf2 = 0;
    }
};

struct RbNode_18AD4 {
    RbNode_18AD4 *parent;
    RbNode_18AD4 *left;
    RbNode_18AD4 *right;
    s32 key;
    Val18AD4 val;
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_18AD4 {
    RbNode_18AD4 *root;
    s32 count;
};

extern "C" RbNode_18AD4 *func_00018768(RbNode_18AD4 *);
extern "C" void func_00018F50(RbTree_18AD4 *tree, RbNode_18AD4 *x, RbNode_18AD4 *p);

extern "C" void func_00018AD4(s32 tree_, s32 z_) {
    RbTree_18AD4 *tree = (RbTree_18AD4 *) tree_;
    RbNode_18AD4 *z = (RbNode_18AD4 *) z_;
    RbNode_18AD4 *y;
    RbNode_18AD4 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = func_00018768(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_18AD4 *x;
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
        func_00018F50(tree, x, p);
    }

    z->val.~Val18AD4();
    sce_paf_private_free2(z);
    tree->count--;
}

extern "C" void func_00018CB4(void *tree_) {
    RbTree_18AD4 *tree = (RbTree_18AD4 *) tree_;
    RbNode_18AD4 *n = (RbNode_18AD4 *) func_000183B8((void **) tree);
    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            RbNode_18AD4 *p = n->parent;
            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->val.~Val18AD4();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    tree->root = 0;
    tree->count = 0;
}
#endif
