/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[100]: -O2 */
/* cst[100]: unmerged */
#include "common.h"
#include "paf_decls.h"

/* 1.00: one object from func_000B94C8 to the 1188C8 unit (the former units paf_117408/paf_1175E0 are merged in) */
#if FW_VERSION == 100
struct FontEnt_B94C8;
struct ItemA8_BE8A4 { u32 w[0xA8 / 4]; };
extern "C" {
extern u8 D_00138BB0[];
extern const float D_001316B8;
char *sce_paf_private_strncat(char *, const char *, u32);
s32 func_000BE5A0(void *, u32, u32 *, u32 *);
s32 func_000B98DC(u8 *, s32 *);
s32 func_000B993C(u8 *, u8 *, s32);
}
#endif
#if FW_VERSION != 100
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B94C8);
struct Obj_B97C0 {
    void *arg;
    char pad[0xC];
    void (*cb)(void *, void *);
    char pad2[0x18];
    void *f2C;
    void *f30;
    char pad3[0x10];
    void *cbdata;
    s32 Close();
};
extern "C" s32 func_000BB308(Obj_B97C0 *);

s32 Obj_B97C0::Close() {
    if (this == 0) return 0x80460002;
    func_000BB2A4(this);
    if (this->cbdata != 0) {
        this->cb(this->arg, this->cbdata);
    }
    return func_000BB308(this);
}
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B981C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B98DC);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B993C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_0011744C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B9A44);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B9D98);
extern "C" int func_000BA070(void *a, void *b, int *out) {
    *out = 0;
    if (!a) *out = 0x80460002;
    else if (!b) *out = 0x80460003;
    return 0;
}
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA09C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA18C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA260);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA300);
struct FontSlot_BB0D0;
extern "C" s32 func_000BB0D0(FontSlot_BB0D0 *);

extern "C" s32 func_000BA36C(struct Obj_BA36C *o) {
    s32 r = 0x80460003;
    if (o) {
        if (o->flag != 0) {
            o->flag = 0;
            o->owner->cnt->n--;
            func_000BB0D0((FontSlot_BB0D0 *)o->owner);
            func_000BB228(o);
        }
        r = 0;
    }
    return r;
}
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA3D0);
struct ObjBA8C0 {
    char pad0[0xC];
    s32 f0C;
    union { s32 f10; u16 w10; };
    union { s32 f14; u16 w14; };
};
struct ParBA8C0 { s32 kind; u16 w4; u16 w6; u16 w8; u16 wA; u16 wC; u16 wE; };
struct SizeBA7DC { u16 w; u16 h; };
extern "C" s32 func_000BC530(ObjBA8C0 *, u32, s32);
extern "C" s32 func_000BC96C(ObjBA8C0 *, u32, ParBA8C0 *);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA67C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA72C);

extern "C" s32 func_000BA7DC(ObjBA8C0 *o, u16 id, SizeBA7DC *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000BC530(o, id, 0);
    if (ret != 0) {
        return ret;
    }
    u16 w = o->w10;
    u16 h = o->w14;
    out->w = w;
    out->h = h;
    return 0;
}

extern "C" s32 func_000BA850(ObjBA8C0 *o, u16 id, SizeBA7DC *out) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (out == 0) {
        return 0x80460003;
    }
    ret = func_000BC96C(o, id, (ParBA8C0 *) out);
    if (ret != 0) {
        return ret;
    }
    u16 w = o->w10;
    u16 h = o->w14;
    out->w = w;
    out->h = h;
    return 0;
}
extern "C" void func_000BCE0C(s32, s32, s32, ParBA8C0 *, s32, s32, u32, u32);
extern "C" void func_000BD15C(s32, s32, s32, ParBA8C0 *, s32, s32, u32, u32);
extern "C" s32 func_000BA8C0(ObjBA8C0 *o, u16 id, ParBA8C0 *p) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = func_000BC530(o, id, 0);
    if (ret != 0) {
        return ret;
    }
    if (o->f10 == 0 || o->f14 == 0) {
        return 0;
    }
    if (o->f0C == 0) {
        return 0x80460001;
    }
    switch (p->kind) {
    case 0:
        func_000BCE0C(o->f0C, o->f10, o->f14, p, 0, 0, p->wC, p->wE);
    case 1:
    case 3:
    case 4:
        break;
    case 2:
        func_000BD15C(o->f0C, o->f10, o->f14, p, 0, 0, p->wC, p->wE);
        return 0;
    }
    return 0;
}

