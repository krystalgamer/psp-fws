/* compiler[100]: 1.5.1 */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct RbNode_D724 {
    RbNode_D724 *parent;
    RbNode_D724 *left;
    RbNode_D724 *right;

    void * Fn_0000D724();
};

void * RbNode_D724::Fn_0000D724() {
    if (this->right != 0) {
        RbNode_D724 *r = this->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_D724 *y = this;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}

struct RbNode_D794 {
    RbNode_D794 *parent;
    RbNode_D794 *left;
    RbNode_D794 *right;
    u8 pad[0x8];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_D794 {
    RbNode_D794 *root;
};

static inline bool rbIsBlack_D794(const RbNode_D794 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_0000D794
extern "C" void func_0000D794(RbTree_D794 *tree, RbNode_D794 *x, RbNode_D794 *p) {
    while (p != 0 && rbIsBlack_D794(x)) {
        RbNode_D794 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000DCE0((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_D794 *wl = w->left;
            RbNode_D794 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0000DD20((PafRbNode **) tree, (PafRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0000DCE0((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0000DD20((PafRbNode **) tree, (PafRbNode *) p);
                continue;
            }
            RbNode_D794 *wr2;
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
                    func_0000DCE0((PafRbNode **) tree, (PafRbNode *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0000DD20((PafRbNode **) tree, (PafRbNode *) p);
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
