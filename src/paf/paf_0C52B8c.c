/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* cflags: -O2 -fno-exceptions -fno-rtti -fpermissive -fno-merge-constants */
/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
s32 func_0006D10C(s32 arg0) {
    void *sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    D_00138868 = 1;
    temp_v0_2 = sce_paf_private_memalign(0x10, arg0);
    D_001397B0 = temp_v0_2;
    if (temp_v0_2 != 0) {
        D_001A5B80 = Heap_Create(0, arg0, temp_v0_2);
    }
    temp_v0_3 = func_00116678((s32) &D_0013886C, 0x47);
    D_001A5B78 = temp_v0_3;
    M2C_VFIELD(&D_00138878, s32, 8) = func_000B8AE0(temp_v0_3);
    temp_v0 = func_000B94C8((s32) &D_00138878, &sp0);
    D_001A5B34 = temp_v0;
    return temp_v0 != 0;
}

void func_0006D1B8(void) {
    func_000B97C0(D_001A5B34);
    D_001A5B34 = 0;
    if (D_001A5B78 != 0) {
        func_00116858(D_001A5B78);
        D_001A5B78 = 0;
    }
    if (D_001A5B80 != 0) {
        Heap_Destroy(D_001A5B80);
        D_001A5B80 = 0;
    }
    if (D_001397B0 != 0) {
        sce_paf_private_free(D_001397B0);
        D_001397B0 = 0;
    }
}

extern u32 D_001397A0[2];
extern u32 D_001397A8[2];
extern s8 D_00138868;
extern "C" void func_0006D25C(u32 a, u32 b, u32 c, u32 d);
void func_0006D25C(u32 a, u32 b, u32 c, u32 d) { D_001397A0[0] = a; D_001397A0[1] = b; D_001397A8[0] = c; D_001397A8[1] = d; D_00138868 = !(a | c); }

extern "C" s32 func_0006DAD8(s32);
extern "C" void func_0006D290(u32 *d, u32 *s);

extern "C" void func_0006D290(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_0006DAD8((s32)d);
}

extern "C" s32 func_0006DAD8(s32);
extern "C" void func_0006D2C8(u32 *d, u32 *s);

extern "C" void func_0006D2C8(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_0006DAD8((s32)d);
}

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_001991D4);

INCLUDE_RODATA("nonmatchings/paf_0C52B8c", D_001991F0);

extern "C" void func_000C58FC(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_0006DAD8((s32) s);
}

extern "C" void func_000C5950(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_0006DAD8((s32) s);
}

extern "C" void func_000C59A4(s32 *p);

extern "C" void func_000C59A4(s32 *p) {
    PafSemaLock lock(&D_001A5B48);
    func_000C6198(p[1]);
    func_000C6198(p[0]);
}

extern "C" void dB2(s32 *p) __asm__("func_000C5A2C");

extern "C" void dB2(s32 *p) {
    PafSemaLock lock(&D_001A5B48);
    func_000C6198(p[1]);
    func_000C6198(p[0]);
}

struct FontFn_C5AB4 {
    s32 (*fn)(void *, u16, void *);
    s32 (*fn2)(void *, u16, void *);
};
extern FontFn_C5AB4 D_001991F0[];

struct FontSlot_C5AB4 {
    void *h;
    u32 pad;
    s32 ref;
};

struct GlyphInfo_C5BB0 {
    u32 f00;
    u32 f04;
    u32 f08;
    u8 pad0C[0x24];
    u32 f30;
    u8 pad34[0xC];
};

extern "C" s32 func_000C5AB4(void **self, s32 idx, u16 ch, void *arg3) {
    if (idx >= 2) return 0;
    PafSemaLock lock(&D_001A5B48);
    void **slot = ((ch & 0xFF00) == 0) ? (void **) self[0] : (void **) self[1];
    if (slot != 0) {
        void *h = *slot;
        if (h != 0 && ch >= 0x20) {
            return D_001991F0[idx].fn(h, ch, arg3) == 0;
        }
    }
    return 0;
}

