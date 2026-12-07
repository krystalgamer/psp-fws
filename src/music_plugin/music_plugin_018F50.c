/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
struct RbNode_18F50 {
    RbNode_18F50 *parent;
    RbNode_18F50 *left;
    RbNode_18F50 *right;
    u8 kv[0x40];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_18F50 {
    RbNode_18F50 *root;
    s32 count;
};

extern "C" void func_00019134(RbTree_18F50 *tree, RbNode_18F50 *x);
extern "C" void func_00019174(RbTree_18F50 *tree, RbNode_18F50 *x);

static inline bool rbIsBlack_18F50(const RbNode_18F50 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

extern "C" void func_00018F50(RbTree_18F50 *tree, RbNode_18F50 *x, RbNode_18F50 *p) {
    while (p != 0 && rbIsBlack_18F50(x)) {
        RbNode_18F50 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_00019134(tree, p);
                continue;
            }
            RbNode_18F50 *wl = w->left;
            RbNode_18F50 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_00019174(tree, w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_00019134(tree, p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_00019174(tree, p);
                continue;
            }
            RbNode_18F50 *wr2;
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
                    func_00019134(tree, w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_00019174(tree, p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}
#endif