extern "C" s32 func_000BA9C4(ObjBA8C0 *o, u16 id, ParBA8C0 *p) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = func_000BC96C(o, id, p);
    if (ret != 0) {
        return ret;
    }
    if (o->f10 == 0 || o->f14 == 0) {
        return 0;
    }
    if (o->f0C == 0) {
        return 0x80460001;
    }
    switch (p->kind) {
    case 0:
        func_000BCE0C(o->f0C, o->f10, o->f14, p, 0, 0, p->wC, p->wE);
    case 1:
    case 3:
    case 4:
        break;
    case 2:
        func_000BD15C(o->f0C, o->f10, o->f14, p, 0, 0, p->wC, p->wE);
        return 0;
    }
    return 0;
}

extern "C" s32 func_000BAAC8(ObjBA8C0 *o, u16 id, ParBA8C0 *p, s32 x, s32 y, s32 w, s32 h) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = 0;
    if (w == 0 || h == 0) {
        return ret;
    }
    if (x + w == 0) {
        return ret;
    }
    if (y + h == 0) {
        return ret;
    }
    if (x >= p->wC) {
        return ret;
    }
    if (y < p->wE) {
        ret = func_000BC530(o, id, 0);
        if (ret != 0) {
            return ret;
        }
        if (o->f10 == 0 || o->f14 == 0) {
            return 0;
        }
        if (o->f0C == 0) {
            return 0x80460001;
        }
        switch (p->kind) {
        case 0:
            func_000BCE0C(o->f0C, o->f10, o->f14, p, x, y, w, h);
        case 1:
        case 3:
        case 4:
            break;
        case 2:
            func_000BD15C(o->f0C, o->f10, o->f14, p, x, y, w, h);
            return 0;
        }
        return 0;
    }
    return ret;
}