extern "C" s32 func_000C5BB0(void **self, s32 idx, u16 ch, u32 *out0, u32 *out1, u32 *out2) {
    if (idx >= 2) return 0;
    PafSemaLock lock(&D_001A5B48);
    void **slot = ((ch & 0xFF00) == 0) ? (void **) self[0] : (void **) self[1];
    if (slot != 0) {
        void *h = *slot;
        if (h != 0 && ch >= 0x20) {
            GlyphInfo_C5BB0 info;
            if (D_001991F0[idx].fn(h, ch, &info) == 0) {
                if (out0 != 0) *out0 = info.f08 << 6;
                if (out1 != 0) {
                    if (info.f00 != 0) *out1 = (info.f00 + info.f08) << 6;
                    else *out1 = info.f30;
                }
                if (out2 != 0) *out2 = info.f30;
                return 1;
            }
        }
    }
    return 0;
}

extern "C" s32 func_000C5D04(FontSlot_C5AB4 **self, s32 idx, u16 ch, void *arg3) {
    if (idx >= 2) return 0;
    s32 ret = 0;
    sceKernelWaitSema(D_001A5B48, 1, 0);
    FontSlot_C5AB4 *slot = ((ch & 0xFF00) == 0) ? self[0] : self[1];
    if (slot != 0) {
        slot->ref++;
        sceKernelSignalSema(*(u32 *)&D_001A5B48, 1);
        void *h = slot->h;
        if (h != 0 && ch >= 0x20) {
            ret = D_001991F0[idx].fn2(h, ch, arg3) == 0;
        }
        sceKernelWaitSema(D_001A5B48, 1, 0);
        func_000C6198((s32) slot);
    }
    sceKernelSignalSema(*(u32 *)&D_001A5B48, 1);
    return ret;
}

void func_000C5E5C(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0x10) = fparg0;
    func_0006DAD8((s32) arg0);
}

void func_000C5E7C(struct Unk_func_000C5E7C_0 *arg0, struct Unk_func_000C5E7C_1 *arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) arg1->unk0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) arg1->unk4;
    arg0->unk10 = arg1->unk8;
    func_0006DAD8((s32) arg0);
}

s32 func_000C5EAC(u8 *p, s32 a) __asm__("func_000C5EAC");

s32 func_000C5EAC(u8 *p, s32 a) {
    u8 *q;
    if (a == 0) q = *(u8 **) p; else q = *(u8 **) (p + 4);
    if (!q) return 0;
    return *(s32 *) q;
}

extern char D_001A5B38;
struct Obj6DA1C;
struct MapIter_6D800 {
    void *node;
    u32 pad[3];
};
struct FontSlot_6D800 {
    void *h;
    u32 key;
    s32 ref;
};
extern "C" s32 func_0006DA1C(Obj6DA1C *, s32, float);
extern "C" char *func_0006DE6C(s32, const s32 *);
extern "C" void *func_000BA18C(s32, u32, s32, s32 *);
extern "C" void *func_000BA300(s32, u32, u32, s32 *);

extern "C" void func_0006D800(FontSlot_6D800 **self, s32 idx, float sz) {
    FontSlot_6D800 **slotPtr = &self[idx != 0];
    PafSemaLock lock(&D_001A5B48);
    u32 key = (u32) func_0006DA1C((Obj6DA1C *) self, idx, sz);
    if (*slotPtr != 0) {
        if ((*slotPtr)->key == key) return;
        func_000C6198((s32) *slotPtr);
        *slotPtr = 0;
    }
    u32 k1 = key;
    MapIter_6D800 it, end;
    func_000C6840((s32 *) &it, (s32) &D_001A5B38, (s32) &k1);
    end.node = 0;
    if (it.node == end.node) {
        FontSlot_6D800 *ns = (FontSlot_6D800 *) sce_paf_private_malloc(sizeof(FontSlot_6D800));
        *slotPtr = ns;
        if (ns == 0) return;
        ns->ref = 1;
        ns->key = key;
        s32 err;
        if (*(bool *) &D_00138868) {
            ns->h = func_000BA18C(D_001A5B34, key, 0, &err);
        } else {
            u32 *p = (idx == 0) ? D_001397A8 : D_001397A0;
            (*slotPtr)->h = func_000BA300(D_001A5B34, p[0], p[1], &err);
        }
        s32 k2 = (s32) key;
        *(FontSlot_6D800 **) func_0006DE6C((s32) &D_001A5B38, &k2) = *slotPtr;
    } else {
        s32 k3 = (s32) key;
        FontSlot_6D800 *found = *(FontSlot_6D800 **) func_0006DE6C((s32) &D_001A5B38, &k3);
        *slotPtr = found;
        found->ref++;
    }
}

