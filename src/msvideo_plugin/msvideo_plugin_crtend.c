/* lang: c++ */

#if FW_VERSION < 201
/* compiler[280-352]: 1.9.2 */


#define MSVIDEO_5E278_IMPL
#include "common.h"
#include "msvideo_plugin_decls.h"
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00043680(s32 a0) {
    s32 o = *(s32 *)(a0 + 8);
    if (o != 0) func_00041C08((void *)o);
    func_00041C08((void *)a0);
}
#endif

#if FW_VERSION == 103
extern "C" void func_0005DE98(struct S5DE98 *obj);

extern "C" void func_0005D68C(s32 a0);
#endif

#if FW_VERSION == 150
extern "C" void func_0005DE98(struct S5DE98 *obj);

extern "C" void func_0005D68C(s32 a0);

void func_0005D68C(s32 a0) {
    func_00043808(a0 + 0x98);
    func_00043734(a0 + 0x7C);
    s32 p = *(s32 *)(a0 + 0x28C);
    if (__builtin_expect(p != 0, 0)) {
        func_0005D648((VideoStateObj *)((void *)p));
    }
    p = *(s32 *)(a0 + 0x288);
    if (__builtin_expect(p != 0, 0)) {
        func_0005DE98((void *)p);
    }
    func_00041C08((void *)a0);
}
#endif