extern "C" s32 func_000BAC4C(ObjBA8C0 *o, u16 id, ParBA8C0 *p, s32 x, s32 y, s32 w, s32 h) {
    s32 ret;
    if (o == 0) {
        return 0x80460003;
    }
    if (p == 0) {
        return 0x80460003;
    }
    ret = 0;
    if (w == 0 || h == 0) {
        return ret;
    }
    if (x + w == 0) {
        return ret;
    }
    if (y + h == 0) {
        return ret;
    }
    if (x >= p->wC) {
        return ret;
    }
    if (y < p->wE) {
        ret = func_000BC96C(o, id, p);
        if (ret != 0) {
            return ret;
        }
        if (o->f10 == 0 || o->f14 == 0) {
            return 0;
        }
        if (o->f0C == 0) {
            return 0x80460001;
        }
        switch (p->kind) {
        case 0:
            func_000BCE0C(o->f0C, o->f10, o->f14, p, x, y, w, h);
        case 1:
        case 3:
        case 4:
            break;
        case 2:
            func_000BD15C(o->f0C, o->f10, o->f14, p, x, y, w, h);
            return 0;
        }
        return 0;
    }
    return ret;
}
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001314E8);
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001314EC);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131500);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131514);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131528);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_0013153C);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131548);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131554);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_0013156C);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131578);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131584);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_0013158C);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131594);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315A4);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315B4);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315BC);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315C8);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315D0);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315DC);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315EC);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001315F8);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131608);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131614);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131620);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131634);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131640);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_0013165C);
#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131668);
#endif
#endif
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BBAAC);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BBB38);
extern "C" float func_000BBBC4(char *p, s32 *err, float f);
extern "C" float func_000BBBC4(char *p, s32 *err, float f) {
    *err = 0;
    if (p == 0) {
        *err = 0x80460002;
        return 0.0f;
    }
    return f * *(float *)(p + 0x38) * 0.013888889f;
}
extern "C" float func_000BBBF8(char *p, s32 *err, float f);
extern "C" float func_000BBBF8(char *p, s32 *err, float f) {
    *err = 0;
    if (p == 0) {
        *err = 0x80460002;
        return 0.0f;
    }
    return f * *(float *)(p + 0x3C) * 0.013888889f;
}
extern "C" s32 func_000BAF50(u8 *p, u16 v);
s32 func_000BAF50(u8 *p, u16 v) {
    if (!p) return 0x80460002;
    *(u16 *) (p + 0x48) = v;
    return 0;
}
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BAF70);
u8 *func_000BB08C(void *arg0) {
    s32 temp_a3;
    s32 var_a2;
    u8 *var_v1;

    temp_a3 = ((struct PafFontMgr *) arg0)->count;
    var_a2 = 0;
    if (temp_a3 > 0) {
        var_v1 = ((struct PafFontMgr *) arg0)->slots;
loop_2:
        var_a2 += 1;
        if (*var_v1 != 0) {
            var_v1 += 0x4C;
            if (var_a2 >= temp_a3) {
                goto block_4;
            }
            goto loop_2;
        }
        ((struct PafFontMgr *) arg0)->openCount = (u16) (((struct PafFontMgr *) arg0)->openCount + 1);
    } else {
block_4:
        var_v1 = NULL;
    }
    return var_v1;
}
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BB0D0);
s32 func_000BB228(void *arg0) {
    s32 temp_v0;
    void *temp_v1;
    void *temp_v1_2;

    temp_v0 = ((struct PafFontSlotBuf *) arg0)->buf8;
    if (temp_v0 == 0) {

    } else {
        temp_v1 = (void *) ((struct PafFontSlotBuf *) arg0)->owner->alloc;
        ((struct PafFontStreamAlloc *) temp_v1)->free_fn(((struct PafFontStreamAlloc *) temp_v1)->ctx, temp_v0);
    }
    ((struct PafFontSlotBuf *) arg0)->buf8 = 0;
    if (((struct PafFontSlotBuf *) arg0)->bufC == 0) {
        ((struct PafFontSlotBuf *) arg0)->bufC = 0;
    } else {
        temp_v1_2 = (void *) ((struct PafFontSlotBuf *) arg0)->owner->alloc;
        ((struct PafFontStreamAlloc *) temp_v1_2)->free_fn(((struct PafFontStreamAlloc *) temp_v1_2)->ctx, ((struct PafFontSlotBuf *) arg0)->bufC);
        ((struct PafFontSlotBuf *) arg0)->bufC = 0;
    }
    return 0;
}
s32 func_000BB2A4(void *arg0) {
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (((struct PafFontMgr *) arg0)->count > 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            func_000BA36C((struct Obj_BA36C *) ((s32) ((struct PafFontMgr *) arg0)->slots + var_s1));
            var_s1 += 0x4C;
        } while (var_s2 < ((struct PafFontMgr *) arg0)->count);
    }
    return 0;
}
extern "C" s32 func_000BB308(Obj_B97C0 *p);
s32 func_000BB308(Obj_B97C0 *p) {
    p->cb(p->arg, p->f2C);
    p->cb(p->arg, p->f30);
    p->cb(p->arg, p);
    return 0;
}
extern const char D_001314E8[];
extern "C" s32 func_000B98DC(u8 *, s32 *);
struct Obj_BB35C {
    u8 pad0[0x44];
    u8 *items;
    u8 *GetName(s32 idx, s32 *out);
};
u8 *Obj_BB35C::GetName(s32 idx, s32 *out) {
    *out = 0;
    if (idx < 0 || idx >= func_000B98DC((u8 *)this, out)) {
        if (*out != 0) return (u8 *)D_001314E8;
        idx = 0;
    }
    return this->items + idx * 0xA8 + 0x60;
}
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BB3E0);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BB818);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BB8B8);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BBD04);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BBF04);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BC098);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BC3B8);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BC530);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BC96C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BCE0C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BD15C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BD364);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BD418);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BD4D4);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BD800);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BDA14);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BDB34);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BDE34);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE0F4);
extern "C" u32 func_000BE248(u8 *buf, s32 pos, u32 n);
extern "C" s32 func_000BE1EC(u8 *buf, s32 pos, s32 n) {
    if (n == 0) {
        return 0;
    }
    u32 r = func_000BE248(buf, pos, n);
    s32 res = r;
    if (r & (1 << (n - 1))) {
        res = -(1 << n) | r;
    }
    return res;
}
extern "C" u32 func_000BE248(u8 *buf, s32 pos, u32 n) {
    u32 val = 0;
    u32 ret = 0;
    if (n <= 32) {
        if (n != 0) {
            s32 i;
            buf += (u32) pos >> 3;
            pos &= 7;
            for (i = 0; (s32) n > 0;) {
                if ((*buf >> pos) & 1) val |= 1 << i;
                i++;
                if (pos++ >= 7) { pos = 0; buf++; }
                n--;
            }
            ret = val;
        }
    }
    return ret;
}
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE2C0);
#endif
extern "C" s32 func_000BE2C0(u8);

