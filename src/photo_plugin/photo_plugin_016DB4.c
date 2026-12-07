/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-gcse */
/* cflags[100]: -O2 -ffunction-sections -fno-gcse -fno-cse-skip-blocks */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "photo_plugin_decls.h"

/* 1.00: the int-map/EXIF reader is an object of its own, built without -fgcse (17114/171A0 only match so) */
#if FW_VERSION == 100
// symbol: func_0002BF84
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

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", _ZN6PhExifC2EiPKh);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0001884C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00018F34);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00018F88);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00017028);
#endif

#if FW_VERSION == 100
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", _ZN6PhExifC1EiPKh);
#endif

#if FW_VERSION == 100
__asm__("_ZN8PhMapValD1Ev = func_0002CA60\n_ZN8PhIntMapD2Ev = func_0002CC5C\n");
inline PhOwnedMap::~PhOwnedMap() {
    PhMapIt it((PhIntMapNode *) func_0002CCEC((void **) this));

    for (; it != PhMapIt(0); it++) {
        delete it.Value();
    }
    func_0002CD94(this);
}

/* the D2/D1 pair */
PhExif::~PhExif() {
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00018A6C);

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00018AB4);

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00018AFC);

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00018B20);

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00018B48);
#endif

#if FW_VERSION == 100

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
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00017388);
#endif

#if FW_VERSION == 100
/* the C2/C1 pair */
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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00018D60);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_000174F4);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00017660);
#endif

#if FW_VERSION == 100
void func_00017660(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v0 == 0) {

    } else {
        operator delete[]((void *) (temp_v0));
    }
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002C288);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_000191F0);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002C404);

void func_0002C44C(s32 arg0, M2C_UNK arg1) {
    func_0002CC08(arg1, arg0);
}

void func_0002C470(s32 arg0, s32 arg1) {
    func_0002CC08(arg1, arg0 + 0xC);
}

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002C498);

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002C658);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00019518);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00019570);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002C8B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 280
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00019868);
#endif

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/photo_plugin_016DB4", D_00032C50);
#endif

#if FW_VERSION >= 103
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002CA60);
#else
void func_0002CA60(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_v0 == 0) {

    } else {
        operator delete[]((void *) (temp_v0));
    }
}
#endif

s32 func_000176C0(void *arg0) {
    return *M2C_FIELD(arg0, s32 **, 4);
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

#if FW_VERSION == 100
Str_0000389C func_0002CAC0(const PhMapVal *v) {
    return Str_0000389C((const char *) v->data);
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002CAC0);
#endif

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

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0001918C);

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00019210);
#endif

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

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002CB84);

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002CC08);
#endif

void func_0002CC40(s32 arg0) {
    func_0002CE54((s32 *) arg0);
}

void func_0002CC5C(s32 arg0) {
    func_0002CE60((void *) arg0);
}

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_000177B4);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002D29C);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002C168);

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002C1E8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002CC78);
#endif

#if FW_VERSION < 260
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

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002CD24);

// symbol: func_0002CD94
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

s32 *func_0002CE1C(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = (s32) func_0002CEC0((PhIntMap *) arg1, (const s32 *) arg2);
    return arg0;
}

#if FW_VERSION == 100
// symbol: func_000179C8
PhMapInsertResult func_000179C8(PhIntMap *m, const void *kv) {
    bool inserted;
    PhMapIt it = func_0002CF10(m, kv, &inserted);

    return PhMapInsertResult(it, inserted);
}
#endif

#if FW_VERSION < 260
void func_0002CE54(s32 *p) {
    p[0] = 0;
    p[1] = 0;
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002CE54);
#endif

#if FW_VERSION < 260
void func_0002CE60(void *p) {
    func_0002CD94(p);
}
#else
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002CE60);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_00019484);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002D45C);
#endif

#if FW_VERSION >= 260
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002CEC0);

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002C528);

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002C660);

INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002C6B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002CE7C);
#endif

#if FW_VERSION < 260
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

#if FW_VERSION < 250
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002CF10);
#endif

#if FW_VERSION == 100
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
#elif FW_VERSION < 260
INCLUDE_ASM("nonmatchings/photo_plugin_016DB4", func_0002D07C);
#endif
#endif
