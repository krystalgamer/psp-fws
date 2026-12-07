/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/pafmini_00D35C", func_0000D35C);

struct RbNode_D3CC {
    RbNode_D3CC *parent;
    RbNode_D3CC *left;
    RbNode_D3CC *right;
    u8 pad[0x8];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_D3CC {
    RbNode_D3CC *root;
};

static inline bool rbIsBlack_D3CC(const RbNode_D3CC *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_0000D3CC
extern "C" void func_0000D3CC(RbTree_D3CC *tree, RbNode_D3CC *x, RbNode_D3CC *p) {
    while (p != 0 && rbIsBlack_D3CC(x)) {
        RbNode_D3CC *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000DC60((M2C_UNK **) tree, (M2C_UNK *) p);
                continue;
            }
            RbNode_D3CC *wl = w->left;
            RbNode_D3CC *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0000DCA0((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0000DC60((M2C_UNK **) tree, (M2C_UNK *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000DCA0((M2C_UNK **) tree, (M2C_UNK *) p);
                continue;
            }
            RbNode_D3CC *wr2;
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
                    func_0000DC60((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0000DCA0((M2C_UNK **) tree, (M2C_UNK *) p);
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