extern "C" void func_000BE334(u8 flag, u8 *out, u32 val) {
    u32 tmp = val;
    u8 *b = (u8 *) &tmp;
    if (func_000BE2C0(flag)) {
        out[3] = b[3];
        out[2] = b[2];
        out[1] = b[1];
        out[0] = b[0];
    } else {
        out[3] = tmp >> 24;
        out[2] = tmp >> 16;
        out[1] = tmp >> 8;
        out[0] = b[0];
    }
}

extern "C" void func_000BE3A8(u8 flag, u8 *out, u16 val) {
    u16 tmp = val;
    u8 *b = (u8 *) &tmp;
    if (func_000BE2C0(flag)) {
        out[1] = b[1];
        out[0] = b[0];
    } else {
        out[0] = b[0];
        out[1] = val >> 8;
    }
}
void func_00117618(u8 *p, u8 v) {
    *p = v;
}
extern "C" void func_000BE408(u8 flag, u8 *out, u32 val, u32 size) {
    switch (size) {
    case 1:
        func_00117618(out, val);
        break;
    case 2:
        func_000BE3A8(flag, out, val);
        break;
    case 4:
        func_000BE334(flag, out, val);
        break;
    }
}
extern "C" s32 func_000BE488(float a, float b);
extern "C" s32 func_000BE488(float a, float b) {
    register float r __asm__("$f0"); /* stand-in */
    if (a < b) r = a / b; else r = b / a;
    return r > 0.999f;
}
#if FW_VERSION == 100
struct S_BE4C0 {
    float f[5];
    u16 h[6];
    u8 b20[0x40];
    u8 b60;
};
extern "C" u32 func_000BE4C0(const S_BE4C0 *p) {
    u32 mask = 0;
    if (p == 0) {
        return 0;
    }
    if (p->f[0] > 0.0f) mask |= 0x1;
    if (p->f[1] > 0.0f) mask |= 0x2;
    if (p->f[2] > 0.0f) mask |= 0x4;
    if (p->f[3] > 0.0f) mask |= 0x8;
    if (p->f[4] > 0.0f) mask |= 0x10;
    if (p->h[0] != 0) mask |= 0x20;
    if (p->h[1] != 0) mask |= 0x40;
    if (p->h[2] != 0) mask |= 0x80;
    if (p->h[3] != 0) mask |= 0x100;
    if (p->h[4] != 0) mask |= 0x200;
    if (p->h[5] != 0) mask |= 0x400;
    if (p->b20[0] != 0) mask |= 0x800;
    if (p->b60 != 0) mask |= 0x1000;
    return mask;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE4C0);
#endif

