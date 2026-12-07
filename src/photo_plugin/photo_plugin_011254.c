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
    void *temp_v0;
    void *temp_v0_2;
    void *var_a0;
    void *var_v0;
    void *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = M2C_FIELD(var_a0, void **, 4);
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = M2C_FIELD(var_v1, void **, 4);
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/photo_plugin_011254", func_00012BAC);

// symbol: func_00012C1C

void PhBufTreeClear(PhBufTree *t) {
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
    void *r = func_00012E9C_1(a);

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

INCLUDE_ASM("nonmatchings/photo_plugin_011254", func_00012F24);

INCLUDE_ASM("nonmatchings/photo_plugin_011254", func_0001307C);

struct RbNode_13244 {
    RbNode_13244 *parent;
    RbNode_13244 *left;
    RbNode_13244 *right;
    u8 pad[0x24];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_13244 {
    RbNode_13244 *root;
};

extern "C" void func_0001359C(M2C_UNK **arg0, M2C_UNK *arg1);

static inline bool rbIsBlack_13244(const RbNode_13244 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_00013244
extern "C" void func_00013244(RbTree_13244 *tree, RbNode_13244 *x, RbNode_13244 *p) {
    while (p != 0 && rbIsBlack_13244(x)) {
        RbNode_13244 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0001359C((M2C_UNK **) tree, (M2C_UNK *) p);
                continue;
            }
            RbNode_13244 *wl = w->left;
            RbNode_13244 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_000135DC((M2C_UNK **) tree, (M2C_UNK *) w);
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
                func_000135DC((M2C_UNK **) tree, (M2C_UNK *) p);
                continue;
            }
            RbNode_13244 *wr2;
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
                func_000135DC((M2C_UNK **) tree, (M2C_UNK *) p);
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
