/* Auto-extracted shared functions from pafmini_0346A8c.c */
#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" s32 func_0003EFA4();
extern "C" void func_0003F408(void);
#endif

#ifdef PAF_INC_SEG_0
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
    temp_v0 = func_0009EA14((const struct FontParams_9EA14 *) &D_0010ED48, (u32 *) &sp0);
    D_000E1EBC = temp_v0;
    return temp_v0 != 0;
}
#endif

#ifdef PAF_INC_SEG_0
void func_0005913C(void) {
    func_0009ED0C(D_000E1EBC);
    D_000E1EBC = 0;
    if (D_000E1F00 != 0) {
        func_000881D4((char *) D_000E1F00);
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
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
struct S591E0 { s32 a; s32 b; };
extern S591E0 D_0010FA0C;
extern S591E0 D_0010FA14;
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_4)
extern "C" void func_000591E0(s32 a, s32 b, s32 c, s32 d) {
    D_0010FA0C.a = a;
    D_0010FA14.a = c;
    D_0010FA0C.b = b;
    D_0010FA14.b = d;
    D_0010ED38 = (a | c) == 0;
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" void func_00059214(u32 *d, u32 *s);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_6)
extern "C" void func_00059214(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_00059A5C((s32)d);
}
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_DECLS)
extern "C" void func_0005924C(u32 *d, u32 *s);
#endif

#if defined(PAF_INC_SEG_0) || defined(PAF_INC_FN_8)
extern "C" void func_0005924C(u32 *d, u32 *s) {
    d[2] = s[2];
    d[0] = 0;
    d[3] = s[3];
    d[1] = 0;
    d[4] = s[4];
    func_00059A5C((s32)d);
}
#endif


#ifdef PAF_INC_SEG_1
extern "C" void func_000411FC(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_00059A5C((s32) s);
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_00041250(u32 *s) {
    s[0] = 0;
    s[1] = 0;
    ((u16 *) s)[4] = 0;
    ((u16 *) s)[5] = 0;
    ((u16 *) s)[6] = 0;
    *(float *) &s[4] = 14.0f;
    func_00059A5C((s32) s);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_13)
extern "C" void func_000412A4(s32 *p) {
    PafSemaLock lock(&D_000E1ED0);
    func_00041A98(p[1]);
    func_00041A98(p[0]);
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_0004132C(s32 *p) {
    PafSemaLock lock(&D_000E1ED0);
    func_00041A98(p[1]);
    func_00041A98(p[0]);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct FontFn_413B4 {
    s32 (*fn)(void *, u16, void *);
    s32 (*fn2)(void *, u16, void *);
};
extern FontFn_413B4 D_000D7650[];

struct FontHandleSub_100 {
    u8 pad00[0x180];
    u32 f180;
    u32 f184;
};
struct FontHandleInner_100 {
    u8 pad00[0x58];
    FontHandleSub_100 sub;
};
struct FontHandle_100 {
    u32 pad0;
    FontHandleInner_100 *inner;
};

struct FontSlot_100 {
    FontHandle_100 *h;
    u32 key;
    s32 ref;
    void Release();
};

struct FontObj_100 {
    FontSlot_100 *slot[2];
    u16 f8;
    u16 fA;
    u32 pad0C;
    float size;
    float scale;
    s32 f18;
    u32 f1C;
    u32 f20;
    u32 f24;
    s32 GetGlyphInfo(s32 idx, u16 ch, void *arg3);
    s32 GetCharMetrics(s32 idx, u16 ch, u32 *out0, u32 *out1, u32 *out2);
    s32 RenderGlyph(s32 idx, u16 ch, void *arg3);
    void LoadSlot(s32 idx, float sz);
    s32 GetKey(s32 mode, float f);
    s32 Update();
};

struct GlyphInfo_414B0 {
    u32 f00;
    u32 f04;
    u32 f08;
    u8 pad0C[0x24];
    u32 f30;
    u8 pad34[0xC];
};
#endif

#ifdef PAF_INC_SEG_1
s32 FontObj_100::GetGlyphInfo(s32 idx, u16 ch, void *arg3) {
    if (idx >= 2) return 0;
    PafSemaLock lock(&D_000E1ED0);
    FontSlot_100 *slot = ((ch & 0xFF00) == 0) ? this->slot[0] : this->slot[1];
    if (slot != 0) {
        void *h = slot->h;
        if (h != 0 && ch >= 0x20) {
            return D_000D7650[idx].fn(h, ch, arg3) == 0;
        }
    }
    return 0;
}
#endif

#ifdef PAF_INC_SEG_1
s32 FontObj_100::GetCharMetrics(s32 idx, u16 ch, u32 *out0, u32 *out1, u32 *out2) {
    if (idx >= 2) return 0;
    PafSemaLock lock(&D_000E1ED0);
    FontSlot_100 *slot = ((ch & 0xFF00) == 0) ? this->slot[0] : this->slot[1];
    if (slot != 0) {
        void *h = slot->h;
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
#endif

#ifdef PAF_INC_SEG_1
s32 FontObj_100::RenderGlyph(s32 idx, u16 ch, void *arg3) {
    if (idx >= 2) return 0;
    s32 ret = 0;
    sceKernelWaitSema(D_000E1ED0, 1, 0);
    FontSlot_100 *slot = ((ch & 0xFF00) == 0) ? this->slot[0] : this->slot[1];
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
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_19)
void func_0004175C(void *arg0, float fparg0) {
    ((struct PafFontSlot *) arg0)->unk10 = fparg0;
    func_00059A5C((s32) arg0);
}
#endif

#ifdef PAF_INC_SEG_1
void func_0004177C(struct Unk_func_0004177C_0 *arg0, struct Unk_func_0004177C_1 *arg1) {
    arg0->unk8 = (s32) arg1->unk0;
    arg0->unkC = (s32) arg1->unk4;
    arg0->unk10 = arg1->unk8;
    func_00059A5C((s32) arg0);
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_000417AC(struct PafFontSlot *arg0, s32 arg1) {
    s32 *var_a0;
    s32 var_v0;

    if (__builtin_expect((arg1 != 0), 0)) {
        var_a0 = arg0->f4;
    } else {
        var_a0 = arg0->f0;
    }
    var_v0 = 0;
    if (var_a0 != NULL) {
        var_v0 = *var_a0;
    }
    return var_v0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern char D_000E1EC0;
struct MapIter_59784 {
    void *node;
    u32 pad[3];
};
extern "C" char *func_00059DF0(void *, const s32 *);
extern "C" void *func_0009F6D8(s32, u32, s32, s32 *);
extern "C" void *func_0009F84C(s32, s32, s32, s32 *);
#endif

#ifdef PAF_INC_SEG_1
void FontObj_100::LoadSlot(s32 idx, float sz) {
    FontSlot_100 **slotPtr = &this->slot[idx != 0];
    PafSemaLock lock(&D_000E1ED0);
    u32 key = (u32) this->GetKey(idx, sz);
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
        FontSlot_100 *ns = (FontSlot_100 *) sce_paf_private_malloc(sizeof(FontSlot_100));
        *slotPtr = ns;
        if (ns == 0) return;
        ns->ref = 1;
        ns->key = key;
        s32 err;
        if (*(bool *) &D_0010ED38) {
            ns->h = (FontHandle_100 *) func_0009F6D8(D_000E1EBC, key, 0, &err);
        } else {
            S591E0 *p = (idx == 0) ? &D_0010FA14 : &D_0010FA0C;
            (*slotPtr)->h = (FontHandle_100 *) func_0009F84C(D_000E1EBC, p->a, p->b, &err);
        }
        s32 k2 = (s32) key;
        *(FontSlot_100 **) func_00059DF0(&D_000E1EC0, &k2) = *slotPtr;
    } else {
        s32 k3 = (s32) key;
        FontSlot_100 *found = *(FontSlot_100 **) func_00059DF0(&D_000E1EC0, &k3);
        *slotPtr = found;
        found->ref++;
    }
}
#endif

#ifdef PAF_INC_SEG_1
void FontSlot_100::Release() {
    if (this) {
        if (--this->ref <= 0) {
            if (this->h) {
                ((void(*)(void *))func_0009F8B8)(this->h);
            }
            int t = (int) this->key;
            ((void (*)(void *, void *))func_000421A8)(&D_000E1EC0, &t);
            sce_paf_private_free(this);
        }
    }
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct Param599A0 {
    float f0;
    u8 pad4[0x10];
    u16 f14;
    u16 f16;
    u16 f18;
    u16 f1A;
    u8 pad1C[0x8C];
};

extern "C" s32 func_0009EF90(s32, void *, s32 *);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_26)
s32 FontObj_100::GetKey(s32 mode, float f) {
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
    p.f14 = this->f8;
    p.f16 = this->fA;
    p.f18 = 0;
    p.f1A = 2;
    s32 r = func_0009EF90(D_000E1EBC, &p, &out);
    if (r >= 0 && out == 0) {
        return r;
    }
    return 0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_1
s32 FontObj_100::Update() {
    FontInfo_59A5C info;
    FontHandleSub_100 *sub;
    float sz = this->size;
    this->f18 = 0;
    this->f1C = 0;
    this->f20 = 0;
    this->f24 = 0;
    this->LoadSlot(1, sz);
    if (this->slot[1] != 0 && this->slot[1]->h != 0) {
        if (func_0009F91C((s32) this->slot[1]->h, (s32) &info) == 0) {
            if (info.f5C != this->size) {
                sz = info.f5C;
            }
            this->f18 = info.f08;
            this->f1C = info.f52;
            sub = &this->slot[1]->h->inner->sub;
            this->f20 = sub->f180;
            this->f24 = sub->f184;
        }
    }
    this->LoadSlot(0, sz);
    if (this->slot[0] != 0 && this->slot[0]->h != 0) {
        if (func_0009F91C((s32) this->slot[0]->h, (s32) &info) == 0) {
            if (this->f18 < info.f08) this->f18 = info.f08;
            if (this->f1C < info.f52) this->f1C = info.f52;
            sub = &this->slot[1]->h->inner->sub;
            if (this->f20 < sub->f180) this->f20 = sub->f180;
            if (this->f24 < sub->f184) this->f24 = sub->f184;
        }
    }
    if (this->size == 0.0f) {
        this->size = sz;
    }
    this->scale = (sz != 0.0f) ? (this->size / sz) : 0.0f;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_29)
void func_00041D80(struct PafFontSlot *arg0) {
    func_00041E00(arg0->unk10);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" float func_000373B0(s32, s32 *);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_31)
extern "C" float func_00041DA0(void) {
    s32 x;
    float r = func_000373B0(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" float func_0003743C(s32, s32 *);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_33)
extern "C" float func_00041DD0(void) {
    s32 x;
    float r = func_0003743C(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" float func_000374C8(s32, s32 *);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_35)
extern "C" float func_00041E00(float) {
    s32 x;
    float r = func_000374C8(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" float func_000374FC(s32, s32 *);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_37)
extern "C" float func_00041E30(void) {
    s32 x;
    float r = func_000374FC(D_000E1EBC, &x);
    if (x != 0) r = 0.0f;
    return r;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" s32 sceKernelCreateSema(const char *, s32, s32, s32, s32);
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_00042054(u32 a, u32 b) {
    char t[16];
    if (b == 0xFFFF && a == 1) {
        ((void(*)(void *,void *))func_00042A08)(((char*)&D_000E1EC0), t);
        D_000E1ED0 = sceKernelCreateSema(D_000D7634, 0x100, 1, 1, 0);
    }
    if (b == 0xFFFF && a == 0) {
        sceKernelDeleteSema(D_000E1ED0);
        func_00042A7C(((char*)&D_000E1EC0));
    }
}
#endif

#ifdef PAF_INC_SEG_1
void func_00042100(void) {
    func_00042054(1, 0xFFFF);
}
#endif

#ifdef PAF_INC_SEG_1
void func_00042120(void) {
    func_00042054(0, 0xFFFF);
}
#endif

#ifdef PAF_INC_SEG_1
s32 *func_00042140(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    *arg0 = func_000421EC(arg1, arg2);
    return arg0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct It_00059EEC { void *n; It_00059EEC(void *p) : n(p) {} It_00059EEC(const It_00059EEC &o) : n(o.n) {} };
struct Pr_00059EEC { It_00059EEC first; bool second; Pr_00059EEC(const It_00059EEC &a, const bool &b) : first(a), second(b) {} Pr_00059EEC(const Pr_00059EEC &o) : first(o.first), second(o.second) {} };
extern "C" Pr_00059EEC func_00059EEC(void *t, void *k);

struct It_59DF0 { char *n; s32 p[3]; };
struct Val_59DF0 { s32 k; s32 p[3]; };
struct FontMap_100 {
    char *FindOrInsert(const s32 *key);
};
#endif

#ifdef PAF_INC_SEG_1
char *FontMap_100::FindOrInsert(const s32 *key) {
    It_59DF0 it;
    func_00042140((s32 *) &it, (M2C_UNK) this, (M2C_UNK) key);
    It_59DF0 end;
    end.n = 0;
    if (it.n == end.n) {
        Val_59DF0 v;
        v.k = *key;
        Pr_00059EEC it2 = func_00059EEC(this, &v);
        return (char *) it2.first.n + 0x10;
    }
    return it.n + 0x10;
}
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_000421A8(void *t, const char *s) { void *r = func_000421EC(t, s); if (r) func_00059F30(t, r); }
#endif

#ifdef PAF_INC_SEG_1
extern "C" s32 func_000421EC(s32 arg0, s32 arg1) {
    struct PafBstNode *n = *(struct PafBstNode **) arg0;
    u32 key;
    u32 k;
    s32 pad[2];

    if (n != 0) {
        key = *(u32 *) arg1;
        do {
            k = n->key;
            if (key < k) {
                n = n->left;
            } else if (k < key) {
                n = n->right;
            } else {
                return (s32) n;
            }
        } while (n != 0);
    }
    return 0;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
extern "C" void *func_0005A080(void *, const void *, bool *);
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_48)
extern "C" Pr_00059EEC func_00059EEC(void *t, void *k) {
    bool b;
    It_00059EEC it(func_0005A080(t, k, &b));
    return Pr_00059EEC(it, b);
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
struct RbNode_59F30 {
    RbNode_59F30 *parent;
    RbNode_59F30 *left;
    RbNode_59F30 *right;
    u8 kv[0x8];
    s8 color;
    inline bool isRoot() const { return parent == 0; }

    void * Fn_0005A1EC();
};

struct RbTree_59F30 {
    RbNode_59F30 *root;
    s32 count;

    void Fn_00059F30(RbNode_59F30 *z);
};

struct RbNode_5A25C;
struct RbTree_5A25C;
extern "C" void *func_0005A1EC(void *);
extern "C" void func_0005A25C(RbTree_5A25C *tree, RbNode_5A25C *x, RbNode_5A25C *p);

// symbol: func_00059F30
#endif

#ifdef PAF_INC_SEG_1
void RbTree_59F30::Fn_00059F30(RbNode_59F30 *z) {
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
        this->root = x;
    }

    if (y != z) {
        y->parent = z->parent;
        if (z->parent == 0) {
            this->root = y;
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
        func_0005A25C((RbTree_5A25C *) this, (RbNode_5A25C *) x, (RbNode_5A25C *) p);
    }

    sce_paf_private_free2(z);
    this->count--;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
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

    void * Fn_0005A080(const void *kv_, bool *inserted);
};

extern "C" void func_0005A440(void *, void *);
#endif

#ifdef PAF_INC_SEG_1
void * RbTree_5A080::Fn_0005A080(const void *kv_, bool *inserted) {
    const RbPair_5A080 &kv = *(const RbPair_5A080 *) kv_;
    RbNode_5A080 *parent = 0;
    s32 dir = 0;
    RbNode_5A080 *n = this->root;
    RbLess_5A080 less;

    while (n != 0) {
        parent = n;
        if (n != 0 && n->left != 0 && n->left->red && n->right != 0 && n->right->red) {
            func_0005A440(this, n);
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
        this->root = n;
    } else if (dir < 0) {
        parent->left = n;
    } else {
        parent->right = n;
    }
    this->count++;
    func_0005A440(this, n);
    if (inserted != 0) {
        *inserted = true;
    }
    return n;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_FN_53)
void * RbNode_59F30::Fn_0005A1EC() {
    if (this->right != 0) {
        RbNode_59F30 *r = this->right;
        while (r->left != 0) {
            r = r->left;
        }
        return r;
    }
    RbNode_59F30 *y = this;
    while (y->parent != 0 && y->parent->left != y) {
        y = y->parent;
    }
    return y->parent;
}
#endif

#if defined(PAF_INC_SEG_1) || defined(PAF_INC_DECLS)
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
#endif

#ifdef PAF_INC_SEG_1
extern "C" void func_0005A25C(RbTree_5A25C *tree, RbNode_5A25C *x, RbNode_5A25C *p) {
    while (p != 0 && rbIsBlack_5A25C(x)) {
        RbNode_5A25C *w;
        if (p->left == x) {
            w = p->right;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0005A5B4((PafRbNode **) tree, (PafRbNode *) p);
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
                    func_0005A5F4((PafRbNode **) tree, (PafRbNode *) w);
                    w = wl;
                    wr = w->right;
                }
                w->color = p->color;
                p->color = 0;
                if (wr != 0) wr->color = 0;
                func_0005A5B4((PafRbNode **) tree, (PafRbNode *) p);
                x = tree->root;
                break;
            }
        } else {
            w = p->left;
            if (w->color != 0) {
                w->color = 0;
                p->color = 1;
                func_0005A5F4((PafRbNode **) tree, (PafRbNode *) p);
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
                    func_0005A5B4((PafRbNode **) tree, (PafRbNode *) w);
                    w = wr2;
                }
                w->color = p->color;
                p->color = 0;
                if (w->left != 0) w->left->color = 0;
                func_0005A5F4((PafRbNode **) tree, (PafRbNode *) p);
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

