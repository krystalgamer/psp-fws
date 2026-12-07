/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-gcse -fno-cse-skip-blocks */
/* cflags: -O2 -ffunction-sections -fno-gcse -fno-cse-skip-blocks */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
struct RbNode_0006E4BC {
    RbNode_0006E4BC *parent;
    RbNode_0006E4BC *left;
    RbNode_0006E4BC *right;
    u8 pad[0x8];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_0006E4BC {
    RbNode_0006E4BC *root;
};

// symbol: func_0006E4BC
extern "C" void func_0006E4BC(RbTree_0006E4BC *tree, RbNode_0006E4BC *x) {
    RbNode_0006E4BC *xl = x->left;
    x->color = 1;
    if (xl != 0) {
        xl->color = 0;
    }
    RbNode_0006E4BC *xr = x->right;
    if (xr != 0) {
        xr->color = 0;
    }
    RbNode_0006E4BC *p = x->parent;
    if (x->isRoot()) {
        x->color = 0;
        return;
    }
    if (p->color == 0) {
        return;
    }
    RbNode_0006E4BC *g = p->parent;
    RbNode_0006E4BC *gg = g->parent;
    s32 dir = 0;
    if (gg != 0) {
        dir = (gg->left == g) ? -1 : 1;
    }
    g = p->parent;
    RbNode_0006E4BC *top;
    if (g->left == p) {
        if (p->left == x) {
            RbNode_0006E4BC *pr = p->right;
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
        RbNode_0006E4BC *pl = p->left;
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
