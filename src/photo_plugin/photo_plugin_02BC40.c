/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

#if FW_VERSION >= 201
Class_000316C0::~Class_000316C0() {
}

Class_000316C0_2::~Class_000316C0_2() {
}

void func_0002BD00(M2C_UNK **arg0) {
    *arg0 = &D_00031678;
    _ZN14Class_00031648D2Ev((Unk_func_0002B53C_0*) arg0);
    operator delete((void *) ((s32) arg0));
}

void func_0002BD38(M2C_UNK **arg0) {
    *arg0 = &D_00031678;
    _ZN14Class_00031648D2Ev((Unk_func_0002B53C_0*) arg0);
}

Class_000316C0_3::~Class_000316C0_3() {
}

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00031648);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00031660);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00031678);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00031690);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_000316A8);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_000316C0);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002BDC0);
#endif

/* 1.00: in photo_plugin_016DB4.c (1.03: only func_0002BF84 is cut off there; the rest of that object is still here) */

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002BF84);
#endif

#if FW_VERSION == 103
PhExif::PhExif(s32 pos, const u8 *data) : big(1), tiffPos(pos + 6) {
    const u8 *p = data + 6;
    const u8 *base = p;

    big = (((data[6] << 8) | data[7]) == 0x4D4D);
    p += 2;
    func_0002CB04(p, 2, big);
    p += 2;
    u32 ifd0 = func_0002CB04(p, 4, big);
    u32 ifd1 = ReadIfd(ifd0, base, &map);
    PhMapVal *sub = Find(0x8769);
    if (sub != NULL) {
        ReadIfd(func_0002CAA8((Unk_func_0002CAA8_0 *) sub), base, &map);
    }
    if (ifd1 != 0) {
        ReadIfd(ifd1, base, &map2);
    }
}

extern "C" void func_0001918C(PhTagMap *m);

PhExif::~PhExif() {
    func_0001918C(&map);
    func_0001918C(&map2);
}

extern "C" PhMapVal *func_00019210(s32 key, PhIntMap *m);

PhMapVal *PhExif::Find(s32 key) {
    return func_00019210(key, &map);
}

PhMapVal *PhExif::Find2(s32 key) {
    return func_00019210(key, &map2);
}

u32 PhExif::ReadIfd(u32 off, const u8 *base, PhTagMap *m) {
    const u8 *p = base + off;
    s32 n = func_0002CB04(p, 2, big);
    s32 i;

    p += 2;
    for (i = 0; i < n; i++) {
        s32 tag = func_0002CB04(p, 2, big);
        p += 2;
        s32 type = func_0002CB04(p, 2, big);
        p += 2;
        s32 count = func_0002CB04(p, 4, big);
        p += 4;
        if (func_00019210(tag, m) != NULL) {
            p += 4;
            continue;
        }
        PhMapVal *v = new PhMapVal(type, count, p, base, big);
        p += 4;
        func_000177B4(m, tag) = v;
    }
    return func_0002CB04(p, 4, big);
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00017388);

PhMapVal::PhMapVal(s32 type, s32 count, const u8 *p, const u8 *base, u8 big) {
    s32 size;

    this->type = type;
    switch (type) {
    case 1:
    case 2:
    case 7:
        size = count;
        break;
    case 3:
        size = count * 2;
        break;
    case 4:
    case 9:
        size = count * 4;
        break;
    case 5:
    case 10:
        size = count * 8;
        break;
    default:
        data = 0;
        return;
    }
    if (size <= 0) {
        data = 0;
        return;
    }
    u8 *buf;
    switch (size) {
    case 1:
        buf = new u8[1];
        *buf = func_0002CB04(p, 1, big);
        break;
    case 2:
        buf = new u8[2];
        *(u16 *) buf = func_0002CB04(p, 2, big);
        break;
    case 3:
    case 4:
        buf = new u8[4];
        *(u32 *) buf = func_0002CB04(p, size, big);
        break;
    default:
        buf = new u8[size];
        sce_paf_private_memcpy(buf, base + func_0002CB04(p, 4, big), size);
        break;
    }
    data = buf;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00018F88);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00018F34);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C288);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_000191F0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0002CB84(PhTagMap *m);

PhExif::~PhExif() {
    func_0002CB84(&map);
    func_0002CB84(&map2);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C404);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" PhMapVal *func_0002CC08(s32 key, PhIntMap *m);

PhMapVal *PhExif::Find(s32 key) {
    return func_0002CC08(key, &map);
}

PhMapVal *PhExif::Find2(s32 key) {
    return func_0002CC08(key, &map2);
}
#endif

#if FW_VERSION >= 201
void func_0002C44C(s32 arg0, M2C_UNK arg1) {
    func_0002CC08(arg1, arg0);
}

void func_0002C470(s32 arg0, s32 arg1) {
    func_0002CC08(arg1, arg0 + 0xC);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
u32 PhExif::ReadIfd(u32 off, const u8 *base, s32 len, PhTagMap *m) {
    if (len < (s32) (off + 8)) {
        return 0;
    }
    const u8 *p = base + off;
    s32 n = func_0002CB04(p, 2, big);
    s32 i;

    p += 2;
    if (len > 0 && len < (s32) (off + n * 12)) {
        return 0;
    }
    for (i = 0; i < n; i++) {
        s32 tag = func_0002CB04(p, 2, big);
        p += 2;
        s32 type = func_0002CB04(p, 2, big);
        p += 2;
        s32 count = func_0002CB04(p, 4, big);
        p += 4;
        if (func_0002CC08(tag, m) != NULL) {
            p += 4;
            continue;
        }
        PhMapVal *v = new PhMapVal(type, count, p, base, len, big);
        p += 4;
        if (func_0002CAFC((struct Unk_func_0002CAFC_0 *) v) == 0) {
            delete v;
        } else {
            func_0002CC78(m, tag) = v;
        }
    }
    return func_0002CB04(p, 4, big);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C498);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C658);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019518);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
PhMapVal::PhMapVal(s32 type, s32 count, const u8 *p, const u8 *base, s32 len, u8 big) {
    s32 size;

    this->type = type;
    switch (type) {
    case 1:
    case 2:
    case 7:
        size = count;
        break;
    case 3:
        size = count * 2;
        break;
    case 4:
    case 9:
        size = count * 4;
        break;
    case 5:
    case 10:
        size = count * 8;
        break;
    default:
        data = 0;
        return;
    }
    if (size <= 0) {
        data = 0;
        return;
    }
    u8 *buf;
    switch (size) {
    case 1:
        buf = new u8[1];
        *buf = func_0002CB04(p, 1, big);
        break;
    case 2:
        buf = new u8[2];
        *(u16 *) buf = func_0002CB04(p, 2, big);
        break;
    case 3:
    case 4:
        buf = new u8[4];
        *(u32 *) buf = func_0002CB04(p, size, big);
        break;
    default:
        s32 off = func_0002CB04(p, 4, big);
        if (len < off + size) {
            data = 0;
            return;
        }
        buf = new u8[size];
        sce_paf_private_memcpy(buf, base + off, size);
        break;
    }
    data = buf;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C8B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019868);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00017660(PhotoObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk04;
    if (temp_v0 == 0) {

    } else {
        operator delete[]((void *) (temp_v0));
    }
}
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00032C50);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CA60);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0002CA60(PhotoObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk04;
    if (temp_v0 == 0) {

    } else {
        operator delete[]((void *) (temp_v0));
    }
}
#endif

#if FW_VERSION >= 103
s32 func_000176C0(PhotoObj *arg0) {
    return *(s32 *)arg0->unk04;
}

u16 func_0002CA9C(struct Unk_func_0002CA9C_0 *arg0) {
    return *arg0->unk4;
}

s32 func_0002CAA8(struct Unk_func_0002CAA8_0 *arg0) {
    return *arg0->unk4;
}

