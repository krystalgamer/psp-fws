/* lang: c++ */
/* compiler[280-352]: 1.9.2 */


#define MSVIDEO_5E278_IMPL
#include "common.h"
#include "msvideo_plugin_decls.h"

#if FW_VERSION == 100
void func_00043680(s32 a0) {
    s32 o = *(s32 *)(a0 + 8);
    if (o != 0) func_00041C08((void *)o);
    func_00041C08((void *)a0);
}

extern "C" void func_0005DE98(void *);
extern "C" void func_0005D68C(s32 a0);

void func_0005D68C(s32 a0) {
    func_00043808(a0 + 0x98);
    func_00043734(a0 + 0x7C);
    s32 p = *(s32 *)(a0 + 0x28C);
    if (__builtin_expect(p != 0, 0)) {
        func_0005D648((void *)p);
    }
    p = *(s32 *)(a0 + 0x288);
    if (__builtin_expect(p != 0, 0)) {
        func_0005DE98((void *)p);
    }
    func_00041C08((void *)a0);
}

void func_00043734(s32 arg0) {
    func_00043750(arg0 + 8);
}

s32 func_00043750(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x10);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}

void func_0005D648(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 != 0) {
        func_0005D78C(temp_v0);
    }
    func_00041C08(arg0);
}

void func_0005D78C(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 != 0) {
        func_00041C08(temp_v0);
    }
    func_00041C08(arg0);
}

void func_00043808(s32 arg0) {
    func_0005D7EC(arg0 + 0x94);
}

void func_0005D7EC(s32 arg0) {
    s32 *v;
    func_00043888(arg0 + 0x2C);
    v = *(s32 **) (arg0 + 0x158);
    if (v != (s32 *) (arg0 + 0x4C)) {
        if (__builtin_expect(v != 0, 0)) {
            func_0005D964(v);
        }
    }
    *(s32 *) (arg0 + 0x158) = 0;
    func_00043978(arg0 + 0x4C);
}

void func_00043888(s32 arg0) {
    func_000438A4(arg0 + 8);
}

#if FW_VERSION == 100
struct Item438A4 {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
};
struct S438A4 {
    u8 p0[0xC];
    u32 fC;
    u32 f10;
    Item438A4 *f14;
};
extern "C" void func_000438A4(s32 self_i) {
    S438A4 *self = (S438A4 *)self_i;
    for (u16 i = 0; i < self->fC; i++) {
        if (self->f14 != 0 && self->f14[i].f0 != 0) {
            func_00043948(&self->f14[i]);
        }
    }
    if (self->f14 != 0) {
        func_00041C08(self->f14);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_043680", func_000438A4);
#endif

void func_00043948(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 == 0) {

    } else {
        func_00041C08(temp_v0);
    }
}

void func_00043978(s32 arg0) {
    func_00049388((void *)arg0);
    func_00043BC4(arg0 + 8);
    func_0005D9EC(arg0 + 0x24);
    func_0005DA1C(arg0 + 0x48);
    func_0005DA4C(arg0 + 0x6C);
    func_0005DA7C(arg0 + 0x90);
    func_0005DAAC(arg0 + 0xB4);
    func_0005D9BC(arg0 + 0xD8);
}

struct O5D964 { u8 pad[0x14]; u32 n; u8 pad2[4]; s32 f1C; };

extern "C" void func_0005D964(s32 *a) {
    O5D964 *o = (O5D964 *)a;
    func_00049388((void *)o);
    u32 n = o->n;
    u32 i = 0;
    if (n != 0) {
        do { i++; } while (i < n);
        o->f1C = 0;
    }
    o->n = 0;
    func_00043978(o);
    func_00041C08(o);
}

s32 func_0005D9BC(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}

s32 func_0005D9EC(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}

s32 func_0005DA1C(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}

s32 func_0005DA4C(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}

s32 func_0005DA7C(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}

s32 func_0005DAAC(s32 arg0) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0x14);
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC(var_v0);
    }
    return var_v0;
}

