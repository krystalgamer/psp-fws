/* cflags[100]: -O2 -ffunction-sections */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
void *func_000183B8(void **arg0) {
    MusicMainObj *temp_v0;
    MusicMainObj *temp_v0_2;
    MusicMainObj *var_a0;
    MusicMainObj *var_v0;
    MusicMainObj *var_v1;

    var_a0 = (MusicMainObj *)*arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = (MusicMainObj *)var_a0->unk04;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = (MusicMainObj *)var_v1->unk04;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 201
struct StrWrap183F0 {
    Str_000012C0 s;
    s32 len;
    s32 cap;
    inline StrWrap183F0() : len(0) { s.buf = (char *) &PRX_ZERO; }
};
struct VMapVal183F0 {
    u8 f00;
    u8 pad01[3];
    StrWrap183F0 s04;
    StrWrap183F0 s10;
    s32 f1C;
    s32 f20;
    paf::SurfaceRCPtr<paf::Surface> surf24;
    paf::SurfaceRCPtr<paf::Surface> surf28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 pad3C;
    s32 pad40;
    s32 pad44;
    s32 pad48;
    inline VMapVal183F0() : f00(0), f1C(0), f20(0), surf24(0), surf28(0) {
        f2C = -1;
        f30 = 0;
        f34 = 0;
        f38 = 0;
    }
    inline ~VMapVal183F0() {
        surf24 = (paf::Surface *) 0;
        surf28 = (paf::Surface *) 0;
    }
};
struct VMapPair {
    s32 key;
    VMapVal183F0 val;
};
struct VMapIterDef {
    VMapNode *node;
    inline VMapIterDef() {}
    inline VMapIterDef(VMapNode *n) : node(n) {}
    inline VMapIterDef(const VMapIterDef &o) : node(o.node) {}
};
#endif

#if FW_VERSION == 100
u8 *VMap::FindOrInsert(s32 *key) {
    VMapIterDef it;
    ((void (*)(void *, VMap *, const s32 *)) func_000187D8)(&it, this, key);
    VMapIter end(0);
    if (it.node == end.node) {
        VMapPair kv;
        kv.key = *key;
        VMapInsertResult res = this->Insert(kv);
        return (u8 *) res.it.node + 0x10;
    }
    return (u8 *) it.node + 0x10;
}

MusicListIter func_00018574(MusicList *arg1, MusicListIter arg2) {
    MusicListIter r;
    MusicListLink *n = (MusicListLink *)arg2.node;
    void **next = n->prev;
    *next = n->next;
    ((MusicListLink *)n->next)->prev = next;
    sce_paf_private_free2(n);
    r.node = next;
    arg1->size = arg1->size - 1;
    return r;
}

extern "C" void func_000185DC(MusicList *arg0, s32 *arg1) {
    MusicListNode *n = (MusicListNode *) sce_paf_private_malloc2(12);
    s32 *q = &n->value;   /* placement new of the value (checks for NULL) */
    if (q != 0) {
        *q = *arg1;
    }
    arg0->size++;
    n->next = arg0->head->next;
    n->prev = arg0->head;
    arg0->head->next->prev = n;
    arg0->head->next = n;
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

s32 *func_000186A0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}

void func_000186D8(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_00018A84(arg0, arg1);
    if (__builtin_expect(temp_v0 != 0, 1)) {
        func_00018AD4(arg0, temp_v0);
    }
}

void func_00018710(MusicMainObj *arg0) {
    arg0->unk00 = 0;
    arg0->unk04 = 0;
}

void func_0001871C(void *arg0) {
    func_00018CB4(arg0);
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION == 100
extern "C" void func_00018738(s32 arg0, s32 *arg1) {
    s32 v = *arg1;
    if (v != 0) {
        func_000186D8(arg0, v + 0xC);
    }
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
struct RbNode_18768 {
    RbNode_18768 *parent;
    RbNode_18768 *left;
    RbNode_18768 *right;
};
#endif

#if FW_VERSION == 100
extern "C" RbNode_18768 *func_00018768(RbNode_18768 *x) {
    if (x->right != 0) {
        RbNode_18768 *r = x->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_18768 *y = x;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}

s32 *func_000187D8(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00018A84(arg1, arg2);
    return arg0;
}
#endif

#if FW_VERSION < 201
extern "C" void *func_000130D8(void *, const void *);
extern "C" void func_00018DDC(void *, void *);

struct VWStr_18810 {
    u16 *buf;
    long len;
    s32 pad;
    VWStr_18810(const VWStr_18810 &o) : buf((u16 *)&PRX_ZERO), len(0) {
        func_000130D8(this, &o);
    }
    VWStr_18810 &operator=(const VWStr_18810 &o) {
        func_000130D8(this, &o);
        return *this;
    }
};

struct SurfPtr_18810 {
    paf::Surface *ptr;
    SurfPtr_18810(const SurfPtr_18810 &o) {
        func_00012F80((s32 *)this, (s32 *)&o);
    }
    SurfPtr_18810 &operator=(const SurfPtr_18810 &o) {
        ((paf::SurfaceRCPtr<paf::Surface> *)this)->operator=(o.ptr);
        return *this;
    }
};

struct Val_18810 {
    bool b0;
    VWStr_18810 s1;
    VWStr_18810 s2;
    s32 u1C;
    s32 u20;
    SurfPtr_18810 p1;
    SurfPtr_18810 p2;
    s32 u2C;
    s32 u30;
    s32 u34;
    s32 u38;
};

struct Pair_18810 {
    u32 key;
    Val_18810 val;
};

struct Less_18810 {
    ~Less_18810() {}
    inline s32 operator()(const u32 &a, const u32 &b) const {
        return a < b;
    }
};

struct Node_18810 {
    Node_18810 *parent;
    Node_18810 *left;
    Node_18810 *right;
    Pair_18810 kv;
    s8 red;
    Node_18810(Node_18810 *p, const Pair_18810 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct Tree_18810 {
    Node_18810 *root;
    s32 count;
};

static inline bool BothRed_18810(const Node_18810 *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}
#endif

#if FW_VERSION == 100
extern "C" void *func_00018810(Tree_18810 *tree, const void *kv_, bool *inserted) {
    const Pair_18810 &kv = *(const Pair_18810 *) kv_;
    Node_18810 *parent = 0;
    s32 dir = 0;
    Node_18810 *n = tree->root;
    Less_18810 less;

    while (n != 0) {
        parent = n;
        if (BothRed_18810(n)) {
            func_00018DDC(tree, n);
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
            return n;
        }
    }
    n = (Node_18810 *) sce_paf_private_malloc2(sizeof(Node_18810));
    if (n != 0) {
        new (n) Node_18810(parent, kv);
    }
    if (dir == 0) {
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_00018DDC(tree, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
struct RbNode {
    s32 pad0;
    RbNode *left;
    RbNode *right;
    u32 key;
};
#endif

#if FW_VERSION == 100
extern "C" s32 func_00018A84(s32 arg0, s32 arg1) {
    RbNode *n = *(RbNode **)arg0;
    RbNode *r;
    s32 unused[2];
    if (n != 0) {
        u32 k = *(u32 *)arg1;
        while (n) {
            r = n;
            if (k < n->key) {
                n = n->left;
            } else if (n->key < k) {
                n = n->right;
            } else {
                return (s32)r;
            }
        }
    }
    return 0;
}
#endif

/* this module's instance of the paf smart pointer (explicit specializations, defined below) */

#if FW_VERSION < 201
struct Val18AD4 {
    s32 unk00;
    Str_000012C0 str1;
    s32 pad08[2];
    Str_000012C0 str2;
    s32 pad14[4];
    paf::SurfaceRCPtr<paf::Surface> surf1;
    paf::SurfaceRCPtr<paf::Surface> surf2;
    u8 pad2C[0x10];
    inline ~Val18AD4() {
        surf1 = 0;
        surf2 = 0;
    }
};

struct RbNode_18AD4 {
    RbNode_18AD4 *parent;
    RbNode_18AD4 *left;
    RbNode_18AD4 *right;
    s32 key;
    Val18AD4 val;
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_18AD4 {
    RbNode_18AD4 *root;
    s32 count;
};

extern "C" void func_00018F50(RbTree_18AD4 *tree, RbNode_18AD4 *x, RbNode_18AD4 *p);
#endif

#if FW_VERSION == 100
extern "C" void func_00018AD4(struct RbTree_18AD4 *tree, struct RbNode_18AD4 *z) {
    RbNode_18AD4 *y;
    RbNode_18AD4 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_18AD4 *)func_00018768((RbNode_18768 *)z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_18AD4 *x;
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
        func_00018F50(tree, x, p);
    }

    z->val.~Val18AD4();
    sce_paf_private_free2(z);
    tree->count--;
}

extern "C" void func_00018CB4(struct RbTree_18AD4 *tree) {
    RbNode_18AD4 *n = (RbNode_18AD4 *) func_000183B8((void **) tree);
    while (n != 0) {
        if (n->left != 0) {
            n = n->left;
        } else if (n->right != 0) {
            n = n->right;
        } else {
            RbNode_18AD4 *p = n->parent;
            if (p != 0) {
                if (p->left == n) {
                    p->left = 0;
                } else {
                    p->right = 0;
                }
            }
            n->val.~Val18AD4();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    tree->root = 0;
    tree->count = 0;
}
#endif
