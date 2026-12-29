/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

/* 1.00: the int-map/EXIF reader is an object of its own, built without -fgcse (17114/171A0 only match so) */

#if FW_VERSION == 100
void func_0002CD94(void *m) {
    void **t = (void **) m;
    PhIntMapNode *n = (PhIntMapNode *) func_0002CCEC(t);

    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            PhIntMapNode *p = n->parent;

            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            sce_paf_private_free2(n);
            n = p;
        }
    }
    t[0] = 0;
    t[1] = 0;
}

s32 *func_0002CE1C(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = (s32) func_0002CEC0((PhIntMap *) arg1, (const s32 *) arg2);
    return arg0;
}

// symbol: func_000179C8

PhMapInsertResult func_000179C8(PhIntMap *m, const void *kv) {
    bool inserted;
    PhMapIt it = func_0002CF10((RbTree_2CF10 *)m, kv, &inserted);

    return PhMapInsertResult(it, inserted);
}

void func_0002CE54(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}

void func_0002CE60(void *p) {
    func_0002CD94(p);
}

PhIntMapNode *func_0002CEC0(PhIntMap *m, const s32 *key) {
    PhIntMapNode *n = m->root;
    PhIntLess less; /* the comparator object (its compares are inlined as plain <) */

    while (n != NULL) {
        if (*key < n->key) {
            n = n->left;
        } else if (n->key < *key) {
            n = n->right;
        } else {
            return n;
        }
    }
    return NULL;
}
#endif

#if FW_VERSION < 201
struct RbPair_2CF10 {
    s32 key;
    s32 val;
    RbPair_2CF10(const RbPair_2CF10 &o) : key(o.key), val(o.val) {}
};

struct RbLess_2CF10 {
    ~RbLess_2CF10() {}
    inline int operator()(s32 a, s32 b) const { return a < b; }
};

struct RbNode_2CF10 {
    RbNode_2CF10 *parent;
    RbNode_2CF10 *left;
    RbNode_2CF10 *right;
    RbPair_2CF10 kv;
    s8 red;
    RbNode_2CF10(RbNode_2CF10 *p, const RbPair_2CF10 &v, s8 r) : parent(p), left(0), right(0), kv(v), red(r) {}
};

struct RbTree_2CF10 {
    RbNode_2CF10 *root;
    s32 count;
};

struct RbTree100;
struct RbTreeNode100;
extern "C" void func_0002D07C(RbTree100 *, RbTreeNode100 *);
#endif

#if FW_VERSION == 100
extern "C" PhIntMapNode *func_0002CF10(RbTree_2CF10 *tree, const void *kv_, bool *inserted) {
    const RbPair_2CF10 &kv = *(const RbPair_2CF10 *) kv_;
    RbNode_2CF10 *parent = 0;
    s32 dir = 0;
    RbNode_2CF10 *n = tree->root;
    RbLess_2CF10 less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0002D07C((RbTree100 *) tree, (RbTreeNode100 *) n);
        }
        if (less(kv.key, n->kv.key)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.key, kv.key)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return (PhIntMapNode *) n;
        }
    }
    s8 red = 1;
    n = (RbNode_2CF10 *) sce_paf_private_malloc2(sizeof(RbNode_2CF10));
    if (n != 0) {
        new (n) RbNode_2CF10(parent, kv, red);
    }
    if (dir == 0) {
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_0002D07C((RbTree100 *) tree, (RbTreeNode100 *) n);
    if (inserted != 0) {
        *inserted = true;
    }
    return (PhIntMapNode *) n;
}
#endif

#if FW_VERSION < 201
struct RbTreeNode100 {
    RbTreeNode100 *parent;
    RbTreeNode100 *left;
    RbTreeNode100 *right;
    s32 key;
    s32 val;
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree100 {
    RbTreeNode100 *root;
};

// symbol: func_0002D07C
#endif

#if FW_VERSION == 100
extern "C" void func_0002D07C(RbTree100 *tree, RbTreeNode100 *x) {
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
    RbTreeNode100 *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbTreeNode100 *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbTreeNode100 *g = x->parent->parent;
            RbTreeNode100 *p = x->parent;
            RbTreeNode100 *t = p->right;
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
            RbTreeNode100 *g = x->parent->parent;
            RbTreeNode100 *p = x->parent;
            RbTreeNode100 *t = x->right;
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
            RbTreeNode100 *g = x->parent->parent;
            RbTreeNode100 *p = x->parent;
            RbTreeNode100 *t = x->left;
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
            RbTreeNode100 *g = x->parent->parent;
            RbTreeNode100 *p = x->parent;
            RbTreeNode100 *t = p->left;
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