#if FW_VERSION == 100
void func_00043680(s32 a0) {
    s32 o = *(s32 *)(a0 + 8);
    if (o != 0) func_00041C08((void *)o);
    func_00041C08((void *)a0);
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
extern "C" void func_0005DE98(struct S5DE98 *obj);
extern "C" void func_0005D68C(s32 a0);
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
void func_0005D68C(s32 a0) {
    func_00043808(a0 + 0x98);
    func_00043734(a0 + 0x7C);
    s32 p = *(s32 *)(a0 + 0x28C);
    if (__builtin_expect(p != 0, 0)) {
        func_0005D648((VideoStateObj *)((void *)p));
    }
    p = *(s32 *)(a0 + 0x288);
    if (__builtin_expect(p != 0, 0)) {
        func_0005DE98((void *)p);
    }
    func_00041C08((void *)a0);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00043734(s32 arg0) {
    func_00043750(arg0 + 8);
}

s32 func_00043750(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk10;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

void func_0005D648(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk08;
    if (temp_v0 != 0) {
        func_0005D78C((VideoStateObj *)(temp_v0));
    }
    func_00041C08(arg0);
}

void func_0005D78C(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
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
            func_0005D964((O5D964 *)v);
        }
    }
    *(s32 *) (arg0 + 0x158) = 0;
    func_00043978(arg0 + 0x4C);
}

void func_00043888(s32 arg0) {
    func_000438A4(arg0 + 8);
}
#endif

#if FW_VERSION == 103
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
#endif

#if FW_VERSION == 150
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

extern "C" void func_000438A4(struct S438A4 *obj) {
    for (u16 i = 0; i < obj->fC; i++) {
        if (obj->f14 != 0 && obj->f14[i].f0 != 0) {
            func_00043948((VideoStateObj *)(&obj->f14[i]));
        }
    }
    if (obj->f14 != 0) {
        func_00041C08(obj->f14);
    }
}
#endif

#if FW_VERSION == 100
void func_0005D68C(s32 a0) {
    func_00043808(a0 + 0x98);
    func_00043734(a0 + 0x7C);
    s32 p = *(s32 *)(a0 + 0x28C);
    if (__builtin_expect(p != 0, 0)) {
        func_0005D648((VideoStateObj *)((void *)p));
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

s32 func_00043750(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk10;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

void func_0005D648(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk08;
    if (temp_v0 != 0) {
        func_0005D78C((VideoStateObj *)(temp_v0));
    }
    func_00041C08(arg0);
}

void func_0005D78C(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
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
            func_0005D964((O5D964 *)v);
        }
    }
    *(s32 *) (arg0 + 0x158) = 0;
    func_00043978(arg0 + 0x4C);
}

void func_00043888(s32 arg0) {
    func_000438A4(arg0 + 8);
}
#endif

#if FW_VERSION == 100 || FW_VERSION == 152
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
#endif

#if FW_VERSION == 103 || FW_VERSION == 152
extern "C" void func_000438A4(struct S438A4 *obj) {
    for (u16 i = 0; i < obj->fC; i++) {
        if (obj->f14 != 0 && obj->f14[i].f0 != 0) {
            func_00043948((VideoStateObj *)(&obj->f14[i]));
        }
    }
    if (obj->f14 != 0) {
        func_00041C08(obj->f14);
    }
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_00043948(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00041C08(temp_v0);
    }
}
#endif

#if FW_VERSION == 100
extern "C" void func_000438A4(struct S438A4 *obj) {
    for (u16 i = 0; i < obj->fC; i++) {
        if (obj->f14 != 0 && obj->f14[i].f0 != 0) {
            func_00043948((VideoStateObj *)(&obj->f14[i]));
        }
    }
    if (obj->f14 != 0) {
        func_00041C08(obj->f14);
    }
}

void func_00043948(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0C;
    if (temp_v0 == 0) {

    } else {
        func_00041C08(temp_v0);
    }
}
#endif

#if FW_VERSION < 201
void func_00043978(s32 arg0) {
    func_00049388((Obj49388 *)arg0);
    func_00043BC4((struct O43BC4 *)(arg0 + 8));
    func_0005D9EC((VideoStateObj *)(arg0 + 0x24));
    func_0005DA1C((VideoStateObj *)(arg0 + 0x48));
    func_0005DA4C((VideoStateObj *)(arg0 + 0x6C));
    func_0005DA7C((VideoStateObj *)(arg0 + 0x90));
    func_0005DAAC((VideoStateObj *)(arg0 + 0xB4));
    func_0005D9BC((VideoStateObj *)(arg0 + 0xD8));
}
#endif

#if FW_VERSION == 152
extern "C" void func_00043978(s32 arg0);

struct O5D964 { u8 pad[0x14]; u32 n; u8 pad2[4]; s32 f1C; };

extern "C" void func_0005D964(O5D964 *o) {
    func_00049388((Obj49388 *)o);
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
#endif

#if FW_VERSION < 152
struct O5D964 { u8 pad[0x14]; u32 n; u8 pad2[4]; s32 f1C; };
#endif

#if FW_VERSION == 103
extern "C" void func_00043978(s32 arg0);
#endif

#if FW_VERSION < 152
extern "C" void func_0005D964(O5D964 *o) {
    func_00049388((Obj49388 *)o);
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
#endif

#if FW_VERSION < 201
s32 func_0005D9BC(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005D9EC(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005DA1C(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005DA4C(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005DA7C(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

s32 func_0005DAAC(VideoStateObj *arg0) {
    s32 var_v0;

    var_v0 = arg0->unk14;
    if (var_v0 == 0) {

    } else {
        var_v0 = func_0005DADC((s32 *)var_v0);
    }
    return var_v0;
}

extern "C" s32 func_0005DADC(s32 *p) {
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

struct E43BC4 { s32 w0; u8 p4[0x30]; };
struct O43BC4 { u8 p0[0xC]; u32 n; s32 w10; E43BC4 *arr; };
struct O43C68;
extern "C" void func_00043C68(O43C68 *);

extern "C" void func_00043BC4(O43BC4 *o) {
    u32 i;
    for (i = 0; i < o->n; i++) {
        if (o->arr != 0 && o->arr[i].w0 != 0) {
            func_00043C68((O43C68 *) &o->arr[i]);
        }
    }
    if (o->arr != 0) {
        func_00041C08(o->arr);
    }
}

struct O43C68 { u8 p0[0x20]; void *w20; void *w24; void *w28[3]; };
extern "C" void func_0005DC90(VideoStateObj *);

extern "C" void func_00043C68(O43C68 *o) {
    u32 i;
    if (o->w20 != 0) {
        func_00041C08(o->w20);
    }
    if (o->w24 != 0) {
        func_0005DC90((VideoStateObj *) o->w24);
    }
    for (i = 0; i < 3; i++) {
        if (o->w28[i] != 0) {
            func_0005DC4C((VideoStateObj *)(o->w28[i]));
        }
    }
}

void func_0005DC4C(VideoStateObj *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk08;
    if (temp_v0 != 0) {
        func_00041C08(temp_v0);
    }
    func_00041C08(arg0);
}

extern "C" void func_0005DC90(VideoStateObj *obj);

void func_0005DC90(VideoStateObj *obj) {
    s32 temp_v0;

    temp_v0 = obj->unk0C;
    if (temp_v0 != 0) {
        func_00041C08(temp_v0);
    }
    func_00041C08(obj);
}

struct Msv43D88 {
    u8 pad[0x7C];
    u32 size1;
    u32 tag1;
    u32 size2;
    u32 tag2;
    u8 ver[4];
    u32 count;
    s32 Method_43D88(s32 a1);
};

struct MsvElstEntry {
    s32 a;
    s32 b;
    s32 c;
};

s32 Msv43D88::Method_43D88(s32 a1) {
    this->size1 = 8;
    this->tag1 = 0x65647473;
    this->tag2 = 0x656C7374;
    this->ver[0] = 0;
    this->ver[1] = 0;
    this->ver[2] = 0;
    this->ver[3] = 0;
    this->count = 0;
    MsvElstEntry e;
    e.a = a1;
    e.b = 0;
    e.c = 0x10000;
    if (func_0005E228((Unk_func_0005E228_0 *) &this->size2, (s32) &e) != 0) {
        return 1;
    }
    this->size2 = this->count * 12 + 16;
    return 0;
}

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

extern "C" void func_0005DE98(struct S5DE98 *obj) {
    if (obj != 0) {
        if (obj->f28 != 0) {
            func_00041C08(obj->f28);
        }
        if (obj->f3C != 0) {
            for (u32 i = 0; i < obj->f34; i++) {
                if (obj->f3C[i].fC != 0) {
                    func_00041C08(obj->f3C[i].fC);
                }
            }
            func_00041C08(obj->f3C);
        }
    }
    func_00041C08(obj);
}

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
            func_0005DADC((s32 *)s->w14);
            s->w14 = 0;
            return 1;
        }
    }
    s->w0C = 0;
    return 0;
}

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
    if (func_0005CD48(&arg0->table, 3, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E134(struct Unk_func_0005E134_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 2, arg1, 0x3E8) == 0) {
        var_v1 = 0;
        arg0->unk10 = (s32) (arg0->unk10 + 1);
    }
    return var_v1;
}

s32 func_0005E184(struct Unk_func_0005E184_0 *arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 1;
    if (func_0005CD48(&arg0->table, 2, arg1, 0x3E8) == 0) {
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
    if (func_0005CD48(&arg0->table, 3, arg1, 0x3E8) == 0) {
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
extern "C" void func_0005E398(Mp4TrakBox *);

extern "C" void func_0005E278(Moov5E278 *obj) {
    if (obj == NULL || obj->size == 0) {
        return;
    }
    obj->size = 8;
    if (obj->mvhd != 0) {
        obj->mvhd = 0x6C;
        obj->size = 0x74;
    }
    for (u32 i = 0; i < obj->count; i++) {
        if (func_00042278((s32)obj, i) != 0) {
            func_0005E398(func_00042278((s32)obj, i));
            obj->size += func_00042278((s32)obj, i)->size;
        }
    }
    if (obj->mvex != NULL) {
        func_0003FB3C((s32 *)obj->mvex);
        obj->size += *obj->mvex;
    }
    if (obj->udta != NULL) {
        func_0005E964((Mp4UdtaBox *)((s32)obj->udta));
        obj->size += *obj->udta;
    }
}

extern "C" void func_0005E398(Mp4TrakBox *arg0) {
    s32 *temp_a0;
    s32 *temp_a0_2;

    arg0->size = 8;
    if (arg0->tkhdSize != 0) {
        arg0->tkhdSize = 0x5C;
        arg0->size = 0x64;
    }
    if (arg0->edtsSize != 0) {
        func_0004447C((Mp4EdtsBox *)((u8 *)arg0 + 0x7C));
        arg0->size = (s32) (arg0->size + arg0->edtsSize);
    }
    if (arg0->mdiaSize != 0) {
        func_0005E520((Mp4MdiaBox *)((u8 *)arg0 + 0x98));
        arg0->size = (s32) (arg0->size + arg0->mdiaSize);
    }
    temp_a0 = arg0->tref;
    if (__builtin_expect(temp_a0 != NULL, 0)) {
        func_00044448((Mp4TrefBox *)(temp_a0));
        arg0->size = (s32) (arg0->size + *arg0->tref);
    }
    temp_a0_2 = arg0->udta;
    if (__builtin_expect(temp_a0_2 != NULL, 0)) {
        func_0005E964((Mp4UdtaBox *)(temp_a0_2));
        arg0->size = (s32) (arg0->size + *arg0->udta);
    }
}

void func_00044448(Mp4TrefBox *arg0_) {
    s32 temp_v1;
    Mp4TrefTypeBox *temp_a1;

    temp_a1 = arg0_->ref;
    arg0_->size = 8;
    if (temp_a1 != NULL) {
        temp_v1 = (temp_a1->count * 4) + 8;
        temp_a1->size = temp_v1;
        arg0_->size = (s32) (arg0_->size + temp_v1);
    }
}

void func_0004447C(Mp4EdtsBox *arg0_) {
    arg0_->size = 8;
    if (arg0_->elstSize != 0) {
        func_000444CC((Mp4ElstBox *)((u8 *)arg0_ + 8));
        arg0_->size = (s32) (arg0_->size + arg0_->elstSize);
    }
}

void func_000444CC(Mp4ElstBox *arg0_) {
    arg0_->size = (s32) ((arg0_->entryCount * 0xC) + 0x10);
}

void func_0005E520(Mp4MdiaBox *arg0_) {
    s32 temp_v0;

    arg0_->size = 8;
    if (arg0_->minfSize != 0) {
        func_0005E5BC((Mp4MinfBox *)((u8 *)arg0_ + 0x94));
        arg0_->size = (s32) (arg0_->size + arg0_->minfSize);
    }
    if (arg0_->mdhdSize != 0) {
        arg0_->mdhdSize = 0x20;
        arg0_->size = (s32) (arg0_->size + 0x20);
    }
    if (arg0_->hdlrSize != 0) {
        temp_v0 = sce_paf_private_strlen((s32) arg0_->hdlrName) + 0x21;
        arg0_->hdlrSize = temp_v0;
        arg0_->size = (s32) (arg0_->size + temp_v0);
    }
}

void func_0005E5BC(Mp4MinfBox *arg0) {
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
        func_0005EA5C((Mp4DinfBox *)((u8 *)arg0 + 0x2C));
        arg0->size = (s32) (arg0->size + arg0->dinfSize);
    }
    temp_a0 = arg0->extStbl;
    if (__builtin_expect(temp_a0 == NULL, 1)) {
        if (arg0->stblSize != 0) {
            func_0005E698((Mp4StblBox *)((u8 *)arg0 + 0x4C));
            arg0->size = (s32) (arg0->size + arg0->stblSize);
        }
    } else {
        func_0005E698((Mp4StblBox *)(temp_a0));
        arg0->size = (s32) (arg0->size + *arg0->extStbl);
    }
}

void func_0005E698(Mp4StblBox *arg0_) {
    func_0003EB88((Ob3EB88 *)arg0_);
    if (arg0_->stsdSize != 0) {
        func_000446AC((struct Stsd446AC *)((u8 *)arg0_ + 8));
        arg0_->size = (s32) (arg0_->size + arg0_->stsdSize);
    }
}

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

extern "C" void func_000446AC(Stsd446AC *obj) {
    obj->size = 0x10;
    for (u16 i = 0; i < obj->count; i++) {
        Track446AC *t = (Track446AC *)(i * sizeof(Track446AC) + (u32)obj->tracks);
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
        obj->size += t->size;
    }
}

void func_0005E964(Mp4UdtaBox *arg0_) {
    arg0_->size = 0x18;
    if (arg0_->sub18Size != 0) {
        func_0005E9DC((u8 *)arg0_ + 0x18);
        arg0_->size = (s32) (arg0_->size + arg0_->sub18Size);
    }
    if (arg0_->sub2CSize != 0) {
        func_0005EA1C((u8 *)arg0_ + 0x2C);
        arg0_->size = (s32) (arg0_->size + arg0_->sub2CSize);
    }
}

void func_0005E9DC(u8 *a0) {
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

void func_0005EA1C(u8 *a0) {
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

void func_0005EA5C(Mp4DinfBox *arg0_) {
    arg0_->size = 8;
    if (arg0_->drefSize != 0) {
        func_0005EAAC((struct O5EAAC *)((u8 *)arg0_ + 8));
        arg0_->size = (s32) (arg0_->size + arg0_->drefSize);
    }
}

struct E5EAAC { s32 w0; u8 p4[0x10]; };
struct O5EAAC { s32 w0; u8 p4[8]; u32 n; s32 w10; E5EAAC *arr; };
extern "C" void func_0005EB40(s32 *a0);

extern "C" void func_0005EAAC(O5EAAC *o) {
    u16 i;
    o->w0 = 0x10;
    for (i = 0; i < o->n; i++) {
        if (o->arr[i].w0 != 0) {
            func_0005EB40((s32 *) &o->arr[i]);
            o->w0 += o->arr[i].w0;
        }
    }
}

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

struct A5EBB0 { s32 w0; u8 p4[0x10]; };
struct B5EBB0 { s32 w0; u8 p4[0x28]; };
struct C5EBB0 { s32 w0; u8 p4[0x30]; };
struct S5EBB0 {
    s32 w0; u8 p4[0x18]; u32 n1C; u32 n20; u32 n24; A5EBB0 *a28; B5EBB0 *a2C; C5EBB0 *a30;
};

extern "C" void func_0005EBB0(S5EBB0 *s) {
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

extern "C" char *sce_paf_private_strncpy(s32, s32, u32);
extern "C" s32 func_0005EC60(void *arg0, s32 arg1);

s32 func_0005EC60(void *arg0, s32 arg1) {
   
    if (sce_paf_private_strlen(arg1) < 0x40U) {
        sce_paf_private_strcpy((char *)arg0 + 0x20, (const char *)arg1);
    } else {
        sce_paf_private_strncpy((s32)arg0 + 0x20, arg1, 0x3F);
        ((MsvFlag34 *)arg0)->unk5F = 0;
    }
    return 1;
}
#endif

/* compiler[280-352]: 1.9.2 */
/* cflags: -O2 */
#include "common.h"
#include "msvideo_plugin_decls.h"

void func_0005ECE0(void) {
    func_ptr *p;

    for (p = D_0006124C - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005FF5C);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00099538);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_000953AC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00099690);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009970C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00099CE0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00073B04);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00074078);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009AE1C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005ED38);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005EDBC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F104);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F16C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F1E0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_000966EC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009B828);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F804);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00096998);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009B9C0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F558);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F77C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F804);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F88C);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00096AFC);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009BBF8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009BC3C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00074F24);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009BCE8);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009BE74);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_00074F9C);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005F968);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005FA3C);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005FCDC);

INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0005FDF8);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_0009C448);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_ASM("nonmatchings/msvideo_plugin_crtend", func_000754EC);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A68);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A6C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A70);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A74);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A78);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A7C);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_00065A80);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_0007BD10);
#endif

#if FW_VERSION >= 280 && FW_VERSION < 300
INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_000A6528);

INCLUDE_RODATA("nonmatchings/msvideo_plugin_crtend", D_000A652C);
#endif
