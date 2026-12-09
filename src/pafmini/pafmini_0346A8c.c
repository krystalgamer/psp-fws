/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 -ffunction-sections -fno-merge-constants */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "pafmini_decls.h"

extern "C" s32 func_0003EFA4();
extern "C" void func_0003F408(void);

#if FW_VERSION == 100
s32 func_00059090(s32 arg0) {
    void *sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    D_0010ED38 = 1;
    temp_v0_2 = sce_paf_private_memalign(0x10, arg0);
    D_0010FA1C = temp_v0_2;
    if (temp_v0_2 != 0) {
        D_000E1F08 = Heap_Create(0, arg0, temp_v0_2);
    }
    temp_v0_3 = func_00087FF4((s32) &D_0010ED3C, 0x47);
    D_000E1F00 = temp_v0_3;
    M2C_VFIELD(&D_0010ED48, s32, 8) = func_0009E02C(temp_v0_3);
    temp_v0 = func_0009EA14((s32) &D_0010ED48, &sp0);
    D_000E1EBC = temp_v0;
    return temp_v0 != 0;
}

void func_0005913C(void) {
    func_0009ED0C(D_000E1EBC);
    D_000E1EBC = 0;
    if (D_000E1F00 != 0) {
        func_000881D4(D_000E1F00);
        D_000E1F00 = 0;
    }
    if (D_000E1F08 != 0) {
        Heap_Destroy(D_000E1F08);
        D_000E1F08 = 0;
    }
    if (D_0010FA1C != 0) {
        sce_paf_private_free(D_0010FA1C);
        D_0010FA1C = 0;
    }
}

struct S591E0 { s32 a; s32 b; };
extern S591E0 D_0010FA0C;
extern S591E0 D_0010FA14;

extern "C" void func_000591E0(s32 a, s32 b, s32 c, s32 d) {
    D_0010FA0C.a = a;
    D_0010FA14.a = c;
    D_0010FA0C.b = b;
    D_0010FA14.b = d;
    D_0010ED38 = (a | c) == 0;
}

extern "C" void func_00059214(u32 *d, u32 *s);

extern "C" void func_00059214(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_00059A5C((s32)d);
}

extern "C" void func_0005924C(u32 *d, u32 *s);

extern "C" void func_0005924C(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_00059A5C((s32)d);
}

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D7634);

INCLUDE_RODATA("nonmatchings/pafmini_0346A8c", D_000D7650);

extern "C" void func_000411FC(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_00059A5C((s32) s);
}

extern "C" void func_00041250(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_00059A5C((s32) s);
}

extern "C" void func_000412A4(s32 *p) {
    PafSemaLock lock(&D_000E1ED0);
    func_00041A98(p[1]);
    func_00041A98(p[0]);
}

extern "C" void dB2(s32 *p) __asm__("func_0004132C");

extern "C" void dB2(s32 *p) {
    PafSemaLock lock(&D_000E1ED0);
    func_00041A98(p[1]);
    func_00041A98(p[0]);
}

struct FontFn_413B4 {
    s32 (*fn)(void *, u16, void *);
    s32 (*fn2)(void *, u16, void *);
};
extern FontFn_413B4 D_000D7650[];

struct FontSlot_413B4 {
    void *h;
    u32 pad;
    s32 ref;
};

struct GlyphInfo_414B0 {
    u32 f00;
    u32 f04;
    u32 f08;
    u8 pad0C[0x24];
    u32 f30;
    u8 pad34[0xC];
};

extern "C" s32 func_000413B4(void **self, s32 idx, u16 ch, void *arg3) {
    if (idx >= 2) return 0;
    PafSemaLock lock(&D_000E1ED0);
    void **slot = ((ch & 0xFF00) == 0) ? (void **) self[0] : (void **) self[1];
    if (slot != 0) {
        void *h = *slot;
        if (h != 0 && ch >= 0x20) {
            return D_000D7650[idx].fn(h, ch, arg3) == 0;
        }
    }
    return 0;
}

