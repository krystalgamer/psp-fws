/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-gcse -fno-cse-skip-blocks */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "video_plugin_decls.h"

/* the module's instance of the paf smart pointer for Rc_00005294 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005294>::AddRef();

/* the module's instance of the paf smart pointer for Rc_0000504C (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000504C>::AddRef();

#if FW_VERSION == 100
struct RbNode_000056A0 {
    RbNode_000056A0 *parent;
    RbNode_000056A0 *left;
    RbNode_000056A0 *right;
    u8 pad[0x20];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_000056A0 {
    RbNode_000056A0 *root;
};

// symbol: func_000056A0
extern "C" void func_000056A0(void *tree_raw, void *x_raw) {
    RbTree_000056A0 *tree = (RbTree_000056A0 *)tree_raw;
    RbNode_000056A0 *x = (RbNode_000056A0 *)x_raw;
    RbNode_000056A0 *xl = x->left;
    x->color = 1;
    if (xl != 0) {
        xl->color = 0;
    }
    RbNode_000056A0 *xr = x->right;
    if (xr != 0) {
        xr->color = 0;
    }
    RbNode_000056A0 *p = x->parent;
    if (x->isRoot()) {
        x->color = 0;
        return;
    }
    if (p->color == 0) {
        return;
    }
    RbNode_000056A0 *g = p->parent;
    RbNode_000056A0 *gg = g->parent;
    s32 dir = 0;
    if (gg != 0) {
        dir = (gg->left == g) ? -1 : 1;
    }
    g = p->parent;
    RbNode_000056A0 *top;
    if (g->left == p) {
        if (p->left == x) {
            RbNode_000056A0 *pr = p->right;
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
        RbNode_000056A0 *pl = p->left;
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
