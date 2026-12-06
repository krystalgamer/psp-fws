/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "paf_decls.h"

static inline u32 mk4(u8 b0, u8 b1, u8 b2, u8 b3) {
    return (b3 << 24) | ((b2 << 16) | ((b1 << 8) | b0));
}

#if FW_VERSION == 100
extern "C" s32 func_00033ADC(u8 *p, u8 **out) {
    u32 x = p[0x1D], y = p[0x1C], z = p[0x1E], w = p[0x1F];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x74;
}

extern "C" s32 func_00033B24(u8 *p, u8 **out);

s32 func_00033B24(u8 *p, u8 **out) {
    u32 x = p[0x19], y = p[0x18], z = p[0x1A], w = p[0x1B];
    u32 o = w << 24 | (z << 16 | (x << 8 | y));
    if (o) { *out = p - o; return 0; }
    *out = 0;
    return -0x75;
}

s32 func_00033B6C(void *arg0) {
    return ((M2C_FIELD(arg0, u8 *, 0xF) << 0x18) | ((M2C_FIELD(arg0, u8 *, 0xE) << 0x10) | ((M2C_FIELD(arg0, u8 *, 0xD) << 8) | M2C_FIELD(arg0, u8 *, 0xC)))) != 0;
}

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00033B9C);

extern "C" s32 func_00033BE4(char *p, u32 *out);

s32 func_00033BE4(char *p, u32 *out) {
    s32 r = -0x72;
    u8 *q = 0;
    if (p) {
        q = *(u8 **)(p + 0xC);
    }
    if (!q) {
        *out = 0;
        return r;
    }
    u32 x = q[0xD], y = q[0xC], z = q[0xE], w = q[0xF];
    *out = w << 24 | (z << 16 | (x << 8 | y));
    return 0;
}

extern "C" s32 func_00033C38(char *p, u32 *out);

s32 func_00033C38(char *p, u32 *out) {
    s32 r = -0x72;
    u8 *q = 0;
    if (p) {
        q = *(u8 **)(p + 0xC);
    }
    if (!q) {
        *out = 0;
        return r;
    }
    u32 x = q[5], y = q[4], z = q[6], w = q[7];
    *out = w << 24 | (z << 16 | (x << 8 | y));
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00033C8C);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00033D50);

INCLUDE_ASM("nonmatchings/paf_00033ADC", PAF_Resource_GetWString);

s32 func_0003F7CC(s32 arg0, s32 arg1, s32 arg2) {
    return func_0004051C(arg0, arg1, 0x400, arg2, 0);
}

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_0003F7F0);

s32 func_0003F8BC(s32 arg0, s32 arg1, s32 arg2) {
    return func_0004051C(arg0, arg1, 0x500, arg2, 0);
}

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_0003F8E0);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00034250);

s32 func_0003FA44(s32 arg0, const char *name, s32 *out) {
    return func_0004051C(arg0, (s32) name, 0x600, (s32) out, 0);
}

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_0003FA68);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00034438);

extern "C" s32 func_000354FC(s32 res, u16 id);
extern "C" char *PAF_Resource_DOMGetNodeData(const u8 *);

extern "C" s32 func_0003FBFC(s32 res, const u8 *node, s32 *outPtr, u32 *outLen) {
    *outPtr = 0;
    s32 base = func_000354FC(res, 0xF004);
    const u8 *d = (const u8 *) PAF_Resource_DOMGetNodeData(node);
    s32 r = -0x66;
    if (d != 0) {
        u32 len = mk4(d[4], d[5], d[6], d[7]);
        r = 0;
        *outLen = len;
        if (len != 0)
            *outPtr = base + mk4(d[8], d[9], d[10], d[11]);
    }
    return r;
}

extern "C" s32 func_0003FC88(s32 res, const u8 *node, s32 *outPtr, u32 *outLen) {
    *outPtr = 0;
    s32 base = func_000354FC(res, 0xF006);
    const u8 *d = (const u8 *) PAF_Resource_DOMGetNodeData(node);
    s32 r = -0x66;
    if (d != 0) {
        u32 len = mk4(d[4], d[5], d[6], d[7]);
        r = 0;
        *outLen = len;
        if (len != 0)
            *outPtr = base + mk4(d[8], d[9], d[10], d[11]);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_0003FD14);

INCLUDE_ASM("nonmatchings/paf_00033ADC", PAF_Resource_GetPageNodeByID);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00034800);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00034880);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00034954);

INCLUDE_ASM("nonmatchings/paf_00033ADC", PAF_Resource_ResolveRefString);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00034C1C);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00034D90);

