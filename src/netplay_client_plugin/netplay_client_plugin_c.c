/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_client_plugin_decls.h"

#if FW_VERSION >= 102 && FW_VERSION < 201
Str_00003E08::~Str_00003E08() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION < 201
void func_000029F8(VMap *m) {
    func_00002D4C(m);
}
#endif

#if FW_VERSION == 100
// symbol: func_00002A14
#endif

#if FW_VERSION < 201
VMapVal &VMap::operator[](const VStr &key) {
    VMapIter it = func_00002D68(this, key);
    if (it == End()) {
        VMapPairLocal p(key);
        return Insert(p.kv).it.node->kv.val;
    }
    return it.node->kv.val;
}

VStr &VStr::Assign(const char *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_strlen((s32) s);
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
Str_00003E08::~Str_00003E08() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}
#endif

#if FW_VERSION < 201
VWStr &VWStr::Assign(const u16 *s) {
    s32 n;

    n = 0;
    if (s != NULL) {
        n = sce_paf_private_wcslen((s32) s);
    }
    return Assign(s, n);
}

void func_00003F24(StrArr_00003E08 *a, const VWStr &s) {
    Str_00003E08 *e;

    if (a->capacity < a->count + 1) {
        func_000047C8(a, a->capacity + 10);
    }
    e = a->data + a->count;
    if (e != 0) {
        new (e) Str_00003E08(s);
    }
    a->count++;
}
#endif

#if FW_VERSION == 100
// symbol: func_00002CC4
#endif

#if FW_VERSION < 201
void StrArr_00003E08::Clear() {
    if (data != NULL) {
        /* the free is written in both arms (the empty case reuses the loaded data pointer) */
        if (count <= 0) {
            sce_paf_private_free2(data);
        } else {
            for (s32 i = 0; i < count; i++) {
                data[i].~Str_00003E08();
            }
            sce_paf_private_free2(data);
        }
        data = NULL;
        count = 0;
        capacity = 0;
    }
}

void func_00002D4C(VMap *m) {
    m->Clear();
}

VMapIter func_00002D68(VMap *m, const VStr &key) {
    return VMapIter(func_000031B0(m, key));
}

VMapInsertResult VMap::Insert(const VMapPair &kv) {
    bool inserted;
    VMapIter it = InsertNode(kv, &inserted);

    return VMapInsertResult(it, inserted);
}

VStr &VStr::Assign(const char *s, s32 n) {
    if (this->buf != &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (char *) sce_paf_private_malloc2(n + 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = &PRX_ZERO;
    this->len = 0;
    return *this;
}

VWStr &VWStr::operator=(const VWStr &o) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (o.len == 0) {
        this->buf = (u16 *) &PRX_ZERO;
        this->len = 0;
    } else {
        this->buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        this->len = o.len;
        sce_paf_private_memcpy(this->buf, o.buf, (this->len + 1) * sizeof(u16));
    }
    return *this;
}

VWStr &VWStr::Assign(const u16 *s, s32 n) {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
    if (s != NULL && *s != 0) {
        this->buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        this->len = n;
        sce_paf_private_memcpy(this->buf, (void *) s, n << 1);
        this->buf[n] = 0;
        return *this;
    }
    this->buf = (u16 *) &PRX_ZERO;
    this->len = 0;
    return *this;
}

void func_000047C8(StrArr_00003E08 *a, s32 n) {
    if (a->data == 0) {
        a->data = (Str_00003E08 *) sce_paf_private_malloc2(n * sizeof(Str_00003E08));
        a->capacity = n;
        return;
    }
    Str_00003E08 *nd = (Str_00003E08 *) sce_paf_private_malloc2(n * sizeof(Str_00003E08));
    for (s32 i = 0; i < a->count; i++) {
        Str_00003E08 *src = &a->data[i];
        Str_00003E08 *p = &nd[i];
        if (p != 0) {
            new (p) Str_00003E08((const VWStr &) *src);
        }
    }
    for (s32 i = 0; i < a->count; i++) {
        a->data[i].~Str_00003E08();
    }
    {
        Str_00003E08 *old = a->data;
        sce_paf_private_free2(old);
    }
    a->data = nd;
    a->capacity = n;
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

#if FW_VERSION < 201
// symbol: func_000031B0
VMapNode *VMap::FindNode(const VStr &key) {
    VMapNode *n = root;
    VMapLess less;

    while (n != 0) {
        if (less(key, n->kv.key)) {
            n = n->left;
        } else if (less(n->kv.key, key)) {
            n = n->right;
        } else {
            return n;
        }
    }
    return 0;
}

static inline bool VMapBothRed(const VMapNode *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}









// symbol: func_00003280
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
#endif

#if FW_VERSION < 201
void *func_000034B8(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    NcpRbNode *var_a0;
    void *var_v0;
    NcpRbNode *var_v1;

    var_a0 = (NcpRbNode *)(*arg0);
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->left;
        if (temp_v0 != NULL) {
            var_v1 = (NcpRbNode *)(temp_v0);
            do {
                temp_v0_2 = var_v1->left;
                var_a0 = (NcpRbNode *)(var_v1);
                var_v1 = (NcpRbNode *)(temp_v0_2);
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}

struct RbNode_000034F0 {
    RbNode_000034F0 *parent;
    RbNode_000034F0 *left;
    RbNode_000034F0 *right;
    u8 pad[0x20];
    s8 color;
    inline s32 side() const {
        if (parent == 0) {
            return 0;
        }
        return (parent->left == this) ? -1 : 1;
    }
};

struct RbTree_000034F0 {
    RbNode_000034F0 *root;
};

extern "C" void func_000034F0(RbTree_000034F0 *tree, RbNode_000034F0 *x) {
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
    RbNode_000034F0 *gg = x->parent->parent->parent;
    s32 dir = x->parent->parent->side();
    RbNode_000034F0 *top;
    if (x->parent->parent->left == x->parent) {
        if (x->parent->left == x) {
            RbNode_000034F0 *g = x->parent->parent;
            RbNode_000034F0 *p = x->parent;
            RbNode_000034F0 *t = p->right;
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
            RbNode_000034F0 *g = x->parent->parent;
            RbNode_000034F0 *p = x->parent;
            RbNode_000034F0 *t = x->right;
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
            RbNode_000034F0 *g = x->parent->parent;
            RbNode_000034F0 *p = x->parent;
            RbNode_000034F0 *t = x->left;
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
            RbNode_000034F0 *g = x->parent->parent;
            RbNode_000034F0 *p = x->parent;
            RbNode_000034F0 *t = p->left;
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

#if FW_VERSION >= 102 && FW_VERSION < 201
void func_00003664(NcpPageMgr *arg0) {
    arg0->unk0 = 0;
    arg0->view = 0;
    arg0->unk8 = 0;
}

void StrArr_00003E08::Destroy() {
    if (data != NULL) {
        s32 i = count - 1;

        if (i < 0) {
            sce_paf_private_free2(data);
        } else {
            for (i = count - 1; i >= 0; i--) {
                data[i].~Str_00003E08();
            }
            sce_paf_private_free2(data);
        }
    }
}
#endif
