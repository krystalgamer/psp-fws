/* lang: c++ */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* 1.50-1.52: what follows the XMB list appearance (was part of paf_106DCC) */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"

#define XMAPP_150_P10 ((FW_VERSION >= 150 && FW_VERSION <= 152) ? 0x10 : 0)
/* brightness of the unfocused icon shadows */
#define XM_DIM_FACTOR ((FW_VERSION >= 150 && FW_VERSION <= 152) ? 0.9f : 0.5f)
#define ANIM_150_M20 ((FW_VERSION >= 150 && FW_VERSION <= 152) ? 0x20 : 0)

#define PAF_OWN_func_000CE5EC
#define PAF_OWN_func_000C25D8

#define PAF_000CE480_OWN

#define PAF_OWN_func_000AD534 1
#include "paf_decls.h"

extern "C" {
void func_00116904(void *, s32);
void func_001169D8(struct PafFontCache *);
void func_0010A514(void *, s32);
}

extern "C" void func_0010A514(void *, s32);

extern "C" {
void func_0010A514(void *, s32);
}

extern "C" vec4 &func_00118C7C(vec4 &, const vec4 &);

extern "C" s32 func_000B8E04(s32 *p);

extern "C" s32 func_000B8E4C(s32 *p);

struct PhPrimV8 {
    virtual void v0();
    virtual void v4();
    virtual void Render(const paf::PhWidget *, const vec4 &);
};

struct PhApp116584 {
    void *vtbl;
    paf::PhWidget *widget;     /* 0x004 */
    u8 pad008[0x18];
    paf::PhSPrim prim020;      /* 0x020 */
    u8 pad020[0xC0 - sizeof(paf::PhSPrim)];
    PhPrimV8 *primE0;          /* 0x0E0 */
    u8 pad0E4[0x0C];
    paf::PhSPrim prim0F0;      /* 0x0F0 */
    u8 pad0F0[0xE0 - sizeof(paf::PhSPrim)];
    paf::PhSPrim prim1D0;      /* 0x1D0 */
    u8 pad1D0[0xC0 - sizeof(paf::PhSPrim)];
    paf::PhSPrim prim290;      /* 0x290 */
    u8 pad290[0xC0 - sizeof(paf::PhSPrim)];
    paf::PhSPrim prim350;      /* 0x350 */
    u8 pad350[0x800 - sizeof(paf::PhSPrim)];
    u8 flagB50;                /* 0xB50 */
    u8 padB51[0x0F];
    vec4 colB60;               /* 0xB60 */
    vec4 colB70;               /* 0xB70 */
    vec4 colB80;               /* 0xB80 */
    void Draw();
};

struct Alloc116678 {
    void *(*alloc)(s32);
    void (*free)(void *);
    void *(*realloc)(void *, s32);

    s32 Fn_00116678(s32 count);
};

struct Obj116678 {
    Obj116678 *self;
    void *fn04;
    void *fn08;
    void *fn0C;
    void *fn10;
    void *fn14;
    void *fn18;
    void *fn1C;
    void *fn20;
    void *fn24;
    void *fn28;
    void *fn2C;
    void *fn30;
    Alloc116678 alloc;
    s32 unk40;
    s32 count;
    s32 locked;
    void *entries;
};

struct S_886C0; struct N_886C0; struct N_88790; struct N_88860; struct N_88930;

struct S_117084; struct N_117084; struct N_117100; struct N_11717C; struct N_1171F8;

extern "C" {
void func_0011689C(s32 *);
s32 func_000B8E04(s32 *);
s32 func_000B8E4C(s32 *);
struct Cache_116BF4;
void *func_00116BF4(Cache_116BF4 *, u32, void *, s32 *);
s32 func_00116D44(S_886C0 *, N_886C0 *, s32, s32);
s32 func_00116E14(S_886C0 *, N_88790 *, s32, s32);
s32 func_00116EE4(S_886C0 *, N_88860 *, s32, s32);
s32 func_00116FB4(S_886C0 *, N_88930 *, s32, s32);
s32 func_00117084(S_117084 *, N_117084 *, s32);
s32 func_00117100(S_117084 *, N_117100 *, s32);
s32 func_0011717C(S_117084 *, N_11717C *, s32);
s32 func_001171F8(S_117084 *, N_1171F8 *, s32);
}

struct Appear_1167FC { s32 Method(s32 flag); };

struct Appear_11689C {
    s32 w[0x14];
    void Method();
};

