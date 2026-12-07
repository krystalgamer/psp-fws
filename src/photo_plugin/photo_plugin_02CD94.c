/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-gcse */
/* cflags[100]: -O2 -ffunction-sections -fno-gcse -fno-cse-skip-blocks */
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
    PhMapIt it = func_0002CF10(m, kv, &inserted);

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

INCLUDE_ASM("nonmatchings/photo_plugin_02CD94", func_0002CF10);

struct RbTreeNode100 {
    RbTreeNode100 *parent;
    RbTreeNode100 *left;
    RbTreeNode100 *right;
    s32 key;
    s32 val;
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree100 {
    RbTreeNode100 *root;
};

// symbol: func_0002D07C

extern "C" void func_0002D07C(RbTree100 *tree, RbTreeNode100 *x) {
    RbTreeNode100 *xl = x->left;
    x->color = 1;
    if (xl != 0) {
        xl->color = 0;
    }
    RbTreeNode100 *xr = x->right;
    if (xr != 0) {
        xr->color = 0;
    }
    RbTreeNode100 *p = x->parent;
    if (x->isRoot()) {
        x->color = 0;
        return;
    }
    if (p->color == 0) {
        return;
    }
    RbTreeNode100 *g = p->parent;
    RbTreeNode100 *gg = g->parent;
    s32 dir = 0;
    if (gg != 0) {
        dir = (gg->left == g) ? -1 : 1;
    }
    g = p->parent;
    RbTreeNode100 *top;
    if (g->left == p) {
        if (p->left == x) {
            RbTreeNode100 *pr = p->right;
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
        RbTreeNode100 *pl = p->left;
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