s32 func_0002CAB4(struct Unk_func_0002CAB4_0 *arg0) {
    return *arg0->unk4;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Str_0000389C func_0002CAC0(const PhMapVal *v) {
    return Str_0000389C((const char *) v->data);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CAC0);
#endif

#if FW_VERSION >= 103
s32 func_0002CAFC(struct Unk_func_0002CAFC_0 *arg0) {
    return arg0->unk4;
}

u32 func_0002CB04(const u8 *p, s32 n, u8 big) {
    u32 v = *p++;
    s32 i;

    if (big) {
        for (i = 0; i < n - 1; i++) {
            v = (v << 8) | *p++;
        }
    } else {
        u32 mask = 0xFF;

        for (i = 0; i < n - 1; i++) {
            mask <<= 8;
            v |= ((s8) *p++ << ((i + 1) * 8)) & mask;
        }
    }
    return v;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001918C);

extern "C" PhMapVal *func_00019210(s32 key, PhIntMap *m) {
    PhMapIt it = PhMapFind(m, key);

    if (it != PhMapIt(NULL)) {
        return it.Value();
    }
    return 0;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CB84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" PhMapVal *func_0002CC08(s32 key, PhIntMap *m) {
    PhMapIt it = PhMapFind(m, key);

    if (it != PhMapIt(NULL)) {
        return it.Value();
    }
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CC08);
#endif

#if FW_VERSION >= 103
void func_0002CC40(s32 arg0) {
    func_0002CE54((s32 *) arg0);
}

void func_0002CC5C(s32 arg0) {
    func_0002CE60((void *) arg0);
}
#endif

#if FW_VERSION == 103
extern "C" PhMapVal *&func_000177B4(PhIntMap *m, const s32 &key) {
    PhMapIt it = PhMapFind(m, key);

    if (it != PhMapIt(NULL)) {
        return it.Value();
    }
    PhIntMapPair kv;
    kv.key = key;
    return func_000179C8(m, &kv).it.Value();
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002D29C);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C168);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C1E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" PhMapVal *&func_0002CC78(PhIntMap *m, const s32 &key) {
    PhMapIt it = PhMapFind(m, key);

    if (it != PhMapIt(NULL)) {
        return it.Value();
    }
    PhIntMapPair kv;
    kv.key = key;
    return func_000179C8(m, &kv).it.Value();
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CC78);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void *func_0002CCEC(void **arg0) {
    void *temp_v0;
    void *temp_v0_2;
    struct Unk_func_0002CCEC_var_a0 *var_a0;
    void *var_v0;
    struct Unk_func_0002CCEC_var_a0 *var_v1;

    var_a0 = *arg0;
    var_v0 = NULL;
    if (var_a0 != NULL) {
        temp_v0 = var_a0->unk4;
        if (temp_v0 != NULL) {
            var_v1 = temp_v0;
            do {
                temp_v0_2 = var_v1->unk4;
                var_a0 = var_v1;
                var_v1 = temp_v0_2;
            } while (temp_v0_2 != NULL);
        }
        var_v0 = var_a0;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CD24);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" PhIntMapNode *func_0002CD24(PhIntMapNode *x) {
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
#endif

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CD94);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 103
s32 *func_0002CE1C(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = (s32) func_0002CEC0((PhIntMap *) arg1, (const s32 *) arg2);
    return arg0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0002CE54(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CE54);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
void func_0002CE60(void *p) {
    func_0002CD94(p);
}
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CE60);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
PhMapInsertResult func_000179C8(PhIntMap *m, const void *kv) {
    bool inserted;
    PhMapIt it = func_0002CF10((RbTree_2CF10 *)m, kv, &inserted);

    return PhMapInsertResult(it, inserted);
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002D45C);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CEC0);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C528);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C660);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002C6B4);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CE7C);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 260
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

#if FW_VERSION >= 103 && FW_VERSION < 201
struct RbPair_2CF10 {
    s32 key;
    s32 val;
    RbPair_2CF10(const RbPair_2CF10 &o) : key(o.key), val(o.val) {}
};
#endif

#if FW_VERSION == 103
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

#if FW_VERSION == 150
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

#if FW_VERSION == 152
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

#if FW_VERSION >= 103 && FW_VERSION < 201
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

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002CF10);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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
#endif

#if FW_VERSION == 103
struct RbTree100 {
    RbTreeNode100 *root;
};
#endif

#if FW_VERSION == 150
struct RbTree100 {
    RbTreeNode100 *root;
};
#endif

