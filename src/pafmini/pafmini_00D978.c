/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION <= 152
struct RbNode_0000D978 {
    RbNode_0000D978 *parent;
    RbNode_0000D978 *left;
    RbNode_0000D978 *right;
    u8 pad[0x10];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_0000D978 {
    RbNode_0000D978 *root;
};

// symbol: func_0000D978
extern "C" void func_0000D978(RbTree_0000D978 *tree, RbNode_0000D978 *x) {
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
    RbNode_0000D978 *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_0000D978 *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_0000D978 *g = x->parent->parent;
            RbNode_0000D978 *p = x->parent;
            RbNode_0000D978 *t = p->right;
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
            RbNode_0000D978 *g = x->parent->parent;
            RbNode_0000D978 *p = x->parent;
            RbNode_0000D978 *t = x->right;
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
            RbNode_0000D978 *g = x->parent->parent;
            RbNode_0000D978 *p = x->parent;
            RbNode_0000D978 *t = x->left;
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
            RbNode_0000D978 *g = x->parent->parent;
            RbNode_0000D978 *p = x->parent;
            RbNode_0000D978 *t = p->left;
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

struct RbNode_0000DAEC {
    RbNode_0000DAEC *parent;
    RbNode_0000DAEC *left;
    RbNode_0000DAEC *right;
    u8 pad[0x8];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_0000DAEC {
    RbNode_0000DAEC *root;
};

// symbol: func_0000DAEC
extern "C" void func_0000DAEC(RbTree_0000DAEC *tree, RbNode_0000DAEC *x) {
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
    RbNode_0000DAEC *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_0000DAEC *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_0000DAEC *g = x->parent->parent;
            RbNode_0000DAEC *p = x->parent;
            RbNode_0000DAEC *t = p->right;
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
            RbNode_0000DAEC *g = x->parent->parent;
            RbNode_0000DAEC *p = x->parent;
            RbNode_0000DAEC *t = x->right;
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
            RbNode_0000DAEC *g = x->parent->parent;
            RbNode_0000DAEC *p = x->parent;
            RbNode_0000DAEC *t = x->left;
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
            RbNode_0000DAEC *g = x->parent->parent;
            RbNode_0000DAEC *p = x->parent;
            RbNode_0000DAEC *t = p->left;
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