extern "C" s32 func_0005DADC(s32 arg0) {
    s32 *p = (s32 *) arg0;
    s32 *next;
    do {
        next = (s32 *) p[3];
        if (p[4] != 0) {
            func_00041C08((void *) p[4]);
        }
        if (p[5] != 0) {
            func_00041C08((void *) p[5]);
        }
        func_00041C08(p);
        p = next;
    } while (p != 0);
}

#if FW_VERSION == 100
struct E43BC4 { s32 w0; u8 p4[0x30]; };
struct O43BC4 { u8 p0[0xC]; u32 n; s32 w10; E43BC4 *arr; };
extern "C" void func_00043C68(void *);
extern "C" void func_00043BC4(s32 arg0) {
    O43BC4 *o = (O43BC4 *) arg0;
    u32 i;
    for (i = 0; i < o->n; i++) {
        if (o->arr != 0 && o->arr[i].w0 != 0) {
            func_00043C68(&o->arr[i]);
        }
    }
    if (o->arr != 0) {
        func_00041C08(o->arr);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_043680", func_00043BC4);
#endif

#if FW_VERSION == 100
struct O43C68 { u8 p0[0x20]; void *w20; void *w24; void *w28[3]; };
extern "C" void func_0005DC90(void *);
extern "C" void func_00043C68(void *arg0) {
    O43C68 *o = (O43C68 *) arg0;
    u32 i;
    if (o->w20 != 0) {
        func_00041C08(o->w20);
    }
    if (o->w24 != 0) {
        func_0005DC90(o->w24);
    }
    for (i = 0; i < 3; i++) {
        if (o->w28[i] != 0) {
            func_0005DC4C(o->w28[i]);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_043680", func_00043C68);
#endif

void func_0005DC4C(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 != 0) {
        func_00041C08(temp_v0);
    }
    func_00041C08(arg0);
}

extern "C" void func_0005DC90(void *arg0);

void func_0005DC90(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_v0 != 0) {
        func_00041C08(temp_v0);
    }
    func_00041C08(arg0);
}

struct Msv43D88 {
    u8 pad[0x7C];
    u32 size1;
    u32 tag1;
    u32 size2;
    u32 tag2;
    u8 ver[4];
    u32 count;
};

struct MsvElstEntry {
    s32 a;
    s32 b;
    s32 c;
};

extern "C" s32 func_00043D88(Msv43D88 *self, s32 a1) {
    self->size1 = 8;
    self->tag1 = 0x65647473;
    self->tag2 = 0x656C7374;
    self->ver[0] = 0;
    self->ver[1] = 0;
    self->ver[2] = 0;
    self->ver[3] = 0;
    self->count = 0;
    MsvElstEntry e;
    e.a = a1;
    e.b = 0;
    e.c = 0x10000;
    if (func_0005E228((Unk_func_0005E228_0 *) &self->size2, (s32) &e) != 0) {
        return 1;
    }
    self->size2 = self->count * 12 + 16;
    return 0;
}

#if FW_VERSION == 100
struct Item5DE98 {
    u32 f0, f4, f8;
    void *fC;
};
struct S5DE98 {
    u8 p0[0x28];
    void *f28;
    u8 p2C[8];
    u16 f34;
    u16 f36;
    u32 f38;
    Item5DE98 *f3C;
};
extern "C" void func_0005DE98(void *self_v) {
    S5DE98 *self = (S5DE98 *)self_v;
    if (self != 0) {
        if (self->f28 != 0) {
            func_00041C08(self->f28);
        }
        if (self->f3C != 0) {
            for (u32 i = 0; i < self->f34; i++) {
                if (self->f3C[i].fC != 0) {
                    func_00041C08(self->f3C[i].fC);
                }
            }
            func_00041C08(self->f3C);
        }
    }
    func_00041C08(self);
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_043680", func_0005DE98);
#endif

#if FW_VERSION == 100
struct S5DFFC { u8 p0[0xC]; s32 w0C; u32 n10; s32 w14; };
extern "C" s32 func_0005DFFC(S5DFFC *s);

extern "C" s32 func_0005DF48(S5DFFC *s, s32 v) {
    if (s->w0C == v && v != 0) {
        s->n10++;
        return 0;
    }
    if (s->n10 == 0 && v != 0) {
        s->w0C = v;
        s->n10++;
        return 0;
    }
    if (s->w0C != 0) {
        if (func_0005DFFC(s) != 0) {
            return 1;
        }
    }
    if (func_0005CD48((s32)&s->w14, 1, (s32)&v, 0x3E8) != 0) {
        return 1;
    }
    s->n10++;
    return 0;
}

extern "C" s32 func_0005DFFC(S5DFFC *s) {
    u32 i;
    s32 v = s->w0C;
    for (i = 0; i < s->n10; i++) {
        if (func_0005CD48((s32) &s->w14, 1, (s32) &v, 0x3E8) != 0) {
            func_0005DADC(s->w14);
            s->w14 = 0;
            return 1;
        }
    }
    s->w0C = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_043680", func_0005DF48);
INCLUDE_ASM("nonmatchings/msvideo_plugin_043680", func_0005DFFC);
#endif

s32 func_0005E090(s32 *a0, s32 a1) {
    s32 r = 1;
    if (func_0005CD48((s32)(a0 + 5), 1, (s32)&a1, 1000) == 0) {
        r = 0;
        a0[4]++;
    }
    return r;
}

s32 func_0005E0E4(struct Unk_func_0005E0E4_0 *arg0, M2C_UNK arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48((u8 *)arg0 + 0x14, 3, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E134(struct Unk_func_0005E134_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48((u8 *)arg0 + 0x14, 2, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E184(struct Unk_func_0005E184_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48((u8 *)arg0 + 0x14, 2, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E1D4(s32 *a0, s32 a1) {
    s32 r = 1;
    if (func_0005CD48((s32)(a0 + 5), 1, (s32)&a1, 1000) == 0) {
        r = 0;
        a0[4]++;
    }
    return r;
}

s32 func_0005E228(struct Unk_func_0005E228_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48((u8 *)arg0 + 0x10, 3, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unkC = (s32) (arg0->unkC + 1);
    }
    return var_v1;
}

s32 func_00044204(s32 a, s32 b, s32 *out) {
    u32 n = *(s32 *)(b + 0xC);
    u32 i = 0;
    s32 p;
    if (n != 0) {
        p = *(s32 *)(b + 0x14);
        do {
            if (*(u16 *)(p + 0x10) == a) {
                *out = p;
                return 0;
            }
            i++;
            p += 0x14;
        } while (i < n);
    }
    return 0x5001;
}

#if FW_VERSION == 100
struct Moov5E278 {
    u32 size;
    u32 pad04;
    u32 count;
    u32 mvhd;
    u8 pad10[0x74];
    u32 *mvex;
    u8 pad88[0xC];
    u32 *udta;
};
extern "C" void func_0005E398(s32);

extern "C" void func_0005E278(s32 arg0) {
    Moov5E278 *self = (Moov5E278 *)arg0;
    if (self == NULL || self->size == 0) {
        return;
    }
    self->size = 8;
    if (self->mvhd != 0) {
        self->mvhd = 0x6C;
        self->size = 0x74;
    }
    for (u32 i = 0; i < self->count; i++) {
        if (func_00042278((s32)self, i) != 0) {
            func_0005E398(func_00042278((s32)self, i));
            self->size += *(u32 *)func_00042278((s32)self, i);
        }
    }
    if (self->mvex != NULL) {
        func_0003FB3C((s32 *)self->mvex);
        self->size += *self->mvex;
    }
    if (self->udta != NULL) {
        func_0005E964((s32)self->udta);
        self->size += *self->udta;
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_043680", func_0005E278);
#endif
typedef struct Mp4TrefTypeBox {
    s32 size;
    u8 pad04[4];
    u16 count;
} Mp4TrefTypeBox;

typedef struct Mp4TrefBox {
    s32 size;
    u8 pad04[4];
    Mp4TrefTypeBox *ref;
} Mp4TrefBox;

typedef struct Mp4ElstBox {
    s32 size;
    u8 pad04[8];
    s32 entryCount;
} Mp4ElstBox;

typedef struct Mp4EdtsBox {
    s32 size;
    u8 pad04[4];
    s32 elstSize;
} Mp4EdtsBox;

typedef struct Mp4DinfBox {
    s32 size;
    u8 pad04[4];
    s32 drefSize;
} Mp4DinfBox;

typedef struct Mp4StblBox {
    s32 size;
    u8 pad04[4];
    s32 stsdSize;
} Mp4StblBox;

typedef struct Mp4UdtaBox {
    s32 size;
    u8 pad04[0x14];
    s32 sub18Size;
    u8 pad1C[0x10];
    s32 sub2CSize;
} Mp4UdtaBox;

typedef struct Mp4MinfBox {
    s32 size;
    u8 pad04[4];
    s32 vmhdSize;
    u8 pad0C[0x10];
    s32 smhdSize;
    u8 pad20[0xC];
    s32 dinfSize;
    u8 pad30[0x1C];
    s32 stblSize;
    u8 pad50[0x108];
    s32 *extStbl;
} Mp4MinfBox;

typedef struct Mp4MdiaBox {
    s32 size;
    u8 pad04[4];
    s32 mdhdSize;
    u8 pad0C[0x24];
    s32 hdlrSize;
    u8 pad34[0x1C];
    char hdlrName[0x44];
    s32 minfSize;
} Mp4MdiaBox;

typedef struct Mp4TrakBox {
    s32 size;
    u8 pad04[8];
    s32 tkhdSize;
    u8 pad10[0x6C];
    s32 edtsSize;
    u8 pad80[0x18];
    s32 mdiaSize;
    u8 pad9C[0x1EC];
    s32 *udta;
    s32 *tref;
} Mp4TrakBox;

#if FW_VERSION == 100
extern "C" void func_0005E398(s32 a0) {
    Mp4TrakBox *arg0 = (Mp4TrakBox *)a0;
    s32 *temp_a0;
    s32 *temp_a0_2;

    arg0->size = 8;
    if (arg0->tkhdSize != 0) {
        arg0->tkhdSize = 0x5C;
        arg0->size = 0x64;
    }
    if (arg0->edtsSize != 0) {
        func_0004447C(a0 + 0x7C);
        arg0->size = (s32) (arg0->size + arg0->edtsSize);
    }
    if (arg0->mdiaSize != 0) {
        func_0005E520(a0 + 0x98);
        arg0->size = (s32) (arg0->size + arg0->mdiaSize);
    }
    temp_a0 = arg0->tref;
    if (__builtin_expect(temp_a0 != NULL, 0)) {
        func_00044448(temp_a0);
        arg0->size = (s32) (arg0->size + *arg0->tref);
    }
    temp_a0_2 = arg0->udta;
    if (__builtin_expect(temp_a0_2 != NULL, 0)) {
        func_0005E964(temp_a0_2);
        arg0->size = (s32) (arg0->size + *arg0->udta);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_043680", func_0005E398);
#endif

void func_00044448(void *arg0_) {
    Mp4TrefBox *arg0 = (Mp4TrefBox *)arg0_;
    s32 temp_v1;
    Mp4TrefTypeBox *temp_a1;

    temp_a1 = arg0->ref;
    arg0->size = 8;
    if (temp_a1 != NULL) {
        temp_v1 = (temp_a1->count * 4) + 8;
        temp_a1->size = temp_v1;
        arg0->size = (s32) (arg0->size + temp_v1);
    }
}

void func_0004447C(void *arg0_) {
    Mp4EdtsBox *arg0 = (Mp4EdtsBox *)arg0_;
    arg0->size = 8;
    if (arg0->elstSize != 0) {
        func_000444CC((u8 *)arg0 + 8);
        arg0->size = (s32) (arg0->size + arg0->elstSize);
    }
}

void func_000444CC(void *arg0_) {
    Mp4ElstBox *arg0 = (Mp4ElstBox *)arg0_;
    arg0->size = (s32) ((arg0->entryCount * 0xC) + 0x10);
}

void func_0005E520(void *arg0_) {
    Mp4MdiaBox *arg0 = (Mp4MdiaBox *)arg0_;
    s32 temp_v0;

    arg0->size = 8;
    if (arg0->minfSize != 0) {
        func_0005E5BC((u8 *)arg0 + 0x94);
        arg0->size = (s32) (arg0->size + arg0->minfSize);
    }
    if (arg0->mdhdSize != 0) {
        arg0->mdhdSize = 0x20;
        arg0->size = (s32) (arg0->size + 0x20);
    }
    if (arg0->hdlrSize != 0) {
        temp_v0 = sce_paf_private_strlen((s32) arg0->hdlrName) + 0x21;
        arg0->hdlrSize = temp_v0;
        arg0->size = (s32) (arg0->size + temp_v0);
    }
}
#if FW_VERSION == 100
void func_0005E5BC(s32 a0) {
    Mp4MinfBox *arg0 = (Mp4MinfBox *)a0;
    s32 *temp_a0;

    arg0->size = 8;
    if (arg0->vmhdSize != 0) {
        arg0->vmhdSize = 0x14;
        arg0->size = 0x1C;
    }
    if (arg0->smhdSize != 0) {
        arg0->smhdSize = 0x10;
        arg0->size = (s32) (arg0->size + 0x10);
    }
    if (arg0->dinfSize != 0) {
        func_0005EA5C(a0 + 0x2C);
        arg0->size = (s32) (arg0->size + arg0->dinfSize);
    }
    temp_a0 = arg0->extStbl;
    if (__builtin_expect(temp_a0 == NULL, 1)) {
        if (arg0->stblSize != 0) {
            func_0005E698(a0 + 0x4C);
            arg0->size = (s32) (arg0->size + arg0->stblSize);
        }
    } else {
        func_0005E698(temp_a0);
        arg0->size = (s32) (arg0->size + *arg0->extStbl);
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_043680", func_0005E5BC);
#endif

void func_0005E698(void *arg0_) {
    Mp4StblBox *arg0 = (Mp4StblBox *)arg0_;
    func_0003EB88(arg0);
    if (arg0->stsdSize != 0) {
        func_000446AC((u8 *)arg0 + 8);
        arg0->size = (s32) (arg0->size + arg0->stsdSize);
    }
}

#if FW_VERSION == 100
struct Track446AC {
    u32 size;
    u8 pad04[0xC];
    u32 type;
    u8 pad14[0xC];
    u16 *m20;
    u32 *m24;
    u32 *m28[3];
};

struct Stsd446AC {
    u32 size;
    u8 pad04[0x8];
    u32 count;
    u32 pad10;
    Track446AC *tracks;
};

extern "C" void func_000446AC(void *arg0) {
    Stsd446AC *self = (Stsd446AC *)arg0;
    self->size = 0x10;
    for (u16 i = 0; i < self->count; i++) {
        Track446AC *t = (Track446AC *)(i * sizeof(Track446AC) + (u32)self->tracks);
        if (t->size == 0) {
            continue;
        }
        switch (t->type) {
        case 0x76696465:
            t->size = 0x56;
            break;
        case 0x736F756E:
            if (*t->m20 == 0) {
                t->size = 0x24;
            } else {
                t->size = 0x34;
            }
            break;
        }
        for (u32 j = 0; j < 3; j++) {
            if (t->m28[j] != NULL) {
                t->size += *t->m28[j];
            }
        }
        if (t->m24 != NULL) {
            t->size += *t->m24;
        }
        self->size += t->size;
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_043680", func_000446AC);
#endif

void func_0005E964(void *arg0_) {
    Mp4UdtaBox *arg0 = (Mp4UdtaBox *)arg0_;
    arg0->size = 0x18;
    if (arg0->sub18Size != 0) {
        func_0005E9DC((u8 *)arg0 + 0x18);
        arg0->size = (s32) (arg0->size + arg0->sub18Size);
    }
    if (arg0->sub2CSize != 0) {
        func_0005EA1C((u8 *)arg0 + 0x2C);
        arg0->size = (s32) (arg0->size + arg0->sub2CSize);
    }
}

void func_0005E9DC(s32 arg0) {
    u8 *a0 = (u8 *)arg0;
    u32 n = *(u16 *)(a0 + 8);
    u32 i = 0;
    *(s32 *)a0 = 10;
    if (n != 0) {
        u8 *p = *(u8 **)(a0 + 0x10);
        s32 t = 10;
        do {
            t += *(u16 *)p;
            i++;
            p += 0x2C;
        } while (i < n);
        *(s32 *)a0 = t;
    }
}

void func_0005EA1C(void *arg0) {
    u8 *a0 = (u8 *)arg0;
    u32 n = *(u16 *)(a0 + 8);
    u32 i = 0;
    *(s32 *)a0 = 10;
    if (n != 0) {
        u8 *p = *(u8 **)(a0 + 0x10);
        s32 t = 10;
        do {
            t += *(u16 *)p;
            i++;
            p += 0x10;
        } while (i < n);
        *(s32 *)a0 = t;
    }
}

void func_0005EA5C(void *arg0_) {
    Mp4DinfBox *arg0 = (Mp4DinfBox *)arg0_;
    arg0->size = 8;
    if (arg0->drefSize != 0) {
        func_0005EAAC((u8 *)arg0 + 8);
        arg0->size = (s32) (arg0->size + arg0->drefSize);
    }
}

#if FW_VERSION == 100
struct E5EAAC { s32 w0; u8 p4[0x10]; };
struct O5EAAC { s32 w0; u8 p4[8]; u32 n; s32 w10; E5EAAC *arr; };
extern "C" void func_0005EB40(s32 *a0);
extern "C" void func_0005EAAC(s32 arg0) {
    O5EAAC *o = (O5EAAC *) arg0;
    u16 i;
    o->w0 = 0x10;
    for (i = 0; i < o->n; i++) {
        if (o->arr[i].w0 != 0) {
            func_0005EB40((s32 *) &o->arr[i]);
            o->w0 += o->arr[i].w0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_043680", func_0005EAAC);
#endif

extern "C" void func_0005EB40(s32 *a0);

void func_0005EB40(s32 *a0) {
    if (*(u8 *)((s32)a0 + 0xB) == 0 && a0[1] == 0x75726C20) {
        a0[0] = 0xC;
        if (a0[3] != 0) {
            a0[0] += sce_paf_private_strlen((const char *)a0[3]) + 1;
        }
    } else {
        a0[0] = 0xC;
    }
}

#if FW_VERSION == 100
struct A5EBB0 { s32 w0; u8 p4[0x10]; };
struct B5EBB0 { s32 w0; u8 p4[0x28]; };
struct C5EBB0 { s32 w0; u8 p4[0x30]; };
struct S5EBB0 {
    s32 w0; u8 p4[0x18]; u32 n1C; u32 n20; u32 n24; A5EBB0 *a28; B5EBB0 *a2C; C5EBB0 *a30;
};
extern "C" void func_0005EBB0(void *arg0) {
    S5EBB0 *s = (S5EBB0 *) arg0;
    u32 i;
    if (s != 0 && s->w0 != 0) {
        s->w0 = 0x20;
        for (i = 0; i < s->n1C; i++) {
            s->w0 += s->a28[i].w0;
        }
        for (i = 0; i < s->n20; i++) {
            s->w0 += s->a2C[i].w0;
        }
        for (i = 0; i < s->n24; i++) {
            s->w0 += s->a30[i].w0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/msvideo_plugin_043680", func_0005EBB0);
#endif

extern "C" char *strcpy_3(s32, s32, u32) __asm__("sce_paf_private_strcpy");
extern "C" char *sce_paf_private_strncpy(s32, s32, u32);
extern "C" s32 func_0005EC60(void *arg0, s32 arg1);

s32 func_0005EC60(void *arg0, s32 arg1) {
   
    if (sce_paf_private_strlen(arg1) < 0x40U) {
        strcpy_3((s32)arg0 + 0x20, arg1, 0x3F);
    } else {
        sce_paf_private_strncpy((s32)arg0 + 0x20, arg1, 0x3F);
        M2C_FIELD(arg0, s8 *, 0x5F) = 0;
    }
    return 1;
}
#endif