extern "C" s32 func_000414B0(void **self, s32 idx, u16 ch, u32 *out0, u32 *out1, u32 *out2) {
    if (idx >= 2) return 0;
    PafSemaLock lock(&D_000E1ED0);
    void **slot = ((ch & 0xFF00) == 0) ? (void **) self[0] : (void **) self[1];
    if (slot != 0) {
        void *h = *slot;
        if (h != 0 && ch >= 0x20) {
            GlyphInfo_414B0 info;
            if (D_000D7650[idx].fn(h, ch, &info) == 0) {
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

extern "C" s32 func_00041604(FontSlot_413B4 **self, s32 idx, u16 ch, void *arg3) {
    if (idx >= 2) return 0;
    s32 ret = 0;
    sceKernelWaitSema(D_000E1ED0, 1, 0);
    FontSlot_413B4 *slot = ((ch & 0xFF00) == 0) ? self[0] : self[1];
    if (slot != 0) {
        slot->ref++;
        sceKernelSignalSema(*(u32 *)&D_000E1ED0, 1);
        void *h = slot->h;
        if (h != 0 && ch >= 0x20) {
            ret = D_000D7650[idx].fn2(h, ch, arg3) == 0;
        }
        sceKernelWaitSema(D_000E1ED0, 1, 0);
        func_00041A98((s32) slot);
    }
    sceKernelSignalSema(*(u32 *)&D_000E1ED0, 1);
    return ret;
}

void func_0004175C(void *arg0, float fparg0) {
    M2C_FIELD(arg0, float *, 0x10) = fparg0;
    func_00059A5C((s32) arg0);
}

void func_0004177C(struct Unk_func_0004177C_0 *arg0, struct Unk_func_0004177C_1 *arg1) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) arg1->unk0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) arg1->unk4;
    arg0->unk10 = arg1->unk8;
    func_00059A5C((s32) arg0);
}

extern "C" s32 func_000417AC_s209(void *arg0, s32 arg1) __asm__("func_000417AC");

extern "C" s32 func_000417AC_s209(void *arg0, s32 arg1) {
    s32 *var_a0;
    s32 var_v0;

    if (__builtin_expect((arg1 != 0), 0)) {
        var_a0 = M2C_FIELD(arg0, s32 **, 4);
    } else {
        var_a0 = M2C_FIELD(arg0, s32 **, 0);
    }
    var_v0 = 0;
    if (var_a0 != NULL) {
        var_v0 = *var_a0;
    }
    return var_v0;
}

extern char D_000E1EC0;
struct Obj599A0;
struct MapIter_59784 {
    void *node;
    u32 pad[3];
};
struct FontSlot_59784 {
    void *h;
    u32 key;
    s32 ref;
};
extern "C" s32 func_000599A0(Obj599A0 *, s32, float);
extern "C" char *func_00059DF0(void *, const s32 *);
extern "C" void *func_0009F6D8(s32, u32, s32, s32 *);
extern "C" void *func_0009F84C(s32, s32, s32, s32 *);

extern "C" void func_00059784(FontSlot_59784 **self, s32 idx, float sz) {
    FontSlot_59784 **slotPtr = &self[idx != 0];
    PafSemaLock lock(&D_000E1ED0);
    u32 key = (u32) func_000599A0((Obj599A0 *) self, idx, sz);
    if (*slotPtr != 0) {
        if ((*slotPtr)->key == key) return;
        func_00041A98((s32) *slotPtr);
        *slotPtr = 0;
    }
    u32 k1 = key;
    MapIter_59784 it, end;
    func_00042140((s32 *) &it, (s32) &D_000E1EC0, (s32) &k1);
    end.node = 0;
    if (it.node == end.node) {
        FontSlot_59784 *ns = (FontSlot_59784 *) sce_paf_private_malloc(sizeof(FontSlot_59784));
        *slotPtr = ns;
        if (ns == 0) return;
        ns->ref = 1;
        ns->key = key;
        s32 err;
        if (*(bool *) &D_0010ED38) {
            ns->h = func_0009F6D8(D_000E1EBC, key, 0, &err);
        } else {
            S591E0 *p = (idx == 0) ? &D_0010FA14 : &D_0010FA0C;
            (*slotPtr)->h = func_0009F84C(D_000E1EBC, p->a, p->b, &err);
        }
        s32 k2 = (s32) key;
        *(FontSlot_59784 **) func_00059DF0(&D_000E1EC0, &k2) = *slotPtr;
    } else {
        s32 k3 = (s32) key;
        FontSlot_59784 *found = *(FontSlot_59784 **) func_00059DF0(&D_000E1EC0, &k3);
        *slotPtr = found;
        found->ref++;
    }
}

struct R_41A98 { int *p; int q; int cnt; };
void a_41A98(void *, void *) __asm__("func_000421A8");
void f_41A98(void *) __asm__("sce_paf_private_free");
void func_00041A98_s(R_41A98 *o) __asm__("func_00041A98");

void func_00041A98_s(R_41A98 *o) {
    if (o) {
        if (--o->cnt <= 0) {
            if (o->p) {
                ((void(*)(void *))func_0009F8B8)(o->p);
            }
            int t = o->q;
            a_41A98(&D_000E1EC0, &t);
            f_41A98(o);
        }
    }
}

#if FW_VERSION == 100
struct Param599A0 {
    float f0;
    u8 pad4[0x10];
    u16 f14;
    u16 f16;
    u16 f18;
    u16 f1A;
    u8 pad1C[0x8C];
};

struct Obj599A0 {
    u8 pad0[8];
    u16 f8;
    u16 fA;
};

extern "C" s32 func_0009EF90(s32, void *, s32 *);

extern "C" s32 func_000599A0(Obj599A0 *self, s32 mode, float f) {
    Param599A0 p;
    s32 out;

    if (*(u8 *) &D_0010ED38 == 0) {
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
    s32 r = func_0009EF90(D_000E1EBC, &p, &out);
    if (r >= 0 && out == 0) {
        return r;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_000599A0);
#endif

struct FontHandleSub_59A5C {
    u8 pad00[0x180];
    u32 f180;
    u32 f184;
};
struct FontHandleInner_59A5C {
    u8 pad00[0x58];
    FontHandleSub_59A5C sub;
};
struct FontHandle_59A5C {
    u32 pad0;
    FontHandleInner_59A5C *inner;
};
struct FontSlot_59A5C {
    FontHandle_59A5C *h;
};
struct FontObj_59A5C {
    FontSlot_59A5C *slot0;
    FontSlot_59A5C *slot1;
    u32 pad08;
    u32 pad0C;
    float size;
    float scale;
    s32 f18;
    u32 f1C;
    u32 f20;
    u32 f24;
};
struct FontInfo_59A5C {
    u8 pad00[0x8];
    s32 f08;
    u8 pad0C[0x46];
    u16 f52;
    u8 pad54[0x8];
    float f5C;
    u8 pad60[0x110 - 0x60];
};
extern "C" s32 func_0009F91C(s32, s32);

extern "C" s32 func_00059A5C(s32 self_) {
    FontObj_59A5C *self = (FontObj_59A5C *) self_;
    FontInfo_59A5C info;
    FontHandleSub_59A5C *sub;
    float sz = self->size;
    self->f18 = 0;
    self->f1C = 0;
    self->f20 = 0;
    self->f24 = 0;
    func_00059784((FontSlot_59784 **) self, 1, sz);
    if (self->slot1 != 0 && self->slot1->h != 0) {
        if (func_0009F91C((s32) self->slot1->h, (s32) &info) == 0) {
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
    func_00059784((FontSlot_59784 **) self, 0, sz);
    if (self->slot0 != 0 && self->slot0->h != 0) {
        if (func_0009F91C((s32) self->slot0->h, (s32) &info) == 0) {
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

void func_00041D80(void *arg0) {
    func_00041E00(M2C_FIELD(arg0, float *, 0x10));
}

extern "C" float func_000373B0(s32, s32 *);

extern "C" float func_00041DA0(void) {
    s32 x;
    float r = func_000373B0(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}

extern "C" float func_0003743C(s32, s32 *);

extern "C" float func_00041DD0(void) {
    s32 x;
    float r = func_0003743C(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}

extern "C" float func_000374C8(s32, s32 *);
extern "C" float dE00(void) __asm__("func_00041E00");

extern "C" float dE00(void) {
    s32 x;
    float r = func_000374C8(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}

extern "C" float func_000374FC(s32, s32 *);

extern "C" float func_00041E30(void) {
    s32 x;
    float r = func_000374FC(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}

extern "C" s32 x42054c(const char *, s32, s32, s32, s32) __asm__("sceKernelCreateSema");
extern "C" s32 x42054d(s32) __asm__("sceKernelDeleteSema");
extern "C" void x42054x(u32 a, u32 b) __asm__("func_00042054");

extern "C" void x42054x(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_00042A08)(((char*)&D_000E1EC0), t);
        D_000E1ED0 = x42054c(D_000D7634, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        x42054d(D_000E1ED0);
        func_00042A7C(((char*)&D_000E1EC0));
    }
}

void func_00042100(void) {
    func_00042054(1, 0xFFFF);
}

void func_00042120(void) {
    func_00042054(0, 0xFFFF);
}

s32 *func_00042140(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_000421EC(arg1, arg2);
    return arg0;
}

struct It_00059EEC { void *n; It_00059EEC(void *p) : n(p) {} It_00059EEC(const It_00059EEC &o) : n(o.n) {} };
struct Pr_00059EEC { It_00059EEC first; bool second; Pr_00059EEC(const It_00059EEC &a, const bool &b) : first(a), second(b) {} Pr_00059EEC(const Pr_00059EEC &o) : first(o.first), second(o.second) {} };
extern "C" Pr_00059EEC func_00059EEC(void *t, void *k);

struct It_59DF0 { char *n; s32 p[3]; };
struct Val_59DF0 { s32 k; s32 p[3]; };

extern "C" char *func_00059DF0(void *self, const s32 *key) {
    It_59DF0 it;
    func_00042140((s32 *) &it, (M2C_UNK) self, (M2C_UNK) key);
    It_59DF0 end;
    end.n = 0;
    if (it.n == end.n) {
        Val_59DF0 v;
        v.k = *key;
        Pr_00059EEC it2 = func_00059EEC(self, &v);
        return (char *) it2.first.n + 0x10;
    }
    return it.n + 0x10;
}

extern "C" void func_000421A8_s92(void *t, const char *s) __asm__("func_000421A8");
extern "C" void func_000421A8_s92(void *t, const char *s) { void *r = func_000421EC(t, s); if (r) func_00059F30(t, r); }

extern "C" s32 func_000421EC(s32 arg0, s32 arg1) {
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

extern "C" void *ins_00059EEC(void *, void *, bool *) __asm__("func_0005A080");

extern "C" Pr_00059EEC func_00059EEC(void *t, void *k) {
    bool b;
    It_00059EEC it(ins_00059EEC(t, k, &b));
    return Pr_00059EEC(it, b);
}

struct RbNode_59F30 {
    RbNode_59F30 *parent;
    RbNode_59F30 *left;
    RbNode_59F30 *right;
    u8 kv[0x8];
    s8 color;
    inline bool isRoot() const { return parent == 0; }
};

struct RbTree_59F30 {
    RbNode_59F30 *root;
    s32 count;
};

struct RbNode_5A25C;
struct RbTree_5A25C;
extern "C" void *func_0005A1EC(void *);
extern "C" void func_0005A25C(RbTree_5A25C *tree, RbNode_5A25C *x, RbNode_5A25C *p);

// symbol: func_00059F30
extern "C" void func_00059F30(void *tree_, void *z_) {
    RbTree_59F30 *tree = (RbTree_59F30 *) tree_;
    RbNode_59F30 *z = (RbNode_59F30 *) z_;
    RbNode_59F30 *y;
    RbNode_59F30 *p;
    bool needFixup = false;

    if (z->left == 0 || z->right == 0) {
        y = z;
        p = y->parent;
    } else {
        if (z->right->left == 0) {
            y = z->right;
            p = y;
        } else {
            y = (RbNode_59F30 *) func_0005A1EC(z);
            p = y->parent;
        }
    }

    if (y->color == 0) {
        needFixup = true;
    }

    RbNode_59F30 *x;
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
        func_0005A25C((RbTree_5A25C *) tree, (RbNode_5A25C *) x, (RbNode_5A25C *) p);
    }

    sce_paf_private_free2(z);
    tree->count--;
}

#if FW_VERSION == 100
struct RbPair_5A080 {
    u32 key;
    s32 val;
};

struct RbLess_5A080 {
    ~RbLess_5A080() {}
    inline int operator()(u32 a, u32 b) const { return a < b; }
};

struct RbNode_5A080 {
    RbNode_5A080 *parent;
    RbNode_5A080 *left;
    RbNode_5A080 *right;
    RbPair_5A080 kv;
    s8 red;
};

struct RbTree_5A080 {
    RbNode_5A080 *root;
    s32 count;
};

extern "C" void func_0005A440(void *, void *);

extern "C" void *func_0005A080(void *tree_, const void *kv_, bool *inserted) {
    RbTree_5A080 *tree = (RbTree_5A080 *) tree_;
    const RbPair_5A080 &kv = *(const RbPair_5A080 *) kv_;
    RbNode_5A080 *parent = 0;
    s32 dir = 0;
    RbNode_5A080 *n = tree->root;
    RbLess_5A080 less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0005A440(tree, n);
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
    n = (RbNode_5A080 *) sce_paf_private_malloc2(sizeof(RbNode_5A080));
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
    func_0005A440(tree, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005A080);
#endif

#if FW_VERSION == 100
extern "C" void *func_0005A1EC(void *x_) {
    RbNode_59F30 *x = (RbNode_59F30 *) x_;
    if (x->right != 0) {
        RbNode_59F30 *r = x->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_59F30 *y = x;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0346A8c", func_0005A1EC);
#endif

struct RbNode_5A25C {
    RbNode_5A25C *parent;
    RbNode_5A25C *left;
    RbNode_5A25C *right;
    u8 pad[0x8];
    s8 color;
    inline void setColor(s32 c) { color = c; }
};

struct RbTree_5A25C {
    RbNode_5A25C *root;
};

static inline bool rbIsBlack_5A25C(const RbNode_5A25C *n) {
    if (n == 0) return true;
    return n->color == 0;
}

// symbol: func_0005A25C
extern "C" void func_0005A25C(RbTree_5A25C *tree, RbNode_5A25C *x, RbNode_5A25C *p) {
    while (p != 0 && rbIsBlack_5A25C(x)) {
        RbNode_5A25C *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0005A5B4((M2C_UNK **) tree, (M2C_UNK *) p);
                continue;
            }
            RbNode_5A25C *wl = w->left;
            RbNode_5A25C *wr = w->right;
            if ((wl == 0 || wl->color == 0) && (wr == 0 || wr->color == 0)) {
                goto recolor;
            } else {
                if (wr == 0 || wr->color == 0) {
                    if (wl != 0) wl->color = 0;
                    w->color = 1;
                    func_0005A5F4((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0005A5B4((M2C_UNK **) tree, (M2C_UNK *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0005A5F4((M2C_UNK **) tree, (M2C_UNK *) p);
                continue;
            }
            RbNode_5A25C *wr2;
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
                    func_0005A5B4((M2C_UNK **) tree, (M2C_UNK *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0005A5F4((M2C_UNK **) tree, (M2C_UNK *) p);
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
