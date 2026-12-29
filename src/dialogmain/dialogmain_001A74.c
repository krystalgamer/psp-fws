/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "dialogmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_00005B74> &paf::SurfaceRCPtr<Rc_00005B74>::operator=(Rc_00005B74 *p);

/* the module's instance of the paf smart pointer for Rc_00005B74 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005B74>::AddRef();

#if FW_VERSION == 100
struct RbNode_00001A74 {
    RbNode_00001A74 *parent;
    RbNode_00001A74 *left;
    RbNode_00001A74 *right;
    u8 pad[0x20];
    s8 color;
    /* which child of its parent this is: -1 left, 1 right, 0 none */
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_00001A74 {
    RbNode_00001A74 *root;
};

/* rebalance the tree after inserting X (double red: rotate and recolour) */
extern "C" void func_00001A74(RbTree_00001A74 *tree, RbNode_00001A74 *x) {
    x->color = 1;
    if (x->left != 0) {
        x->left->color = 0;
    }
    if (x->right != 0) {
        x->right->color = 0;
    }
    if (x->parent == 0) {
        x->color = 0;
        return;
    }
    if (x->parent->color == 0) {
        return;
    }
    RbNode_00001A74 *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_00001A74 *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_00001A74 *g = x->parent->parent;
            RbNode_00001A74 *p = x->parent;
            RbNode_00001A74 *t = p->right;
            g->parent = p;
            p->right = g;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        } else {
            RbNode_00001A74 *g = x->parent->parent;
            RbNode_00001A74 *p = x->parent;
            RbNode_00001A74 *t = x->right;
            p->right = x->left;
            if (x->left != 0) {
                x->left->parent = p;
            }
            x->left = p;
            p->parent = x;
            x->right = g;
            g->parent = x;
            g->left = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        }
    } else {
        if (x->parent->left == x) {
            RbNode_00001A74 *g = x->parent->parent;
            RbNode_00001A74 *p = x->parent;
            RbNode_00001A74 *t = x->left;
            p->left = x->right;
            if (x->right != 0) {
                x->right->parent = p;
            }
            x->right = p;
            p->parent = x;
            x->left = g;
            g->parent = x;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        } else {
            RbNode_00001A74 *g = x->parent->parent;
            RbNode_00001A74 *p = x->parent;
            RbNode_00001A74 *t = p->left;
            p->left = g;
            g->parent = p;
            g->right = t;
            if (t != 0) {
                t->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        }
    }
    if (dir == 0) {
        tree->root = top;
        top->parent = 0;
    } else {
        top->parent = gg;
        if (dir < 0) {
            gg->left = top;
        } else {
            gg->right = top;
        }
    }
}
#endif
