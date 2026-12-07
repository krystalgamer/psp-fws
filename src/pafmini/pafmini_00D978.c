/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-gcse -fno-cse-skip-blocks */
/* cflags: -O2 -ffunction-sections -fno-gcse -fno-cse-skip-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct RbNode_0000D978 {
    RbNode_0000D978 *parent;
    RbNode_0000D978 *left;
    RbNode_0000D978 *right;
    u8 pad[0x10];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_0000D978 {
    RbNode_0000D978 *root;
};

// symbol: func_0000D978
extern "C" void func_0000D978(RbTree_0000D978 *tree, RbNode_0000D978 *x) {
    RbNode_0000D978 *xl = x->left;
    x->color = 1;
    if (xl != 0) {
        xl->color = 0;
    }
    RbNode_0000D978 *xr = x->right;
    if (xr != 0) {
        xr->color = 0;
    }
    RbNode_0000D978 *p = x->parent;
    if (x->isRoot()) {
        x->color = 0;
        return;
    }
    if (p->color == 0) {
        return;
    }
    RbNode_0000D978 *g = p->parent;
    RbNode_0000D978 *gg = g->parent;
    s32 dir = 0;
    if (gg != 0) {
        dir = (gg->left == g) ? -1 : 1;
    }
    g = p->parent;
    RbNode_0000D978 *top;
    if (g->left == p) {
        if (p->left == x) {
            RbNode_0000D978 *pr = p->right;
            g->parent = p;
            p->right = g;
            g->left = pr;
            if (pr != 0) {
                pr->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        } else {
            p->right = xl;
            if (xl != 0) {
                xl->parent = p;
            }
            x->left = p;
            p->parent = x;
            x->right = g;
            g->parent = x;
            g->left = xr;
            if (xr != 0) {
                xr->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        }
    } else {
        RbNode_0000D978 *pl = p->left;
        if (pl == x) {
            p->left = xr;
            if (xr != 0) {
                xr->parent = p;
            }
            pl->right = p;
            p->parent = pl;
            pl->left = g;
            g->parent = pl;
            g->right = xl;
            if (xl != 0) {
                xl->parent = g;
            }
            g->color = 1;
            pl->color = 0;
            top = pl;
        } else {
            p->left = g;
            g->parent = p;
            g->right = pl;
            if (pl != 0) {
                pl->parent = g;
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

struct RbNode_0000DAEC {
    RbNode_0000DAEC *parent;
    RbNode_0000DAEC *left;
    RbNode_0000DAEC *right;
    u8 pad[0x8];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_0000DAEC {
    RbNode_0000DAEC *root;
};

// symbol: func_0000DAEC
extern "C" void func_0000DAEC(RbTree_0000DAEC *tree, RbNode_0000DAEC *x) {
    RbNode_0000DAEC *xl = x->left;
    x->color = 1;
    if (xl != 0) {
        xl->color = 0;
    }
    RbNode_0000DAEC *xr = x->right;
    if (xr != 0) {
        xr->color = 0;
    }
    RbNode_0000DAEC *p = x->parent;
    if (x->isRoot()) {
        x->color = 0;
        return;
    }
    if (p->color == 0) {
        return;
    }
    RbNode_0000DAEC *g = p->parent;
    RbNode_0000DAEC *gg = g->parent;
    s32 dir = 0;
    if (gg != 0) {
        dir = (gg->left == g) ? -1 : 1;
    }
    g = p->parent;
    RbNode_0000DAEC *top;
    if (g->left == p) {
        if (p->left == x) {
            RbNode_0000DAEC *pr = p->right;
            g->parent = p;
            p->right = g;
            g->left = pr;
            if (pr != 0) {
                pr->parent = g;
            }
            g->color = 1;
            p->color = 0;
            top = p;
        } else {
            p->right = xl;
            if (xl != 0) {
                xl->parent = p;
            }
            x->left = p;
            p->parent = x;
            x->right = g;
            g->parent = x;
            g->left = xr;
            if (xr != 0) {
                xr->parent = g;
            }
            g->color = 1;
            x->color = 0;
            top = x;
        }
    } else {
        RbNode_0000DAEC *pl = p->left;
        if (pl == x) {
            p->left = xr;
            if (xr != 0) {
                xr->parent = p;
            }
            pl->right = p;
            p->parent = pl;
            pl->left = g;
            g->parent = pl;
            g->right = xl;
            if (xl != 0) {
                xl->parent = g;
            }
            g->color = 1;
            pl->color = 0;
            top = pl;
        } else {
            p->left = g;
            g->parent = p;
            g->right = pl;
            if (pl != 0) {
                pl->parent = g;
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