#if FW_VERSION == 152
struct RbTree100 {
    RbTreeNode100 *root;
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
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

#if FW_VERSION >= 201 && FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0002D07C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A028);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A09C);

Class_00025008_2::~Class_00025008_2() {
    s32 temp_v1;

    temp_v1 = unk04;
    if (temp_v1 == 0) {

    } else {
        operator delete[]((void *) temp_v1);
    }
    if (unk08 == 0) {

    } else {
        operator delete[]((void *) unk08);
    }
}
#endif

#if FW_VERSION < 201
void func_0001A244(PhNotifyNode *n) {
    if (n->next != NULL) {
        ((PhNodeOwner *) n->next)->Detach(n);
        n->next = NULL;
    }
#if FW_VERSION == 100
    n->closed = 1;
    func_00017DC4((s32) n);
#else
    if (n->notifier != NULL) {
        n->notifier->v04();
        operator delete(n->notifier);
        n->notifier = NULL;
    }
    n->closed = 1;
#endif
}
#endif

#if FW_VERSION < 150
/* the base dtor is out of line in another TU (1C9FC) and inline here */
inline Class_00025008::~Class_00025008() {
}
#endif

#if FW_VERSION < 201
void func_0001A2C0(void *arg0, s32 arg1) {
    ((PhotoVer150M4 *)arg0)->unk14 = arg1;
}
#endif

#if FW_VERSION == 103
Class_00024FE0::~Class_00024FE0() {
    Cleanup();
}
#endif

#if FW_VERSION == 100
void func_00017DC4(struct PhNotifyNode *n) {
    PhNotifyNode *next;

    for (;;) {
        PhNotifier *p = n->notifier;

        if (p != NULL) {
            p->Notify(n);
        }
        next = n->next;
        if (next == NULL) {
            break;
        }
        n = next;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct WNameOwner1A2C8 {
    u8 pad0[8];
    u16 *name;
};

extern "C" void func_0001A2C8(WNameOwner1A2C8 *o, const u16 *s) {
    if (s != 0) {
        u32 n = 0;
        for (const u16 *p = s; *p != 0; p++) {
            n++;
        }
        o->name = new u16[n + 1];
        if (o->name != 0) {
            sce_paf_private_memcpy(o->name, s, n * 2);
            o->name[n] = 0;
        }
    }
}

Class_00024FE0_2::~Class_00024FE0_2() {
    Cleanup();
}
#endif

#if FW_VERSION == 100
Class_00024FE0::~Class_00024FE0() {
    Cleanup();
    Cleanup2();
}
#endif

#if FW_VERSION < 201
s32 func_0001A420(PhotoVer150M4 *arg0) {
    return arg0->unk24 == 2;
}
#endif

#if FW_VERSION == 103
paf::ImageExtent PhOrientItem::GetSize() {
    if (size.w == 0 && size.h == 0) {
        paf::Image *img = paf::Image::Open(GetEntry()->GetName().buf, 0, (paf::ImageFormat) 0, 0, 0);

        if (img != NULL) {
            paf::ImageExtent e = img->GetOriginalExtent();

            delete img;
#if FW_VERSION == 100
            s32 r = Orientation();
#else
            s32 r = GetOrient();
#endif
            switch (r) {
            case 1:
            case 2:
            case 3:
            case 4:
            default:
                size = e;
                break;
            case 5:
            case 6:
            case 7:
            case 8:
                size.w = e.h;
                size.h = e.w;
                break;
            }
        }
    }
    paf::ImageExtent r = size;
    return r;
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 201)
// symbol: func_0001A430

paf::ImageExtent PhOrientItem::GetSize() {
    if (size.w == 0 && size.h == 0) {
        paf::Image *img = paf::Image::Open(GetEntry()->GetName().buf, 0, (paf::ImageFormat) 0, 0, 0);

        if (img != NULL) {
            paf::ImageExtent e = img->GetOriginalExtent();

            delete img;
#if FW_VERSION == 100
            s32 r = Orientation();
#else
            s32 r = GetOrient();
#endif
            switch (r) {
            case 1:
            case 2:
            case 3:
            case 4:
            default:
                size = e;
                break;
            case 5:
            case 6:
            case 7:
            case 8:
                size.w = e.h;
                size.h = e.w;
                break;
            }
        }
    }
    paf::ImageExtent r = size;
    return r;
}

// symbol: func_0001A534
#endif

#if FW_VERSION < 201
u16 PhOrientItem::GetOrient() {
    if (orient == 0) {
        PhExif *m = func_0002BF84(GetEntry()->GetName().buf);

        if (m != 0) {
#if FW_VERSION < 150
            unk24 = 2;
#endif
#if FW_VERSION == 100
            PhMapVal *v = func_0001722C(&m->map, 0x112);
#else
            PhMapVal *v = m->Find(0x112);
#endif
            if (v != 0) {
                orient = func_0002CA9C((Unk_func_0002CA9C_0 *) v);
            }
            delete m;
        }
#if FW_VERSION >= 150
        else {
            orient = 1;
        }
#endif
    }
    return orient;
}
#endif

#if FW_VERSION == 100
// symbol: func_000180E8

paf::Image *func_000180E8(PhImgOwner *o, s32 w, s32 h, bool async) {
    paf::Image *cur = o->image;

    if (cur != 0) {
        paf::ImageExtent e;

        e = cur->GetSize();

        if (w == e.w && h == e.h) {
            return cur;
        }
    }
    PhImgReq *r = new PhImgReq;
    r->owner = o;
    r->w = w;
    r->h = h;
    func_0001A7F0((u8 *) o, Job_Start(0, (void (*)(void ***)) func_00018C2C, r, -1, -1, (M2C_UNK *) func_00018C60));
    if (async) {
        return 0;
    }
    return o->image;
}
#endif

#if FW_VERSION < 150
void func_000181BC(void **arg0, s32 arg1, s32 arg2) {
    void **temp_v0;

    temp_v0 = ((void **(*)())((PhotoVtVer103M4 *)(*arg0))->fn24)();
    ((M2C_UNK (*)(void **, s32, s32))((PhotoVt *)(*temp_v0))->fn0C)(temp_v0, arg1, arg2);
}
#endif

#if FW_VERSION == 100
// symbol: func_0001820C

void func_0001820C(PhImageHolder *o, paf::Image *img) {
    if (o->img != 0) {
        paf::ImageExtent a;
        a = o->img->GetSize();
        paf::ImageExtent b;
        b = img->GetSize();
        if (a.w == b.w && a.h == b.h) {
            func_000182F8_v100((PhotoObj *)o);
        }
    }
    o->img = img;
}
#endif

#if FW_VERSION < 201
s32 PhEntryUser::GetFileSize(const char **path) {
    void *fp = sce_paf_private_fopen(*path, "rb");
    s32 size;

    if (fp == NULL) {
#if FW_VERSION == 100
        return 0;
#else
        return -1;
#endif
    }
    sce_paf_private_fseek(fp, 0, 2);
    size = sce_paf_private_ftell(fp);
    sce_paf_private_fclose(fp);
    return size;
}
#endif

#if FW_VERSION == 100
void func_000182F8_v100(PhotoObj *obj) {
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = obj->unk50;
    if (temp_v0 != 0) {
        ((paf::Image *) (temp_v0))->paf::Image::UnLoad();
        temp_s1 = obj->unk50;
        if (temp_s1 == 0) {
            obj->unk50 = 0;
        } else {
            delete (paf::Image *) temp_s1;
            obj->unk50 = 0;
        }
    }
}
#endif

#if FW_VERSION < 201
void func_0001A658(s32 arg0, s32 arg1, s32 arg2) {
    PhotoObj *temp_v0;
    temp_v0 = (PhotoObj *)(((void *) operator new((unsigned int) (0xC))));
    temp_v0->unk00 = arg0;
    temp_v0->unk04 = arg1;
    temp_v0->unk08 = arg2;
    Job_Start(0, func_0001AD18, temp_v0, -1, -1, (M2C_UNK *) &func_0001AD40);
}

Quad func_0001A6C8(void *obj) {
    if (((PhotoDateQuad *)obj)->year == 0) {
        func_0001ADD0(obj, 0);
    }
    return *(Quad *) &((PhotoDateQuad *) obj)->year;
}

void func_0001A738(u8 *obj, const Quad *q) {
    Quad t = *q;

    *(Quad *) &((PhotoDateQuad *) obj)->year = t;
}

void func_00004460(PhJobOwner *o) {
    u32 i;

    func_0001ACB0((PhotoObj *)o);
    for (i = 0; i < o->jobs.Size(); i++) {
        Job_Cancel2(0, o->jobs.Word(i));
    }
    o->jobs.Clear();
}

void func_0001A7F0(u8 *obj, s32 v) {
    func_00012CEC((PArr_00018B30 *) &((PhJobOwner *) obj)->jobs, &v);
}

struct PhJobVecOwner {
#if FW_VERSION >= 150
    u8 pad[0x3C];
#else
    u8 pad[0x40];
#endif
    Arr_0001362C vec;
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001A814(PhJobVecOwner *obj, s32 val) {
    for (PhJobVecIt it = obj->vec.begin(); it != obj->vec.end(); ++it) {
        if (*it == val) {
            obj->vec.erase(it);
            break;
        }
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019E40);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019F60);

// symbol: func_0001A8A8
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001A8A8(PhLoadable *o, void (*cb)(s32 result, s32 arg), s32 arg) {
    if (o->result == 0) {
        if (cb != 0) {
            PhWaiter *w = new PhWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (o->waiters != 0) {
                PhWaiter *p = o->waiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                o->waiters = w;
            }
        }
        func_0001A7F0((u8 *) o, Job_Start(0, (void (*)(void ***)) func_0001AE90, o, -1, -1, (M2C_UNK *) func_0001AEAC));
    } else if (cb != 0) {
        cb(o->result, arg);
    }
}
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F40);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F44);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F4C);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F54_v100);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A984);
#endif

