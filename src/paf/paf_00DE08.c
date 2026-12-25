/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
struct RbNode_DE08 {
    RbNode_DE08 *parent;
    RbNode_DE08 *left;
    RbNode_DE08 *right;

    void * Fn_0000DE08();
};

void * RbNode_DE08::Fn_0000DE08() {
    if (this->right != 0) {
        RbNode_DE08 *r = this->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_DE08 *y = this;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}

#if FW_VERSION == 100
struct RbNode_DE78 {
    RbNode_DE78 *parent;
    RbNode_DE78 *left;
    RbNode_DE78 *right;
    u8 pad[0x8];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_DE78 {
    RbNode_DE78 *root;
};

static inline bool rbIsBlack_DE78(const RbNode_DE78 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_0000DE78
extern "C" void func_0000DE78(RbTree_DE78 *tree, RbNode_DE78 *x, RbNode_DE78 *p) {
    while (p != 0 && rbIsBlack_DE78(x)) {
        RbNode_DE78 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000E3C4((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_DE78 *wl = w->left;
            RbNode_DE78 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0000E404((PafRbNode **) tree, (PafRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0000E3C4((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000E404((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_DE78 *wr2;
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
                    func_0000E3C4((PafRbNode **) tree, (PafRbNode *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0000E404((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_00DE08", func_0000DE78);
#endif
#endif
