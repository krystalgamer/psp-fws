/* compiler[100,150]: 1.5.1 */
/* compiler[151,152]: 1.8.3 */
/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
/* cflags[100,150,151,152]: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION < 201
struct Str_CDA4 {
    char *buf;
    s32 len;
    s32 cap;
    Str_CDA4() : buf((char *)&D_000E6030), len(0) {}
    Str_CDA4(const Str_CDA4 &o) : buf((char *)&D_000E6030), len(0) {
        func_00002F1C((s32) this, (s32) &o);
    }
    Str_CDA4 &operator=(const Str_CDA4 &o) {
        func_00002F1C((s32) this, (s32) &o);
        return *this;
    }
};

struct RbPair_CDA4 {
    Str_CDA4 key;
    s32 val;
};

struct RbLess_CDA4 {
    ~RbLess_CDA4() {}
    inline bool operator()(const Str_CDA4 &a, const Str_CDA4 &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};

struct RbNode_CDA4 {
    RbNode_CDA4 *parent;
    RbNode_CDA4 *left;
    RbNode_CDA4 *right;
    RbPair_CDA4 kv;
    s8 red;
    RbNode_CDA4(RbNode_CDA4 *p, const RbPair_CDA4 &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};

struct RbTree_CDA4 {
    RbNode_CDA4 *root;
    s32 count;

    void * Fn_0000CDA4(const void *kv_, bool *inserted);
};

extern "C" void func_0000D978(void *, void *);

static inline bool BothRed_CDA4(const RbNode_CDA4 *n) {
    return n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red;
}

void * RbTree_CDA4::Fn_0000CDA4(const void *kv_, bool *inserted) {
    const RbPair_CDA4 &kv = *(const RbPair_CDA4 *) kv_;
    RbNode_CDA4 *parent = 0;
    s32 dir = 0;
    RbNode_CDA4 *n = this->root;
    RbLess_CDA4 less;

    while (n != 0) {
        parent = n;
        if (BothRed_CDA4(n)) {
            func_0000D978(this, n);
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
    n = (RbNode_CDA4 *) sce_paf_private_malloc2(sizeof(RbNode_CDA4));
    if (n != 0) {
        new (n) RbNode_CDA4(parent, kv);
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_0000D978(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

struct RbPair_CF9C {
    s32 key;
    s32 val;
};

struct RbLess_CF9C {
    ~RbLess_CF9C() {}
    inline int operator()(s32 a, s32 b) const { return a < b; }
};

struct RbNode_CF9C {
    RbNode_CF9C *parent;
    RbNode_CF9C *left;
    RbNode_CF9C *right;
    RbPair_CF9C kv;
    s8 red;
};

struct RbTree_CF9C {
    RbNode_CF9C *root;
    s32 count;

    void * Fn_0000CF9C(const void *kv_, bool *inserted);
};

extern "C" void func_0000DAEC(void *, void *);

void * RbTree_CF9C::Fn_0000CF9C(const void *kv_, bool *inserted) {
    const RbPair_CF9C &kv = *(const RbPair_CF9C *) kv_;
    RbNode_CF9C *parent = 0;
    s32 dir = 0;
    RbNode_CF9C *n = this->root;
    RbLess_CF9C less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0000DAEC(this, n);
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
    n = (RbNode_CF9C *) sce_paf_private_malloc2(sizeof(RbNode_CF9C));
    if (n != 0) {
        s32 k = kv.key;
        s32 a = kv.val;
        s8 r = 1;
        n->red = r;
        n->kv.key = k;
        n->kv.val = a;
        n->parent = parent;
        n->left = 0;
        n->right = 0;
    }
    if (dir == 0) {
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_0000DAEC(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}

s32 func_0000D108(s32 *arg0) {
    PafRbNode *temp_v0;
    PafRbNode *temp_v0_2;
    PafRbNode *var_a0;
    PafRbNode *var_v0;
    PafRbNode *var_v1;

    var_a0 = (PafRbNode *) *arg0;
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
    return (s32) var_v0;
}

PafRbNode *func_0000D140(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif

#if FW_VERSION == 100
PafRbNode *func_0000D178(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif

#if FW_VERSION < 201
PafRbNode *func_0000D1B0(PafRbNode **root) {
    PafRbNode *node = *root;
    PafRbNode *res = NULL;

    if (node != NULL) {
        PafRbNode *left = node->left;
        if (left != NULL) {
            PafRbNode *cur = left;
            PafRbNode *next;
            do {
                next = cur->left;
                node = cur;
                cur = next;
            } while (next != NULL);
        }
        res = node;
    }
    return res;
}
#endif
