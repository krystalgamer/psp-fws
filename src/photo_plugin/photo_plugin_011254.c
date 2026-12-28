/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION == 100
// symbol: func_00012A88

PhPArrIt func_00012A88(PArr_00018B30 *a, const PhPArrIt &first, const PhPArrIt &last) {
    typedef void *T;
    PhPArrIt b(a->data);
    s32 l = last - b;
    s32 f = first - b;
    s32 n = l - f;

    for (s32 i = l; i < a->count; i++) {
        ((T *) a->data)[f + (i - l)] = ((T *) a->data)[i];
    }
    for (s32 i = a->count - n; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    a->count -= n;
    if (a->count < a->capacity - 20) {
        func_00012DDC(a, a->capacity - 10);
    }
    return PhPArrIt(a->data) + f;
}

void *func_00012B74(void **arg0) {
    PhRbNode *temp_v0;
    PhRbNode *temp_v0_2;
    PhRbNode *var_a0;
    PhRbNode *var_v0;
    PhRbNode *var_v1;

    var_a0 = (PhRbNode *)*arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

extern "C" PhIntMapNode *func_00012BAC(PhIntMapNode *x) {
    if (x->right != 0) {
        PhIntMapNode *r = x->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    PhIntMapNode *y = x;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}

// symbol: func_00012C1C

void func_00012C1C(PhBufTree *t) {
    PhBufNode *n = (PhBufNode *) func_00012B74((void **) t);

    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            PhBufNode *p = n->parent;

            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->val.~PhJobBuf();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    t->root = 0;
    t->count = 0;
}

s32 *func_00012CB4(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_00012E9C(arg1, arg2);
    return arg0;
}

/* an instance of PArr<T>::PushBack (another element type: its own Reserve) */

void func_00012CEC(PArr_00018B30 *a, const s32 *v) {
    s32 *p;
    s32 n;

    if (a->capacity < a->count + 1) {
        func_00012DDC(a, a->capacity + 10);
    }
    n = a->count;
    p = &a->data[n];
    if (p != NULL) {
        *p = *v;
    }
    a->count = n + 1;
}

void func_00012D60(s32 a) {
    void *r = ((void *(*)(s32))func_00012E9C)(a);

    if (r != NULL) {
        func_00012F24(a, (s32) r);
    }
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

void func_00012DDC(PArr_00018B30 *a, s32 n) {
    typedef void *T;

    if (a->data == 0) {
        a->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        a->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < a->count; i++) {
        T *src = &((T *) a->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        ((T *) a->data)[i].~T();
    }
    {
        T *old = (T *) a->data;
        sce_paf_private_free2(old);
    }
    a->data = (s32 *) nd;
    a->capacity = n;
}

s32 func_00012E9C(s32 arg0, s32 arg1) {
    PhIntMapNode *n = *(PhIntMapNode **) arg0;
    PhIntLess less; /* the comparator object (its compare is func_00012838) */

    while (n != NULL) {
        if ((u8) func_00012838((void *) arg1, &n->key)) {
            n = n->left;
        } else if ((u8) func_00012838(&n->key, (void *) arg1)) {
            n = n->right;
        } else {
            return (s32) n;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct RbNode_12F24 {
    RbNode_12F24 *parent;
    RbNode_12F24 *left;
    RbNode_12F24 *right;
    u8 kv[0x24];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_12F24 {
    RbNode_12F24 *root;
    s32 count;
};

extern "C" void func_00013244(RbTree_12F24 *tree, RbNode_12F24 *x, RbNode_12F24 *p);

// symbol: func_00012F24
#endif

#if FW_VERSION == 100
extern "C" void func_00012F24(struct RbTree_12F24 *tree, struct RbNode_12F24 *z) {
    RbNode_12F24 *y;
    RbNode_12F24 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_12F24 *) func_00012BAC((PhIntMapNode *) z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_12F24 *x;
    if (y->left != 0) {
        x = y->left;
    } else {
        x = y->right;
    }
    if (x != 0) {
        x->parent = y->parent;
    }
    if (!y->isRoot()) {
        if (y->parent->left == y) {
            y->parent->left = x;
        } else {
            y->parent->right = x;
        }
    } else {
        tree->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            tree->root = y;
        } else if (z->parent->left == z) {
            z->parent->left = y;
        } else {
            z->parent->right = y;
        }
        y->left = z->left;
        if (z->left != 0) {
            z->left->parent = y;
        }
        y->right = z->right;
        if (z->right != 0) {
            z->right->parent = y;
        }
        y->color = z->color;
    }

    if (needFixup) {
        func_00013244(tree, x, p);
    }

    func_000127FC((s32 *) z->kv);
    sce_paf_private_free2(z);
    tree->count--;
}

inline bool VMapLess::operator()(const PhFileEntry &a, const PhFileEntry &b) const {
    return (u8) func_00012838(&a, &b);
}

static inline bool VMapBothRed(const VMapNode *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

/* insert a pair or overwrite the one with the same key */

VMapNode *VMap::InsertNode(const VMapPair &kv, bool *inserted) {
    VMapNode *parent = 0;
    s32 dir = 0;
    VMapNode *n = root;
    VMapLess less;

    while (n != 0) {
        parent = n;
        if (VMapBothRed(n)) {
            Rebalance(n);
        }
        if (less(kv.entry, n->kv.entry)) {
            n = n->left;
            dir = -1;
        } else if (less(n->kv.entry, kv.entry)) {
            n = n->right;
            dir = 1;
        } else {
            n->kv = kv;
            if (inserted != 0) {
                *inserted = false;
            }
            return n;
        }
    }
    s8 red = 1;
    n = (VMapNode *) sce_paf_private_malloc2(sizeof(VMapNode));
    if (n != 0) {
        new (n) VMapNode(parent, kv, red);
    }
    if (dir == 0) {
        root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    count++;
    Rebalance(n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if FW_VERSION < 201
extern "C" void func_0001359C(M2C_UNK **arg0, M2C_UNK *arg1);

static inline bool rbIsBlack_13244(const RbNode_12F24 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_00013244
#endif

#if FW_VERSION == 100
extern "C" void func_00013244(RbTree_12F24 *tree, RbNode_12F24 *x, RbNode_12F24 *p) {
    while (p != 0 && rbIsBlack_13244(x)) {
        RbNode_12F24 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0001359C((M2C_UNK **) tree, (M2C_UNK *) p);
                continue;
            }
            RbNode_12F24 *wl = w->left;
            RbNode_12F24 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_000135DC((PhRbNode **) tree, (PhRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0001359C((M2C_UNK **) tree, (M2C_UNK *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_000135DC((PhRbNode **) tree, (PhRbNode *) p);
                continue;
            }
            RbNode_12F24 *wr2;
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
                    func_0001359C((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_000135DC((PhRbNode **) tree, (PhRbNode *) p);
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