struct R_C6198 { int *p; int q; int cnt; };
void a_C6198(void *, void *) __asm__("func_000C68A8");
void f_C6198(void *) __asm__("sce_paf_private_free");
void func_000C6198_s(R_C6198 *o) __asm__("func_000C6198");

void func_000C6198_s(R_C6198 *o) {
    if (o) {
        if (--o->cnt <= 0) {
            if (o->p) {
                ((void(*)(void *))func_000BA36C)(o->p);
            }
            int t = o->q;
            a_C6198(&D_001A5B38, &t);
            f_C6198(o);
        }
    }
}

#if FW_VERSION == 100
struct Param6DA1C {
    float f0;
    u8 pad4[0x10];
    u16 f14;
    u16 f16;
    u16 f18;
    u16 f1A;
    u8 pad1C[0x8C];
};

struct Obj6DA1C {
    u8 pad0[8];
    u16 f8;
    u16 fA;
};

extern "C" s32 func_000B9A44(s32, void *, s32 *);

extern "C" s32 func_0006DA1C(Obj6DA1C *self, s32 mode, float f) {
    Param6DA1C p;
    s32 out;

    if (*(u8 *) &D_00138868 == 0) {
        s32 r = 0x10000;
        if (mode == 0) {
            r = 0x10001;
        }
        return r;
    }
    if (mode == 1) {
        return 0;
    }
    sce_paf_private_memset(&p, 0, sizeof(p));
    p.f0 = f;
    p.f14 = self->f8;
    p.f16 = self->fA;
    p.f18 = 0;
    p.f1A = 2;
    s32 r = func_000B9A44(D_001A5B34, &p, &out);
    if (r >= 0 && out == 0) {
        return r;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006DA1C);
#endif

struct FontHandleSub_6DAD8 {
    u8 pad00[0x180];
    u32 f180;
    u32 f184;
};
struct FontHandleInner_6DAD8 {
    u8 pad00[0x58];
    FontHandleSub_6DAD8 sub;
};
struct FontHandle_6DAD8 {
    u32 pad0;
    FontHandleInner_6DAD8 *inner;
};
struct FontSlot_6DAD8 {
    FontHandle_6DAD8 *h;
};
struct FontObj_6DAD8 {
    FontSlot_6DAD8 *slot0;
    FontSlot_6DAD8 *slot1;
    u32 pad08;
    u32 pad0C;
    float size;
    float scale;
    s32 f18;
    u32 f1C;
    u32 f20;
    u32 f24;
};
struct FontInfo_6DAD8 {
    u8 pad00[0x8];
    s32 f08;
    u8 pad0C[0x46];
    u16 f52;
    u8 pad54[0x8];
    float f5C;
    u8 pad60[0x110 - 0x60];
};
extern "C" s32 func_000BA3D0(s32, s32);

extern "C" s32 func_0006DAD8(s32 self_) {
    FontObj_6DAD8 *self = (FontObj_6DAD8 *) self_;
    FontInfo_6DAD8 info;
    FontHandleSub_6DAD8 *sub;
    float sz = self->size;
    self->f18 = 0;
    self->f1C = 0;
    self->f20 = 0;
    self->f24 = 0;
    func_0006D800((FontSlot_6D800 **) self, 1, sz);
    if (self->slot1 != 0 && self->slot1->h != 0) {
        if (func_000BA3D0((s32) self->slot1->h, (s32) &info) == 0) {
            if (info.f5C != self->size) {
                sz = info.f5C;
            }
            self->f18 = info.f08;
            self->f1C = info.f52;
            sub = &self->slot1->h->inner->sub;
            self->f20 = sub->f180;
            self->f24 = sub->f184;
        }
    }
    func_0006D800((FontSlot_6D800 **) self, 0, sz);
    if (self->slot0 != 0 && self->slot0->h != 0) {
        if (func_000BA3D0((s32) self->slot0->h, (s32) &info) == 0) {
            if (self->f18 < info.f08) self->f18 = info.f08;
            if (self->f1C < info.f52) self->f1C = info.f52;
            sub = &self->slot1->h->inner->sub;
            if (self->f20 < sub->f180) self->f20 = sub->f180;
            if (self->f24 < sub->f184) self->f24 = sub->f184;
        }
    }
    if (self->size == 0.0f) {
        self->size = sz;
    }
    self->scale = (sz != 0.0f) ? (self->size / sz) : 0.0f;
}

extern "C" float func_000C6500(float);
extern "C" void func_000C6480(char *p);
void func_000C6480(char *p) { func_000C6500(*(float *)(p + 0x10)); }

extern "C" float func_000C64A0(void);
extern "C" float func_000BBAAC(int, int *);

float func_000C64A0(void) {
    int out;
    float r = func_000BBAAC(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}

extern "C" float func_000C64D0(void);
extern "C" float func_000BBB38(int, int *);

float func_000C64D0(void) {
    int out;
    float r = func_000BBB38(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}

extern "C" float func_000BBBC4(int, int *);

float func_000C6500(float) {
    int out;
    float r = func_000BBBC4(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}

extern "C" float func_000C6530(void);
extern "C" float func_000BBBF8(int, int *);

float func_000C6530(void) {
    int out;
    float r = func_000BBBF8(D_001A5B34, &out);
    if (out != 0) r = 0;
    return r;
}

extern s32 D_001A5B48;
extern char D_001991D4[];
extern "C" s32 sceKernelDeleteSema(s32);
extern "C" void func_000C6754(u32 a, u32 b);

extern "C" void func_000C6754(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_000C7108)(((char*)&D_001A5B38), t);
        D_001A5B48 = ((s32(*)(const char *,s32,s32,s32,s32))sceKernelCreateSema)(D_001991D4, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_001A5B48);
        func_000C717C(((char*)&D_001A5B38));
    }
}

void func_000C6800(void) {
    func_000C6754(1, 0xFFFF);
}

void func_000C6820(void) {
    func_000C6754(0, 0xFFFF);
}

s32 *func_000C6840(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_000C68EC(arg1, arg2);
    return arg0;
}

struct It_6DE6C { char *n; s32 p[3]; };
struct Val_6DE6C { s32 k; s32 p[3]; };

extern "C" char *func_0006DE6C(s32 arg0, const s32 *key) {
    It_6DE6C it;
    func_000C6840((s32 *) &it, arg0, (s32) key);
    It_6DE6C end;
    end.n = 0;
    if (it.n == end.n) {
        Val_6DE6C v;
        v.k = *key;
        It_6DE6C it2;
        ((void (*)(It_6DE6C *, s32, const Val_6DE6C *)) func_0006DF68)(&it2, arg0, &v);
        return it2.n + 0x10;
    }
    return it.n + 0x10;
}

void *g2_(void *) __asm__("func_000C68EC");
extern "C" void func_0006DFAC(void *, void *);
void func_000C68A8(void *a) __asm__("func_000C68A8");
void func_000C68A8(void *a) { void *r = g2_(a); if (r) func_0006DFAC(a, r); }

extern "C" s32 func_000C68EC(s32 arg0, s32 arg1) {
    void *n = *(void **) arg0;
    u32 key;
    u32 k;
    s32 pad[2];

    if (n != 0) {
        key = *(u32 *) arg1;
        do {
            k = M2C_FIELD(n, u32 *, 0xC);
            if (key < k) {
                n = M2C_FIELD(n, void **, 4);
            } else if (k < key) {
                n = M2C_FIELD(n, void **, 8);
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    return 0;
}

struct It_0006DF68 { void *n; It_0006DF68(void *p) : n(p) {} It_0006DF68(const It_0006DF68 &o) : n(o.n) {} };
struct Pr_0006DF68 { It_0006DF68 first; bool second; Pr_0006DF68(const It_0006DF68 &a, const bool &b) : first(a), second(b) {} Pr_0006DF68(const Pr_0006DF68 &o) : first(o.first), second(o.second) {} };
extern "C" void *func_0006E0FC(void *, void *, bool *);
extern "C" Pr_0006DF68 f_0006DF68(void *t, void *k) __asm__("func_0006DF68");

extern "C" Pr_0006DF68 f_0006DF68(void *t, void *k) {
    bool b;
    It_0006DF68 it(func_0006E0FC(t, k, &b));
    return Pr_0006DF68(it, b);
}

struct RbNode_6DFAC {
    RbNode_6DFAC *parent;
    RbNode_6DFAC *left;
    RbNode_6DFAC *right;
    u8 kv[0x8];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_6DFAC {
    RbNode_6DFAC *root;
    s32 count;
};

struct RbNode_6E2D8;
struct RbTree_6E2D8;
extern "C" void *func_0006E268(void *);
extern "C" void func_0006E2D8(RbTree_6E2D8 *tree, RbNode_6E2D8 *x, RbNode_6E2D8 *p);

// symbol: func_0006DFAC
extern "C" void func_0006DFAC(void *tree_, void *z_) {
    RbTree_6DFAC *tree = (RbTree_6DFAC *) tree_;
    RbNode_6DFAC *z = (RbNode_6DFAC *) z_;
    RbNode_6DFAC *y;
    RbNode_6DFAC *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_6DFAC *) func_0006E268(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_6DFAC *x;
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
        func_0006E2D8((RbTree_6E2D8 *) tree, (RbNode_6E2D8 *) x, (RbNode_6E2D8 *) p);
    }

    sce_paf_private_free2(z);
    tree->count--;
}

#if FW_VERSION == 100
struct RbPair_6E0FC {
    u32 key;
    s32 val;
};

struct RbLess_6E0FC {
    ~RbLess_6E0FC() {}
    inline int operator()(u32 a, u32 b) const { return a < b; }
};

struct RbNode_6E0FC {
    RbNode_6E0FC *parent;
    RbNode_6E0FC *left;
    RbNode_6E0FC *right;
    RbPair_6E0FC kv;
    s8 red;
};

struct RbTree_6E0FC {
    RbNode_6E0FC *root;
    s32 count;
};

extern "C" void func_0006E4BC(void *, void *);

extern "C" void *func_0006E0FC(void *tree_, void *kv_, bool *inserted) {
    RbTree_6E0FC *tree = (RbTree_6E0FC *) tree_;
    const RbPair_6E0FC &kv = *(const RbPair_6E0FC *) kv_;
    RbNode_6E0FC *parent = 0;
    s32 dir = 0;
    RbNode_6E0FC *n = tree->root;
    RbLess_6E0FC less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0006E4BC(tree, n);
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
    n = (RbNode_6E0FC *) sce_paf_private_malloc2(sizeof(RbNode_6E0FC));
    if (n != 0) {
        u32 k = kv.key;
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
        tree->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    tree->count++;
    func_0006E4BC(tree, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006E0FC);
#endif

#if FW_VERSION == 100
extern "C" void *func_0006E268(void *x_) {
    RbNode_6DFAC *x = (RbNode_6DFAC *) x_;
    if (x->right != 0) {
        RbNode_6DFAC *r = x->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_6DFAC *y = x;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006E268);
#endif

#if FW_VERSION == 100
struct RbNode_6E2D8 {
    RbNode_6E2D8 *parent;
    RbNode_6E2D8 *left;
    RbNode_6E2D8 *right;
    u8 pad[0x8];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_6E2D8 {
    RbNode_6E2D8 *root;
};

static inline bool rbIsBlack_6E2D8(const RbNode_6E2D8 *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_0006E2D8
extern "C" void func_0006E2D8(RbTree_6E2D8 *tree, RbNode_6E2D8 *x, RbNode_6E2D8 *p) {
    while (p != 0 && rbIsBlack_6E2D8(x)) {
        RbNode_6E2D8 *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0006E630((M2C_UNK **) tree, (M2C_UNK *) p);
                continue;
            }
            RbNode_6E2D8 *wl = w->left;
            RbNode_6E2D8 *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0006E670((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0006E630((M2C_UNK **) tree, (M2C_UNK *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0006E670((M2C_UNK **) tree, (M2C_UNK *) p);
                continue;
            }
            RbNode_6E2D8 *wr2;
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
                    func_0006E630((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0006E670((M2C_UNK **) tree, (M2C_UNK *) p);
                x = tree->root;
                p = 0;
            }
        }
    }
    if (x != 0) {
        x->color = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_0C52B8c", func_0006E2D8);
#endif
#endif