#if FW_VERSION == 103
struct CbNode1AC08 {
    void (*cb)(s32 ctx, s32 arg);
    s32 arg;
    CbNode1AC08 *next;
    ~CbNode1AC08() {
        CbNode1AC08 *n = next;
        if (__builtin_expect(n != 0, 0)) {
            func_0001E764((PhCbNode *) n);
            operator delete(n);
        }
    }
};
struct Owner1AC08 {
    u8 pad0[0x24];
    s32 ctx;
    u8 pad24[0x14];
    CbNode1AC08 *list;
};
extern "C" void func_00018B64(Owner1AC08 *o) {
    while (o->list != 0) {
        CbNode1AC08 *n = o->list;
        o->list = n->next;
        n->next = 0;
        if (n->cb != 0) {
            n->cb(o->ctx, n->arg);
        }
        delete n;
    }
    func_0001ACB0((PhotoObj *) o);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct CbNode1AC08 {
    void (*cb)(s32 ctx, s32 arg);
    s32 arg;
    CbNode1AC08 *next;
    ~CbNode1AC08() {
        CbNode1AC08 *n = next;
        if (__builtin_expect(n != 0, 0)) {
            func_0001E764((PhCbNode *) n);
            operator delete(n);
        }
    }
};
struct Owner1AC08 {
    u8 pad0[0x20];
    s32 ctx;
    u8 pad24[0x14];
    CbNode1AC08 *list;
};

extern "C" void func_0001AC08(Owner1AC08 *o) {
    while (o->list != 0) {
        CbNode1AC08 *n = o->list;
        o->list = n->next;
        n->next = 0;
        if (n->cb != 0) {
            n->cb(o->ctx, n->arg);
        }
        delete n;
    }
    func_0001ACB0((PhotoObj *) o);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001ACB0(PhotoObj *obj) {
#if FW_VERSION == 103
    s32 n = obj->unk3C;
#else
    s32 n = obj->unk38;
#endif

    if (n != 0) {
        s32 c = ((PhotoObj *)n)->unk08;

        if (c != 0) {
            func_0001E764((PhCbNode *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
#if FW_VERSION == 103
        obj->unk3C = 0;
#else
        obj->unk38 = 0;
#endif
    }
}
#endif

#if FW_VERSION == 103
void func_0001AD18(PhotoVtVer150M20 ***arg0) {
    PhotoVt **temp_a0;

    temp_a0 = (PhotoVt **)*arg0;
    ((M2C_UNK (*)(PhotoVt **))(*temp_a0)->fn28)(temp_a0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001AD18(PhotoVtVer150M20 ***arg0) {
    PhotoVtVer150M20 **temp_a0;

    temp_a0 = *arg0;
    ((M2C_UNK (*)(PhotoVtVer150M20 **))(*temp_a0)->fn30)(temp_a0);
}
#endif

#if FW_VERSION == 103
// symbol: func_0001AD40
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
extern "C" void func_0001AD40(s32 cancelled, PhJobRec *rec, s32 x, s32 status) {
    if (cancelled == 0) {
        rec->done(status, rec->arg);
        if (status == 0) {
            PhNotifyNode *n = (PhNotifyNode *) rec->node;
            PhNotifyNode *head = n->next;

            func_0001A244(n);
            if (head != 0 && head->notifier != 0) {
                head->notifier->OnClosed(head);
            }
        }
    }
    operator delete(rec);
}

extern "C" s32 func_0001ADD0(PhNamedHolder *o, s32 arg1) {
    PhIoStat st;
    s32 r = sceIoGetstat(o->Entry()->GetName().buf, &st);

    if (r == 0) {
        PhDateTime t;

        t.year = st.st_mtime.year;
        t.month = st.st_mtime.month;
        t.day = st.st_mtime.day;
        t.hour = st.st_mtime.hour;
        t.minute = st.st_mtime.minute;
        t.second = st.st_mtime.second;
        t.microsecond = st.st_mtime.microsecond;
        func_0001A738((u8 *) o, (const Quad *) &t);
    }
    return r;
}
#endif

#if FW_VERSION == 103
extern "C" void func_0001A708(s32 cancelled, PhJobVecOwner *obj, s32 val) {
    if (cancelled == 0) {
        func_0001A814(obj, val);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001AE90(s32 arg0) {
    func_0001A984((PhFmtItem *)arg0);
}
#endif

#if FW_VERSION == 103
void func_0001AEAC(s32 arg0, PhotoObj *arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {

    } else {
        func_0001A814((PhJobVecOwner *)arg1, arg2);
        arg1->unk24 = arg3;
        func_00018B64((struct Owner1AC08 *) arg1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001AEAC(s32 arg0, PhotoObj *arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {

    } else {
        func_0001A814((PhJobVecOwner *)arg1, arg2);
        arg1->unk20 = arg3;
        func_0001AC08((struct Owner1AC08 *) arg1);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AF04);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AFC0);

Class_00024FA8_2::~Class_00024FA8_2() {
    Cleanup();
    if (this->unk18) {
        delete[] this->unk18;
    }
}
#endif

#if FW_VERSION == 103
Class_00024FA8::~Class_00024FA8() {
    Cleanup();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct NameOwner1B180 {
    u8 pad0[0x18];
    char *name;
};

extern "C" void func_0001B180(NameOwner1B180 *o, const char *s) {
    if (s != 0) {
        o->name = new char[sce_paf_private_strlen((s32) s) + 1];
        if (o->name != 0) {
            ((char *(*)(char *, const char *)) sce_paf_private_strcpy)(o->name, s);
        }
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
// symbol: func_0001B1E8

VStrN Class_00024FA8::PathTailOf(const Str_0000389C *path) {
    s32 i = func_00011334(path, D_00024E80, -1, sce_paf_private_strlen((s32) D_00024E80));

    if (i < 0) {
        return VStrN(*(const VStr *) path);
    }
    return func_0000394C((const VStr *) path, i + 1, -1);
}

void PhAsyncLoader::When(void (*cb)(PhAsyncLoader *l, s32 result, s32 arg), s32 arg) {
    if (state < 2) {
        if (cb != 0) {
            PhLoaderWaiter *w = new PhLoaderWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (waiters != 0) {
                PhLoaderWaiter *p = waiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                waiters = w;
            }
        }
        if (state == 1) {
            if (job != 0) {
                return;
            }
            Reset(1);
        }
#if FW_VERSION == 103
        job = (s32) Job_Start(0, (void (*)(void ***)) func_0001AE3C, this, -1, -1, (M2C_UNK *) func_0001B880);
#else
        job = (s32) Job_Start(0, (void (*)(void ***)) func_0001B780, this, -1, -1, (M2C_UNK *) func_0001B7F8);
#endif
        state = 1;
    } else {
        if (cb != 0) {
            cb(this, Result(), arg);
        }
#if FW_VERSION == 103
        func_0001AAB8((s32) this);
#else
        func_0001B3FC((s32) this);
#endif
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005100(PhotoObj *obj) {
    s32 temp_v0;

    func_0001B4C4((s32) obj);
    func_0001B718((s32) obj);
    temp_v0 = obj->unk2C;
    if (temp_v0 != 0) {
        Job_Cancel2(0, temp_v0);
        obj->unk2C = 0;
    }
}
#endif

#if FW_VERSION == 103
void func_00005100(struct Unk_func_00003DCC_0 *arg0) {
    s32 temp_v0;

    func_0001B4C4((s32) arg0);
    func_0001B718((s32) arg0);
    temp_v0 = ((PhotoObj *) arg0)->unk38;
    if (temp_v0 != 0) {
        Job_Cancel2(0, temp_v0);
        ((PhotoObj *) arg0)->unk38 = 0;
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001AAB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B3FC);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001B4C4(PhotoObj *obj_2) {
#if FW_VERSION == 103
    s32 n = obj_2->unk30;
#else
    s32 n = obj_2->unk24;
#endif

    if (n != 0) {
        s32 c = ((PhotoObj *)n)->unk08;

        if (c != 0) {
            func_0001E674((PhCbNode *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
#if FW_VERSION == 103
        obj_2->unk30 = 0;
#else
        obj_2->unk24 = 0;
#endif
    }
}

void func_0001B52C(s32 arg0) {
    func_0000529C(arg0, 0, 0);
}

void PhAsyncLoader::LoadStage(void (*cb)(s32 arg), s32 arg) {
    if (state < 4) {
        if (cb != 0) {
            PhStageWaiter *w = new PhStageWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (stageWaiters != 0) {
                PhStageWaiter *p = stageWaiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                stageWaiters = w;
            }
        }
        if (state == 3 && job != 0) {
            return;
        }
        if (state < 2) {
            When((void (*)(PhAsyncLoader *, s32, s32)) func_0001B52C, 0);
        } else {
#if FW_VERSION == 103
            job = (s32) Job_Start(0, (void (*)(void ***)) func_0001AEF0, this, -1, -1, (M2C_UNK *) func_0001AF3C);
#else
            job = (s32) Job_Start(0, (void (*)(void ***)) func_0001B834, this, -1, -1, (M2C_UNK *) func_0001B880);
#endif
            state = 3;
        }
    } else {
        if (cb != 0) {
            cb(arg);
        }
#if FW_VERSION == 103
        func_0001AD34(this);
#else
        func_0001B678(this);
#endif
    }
}
#endif

#if FW_VERSION == 103
inline PhStageWaiter::~PhStageWaiter() {
    PhStageWaiter *n = next;
    if (__builtin_expect(n != 0, 0)) {
        func_0001E6B4((PhCbNode *) n);
        operator delete(n);
    }
}

extern "C" void func_0001AD34(PhAsyncLoader *o) {
    while (o->stageWaiters != 0) {
        PhStageWaiter *n = o->stageWaiters;
        o->stageWaiters = n->next;
        n->next = 0;
        if (n->cb != 0) {
            n->cb(n->arg);
        }
        delete n;
    }
    o->job = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
inline PhStageWaiter::~PhStageWaiter() {
    PhStageWaiter *n = next;
    if (__builtin_expect(n != 0, 0)) {
        func_0001E6B4((PhCbNode *) n);
        operator delete(n);
    }
}


extern "C" void func_0001B678(PhAsyncLoader *o) {
    while (o->stageWaiters != 0) {
        PhStageWaiter *n = o->stageWaiters;
        o->stageWaiters = n->next;
        n->next = 0;
        if (n->cb != 0) {
            n->cb(n->arg);
        }
        delete n;
    }
    o->job = 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001B718(PhotoObj *obj_2) {
#if FW_VERSION == 103
    s32 n = obj_2->unk34;
#else
    s32 n = obj_2->unk28;
#endif

    if (n != 0) {
        s32 c = ((PhotoObj *)n)->unk08;

        if (c != 0) {
            func_0001E6B4((PhCbNode *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
#if FW_VERSION == 103
        obj_2->unk34 = 0;
#else
        obj_2->unk28 = 0;
#endif
    }
}
#endif

#if FW_VERSION == 103
struct Obj1B780 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual void v10();
    virtual u32 v14();
    virtual void v18(); virtual void v1C(); virtual void v20();
    virtual void v24();
    u8 pad4[0x24];
    s32 state;
};

extern "C" s32 func_0001AE3C(Obj1B780 *o, void *job) {

    o->v24();
    if (job != NULL && Job_isCanceled(job)) {
        return 0;
    }
    if (o->v14() < 2) {
        o->state = 4;
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Obj1B780 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual u32 v10();
    virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20();
    u8 pad4[0x18];
    s32 state;
};

extern "C" s32 func_0001B780(Obj1B780 *o, void *job) {

    o->v20();
    if (job != NULL && Job_isCanceled(job)) {
        return 0;
    }
    if (o->v10() < 2) {
        o->state = 4;
    }
    return 1;
}
#endif

#if FW_VERSION == 103
extern "C" void func_0001B880(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0 && arg3 == 1) {
        func_0001AAB8(arg1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0001B7F8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0 && arg3 == 1) {
        func_0001B3FC(arg1);
    }
}

extern "C" s32 func_0001B834(PhVObj *o, void *job) {
    o->v28();
    if (job != NULL && Job_isCanceled(job)) {
        return 0;
    }
    return 1;
}

extern "C" void func_0001B880(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0 && arg3 == 1) {
        func_0001B678((PhAsyncLoader *) arg1);
    }
}
#endif

#if FW_VERSION == 103
extern "C" s32 func_0001AEF0(PhVObj *o, void *job) {
    o->v28();
    if (job != NULL && Job_isCanceled(job)) {
        return 0;
    }
    return 1;
}

extern "C" void func_0001AF3C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == 0 && arg3 == 1) {
        func_0001AD34((PhAsyncLoader *) arg1);
    }
}

extern "C" void func_0001B53C_v103(struct Unk_D_00031B84 *obj);
extern "C" s32 func_0001C0B8(void);

extern "C" void func_0001AF78(void) {
    if (D_00026908 == NULL || D_00026908->unk5C == 0) {
        func_0001B53C_v103(D_00026908);
        D_00026908->unk5C = Job_Start(0, (void (*)(void ***)) func_0001C0B8, NULL, -1, -1, (M2C_UNK *) func_0001C0F8);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019544);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_00019710);

Class_000260E8::~Class_000260E8() {
    Cleanup(0);
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B3F0);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B53C_v103);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B680);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0001B8BC(void) {
    struct Unk_D_00031B84 *temp_s0;

    if ((D_00031B84 == NULL) || (D_00031B84->unk50 == 0)) {
        func_0001BD20((s32) D_00031B84);
        temp_s0 = D_00031B84;
        temp_s0->unk50 = Job_Start(0, func_0001C92C, NULL, -1, -1, &func_0001C96C);
    }
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001B928);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BA08);

Class_00024F70_2::~Class_00024F70_2() {
    Cleanup(0);
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BBD4);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BD20);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BE64);
#endif

#if FW_VERSION == 103
s32 func_0001C51C(PhTwoLists *o, u32 i) {
    if (i < o->Count()) {
        if (i < o->first.Size()) {
            return o->first.Word(i);
        }
        return o->second.Word(i - o->first.Size());
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_0001C51C(PhTwoLists *o, u32 i) {
    if (i < o->Count()) {
        if (i < o->first.Size()) {
            return o->first.Word(i);
        }
        return o->second.Word(i - o->first.Size());
    }
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C594);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001BE78);

struct Job1C92C {
    virtual void v0();
    virtual void v4();
};

extern "C" s32 func_0001C0B8(void) {
    if (D_00026908 != NULL) {
        ((Job1C92C *) D_00026908)->v4();
    }
    return 1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C6EC);
#endif

#if FW_VERSION == 150
struct Job1C92C {
    virtual void v0();
    virtual void v4();
};

extern "C" s32 func_0001C92C(void) {
    if (D_00031B84 != NULL) {
        ((Job1C92C *) D_00031B84)->v4();
    }
    return 1;
}
#endif

#if FW_VERSION == 152
struct Job1C92C {
    virtual void v0();
    virtual void v4();
};

extern "C" s32 func_0001C92C(void) {
    if (D_00026908 != NULL) {
        ((Job1C92C *) D_00026908)->v4();
    }
    return 1;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_0001C0F8(void) {
    D_00026908 = 0;
}
#endif

#if FW_VERSION == 103
static inline s32 PhStrCmp(const char *a, const char *b) {
    return sce_paf_private_strcmp((s32 *) a, (M2C_UNK *) b);
}
static inline s32 PhCompareName(PhNamed *a, PhNamed *b) {
    return PhStrCmp(a->GetName().buf, b->GetName().buf);
}
extern "C" s32 func_0001C104(PhNamed **a, PhNamed **b) {
    return PhCompareName(*a, *b);
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001C184);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct Named1C978 {
    void *vptr;
    const char *name;
    Str_0000389C GetName() const { return Str_0000389C(name); }
};
static inline s32 PhStrCmp(const char *a, const char *b) {
    return sce_paf_private_strcmp((s32 *) a, (M2C_UNK *) b);
}
static inline s32 PhCompareName(Named1C978 *a, Named1C978 *b) {
    return PhStrCmp(a->GetName().buf, b->GetName().buf);
}
extern "C" s32 func_0001C978(Named1C978 **a, Named1C978 **b) {
    return PhCompareName(*a, *b);
}

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001CA08);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001CB00(void) {
    s32 sp0;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = sceIoDevctl(&D_00024E8C, 0x02125802, NULL, 0U, &sp0, 4U);
    var_a1 = temp_v0;
    if (temp_v0 >= 0) {
        var_a1 = 1;
        if (sp0 != 0x11) {
            var_a1 = ((s32) sp0 == 0x41) * 2;
        }
    }
    return var_a1;
}

s32 func_0001CB60(void) {
    s32 fd = (s32) sceIoOpen(&D_00024E8C, 1, 0);
    s32 val;
    s32 r;

    if (fd < 0) {
        return fd;
    }
    val = 0;
    r = sceIoIoctl(fd, 0x2125008, NULL, 0, &val, 4);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    sceIoClose(fd);
    return val == 0;
}

s32 func_0001CBF0(void) {
    s32 fd = (s32) sceIoOpen(&D_00024E8C, 1, 0);
    s32 val;
    s32 r;

    if (fd < 0) {
        return fd;
    }
    val = 0;
    r = sceIoIoctl(fd, 0x2125009, NULL, 0, &val, 4);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    sceIoClose(fd);
    return val;
}
#endif

#if FW_VERSION == 103
extern "C" void func_0001A84C(Class_00024F30 *, s32);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" void func_0001CD50(Class_00024F30 *, s32);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
Class_00024F30::~Class_00024F30() {
#if FW_VERSION == 103
    func_0001A84C(this, 1);
#else
    func_0001CD50(this, 1);
#endif
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001A84C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001CD50);
#endif

#if FW_VERSION < 201
struct V1CE30 {
    virtual ~V1CE30();
};
struct Iter1CE30 {
    V1CE30 **p;
    Iter1CE30() : p(0) {}
    Iter1CE30(V1CE30 **x) : p(x) {}
    ~Iter1CE30() {}
    Iter1CE30 &operator++() { p++; return *this; }
    Iter1CE30 operator+(s32 n) const { Iter1CE30 a(*this); a.p += n; return Iter1CE30(a.p); }
    bool operator!=(const Iter1CE30 &o) const { return p != o.p; }
    V1CE30 *operator*() const { return *p; }
};
typedef Iter1CE30 (*Erase1CE30Fn)(void *, Iter1CE30, Iter1CE30);
struct Vec1CE30 {
    V1CE30 **data;
    s32 count;
    s32 cap;
    s32 unkC;
    Iter1CE30 begin() { return Iter1CE30(data); }
    Iter1CE30 end() { return Iter1CE30(data + count); }
    Iter1CE30 erase(Iter1CE30 pos) {
        return ((Erase1CE30Fn)func_0001E3B8)(this, pos, pos + 1);
    }
};
struct Obj1CE30 {
#if FW_VERSION < 150
    u8 pad0[0x3C];
#else
    u8 pad0[0x30];
#endif
    Vec1CE30 vec;
    void EraseItem(V1CE30 *item);
};
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 func_0001CDD4(PhotoVer150M12 *arg0) {
    return arg0->unk40;
}

// symbol: func_00007000

PhNodeList *PhNodeList::At(u32 i) {
    if (i < Count()) {
        return (PhNodeList *) items.At(i);
    }
    return 0;
}

void Obj1CE30::EraseItem(V1CE30 *item) {
    Obj1CE30 *self = this;
    for (Iter1CE30 it = self->vec.begin(); it != self->vec.end(); ++it) {
        if (*it == item) {
            self->vec.erase(it);
            delete item;
            break;
        }
    }
}

void func_0001CEE4(s32 arg0, s32 arg1, s32 arg2) {
    PhotoObj *temp_v0;
    temp_v0 = (PhotoObj *)(((void *) operator new((unsigned int) (0xC))));
    temp_v0->unk00 = arg0;
    temp_v0->unk04 = arg1;
    temp_v0->unk08 = arg2;
    Job_Start(0, func_0001CF54, temp_v0, -1, -1, (M2C_UNK *) &func_0001D000);
}

extern "C" s32 func_0001CF54(PhNodeList **job) {
    u32 i;

    for (i = 0; i < (*job)->Count(); i++) {
        s32 r = (*job)->At(i)->ItemStatus();

        if (r != 0) {
            return r;
        }
        func_0001A244((PhNotifyNode *) (*job)->At(i));
        i--;
    }
    return (*job)->Status();
}

void func_0001D000(s32 cancelled, PhJobRec *rec, s32 x, s32 status) {
    if (cancelled == 0) {
        rec->done(status, rec->arg);
        if (status == 0 && ((PhNodeList *) rec->node)->HasListener() != 0) {
            func_0001A244((PhNotifyNode *) rec->node);
        }
    }
    operator delete(rec);
}
#endif

#if FW_VERSION == 103
Class_00024EF0::Class_00024EF0(Str_0000389C path, s32 x) : Class_00024F30(path, x) {
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D084);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001CAA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D134);

INCLUDE_ASM("nonmatchings/photo_plugin_02BC40", func_0001D1E4);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E80);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E84);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E88);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E8C);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00025FC4);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00025FC8);

/* a virtual of Class_00024EC8 (vtable slot 3); returns an empty 64-bit value */
#endif

#if FW_VERSION == 100
void func_0001A814(PhJobVecOwner *obj, s32 val) {
    for (PhJobVecIt it = obj->vec.begin(); it != obj->vec.end(); ++it) {
        if (*it == val) {
            obj->vec.erase(it);
            break;
        }
    }
}
#endif

#if FW_VERSION < 201
// symbol: func_000185B0
extern "C" s32 func_000185B0(PhImgEntry *o, s32 w, s32 h);
/* load the entry's image at w x h, turned by its EXIF orientation */
#endif

#if FW_VERSION == 100
s32 func_000185B0(PhImgEntry *o, s32 w, s32 h) {
    paf::Image *img = o->OpenImage();

    if (img == NULL) {
        return -1;
    }
    s16 orient = o->GetOrient();
    paf::ImageExtent org = img->GetOriginalExtent();
    s32 ew;
    s32 eh;

    switch (orient) {
    case 5:
    case 6:
    case 7:
    case 8:
        ew = h;
        eh = w;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    default:
        ew = w;
        eh = h;
        break;
    }
        img->SetExtent(paf::ImageExtent(ew, eh), (paf::OpResizeType) 0);
    switch (orient) {
    case 5:
    case 6:
        img = img->Rotation90(1);
        break;
    case 3:
    case 4:
        img = img->Rotation90(2);
        break;
    case 7:
    case 8:
        img = img->Rotation90(-1);
        break;
    }
    img->Load(true);
    func_0001820C((PhImageHolder *) o, img);
    return 1;
}

s32 func_000186EC(Str_0000389C path) {
    Str_0000389C ext = PhSub(&path, func_00011334(&path, D_00023F40, -1, sce_paf_private_strlen((s32) D_00023F40)) + 1, -1);

    if (PhStrEq(ext.buf, D_00023F44) || PhStrEq(ext.buf, D_00023F48)) {
        return 2;
    }
    if (PhStrEq(ext.buf, D_00023F4C) || PhStrEq(ext.buf, D_00023F50)) {
        return 1;
    }
    if (PhStrEq(ext.buf, D_00023F54_v100) || PhStrEq(ext.buf, D_00023F58)) {
        return 3;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F40);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F44);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F48);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F4C);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F50);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F54_v100);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00023F58);

// symbol: func_0001A8A8

void func_0001A8A8(PhLoadable *o, void (*cb)(s32 result, s32 arg), s32 arg) {
    if (o->result == 0) {
        if (cb != 0) {
            PhWaiter *w = new PhWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (o->waiters != 0) {
                PhWaiter *p = o->waiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                o->waiters = w;
            }
        }
        func_0001A7F0((u8 *) o, Job_Start(0, (void (*)(void ***)) func_0001AE90, o, -1, -1, (M2C_UNK *) func_0001AEAC));
    } else if (cb != 0) {
        cb(o->result, arg);
    }
}
#endif

#if FW_VERSION < 201
class PhFmtItem {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual PhNamed *GetFile();
    u8 unk4[0x20];
    s32 format;
};
#endif

#if FW_VERSION == 100
s32 func_0001A984(PhFmtItem *item) {
    if (item->format != 0) {
        return item->format;
    }
    Str_0000389C path = item->GetFile()->GetName();
    s32 extFmt = func_000186EC(path);
    paf::Image *img = paf::Image::Open(path.buf, NULL, (paf::ImageFormat) extFmt, 0, 0);
    s32 res;
    if (img != NULL) {
        s32 imgFmt = *(s32 *) ((u8 *) img + 0x60);
        if (imgFmt == extFmt) {
            switch (imgFmt) {
                case 1:
                    res = 4;
                    break;
                case 2:
                    res = 3;
                    break;
                case 3:
                    res = 5;
                    break;
                case 0:
                case 4:
                default:
                    res = 1;
                    break;
            }
        } else {
            res = -1;
        }
        delete img;
    } else {
        switch (paf::Image::GetErrorType()) {
            case 2:
                res = -2;
                break;
            case 3:
            case 4:
                res = -1;
                break;
            default:
                res = 1;
                break;
        }
    }
    if (res == 3) {
        PhExif *exif = func_0002BF84(path.buf);
        if (exif != NULL) {
            res = 2;
            delete exif;
        }
    }
    item->format = res;
    return res;
}

void func_00018B64(PhotoObj *obj_2) {
    PhCbNode *n;

    for (n = (PhCbNode *)(void *)obj_2->unk3C; n != NULL; n = n->next) {
        if (n->cb != NULL) {
            n->cb(obj_2->unk24, n->arg);
        }
    }
    func_0001ACB0(obj_2);
}

void func_0001ACB0(PhotoObj *obj) {
    s32 n = obj->unk3C;

    if (n != 0) {
        s32 c = ((PhotoObj *)n)->unk08;

        if (c != 0) {
            func_0001E764((PhCbNode *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        obj->unk3C = 0;
    }
}

void func_00018C2C(PhotoObj *arg0) {
    void **temp_v0;

    temp_v0 = (void **)arg0->unk08;
    ((M2C_UNK (*)(void **, s32, s32))((PhotoVt *)(*temp_v0))->fn34)(temp_v0, arg0->unk00, arg0->unk04);
}

void func_00018C60(s32 flag, PhListenerRec *rec, s32 x, s32 mode) {
    if (flag == 0) {
        func_0001A814((PhJobVecOwner *)rec->node, x);
        if (mode == 1) {
            func_00017DC4(rec->node);
        }
    }
    operator delete(rec);
}

void func_0001AD18(PhotoVtVer150M20 ***arg0) {
    PhotoVtVer150M20 **temp_a0;

    temp_a0 = *arg0;
    ((M2C_UNK (*)(PhotoVtVer150M20 **))(*temp_a0)->fn30)(temp_a0);
}

// symbol: func_0001AD40

extern "C" void func_0001AD40(s32 cancelled, PhJobRec *rec, s32 x, s32 status) {
    if (cancelled == 0) {
        rec->done(status, rec->arg);
        if (status == 0) {
            PhNotifyNode *n = (PhNotifyNode *) rec->node;
            PhNotifyNode *head = n->next;

            func_0001A244(n);
            if (head != 0 && head->notifier != 0) {
                head->notifier->OnClosed(head);
            }
        }
    }
    operator delete(rec);
}

s32 func_0001ADD0(PhNamedHolder *o, s32 arg1) {
    PhIoStat st;
    s32 r = sceIoGetstat(o->Entry()->GetName().buf, &st);

    if (r == 0) {
        PhDateTime t;

        t.year = st.st_mtime.year;
        t.month = st.st_mtime.month;
        t.day = st.st_mtime.day;
        t.hour = st.st_mtime.hour;
        t.minute = st.st_mtime.minute;
        t.second = st.st_mtime.second;
        t.microsecond = st.st_mtime.microsecond;
        func_0001A738((u8 *) o, (const Quad *) &t);
    }
    return r;
}

void func_00018E38(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {

    } else {
        func_0001A814((PhJobVecOwner *)arg1, arg2);
        if (arg3 == 0) {
            func_00017DC4(arg1);
        }
    }
}

void func_0001AE90(s32 arg0) {
    func_0001A984((PhFmtItem *)arg0);
}

void func_0001AEAC(s32 arg0, PhotoObj *arg1, s32 arg2, s32 arg3) {
    if (arg0 != 0) {

    } else {
        func_0001A814((PhJobVecOwner *)arg1, arg2);
        arg1->unk24 = arg3;
        func_00018B64(arg1);
    }
}

Class_00024FA8::~Class_00024FA8() {
    Cleanup();
}

// symbol: func_0001B1E8

VStrN Class_00024FA8::PathTailOf(const Str_0000389C *path) {
    s32 i = func_00011334(path, D_00024E80, -1, sce_paf_private_strlen((s32) D_00024E80));

    if (i < 0) {
        return VStrN(*(const VStr *) path);
    }
    return func_0000394C((const VStr *) path, i + 1, -1);
}

// symbol: func_0001B280

void PhAsyncLoader::When(void (*cb)(PhAsyncLoader *l, s32 result, s32 arg), s32 arg) {
    if (state < 2) {
        if (cb != 0) {
            PhLoaderWaiter *w = new PhLoaderWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (waiters != 0) {
                PhLoaderWaiter *p = waiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                waiters = w;
            }
        }
        if (state != 1) {
            job = (s32) Job_Start(0, (void (*)(void ***)) func_000194C4, this, -1, -1, (M2C_UNK *) func_0001B880);
            state = 1;
        }
    } else {
        if (cb != 0) {
            cb(this, Result(), arg);
        }
    }
}

// symbol: func_00005100

void func_00005100(struct Unk_func_00003DCC_0 *arg0) {
    s32 j;

    func_0001B4C4((s32) arg0);
    func_0001B718((s32) arg0);
    j = ((PhotoObj *)arg0)->unk38;
    if (j != 0) {
        Job_Cancel2(0, j);
    }
}

void func_000191E0(s32 obj) {
    PhCb3Node *n;

    for (n = (PhCb3Node *)(void *)((PhotoObj *)obj)->unk30; n != NULL; n = n->next) {
        if (n->cb != NULL) {
            n->cb((void *) obj, ((PhTwoLists *) obj)->Count(), n->arg);
        }
    }
    func_0001B4C4(obj);
    ((PhotoObj *)obj)->unk38 = 0;
}

void func_0001B4C4(PhotoObj *obj_2) {
    s32 n = obj_2->unk30;

    if (n != 0) {
        s32 c = ((PhotoObj *)n)->unk08;

        if (c != 0) {
            func_0001E674((PhCbNode *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        obj_2->unk30 = 0;
    }
}

void func_0001B52C(s32 arg0) {
    func_0000529C(arg0, 0, 0);
}

// symbol: func_0000529C

void PhAsyncLoader::LoadStage(void (*cb)(s32 arg), s32 arg) {
    if (state < 4) {
        if (cb != 0) {
            PhStageWaiter *w = new PhStageWaiter;

            w->next = 0;
            w->cb = cb;
            w->arg = arg;
            if (stageWaiters != 0) {
                PhStageWaiter *p = stageWaiters;

                while (p->next != 0) {
                    p = p->next;
                }
                p->next = w;
            } else {
                stageWaiters = w;
            }
        }
        if (state != 3) {
            if (state < 2) {
                When((void (*)(PhAsyncLoader *, s32, s32)) func_0001B52C, 0);
            } else {
                job = (s32) Job_Start(0, (void (*)(void ***)) func_0001951C, this, -1, -1, (M2C_UNK *) func_00019544);
                state = 3;
            }
        }
    } else {
        if (cb != 0) {
            cb(arg);
        }
    }
}

void func_000193F8(PhotoObj *obj_2) {
    PhCb1Node *n;

    for (n = (PhCb1Node *)(void *)obj_2->unk34; n != NULL; n = n->next) {
        if (n->cb != NULL) {
            n->cb(n->arg);
        }
    }
    func_0001B718(obj_2);
    obj_2->unk38 = 0;
}

void func_0001B718(PhotoObj *obj_2) {
    s32 n = obj_2->unk34;

    if (n != 0) {
        s32 c = ((PhotoObj *)n)->unk08;

        if (c != 0) {
            func_0001E6B4((PhCbNode *) c);
            operator delete((void *) c);
        }
        operator delete((void *) n);
        obj_2->unk34 = 0;
    }
}

s32 func_000194C4(PhVObj *o) {
    o->v24();
    return 1;
}

void func_0001B880(s32 arg0, s32 arg1) {
    if (arg0 != 0) {

    } else {
        func_000191E0(arg1);
    }
}

s32 func_0001951C(PhVObj *o) {
    o->v28();
    return 1;
}

void func_00019544(s32 arg0, s32 arg1) {
    if (arg0 != 0) {

    } else {
        func_000193F8(arg1);
    }
}

Class_00024F70::Class_00024F70(Str_0000389C path) : Class_00024FA8(path, 0) {
    items.PushBack((s32) new Class_00025068(name2, (s32) this));
    ScanDir();
    SortItems();
}

Class_00024F70::~Class_00024F70() {
    u32 i;

    for (i = 0; i < this->items.Size(); i++) {
        delete this->items.At(i);
    }
    this->items.Clear();
    for (i = 0; i < this->items2.Size(); i++) {
        delete this->items2.At(i);
    }
    this->items2.Clear();
}
#endif

#if FW_VERSION < 201
/* the scan runs in a job (NULL: none) that can be canceled */
static inline bool PhJobCanceled(void *job) {
    return job != NULL && Job_isCanceled(job) != 0;
}

extern Str_0000389C D_000248DC;     /* the photo folder below the root path */
#endif

#if FW_VERSION == 100
/* list the photo folder: first its subfolders, then its JPG files */
void Class_00024F70::ScanDir() {
    PhIoDirent dent;
    PhIoStat st;
    PhIoDirent *pd = &dent;
    Str_0000389C dir = PhStrCat(Str_0000389C(name2), D_000248DC);
    u8 priv[0x110];
    s32 fd;

    dent.d_private = priv;
    fd = sceIoDopen(dir.buf);
    if (fd >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            Str_0000389C name(pd->d_name);
            Str_0000389C full = PhStrCat(dir + D_00024E80, name);
            st = pd->d_stat;
            if (PhJobCanceled(unk38)) {
                sceIoDclose(fd);
                return;
            }
            if ((st.st_mode & 0x1000) != 0 && name != D_00023F40 && name != D_00024E88) {
                items.PushBack((s32) new Class_00024EF0(full, (s32) this));
            }
        }
        sceIoDclose(fd);
    }
    fd = sceIoDopen(dir.buf);
    if (fd >= 0) {
        while (sceIoDread(fd, pd) > 0) {
            Str_0000389C name(pd->d_name);
            Str_0000389C full = PhStrCat(dir + D_00024E80, name);
            st = pd->d_stat;
            if (PhJobCanceled(unk38)) {
                sceIoDclose(fd);
                return;
            }
            if ((st.st_mode & 0x2000) != 0 && sce_paf_private_strncmp(pd->d_name + name.len - 3, D_00023F44, 3) == 0) {
                items2.PushBack((s32) new Class_00023FE0_v100(full, (s32) this));
            }
        }
        sceIoDclose(fd);
    }
    unk28 = 2;
}

s32 func_0001C51C(PhTwoLists *o, u32 i) {
    if (i < o->Count()) {
        if (i < o->first.Size()) {
            return o->first.Word(i);
        }
        return o->second.Word(i - o->first.Size());
    }
    return 0;
}
#endif

#if FW_VERSION < 201
struct V1C594 {
    virtual void v0(); virtual void v4(); virtual void v8(); virtual void vC();
    virtual s32 v10();
};
struct Iter1C594 {
    V1C594 **p;
    Iter1C594() : p(0) {}
    Iter1C594(V1C594 **x) : p(x) {}
    ~Iter1C594() {}
    Iter1C594 &operator++() { p++; return *this; }
    Iter1C594 operator+(s32 n) const { Iter1C594 a(*this); a.p += n; return Iter1C594(a.p); }
    bool operator!=(const Iter1C594 &o) const { return p != o.p; }
    V1C594 *operator*() const { return *p; }
};
typedef Iter1C594 (*Erase1C594Fn)(void *, Iter1C594, Iter1C594);
struct Vec1C594 {
    V1C594 **data;
    s32 count;
    s32 cap;
    s32 unkC;
    Iter1C594 begin() { return Iter1C594(data); }
    Iter1C594 end() { return Iter1C594(data + count); }
    Iter1C594 erase(Iter1C594 pos) {
        return ((Erase1C594Fn)func_0001E278)(this, pos, pos + 1);
    }
};
struct Obj1C594 {
    u8 pad0[0x3C];
    Vec1C594 vec3C;
    Vec1C594 vec4C;
    void EraseItem(V1C594 *item);
};
#endif

#if FW_VERSION == 100
void Obj1C594::EraseItem(V1C594 *item) {
    Obj1C594 *self = this;
    if (item->v10() == 1) {
        for (Iter1C594 it = self->vec3C.begin(); it != self->vec3C.end(); ++it) {
            if (*it == item) {
                self->vec3C.erase(it);
                break;
            }
        }
    } else if (item->v10() == 0) {
        for (Iter1C594 it = self->vec4C.begin(); it != self->vec4C.end(); ++it) {
            if (*it == item) {
                self->vec4C.erase(it);
                break;
            }
        }
    }
}
#endif

#if FW_VERSION < 201
struct Arr1A384 : public Arr_0000970C {
    s32 &operator[](u32 idx) { return ((s32 *)data)[idx]; }
};
#endif

#if FW_VERSION == 100
void Class_00024F70::SortItems() {
    Arr1A384 *a1 = (Arr1A384 *)&items;
    u32 n1 = (u32)a1->count;
    s32 tmp1[n1];
    if (n1 >= 2) {
        for (u32 i = 0; i < n1; i++) {
            tmp1[i] = (*a1)[i];
        }
        sce_paf_private_qsort(&tmp1[1], n1 - 1, 4, (s32 (*)(const void *, const void *))func_0001A6B8);
        a1->Clear();
        for (u32 i = 0; i < n1; i++) {
            a1->PushBack(tmp1[i]);
        }
    }
    Arr1A384 *a2 = (Arr1A384 *)&items2;
    u32 n2 = (u32)a2->count;
    if (n2 != 0) {
        s32 tmp2[n2];
        for (u32 i = 0; i < n2; i++) {
            tmp2[i] = (*a2)[i];
        }
        sce_paf_private_qsort(tmp2, n2, 4, (s32 (*)(const void *, const void *))func_0001A738_v100);
        a2->Clear();
        for (u32 i = 0; i < n2; i++) {
            a2->PushBack(tmp2[i]);
        }
    }
    unk28 = 4;
}

s32 func_0001CB00(void) {
    s32 sp0;
    s32 temp_v0;
    s32 var_a1;

    temp_v0 = sceIoDevctl(&D_00024E8C, 0x02125802, NULL, 0U, &sp0, 4U);
    var_a1 = temp_v0;
    if (temp_v0 >= 0) {
        var_a1 = 1;
        if (sp0 != 0x11) {
            var_a1 = ((s32) sp0 == 0x41) * 2;
        }
    }
    return var_a1;
}

s32 func_0001CB60(void) {
    s32 fd = (s32) sceIoOpen(&D_00024E8C, 1, 0);
    s32 val;
    s32 r;

    if (fd < 0) {
        return fd;
    }
    val = 0;
    r = sceIoIoctl(fd, 0x2125008, NULL, 0, &val, 4);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    sceIoClose(fd);
    return val == 0;
}

s32 func_0001CBF0(void) {
    s32 fd = (s32) sceIoOpen(&D_00024E8C, 1, 0);
    s32 val;
    s32 r;

    if (fd < 0) {
        return fd;
    }
    val = 0;
    r = sceIoIoctl(fd, 0x2125009, NULL, 0, &val, 4);
    if (r < 0) {
        sceIoClose(fd);
        return r;
    }
    sceIoClose(fd);
    return val;
}
#endif

#if FW_VERSION < 201
static inline s32 PhCmpNames(const char *x, const char *y) {
    return ((s32 (*)(const char *, const char *))sce_paf_private_strcmp)(x, y);
}
#endif

#if FW_VERSION == 100
s32 func_0001A6B8(PhNamed **a, PhNamed **b) {
    PhNamed *pa = *a;
    PhNamed *pb = *b;

    return PhCmpNames(pa->GetName().buf, pb->GetName().buf);
}

s32 func_0001A738_v100(void **a, void **b) {
    void *pa = *a;
    void *pb = *b;
    Quad qa = func_0001A6C8(pa);
    Quad qb = func_0001A6C8(pb);

    if (func_00018CFC((PhotoDateTime *)&qa, (PhotoDateTime *)&qb) != 0) {
        return -1;
    }
    return func_00018CFC((PhotoDateTime *)&qb, (PhotoDateTime *)&qa) != 0;
}

Class_00024F30::~Class_00024F30() {
    u32 i;

    for (i = 0; i < this->items.Size(); i++) {
        delete this->items.At(i);
    }
    this->items.Clear();
}

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E80);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E88);

INCLUDE_RODATA("nonmatchings/photo_plugin_02BC40", D_00024E8C);

s32 func_0001CDD4(PhotoVer150M12 *arg0) {
    return arg0->unk40;
}

// symbol: func_00007000

PhNodeList *PhNodeList::At(u32 i) {
    if (i < Count()) {
        return (PhNodeList *) items.At(i);
    }
    return 0;
}

void Obj1CE30::EraseItem(V1CE30 *item) {
    Obj1CE30 *self = this;
    for (Iter1CE30 it = self->vec.begin(); it != self->vec.end(); ++it) {
        if (*it == item) {
            self->vec.erase(it);
            delete item;
            func_00017DC4((s32)self);
            break;
        }
    }
}
#endif