INCLUDE_ASM("nonmatchings/paf_00033ADC", PAF_Resource_ResolveRefWString);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00034F6C);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00035040);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00035188);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_0004051C);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00040670);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_000354FC);

extern "C" u32 func_00040B2C(char *s, u32 m) {
    s32 n = sce_paf_private_strlen(s);
    u32 h = 0;
    if (m == 0) return 0;
    for (s32 i = 0; i < n; i++) h += s[i];
    return h % m;
}

extern "C" void func_00035744(u8 **o, u32 k, u8 **out2, u32 *out1) {
    u8 *b = o[3];
    u8 *t = b + 0x10;
    u32 lo = mk4(t[0x60], t[0x61], t[0x62], t[0x63]);
    *out1 = mk4(t[0x64], t[0x65], t[0x66], t[0x67]);
    switch (k) {
    case 0x300:
        lo = mk4(t[64], t[65], t[66], t[67]);
        *out1 = mk4(t[68], t[69], t[70], t[71]);
        break;
    case 0x400:
        lo = mk4(t[72], t[73], t[74], t[75]);
        *out1 = mk4(t[76], t[77], t[78], t[79]);
        break;
    case 0x500:
        lo = mk4(t[80], t[81], t[82], t[83]);
        *out1 = mk4(t[84], t[85], t[86], t[87]);
        break;
    case 0x600:
        lo = mk4(t[88], t[89], t[90], t[91]);
        *out1 = mk4(t[92], t[93], t[94], t[95]);
        break;
    case 0x800:
        lo = mk4(t[96], t[97], t[98], t[99]);
        *out1 = mk4(t[100], t[101], t[102], t[103]);
        break;
    case 0x900:
        lo = mk4(t[104], t[105], t[106], t[107]);
        *out1 = mk4(t[108], t[109], t[110], t[111]);
        break;
    }
    *out2 = b + lo;
    *out1 >>= 2;
}

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_0003594C);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00035B2C);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00035D24);

extern "C" s32 func_00035DEC(void *arg0) {
    void *p = M2C_FIELD(arg0, void **, 0xC);
    if (__builtin_expect(p != NULL, 0)) {
        s32 fd;
        sce_paf_private_free(p);
        fd = M2C_FIELD(arg0, s32 *, 4);
        if (fd != -1) {
            sceIoClose(fd);
        }
        sce_paf_private_free(arg0);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00035E4C);

void sce_paf_private_free(void *) __asm__("sce_paf_private_free");
extern "C" s32 func_00035EB8(void *p);

s32 func_00035EB8(void *p) {
    if (p) sce_paf_private_free(p);
    return 0;
}

s32 func_00041424(struct Unk_func_00041424_0 *arg0) {
    s32 temp_v0;
    s32 var_a0;

    var_a0 = -0x78;
    if (arg0->unk0 == 1) {
        temp_v0 = arg0->unk4;
        if (temp_v0 != -1) {
            sceIoClose(temp_v0);
        }
        arg0->unk4 = -1;
        var_a0 = 0;
    }
    return var_a0;
}

INCLUDE_RODATA("nonmatchings/paf_00033ADC", D_001712D0);

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00035F3C);

s32 func_00041960(s32 arg0) {
    return 0;
}

extern "C" s32 func_00041A04(s32 *, s32, s32, s32, s32, s32);

extern "C" s32 func_00041968(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5) {
    s32 loc;
    s32 r = -0x78;
    if (self[0] == 1) {
        r = func_0003F7CC((s32) self, p1, (s32) &loc);
        if (r == 0) {
            r = func_00041A04(self, loc, p2, p3, p4, p5);
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00041A04);

extern "C" s32 func_0003651C(s32 *, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 func_00036460(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5, s32 p6, s32 p7);

extern "C" s32 func_00036460(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5, s32 p6, s32 p7) {
    s32 loc;
    s32 r = -0x78;
    if (self[0] == 1) {
        r = ((s32(*)(s32 *,s32,s32 *))func_0003FA44)(self, p1, &loc);
        if (r == 0) {
            r = func_0003651C(self, loc, p2, p3, p4, p5, p6, p7);
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_0003651C);

extern "C" s32 func_00036828(s32 *, s32, s32, s32, s32, s32);
extern "C" s32 func_0003678C(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5);

extern "C" s32 func_0003678C(s32 *self, s32 p1, s32 p2, s32 p3, s32 p4, s32 p5) {
    s32 loc;
    s32 r = -0x78;
    if (self[0] == 1) {
        r = func_0003F8BC((s32) self, p1, (s32) &loc);
        if (r == 0) {
            r = func_00036828(self, loc, p2, p3, p4, p5);
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/paf_00033ADC", func_00036828);
#endif
