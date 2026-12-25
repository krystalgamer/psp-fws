/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
struct RbNode_DA40 {
    RbNode_DA40 *parent;
    RbNode_DA40 *left;
    RbNode_DA40 *right;

    void * Fn_0000DA40();
};

void * RbNode_DA40::Fn_0000DA40() {
    if (this->right != 0) {
        RbNode_DA40 *r = this->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_DA40 *y = this;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}

#if FW_VERSION == 100
struct RbNode_DAB0 {
    RbNode_DAB0 *parent;
    RbNode_DAB0 *left;
    RbNode_DAB0 *right;
    u8 pad[0x8];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_DAB0 {
    RbNode_DAB0 *root;
};

static inline bool rbIsBlack_DAB0(const RbNode_DAB0 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_0000DAB0
extern "C" void func_0000DAB0(RbTree_DAB0 *tree, RbNode_DAB0 *x, RbNode_DAB0 *p) {
    while (p != 0 && rbIsBlack_DAB0(x)) {
        RbNode_DAB0 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000E344((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_DAB0 *wl = w->left;
            RbNode_DAB0 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0000E384((PafRbNode **) tree, (PafRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0000E344((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000E384((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_DAB0 *wr2;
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
                    func_0000E344((PafRbNode **) tree, (PafRbNode *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0000E384((PafRbNode **) tree, (PafRbNode *) p);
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
INCLUDE_ASM("nonmatchings/paf_00DA40", func_0000DAB0);
#endif
#endif
