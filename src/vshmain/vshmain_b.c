/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "vshmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_0000F510> &paf::SurfaceRCPtr<Rc_0000F510>::operator=(Rc_0000F510 *p);

/* the module's instance of the paf smart pointer for Mp_00009514 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_00009514>::AddRef();
template <> paf::MiconRCPtr<Mp_00009514>::MiconRCPtr(Mp_00009514 *p);

#if FW_VERSION == 100
template <> paf::MiconRCPtr<Mp_00009514> &paf::MiconRCPtr<Mp_00009514>::operator=(Mp_00009514 *p);
#endif

/* the module's instance of the paf smart pointer for Mp_000094E4 (explicit specializations, defined below) */
template <> void paf::MiconRCPtr<Mp_000094E4>::AddRef();
template <> paf::MiconRCPtr<Mp_000094E4>::MiconRCPtr(Mp_000094E4 *p);

#if FW_VERSION == 100
template <> paf::MiconRCPtr<Mp_000094E4> &paf::MiconRCPtr<Mp_000094E4>::operator=(Mp_000094E4 *p);
#endif

/* the module's instance of the paf smart pointer for Rc_0000F510 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_0000F510>::AddRef();
template <> paf::SurfaceRCPtr<Rc_0000F510>::SurfaceRCPtr(Rc_0000F510 *p);

#if FW_VERSION == 100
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

// symbol: func_00003E88

extern "C" VMapVal *func_00003E88(VMap *self, const Str_00003E3C &key) {
    VMapIter it = self->Find(key);
    if (it == self->End()) {
        VMapPairLocal p(key);
        return &self->Insert(p.kv).it.node->kv.val;
    }
    return &it.node->kv.val;
}

// symbol: func_00003F40

extern "C" void *func_00003F40(void *self_raw, const char *s) {
    Str_00003E3C *self = (Str_00003E3C *)self_raw;
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_strlen(s);
    }
    return &self->Assign(s, n);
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

// symbol: func_00004024

extern "C" void func_00004024(Arr_00004098 *self, const VCallback &v) {
    if (self->capacity < self->count + 1) {
        self->Reserve(self->capacity + 10);
    }
    s32 n = self->count;
    VCallback *p = self->data + n;
    if (p != 0) {
        *p = v;
    }
    self->count = n + 1;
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

// symbol: func_00004140

extern "C" void func_00004140(Arr_000040EC *self, const VOpenArg &v) {
    if (self->capacity < self->count + 1) {
        self->Reserve(self->capacity + 10);
    }
    s32 n = self->count;
    VOpenArg *p = self->data + n;
    if (p != 0) {
        *p = v;
    }
    self->count = n + 1;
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

// symbol: func_0000424C

extern "C" void *func_0000424C(void *self_raw, const char *s, s32 n) {
    Str_00003E3C *self = (Str_00003E3C *)self_raw;
    if (self->buf != &PRX_ZERO) {
        sce_paf_private_free2(self->buf);
    }
    if (s != 0 && s[0] != 0) {
        self->buf = (char *) sce_paf_private_malloc2(n + 1);
        self->len = n;
        sce_paf_private_memcpy(self->buf, s, n);
        self->buf[n] = 0;
    } else {
        self->buf = &PRX_ZERO;
        self->len = 0;
    }
    return self;
}

// symbol: func_000042F8

extern "C" void func_000042F8(Arr_00004098 *self, s32 n) {
    if (self->data == 0) {
        self->data = (VCallback *) sce_paf_private_malloc2(n * sizeof(VCallback));
        self->capacity = n;
        return;
    }
    VCallback *nd = (VCallback *) sce_paf_private_malloc2(n * sizeof(VCallback));
    for (s32 i = 0; i < self->count; i++) {
        VCallback *src = &self->data[i];
        VCallback *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < self->count; i++) {
        self->data[i].~VCallback();
    }
    {
        VCallback *old = self->data;
        sce_paf_private_free2(old);
    }
    self->data = nd;
    self->capacity = n;
}

// symbol: func_000043B8

extern "C" void func_000043B8(Arr_000040EC *self, s32 n) {
    typedef void *T;

    if (self->data == 0) {
        self->data = (s32 *) (T *) sce_paf_private_malloc2(n * sizeof(T));
        self->capacity = n;
        return;
    }
    T *nd = (T *) sce_paf_private_malloc2(n * sizeof(T));
    for (s32 i = 0; i < self->count; i++) {
        T *src = &((T *) self->data)[i];
        T *p = &nd[i];
        if (p != 0) {
            *p = *src;
        }
    }
    for (s32 i = 0; i < self->count; i++) {
        ((T *) self->data)[i].~T();
    }
    {
        T *old = (T *) self->data;
        sce_paf_private_free2(old);
    }
    self->data = (s32 *) nd;
    self->capacity = n;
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

// symbol: func_00004524

extern "C" s32 func_00004524(M2C_UNK self_raw, M2C_UNK key_raw) {
    VMap *self = (VMap *)self_raw;
    const Str_00003E3C &key = *(const Str_00003E3C *)key_raw;
    VStrLessCmp less;
    VMapNode *node = self->root;

    while (node != 0) {
        if (less(key, node->kv.key)) {
            node = node->left;
        } else if (less(node->kv.key, key)) {
            node = node->right;
        } else {
            return (s32)node;
        }
    }
    return 0;
}

static inline bool VMapBothRed(const VMapNode *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

// symbol: func_000045F4

extern "C" VMapNode *func_000045F4(VMap *self, const VMapPair &kv, bool *inserted) {
    VMapNode *parent = 0;
    s32 dir = 0;
    VMapNode *n = self->root;
    VStrLessCmp less;

    while (n != 0) {
        parent = n;
        if (VMapBothRed(n)) {
            self->Rebalance(n);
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
        self->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    self->count++;
    self->Rebalance(n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

void *func_0000482C(void **arg0) {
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
#endif