struct Entry_116BF4 {
    u32 stamp;
    u8 key[0x14];
    void *f18;
    u32 f1C;
    void *f20;
    u32 f24;
    void *f28;
    u32 f2C;
    void *f30;
};

struct Cache_116BF4 {
    u8 pad[0x40];
    u32 seq;
    u32 num;
    u32 pad48;
    Entry_116BF4 *entries;
};

struct S_886C0 {
    char pad[0x34];
    void *(*alloc)(s32);
    void (*release)(void *);
    void (*copy)(void *, s32, s32);
    s32 count;
};

struct N_886C0 {
    s32 id;
    char pad[0x10];
    s32 size;
    void *data;
};

extern "C" s32 func_00116D44(S_886C0 *p, N_886C0 *n, s32 src, s32 size);

struct N_88790 {
    s32 id;
    char pad[0x18];
    s32 size;
    void *data;
};

extern "C" s32 func_00116E14(S_886C0 *p, N_88790 *n, s32 src, s32 size);

struct N_88860 {
    s32 id;
    char pad[0x20];
    s32 size;
    void *data;
};

extern "C" s32 func_00116EE4(S_886C0 *p, N_88860 *n, s32 src, s32 size);

struct N_88930 {
    s32 id;
    char pad[0x28];
    s32 size;
    void *data;
};

extern "C" s32 func_00116FB4(S_886C0 *p, N_88930 *n, s32 src, s32 size);

struct S_117084 {
    char pad[0x3C];
    s32 (*copy)(s32, s32, s32);
    s32 count;
};

struct N_117084 {
    s32 id;
    char pad[0x10];
    s32 b;
    s32 a;
};

extern "C" s32 func_00117084(S_117084 *p, N_117084 *n, s32 r);

struct N_117100 {
    s32 id;
    char pad[0x18];
    s32 b;
    s32 a;
};

extern "C" s32 func_00117100(S_117084 *p, N_117100 *n, s32 r);

struct N_11717C {
    s32 id;
    char pad[0x20];
    s32 b;
    s32 a;
};

extern "C" s32 func_0011717C(S_117084 *p, N_11717C *n, s32 r);

struct N_1171F8 {
    s32 id;
    char pad[0x28];
    s32 b;
    s32 a;
};

extern "C" s32 func_001171F8(S_117084 *p, N_1171F8 *n, s32 r);

void PhApp116584::Draw() {
    paf::PhWidget *w = this->widget;
    if (w == 0) {
        return;
    }
    vec4 col = w->color;
    col.w *= w->metaAlpha;
    func_00118C7C(col, this->flagB50 ? this->colB60 : this->colB70);
    this->prim290.Render(this->widget, col);
    this->prim1D0.Render(this->widget, col);
    this->prim350.Render(this->widget, col);
    this->prim020.Render(this->widget, col);
    this->prim0F0.Render(this->widget, col);
    func_00118C7C(col, this->colB80);
    if (this->primE0 != 0) {
        this->primE0->Render(this->widget, col);
    }
}

s32 Alloc116678::Fn_00116678(s32 count) {
    if (this == 0) {
        return 0;
    }
    if (this->alloc == 0) {
        return 0;
    }
    if (this->free == 0) {
        return 0;
    }
    if (this->realloc == 0) {
        return 0;
    }
    Obj116678 *o = (Obj116678 *) this->alloc(0x50);
    if (__builtin_expect(o == 0, 0)) {
        return 0;
    }
    o->locked = 1;
    o->alloc = *this;
    o->count = count;
    o->unk40 = 0;
    o->entries = o->alloc.alloc(count * 0x34);
    if (__builtin_expect(o->entries == 0, 0)) {
        o->alloc.free(o);
        return 0;
    }
    func_0011689C((s32 *) o);
    o->fn04 = (void *) func_000B8E04;
    o->fn08 = (void *) func_000B8E4C;
    o->fn0C = (void *) func_00116BF4;
    o->fn10 = (void *) func_00116CE8;
    o->fn14 = (void *) func_00116D44;
    o->fn18 = (void *) func_00116E14;
    o->fn1C = (void *) func_00116EE4;
    o->fn20 = (void *) func_00116FB4;
    o->fn24 = (void *) func_00117084;
    o->fn28 = (void *) func_00117100;
    o->fn2C = (void *) func_0011717C;
    o->fn30 = (void *) func_001171F8;
    o->self = o;
    o->locked = 0;
    return (s32) o;
}

