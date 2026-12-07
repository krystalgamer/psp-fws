/* lang: c++ */
/* cst[100]: unmerged */
#include "common.h"
#include "paf_decls.h"

/* 1.00: one object from func_000B94C8 to the 1188C8 unit (the former units paf_117408/paf_1175E0 are merged in) */
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B94C8);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131498);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001314AC);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001314C0);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001314D4);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001314E8);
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
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_00131668);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_0013167C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000B97C0);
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
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA36C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA3D0);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA67C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA72C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA7DC);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA850);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA8C0);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA998);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BA9C4);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BAA9C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BAAC8);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BAC20);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BAC4C);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BADA4);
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

    temp_a3 = M2C_FIELD(arg0, s32 *, 4);
    var_a2 = 0;
    if (temp_a3 > 0) {
        var_v1 = M2C_FIELD(arg0, u8 **, 0x2C);
loop_2:
        var_a2 += 1;
        if (*var_v1 != 0) {
            var_v1 += 0x4C;
            if (var_a2 >= temp_a3) {
                goto block_4;
            }
            goto loop_2;
        }
        M2C_FIELD(arg0, u16 *, 0x34) = (u16) (M2C_FIELD(arg0, u16 *, 0x34) + 1);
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

    temp_v0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_v0 == 0) {

    } else {
        temp_v1 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x48);
        M2C_FIELD(temp_v1, M2C_UNK (**)(s32, s32), 0x10)(M2C_FIELD(temp_v1, s32 *, 0), temp_v0);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    } else {
        temp_v1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x48);
        M2C_FIELD(temp_v1_2, M2C_UNK (**)(s32, s32), 0x10)(M2C_FIELD(temp_v1_2, s32 *, 0), M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    return 0;
}
s32 func_000BB2A4(void *arg0) {
    s32 var_s1;
    s32 var_s2;

    var_s2 = 0;
    if (M2C_FIELD(arg0, s32 *, 4) > 0) {
        var_s1 = 0;
        do {
            var_s2 += 1;
            func_000BA36C(M2C_FIELD(arg0, s32 *, 0x2C) + var_s1);
            var_s1 += 0x4C;
        } while (var_s2 < M2C_FIELD(arg0, s32 *, 4));
    }
    return 0;
}
extern "C" s32 func_000BB308(s32 *p);
s32 func_000BB308(s32 *p) {
    ((void (*)(s32, s32))p[4])(p[0], p[11]);
    ((void (*)(s32, s32))p[4])(p[0], p[12]);
    ((void (*)(s32, s32 *))p[4])(p[0], p);
    return 0;
}
extern const char D_001314E8[];
extern "C" s32 func_000B98DC(u8 *, s32 *);
extern "C" u8 *func_000BB35C(u8 *self, s32 idx, s32 *out);
u8 *func_000BB35C(u8 *self, s32 idx, s32 *out) {
    *out = 0;
    if (idx < 0 || idx >= func_000B98DC(self, out)) {
        if (*out != 0) return (u8 *)D_001314E8;
        idx = 0;
    }
    return *(u8 **)(self + 0x44) + idx * 0xA8 + 0x60;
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
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE1EC);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE248);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE2C0);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE334);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE3A8);
void func_00117618(struct Unk_func_00117618_0 *arg0, s32 arg1) {
    arg0->pad0[0] = (u8) arg1;
}
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE408);
extern "C" s32 func_000BE488(float a, float b);
extern "C" s32 func_000BE488(float a, float b) {
    register float r __asm__("$f0"); /* stand-in */
    if (a < b) r = a / b; else r = b / a;
    return r > 0.999f;
}
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE4C0);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE5A0);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE828);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BE8A4);
s32 func_00117D98(s32 arg0) {
    sceRegCloseRegistry();
    return 0;
}
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BEB2C);
extern "C" void func_00167500(void *, s32, u8 *);
extern "C" u32 func_000BEC68(void *a);
u32 func_000BEC68(void *a) {
    u8 b[32];
    func_00167500(a, 0x10, b);
    return b[0] << 24 | b[2] << 16 | b[4] << 8 | b[6];
}
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BECB0);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BEEE4);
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
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001316A4);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BF0B4);
INCLUDE_RODATA("nonmatchings/paf_0B94C8", D_001316B8);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BF170);
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BF1AC);
void func_00117F74(struct Unk_func_00117F74_0 *arg0) {
    sceKernelDeleteEventFlag(arg0->unk4);
}
void func_000BF204(void *arg0) {
    sceKernelDeleteEventFlag(M2C_FIELD(arg0, s32 *, 4));
}
s32 func_000BF220(void *arg0) {
    void *sp0;
    sceKernelSignalSema(*M2C_FIELD(arg0, s32 **, 0), 1);
    sceKernelWaitEventFlag(M2C_FIELD(arg0, u32 *, 4), 1U, 0x10, &sp0, NULL);
    sceKernelWaitSema(*M2C_FIELD(arg0, s32 **, 0), 1, NULL);
    return 0;
}
void func_000BF280(void *arg0) {
    sceKernelSetEventFlag(M2C_FIELD(arg0, s32 *, 4), 1);
}
void func_0011802C(struct Unk_func_0011802C_0 *arg0) {
    void *sp0;
    sceKernelCancelEventFlag(arg0->unk4, 0U, &sp0);
}
INCLUDE_ASM("nonmatchings/paf_0B94C8", func_000BF2C4);
