#ifndef PAF_RBTREE_150_H
#define PAF_RBTREE_150_H

/* red-black tree insertion of the map templates, used by paf.c and paf_00E7FC.c (1.50-1.52) */
template <int Pad>
struct RbNodeIns_150 {
    RbNodeIns_150 *parent;
    RbNodeIns_150 *left;
    RbNodeIns_150 *right;
    u8 pad[Pad];
    s8 color;
    inline void setColor(s32 c) { color = c; }
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

template <int Pad>
struct RbTreeIns_150 {
    RbNodeIns_150<Pad> *root;
};

template <int Pad>
static inline __attribute__((always_inline)) void rbInsertFixup_150(RbTreeIns_150<Pad> *tree, RbNodeIns_150<Pad> *x) {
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
    RbNodeIns_150<Pad> *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNodeIns_150<Pad> *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNodeIns_150<Pad> *g = x->parent->parent;
            RbNodeIns_150<Pad> *p = x->parent;
            RbNodeIns_150<Pad> *t = p->right;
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
            RbNodeIns_150<Pad> *g = x->parent->parent;
            RbNodeIns_150<Pad> *p = x->parent;
            RbNodeIns_150<Pad> *t = x->right;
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
            RbNodeIns_150<Pad> *g = x->parent->parent;
            RbNodeIns_150<Pad> *p = x->parent;
            RbNodeIns_150<Pad> *t = x->left;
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
            RbNodeIns_150<Pad> *g = x->parent->parent;
            RbNodeIns_150<Pad> *p = x->parent;
            RbNodeIns_150<Pad> *t = p->left;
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