extern "C" s32 func_000B8AE0(s32 a0) {
    if (a0 == 0) {
        return 0;
    }
    return a0;
}

s32 Appear_1167FC::Method(s32 flag) {
    s32 *self = (s32 *) ((s32)this);
    if (flag == 0) {
        if (self[0x12] != 0) return -1;
        self[0x12] = 1;
    }
    func_001169D8((struct PafFontCache *) self);
    if (flag == 0) self[0x12] = 0;
    return 0;
}

void func_00116858(char *p) {
    if (p) {
        func_001169D8((struct PafFontCache *) p);
        (*(void (**)(void *))(p + 0x38))(*(void **)(p + 0x4C));
        (*(void (**)(void *))(p + 0x38))(p);
    }
}

void Appear_11689C::Method() {
    if (this != 0) {
        if (w[0x13] != 0) {
            for (s32 i = 0; i < w[0x11]; i++) func_00116904(this, i);
        }
    }
}

extern "C" void func_00116904(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        u8 *t = *(u8 **) ((u8 *) arg0 + 0x4C);
        if (t != 0) {
            u8 *v = t + arg1 * 0x34;
            *(s32 *) (v + 0) = 0;
            *(s32 *) (v + 0x14) = 0;
            *(s32 *) (v + 0x18) = 0;
            *(s32 *) (v + 0x1C) = 0;
            *(s32 *) (v + 0x20) = 0;
            *(s32 *) (v + 0x24) = 0;
            *(s32 *) (v + 0x28) = 0;
            *(s32 *) (v + 0x2C) = 0;
            *(s32 *) (v + 0x30) = 0;
            *(s32 *) (v + 4) = 0;
            *(s32 *) (v + 8) = 0;
            *(s32 *) (v + 0xC) = 0;
            *(s32 *) (v + 0x10) = 0;
        }
    }
}

extern "C" void func_001169D8(struct PafFontCache *arg0) {
    if (arg0 != NULL) {
        s32 a1 = arg0->unk4C;
        if (a1 != 0) {
            s32 i = 0;
            s32 off = 0;
            if (arg0->unk44 > 0) {
                s32 n;
                do {
                    func_00116AA0(arg0, (struct PafFontEntry *) (a1 + off));
                    i++;
                    off += 0x34;
                    n = arg0->unk44;
                    if (i >= n) break;
                    a1 = arg0->unk4C;
                } while (1);
            }
        }
    }
}

void func_00116A60(struct Unk_func_00116A60_0 *arg0, s32 arg1) {
    s32 temp_v0;

    if (arg0 != NULL) {
        temp_v0 = arg0->unk4C;
        if (temp_v0 != 0) {
            func_00116AA0((struct PafFontCache *) arg0, (struct PafFontEntry *) (temp_v0 + (arg1 * 0x34)));
        }
    }
}

extern "C" void func_00116AA0(struct PafFontCache *arg0, struct PafFontEntry *arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;

    if (arg0 != NULL) { if (arg1 != NULL) {
        temp_a0 = arg1->unk18;
        if (temp_a0 != 0) {
            arg0->free_fn(temp_a0);
            arg1->unk18 = 0;
        }
        temp_a0_2 = arg1->unk20;
        if (temp_a0_2 != 0) {
            arg0->free_fn(temp_a0_2);
            arg1->unk20 = 0;
        }
        temp_a0_3 = arg1->unk28;
        if (temp_a0_3 != 0) {
            arg0->free_fn(temp_a0_3);
            arg1->unk28 = 0;
        }
        temp_a0_4 = arg1->unk30;
        if (temp_a0_4 != 0) {
            arg0->free_fn(temp_a0_4);
            arg1->unk30 = 0;
        }
        arg1->unk0 = 0;
    }
    }
}

s32 func_00116B6C(struct Unk_func_00116B6C_0 *arg0, struct Unk_func_00116B6C_1 *arg1) {
    s32 var_a2;

    var_a2 = 1;
    if (arg0->unk0 == arg1->unk0) {
        if ((arg0->unk4 == arg1->unk4) && (arg0->unk8 == arg1->unk8)) {
            var_a2 = arg0->unkC != arg1->unkC;
        }
    }
    return var_a2;
}

s32 func_000B8E04(s32 *p) {
    s32 r = 0;
    if (p[0x12] == 0) { p[0x12] = 1; } else { sce_paf_private_printf("FONTCACHE> already locked.\n"); r = -1; }
    return r;
}

