/* lang: c++ */
/* cflags: -O2 -ffunction-sections */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

/* The EXIF reader: an object of its own. Its "rb" string is stored a second time by the next object
   (photo_plugin_02BC40), and its int-map templates are the last functions before that object. 2.01+: still in
   photo_plugin_02BC40.c. */

/* the vtables of the slide views (photo_plugin_01359C): they follow that object's float pool */
#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/photo_plugin_016DB4", D_00025EE8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/photo_plugin_016DB4", D_00024DE0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/photo_plugin_016DB4", D_00024D30);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/photo_plugin_016DB4", D_000314A8);

INCLUDE_RODATA("nonmatchings/photo_plugin_016DB4", D_000314B8);
#endif

#if FW_VERSION == 100
// symbol: func_0002BF84
#endif

#if FW_VERSION < 150
PhExif *func_0002BF84(const char *path) {
    void *fp = sce_paf_private_fopen(path, "rb");
    PhExif *exif;

    if (fp == 0) {
        return 0;
    }
    u8 soi[2];
    sce_paf_private_fread(soi, 2, 1, fp);
    if (((soi[0] << 8) | soi[1]) != 0xFFD8) {
        sce_paf_private_fclose(fp);
        return 0;
    }
    exif = 0;
    u8 w[2];
    for (;;) {
        sce_paf_private_fread(w, 2, 1, fp);
        s32 marker = (w[0] << 8) | w[1];
        sce_paf_private_fread(w, 2, 1, fp);
        s32 len = ((w[0] << 8) | w[1]) - 2;
        if (marker == 0xFFE1) {
            s32 pos = sce_paf_private_ftell(fp);
            u8 *data = new u8[len];
            sce_paf_private_fread(data, len, 1, fp);
            exif = new PhExif(pos, data);
            delete[] data;
            break;
        }
        sce_paf_private_fseek(fp, len, 1);
        if (marker == 0xFFDA) {
            break;
        }
    }
    sce_paf_private_fclose(fp);
    return exif;
}
#endif

#if FW_VERSION == 100
inline PhOwnedMap::~PhOwnedMap() {
    PhMapIt it((PhIntMapNode *) func_0002CCEC((void **) this));

    for (; it != PhMapIt(0); it++) {
        delete it.Value();
    }
    func_0002CD94(this);
}

inline PhIntMap::PhIntMap(const VAlloc &a) {
    ((void (*)(PhIntMap *, const VAlloc *)) func_0002CC40)(this, &a);
}

/* the C2/C1 pair */

PhExif::PhExif(s32 pos, const u8 *data) : big(1), tiffPos(pos + 6) {
    const u8 *p = data + 6;
    const u8 *base = p;

    big = (((data[6] << 8) | data[7]) == 0x4D4D);
    p += 2;
    func_0002CB04(p, 2, big);
    p += 2;
    u32 ifd0 = func_0002CB04(p, 4, big);
    u32 ifd1 = ReadIfd(ifd0, base);
    PhMapVal *sub = func_0001722C(&map, 0x8769);
    if (sub != NULL) {
        ReadIfd(func_0002CAA8((Unk_func_0002CAA8_0 *) sub), base);
    }
    if (ifd1 != 0) {
        ReadIfd(ifd1, base);
    }
}

/* the D2/D1 pair */

PhExif::~PhExif() {
}

// symbol: func_0001722C

extern "C" PhMapVal *func_0001722C(PhIntMap *m, s32 key) {
    PhMapIt it = PhMapFind(m, key);

    if (it != PhMapIt(NULL)) {
        return it.Value();
    }
    return 0;
}

u32 PhExif::ReadIfd(u32 off, const u8 *base) {
    const u8 *p = base + off;
    s32 n = func_0002CB04(p, 2, big);
    s32 i;

    p += 2;
    for (i = 0; i < n; i++) {
        u32 tag = func_0002CB04(p, 2, big);
        p += 2;
        s32 type = func_0002CB04(p, 2, big);
        p += 2;
        s32 count = func_0002CB04(p, 4, big);
        p += 4;
        PhMapVal *v = new PhMapVal(type, count, p, base, big);
        func_000177B4(&map, tag) = v;
        p += 4;
    }
    return func_0002CB04(p, 2, big);
}

/* the C2/C1 pair */
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 201
PhExif *func_0002BF84(const char *path) {
    void *fp = sce_paf_private_fopen(path, "rb");
    PhExif *exif;

    if (fp == 0) {
        return 0;
    }
    u8 soi[2];
    sce_paf_private_fread(soi, 2, 1, fp);
    if (((soi[0] << 8) | soi[1]) != 0xFFD8) {
        sce_paf_private_fclose(fp);
        return 0;
    }
    exif = 0;
    u8 w[2];
    s32 ret;
    for (;;) {
        ret = sce_paf_private_fread(w, 2, 1, fp);
        if (ret != 1) {
            break;
        }
        s32 marker = (w[0] << 8) | w[1];
        ret = sce_paf_private_fread(w, 2, 1, fp);
        if (ret != 1) {
            break;
        }
        s32 len = ((w[0] << 8) | w[1]) - 2;
        if (marker == 0xFFE1 && len >= 15) {
            s32 pos = sce_paf_private_ftell(fp);
            u8 *data = new u8[len];
            ret = sce_paf_private_fread(data, 1, len, fp);
            if (ret != len) {
                break;
            }
            exif = new PhExif(pos, data, ret);
            delete[] data;
            break;
        }
        ret = sce_paf_private_fseek(fp, len, 1);
        if (ret != 0) {
            break;
        }
        if (marker == 0xFFDA) {
            break;
        }
    }
    sce_paf_private_fclose(fp);
    return exif;
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002BF84);
#endif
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

