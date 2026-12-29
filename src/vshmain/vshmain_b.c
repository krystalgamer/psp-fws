/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for Mp_00009514 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef();
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<Mp_00009514> &paf::MiconRCPtr<Mp_00009514>::operator=(Mp_00009514 *p);
#endif

/* the module's instance of the paf smart pointer for Mp_000094E4 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_000094E4>::AddRef();
template <> paf::MiconRCPtr<Mp_000094E4>::MiconRCPtr(Mp_000094E4 *p);

#if FW_VERSION < 201
template <> paf::MiconRCPtr<Mp_000094E4> &paf::MiconRCPtr<Mp_000094E4>::operator=(Mp_000094E4 *p);
#endif

/* the module's instance of the paf smart pointer for Rc_0000F510 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef();
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p);

#if FW_VERSION < 201
/* the module's instance of the paf smart pointer for paf::Surface (textures; explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);

Str_00003E3C::~Str_00003E3C() {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

void func_00001B44(VMap *m) {
    func_000041B4(m);
}
#endif

#if FW_VERSION == 100
// symbol: func_00003E88
#endif

#if FW_VERSION < 201
VMapVal &VMap::operator[](const Str_00003E3C &key) {
    VMapIter it = Find(key);
    if (it == End()) {
        VMapPairLocal p(key);
        return Insert(p.kv).it.node->kv.val;
    }
    return it.node->kv.val;
}
#endif

#if FW_VERSION == 100
// symbol: func_00003F40
#endif

#if FW_VERSION < 201
Str_00003E3C &Str_00003E3C::operator=(const char *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_strlen(s);
    }
    return Assign(s, n);
}

VStr &VStr::operator=(const VStr &o) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (char *) sce_paf_private_malloc2(o.len + 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, this->len + 1);
    }
    return *this;
}
#endif

#if FW_VERSION == 100
// symbol: func_00004024
#endif

#if FW_VERSION < 201
void Arr_00004098::PushBack(const VCallback &v) {
    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    s32 n = this->count;
    VCallback *p = this->data + n;
    if (p != 0) {
        *p = v;
    }
    this->count = n + 1;
}

void Arr_00004098::Clear() {
    VCallback *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VCallback();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}

void Arr_000040EC::Clear() {
    VOpenArg *p = this->data;

    if (p != NULL) {
        for (s32 i = 0; i < this->count; i++) {
            p[i].~VOpenArg();
        }
        sce_paf_private_free2(p);
        this->data = NULL;
        this->count = 0;
        this->capacity = 0;
    }
}
#endif

#if FW_VERSION == 100
// symbol: func_00004140
#endif

#if FW_VERSION < 201
void Arr_000040EC::PushBack(const VOpenArg &v) {
    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    s32 n = this->count;
    VOpenArg *p = this->data + n;
    if (p != 0) {
        *p = v;
    }
    this->count = n + 1;
}

void func_000041B4(VMap *m) {
    m->Clear();
}

s32 *func_000041D0(s32 *arg0, s32 arg1, s32 arg2) {
    *arg0 = func_00004524(arg1, arg2);
    return arg0;
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}
#endif

#if FW_VERSION == 100
// symbol: func_0000424C
#endif

#if FW_VERSION < 201
Str_00003E3C &Str_00003E3C::Assign(const char *s, s32 n) {
    if (buf != &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (s != 0 && s[0] != 0) {
        buf = (char *) sce_paf_private_malloc2(n + 1);
        len = n;
        sce_paf_private_memcpy(buf, s, n);
        buf[n] = 0;
    } else {
        buf = &PRX_ZERO;
        len = 0;
    }
    return *this;
}
#endif

#if FW_VERSION == 100
// symbol: func_000042F8
#endif

#if FW_VERSION < 201
void Arr_00004098::Reserve(s32 n) {
    if (data == 0) {
        data = (VCallback *) sce_paf_private_malloc2(n * sizeof(VCallback));
        capacity = n;
        return;
    }
    VCallback *nd = (VCallback *) sce_paf_private_malloc2(n * sizeof(VCallback));
    for (s32 i = 0; i < count; i++) {
        VCallback *src = &data[i];
        VCallback *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < count; i++) {
        data[i].~VCallback();
    }
    {
        VCallback *old = data;
        sce_paf_private_free2(old);
    }
    data = nd;
    capacity = n;
}
#endif

#if FW_VERSION == 100
// symbol: func_000043B8
#endif

#if FW_VERSION < 201
void Arr_000040EC::Reserve(s32 n) {
    typedef void *T;

    if (data == 0) {
        data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < count; i++) {
        T *src = &((T *) data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < count; i++) {
        ((T *) data)[i].~T();
    }
    {
        T *old = (T *) data;
        sce_paf_private_free2(old);
    }
    data = (s32 *) nd;
    capacity = n;
}

void VMap::Clear() {
    VMapNode *n = First();

    while (n != NULL) {
        if (n->left != NULL) {
            n = n->left;
        } else if (n->right != NULL) {
            n = n->right;
        } else {
            VMapNode *p = n->parent;
            if (p != NULL) {
                if (p->left == n) {
                    p->left = NULL;
                } else {
                    p->right = NULL;
                }
            }
            n->kv.~VMapPair();
            sce_paf_private_free2(n);
            n = p;
        }
    }
    this->root = NULL;
    this->count = 0;
}
#endif

#if FW_VERSION == 100
// symbol: func_00004524
#endif

#if FW_VERSION < 201
VMapNode *VMap::FindNode(const Str_00003E3C &key) {
    VStrLessCmp less;
    VMapNode *node = this->root;

    while (node != 0) {
        if (less(key, node->kv.key)) {
            node = node->left;
        } else if (less(node->kv.key, key)) {
            node = node->right;
        } else {
            return node;
        }
    }
    return 0;
}

static inline bool VMapBothRed(const VMapNode *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

// symbol: func_000045F4

VMapNode *VMap::InsertNode(const VMapPair &kv, bool *inserted) {
    VMapNode *parent = 0;
    s32 dir = 0;
    VMapNode *n = root;
    VStrLessCmp less;

    while (n != 0) {
        parent = n;
        if (VMapBothRed(n)) {
            Rebalance(n);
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
    n = (VMapNode *)sce_paf_private_malloc2(sizeof(VMapNode));
    if (n != 0) {
        new (n) VMapNode(parent, kv);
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

void *func_0000482C(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    VshPtrNode *var_a0;
    void *var_v0;
    VshPtrNode *var_v1;

    var_a0 = (VshPtrNode *)(*arg0);
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->unk04;
        if (temp_v0 != NULL) {
            var_v1 = (VshPtrNode *)(temp_v0);
            do {
                temp_v0_2 = var_v1->unk04;
                var_a0 = (VshPtrNode *)(var_v1);
                var_v1 = (VshPtrNode *)(temp_v0_2);
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
struct RbNode_00004864 {
    RbNode_00004864 *parent;
    RbNode_00004864 *left;
    RbNode_00004864 *right;
    u8 pad[0x20];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_00004864 {
    RbNode_00004864 *root;
};

extern "C" void func_00004864(RbTree_00004864 *tree, RbNode_00004864 *x) {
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
    RbNode_00004864 *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_00004864 *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_00004864 *g = x->parent->parent;
            RbNode_00004864 *p = x->parent;
            RbNode_00004864 *t = p->right;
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
            RbNode_00004864 *g = x->parent->parent;
            RbNode_00004864 *p = x->parent;
            RbNode_00004864 *t = x->right;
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
            RbNode_00004864 *g = x->parent->parent;
            RbNode_00004864 *p = x->parent;
            RbNode_00004864 *t = x->left;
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
            RbNode_00004864 *g = x->parent->parent;
            RbNode_00004864 *p = x->parent;
            RbNode_00004864 *t = p->left;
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