s32 func_000B8E4C(s32 *p) {
    s32 r = 0;
    if (p[0x12]) { p[0x12] = 0; } else { sce_paf_private_printf("FONTCACHE> already unlocked.\n"); r = -1; }
    return r;
}

extern "C" void *func_00116BF4(Cache_116BF4 *cache, u32 hash, void *key, s32 *hit) {
    if (hit == 0) {
        return 0;
    }
    *hit = 0;
    if (cache == 0) {
        return 0;
    }
    if (key == 0) {
        return 0;
    }
    Entry_116BF4 *e = &cache->entries[hash % cache->num];
    if (e->stamp == 0) {
        return e;
    }
    if (func_00116B6C((Unk_func_00116B6C_0 *)key, (Unk_func_00116B6C_1 *)e->key) != 0
        || e->f18 == 0 || e->f20 == 0 || e->f28 == 0 || e->f30 == 0) {
        func_00116AA0((struct PafFontCache *) cache, (struct PafFontEntry *) e);
        return e;
    }
    u32 seq = cache->seq + 1;
    cache->seq = seq;
    e->stamp = seq;
    *hit = 1;
    return e;
}

extern "C" s32 func_00116CE8(s32 *arg0, s32 *arg1, s32 *arg2) {
    s32 r = -1;
    if (arg0 != NULL) {
        if (arg1 != NULL) {
            if (arg2 != NULL) {
                s32 n, a, b, c;
                a = arg2[0]; n = arg0[0x10] + 1; r = 0; arg1[1] = a; b = arg2[1]; arg0[0x10] = n; arg1[2] = b; c = arg2[2]; arg1[0] = n; arg1[3] = c; arg1[4] = arg2[3];
            }
        }
    }
    return r;
}

extern "C" s32 func_00116D44(S_886C0 *p, N_886C0 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_00116AA0((struct PafFontCache *) p, (struct PafFontEntry *) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}

extern "C" s32 func_00116E14(S_886C0 *p, N_88790 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_00116AA0((struct PafFontCache *) p, (struct PafFontEntry *) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}

extern "C" s32 func_00116EE4(S_886C0 *p, N_88860 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_00116AA0((struct PafFontCache *) p, (struct PafFontEntry *) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}

extern "C" s32 func_00116FB4(S_886C0 *p, N_88930 *n, s32 src, s32 size) {
    if (!p) return -1;
    if (!n) return -1;
    if (n->data) p->release(n->data);
    void *d = p->alloc(size);
    n->data = d;
    if (!d) {
        func_00116AA0((struct PafFontCache *) p, (struct PafFontEntry *) n);
        return -1;
    }
    p->copy(d, src, size);
    s32 c = p->count + 1;
    n->size = size;
    p->count = c;
    n->id = c;
    return 0;
}

extern "C" s32 func_00117084(S_117084 *p, N_117084 *n, s32 r) {
    s32 dst = r;
    r = -1;
    if (p) {
        if (n) {
            if (__builtin_expect(n->a != 0, 1)) {
                p->copy(dst, n->a, n->b);
                s32 c = p->count + 1;
                p->count = c;
                n->id = c;
                r = 0;
            }
        }
    }
    return r;
}

extern "C" s32 func_00117100(S_117084 *p, N_117100 *n, s32 r) {
    s32 dst = r;
    r = -1;
    if (p) {
        if (n) {
            if (__builtin_expect(n->a != 0, 1)) {
                p->copy(dst, n->a, n->b);
                s32 c = p->count + 1;
                p->count = c;
                n->id = c;
                r = 0;
            }
        }
    }
    return r;
}

extern "C" s32 func_0011717C(S_117084 *p, N_11717C *n, s32 r) {
    s32 dst = r;
    r = -1;
    if (p) {
        if (n) {
            if (__builtin_expect(n->a != 0, 1)) {
                p->copy(dst, n->a, n->b);
                s32 c = p->count + 1;
                p->count = c;
                n->id = c;
                r = 0;
            }
        }
    }
    return r;
}

extern "C" s32 func_001171F8(S_117084 *p, N_1171F8 *n, s32 r) {
    s32 dst = r;
    r = -1;
    if (p) {
        if (n) {
            if (__builtin_expect(n->a != 0, 1)) {
                p->copy(dst, n->a, n->b);
                s32 c = p->count + 1;
                p->count = c;
                n->id = c;
                r = 0;
            }
        }
    }
    return r;
}