#if FW_VERSION == 100
struct RegParam_BE5A0 {
    s32 regtype;
    char name[0x100];
    s32 namelen;
    s32 unk108;
    s32 unk10C;
};
extern "C" {
extern const char D_001314E8[];
extern const char D_0013153C[];
extern const char D_00131548[];
extern const char D_00131554[];
extern const char D_0013156C[];
extern const char D_00131578[];
}
extern "C" s32 func_000BE5A0(void *out0, u32 maxSize, u32 *out1, u32 *out2) {
    RegParam_BE5A0 param;
    char cat1[0x101];
    char key1[0x101];
    char cat2[0x101];
    char key2[0x101];
    u32 hReg;
    u32 hCat;
    u32 hKey1;
    u32 type1;
    u32 size1;
    u32 hKey2;
    u32 type2;
    u32 size2;

    sce_paf_private_memset(&param, 0, sizeof(param));
    param.regtype = 1;
    sce_paf_private_strcpy(param.name, D_001314E8);
    param.namelen = 0;
    param.unk108 = 0;
    param.unk10C = 0;
    if (((s32 (*)(void *, s32, u32 *)) sceRegOpenRegistry)(&param, 2, &hReg) != 0) {
        return 0;
    }

    sce_paf_private_memset(cat1, 0, sizeof(cat1));
    sce_paf_private_strcpy(cat1, D_0013153C);
    if (((s32 (*)(u32, char *, s32, u32 *)) sceRegOpenCategory)(hReg, cat1, 2, &hCat) != 0) {
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 0;
    }

    sce_paf_private_memset(key1, 0, sizeof(key1));
    sce_paf_private_strcpy(key1, D_00131548);
    if (((s32 (*)(u32, char *, u32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, key1, &hKey1, &type1, &size1) != 0) {
        ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (maxSize < size1) {
        ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey1, out0, size1) != 0) {
        ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    ((s32 (*)(u32)) sceRegCloseCategory)(hCat);

    sce_paf_private_memset(cat2, 0, sizeof(cat2));
    sce_paf_private_strcpy(cat2, D_00131554);
    if (((s32 (*)(u32, char *, s32, u32 *)) sceRegOpenCategory)(hReg, cat2, 2, &hCat) != 0) {
        goto close_reg;
    }

    sce_paf_private_memset(key2, 0, sizeof(key2));
    sce_paf_private_strcpy(key2, D_0013156C);
    if (((s32 (*)(u32, char *, u32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, key2, &hKey2, &type2, &size2) != 0) {
        goto close_cat;
    }
    if (maxSize < size2) {
        goto close_cat;
    }
    if (((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey2, out1, size2) != 0) {
        *out1 = 0;
        goto close_cat;
    }
    *out1 >>= 6;

    sce_paf_private_memset(key2, 0, sizeof(key2));
    sce_paf_private_strcpy(key2, D_00131578);
    if (((s32 (*)(u32, char *, u32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, key2, &hKey2, &type2, &size2) != 0) {
        *out1 = 0;
        goto close_cat;
    }
    if (maxSize < size2) {
        goto close_cat;
    }
    if (((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey2, out2, size2) == 0) {
        *out2 >>= 6;
        ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
        return 1;
    }
    *out2 = 0;
close_cat:
    ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
close_reg:
    ((s32 (*)(u32)) sceRegCloseRegistry)(hReg);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE5A0);
#endif

#if FW_VERSION == 100
struct RegParam_BE828 {
    s32 regtype;
    char name[0x100];
    s32 namelen;
    s32 unk108;
    s32 unk10C;
};
extern "C" const char D_001314E8[];
extern "C" s32 func_000BE828(void *out) {
    RegParam_BE828 param;
    sce_paf_private_memset(&param, 0, sizeof(param));
    param.regtype = 1;
    sce_paf_private_strcpy(param.name, D_001314E8);
    param.namelen = 0;
    param.unk108 = 0;
    param.unk10C = 0;
    return (((s32 (*)(void *, s32, void *)) sceRegOpenRegistry)(&param, 2, out) != 0) ? (s32) 0x8046000D : 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE828);
#endif
#if FW_VERSION == 100
struct RegEntryC_BE8A4 {
    s32 kind;
    const char *name;
    void *dst;
};
extern "C" {
extern const char D_00131640[];
extern RegEntryC_BE8A4 D_00138BF0[15];
extern ItemA8_BE8A4 D_0013B918;
}
extern "C" s32 func_000BE8A4(void *reg, s32 idx, ItemA8_BE8A4 *out) {
    char catName[0x101];
    char keyName[0x101];
    u32 hCat;
    u32 hKey;
    u32 type;
    u32 size;
    u32 val0;
    u32 val2;
    u32 val3;

    sce_paf_private_memset(catName, 0, sizeof(catName));
    sce_paf_private_sprintf(catName, D_00131640, idx);
    if (((s32 (*)(void *, char *, s32, u32 *)) sceRegOpenCategory)(reg, catName, 2, &hCat) != 0) {
        ((s32 (*)(void *)) sceRegCloseRegistry)(reg);
        return 0x8046000D;
    }
    for (s32 i = 0; i < 15; i++) {
        sce_paf_private_memset(keyName, 0, sizeof(keyName));
        sce_paf_private_strcpy(keyName, D_00138BF0[i].name);
        s32 r = ((s32 (*)(u32, char *, u32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, keyName, &hKey, &type, &size);
        if (r != 0) {
            ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
            return 0x8046000D;
        }
        switch (D_00138BF0[i].kind) {
        case 0:
            if (size >= 5) {
                ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
                return 0x8046000D;
            }
            r = ((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, &val0, size);
            *(float *) D_00138BF0[i].dst = (float) val0 * 0.015625f;
            break;
        case 1:
            if (size >= 0x41) {
                ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
                return 0x8046000D;
            }
            r = ((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, D_00138BF0[i].dst, size);
            break;
        case 2:
            if (size >= 5) {
                ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
                return 0x8046000D;
            }
            r = ((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, &val2, size);
            *(float *) D_00138BF0[i].dst = (float) val2 * 0.015625f;
            break;
        case 3:
            if (size >= 5) {
                ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
                return 0x8046000D;
            }
            r = ((s32 (*)(u32, u32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, &val3, size);
            *(u16 *) D_00138BF0[i].dst = (u16) val3;
            break;
        }
        if (r != 0) {
            ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
            return 0x8046000D;
        }
    }
    *out = D_0013B918;
    ((s32 (*)(u32)) sceRegCloseCategory)(hCat);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE8A4);
#endif
s32 func_00117D98(s32 arg0) {
    sceRegCloseRegistry();
    return 0;
}
#if FW_VERSION == 100
struct RegParam_BEB2C {
    u32 regtype;
    char name[0x100];
    u32 namelen;
    u32 unk2;
    u32 unk3;
};
extern "C" const char D_0013165C[];

extern "C" s32 func_000BEB2C(void) {
    RegParam_BEB2C reg;
    char cat[0x101];
    char key[0x101];
    s32 hReg;
    s32 hCat;
    s32 hKey;
    u32 type;
    u32 size;
    s32 val;

    sce_paf_private_memset(&reg, 0, sizeof(reg));
    reg.regtype = 1;
    sce_paf_private_strcpy(reg.name, D_001314E8);
    reg.namelen = 0;
    reg.unk2 = 0;
    reg.unk3 = 0;
    if (((s32 (*)(RegParam_BEB2C *, s32, s32 *)) sceRegOpenRegistry)(&reg, 2, &hReg) != 0) {
        return 0;
    }
    sce_paf_private_memset(cat, 0, sizeof(cat));
    sce_paf_private_strcpy(cat, D_0013153C);
    if (((s32 (*)(s32, const char *, s32, s32 *)) sceRegOpenCategory)(hReg, cat, 2, &hCat) != 0) {
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    sce_paf_private_memset(key, 0, sizeof(key));
    sce_paf_private_strcpy(key, D_0013165C);
    if (((s32 (*)(s32, const char *, s32 *, u32 *, u32 *)) sceRegGetKeyInfo)(hCat, key, &hKey, &type, &size) != 0) {
        ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (size > 4) {
        ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return 0;
    }
    if (__builtin_expect(((s32 (*)(s32, s32, void *, u32)) sceRegGetKeyValue)(hCat, hKey, &val, size) == 0, 0)) {
        ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
        ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
        return val;
    }
    ((s32 (*)(s32)) sceRegCloseCategory)(hCat);
    ((s32 (*)(s32)) sceRegCloseRegistry)(hReg);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BEB2C);
#endif
extern "C" void func_00167500(void *, s32, u8 *);
extern "C" u32 func_000BEC68(void *a);
u32 func_000BEC68(void *a) {
    u8 b[32];
    func_00167500(a, 0x10, b);
    return b[0] << 24 | b[2] << 16 | b[4] << 8 | b[6];
}
#if FW_VERSION == 100
extern "C" s32 sceIoGetstat(const void *, void *);

struct Stat_BECB0 {
    u32 mode;
    u32 attr;
    s64 size;
    u8 pad10[0x50];
};

struct MemStream_BECB0 {
    u32 size00;
    u32 pos04;
    void *ptr08;
};

struct Lib_BECB0 {
    void *arg0;
    u8 pad04[0x8];
    void *(*alloc0C)(void *, u32);
    void (*free10)(void *, void *);
    void *(*open14)(void *, const char *, s32 *);
};

extern "C" void *func_000BECB0(Lib_BECB0 *lib, u32 mode, const char *path, void *buf, u32 size, s32 *err) {
    Stat_BECB0 st;
    void *ret;
    switch (mode) {
    case 4: {
        MemStream_BECB0 *m = (MemStream_BECB0 *)lib->alloc0C(lib->arg0, 0xC);
        if (m == 0) {
            *err = 0x80460005;
            return 0;
        }
        m->ptr08 = buf;
        m->size00 = size;
        m->pos04 = 0;
        return m;
    }
    case 2: {
        if (lib->open14 == 0) {
            *err = 0x80460005;
            return 0;
        }
        ret = lib->open14(lib->arg0, path, err);
        break;
    }
    case 1:
    case 3: {
        s32 opened = 0;
        *err = 0;
        if (sceIoGetstat((void *)path, &st) != 0) {
            *err = 0x80460005;
            return 0;
        }
        MemStream_BECB0 *m = (MemStream_BECB0 *)lib->alloc0C(lib->arg0, (u32)st.size + 0xC);
        if (m == 0) {
            *err = 0x80460005;
            return 0;
        }
        s32 fd = sceIoOpen((void *)path, 1, 0);
        if (fd < 0) {
            *err = 0x80460005;
            ret = 0;
        } else {
            ret = (void *)fd;
            opened = 1;
        }
        if (*err == 0) {
            u32 n = (u32)sceIoRead((s32)ret, (u8 *)m + 0xC, (u32)st.size);
            if ((s64)n < st.size) {
                *err = 0x80460005;
            } else {
                *err = 0;
            }
        }
        if (opened != 0) {
            if (sceIoClose((s32)ret) < 0) {
                *err = 0x80460005;
            }
        }
        if (*err != 0) {
            lib->free10(lib->arg0, m);
            *err = 0x80460005;
            return 0;
        }
        m->ptr08 = (u8 *)m + 0xC;
        m->size00 = (u32)st.size;
        m->pos04 = 0;
        return m;
    }
    case 0:
    default: {
        s32 fd = sceIoOpen((void *)path, 1, 0);
        if (fd < 0) {
            *err = 0x80460005;
            ret = 0;
        } else {
            *err = 0;
            ret = (void *)fd;
        }
        break;
    }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BECB0);
#endif
struct Cb4430 { s32 a0; char pad[0xC]; void (*f10)(s32, s32); s32 pad2; s32 (*f18)(s32, s32); };
extern "C" s32 func_000BEEE4(Cb4430 *o, u32 kind, s32 fd);
s32 func_000BEEE4(Cb4430 *o, u32 kind, s32 fd) {
    s32 (*fn)(s32, s32);
    switch (kind) {
    case 1:
    case 3:
    case 4:
        o->f10(o->a0, fd);
        return 0;
    case 0:
    default:
        {
            s32 r = sceIoClose(fd);
            return ((~r >> 31) & 0x7FB9FFFA) - 0x7FB9FFFA;
        }
    case 2:
        if (o->f18 == 0) {
            return 0x80460006;
        }
        fn = o->f18;
        return fn(o->a0, fd);
    }
}
struct Cb44C8 { s32 a0; char pad[0x18]; u32 (*f1C)(s32, s32, void *, u32, u32, s32 *); };
extern "C" u32 func_000BEF7C(Cb44C8 *o, u32 kind, s32 a, void *b, u32 c, u32 d, s32 *err);
u32 func_000BEF7C(Cb44C8 *o, u32 kind, s32 a, void *b, u32 c, u32 d, s32 *err) {
    u32 ret;
    switch (kind) {
    case 1:
    case 3:
    case 4: {
        u32 *p = (u32 *) a;
        u32 n = c * d;
        if (p[0] < p[1] + n) {
            *err = 0x80460007;
            ret = 0;
        } else {
            sce_paf_private_memcpy(b, (u8 *) p[2] + p[1], n);
            *err = 0;
            ret = d;
            p[1] += n;
        }
        break;
    }
    case 0:
    default: {
        u32 n = c * d;
        u32 r = sceIoRead(a, b, n);
        if (r < n) {
            *err = 0x80460007;
            ret = 0;
        } else {
            ret = r / c;
            *err = 0;
        }
        break;
    }
    case 2:
        if (o->f1C == 0) {
            *err = 0x80460007;
            ret = 0;
        } else {
            ret = o->f1C(o->a0, a, b, c, d, err);
        }
        break;
    }
    return ret;
}
#if FW_VERSION == 100
struct FontStreamCtxBF0B4 {
    void *userArg;
    u8 pad04[0x1C];
    s32 (*seekCb)(void *, s32, u32);
};
struct MemStreamBF0B4 {
    u32 size;
    u32 pos;
};
extern "C" s64 sceIoLseek(s32, s64, s32);
extern "C" s32 func_000BF0B4(Cb44C8 *ctx_, u32 mode, s32 handle, s32 offset_) {
    FontStreamCtxBF0B4 *ctx = (FontStreamCtxBF0B4 *)ctx_;
    u32 offset = (u32)offset_;
    s32 ret;
    switch (mode) {
    case 1:
    case 3:
    case 4: {
        MemStreamBF0B4 *m = (MemStreamBF0B4 *)handle;
        if (offset <= m->size) {
            m->pos = offset;
            ret = 0;
        } else {
            ret = 0x80460008;
        }
        break;
    }
    case 0:
    default:
        ret = (sceIoLseek(handle, (s64)offset, 0) < 0) ? 0x80460008 : 0;
        break;
    case 2:
        if (ctx->seekCb == 0) {
            return 0x80460008;
        }
        ret = ctx->seekCb(ctx->userArg, handle, offset);
        break;
    }
    return ret;
}
#else
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001316A4);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BF0B4);
#endif
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001316B8);
#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001316BC);
extern "C" {
extern const float D_001316C0 = 0.015625f;
extern const float D_001316C4 = 72.0f;
extern const float D_001316C8 = 72.0f;
extern const float D_001316CC = 0.013888889f;
extern const float D_001316D0 = 0.013888889f;
extern const float D_001316D4 = 0.015625f;
}
#endif
#if FW_VERSION == 100
struct Evf_BF170 {
    s32 &f0;
    s32 evf;
    Evf_BF170(s32 &a1, const char *name);
};
Evf_BF170::Evf_BF170(s32 &a1, const char *name) : f0(a1) {
    evf = sceKernelCreateEventFlag(name, 0x200, 0, NULL);
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BF170);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BF1AC);
#endif
void func_00117F74(struct Unk_func_00117F74_0 *arg0) {
    sceKernelDeleteEventFlag(arg0->unk4);
}
void func_000BF204(void *arg0) {
    sceKernelDeleteEventFlag((s32) ((paf::Cond *) arg0)->evflag);
}
s32 func_000BF220(paf::Cond *cond) {
    void *sp0;
    sceKernelSignalSema(*cond->sema, 1);
    sceKernelWaitEventFlag(cond->evflag, 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*cond->sema, 1, NULL);
    return 0;
}
void func_000BF280(void *arg0) {
    sceKernelSetEventFlag((s32) ((paf::Cond *) arg0)->evflag, 1);
}
void func_0011802C(struct Unk_func_0011802C_0 *arg0) {
    void *sp0;
    sceKernelCancelEventFlag(arg0->unk4, 0U, &sp0);
}
#if FW_VERSION == 100
struct ThreadOpt_BF2C4 {
    s32 size;
    s32 mpid;
};
extern const char D_001316E0[];
extern "C" s32 sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
struct Thread_BF2C4 {
    void *vt;
    void *thid;
    void Init(s32 priority, s32 stackSize, const char *name);
};
void Thread_BF2C4::Init(s32 priority, s32 stackSize, const char *name) {
    this->vt = (void *) &D_0019D238;
    if (name == 0) {
        name = D_001316E0;
    }
    ThreadOpt_BF2C4 opt;
    opt.size = 8;
    opt.mpid = ((s32 *(*)(void)) func_000103D4)()[1];
    this->thid = (void *) sceKernelCreateThread(name, (void *) func_0011896C, priority, stackSize, 8, &opt);
}
#else
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BF2C4);
#endif