extern "C" void func_0002CB84(PhTagMap *m);

PhExif::~PhExif() {
    func_0002CB84(&map);
    func_0002CB84(&map2);
}

extern "C" PhMapVal *func_0002CC08(s32 key, PhIntMap *m);

PhMapVal *PhExif::Find(s32 key) {
    return func_0002CC08(key, &map);
}

PhMapVal *PhExif::Find2(s32 key) {
    return func_0002CC08(key, &map2);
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
        if (func_0002CC08(tag, m) != NULL) {
            p += 4;
            continue;
        }
        PhMapVal *v = new PhMapVal(type, count, p, base, big);
        p += 4;
        func_000177B4(m, tag) = v;
    }
    return func_0002CB04(p, 4, big);
}

/* true for a picture with the (Sony) maker note's "1" in entry 0x1000 */
s32 PhExif::HasSonyMark() {
    s32 found = 0;
    PhMapVal *note = Find(0x927C);

    if (note != 0) {
        const u8 *ifd = (const u8 *) func_0002CAFC((struct Unk_func_0002CAFC_0 *) note);
        if (sce_paf_private_strcmp((const char *) ifd, "SONY DSC ") == 0) {
            ifd += 12;
            u8 order = big;

            big = 0;
            PhTagMap map;
            ReadIfd(0, ifd, &map);
            big = order;
            PhMapVal *v = func_0002CC08(0x1000, &map);
            if (v != 0 && *(const s8 *) func_0002CAFC((struct Unk_func_0002CAFC_0 *) v) == 1) {
                found = 1;
            }
            func_0002CB84(&map);
        }
    }
    return found;
}
#endif

#if FW_VERSION < 150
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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", _ZN6PhExifC2EiPKhi);

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", _ZN6PhExifC1EiPKhi);

extern "C" void func_0002CB84(PhTagMap *m);

PhExif::~PhExif() {
    func_0002CB84(&map);
    func_0002CB84(&map2);
}

extern "C" PhMapVal *func_0002CC08(s32 key, PhIntMap *m);

PhMapVal *PhExif::Find(s32 key) {
    return func_0002CC08(key, &map);
}

PhMapVal *PhExif::Find2(s32 key) {
    return func_0002CC08(key, &map2);
}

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

/* true for a picture with the (Sony) maker note's "1" in entry 0x1000 */
s32 PhExif::HasSonyMark() {
    s32 found = 0;
    PhMapVal *note = Find(0x927C);

    if (note != 0) {
        const u8 *ifd = (const u8 *) func_0002CAFC((struct Unk_func_0002CAFC_0 *) note);
        if (sce_paf_private_strcmp((const char *) ifd, "SONY DSC ") == 0) {
            ifd += 12;
            u8 order = big;

            big = 0;
            PhTagMap map;
            ReadIfd(0, ifd, -1, &map);
            big = order;
            PhMapVal *v = func_0002CC08(0x1000, &map);
            if (v != 0 && *(const s8 *) func_0002CAFC((struct Unk_func_0002CAFC_0 *) v) == 1) {
                found = 1;
            }
            func_0002CB84(&map);
        }
    }
    return found;
}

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

void func_00017660(PhotoObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk04;
    if (temp_v0 == 0) {

    } else {
        operator delete[]((void *) (temp_v0));
    }
}

void func_0002CA60(PhotoObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk04;
    if (temp_v0 == 0) {

    } else {
        operator delete[]((void *) (temp_v0));
    }
}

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

Str_0000389C func_0002CAC0(const PhMapVal *v) {
    return Str_0000389C((const char *) v->data);
}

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

#if FW_VERSION == 100
// symbol: func_000177B4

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

#if FW_VERSION == 103
extern "C" void func_0002CB84(PhTagMap *m) {
    PhMapIt it((PhIntMapNode *) func_0002CCEC((void **) m));

    for (; it != PhMapIt(0); it++) {
        delete it.Value();
    }
    func_0002CD94(m);
}

extern "C" PhMapVal *func_0002CC08(s32 key, PhIntMap *m) {
    PhMapIt it = PhMapFind(m, key);

    if (it != PhMapIt(NULL)) {
        return it.Value();
    }
    return 0;
}
#endif

#if FW_VERSION >= 150
#if FW_VERSION < 201
extern "C" void func_0002CB84(PhTagMap *m) {
    PhMapIt it((PhIntMapNode *) func_0002CCEC((void **) m));

    for (; it != PhMapIt(0); it++) {
        delete it.Value();
    }
    func_0002CD94(m);
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002CB84);
#endif

extern "C" PhMapVal *func_0002CC08(s32 key, PhIntMap *m) {
    PhMapIt it = PhMapFind(m, key);

    if (it != PhMapIt(NULL)) {
        return it.Value();
    }
    return 0;
}
#endif

void func_0002CC40(s32 arg0) {
    func_0002CE54((s32 *) arg0);
}

void func_0002CC5C(s32 arg0) {
    func_0002CE60((void *) arg0);
}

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

#if FW_VERSION >= 150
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

#if FW_VERSION == 100
// symbol: func_000179C8

PhMapInsertResult func_000179C8(PhIntMap *m, const void *kv) {
    bool inserted;
    PhMapIt it = func_0002CF10((RbTree_2CF10 *)m, kv, &inserted);

    return PhMapInsertResult(it, inserted);
}
#endif

void func_0002CE54(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}

void func_0002CE60(void *p) {
    func_0002CD94(p);
}

#if FW_VERSION >= 103
PhMapInsertResult func_000179C8(PhIntMap *m, const void *kv) {
    bool inserted;
    PhMapIt it = func_0002CF10((RbTree_2CF10 *)m, kv, &inserted);

    return PhMapInsertResult(it, inserted);
}
#endif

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
