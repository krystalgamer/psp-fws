/* lang: c */
/* lang[100]: c++ */
/* compiler[100]: 1.5.1 */
/* compiler[150-152]: 1.3.1 */ /* prebuilt library: paf.prx .comment has 11 objects from psp-gcc 1.4.0.internal (same cc1 as 1.3.1) */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 282
s32 func_00124B74(struct PafImeObj *eng, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    func_001257F0((s32) eng, arg1, arg2, arg3);
    temp_v0 = (s32) eng->ime;
    if (temp_v0 != 0) {
        eng->free_fn((s32) eng, temp_v0);
        eng->ime = NULL;
        eng->unkDC0 = 0;
    }
    D_001A7EE0 = (((s32) D_001A7EE0 ^ (s32) eng) == 0) ? NULL : D_001A7EE0;
    return 0;
}
#endif

#if FW_VERSION < 150 || FW_VERSION >= 200
s32 func_00124BD8(void) {
    return 0;
}

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CD8B4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CD978);
#endif

#if FW_VERSION == 100
extern "C" {
void func_000C9124();
void func_000C961C();
void func_000C9694();
void func_001252D0();
void func_0012549C();
extern "C" s32 func_000C9040(void *);
void func_00124DD0();
void func_000C9190();
}

struct Ops_C8ED4;
struct Ctx_C8ED4 {
    u8 pad[0xDB4];
    s32 fDB4;
    s32 fDB8;

    s32 Fn_000C8ED4(struct Ops_C8ED4 *ops);
};

struct Ops_C8ED4 {
    s32 f00;
    void *f04;
    void *f08;
    void *f0C;
    void *f10;
    void *f14;
    void *f18;
    void *f1C;
    void *f20;
    void *f24;
    void *f28;
    void *f2C;
    void *f30;
    void *f34;
    void *f38;
    void *f3C;
    void *f40;
    void *f44;
    void *f48;
    void *f4C;
    void *f50;
    void *f54;
    void *f58;
    void *f5C;
    void *f60;
    void *f64;
    void *f68;
    void *f6C;
    void *f70;
    void *f74;
    void *f78;
    void *f7C;
    void *f80;
    void *f84;
};

s32 Ctx_C8ED4::Fn_000C8ED4(struct Ops_C8ED4 *ops) {
    ops->f0C = (void *)func_000C9040;
    ops->f10 = (void *)func_000C9124;
    ops->f1C = (void *)func_00124CD8;
    ops->f20 = (void *)func_000C9274;
    ops->f24 = (void *)func_000C92A8;
    ops->f28 = (void *)func_00124CE0;
    ops->f2C = (void *)func_00124D28;
    ops->f30 = (void *)func_00124D70;
    ops->f34 = (void *)func_00124DA0;
    ops->f38 = (void *)func_00124F0C;
    ops->f3C = (void *)func_00124F14;
    ops->f40 = (void *)func_00124F1C;
    ops->f44 = (void *)func_00124F24;
    ops->f48 = (void *)func_00124F34;
    ops->f4C = (void *)func_00124F64;
    ops->f50 = (void *)func_00124F94;
    ops->f54 = (void *)func_00124FC4;
    ops->f58 = (void *)func_000C961C;
    ops->f5C = (void *)func_000C9694;
    ops->f60 = (void *)func_001252D0;
    ops->f64 = (void *)func_0012549C;
    ops->f68 = (void *)func_00124FF4;
    ops->f6C = (void *)func_00125024;
    ops->f04 = 0;
    ops->f08 = 0;
    ops->f78 = 0;
    ops->f7C = 0;
    ops->f80 = 0;
    ops->f84 = 0;
    ops->f14 = (void *)func_000C9190;
    ops->f18 = (void *)func_000C9190;
    ops->f70 = (void *)func_00124DD0;
    ops->f74 = (void *)func_00124EB8;
    ops->f00 = 1;
    this->fDB4 = 0;
    this->fDB8 = 0;
    return 0;
}

union PtrS16_C9040 { u8 *p; s16 h; };
struct Buf_C9040 {
    s16 f00[5];
    s16 f0A;
    PtrS16_C9040 f0C;
    s16 f10;
    s16 pad12;
    PtrS16_C9040 f14;
    s16 f18;
    s16 pad1A;
    u8 *f1C;
    s16 f20;
    s16 pad22;
    PtrS16_C9040 f24;
    s16 f28;
    s16 pad2A;
    Buf_C9040 *f2C;
    s16 f30[9];
    s16 f42;
};
struct Ctx_C9040 {
    u8 pad00[0xCC];
    void *(*alloc)(void *, s32);
    u8 padD0[0xCE4];
    Buf_C9040 *fDB4;
    s32 fDB8;

    s32 Fn_000C9040();
};
extern "C" void func_000C9AA0(void *);

s32 Ctx_C9040::Fn_000C9040() {
    Buf_C9040 *p;
    if (D_001A7EE0 == 0) {
        D_001A7EE0 = (struct Unk_D_001A7EE0 *)this;
    }
    p = (Buf_C9040 *)this->alloc(this, 0x3C8);
    this->fDB4 = p;
    if (p != 0) goto ok;
    this->fDB8 = 0;
    return 1;
ok:
    p->f2C = 0;
    this->fDB8 = 0x3C8;
    s16 *q = (s16 *)this->fDB4;
    p->f1C = (u8 *)p + 0x44;
    p->f0C.p = (u8 *)p + 0x144;
    p->f14.p = (u8 *)p + 0x2C4;
    p->f24.p = (u8 *)p + 0x244;
    q[0x42 / 2] = 0;
    p->f0A = 0;
    p->f10 = 0;
    p->f20 = 0;
    p->f00[0] = 0;
    p->f00[1] = 0;
    p->f00[2] = 0;
    p->f00[3] = 0;
    p->f00[4] = 0;
    p->f28 = 0;
    p->f18 = 0;
    q[0x32 / 2] = 0;
    q[0x34 / 2] = 0;
    q[0x36 / 2] = 0;
    q[0x38 / 2] = 0;
    q[0x3A / 2] = 0;
    q[0x3C / 2] = 0;
    q[0x3E / 2] = 0;
    q[0x40 / 2] = 0;
    q[0x30 / 2] = 0;
    func_000C9AA0(this);
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_00124BE0(struct Unk_func_00124BE0_0 *arg0) {
    struct PafImeCtx *temp_s0;

    temp_s0 = arg0->unkDBC;
    temp_s0->unk2C = 0;
    temp_s0->unk00 = 0;
    temp_s0->unk02 = 0;
    temp_s0->unk04 = 0;
    temp_s0->unk06 = 0;
    temp_s0->unk08 = 0;
    temp_s0->unk28 = 0;
    temp_s0->unk30 = 0;
    temp_s0->unk32 = 0;
    temp_s0->unk34 = 0;
    temp_s0->unk36 = 0;
    temp_s0->unk38 = 0;
    temp_s0->unk3A = 0;
    temp_s0->unk3C = 0;
    temp_s0->unk3E = 0;
    temp_s0->unk40 = 0;
    temp_s0->unk42 = 0;
    *temp_s0->unk1C = 0;
    *temp_s0->unk0C = 0;
    *temp_s0->unk24 = 0;
    func_0012592C((s32) temp_s0, 0x108, 0, 0, (s32) ((u8 *) arg0->unkDBC + 0x3C4));
    func_0012592C((s32) temp_s0, 0x1A, 0, 0, (s32) ((u8 *) arg0->unkDBC + 0x3C4));
    return 0;
}

s32 func_00124CA4(struct Unk_func_00124CA4_0 *arg0, s16 arg1) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x111, (s32) arg1, temp_a0 + 0x3C4);
    return 0;
}
#endif

#if FW_VERSION >= 150
s32 func_00124CD8(void) {
    return 0;
}

s32 func_00124CE0(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x104, 0, temp_a0 + 0x3C4);
    return ((struct PafImeCtx *) arg0->unkDBC)->unk3A != 7;
}

s32 func_00124D28(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x109, 0, temp_a0 + 0x3C4);
    return ((struct PafImeCtx *) arg0->unkDBC)->unk3A != 1;
}

s32 func_00124D70(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x106, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00124DA0(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x107, 0, temp_a0 + 0x3C4);
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00124DD0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00124EB8);

s32 func_00124F0C(void) {
    return 0;
}

s32 func_00124F14(void) {
    return 0;
}

s32 func_00124F1C(void) {
    return 0;
}

s32 func_00124F24(void) {
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CDC00);
#endif

#if FW_VERSION == 282
s32 func_00124F2C(void) {
    return 0;
}
#endif

#if FW_VERSION >= 150
s32 func_00124F34(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x100, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00124F64(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x101, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00124F94(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x10B, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00124FC4(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x10C, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00124FF4(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x104, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00125024(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_0012592C(temp_a0, 0x109, 0x105, 0, temp_a0 + 0x3C4);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CDD28);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CDDCC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CDF5C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_00125054);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001250F8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00125288);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_124B74", func_001252D0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012549C);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019D43C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CE200);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019D094);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019BF04);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019AF34);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/paf_124B74", D_001972C4);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/paf_124B74", D_00195794);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/paf_124B74", D_001916BC);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_124B74", D_00190DAC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CE4C4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_0012552C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001257F0);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_124B74", func_0012592C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019D484);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/paf_124B74", func_0012597C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0011F3CC);
#endif

#if FW_VERSION >= 151
s32 func_001259CC(s32 arg0) {
    return (D_001A7EE0->unkE0(D_001A7EE0, arg0) == 0) ? 0 : -1;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_124B74", func_00125A04);
#endif

#if FW_VERSION >= 150
s32 func_00125A9C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s4;

    temp_s4 = D_001A7EE0->unkEC(D_001A7EE0, arg0);
    D_001A7EE0->unkE4(D_001A7EE0, arg0, arg1, arg2, 1);
    return D_001A7EE0->unkEC(D_001A7EE0, arg0) - temp_s4;
}

s32 func_00125B30(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_s2;
    s32 var_v1;

    var_s2 = 0;
    temp_v0 = sceIoOpen(arg0, 1, 0);
    if (temp_v0 >= 0) {
        var_s2 = sceIoRead(temp_v0, arg1, arg2);
        sceIoClose(temp_v0);
    }
    var_v1 = 0;
    if (var_s2 < arg2) {
        sce_paf_private_memset(arg1, 0, arg2);
        var_v1 = -1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 150 || (FW_VERSION >= 200 && FW_VERSION < 282)
INCLUDE_ASM("nonmatchings/paf_124B74", func_000C9FC0);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
typedef struct IoObj_D01F0 IoObj_D01F0;
#endif
#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000E9F0C(u8 *);
extern u8 D_0012D0DC[];
extern u8 D_0011F510[];
extern u8 D_0019DC24[];
extern u8 D_0019D618[];
extern u32 D_0019D658[];
void func_000E0EEC(void);
void func_00134730(void);
void func_000E03B0(void);
void func_000E48B8(void);
void func_000D6834(void);
void func_000D6904(void);
s32 func_000E14FC(void);
void func_000E0540(void);
extern u16 D_001A0B08[];
extern u16 D_001A0B10[];
extern u16 D_001A0DE0[];
extern u8 D_0016B46C[];
void func_000DC9C8(s32);
void func_001382A4(void);
void func_00138908(void);
void func_000E4914(void);
s32 func_000D33E0(void);
extern u8 D_00163A5B[];
extern s16 *D_00162530;
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0011F3CC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CE918);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000CE918(u8 *arg0) {
    s16 var_a1;
    u8 *var_a0;

    var_a0 = arg0;
    var_a1 = 0;
    if (*var_a0 != 0) {
        do {
            var_a0 += 1;
            var_a1 += 1;
        } while (*var_a0 != 0);
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CE940);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000CE940(u8 *arg0, const u8 *arg1) {
    return func_000CE95C(arg0, arg1, 0);
}

s16 func_000CE95C(u8 *dst, const u8 *src, u8 delim) {
    s16 len = 0;
    while ((*dst = *src) != delim) {
        src++;
        dst++;
        len++;
    }
    return len;
}

void func_000CE998(u8 *dst, s16 n, u8 val) {
    if ((u16)n <= 0x8000) {
        while (n-- != 0) {
            *dst++ = val;
        }
    }
}

void func_000CE9E0(s16 *dst, s16 n, s16 val) {
    if ((u16)n <= 0x8000) {
        while (n-- != 0) {
            *dst++ = val;
        }
    }
}

void func_000CEA28(u8 *dst, s16 n) {
    func_000CE998(dst, n, 0);
}

void func_000CEA48(s32 n, const u8 *src, u8 *dst) {
    s32 i;
    n--;
    if ((u32)n > 0x7FFF) {
        return;
    }
    if (src >= dst) {
        for (i = n; i != -1; i--) {
            *dst++ = *src++;
        }
    } else {
        for (i = n; i != -1; i--) {
            dst[i] = src[i];
        }
    }
}

void func_000CEAC4(const u8 *src, u8 *dst) {
    func_000CEA48(4, src, dst);
}

s32 func_000CEAE8(u8 *a0, u8 *a1) {
    while (*a0 != 0 && *a0 == *a1) {
        a0++;
        a1++;
    }
    if (*a0 == *a1) {
        return 0;
    }
    return (*a0 > *a1) ? 1 : -1;
}

s16 func_000CEB5C(const u8 *a, const u8 *b, s16 n) {
    s16 i;
    for (i = 0; i < n; i++) {
        if (a[i] != b[i]) {
            return (s16)(a[i] - b[i]);
        }
    }
    return 0;
}

s16 func_000CEBB0(u8 *a0, const u8 *a1) {
    while (*a0 != 0) {
        if (*a0 != *a1) {
            if (*a0 == 0xFD) {
                return 0;
            }
            return -1;
        }
        a0++;
        a1++;
    }
    if (*a1 != 0) {
        return 0;
    }
    return 1;
}

s32 func_000CEC08(u8 *a0, u8 *a1, s16 a2) {
    s16 i = 0;
    while (*a0 != 0 && *a0 == *a1 && i < a2) {
        a0++;
        a1++;
        i++;
    }
    if (i == a2) {
        return 0;
    }
    return (*a0 > *a1) ? 1 : -1;
}

s16 func_000CEC94(u8 *dst, u8 *src) {
    s16 r;
    while (*dst != 0) {
        dst++;
    }
    r = *dst << 8;
    while (*src != 0) {
        r = ((u16)r & 0xFF00) + *dst;
        *dst++ = *src++;
    }
    *dst = 0;
    return r;
}

void func_000CECF8(s16 mode, s16 start, s16 len, u8 *dst, s16 *outLen) {
    s16 attr;
    s16 kind;
    u8 *src;
    s16 cur;
    s16 span;
    s16 srcLen;
    s16 out;
    s16 i;
    s16 run;
    s16 *attrs;
    u8 *text;

    srcLen = 0;
    span = 0;
    attrs = &D_00162460.unk3DBA[start];
    text = &D_00162460.unk3D54[start];
    out = 0;
    i = 0;
    while (i < len) {
        attr = attrs[i];
        run = 0;
        do {
            if (++run + i >= len) {
                break;
            }
        } while (attr == attrs[i + run]);
        cur = attr;
        if (!(cur & 0x80) && mode == 2) {
            attr = 1;
        }
        if ((attr & 4) || (attr & 0x30)) {
            src = &D_00162460.unk4054[(s16)D_00162460.unk3F8A[start + i]];
            span = run;
            if (start + i + run != D_00162460.unk3F86) {
                srcLen = D_00162460.unk3F8A[start + i + run] - D_00162460.unk3F8A[start + i];
            } else {
                srcLen = D_00162460.unk3F88 - D_00162460.unk3F8A[start + i];
            }
        } else {
            src = text + i;
        }
        if (!(cur & 0x80) && (cur & 4) && mode == 0) {
            i += span;
            run = srcLen;
        } else {
            i += run;
        }
        if (((attr & 8) || (attr & 0x30)) && (!(attr & 2) || (attr & 0x80) || mode != 2)) {
            func_000CF3A8(src, run, dst + out);
            out += run;
        } else {
            if (!((attr & 4) || (attr & 2)) || (mode == 2 && (!(attr & 0x80) || !(attr & 2)))) {
                kind = 1;
            } else {
                kind = 0;
            }
            out += func_000CF0BC(kind, (s32)src, run, (s32)(dst + out));
        }
    }
    *outLen = out;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CE95C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CE998);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CE9E0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CEA28);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CEA48);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CEAC4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CEAE8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CEB5C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CEBB0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CEC08);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CEC94);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CECF8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CEF34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CEF34(s16 arg0, s16 arg1, s32 arg2, s32 arg3) {
    func_000CECF8(2, (s32) arg0, (s32) arg1, arg2, arg3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
s16 func_000CEF6C(s16 mode, u8 *src, s16 len, s32 unused, u8 *dst) {
    s16 i;
    s16 o;
    u16 w;
    u8 c;
    u8 d;
    i = 0;
    o = 0;
    while (i < len) {
        if ((c = src[i]) == 0) break;
        w = c << 8;
        if (i + 1 >= len) {
            d = 0;
        } else {
            d = src[i + 1];
        }
        if (func_000CF154(mode, c, d)) {
            i++;
            w = w + d;
        } else {
            w = w + 0x20;
        }
        i++;
        if (mode == 0) {
            w = ((w << 8) & 0xFF00) | ((w >> 8) & 0xFF);
        }
        w = func_000CF0E4(func_000CF200(w));
        if (dst) {
            dst[o++] = w >> 8;
            dst[o++] = w;
        } else {
            o += 2;
        }
    }
    return o;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CEF6C);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF0BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000CF0BC(s16 arg0, s32 arg1, s16 arg2, s32 arg3) {
    return func_000CEF6C(arg0, (u8 *)arg1, arg2, 0, (u8 *)arg3);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
u16 func_000CF0E4(u16 a0) {
    if ((a0 & 0x100) != 0) {
        a0 += 0x1F;
    } else {
        a0 += 0x7D;
    }
    if ((a0 & 0xFF) >= 0x7F) {
        a0++;
    }
    a0 -= 0x2100;
    a0 = (((a0 >> 1) & 0x7F00) | (a0 & 0xFF)) + 0x8100;
    if (a0 > 0x9FFF) {
        a0 += 0x4000;
    }
    return a0;
}

s32 func_000CF1AC(u8 c1, u8 c2);

s32 func_000CF154(s16 mode, u8 c1, u8 c2) {
    if (mode == 0 && c1 == 0xB3 && c2 == 0xDE) {
        return 1;
    }
    return func_000CF1AC(c1, c2);
}

s32 func_000CF1AC(u8 c1, u8 c2) {
    if (c2 == 0xDE && c1 >= 0xB6 && c1 < 0xC5) {
        return 1;
    }
    if (c2 != 0xDE && c2 != 0xDF) {
        return 0;
    }
    return (c1 >= 0xCA && c1 < 0xCF);
}

s16 func_000CF200(u16 code) {
    s16 i;
    s16 base;
    u8 *p;

    D_00162460.unk4054[0x97] = 0;
    for (i = 0; (u16)D_0011F3CC[i] != 0; i += 2) {
        if ((u16)D_0011F3CC[i] == code) {
            return D_0011F3CC[i + 1];
        }
    }
retry:
    i = 0;
    while ((u8)(code >> 8) != D_0019D5F4[i]) {
        i++;
        if (i >= 3) {
            if (D_00162460.unk4054[0x97] == 1) {
                return -1;
            }
            D_00162460.unk4054[0x97] = 1;
            code = (u8)(code >> 8) | ((code & 0xFF) << 8);
            goto retry;
        }
    }
    p = &D_0011F3FC[D_0019D5F8[i]];
    i = -2;
    do {
        i += 2;
        if (p[i] == 0) {
            if (code >= 0x2030 && code < 0x207B) {
                return (code & 0xFF) + 0x2300;
            }
            if (D_00162460.unk4054[0x97] == 1) {
                return -1;
            }
            D_00162460.unk4054[0x97] = 1;
            code = (u8)(code >> 8) + ((code & 0xFF) << 8);
            goto retry;
        }
    } while (p[i] == 0xFF || (code & 0xFF) != p[i]);
    if (&p[i] >= D_0011F44E) {
        base = 0x2500;
    } else {
        base = 0x2100;
    }
    if (base == 0x2500 && D_00162460.unk4054[0x97] == 1) {
        base = 0x2400;
    }
    return p[i + 1] + base;
}

u8 func_000CF418(u8 c);

void func_000CF3A8(const u8 *src, s16 n, u8 *dst) {
    if (dst != NULL) {
        while (n-- > 0) {
            *dst++ = func_000CF418(*src++);
        }
    }
}

u8 func_000CF418(u8 c) {
    if (c < 0x18) {
        return c;
    }
    if (c < 0x1D) {
        return D_0011F510[c - 0x18];
    }
    return c;
}

s16 func_000CF448(u8 *src, s16 n, u8 *dst, s16 max, s16 mode) {
    s16 i;
    s16 j;
    u16 t;
    u8 c;
    u8 d;

    D_00162460.unkA92C = 0;
    j = 0;
    for (i = 0; i <= n && j < max; i++) {
        c = src[i];
        if (c == 0) {
            dst[j] = c;
            break;
        }
        t = c << 8;
        if (func_000E9828(t)) {
            i++;
            c = src[i];
            t = t + c;
            t = func_000E99C8(t);
            t = func_000E5AE4(t);
            if ((s16)t == -1) {
                if (mode == 0) {
                    return -1;
                }
                if (mode == 1) {
                    break;
                }
                if (j > n - 2) {
                    break;
                }
                dst[j] = src[i - 1];
                j++;
                dst[j] = src[i];
                j++;
                continue;
            }
            c = t;
            d = (t & 0xFF00) >> 8;
            if (d != 0x20) {
                dst[j] = c;
                j++;
                c = d;
            }
        }
        D_00162460.unkA92C++;
        if (c < 0x20) {
            if (mode == 0) {
                return -1;
            }
            break;
        }
        dst[j] = c;
        j++;
    }
    return j;
}

void func_000CF6A8(void *);
s32 func_000CF8EC(void *);
s32 func_000CF614(void *p) {
    if (p == NULL) {
        return -1;
    }
    func_000CF6A8(p);
    if (func_000CF8EC(p) == -1) {
        return -1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF0E4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF154);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF1AC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF200);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF3A8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF418);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF448);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF614);
#endif

#if FW_VERSION == 282
s32 func_00125BD0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = sceIoOpen(arg0, 0x602, 0x180);
    var_s0 = 0;
    if (temp_v0 >= 0) {
        var_s0 = sceIoWrite(temp_v0, arg1, arg2);
        sceIoClose(temp_v0);
    }
    return (var_s0 >= arg2) ? 0 : -1;
}

s16 func_00125C48(u8 *arg0) {
    s16 var_a1;
    u8 *var_a0;

    var_a0 = arg0;
    var_a1 = 0;
    if (*var_a0 != 0) {
        do {
            var_a0 += 1;
            var_a1 += 1;
        } while (*var_a0 != 0);
    }
    return var_a1;
}

void func_00125C70(s32 arg0, s32 arg1) {
    func_00125C8C(arg0, arg1, 0);
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00125C8C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00125CC8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00125D10);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00125D58);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00125D78);

void func_00125DF4(s32 arg0, M2C_UNK arg1) {
    func_00125D78(4, arg0, arg1);
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00125E18);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00125E8C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00125EE0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00125F38);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00125FC4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00126028);

void func_00126264(s16 arg0, s16 arg1, s32 arg2, s32 arg3) {
    func_00126028(2, (s32) arg0, (s32) arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012629C);

void func_001263EC(s16 arg0, s32 arg1, s16 arg2, s32 arg3) {
    func_0012629C((s32) arg0, arg1, (s32) arg2, 0, arg3);
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00126414);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00126484);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001264DC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00126530);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001266D8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00126748);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00126778);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00126944);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CF79C(struct PafImeSub *);
s32 func_0012698C(s32 arg0) {
    if (arg0 == 0) {
        return -1;
    }
    func_000CF79C((struct PafImeSub *)arg0);
    return 0;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_124B74", func_0012698C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_001269B8(void) {
    func_000CFEE8();
    return 0;
}

#if FW_VERSION < 200
void func_000E9114(void);
static inline void ImeClearMem(s32 *p, s32 size) { /* name inferred */
    s32 i;
    s32 n = size / 4;
    for (i = 0; i < n; i++) {
        *p++ = 0;
    }
    func_000CEA28((u8 *)p, size % 4);
}
void func_000CF6A8(void *param) {
    ImeClearMem((s32 *)&D_00162460, sizeof(D_00162460));
    D_00162460.unk100_nv = -1;
    D_00162460.unk1A82 = 50;
    D_00162460.unk1A9E = 30;
    D_00162460.unk1A9C = 1;
    D_00162460.unk41E7 = 1;
    D_00162460.unk41EE = 1;
    D_00162460.unk41F2 = 1;
    D_00162460.unk18D8 = 1;
    D_00162460.unk41F6 = 1;
    D_00162460.unk41F7 = 15;
    D_00162460.unk3F70 = 3;
    D_00162460.unk41E8 = 0;
    func_000E9114();
    func_000E0F68();
    D_00162460.unk14 = (struct PafImeDict *)D_00162460.unk6F20;
    D_00162460.unk18 = (s32)D_00162460.unk6F5C;
    D_00162460.unk15D8 = (u16 *)D_00162460.unk700C;
    D_00162460.unk15DC = (u16 *)D_00162460.unk720C;
    D_00162460.unk10C = (struct ImeTrieKey *)D_00162460.unk760C;
    D_00162460.trie = (struct ImeTrieNode *)D_0016B46C;
    D_00162460.unk1118C = 3;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF6A8);
#endif

#if FW_VERSION < 200
void func_000E09EC(void);
void func_000CF7D4(void);
void func_000CF79C(struct PafImeSub *p) {
    D_00162460.unk1ABC = p;
    D_00162460.unk191C = p->unk00;
    func_000E09EC();
    func_000CF7D4();
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF79C);
#endif

#if FW_VERSION < 200
void func_000CF7D4(void) {
    struct PafImeSub *sub = D_00162460.unk1ABC;
    if ((*(u16 *)((u8 *)sub + 0x3E) & 0x100) != 0) {
        s16 len = *(s16 *)((u8 *)sub + 0x18);
        if (len != 0) {
            func_000CEA48(len, *(void **)&D_00162460.pad1AA8[0], *(void **)((u8 *)sub + 0x1C));
        }
    }
    if ((s16)D_00162460.unk191C == 0x109) {
        if ((u16)(*(s16 *)((u8 *)D_00162460.unk1ABC + 8) - 1) < 2) {
            s16 l1 = *(s16 *)((u8 *)D_00162460.unk1ABC + 0xA);
            if (l1 != 0) {
                func_000CEA48(l1, *(void **)((u8 *)&D_00162460 + 0x1AA0), *(void **)((u8 *)D_00162460.unk1ABC + 0xC));
            }
            s16 l2 = *(s16 *)((u8 *)D_00162460.unk1ABC + 0x10);
            if (l2 != 0) {
                func_000CEA48(l2, *(void **)((u8 *)&D_00162460 + 0x1AA4), *(void **)((u8 *)D_00162460.unk1ABC + 0x14));
            }
        }
    }
    if ((s16)D_00162460.unk191C == 0x109) {
        struct PafImeSub *s2 = D_00162460.unk1ABC;
        if ((u32)((s16)s2->unk2 - 0x104) < 2) {
            if (*(s16 *)((u8 *)s2 + 8) != -1) {
                s16 l3 = *(s16 *)((u8 *)s2 + 0x20);
                if (l3 != 0) {
                    func_000CEA48(l3, *(void **)&D_00162460.pad1AA8[4], *(void **)((u8 *)s2 + 0x24));
                }
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF7D4);
#endif

#if FW_VERSION < 200
void func_000CF974(struct ImeInitParam *);
s32 func_000D31A8(void);
void func_000CFE98(void);
s32 func_000CF8EC(void *p) {
    func_000CF974(p);
    if (func_000D31A8() == -1) {
        return -1;
    }
    func_000CFE98();
    return 0;
}

u8 *func_000CF92C(u8 *src, s16 n, u16 **out) {
    s16 i;

    for (i = 0; i < n; i++) {
        if (out[i] != NULL) {
            *out[i] = src[0] + (src[1] << 8);
        }
        src += 2;
    }
    return src;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF8EC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF92C);
#endif

#if FW_VERSION < 200
void func_000CF974(struct ImeInitParam *p) {
    struct ImePredictParam param;
    s16 i;
    s16 cnt;
    u8 *data;
    s32 id = p->fileId;
    D_00162460.unk00 = id;
    if (id != -1) {
        struct ImeFileOps *ops = p->file;
        if (ops != NULL && ops != (struct ImeFileOps *)-1) {
            D_00162460.file = *ops;
        }
    }
    s32 size = p->size;
    u8 *dictData = p->data;
    D_00162460.unk04 = -1;
    D_00162460.unk08 = dictData;
    D_00162460.unk0C = size;
    D_00162460.unk10 = 0;
    for (i = 0; i < 2; i++) {
        data = p->bufs[i].data;
        if (p->bufs[i].size >= 7 && data != NULL) {
            u16 *out[5];
            u16 y, x;
            s16 n;
            s16 *size;
            u8 **text;
            x = 0;
            y = 0;
            if (i == 0) {
                size = &D_00162460.unk42A0;
                text = &D_00162460.unk429C;
                out[0] = &D_00162460.unk42A6;
                out[1] = &D_00162460.unk42A4;
                out[2] = &D_00162460.unk42A2;
                out[3] = &y;
                out[4] = &x;
                n = 5;
            } else {
                size = &D_00162460.unk42B4;
                text = &D_00162460.unk42B0;
                out[0] = (u16 *)&D_00162460.unk42B8;
                out[1] = (u16 *)&D_00162460.unk42BA;
                out[2] = (u16 *)&D_00162460.unk42B6;
                out[3] = NULL;
                out[4] = NULL;
                n = 3;
            }
            *size = p->bufs[i].size - n * 2;
            *text = func_000CF92C(data, n, out);
            if (i == 0) {
                if ((s16)y > 0) {
                    D_00162460.unk3F82 = y - 1;
                }
                if ((s16)x > 0) {
                    D_00162460.unk3F70 = x - 1;
                }
            }
        }
    }
    for (i = 0; i < 5; i++) {
        D_00162460.dicts[i].buf = D_00162460.dictBufs[i];
        D_00162460.dicts[i].fileId = -1;
        D_00162460.dicts[i].fd = -1;
    }
    D_00162460.unk42BC = p->dictCount;
    if (D_00162460.unk42BC > 0) {
        cnt = 0;
        for (i = 0; i < D_00162460.unk42BC; i++) {
            if (i >= 5) {
                break;
            }
            if (p->dicts[i].fileId == -1) {
                data = p->dicts[i].data;
                if (data == NULL || data == (u8 *)-1 || p->dicts[i].size <= 0 || ((u32)data & 3)) {
                    continue;
                }
                if (func_000D07EC(0, -1, data, p->dicts[i].size, &D_00162460.dicts[cnt]) == 1) {
                    cnt++;
                }
            } else {
                if (p->dicts[i].file != NULL) {
                    if (p->dicts[i].file != (struct ImeFileOps *)-1) {
                        D_00162460.dicts[cnt].file = *p->dicts[i].file;
                    }
                }
                if (func_000D07EC(0, p->dicts[i].fileId, 0, 0, &D_00162460.dicts[cnt]) == 1) {
                    cnt++;
                }
            }
        }
        D_00162460.unk42BC = cnt;
    } else {
        D_00162460.unk42BC = 0;
    }
    D_00162460.userDict.fd = -2;
    data = p->userData;
    if (data != NULL && data != (u8 *)-1) {
        s32 userSize = p->userSize;
        s32 head = 0x204;
        if (userSize > head && data != NULL) {
            u16 *out[2];
            u16 a, b;
            out[0] = &a;
            out[1] = &b;
            D_00162460.userDict.cap = userSize - 0x204;
            D_00162460.userDict.index = (s16 *)func_000CF92C(data, 2, out);
            if (a == 0) {
                func_000CE998((u8 *)D_00162460.userDict.index, 0x200, 0xFF);
            }
            D_00162460.userDict.base = (u8 *)D_00162460.userDict.index + 0x200;
            D_00162460.userDict.size = a;
            D_00162460.userDict.count = b;
        }
    }
    if (p->unk48 != -1) {
        if (p->unk48 > 0 && p->unk48 <= 50) {
            D_00162460.unk1A82 = p->unk48;
        }
    }
    if (p->unk4C != -1) {
        if (p->unk4C < 2) {
            D_00162460.unk41F2 = p->unk4C;
        }
    }
    if (p->unk50 != -1) {
        D_00162460.unk18D8 = p->unk50;
    }
    if (p->unk54 != -1) {
        D_00162460.unk1A7A = p->unk54;
    }
    if (p->workSize >= 0xC00 && p->work != NULL) {
        struct ImeFileOps *ops;
        D_00162460.unkA930.unk0 = sizeof(D_00162460.unkA954);
        D_00162460.unkA930.unk4 = (struct PafImeDictObj *)D_00162460.unkA954;
        D_00162460.unkA930.workSize = p->workSize;
        D_00162460.unkA930.work = p->work;
        D_00162460.unkA930.unk10 = sizeof(D_00162460.unk10004);
        D_00162460.unkA930.unk14 = D_00162460.unk10004;
        D_00162460.unkA930.unk18 = 0;
        param.range.unk0 = p->range.unk0;
        param.range.unk4 = p->range.unk4;
        param.range.unk8 = p->range.unk8;
        D_00162460.unkA930.unk1C = 0;
        ops = p->unk44;
        if (ops != NULL && ops != (struct ImeFileOps *)-1) {
            param.file.open = ops->open;
            param.file.close = ops->close;
            param.file.read = ops->read;
            param.file.seek = ops->seek;
        }
        D_00162460.unkA950 = func_000ED534(&param, 0, &D_00162460.unkA930);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CF974);
#endif

void func_000CFE98(void) {

}

#if FW_VERSION < 200
u8 *func_000CFEA0(u8 *dst, s16 n, const u16 *src) {
    s16 i;
    for (i = 0; i < n; i++) {
        *dst++ = (u8)*src;
        *dst++ = (u8)(*src >> 8);
        src++;
    }
    return dst;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CFEA0);
#endif

#if FW_VERSION < 200
s32 func_000CFEE8(void) {
    func_000D42E8();
    func_000D4E48();
    func_000EBEEC();
    func_000D33E0();
    func_000D1500();
    func_000E4914();
    func_000E0F68();
    D_00162460.unk3E86 = 0;
    D_00162460.unk41E4 = 0;
    if (D_00162460.unkA950 != 0) {
        func_000ED69C((struct PafImeDictObj *) D_00162460.unkA950);
        D_00162460.unkA950 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CFEE8);
#endif

#if FW_VERSION < 200
s32 func_000CFF6C(void) {
    s16 i;
    u8 a[4];
    u8 b[2];

    for (i = 3; i >= 0; i--) {
        a[i] = D_00162460.unk4106[i] & D_00162460.unk410C_arr[i];
    }
    for (i = 1; i >= 0; i--) {
        b[i] = D_00162460.pad410A[i] & D_00162460.unk4110_arr[i];
    }
    if (a[2] != 0 || a[3] != 0) {
        if (((a[3] & 0x60) && (b[0] + b[1]) != 0) || ((a[3] & 0x9F) + a[2]) != 0) {
            if ((a[3] & 2) && (D_00162460.pad410A[0] & 0xF)) {
                if (b[0] & 0xF) {
                    return 1;
                }
                return 0;
            }
            if (D_00162460.unk40F0 == 0 && (D_00162460.unk410C_nv & 1) && a[2] == 0) {
                return 0;
            }
            if (a[2] & 1) {
                if ((!(D_00162460.unk410D_nv & 0x10) && (D_00162460.unk40EE & D_00162460.unk410D_nv)) || (a[2] & 0xFE) || a[3]) {
                    return 1;
                }
                return 0;
            }
            if (D_00162460.unk40F6 != 0 && (D_00162460.unk4106[0] & 2) != (D_00162460.unk410C_nv & 2)) {
                return 0;
            }
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000CFF6C);
#endif

#if FW_VERSION < 200
void func_000D0100(void) {
    func_00134730();
    struct ImeInput *p = D_00162460.unk1198;
    D_00162460.unk11C0 = 0x20;
    D_00162460.unk11C2 = p->len;
    s32 diff = p->len - p->cursor;
    D_00162460.unk11C6 = diff;
    D_00162460.unk11C7 = diff;
    if (p->len < 0x14) {
        p->text[p->len] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D0100);
#endif

#if FW_VERSION < 200
s32 func_000D0160(struct ImeFile *file, s32 off) {
    s32 ret;

    if (D_00162460.unk04 == -2) {
        if (off >= 0 && off <= file->size) {
            file->pos = off;
            ret = file->base + off;
        } else {
            ret = 0;
        }
    } else if (D_00162460.file.seek(file->fd, off, 0) != -1) {
        file->pos = off;
        ret = -1;
    } else {
        ret = 0;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D0160);
#endif

#if FW_VERSION < 200
struct IoObj_D01F0 {
    u32 f00;
    s32 fd;
};
extern s32 (*D_0016937C)(s32, void *, u16);
s16 func_000D01F0(IoObj_D01F0 *obj, void *buf, u16 size) {
    s32 fd = obj->fd;
    if (fd == -2 || fd == -1) {
        return -1;
    }
    return (s16)D_0016937C(fd, buf, size);
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D01F0);
#endif

#if FW_VERSION < 200
s32 func_000D0238(s32 a0, s32 a1, s32 a2, s32 a3) {
    s16 sz = (s16) a3;
    s32 r = func_000D0160(a0, a2);
    if (r != 0 && ((struct PafImeEngine *) a0)->unk04 != -2) {
        func_000D01F0((void *) a0, (void *) a1, (u16) sz);
        r = a1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D0238);
#endif

#if FW_VERSION < 200
struct ArgD02A8 {
    s32 unk0;
    s32 unk4;
    u8 *unk8;
    struct ImeFileOps *unkC;
};
s32 func_000D07EC(s32, s32, u8 *, s32, struct ImeWordDict *);
extern u8 D_0016697C[];
s32 func_000D02A8(struct ArgD02A8 *a0) {
    struct ImeWordDict buf;
    if (a0 == 0) {
        return 0;
    }
    func_000CF6A8(a0);
    if (a0->unk0 == -1) {
        return func_000D07EC(2, -1, a0->unk8, a0->unk4, &buf);
    }
    buf.buf = D_0016697C;
    buf.file = *a0->unkC;
    return func_000D07EC(2, a0->unk0, 0, 0, &buf);
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D02A8);
#endif

#if FW_VERSION < 200
struct DictIo_D0348 {
    s32 (*open_fn)(s32, s32);
    void (*close_fn)(s32);
    s32 (*seek_fn)(s32, s32, s32);
    s32 (*read_fn)(s32, void *, s32);
};
struct DictDesc_D0348 {
    s32 path;
    u32 size;
    u8 *mem;
    struct DictIo_D0348 *io;
};
s32 func_000D0348(struct DictDesc_D0348 *desc, s32 tag, u8 *out) {
    u8 buf[0xD8];
    u8 *hdr;
    if (desc == NULL || out == NULL) {
        return 0;
    }
    if (desc->path == -1) {
        if (desc->size < 0xD8) {
            return 0;
        }
        if (desc->mem == NULL) {
            return 0;
        }
        if (((u32)desc->mem & 3) != 0) {
            return 0;
        }
        hdr = desc->mem;
    } else {
        struct DictIo_D0348 *io = desc->io;
        if (io == NULL || io->open_fn == NULL || io->close_fn == NULL || io->seek_fn == NULL || io->read_fn == NULL) {
            return 0;
        }
        s32 fd = io->open_fn(desc->path, 1);
        if (fd == -1) {
            return 0;
        }
        if (io->seek_fn(fd, 0, 0) == -1) {
            io->close_fn(fd);
            return 0;
        }
        if (io->read_fn(fd, buf, 0xD8) != 0xD8) {
            io->close_fn(fd);
            return 0;
        }
        hdr = buf;
        io->close_fn(fd);
    }
    if (*(u32 *)hdr != 0x41544144) {
        return 0;
    }
    u8 *src;
    switch (tag) {
        case 0x40040001:
            src = hdr + 0x04;
            break;
        case 0x40040002:
            src = hdr + 0x08;
            break;
        case (s32)0x90400002:
            src = hdr + 0x0C;
            break;
        case 0x40040003:
            src = hdr + 0x4C;
            break;
        case 0x40040004:
            src = hdr + 0x50;
            break;
        case (s32)0x90400005:
            src = hdr + 0x54;
            break;
        case (s32)0x90180006:
            src = hdr + 0x94;
            break;
        default:
            return 0;
    }
    func_000CEA48(((u32)tag >> 16) & 0xFF, src, out);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D0348);
#endif

#if FW_VERSION < 200
s32 func_000D0550(s32 a0, s32 a1, s32 a2) {
    u32 crc = (u32) a0;
    s32 i;
    for (i = 0; i < a2; i++) {
        crc = D_0019D658[(crc ^ ((u8 *) a1)[i]) & 0xFF] ^ (crc >> 8);
    }
    return (s32) crc;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D0550);
#endif

s32 func_000D05A0(s32 arg0, s32 arg1, s32 arg2) {
    return ~func_000D0550(arg0, arg1, arg2);
}

#if FW_VERSION < 200
s16 func_000D05C0(u8 *a0) {
    a0[0] = 0x73; a0[1] = 0x41; a0[2] = 0x6A; a0[3] = 0x77;
    a0[4] = 0x48; a0[5] = 0x47; a0[6] = 0x41; a0[7] = 0x43;
    a0[8] = 0x4B; a0[9] = 0x71; a0[10] = 0x4C; a0[11] = 0x65;
    a0[12] = 0x34; a0[13] = 0x50; a0[14] = 0x4A; a0[15] = 0x54;
    a0[16] = 0x65; a0[17] = 0x42; a0[18] = 0x30; a0[19] = 0x52;
    a0[20] = 0x4E; a0[21] = 0x4A; a0[22] = 0x4F; a0[23] = 0x35;
    a0[24] = 0x31; a0[25] = 0x39; a0[26] = 0x67; a0[27] = 0x62;
    a0[28] = 0x63; a0[29] = 0x6F; a0[30] = 0x4F; a0[31] = 0;
    return func_000CE918(a0);
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D05C0);
#endif

#if FW_VERSION < 200
s16 func_000D06C8(u8 *a0) {
    a0[0] = 0x48; a0[1] = 0x30; a0[2] = 0x38; a0[3] = 0x41;
    a0[4] = 0x32; a0[5] = 0x73; a0[6] = 0x56; a0[7] = 0x5A;
    a0[8] = 0x74; a0[9] = 0x67; a0[10] = 0x47; a0[11] = 0x42;
    a0[12] = 0x34; a0[13] = 0x4C; a0[14] = 0x4F; a0[15] = 0x74;
    a0[16] = 0x4F; a0[17] = 0x4A; a0[18] = 0x6F; a0[19] = 0x33;
    a0[20] = 0x55; a0[21] = 0x33; a0[22] = 0x36; a0[23] = 0x73;
    a0[24] = 0x78; a0[25] = 0x43; a0[26] = 0x6A; a0[27] = 0x79;
    a0[28] = 0x71; a0[29] = 0x39; a0[30] = 0x41; a0[31] = 0;
    return func_000CE918(a0);
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D06C8);
#endif

#if FW_VERSION < 200
void func_000D07CC(u32 val, u8 *dst) {
    dst[0] = val >> 24;
    dst[1] = val >> 16;
    dst[2] = val >> 8;
    dst[3] = val;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D07CC);
#endif

#if FW_VERSION < 200
/* check a word dictionary (in memory or in a file) and set up dict for it; mode 2 only checks, including every record */
s32 func_000D07EC(s32 mode, s32 fileId, u8 *data, s32 size, struct ImeWordDict *dict) {
    u16 i;
    u8 *rec;
    u32 fileSize;
    u32 unk08;
    u32 attrOff;
    u32 attrSize;
    u32 indexOff;
    u32 indexSize;
    u32 wordOff;
    u32 wordSize;
    u32 wordCount;
    u32 words;
    u32 entrySize;
    s16 readingLen;
    s16 maxRecord = 0x45;
    struct ImeDictHeader *hdr;
    u8 hdrBuf[0xE0];
    u8 tail[0x10];
    u8 key[0x20];
    u8 buf[0x80];
    u8 tail2[0x10];
    u8 key2[0x20];
    u8 reading[0x20];
    u8 word[0x70];
    s32 fd = -1;
    s16 ret = 0;
    if (fileId == -1) {
        if (data == NULL || ((u32)data & 3)) {
            goto cleanup;
        }
        if ((u32)size > 0x10000 || (u32)size < 0xD8) {
            goto cleanup;
        }
        if (mode != 0) {
            u32 sum;
            u32 crc;
            crc = -1;
            sum = ((data + size)[-4] << 24) + ((data + size)[-3] << 16) + ((data + size)[-2] << 8) + (data + size)[-1];
            crc = func_000D0550(crc, (s32)data, size - 0xC);
            if (mode == 2) {
                u32 crc2;
                u32 sum2;
                s16 n;
                crc2 = crc;
                n = func_000D06C8(key);
                crc2 = func_000D0550(crc2, (s32)key, n);
                func_000D07CC(crc2, tail);
                crc2 = -1;
                crc2 = ~func_000D0550(crc2, (s32)tail, 4);
                sum2 = ((data + size)[-8] << 24) + ((data + size)[-7] << 16) + ((data + size)[-6] << 8) + (data + size)[-5];
                if (crc2 != sum2) {
                    return 0;
                }
                crc2 = -1;
                crc2 = func_000D0550(crc2, (s32)data + 0xC, 0x40);
                n = func_000D05C0(key);
                crc2 = func_000D0550(crc2, (s32)key, n);
                sum2 = ((data + size)[-12] << 24) + ((data + size)[-11] << 16) + ((data + size)[-10] << 8) + (data + size)[-9];
                if (crc2 != sum2) {
                    return 0;
                }
            }
            crc = ~func_000D0550(crc, (s32)(data + size - 0xC), 8);
            if (crc != sum) {
                goto cleanup;
            }
        }
        hdr = (struct ImeDictHeader *)data;
    } else {
        if (dict == NULL) {
            goto cleanup;
        }
        if (dict->file.open == 0 || dict->file.close == 0 || dict->file.seek == 0 || dict->file.read == 0) {
            goto cleanup;
        }
        fd = dict->file.open(fileId, 1);
        if (fd == -1) {
            goto cleanup;
        }
        if (dict->file.seek(fd, 0, 2) > 0x10000) {
            goto cleanup;
        }
        if ((u32)dict->file.seek(fd, 0, 2) < 0xD8) {
            goto cleanup;
        }
        if (mode != 0) {
            u32 sum;
            u32 crc = -1;
            u32 sumB;
            u32 sumA;
            s32 left;
            s32 n;
            left = dict->file.seek(fd, 0, 2);
            if (left == -1) {
                goto cleanup;
            }
            if (dict->file.seek(fd, -0xC, 2) == -1) {
                goto cleanup;
            }
            if (dict->file.read(fd, buf, 0xC) != 0xC) {
                goto cleanup;
            }
            sum = (buf[8] << 24) + (buf[9] << 16) + (buf[10] << 8) + buf[11];
            sumB = (buf[0] << 24) + (buf[1] << 16) + (buf[2] << 8) + buf[3];
            sumA = (buf[4] << 24) + (buf[5] << 16) + (buf[6] << 8) + buf[7];
            if (dict->file.seek(fd, 0, 0) == -1) {
                goto cleanup;
            }
            left -= 0xC;
            while (left > 0) {
                if ((u32)left > 0x80) {
                    n = dict->file.read(fd, buf, 0x80);
                } else {
                    n = dict->file.read(fd, buf, left);
                }
                if (n != 0) {
                    crc = func_000D0550(crc, (s32)buf, n);
                    left -= n;
                } else {
                    goto cleanup;
                }
            }
            if (mode == 2) {
                u32 crc2;
                s16 k;
                crc2 = crc;
                k = func_000D06C8(key2);
                crc2 = func_000D0550(crc2, (s32)key2, k);
                func_000D07CC(crc2, tail2);
                crc2 = -1;
                crc2 = ~func_000D0550(crc2, (s32)tail2, 4);
                if (crc2 != sumA) {
                    return 0;
                }
                if (dict->file.seek(fd, 0xC, 0) == -1) {
                    goto cleanup;
                }
                if (dict->file.read(fd, buf, 0x40) != 0x40) {
                    goto cleanup;
                }
                crc2 = -1;
                crc2 = func_000D0550(crc2, (s32)buf, 0x40);
                k = func_000D05C0(key2);
                crc2 = func_000D0550(crc2, (s32)key2, k);
                if (crc2 != sumB) {
                    return 0;
                }
            }
            if (dict->file.seek(fd, -0xC, 2) == -1) {
                goto cleanup;
            }
            if (dict->file.read(fd, buf, 8) != 8) {
                goto cleanup;
            }
            crc = ~func_000D0550(crc, (s32)buf, 8);
            if (crc != sum) {
                goto cleanup;
            }
        }
        if (dict->file.seek(fd, 0, 0) == -1) {
            goto cleanup;
        }
        if (dict->file.read(fd, hdrBuf, 0xD8) != 0xD8) {
            goto cleanup;
        }
        hdr = (struct ImeDictHeader *)hdrBuf;
    }
    readingLen = 0;
    if (hdr->magic != 0x41544144) {
        goto cleanup;
    }
    fileSize = hdr->fileSize;
    unk08 = hdr->unk08;
    attrOff = hdr->attrOff;
    attrSize = hdr->attrSize;
    indexOff = hdr->indexOff;
    indexSize = hdr->indexSize;
    wordOff = hdr->wordOff;
    wordSize = hdr->wordSize;
    wordCount = hdr->count;
    if ((u32)size < fileSize && fileId == -1) {
        goto cleanup;
    }
    if (unk08 == 0) {
        goto cleanup;
    }
    if (attrOff < 0xD8) {
        goto cleanup;
    }
    if (attrOff + attrSize > fileSize) {
        goto cleanup;
    }
    if (indexOff < 0xD8) {
        goto cleanup;
    }
    if (indexOff + indexSize > fileSize) {
        goto cleanup;
    }
    if (wordOff < 0xD8) {
        goto cleanup;
    }
    if (wordOff + wordSize > fileSize) {
        goto cleanup;
    }
    entrySize = 2;
    if (entrySize == 2 && wordSize > (u32)(maxRecord + 0x7FFF)) {
        goto cleanup;
    }
    if (dict == NULL) {
        dict = &D_00162460.dicts[0];
        dict->buf = D_00162460.dictBufs[0];
        D_00162460.dicts[0].bufLen = 0;
    }
    if (attrSize != 0xB0) {
        goto cleanup;
    }
    if (fileId != -1) {
        if (dict->file.seek(fd, attrOff, 0) == -1) {
            goto cleanup;
        }
        dict->attrBuf = dict->buf;
        if (dict->file.read(fd, dict->attrBuf, attrSize) != (s32)attrSize) {
            goto cleanup;
        }
    }
    if (indexOff % entrySize != 0) {
        goto cleanup;
    }
    if ((indexSize - 0x100) % entrySize != 0) {
        goto cleanup;
    }
    {
        u32 entries = (indexSize - 0x100) / entrySize;
        u8 *slots;
        u16 *offs;
        u16 off;
        if (fileId != -1) {
            if (dict->file.seek(fd, indexOff, 0) == -1) {
                goto cleanup;
            }
            dict->leadBuf = dict->buf + 0xB0;
            if (dict->file.read(fd, dict->leadBuf, indexSize) != (s32)indexSize) {
                goto cleanup;
            }
            dict->buf = dict->buf + indexSize + 0xB0;
            dict->bufCap = 0x800 - (attrSize + indexSize);
            if (dict->bufCap < 0x80) {
                goto cleanup;
            }
        }
        if (fileId == -1) {
            slots = data + indexOff;
            offs = (u16 *)(slots + 0x100);
        } else {
            slots = dict->leadBuf;
            offs = (u16 *)(slots + 0x100);
        }
        off = offs[0];
        if (off != 0xFFFF) {
            goto cleanup;
        }
        for (i = 1; i < entries; i++) {
            off = offs[i];
            if (off == 0xFFFF) {
                goto cleanup;
            }
            if (off > (u16)wordSize) {
                goto cleanup;
            }
        }
        for (i = 0; i < 0x100; i++) {
            if (slots[i] >= entries) {
                goto cleanup;
            }
            if (slots[i] != 0) {
                off = offs[slots[i]];
                if (fileId != -1) {
                    if (dict->file.seek(fd, wordOff + off, 0) == -1) {
                        goto cleanup;
                    }
                    if (dict->file.read(fd, tail2, 3) <= 0) {
                        goto cleanup;
                    }
                    if ((u8)i != tail2[2]) {
                        goto cleanup;
                    }
                } else {
                    if ((u8)i != (data + (wordOff + off))[2]) {
                        goto cleanup;
                    }
                }
            }
        }
    }
    if (mode == 2) {
        rec = data + wordOff;
        words = 0;
        i = 0;
        while (i < wordSize) {
            s16 len;
            s16 rlen;
            s16 wlen;
            s32 hasTail;
            u8 flags;
            s16 got;
            s16 pos;
            if (fileId != -1) {
                if (dict->file.seek(fd, wordOff + i, 0) == -1) {
                    goto cleanup;
                }
                got = dict->file.read(fd, buf, 0x80);
                if (got <= 0) {
                    goto cleanup;
                }
                rec = buf;
                pos = 0;
            } else {
                got = 0;
                pos = i;
            }
            len = (rec[pos] & ~0x80) + 1;
            if (fileId != -1) {
                if (got < len) {
                    goto cleanup;
                }
            }
            if (len <= 0 || len > maxRecord) {
                goto cleanup;
            }
            hasTail = (u32)~(s8)rec[pos] >> 31;
            flags = rec[pos + 1];
            rlen = flags & 0x1F;
            if (rlen <= 0 || rlen >= 0x11) {
                goto cleanup;
            }
            if (rec[pos + 2] == 0xFF) {
                if (rlen != 1) {
                    goto cleanup;
                }
            } else {
                func_000CEA48(rlen, &rec[pos + 2], reading);
                reading[rlen] = 0;
                readingLen = rlen;
            }
            if (func_000EC160(reading, 0, 0) != 0) {
                goto cleanup;
            }
            wlen = len - hasTail - rlen - 2;
            if (!(flags & 0xE0)) {
                s16 n = func_000D15AC((s32)&rec[pos], reading, readingLen, wlen, &rec[pos + rlen + 2], word);
                if (n <= 0 || n >= 0x33) {
                    goto cleanup;
                }
                if (func_000EC0C0(word, 0) != 0) {
                    goto cleanup;
                }
            } else if (flags & 0x20) {
                if (wlen != 0) {
                    goto cleanup;
                }
            }
            if (hasTail != 0) {
                u8 tailByte = rec[pos + rlen + wlen + 2];
                if (tailByte <= 0 || tailByte >= 0x22) {
                    goto cleanup;
                }
            }
            i += len;
            words++;
        }
        if (words != wordCount) {
            goto cleanup;
        }
    }
    if (dict != NULL) {
        dict->cap = wordSize;
dict->count = wordCount;
dict->size = wordSize;
dict->wideIndex = (entrySize == 4);
        if (fileId == -1) {
            dict->attrs = data + attrOff;
            dict->leadSlots = data + indexOff;
            dict->index = (s16 *)(data + indexOff + 0x100);
            dict->base = data + wordOff;
        } else {
            dict->attrs = dict->attrBuf;
            dict->leadSlots = dict->leadBuf;
            dict->index = (s16 *)(dict->leadBuf + 0x100);
            dict->base = 0;
            dict->fileOff = wordOff;
        }
    }
    ret = 1;
cleanup:
    if (mode == 0) {
        dict->fd = -1;
        if (fd != -1) {
            if (ret != 0) {
                dict->fileId = fileId;
                dict->fd = fd;
            } else {
                dict->file.close(fd);
            }
        } else {
            dict->fd = -2;
        }
    } else if (fd != -1) {
        dict->file.close(fd);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D07EC);
#endif

#if FW_VERSION < 200
s16 func_000D1388(s16 mode, u8 *str, s16 no) {
    s16 ret;
    s16 r;
    u8 attr[16];
    s16 i;
    s16 first;
    s16 last;

    ret = -1;
    if (no != -1) {
        first = no;
        last = no;
    } else {
        first = 0;
        last = D_00162460.unk42BC - 1;
    }
    func_000CEA28(attr, 4);
    for (i = first; i <= last; i++) {
        r = func_000EB298(mode, str, &D_00162460.dicts[i], 0);
        if (ret == -1 || r != -1) {
            if (r != -1) {
                func_000D26F4(D_00162460.unk410C_arr, attr);
                if (ret != 1) {
                    ret = r;
                }
            }
            if (no == -1 && mode != 2 && r != -1) {
                D_00162460.unk42BE = i;
                break;
            }
        }
    }
    func_000CEA48(4, attr, D_00162460.unk410C_arr);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D1388);
#endif

#if FW_VERSION < 200
void func_000D1500(void) {
    s32 i;
    for (i = 0; i < D_00162460.unk42BC; i++) {
        if (D_00162460.dicts[i].fd != -1 && D_00162460.dicts[i].fd != -2) {
            if (D_00162460.dicts[i].file.close != 0) {
                D_00162460.dicts[i].file.close(D_00162460.dicts[i].fd);
            }
            D_00162460.dicts[i].fd = -1;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D1500);
#endif

#if FW_VERSION < 200
s16 func_000D15AC(s32 unused, u8 *src, s16 len, s16 max, u8 *code, u8 *dst) {
    u8 *p;
    s16 n;
    s16 out;
    s16 i;

    p = code;
    if ((*p & 0xF0) == 0x10) {
        n = (*p & 7) + 1;
        out = func_000CF0BC((*p & 8) == 0, (s32)src, n, (s32)dst);
        p++;
        i = 1;
    } else {
        out = 0;
        i = 0;
    }
    for (; (*p & ~0x1F) != 0 && i < max; i++) {
        dst[out++] = *p++;
    }
    if (i < max && (*p & 0xF0) == 0x10) {
        n = (*p & 7) + 1;
        out += func_000CF0BC((*p & 8) == 0, (s32)(src + (len - n)), n, (s32)(dst + out));
    }
    dst[out] = 0;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D15AC);
#endif

#if FW_VERSION < 200
s32 func_000D16FC(u8 *key) {
    s16 hi;
    s16 lo;
    s16 mid;
    s32 c;
    s16 d;
    if (D_00162460.unk15D4 == 0) {
        D_00162460.unkFE = -1;
        return -1;
    }
    lo = 0;
    hi = D_00162460.unk14->unk2C;
    while (1) {
        d = hi - lo;
        if (d < 6) {
            break;
        }
        mid = (lo + hi) / 2;
        func_000D18A4(mid);
        c = func_000CEAE8(D_00162460.unk102, key);
        if (c > 0) {
            hi = mid;
        } else if (c < 0) {
            lo = mid;
        } else {
            D_00162460.unkFE = mid;
            return 0;
        }
    }
    return func_000D17F0(d, lo, key);
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D16FC);
#endif

#if FW_VERSION < 200
extern s16 D_0016255E;
extern u8 D_00162562[];
s32 func_000D17F0(s16 a0, s16 a1, u8 *a2) {
    s32 ret = -1;
    s16 i;
    for (i = 0; i < a0; i++) {
        func_000D18A4(a1 + i);
        if (func_000CEAE8(D_00162562, a2) > 0) {
            ret = 0;
            break;
        }
    }
    D_0016255E = a1 + i - 1;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D17F0);
#endif

#if FW_VERSION < 200
void func_000D18A4(s16 idx) {
    u8 prefix;
    s16 i;
    s16 len;

    prefix = D_00162460.unk10C[idx].prefix;
    if (prefix < 0x10) {
        len = 9;
        i = idx - 1;
        while (i >= 0) {
            if (D_00162460.unk10C[i].prefix >= 0x10) {
                func_000CEA48(prefix, &D_00162460.unk10C[idx - 1], D_00162460.unk102);
                break;
            }
            i--;
        }
        func_000CEA48(4, D_00162460.unk10C[idx].text, &D_00162460.unk102[prefix]);
    } else {
        len = 5;
        func_000CEA48(5, &D_00162460.unk10C[idx], D_00162460.unk102);
    }
    D_00162460.unk102[len] = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D18A4);
#endif

#if FW_VERSION < 200
s16 func_000D19AC(u8 *arg0, s32 arg1) {
    s32 p = arg1;
    s16 n1, n2;
    n1 = func_000D1AA8(arg0, p);
    p = p + n1;
    n2 = func_000D2730(p);
    p = p + n2, func_000D280C();
    D_00162460.unk417C_nv = func_000CE940(D_00162460.unk4138_arr, D_00162460.unk15FB);
    return (s16)((u16)n1 + (u16)n2);
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D19AC);
#endif

#if FW_VERSION < 200
s32 func_000D1A1C(s16 a0, u8 *a1) {
    if (a1 == NULL) {
        D_00162460.unk15FB[0] = 0;
        return 0;
    }
    if ((u16)a0 >= 2) {
        return -1;
    }
    s16 len = func_000CE918(a1);
    s16 n = ((s16 (*)(s16, u8 *, s16, u8 *))func_000CF0BC)(a0, a1, len, D_00162460.unk15FB);
    D_00162460.unk15FB[n] = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D1A1C);
#endif

#if FW_VERSION < 200
s16 func_000D1AA8(u8 *arg0, u8 *arg1) {
    s16 f8;
    s16 fA;
    s16 fC;
    s16 fE;
    u8 *f10;

    f8 = 0;
    if (*arg1 == 0xFF) {
        f8 = 1;
        func_000D1A1C(1, (s32)arg0);
    } else if ((*arg1 & 0xF0) == 0) {
        func_000D1A1C(0, (s32)arg0);
    } else {
        fE = 0;
        f10 = arg1;
        if ((*arg1 & 0xF0) == 0x10) {
            if (arg0 != 0) {
                fC = (*arg1 & 7) + 1;
                fE = func_000CF0BC((*arg1 & 8) == 0, (s32)arg0, fC, (s32)D_00162460.unk15FB);
            }
            arg1++;
        }
        while (*arg1 & ~0x1F) {
            D_00162460.unk15FB[fE] = *arg1++;
            fE++;
        }
        if ((*arg1 & 0xF0) == 0x10) {
            if (arg0 != 0) {
                fA = func_000CE918(arg0);
                fC = (*arg1 & 7) + 1;
                fE += func_000CF0BC((*arg1 & 8) == 0, (s32)(arg0 + (fA - fC)), fC, (s32)(D_00162460.unk15FB + fE));
            }
            arg1++;
        }
        f8 = arg1 - f10;
        D_00162460.unk15FB[fE] = 0;
    }
    return f8;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D1AA8);
#endif
#endif

#if FW_VERSION == 282
s32 func_001269B8(void) {
    func_00127218();
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_001269D8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00126ACC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00126B04);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00126C1C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00126C5C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00126CA4);

void func_001271C8(void) {
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_001271D0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00127218);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012729C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00127430);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00127490);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00127520);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00127568);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001275D8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00127678);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00127880);

s32 func_001278D0(void) {
    return ~func_00127880();
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_001278F0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001279F8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00127AFC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00127B1C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001286B8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00128830);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001288DC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00128A2C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00128B20);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00128BD4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00128CDC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00128D4C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00128DD8);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019D4BC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019D4CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0011F3FC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019D4EC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019D5F4);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019D5F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0011F510);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019D600);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019D608);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019D614);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019D618);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019D658);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
s32 func_000D1C3C(void) {
    s32 ret;
    s16 r;
    s32 len;
    s16 user;

    func_000D22CC();
    D_00162460.unk4132 = 0;
    D_00162460.unkFA = 0;
    D_00162460.unkDA = 0;
    ret = -1;
    if (func_000CE918(&D_00162460.unk4110_arr[2]) > 0x10) {
        return -1;
    }
    switch (D_00162460.unk40FA_nv) {
        case 1:
            if (D_00162460.unk4110_arr[3] == 0) {
                ret = func_000D213C(D_00162460.unk4110_arr[2]);
                if (ret != -1) {
                    break;
                }
            }
            func_000CEA28(D_00162460.unk40FE, 4);
            if (D_00162460.unk4136 != -1) {
                if ((D_00162460.unk4136 = func_000D41CC(2, &D_00162460.unk4110_arr[2])) == 1) {
                    func_000D26F4(D_00162460.unk410C_arr, D_00162460.unk40FE);
                }
            }
            user = D_00162460.unk4136;
            if (D_00162460.userDict.unk1E != -1) {
                if ((D_00162460.userDict.unk1E = func_000EB250(2, (s32)&D_00162460.unk4110_arr[2])) == 1) {
                    func_000D26F4(D_00162460.unk410C_arr, D_00162460.unk40FE);
                }
            }
            if ((D_00162460.unk4136 == -1 && D_00162460.userDict.unk1E == 0) ||
                (D_00162460.unk4136 != 1 && D_00162460.userDict.unk1E == 1)) {
                user = D_00162460.userDict.unk1E;
            }
            r = func_000D1388(2, &D_00162460.unk4110_arr[2], -1);
            if (r == 1) {
                func_000D26F4(D_00162460.unk410C_arr, D_00162460.unk40FE);
            }
            ret = func_000D2040(0, &D_00162460.unk4110_arr[2]);
            if (ret == 1) {
                func_000D26F4(D_00162460.unk410C_arr, D_00162460.unk40FE);
            }
            if (ret == -1 || r == 1) {
                D_00162460.unk40FE[0] |= 0x40;
                ret = r;
            }
            if (ret != 1 && user == 1) {
                D_00162460.unk40FE[0] |= 0x40;
            }
            if (ret == -1 || D_00162460.userDict.unk1E == 1) {
                ret = D_00162460.userDict.unk1E;
                D_00162460.unk4132 = 0;
            }
            if ((ret == -1 && user != -2) || (ret == 0 && user == 1)) {
                D_00162460.unkFA = 0;
                D_00162460.unk4132 = 0;
                ret = user;
            }
            len = func_000D4A8C(4, &D_00162460.unk4110_arr[2]);
            if (len != -1) {
                D_00162460.unk4132 = len;
            }
            if (D_00162460.userDict.unk1E == 1 && D_00162460.unk4136 != 1) {
                D_00162460.unk4132 = 0;
            }
            break;
        case 2:
            ret = func_000D2040(1, &D_00162460.unk4110_arr[2]);
            if (ret != 1) {
                D_00162460.unkE0 = 0;
                D_00162460.unkE2_nv = -1;
            }
            if (ret == 1) {
                ret = func_000D2190();
            }
            if (ret != 1) {
                ret = -1;
                func_000D34C8();
            }
            break;
        case 3:
            ret = func_000D41CC(3, &D_00162460.unk4110_arr[2]);
            if (ret != -1) {
                ret = 1;
            }
            break;
        case 4:
            ret = func_000D2190();
            break;
        case 5:
        case 6:
            ret = func_000D1388(D_00162460.unk40FA_nv == 5 ? 3 : 4, &D_00162460.unk4110_arr[2], D_00162460.unk42BE);
            if (ret != -1) {
                ret = 1;
            }
            break;
        case 7:
        case 8:
            ret = func_000EB250(D_00162460.unk40FA_nv == 7 ? 3 : 4, (s32)&D_00162460.unk4110_arr[2]);
            if (ret != -1) {
                ret = 1;
            }
            break;
        default:
            ret = -1;
            break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D1C3C);
#endif

void func_000D2028(void) {
    D_00162460.unk41C2 = 0;
    D_00162460.unkDE = 0;
    D_00162460.unkDC = 0;
}

#if FW_VERSION < 200
s32 func_000D34E4(s16);
s32 func_000D20E4(s16);
s32 func_000D2040(s16 a0, u8 *a1) {
    func_000CE940(D_00162460.unk15E0, a1);
    if (func_000D23E4() == -1) {
        return -1;
    }
    if (func_000D34E4(a0) == 0) {
        D_00162460.unk4132 = D_00162460.unkFA;
        return 1;
    }
    if (D_00162460.unkFC != 0) {
        if (func_000D20E4(D_00162460.unkFE + 1) < 0) {
            return -1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D2040);
#endif

#if FW_VERSION < 200
s32 func_000D20E4(s16 a0) {
    s32 ret = -1;
    if (D_00162460.unk14->unk2C != a0) {
        func_000D18A4(a0);
        ret = func_000CEBB0(D_00162460.unk15E0, D_00162460.unk102);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D20E4);
#endif

#if FW_VERSION < 200
s32 func_000D213C(u8 ch) {
    s16 idx;
    if (ch < 0xB1 || ch >= 0xDD) {
        return -1;
    }
    idx = ch * 4 - 0x2C4;
    func_000CEAC4(&D_00162460.unk1C[idx], D_00162460.unk40FE);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D213C);
#endif

#if FW_VERSION < 200
s32 func_000D2190(void) {
    if (D_00162460.unk4176 == 0) {
        D_00162460.unkDE_nv = 0;
        D_00162460.unkDC_nv = 0;
    }
    for (; D_00162460.unkDC_u16 < D_00162460.unkE0; D_00162460.unkDE_nv++) {
        func_000D22CC();
        D_00162460.unkDC_nv += func_000D19AC(D_00162460.unkDE_nv < D_00162460.unk4176 ? NULL : &D_00162460.unk4110_arr[2], D_00162460.unkE4 + D_00162460.unkDC_nv);
        if (D_00162460.unkDE_nv >= D_00162460.unk4176) {
            if ((D_00162460.unk15D6 == 1 || func_000CFF6C() == 1 || D_00162460.unk40EC == 2)) {
                if (D_00162460.unk40EC == 1) {
                    continue;
                }
                D_00162460.unk4176 = D_00162460.unkDE_nv;
                D_00162460.unkDE_nv++;
                return 1;
            }
        }
    }
    func_000D22CC();
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D2190);
#endif

void func_000D22CC(void) {
    func_000D22FC();
    D_00162460.unk15F3 = 0;
    D_00162460.unk4138 = 0;
    D_00162460.unk417C = 0;
}

void func_000D22FC(void) {
    D_00162460.unk4110 = 0;
    D_00162460.unk410F = 0;
    D_00162460.unk410E = 0;
    D_00162460.unk410D = 0;
    D_00162460.unk410C = 0;
    D_00162460.unk4111 = 0;
}

#if FW_VERSION < 200
s32 func_000D24DC(u16);
void func_000D2680(void);
s32 func_000D2320(u16 a0, s16 a1) {
    s16 ret = 0;
    if (D_00162460.unkD8_u16 == a0 && D_00162460.unkE2_nv == D_00162460.unkFE) {
        if (a1 != 0) {
            goto out;
        }
    } else {
        s32 r = func_000D24DC(a0);
        D_00162460.unkD8_u16 = a0;
        D_00162460.unkE2_nv = D_00162460.unkFE;
        if (r == -1) {
            ret = -1;
            goto out;
        }
    }
    if (a1 == 0 || a1 == 2) {
        func_000D2680();
    }
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D2320);
#endif

#if FW_VERSION < 200
s32 func_000D23E4(void) {
    func_000D16FC(D_00162460.unk15E0);
    if (D_00162460.unkFE < 0 || D_00162460.unkFE > D_00162460.unk14->unk2C) {
        return -1;
    }
    if (D_00162460.unk100_nv != -1 && D_00162460.unkFE == D_00162460.unk100_nv) {
        return 0;
    }
    if (func_000D2464() == -1) {
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D23E4);
#endif

#if FW_VERSION < 200
s32 func_000D2464(void) {
    if (D_00162460.unk15D4 == 0) {
        return -1;
    }
    s32 r = func_000D0238((s32)&D_00162460, (s32)D_0016B46C, D_00162460.unkCC[D_00162460.unkFE].offset, D_00162460.unkCC[D_00162460.unkFE].size);
    if (r == 0) {
        return -1;
    }
    D_00162460.trie = (struct ImeTrieNode *)r;
    D_00162460.unk100 = D_00162460.unkFE;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D2464);
#endif

#if FW_VERSION < 200
extern u8 D_0016C46C[];
s32 func_000D24DC(u16 a0) {
    s16 len = D_00162460.unk14->unk30 + 0x11;
    s32 off = D_00162460.unkCC[D_00162460.unkFE].offset + D_00162460.unkCC[D_00162460.unkFE].size;
    s32 r = func_000D0238((s32) &D_00162460, (s32) D_0016C46C, off + a0, len);
    D_00162460.unkD4 = r;
    if (r == 0) {
        return -1;
    }
    return (func_000D256C(r) == -1) ? -1 : 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D24DC);
#endif

#if FW_VERSION < 200
s32 func_000D256C(u8 *p) {
    s16 i;
    s16 j;

    j = 0;
    i = 0;
    if (D_00162460.unkFC == 1) {
        while (1) {
            D_00162460.padE8[i] = p[j];
            if (i >= 17) {
                D_00162460.padE8[0] = 0;
                goto fail;
            }
            if ((D_00162460.padE8[i] & 0xE0) == 0) {
                D_00162460.padE8[i] = D_00162460.unk14->endChar;
                j--;
                break;
            }
            i++;
            j++;
        }
        i++;
        j++;
    }
    D_00162460.padE8[i] = 0;
    D_00162460.unkE0 = (p[j] & 0xF) + 1;
    j++;
    if (p[j - 1] & 0x10) {
        D_00162460.unkE0 += p[j] << 4;
        j++;
    }
    if (D_00162460.unkE0 > 0x800) {
        goto fail;
    }
    D_00162460.unkE4 = p + j;
    return 0;
fail:
    D_00162460.unkE0 = 0;
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D256C);
#endif

#if FW_VERSION < 200
void func_000D2680(void) {
    func_000CEA28((u8 *)&D_00162460.unk410C, 4);
    s16 i = 0;
    while (i < D_00162460.unkE0) {
        i += func_000D19AC(0, D_00162460.unkE4 + i);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D2680);
#endif

#if FW_VERSION < 200
void func_000D26F4(const u8 *src, u8 *dst) {
    s16 i;
    for (i = 0; i < 4; i++) {
        dst[i] |= src[i];
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D26F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000D2730(u8 *src) {
    s16 idx = 1;
    s16 raw = *src++;
    s16 consumed = 1;
    u8 v;
    D_00162460.unk15F4[0] = raw;
    v = (u8)raw;
    switch (v & 3) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
        if (v & 4) {
            D_00162460.unk15F4[1] = D_00162460.unk14->unk34[v & 3];
            idx = 2;
        } else {
            D_00162460.unk15F4[1] = *src++;
            idx = 2;
            consumed = 2;
        }
        break;
    }
    if (v & 8) {
        if ((v & 7) == 4) {
            D_00162460.unk15F4[idx++] = D_00162460.unk14->unk34[0];
        } else {
            D_00162460.unk15F4[idx++] = *src;
            consumed++;
        }
    }
    D_00162460.unk15F4[idx] = 0xFF;
    return consumed;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D2730);
#endif

#if FW_VERSION < 200
void func_000D2AC8(u8);
void func_000D2B98(u8);
s16 func_000D280C(void) {
    s16 ret = 1;
    u8 b0 = D_00162460.unk15F4[0];
    u8 b1;
    switch (b0 & 3) {
        case 0:
            D_00162460.pad410A[4] |= 8;
            break;
        case 1:
            b1 = D_00162460.unk15F4[1];
            func_000D2AC8(b1);
            if ((s8)b1 < 0) {
                D_00162460.pad410A[2] |= 1;
            }
            ret = 2;
            break;
        case 2:
            b1 = D_00162460.unk15F4[1];
            if ((s8)b1 < 0) {
                func_000D2B98(b1);
            } else if (b1 & 0x40) {
                D_00162460.pad410A[5] |= 2;
                D_00162460.unk4110_arr[0] |= (b1 & 0x1F);
                if (b1 & 0x20) {
                    D_00162460.pad410A[2] |= 1;
                }
            } else {
                D_00162460.pad410A[3] |= 0x10;
                if (b1 & 0x10) {
                    D_00162460.pad410A[3] |= 1;
                } else {
                    D_00162460.pad410A[3] |= (b1 & 0xF);
                }
                D_00162460.unk15F3 = (b1 & 0xF);
                D_00162460.pad410A[4] |= 8;
            }
            ret = 2;
            break;
        case 3:
            b1 = D_00162460.unk15F4[1];
            if (b1 & 1) {
                D_00162460.pad410A[5] |= 1;
            }
            if (b1 & 2) {
                D_00162460.pad410A[5] |= 4;
            }
            if (b1 & 4) {
                D_00162460.pad410A[5] |= 8;
            }
            if (b1 & 8) {
                D_00162460.pad410A[4] |= 8;
            }
            if (b1 & 0x10) {
                D_00162460.pad410A[4] |= 2;
            }
            if (b1 & 0x20) {
                D_00162460.pad410A[3] |= 2;
            }
            if (b1 & 0x40) {
                D_00162460.pad410A[3] |= 4;
                D_00162460.pad410A[4] |= 1;
            }
            if ((s8)b1 < 0) {
                D_00162460.pad410A[3] |= 8;
                D_00162460.pad410A[4] |= 1;
            }
            ret = 2;
            break;
    }
    if (b0 & 8) {
        u8 ext;
        if ((b0 & 7) == 4) {
            ext = D_00162460.unk14->unk34[0];
        } else {
            ext = D_00162460.unk15F4[ret];
        }
        if (ext & 1) {
            D_00162460.pad410A[3] |= 0x80;
        }
        if ((s8)ext < 0) {
            D_00162460.pad410A[2] |= 0x20;
        }
        D_00162460.pad410A[2] |= (ext & 0xE);
        D_00162460.pad410A[3] |= ((ext & 0x30) << 1);
        ret++;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D280C);
#endif

#if FW_VERSION < 200
void func_000D2C2C(u8);
void func_000D2AC8(u8 a0) {
    u8 v = D_00162460.pad410A[5];
    switch (a0 & 0x70) {
    case 0x10:
        v |= 0x80;
        break;
    case 0x20:
        v |= 0x40;
        func_000D2C2C(a0);
        break;
    case 0x30:
        v |= 0x20;
        D_00162460.pad410A[6] |= 0x40;
        break;
    case 0x40:
        v |= 0x10;
        break;
    case 0x50:
        v |= 0x08;
        break;
    case 0x60:
        v |= 0x04;
        break;
    }
    D_00162460.pad410A[5] = v;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D2AC8);
#endif

#if FW_VERSION < 200
void func_000D2B98(u8 a0) {
    u8 v = D_00162460.pad410A[4];
    switch (a0) {
    case 0x81:
        v |= 0x80;
        break;
    case 0x82:
        v |= 0x40;
        D_00162460.unk15E0[0x13] = 0x10;
        break;
    case 0x83:
        v |= 0x40;
        D_00162460.unk15E0[0x13] = 0x20;
        break;
    case 0x84:
        v |= 0x10;
        break;
    case 0x85:
        v |= 0x40;
        D_00162460.unk15E0[0x13] = 0x40;
        break;
    case 0x86:
        v |= 0x20;
        break;
    case 0x87:
        v |= 0x04;
        break;
    }
    D_00162460.pad410A[4] = v;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D2B98);
#endif

#if FW_VERSION < 200
void func_000D2C2C(u8 a0) {
    u8 idx = a0 & 0xF;
    D_00162460.unk4110_arr[D_0019DC24[idx * 2]] |= D_0019DC24[idx * 2 + 1];
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D2C2C);
#endif

#if FW_VERSION < 200
void func_000D2C64(void) {
    u8 b0 = D_00162460.unk410D_nv;
    u8 b1 = D_00162460.unk410E_nv;
    u8 b2 = D_00162460.unk410F_nv;
    s16 idx = 0;

    if (b0 & 0x10) {
        D_00162460.unk15F4[0] = 2;
        D_00162460.unk15F4[1] = 1;
        idx = 2;
        goto done;
    }
    if (b2 & 2) {
        D_00162460.unk15F4[idx++] = 2;
        D_00162460.unk15F4[idx++] = 0x40;
        D_00162460.unk15F4[1] |= D_00162460.unk4110_arr[0] & 0x1F;
    }
    if (b1 & 8) {
        D_00162460.unk15F4[idx++] = 3;
        D_00162460.unk15F4[idx++] = 8;
        s32 flag = 0;
        if (b2 & 1) {
            D_00162460.unk15F4[1] |= 1;
            flag = 1;
        }
        if (b2 & 4) {
            D_00162460.unk15F4[1] |= 2;
            flag = 1;
        }
        if (b2 & 8) {
            D_00162460.unk15F4[1] |= 4;
            flag = 1;
        }
        if (b1 & 2) {
            D_00162460.unk15F4[1] |= 0x10;
            flag = 1;
        }
        if (flag == 0) {
            D_00162460.unk15F4[0] = 0;
            idx = 1;
        }
        goto done;
    }
    if (b1 & 2) {
        D_00162460.unk15F4[idx++] = 3;
        D_00162460.unk15F4[idx++] = 0x10;
        goto done;
    }
    if (b1 & 1) {
        D_00162460.unk15F4[idx++] = 0;
        goto done;
    }
    if (b1 & 0x34) {
        D_00162460.unk15F4[idx++] = 0;
        goto done;
    }
    if (b1 & 0x40) {
        D_00162460.unk15F4[idx++] = 2;
        D_00162460.unk15F4[idx++] = 0x85;
        goto done;
    }
    if ((s8)b1 < 0) {
        D_00162460.unk15F4[idx++] = 2;
        D_00162460.unk15F4[idx++] = 0x81;
        goto done;
    }
    if (b2 & 4) {
        D_00162460.unk15F4[idx++] = 1;
        D_00162460.unk15F4[idx++] = 0x60;
        goto done;
    }
    if (b2 & 0x88) {
        D_00162460.unk15F4[idx++] = 1;
        D_00162460.unk15F4[idx++] = 0x50;
        goto done;
    }
    if (b2 & 0x10) {
        D_00162460.unk15F4[idx++] = 1;
        D_00162460.unk15F4[idx++] = 0x40;
        goto done;
    }
    if (b2 & 0x20) {
        D_00162460.unk15F4[idx++] = 1;
        D_00162460.unk15F4[idx++] = 0x32;
        goto done;
    }
    if (b2 & 0x40) {
        D_00162460.unk15F4[idx++] = 1;
        D_00162460.unk15F4[idx++] = 0x20;
        u8 b3 = D_00162460.unk4110_arr[0];
        u8 b4 = D_00162460.unk4110_arr[1];
        u8 v = D_00162460.unk15F4[1];
        if (b3 & 1) {
            v |= 7;
        } else if (b3 & 2) {
            v |= 7;
        } else if (b3 & 4) {
            v |= 6;
        } else if (b3 & 8) {
            v |= 5;
        } else if (b3 & 0x10) {
            v |= 4;
        } else if (b3 & 0x20) {
            v |= 3;
        } else if (b3 & 0x40) {
            v |= 2;
        } else if ((s8)b3 < 0) {
            v |= 1;
        } else if (b4 & 4) {
            v |= 0xE;
        } else if (b4 & 8) {
            v |= 0xD;
        } else if (b4 & 0x10) {
            v |= 0xC;
        } else if (b4 & 0x20) {
            v |= 0xB;
        } else if (b4 & 0x40) {
            v |= 0xA;
        } else if ((s8)b4 < 0) {
            v |= 9;
        } else {
            idx = 0;
        }
        D_00162460.unk15F4[1] = v;
        goto done;
    }
done:
    D_00162460.unk15F4[idx] = 0xFF;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D2C64);
#endif

#if FW_VERSION < 200
s16 func_000D3044(void) {
    s16 r = 0;
    if (D_00162460.unk4102 > 0 && D_00162460.unk4102 < 0x22) {
        func_000CEA48(2, (u8 *)&D_0019DA56[D_00162460.unk4102], D_00162460.unk15F4);
        r = (D_00162460.unk15F4[1] == 0xFF) ? 1 : 2;
    }
    D_00162460.unk15F4[r] = 0xFF;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D3044);
#endif

#if FW_VERSION < 200
s16 func_000D30CC(void) {
    s16 i = 0;
    while (D_00162460.unk15F4[i] != 0xFF) {
        i++;
    }
    if ((D_00162460.unk15F4[0] & 8) != 0) {
        i--;
    }
    D_00162460.unk15F4[i++] = 0;
    D_00162460.unk15F4[i] = 0xFF;
    return i;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D30CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000D3144(void) {
    u8 v = D_00162460.unk15F4[0];
    s32 ret = 0;
    s32 off = 1;
    switch (v & 3) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
        off = 2;
        break;
    }
    if (v & 8) {
        if ((v & 7) == 4) {
            ret = D_00162460.unk14->unk34[0];
        } else {
            ret = D_00162460.unk15F4[off];
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D3144);
#endif

#if FW_VERSION < 200
s32 func_000D3440(void);
s32 func_000D3938(void);
s32 func_000D3994(void);
s32 func_000D3AB0(void);
s32 func_000D39F0(void);
s32 func_000D3A4C(void);
void func_000D34C8(void);
s32 func_000D31A8(void) {
    if (D_00162460.unk15D4 == 1) {
        return 1;
    }
    if (D_00162460.unk00 == -1) {
        if (D_00162460.unk08 == 0) {
            return -1;
        }
        if (D_00162460.unk0C <= 0) {
            return -1;
        }
        D_00162460.unk04 = -2;
    } else {
        s32 fd = D_00162460.file.open(D_00162460.unk00, 1);
        D_00162460.unk04 = fd;
        if (fd == -1) {
            return -1;
        }
    }
    D_00162460.unk10 = 0;
    if (func_000D3440() == -1) return -1;
    if (func_000D3938() == -1) return -1;
    if (func_000D3994() == -1) return -1;
    if (func_000D3AB0() == -1) return -1;
    if (func_000D39F0() == -1) return -1;
    if (func_000D3A4C() == -1) return -1;
    func_000D34C8();
    D_00162460.unkFE = -1;
    D_00162460.unk15D4 = 1;
    func_000D32B8();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D31A8);
#endif

#if FW_VERSION < 200
void func_000D32B8(void) {
    s16 c;
    s16 i;

    if (D_00162460.unk18 != 0) {
        func_000CEA48(0xB0, D_00162460.unk18, D_00162460.unk1C);
    }
    D_00162460.unk4110_arr[3] = 0;
    for (c = 0xB1; c < 0xDD; c++) {
        D_00162460.unk4110_arr[2] = c;
        if (func_000EB250(2, (s32)&D_00162460.unk4110_arr[2]) == 1) {
            func_000D26F4(D_00162460.unk410C_arr, &D_00162460.unk1C[(c - 0xB1) * 4]);
        }
        for (i = 0; i < D_00162460.unk42BC; i++) {
            func_000D26F4(&D_00162460.dicts[i].attrs[(c - 0xB1) * 4], &D_00162460.unk1C[(c - 0xB1) * 4]);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D32B8);
#endif

#if FW_VERSION < 200
s32 func_000D33E0(void) {
    if (D_00162460.unk15D4 != 1) {
        return 0;
    }
    if (D_00162460.unk04 != -2) {
        D_00162460.file.close(D_00162460.unk04);
    }
    D_00162460.unk15D4 = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D33E0);
#endif

#if FW_VERSION < 200
s32 func_000D3440(void) {
    struct PafImeDict *p = (struct PafImeDict *)func_000D0238((s32)&D_00162460, (s32)D_00162460.unk6F20, 0, 0x3C);
    D_00162460.unk14 = p;
    if (p == NULL) {
        return -1;
    }
    s32 v = p->unk38;
    if (v != -1) {
        return -1;
    }
    u8 b = p->flags;
    if ((s8)b < 0) {
        return -1;
    }
    if ((b & 0x20) != 0) {
        return -1;
    }
    return (p->unk2C < 0x201) ? 0 : v;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D3440);
#endif

void func_000D34C8(void) {
    D_00162460.unkD8 = -1;
    D_00162460.unk100 = -1;
    D_00162460.unkE2 = -1;
}

#if FW_VERSION < 200
s32 func_000D37E4(void);
s32 func_000D3840(s16, s16, s16);
s32 func_000D2320(u16, s16);
s32 func_000D34E4(s16 a0) {
    u8 key = D_00162460.unk14->endChar;
    D_00162460.unkFC = 1;
    D_00162460.unkDA = 0;
    if (func_000D37E4() == -1) {
        return -1;
    }
    s32 limit = D_00162460.unkCC[D_00162460.unkFE].size / 4;
    s16 cur = 1;
    s16 i = 0;
    u8 ch;
    s16 next;
    while (1) {
        ch = D_00162460.unk15E0[i];
        struct ImeTrieNode *nodes = D_00162460.trie;
        u16 *codes = D_00162460.unk15D8;
        next = (s16)(nodes[cur].base + codes[ch]);
        if (next >= limit) {
            return -1;
        }
        s16 val = (s16)nodes[next].check;
        if (func_000D3840(val, next, cur) == 0) {
            if (ch == key) {
                s32 r = func_000D389C(a0, val, next, cur);
                if (r == 0) {
                    return 0;
                }
                if (r == -2) {
                    break;
                }
            }
            return -1;
        }
        if (D_00162460.trie[next].base < 0) {
            break;
        }
        cur = next;
        i++;
    }
    if (ch != key) {
        D_00162460.unkDA = func_000D36D4(a0, 1, next);
    }
    if (func_000D2320(D_00162460.unkDA, a0) == -1) {
        return -1;
    }
    s16 cmp = func_000CEBB0(&D_00162460.unk15E0[i + 1], &D_00162460.padE8[0]);
    if (cmp == 1) {
        return 0;
    }
    if (cmp == 0) {
        D_00162460.unkFC = 0;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D34E4);
#endif

#if FW_VERSION < 200
u16 func_000D36D4(s16 arg0, s16 arg1, s16 arg2) {
    s16 check;
    u16 node;
    s16 flags;

    if (arg1 == 1) {
        node = arg2;
    } else {
        node = D_00162460.trie[arg2].base + D_00162460.unk15D8[D_00162460.unk14->endChar];
    }
    flags = check = D_00162460.trie[node].check;
    if (check & 0xF000) {
        D_00162460.unkFA = (check & 0x7000) >> 12;
    }
    if (arg0 == 0 && arg1 == 0) {
        if ((flags & 0x8FF) == 0x8FF) {
            func_000CE998(&D_00162460.unk410C_nv, 4, 0xFF);
        } else {
            check = flags & 0xFF;
            D_00162460.unk410E = D_00162460.unk15DC[check] >> 8;
            D_00162460.unk410F_nv = D_00162460.unk15DC[check];
        }
    }
    return D_00162460.trie[node].base * -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D36D4);
#endif

#if FW_VERSION < 200
s32 func_000D37E4(void) {
    s32 len = func_000CE918(D_00162460.unk15E0);
    if (len < 0x12) {
        u8 c = D_00162460.unk14->endChar;
        D_00162460.unk15E0[len + 1] = 0;
        D_00162460.unk15E0[len] = c;
        return (s16)(len + 1);
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D37E4);
#endif

#if FW_VERSION < 200
s32 func_000D3840(s16 a0, s16 a1, s16 a2) {
    s32 ret = -1;
    if ((a0 & 0x800) != 0) {
        ret = 0;
    } else if ((a0 & 0x3FF) == a2) {
        s16 *tbl = D_00162530;
        if (a1 > tbl[0]) {
            ret = 0;
        } else if (tbl[a1 * 2] == 0) {
            ret = 0;
        }
    } else {
        ret = 0;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D3840);
#endif

#if FW_VERSION < 200
s32 func_000D389C(s16 arg0, s16 check, s16 node, s16 prev) {
    D_00162460.unkFC = 0;
//V{
    if (!(D_00162460.trie[node].base < 0 && (check & 0x800) && (D_00162460.trie[prev].check & 0x400))) {
        return -1;
    }
//V|
    if (D_00162460.trie[node].base < 0 && (check & 0x800) && (D_00162460.trie[prev].check & 0x400)) {
    } else {
        return -1;
    }
//V|
    if (D_00162460.trie[node].base >= 0 || !(check & 0x800) || !(D_00162460.trie[prev].check & 0x400)) {
        return -1;
    }
//V}
    D_00162460.unkDA = func_000D36D4(arg0, 0, prev);
    if (arg0 == 0) {
        return 0;
    }
    return -2;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D389C);
#endif

#if FW_VERSION < 200
s32 func_000D3938(void) {
    if (D_00162460.unk14->unk18 > 0xB0) {
        return -1;
    }
    s32 r = func_000D0238((s32) &D_00162460, (s32) D_00162460.unk6F5C, D_00162460.unk14->unk4, 0xB0);
    D_00162460.unk18 = r;
    return (r != 0) ? 0 : -1;
}

s32 func_000D3994(void) {
    if (D_00162460.unk14->unk1A > 0x200) {
        return -1;
    }
    s32 r = func_000D0238((s32) &D_00162460, (s32) D_00162460.unk720C, D_00162460.unk14->codeOff, 0x200);
    D_00162460.unk15DC = (u16 *)r;
    return (r != 0) ? 0 : -1;
}

s32 func_000D39F0(void) {
    s16 sz = (s16)(D_00162460.unk14->unk24 * D_00162460.unk14->unk2C);
    s32 r = func_000D0238((s32) &D_00162460, (s32) D_00162460.unk760C, D_00162460.unk14->keyOff, sz);
    D_00162460.unk10C = (struct ImeTrieKey *)r;
    return (r != 0) ? 0 : -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D3938);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000D3994);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000D39F0);
#endif

s32 func_000D3A4C(void) {
    s32 temp_v0;

    temp_v0 = func_000D0238((s32) &D_00162460, (s32) &D_0016A46C, D_00162460.unk14->segOff, (s32) (s16) (D_00162460.unk14->unk26 * (D_00162460.unk14->unk2C + 1)));
    D_00162460.unkCC = (struct ImeTrieSegment *)temp_v0;
    return (temp_v0 != 0) ? 0 : -1;
}

#if FW_VERSION < 200
s32 func_000D3AB0(void) {
    s32 r = func_000D0238((s32) &D_00162460, (s32) D_00162460.unk700C, D_00162460.unk14->unkC, 0x200);
    D_00162460.unk15D8 = (u16 *)r;
    return (r != 0) ? 0 : -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D3AB0);
#endif

#if FW_VERSION < 200
s16 func_000D3AFC(void) {
    s16 ret = -1;
    s16 i;
    s16 off;
    s16 no;

    if (D_00162460.unk3F76 & 0x4000) {
        if ((s16)(D_00162460.unk3F78 & 0x8000)) {
            D_00162460.userDict.targetIdx = D_00162460.unk3F76 & 0x1FF;
            if (func_000EB250(4, (s32)D_00162460.unk417E_buf) == -1) {
                goto end;
            }
        } else if (D_00162460.unk3F78 & 0x4000) {
            no = D_00162460.unk3F78 & 0xFF;
            D_00162460.dicts[no].targetIdx = D_00162460.unk3F76 & 0x1FF;
            if (func_000D1388(4, D_00162460.unk417E_buf, no) == -1) {
                goto end;
            }
        } else {
            D_00162460.unk4134 = D_00162460.unk3F76 & 0x1FF;
            if (func_000D41CC(4, D_00162460.unk417E_buf) == -1) {
                goto end;
            }
        }
        D_00162460.unk410C_nv &= ~0x10;
        func_000CE940(D_00162460.unk418F_buf, D_00162460.unk4138_arr);
    } else {
        D_00162460.unk4176 = D_00162460.unk3F76 & 0x1FF;
        D_00162460.unk4132 = 0;
        if (func_000D2040(2, D_00162460.unk417E_buf) != 1) {
            goto end;
        }
        off = 0;
        for (i = 0; i <= (s16)D_00162460.unk4176 && off < D_00162460.unkE0; i++) {
            func_000D22CC();
            off += func_000D19AC(D_00162460.unk417E_buf, D_00162460.unkE4 + off);
        }
    }
    if (func_000D440C() != 0) {
        goto end;
    }
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D3AFC);
#endif

#if FW_VERSION < 200
s16 func_000D3C90(void) {
    u16 off;
    s16 i;
    s16 max;
    s16 ret;
    s16 done;
    s16 r;

    ret = -1;
    done = 0;
    func_000D22FC();
    if ((D_00162460.unk3F76 & 0x800) || (s16)(D_00162460.unk3F76 & -0x8000)) {
        D_00162460.unk4102 = 6;
    } else if (D_00162460.unk3F76 & 0x1000) {
        D_00162460.unk4102 = 1;
    } else if (D_00162460.unk3F76 & 0x2000) {
        D_00162460.unk4102 = 0x10;
    } else if (D_00162460.unk3F76 & 0x4000) {
        if (D_00162460.unk3F78 & 0x4000) {
            s16 no = D_00162460.unk3F78 & 0xFF;

            D_00162460.dicts[no].targetIdx = D_00162460.unk3F76 & 0x1FF;
            r = func_000D1388(4, D_00162460.unk417E_buf, no);
        } else {
            D_00162460.unk4134 = D_00162460.unk3F76 & 0x1FF;
            func_000D22CC();
            r = func_000D41CC(4, D_00162460.unk41D3_buf);
        }
        if (r != -1) {
            D_00162460.unk410C_nv = 0;
            D_00162460.unk410D_nv &= 0x1F;
        }
        D_00162460.unk4102 = -1;
        func_000D2C64();
        if (D_00162460.unk15F4[0] == 0xFF) {
            D_00162460.unk4102 = 6;
        }
    } else {
        func_000CE940(&D_00162460.unk4110_arr[2], D_00162460.unk41D3_buf);
        if (func_000D2040(1, D_00162460.unk41D3_buf) == 1) {
            max = D_00162460.unk3F76 & 0x1FF;
            off = 0;
            for (i = 0; i <= max && off < D_00162460.unkE0; i++) {
                func_000D22CC();
                off = func_000D19AC(D_00162460.unk41D3_buf, D_00162460.unkE4 + off) + off;
            }
            if (D_00162460.unk41D3_buf[0] == 0xC6 && func_000CE918(D_00162460.unk41D3_buf) == 1 && D_00162460.unk410E_nv == 4) {
                D_00162460.unk4102 = 6;
            } else {
                D_00162460.unk4102 = -1;
            }
        } else {
            D_00162460.unk4102 = 6;
        }
    }
    if (D_00162460.unk4102 != -1) {
        func_000D3044();
    } else {
        func_000D30CC();
        goto check_extra;
    }
do_update:
    func_000D22FC();
    func_000D280C();
    if (done == 1) {
        goto done_check;
    }
check_extra:
    if (D_00162460.unk410E_nv & 0x31) {
        D_00162460.unk4102 = 1;
        func_000D3044();
        done = 1;
        goto do_update;
    }
done_check:
    if (func_000D440C() == 0) {
        ret = 0;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D3C90);
#endif

#if FW_VERSION < 200
s32 func_000D3F1C(void) {
    D_00162460.pad410A[2] = 0x10;
    D_00162460.pad410A[5] = 8;
    D_00162460.pad410A[3] = 0;
    D_00162460.pad410A[4] = 8;
    if (func_000D440C() != 0) {
        return -1;
    }
    func_000CE940(&D_00162460.pad417F[0x43], &D_00162460.pad4139[0x45]);
    D_00162460.unk3F7C = 0;
    func_000D4180(1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D3F1C);
#endif

#if FW_VERSION < 200
s32 func_000D3F88(s16 kind) {
    s32 r;
    s32 t;
    u8 b1;
    u8 b2;
    u8 attr[4];

    if ((kind == 2 && (D_00162460.unk3F76 & 0x1000)) || (kind == 3 && (D_00162460.unk3F76 & 0x2000))) {
        return 0;
    }
    D_00162460.unk4176 = D_00162460.unk3F76 & 0x1FF;
    D_00162460.unkDE_nv = 0;
    D_00162460.unkDC_nv = 0;
    func_000CE940(&D_00162460.unk4110_arr[2], D_00162460.unk417E_buf);
    D_00162460.unk15D6 = 1;
    func_000CEA28(attr, 4);
    D_00162460.unk40FA_nv = 3;
    t = func_000D41CC(2, &D_00162460.unk4110_arr[2]);
    if (t == 1) {
        func_000CEA48(4, D_00162460.unk410C_arr, attr);
    }
    D_00162460.unk40FA_nv = 2;
    r = func_000D1C3C();
    if (r == 1) {
        func_000D26F4(D_00162460.unk410C_arr, attr);
    }
    if (t == 1) {
        r = 1;
    }
    D_00162460.unk40FA_nv = 6;
    D_00162460.unk42BE = D_00162460.unk42C0;
    D_00162460.dicts[D_00162460.unk42BE].targetIdx = D_00162460.unk4176;
    t = func_000D1C3C();
    if (t == 1) {
        func_000D26F4(D_00162460.unk410C_arr, attr);
        r = 1;
    }
    b1 = attr[1];
    b2 = attr[2];
    D_00162460.unk15D6 = 0;
    if (r != 1) {
        return -1;
    }
    switch (kind) {
        case 0:
            if (b2 & 8) {
                return 0;
            }
            break;
        case 1:
            if ((b2 & 1) && (b1 & 8)) {
                return 0;
            }
            break;
        case 2:
            if (b2 & 0x10) {
                return 0;
            }
            break;
        case 3:
            if (b2 & 4) {
                return 0;
            }
            break;
        case 4:
            if ((b2 & 1) && (b1 & 4)) {
                return 0;
            }
            break;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D3F88);
#endif

#if FW_VERSION < 200
s32 func_000D4180(s32 a0) {
    if ((a0 & 1) != 0) {
        u16 n = D_00162460.unk3F7C;
        if (n < 9) {
            func_000D4B40_v150((void *)&D_00162460.unk41C2, (s16)n);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D4180);
#endif

#if FW_VERSION < 200
s16 func_000D45BC(s16, s16, s16, u8 *);
s16 func_000D41CC(s16 a0, u8 *key) {
    s16 r;

    if (D_00162460.unk429C == NULL || (s16)D_00162460.unk42A2 == 0) {
        return -1;
    }
    *(s16 *)&D_00162460.pad42A8[0] = -1;
    *(s16 *)&D_00162460.pad42A8[4] = -1;
    *(s16 *)&D_00162460.pad42A8[2] = 0;
    r = func_000D45BC(a0, (s16)D_00162460.unk42A2, 0, key);
    if (!((a0 == 3 || a0 == 4) && *(s16 *)&D_00162460.pad42A8[4] >= 0) && (s16)D_00162460.unk42A6 != 0) {
        r = func_000D45BC(a0, (s16)D_00162460.unk42A4, (s16)D_00162460.unk42A6, key);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D41CC);
#endif

#if FW_VERSION < 200
s16 func_000D428C(u8 *src, u8 *dst) {
    s16 i = 0;
    while (*src != 0xFD) {
        if (i >= 0x11) {
            i = 0;
            break;
        }
        dst[i] = *src++;
        i++;
    }
    dst[i] = 0;
    return i;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D428C);
#endif

#if FW_VERSION < 200
void func_000D42E8(void) {
    u16 buf[5];
    if (D_00162460.unk429C != NULL) {
        buf[0] = D_00162460.unk42A6;
        buf[1] = D_00162460.unk42A4;
        buf[2] = D_00162460.unk42A2;
        buf[3] = D_00162460.unk3F82 + 1;
        buf[4] = D_00162460.unk3F70 + 1;
        func_000CFEA0(D_00162460.unk429C - 0xA, 5, buf);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D42E8);
#endif

#if FW_VERSION < 200
void func_000D4354(void) {
    s16 i;
    for (i = (s16)D_00162460.unk42A2; i <= D_00162460.unk42A0; i++) {
        if (i >= (s16)D_00162460.unk42A4) {
            D_00162460.unk42A6 = 0;
            D_00162460.unk42A4 = D_00162460.unk42A2;
            break;
        }
        if (D_00162460.unk429C[i] == 0xFE) {
            D_00162460.unk42A6 = i + 2;
            if (D_00162460.unk429C[(s16)D_00162460.unk42A6] < 3) {
                D_00162460.unk42A6 = i + 3;
            }
            if ((s16)D_00162460.unk42A6 >= (s16)D_00162460.unk42A4) {
                D_00162460.unk42A6 = 0;
                D_00162460.unk42A4 = D_00162460.unk42A2;
            }
            break;
        }
    }
    func_000D42E8();
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D4354);
#endif

#if FW_VERSION < 200
s32 func_000D440C(void) {
    if (D_00162460.unk429C == NULL) {
        D_00162460.unk42A2 = 0;
        D_00162460.unk42A4 = 0;
        D_00162460.unk42A6 = 0;
        return -1;
    }
    u16 len1 = func_000CE918((u8 *)&D_00162460.unk417E);
    u16 len2 = func_000CE918(&D_00162460.pad417F[0x10]);
    if (len1 == 0 || len2 == 0) {
        return -1;
    }
    s16 pos, start;
retry:
    if (D_00162460.unk42A2 != 0) {
        D_00162460.unk42A2++;
    }
    pos = D_00162460.unk42A2;
    start = pos;
    if (pos + len1 + len2 + 10 > D_00162460.unk42A0) {
        D_00162460.unk42A4 = pos - 1;
        D_00162460.unk42A2 = 0;
        goto retry;
    }
    func_000CEA48(len1, (u8 *)&D_00162460.unk417E, D_00162460.unk429C + pos);
    pos += len1;
    D_00162460.unk429C[pos++] = 0xFD;
    func_000CEAC4((u8 *)&D_00162460.unk410C, D_00162460.unk429C + pos);
    pos += 4;
    if ((D_00162460.unk410F & 0x62) != 0) {
        func_000CEA48(2, D_00162460.unk4110_arr, D_00162460.unk429C + pos);
        pos += 2;
    }
    func_000CEA48(len2, &D_00162460.pad417F[0x10], D_00162460.unk429C + pos);
    pos += len2;
    D_00162460.unk429C[pos++] = 0xFE;
    D_00162460.unk429C[pos] = (pos - start) + 1;
    D_00162460.unk42A2 = pos;
    func_000D4354();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D440C);
#endif

#if FW_VERSION < 200
void func_000D4880(void);
void func_000D49D8(s16);
s16 func_000D45BC(s16 mode, s16 pos, s16 limit, u8 *key) {
    u8 buf[0x20];
    s16 found = -1;
    while (pos > limit) {
        u8 *base = D_00162460.unk429C;
        u8 *p = base + pos;
        s16 step = (s16)(p[0] - 1);
        if (pos < step || (u32)(step - 8) >= 0x43 || p[-1] != 0xFE) {
            func_000D49D8(pos);
            return -1;
        }
        pos -= step;
        u8 *ent = base + pos;
        if (key[0] == ent[0]) {
            s16 len = func_000D428C(ent, buf);
            D_00162460.unk417A = len;
            if (D_00162460.unk417A == 0) {
                return -1;
            }
            if (buf[0] != 0) {
                if (mode == 0 && func_000CEAE8(buf, key) == 0) {
                    D_00162460.unk42AC = (s16)(pos + len + 1);
                    func_000D4880();
                    if (func_000CEAE8(D_00162460.unk4138_arr, &D_00162460.pad417F[0x10]) == 0) {
                        D_00162460.unk429C[pos] = 0;
                    }
                } else if (mode == 5 && func_000CEBB0(key, buf) == 0 && func_000CEAE8(key, buf) != 0 &&
                           D_00162460.unk417A <= D_00162460.unk3F80) {
                    D_00162460.unk429C[pos] = 0;
                } else if (mode == 2) {
                    found = func_000CEBB0(key, buf);
                    if (found == 1) {
                        func_000D26F4(D_00162460.unk429C + (s16)(pos + len + 1), &D_00162460.pad410A[2]);
                        D_00162460.unk42A8 = found;
                    } else if (found == 0 && D_00162460.unk42A8 != 1) {
                        D_00162460.unk42A8 = found;
                    }
                } else if ((mode == 3 && func_000CEBB0(buf, key) >= 0) ||
                           (mode == 4 && func_000CEAE8(buf, key) == 0)) {
                    if (D_00162460.unk42AA < D_00162460.unk4134) {
                        D_00162460.unk42AA++;
                    } else {
                        D_00162460.unk42AC = (s16)(pos + len + 1);
                        D_00162460.unk4134 = D_00162460.unk42AA;
                        func_000D4880();
                        break;
                    }
                }
            }
        }
        pos--;
    }
    if (D_00162460.unk42A8 != -1) {
        found = D_00162460.unk42A8;
    }
    if (mode == 2) {
        return found;
    }
    return D_00162460.unk42AC;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D45BC);
#endif

#if FW_VERSION < 200
void func_000D22CC(void);
void func_000D4880(void) {
    func_000D22CC();
    func_000CEAC4(D_00162460.unk429C + *(s16 *)&D_00162460.pad42A8[4], &D_00162460.pad410A[2]);
    D_00162460.pad410A[2] |= 0x40;
    *(s16 *)&D_00162460.pad42A8[4] += 4;
    if ((D_00162460.pad410A[5] & 0x62) != 0) {
        func_000CEA48(2, D_00162460.unk429C + *(s16 *)&D_00162460.pad42A8[4], &D_00162460.pad410A[6]);
        *(s16 *)&D_00162460.pad42A8[4] += 2;
    }
    s32 n = func_000CE95C(&D_00162460.pad4112[0x26], D_00162460.unk429C + *(s16 *)&D_00162460.pad42A8[4], 0xFE);
    *(s16 *)&D_00162460.pad4178[4] = (s16)n;
    D_00162460.pad4112[0x26 + (s16)n] = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D4880);
#endif

#if FW_VERSION < 200
s32 func_000D4930(void) {
    s16 saved = D_00162460.unk4134;
    D_00162460.unk4134 = 0;
    s32 ret;
    while (1) {
        ret = func_000D41CC(4, D_00162460.unk417E_buf);
        if (ret == -1) {
            break;
        }
        if (func_000CEAE8(&D_00162460.pad4136[0x02], &D_00162460.pad4136[0x59]) == 0) {
            break;
        }
        D_00162460.unk4134++;
    }
    D_00162460.unk4134 = saved;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D4930);
#endif

#if FW_VERSION < 200
void func_000D49D8(s16 a0) {
    u16 cur = D_00162460.unk42A2;
    if ((s16)cur >= a0) {
        D_00162460.unk42A4 = 0;
        D_00162460.unk42A2 = 0;
        D_00162460.unk42A6 = 0;
    } else if (a0 < (s16)D_00162460.unk42A4) {
        D_00162460.unk42A6 = a0 + 1;
    } else if ((s16)D_00162460.unk42A4 == a0) {
        D_00162460.unk42A4 = cur;
        D_00162460.unk42A6 = 0;
    }
    func_000D42E8();
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D49D8);
#endif

s32 func_000D4A48(void) {
    s32 var_s0;

    var_s0 = 1;
    if (func_000D4930() != -1) {
        var_s0 = 0;
        func_000D41CC(0, &D_001665DE);
    }
    return var_s0;
}

#if FW_VERSION < 200
s32 func_000D4A8C(s16 arg0, u8 *arg1) {
    s16 t;

    if (D_00162460.unk42B0 == 0 || D_00162460.unk42B6 == 0) {
        return -1;
    }
    t = func_000D4C74(arg0, D_00162460.unk42B6, 0, arg1);
    if (arg0 == 4 && t != -1) {
        goto done;
    }
    if (D_00162460.unk42B8 == 0) {
        goto done;
    }
    t = func_000D4C74(arg0, D_00162460.unk42BA, D_00162460.unk42B8, arg1);
done:
    return t;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D4A8C);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D2DC0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000D4B40_v150(u8 *str, s16 attr) {
    s16 i;
    s16 start;
    u16 len;

    if (D_00162460.unk42B0 == 0) {
        D_00162460.unk42B6 = 0;
        D_00162460.unk42BA = 0;
        D_00162460.unk42B8 = 0;
        return -1;
    }
    len = func_000CE918(str);
    if (len < 2) {
        return 0;
    }
    func_000D4A8C(0, str);
again:
    if (D_00162460.unk42B6 != 0) {
        D_00162460.unk42B6++;
    }
    i = D_00162460.unk42B6;
    start = i;
    if (i + len + 3 > D_00162460.unk42B4) {
        D_00162460.unk42BA = i - 1;
        D_00162460.unk42B6 = 0;
        goto again;
    }
    func_000CEA48(len, str, D_00162460.unk42B0 + i);
    i += len;
    D_00162460.unk42B0[i++] = attr;
    D_00162460.unk42B0[i] = i - start + 1;
    D_00162460.unk42B6 = i;
    func_000D4E9C();
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
s32 func_000D4DF0(u8 *, u8 *);
void func_000D4F50(s16);
s16 func_000D4C74(s16 a0, s16 a1, s16 a2, u8 *a3) {
    u8 buf[0x20];
    s16 ret = -1;
    while (a2 < a1) {
        u8 *base = D_00162460.unk42B0;
        u8 *p = base + a1;
        s16 sz = *p - 1;
        if (a1 < sz || (u32)(sz - 3) >= 0x10 || p[-1] >= 0x20) {
            func_000D4F50(a1);
            return -1;
        }
        a1 -= sz;
        if (*a3 == base[a1]) {
            s32 r = func_000D4DF0(base + a1, buf);
            if (r == -1) {
                return -1;
            }
            if (r != 0) {
                if (a0 == 0 && func_000CEAE8(buf, a3) == 0) {
                    D_00162460.unk42B0[a1] = 0;
                    ret = 0;
                    break;
                }
                if (a0 == 4 && func_000CEAE8(buf, a3) == 0) {
                    ret = D_00162460.unk42B0[a1 + r];
                    break;
                }
            }
        }
        a1--;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D4C74);
#endif

#if FW_VERSION < 200
s32 func_000D4DF0(u8 *src, u8 *dst) {
    s16 i = 0;
    while (*src >= 0x20) {
        if (i >= 0x11) {
            return -1;
        }
        dst[i] = *src++;
        i++;
    }
    dst[i] = 0;
    return i;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D4DF0);
#endif

#if FW_VERSION < 200
void func_000D4E48(void) {
    u16 buf[3];
    if (D_00162460.unk42B0 != NULL) {
        buf[0] = D_00162460.unk42B8;
        buf[1] = D_00162460.unk42BA;
        buf[2] = D_00162460.unk42B6;
        func_000CFEA0(D_00162460.unk42B0 - 6, 3, buf);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D4E48);
#endif

#if FW_VERSION < 200
void func_000D4E9C(void) {
    s16 i;
    s16 found;

    found = 0;
    for (i = D_00162460.unk42B6; i <= D_00162460.unk42B4; i++) {
        if (i >= D_00162460.unk42BA) {
            D_00162460.unk42B8 = 0;
            D_00162460.unk42BA = D_00162460.unk42B6;
            break;
        }
        if (D_00162460.unk42B0[i] >= 0x20) {
            if (found != 0) {
            D_00162460.unk42B8 = i;
            if (D_00162460.unk42B8 >= D_00162460.unk42BA) {
                D_00162460.unk42B8 = 0;
                D_00162460.unk42BA = D_00162460.unk42B6;
            }
            break;
            }
        } else {
            found = 1;
        }
    }
    func_000D4E48();
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D4E9C);
#endif

#if FW_VERSION < 200
void func_000D4F50(s16 a0) {
    u16 cur = D_00162460.unk42B6;
    if ((s16)cur >= a0) {
        D_00162460.unk42BA = 0;
        D_00162460.unk42B6 = 0;
        D_00162460.unk42B8 = 0;
    } else if (a0 < D_00162460.unk42BA) {
        D_00162460.unk42B8 = a0 + 1;
    } else if (D_00162460.unk42BA == a0) {
        D_00162460.unk42BA = cur;
        D_00162460.unk42B8 = 0;
    }
    func_000D4E48();
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D4F50);
#endif

#if FW_VERSION < 200
s32 func_000D4FC0(s16 mode) {
    s16 no;
    s16 upper;

    no = func_000D512C(mode);
    if (no == -1) {
        return 1;
    }
    D_00162460.unk24DE = D_00162460.unk23C4[1];
    D_00162460.unk4176 = 0x8600;
    if (func_000DBAC4(0, no) == 1) {
        func_000DBD58_v150(no);
    }
    if (mode == 7 || mode == 5) {
        struct ImeModeList modes = D_0019DAF0;
        s16 i;
        upper = (mode == 5);
        for (i = 0; modes.mode[i] != -1; i++) {
            func_000E2ED8_v150(modes.mode[i], D_00162460.unk4138_arr, D_00162460.unk417C_nv, upper);
            if (func_000DBAC4(0, no) == 1) {
                func_000DBD58_v150(no);
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D4FC0);
#endif

#if FW_VERSION < 200
s16 func_000E8754(u8 *, s16, u16 *, u8 *);
s16 func_000D512C(s16 a0) {
    u8 orig = D_00162460.unk23C4[1];
    s16 len;
    u8 *src;
    if (a0 == 5 || a0 == 7) {
        len = (s16)D_00162460.unk3F8A[orig];
        if (len == -1) {
            for (len = orig; (s16)D_00162460.unk3F8A[len] == -1; len++) {
            }
            len = (s16)D_00162460.unk3F8A[len];
        }
        src = D_00162460.unk4054;
    } else {
        len = orig;
        src = D_00162460.unk3D54;
    }
    s16 ret = orig;
    if (len >= 2) {
        if (func_000DB944(src[len - 1]) == 1) {
            len--;
            ret--;
        }
    }
    if (len >= 0x1F) {
        return -1;
    }
    if (a0 == 3 || a0 == 4) {
        s16 i;
        for (i = 0; i < len; i++) {
            if ((func_000ED0DC(src[i]) & 0x21) != 0) {
                break;
            }
        }
        if (i >= len) {
            return -1;
        }
        D_00162460.unk417C_nv = ((s16 (*)(s32, u8 *, s16, u8 *))func_000CF0BC)(a0 == 3, src, len, D_00162460.unk4138_arr);
    } else if (a0 == 5) {
        D_00162460.unk417C_nv = ((s16 (*)(s32, u8 *, s16, u8 *))func_000CF0BC)(0, src, len, D_00162460.unk4138_arr);
    } else {
        if (a0 == 6) {
            s16 i;
            for (i = 0; i < len; i++) {
                if ((func_000ED0DC(src[i]) & 0x21) != 0) {
                    break;
                }
            }
            if (i >= len) {
                return -1;
            }
        }
        D_00162460.unk417C_nv = func_000E8754(src, len, NULL, D_00162460.unk4138_arr);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D512C);
#endif

#if FW_VERSION < 200
extern u8 D_0019DBEC[];
s32 func_000D5350(s16 a0, s16 a1) {
    s16 i;
    for (i = a0; i < a1 + 1 && (D_00162460.unk3DBA[i] & 0x80) == 0; i++) {
        u8 c = D_00162460.unk3D54[i];
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            continue;
        }
        if (i > D_00162460.unk40F2 && c < 0xA6) {
            s16 j;
            for (j = 0; j < 0x11; j++) {
                if (D_0019DBEC[j] == c) {
                    break;
                }
            }
            if (j < 0x11) {
                break;
            }
            if (c == ',' || c == '.') {
                break;
            }
            if (c == 0xA1 || c == 0xA4) {
                break;
            }
        } else {
            break;
        }
    }
    return !(i < a1 + 1);
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D5350);
#endif

#if FW_VERSION < 200
s32 func_000D5478(s16 a0) {
    s32 ret = -1;
    if (a0 == 1) {
        D_00162460.pad40FC[4] |= 8;
        D_00162460.pad40FC[5] |= 8;
        ret = 1;
    } else if (a0 == 2) {
        D_00162460.unk4176 |= 0x800;
        func_000CEA28((u8 *)&D_00162460.unk410C, 4);
        D_00162460.unk410F = 8;
        D_00162460.unk410E = 8;
        s32 n = ((s32 (*)(s16, u8 *, s16, u8 *))func_000CF0BC)(1, &D_00162460.unk3D54[D_00162460.unk40F2], D_00162460.unk40F4 - D_00162460.unk40F2 + 1, (u8 *)&D_00162460.unk4138);
        D_00162460.pad4112[0x26 + (s16)n] = 0;
        D_00162460.unk417C = n;
        ret = func_000D5954();
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D5478);
#endif

#if FW_VERSION < 200
s32 func_000D554C(s16 start, s16 end, s16 relative) {
    s32 r;
    s16 i;
    s16 len;
    u8 ch;

    D_00162460.unk40F2 = D_00162460.unk24DA + start;
    D_00162460.unk40F4 = D_00162460.unk24DA + end;
    D_00162460.unk4176 &= 0x1FF;
    if (relative == 1) {
        D_00162460.unk40F2 += D_00162460.unk10EC;
        D_00162460.unk40F4 += D_00162460.unk10EC;
    }
    r = func_000D5AF0();
    if (r != 0) {
        goto done;
    }
    len = D_00162460.unk40F4 - D_00162460.unk40F2 + 1;
    func_000CEA48(len, &D_00162460.unk3D54[D_00162460.unk40F2], &D_00162460.unk4110_arr[2]);
    D_00162460.unk4110_arr[2 + len] = 0;
    if (D_00162460.unk40FA_nv == 1) {
        D_00162460.unk15B4 = 0;
    }
    if (len > 0x10) {
        r = -1;
    } else {
        r = func_000D1C3C();
    }
    if ((D_00162460.unk40FA_nv == 1 && D_00162460.unk1162 != -1) || (r <= 0 && (D_00162460.unk40FA_nv == 2 || D_00162460.unk40FA_nv == 4))) {
        if (D_00162460.unk40FA_nv == 2 || D_00162460.unk40FA_nv == 4) {
            if (!(D_00162460.unk4108 & 4)) {
                goto skip;
            }
        }
        if ((D_00162460.unk1162 = func_000DF63C()) == 1) {
            r = 1;
        } else if (D_00162460.unk1162 == 0 && r < 0) {
            r = 0;
        }
    }
skip:
    if (r <= 0 && (D_00162460.unk40FA_nv == 1 || (D_00162460.unk40FA_nv == 2 && D_00162460.unk40FC != 0))) {
        if (func_000D5350(D_00162460.unk40F2, D_00162460.unk40F4) != 0) {
            r = func_000D5478(D_00162460.unk40FA_nv);
        }
    }
    if (r <= 0 && (D_00162460.unk40FA_nv == 1 || D_00162460.unk40FA_nv == 2) && D_00162460.unk40F2 == D_00162460.unk40F4) {
        ch = D_00162460.unk3D54[D_00162460.unk40F2];
        for (i = 0; i < 6; i++) {
            if (ch <= D_0019DBE4[i]) {
                break;
            }
        }
        if (ch == D_0019DBE4[i]) {
            if (D_00162460.unk40FA_nv == 1) {
                D_00162460.unk40FE[2] = 1;
                r = 1;
            } else if (D_00162460.unk4176 == 0) {
                r = func_000D5C44(1);
            }
        } else if ((ch >= '0' && ch <= '9') || (ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= 0xA6 && ch <= 0xDF) || ch == ' ') {
        } else {
            if (D_00162460.unk40FA_nv == 1) {
                D_00162460.unk40FE[2] = 0x20;
                r = 1;
            } else if (D_00162460.unk4176 == 0) {
                r = func_000D5C44(2);
            }
        }
    }
done:
    if (D_00162460.unk40FA_nv == 3) {
        D_00162460.unk4176 = D_00162460.unk4134;
    } else if (D_00162460.unk40FA_nv == 7) {
        D_00162460.unk4176 = D_00162460.userDict.targetIdx;
    } else if (D_00162460.unk40FA_nv == 5) {
        if (r > 0) {
            D_00162460.unk42C0 = D_00162460.unk42BE;
        }
        D_00162460.unk4176 = D_00162460.dicts[D_00162460.unk42BE].targetIdx;
    }
    if (r > 0 && D_00162460.unk40FA_nv != 1) {
        if ((s8)D_00162460.unk410C_nv < 0) {
            D_00162460.unk4176 |= 0x8000;
        }
        D_00162460.unk4178 = 0;
        if (D_00162460.unk410C_nv & 0x40) {
            D_00162460.unk4176 |= 0x4000;
        } else if (D_00162460.unk40FA_nv == 7) {
            D_00162460.unk4176 |= 0x4000;
            D_00162460.unk4178 |= 0x8000;
        } else if (D_00162460.unk40FA_nv == 5) {
            D_00162460.unk4176 |= 0x4000;
            D_00162460.unk4178 |= 0x4000;
            D_00162460.unk4178 |= D_00162460.unk42C0;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D554C);
#endif

#if FW_VERSION < 200
s16 func_000D5954(void) {
    s16 i;
    u8 a[6];

    for (i = 0; i < 4; i++) {
        a[i] = D_00162460.unk4106[i] & D_00162460.unk410C_arr[i];
    }
    for (i = 0; i < 2; i++) {
        a[4 + i] = D_00162460.pad410A[i] & D_00162460.unk4110_arr[i];
    }
    if (a[2] != 0 || a[3] != 0) {
        if (((a[3] & 0x60) && (a[4] + a[5]) != 0) || ((a[3] & 0x9F) + a[2]) != 0) {
            if ((a[3] & 2) && (D_00162460.pad410A[0] & 0xF)) {
                if (a[4] & 0xF) {
                    return 1;
                }
                return -1;
            }
            if (D_00162460.unk40F0 == 0 && (D_00162460.unk410C_nv & 1) && a[2] == 0) {
                return -1;
            }
            if (a[2] & 1) {
                if ((!(D_00162460.unk410D_nv & 0x10) && (D_00162460.unk410D_nv & D_00162460.unk40EE)) || (a[2] & 0xFE) || a[3]) {
                    return 1;
                }
                return -1;
            }
            if (D_00162460.unk40F6 != 0 && (D_00162460.unk4106[0] & 2) != (D_00162460.unk410C_nv & 2)) {
                return -1;
            }
            return 1;
        }
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D5954);
#endif

#if FW_VERSION < 200
s32 func_000D5AF0(void) {
    s16 r;
    s16 t;

    D_00162460.unk417A = 0;
    D_00162460.unk4132 = 0;
    t = func_000D5F2C(0x80);
    if (t == 1) {
        switch (D_00162460.unk40FA_nv) {
            case 1:
                if (func_000D5F2C(0x100) == 1) {
                    func_000CEAC4(D_0019D614, D_00162460.unk40FE);
                } else {
                    func_000CEAC4(D_0019D608[0], D_00162460.unk40FE);
                }
                r = 1;
                break;
            case 2:
                if (D_00162460.unk4176 != 0) {
                    r = -1;
                    break;
                }
                D_00162460.unk417A = D_00162460.unk40F4 - D_00162460.unk40F2 + 1;
                func_000CECF8(1, D_00162460.unk40F2, D_00162460.unk417A, D_00162460.unk4138_arr, &D_00162460.unk417C_nv);
                D_00162460.unk4138_arr[D_00162460.unk417C_nv] = 0;
                func_000CEA28(D_00162460.unk4110_arr, 2);
                if (func_000D5F2C(0x100) == 1) {
                    func_000CEAC4(D_0019D614, D_00162460.unk410C_arr);
                } else {
                    func_000CEAC4(D_0019D608[0], D_00162460.unk410C_arr);
                }
                r = func_000D5954();
                break;
            case 3:
                r = -1;
                break;
            default:
                r = -1;
                break;
        }
        return r;
    }
    if (t == -1) {
        return 0;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D5AF0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern const u8 D_0019D608[][4];
s32 func_000D5C44(s16 idx) {
    s32 n;
    func_000CEAC4(D_0019D608[idx], (u8 *)&D_00162460.unk410C);
    n = ((s32 (*)(s32, u8 *, s32, u8 *))func_000CF0BC)(1, (u8 *)&D_00162460 + 0x3D54 + D_00162460.unk40F2, 1, D_00162460.unk4138_arr);
    D_00162460.unk4138_arr[(s16)n] = 0;
    *(s16 *)(void *)&D_00162460.unk417C = n;
    return func_000D5954();
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D5C44);
#endif

#if FW_VERSION < 200
s32 func_000D5CC4(void) {
    s16 pos;

    if (D_00162460.unk114A == 0 && D_00162460.slots[D_00162460.unk10E8 - 1].unk08 != 0x10) {
        if ((D_00162460.unk114C = func_000D5DAC()) > 0) {
            pos = D_0011FAB8[D_00162460.unk114C - 1];
            if (pos < D_00162460.unk1146 &&
                (D_00162460.unk10E8 == 1 || D_00162460.slots[0].unk02 < (u8)(D_00162460.slots[D_00162460.unk10E8 - 1].unk02 + pos))) {
                D_00162460.unk1144 = pos;
                D_00162460.unk10F2 = 0;
                D_00162460.unk114A++;
                return 1;
            }
        } else {
            D_00162460.unk114C = 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D5CC4);
#endif

#if FW_VERSION < 200
s16 func_000D5E5C(void);
s32 func_000D5DAC(void) {
    s32 saved = -1;
    s32 r;
    D_00162460.unk40F4 = D_00162460.unk10EC + D_00162460.unk24DA;
    D_00162460.unk40F2 = D_00162460.unk40F4;
    for (;;) {
        if (D_00162460.unk40F4 + 1 >= D_00162460.unk24DE) {
            r = -1;
            break;
        }
        r = func_000D5E5C();
        if (r != 0) {
            if (r != 0xB) {
                break;
            }
            saved = 0xB;
        }
        D_00162460.unk40F4++;
    }
    if (r <= 0 && saved != -1) {
        r = saved;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D5DAC);
#endif

#if FW_VERSION < 200
extern u8 D_0019DB70[][6];
s16 func_000D5E5C(void) {
    u8 buf[0x20];
    s16 i = D_00162460.unk40F4 - D_00162460.unk40F2 + 1;
    func_000CEA48(i, &D_00162460.unk3D54[D_00162460.unk40F2], buf);
    buf[i] = 0;
    s16 ret = -1;
    for (i = 0; i < 9; i++) {
        s16 r = func_000CEBB0(buf, D_0019DB70[i]);
        if (r == 1) {
            return i + 1;
        }
        if (r == 0) {
            ret = 0;
            if (i != 0 && i != 1) {
                return 0;
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D5E5C);
#endif

#if FW_VERSION < 200
s16 func_000D5F2C(s32 a0_i) {
    s16 a0 = (s16)a0_i;
    s16 res = 0;
    s16 i;
    for (i = D_00162460.unk40F2; i < D_00162460.unk40F4 + 1; i++) {
        if ((s16)(a0 & (u16)D_00162460.unk3DBA[i]) != 0) {
            if (res == -1 || res == 2) {
                res = -2;
                break;
            }
            res = 1;
        } else {
            if (res == 1 || res == 2) {
                res = 2;
            } else {
                res = -1;
            }
        }
    }
    return res;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D5F2C);
#endif

#if FW_VERSION < 200
void func_000D5FC8(struct ImeIndexEntry *entry) {
    if (D_00162460.unk24DA + D_00162460.unk10EC + entry->unk02 < D_00162460.unk24DE || D_00162460.pad41F0 == 1) {
        if ((entry->unk01 & 0x20) != 0) {
            func_000D60F4(entry);
        }
        while (entry->unk19[0] != 0) {
            func_000DAF08(entry);
        }
    } else if (entry->unk19[0] != 0 && D_00162460.unk3D54[D_00162460.unk24DE - 1] == 0xB6) {
        func_000DAF08(entry);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D5FC8);
#endif

#if FW_VERSION < 200
s32 func_000D6094(s16 no) {
    s16 extra;
    if (D_00162460.unk4176 & 0x200) {
        extra = 0;
    } else {
        extra = (s16)(D_00162460.index[no].unk02 - D_00162460.index[no].unk05[1]) * 2;
    }
    if (D_00162460.unk417C_nv + extra >= 0x3D) {
        return -1;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D6094);
#endif

void func_000D60F4(struct ImeIndexEntry *entry) {
    func_000CEA28((u8 *)entry, sizeof(struct ImeIndexEntry));
}

#if FW_VERSION < 200
s16 func_000D6110(void) {
    s16 i;
    s16 worst;
    s16 ret;
    u8 score;

    worst = i = ret = D_00162460.unk1156;
    score = D_00162460.index[i].unk02;
    while (1) {
        if (i >= D_00162460.unk1158) {
            if (worst == D_00162460.unk10EA) {
                worst++;
            }
            func_000CEA28((u8 *)&D_00162460.index[worst], sizeof(struct ImeIndexEntry));
            ret = worst;
            break;
        }
        if (D_00162460.index[i].unk00 == 0) {
            func_000CEA28((u8 *)&D_00162460.index[i], sizeof(struct ImeIndexEntry));
            ret = i;
            break;
        }
        if (D_00162460.index[i].unk02 < score && i != D_00162460.unk10EA) {
            worst = i;
            score = D_00162460.index[i].unk02;
        }
        i++;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D6110);
#endif

#if FW_VERSION < 200
s32 func_000D62AC(s16);
s16 func_000D61FC(s16 a0, s16 a1) {
    s16 i = 0;
    s16 cnt = 0;
    while (i < a1) {
        s32 r = func_000D62AC(a0 + i);
        if (r == 0) {
            if (D_00162460.unk3D52 != 0) {
                cnt++;
            }
        } else if (r == 1) {
            cnt++;
        }
        i++;
    }
    return cnt;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D61FC);
#endif

#if FW_VERSION < 200
extern u8 D_0019DC10[];
s32 func_000D62AC(s16 a0) {
    if (a0 >= D_00162460.unk24DE) {
        return 0;
    }
    u8 c = D_00162460.unk3D54[a0];
    if (c == 0xAF) {
        return 1;
    }
    s16 i = 0;
    while (D_0019DC10[i] < c && ++i < 0xB) {
    }
    return (D_0019DC10[i] == c) ? -1 : 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D62AC);
#endif

#if FW_VERSION < 200
s32 func_000D6328(const u8 *a0, const u8 *a1, s16 *a2) {
    s16 i = 0;
    while (1) {
        u8 b = a1[i];
        u8 c0 = a0[i];
        u8 c1 = ((b & 0xF0) == 0x80) ? 0 : b;
        if (c0 > c1) {
            return 1;
        }
        if (c0 < c1) {
            return -1;
        }
        if (c1 == 0) {
            *a2 = i;
            return 0;
        }
        i++;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D6328);
#endif

#if FW_VERSION < 200
s32 func_000D6394(u8 *arg0, u8 *arg1) {
    s16 i;
    u8 c;
    s32 r;
    i = 0;
    for (i = 0;; i++) {
        c = (arg1[i] & 0xF0) == 0x80 ? 0 : arg1[i];
        if (arg0[i] > c) {
            r = -1; break;
        }
        if (arg0[i] < c) {
            if (arg0[i] == 0) {
                r = 0; break;
            }
            r = -1; break;
        }
        if (c == 0) {
            r = 1; break;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D6394);
#endif

#if FW_VERSION < 200
s16 func_000D63F4(s16 mode) {
    u8 buf[0x40];
    s16 pos;
    s16 lo;
    s16 hi;
    s16 mid;
    s32 r;
    s16 found;
    s16 size;
    u8 *p;

    p = 0;
    func_000CEA48(D_00162460.unk40F4 - D_00162460.unk40F2 + 1, D_00162460.unk3D54 + D_00162460.unk40F2, buf);
    buf[D_00162460.unk40F4 - D_00162460.unk40F2 + 1] = 0;
    size = 4;
    if (mode == 1) {
        size += 2;
    }
    mid = 0;
    lo = D_0011FB2C[mode];
    hi = D_0011FB2C[mode + 1] - 1;
    found = -1;
    while (lo <= hi) {
        mid = (lo + hi) >> 1;
        p = D_001212C0 + D_001A0614[mid];
        r = func_000D6328(buf, p, &pos);
        if (r < 0) {
            hi = mid - 1;
        } else if (r > 0) {
            lo = mid + 1;
        } else {
            found = 1;
            break;
        }
    }
    if (found == -1) {
        D_00162460.unk116C = -1;
        if (lo < 0x19A && func_000D6394(buf, &D_001212C0[D_001A0614[lo]]) == 0) {
            found = 0;
        }
    } else {
        found = p[pos] & 0xF;
        func_000CEA48(size * found, p + pos + 1, D_00162460.unk116E);
        if (mid != hi) {
            D_00162460.unk116C = -1;
            if (func_000D6394(buf, &D_001212C0[D_001A0614[mid + 1]]) == 0) {
                D_00162460.unk116C = 0;
            }
        } else {
            D_00162460.unk116C = -1;
        }
    }
    return found;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D63F4);
#endif

#if FW_VERSION < 200
void func_000D660C(void) {
    struct ImeIndexEntry *entry;
    s16 i;
    s16 n;
    s16 ok;
    u8 mask;

    entry = &D_00162460.index[D_00162460.unk10EA];
    D_00162460.unk40F2 = entry->unk05[1] + D_00162460.unk24DA + D_00162460.unk10EC;
    D_00162460.unk40F4 = entry->unk1D + D_00162460.unk24DA + D_00162460.unk10EC - 1;
    mask = entry->unk0C[3];
    if (entry->unk01 == 0x30) {
        D_00162460.unk40F2--;
        if (D_00162460.unk3D54[D_00162460.unk40F2] == 0xDE) {
            D_00162460.unk40F2--;
        }
    }
    n = func_000D63F4(0);
    if (n > 0) {
        for (i = 0; i < n; i++) {
            func_000CEAC4(&D_00162460.unk116E[i * 4], &D_00162460.unk114E);
            if (entry->unk01 == 0x30) {
                ok = (D_00162460.unk114E & mask & 0x90) != 0;
            } else {
                ok = (D_00162460.unk114E & mask & 0x6F) != 0;
            }
            if (ok != 0 && (D_00162460.unk114E & mask & 2) && entry->unk05[1] == 1 &&
                D_00162460.unk3D54[D_00162460.unk40F2 - 1] == 0xB2 && !(D_00162460.unk1151 & 0x20)) {
                ok = 0;
            }
            if (ok != 0) {
                func_000D95D0(2);
            }
        }
        return;
    }
    if (n < 0) {
        entry->unk00 = 0x20;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D660C);
#endif

#if FW_VERSION < 200
void func_000D67D4(void) {
    D_00162460.unk1138 = &D_00162460.index[D_00162460.unk10EA];
    D_00162460.unk1136 = D_00162460.unk1130;
    D_00162460.unk112B = 0;
    D_00162460.unk1128 = 0;
    D_00162460.unk1132 = 0;
    func_000D6834();
    func_000D6A50();
    func_000D6904();
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D67D4);
#endif

#if FW_VERSION < 200
void func_000D6834(void) {
    u8 buf[9];
    func_000CEA48(9, (const u8 *)D_00162460.unk1138 + 0xC, buf);
    D_00162460.unk112D = 0;
    D_00162460.unk112C = buf[3];
    if (buf[2] & 4) {
        D_00162460.unk112D = 0x10;
    }
    if (buf[2] & 9) {
        D_00162460.unk112D |= 0x20;
    }
    if (buf[2] & 0xF0) {
        D_00162460.unk112D |= 0x40;
    }
    if (buf[2] & 2) {
        D_00162460.unk112D |= 0x80;
    }
    D_00162460.unk112E = buf[6];
    if (((s8 *)D_00162460.unk1138)[1] < 0 && (buf[3] & 0xF) != 0) {
        D_00162460.unk112E = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D6834);
#endif

#if FW_VERSION < 200
void func_000D6904(void) {
    if (D_00162460.unk1132 == 0) {
        ((u8 *)D_00162460.unk1138)[0] = 0x20;
    } else {
        D_00162460.unk1138->first = (u8)D_00162460.unk1136;
        if ((s16)D_00162460.unk1130 == 0) {
            D_00162460.unk1138->last = 0x59;
        } else {
            D_00162460.unk1138->last = (u8)D_00162460.unk1130 - 1;
        }
        D_00162460.unk1138->hasRange = D_00162460.unk1138->unk1D;
        if ((D_00162460.unk1132 & 2) != 0) {
            ((u8 *)D_00162460.unk1138)[2] = D_00162460.unk1138->unk1D;
            func_000CEA48(4, &D_00162460.pad24E0[0x4BA + *(s16 *)D_00162460.pad1134 * 0x10], (u8 *)D_00162460.unk1138 + 0x19);
            func_000CEA48(4, &D_00162460.pad24E0[0x4BE + *(s16 *)D_00162460.pad1134 * 0x10], (u8 *)D_00162460.unk1138 + 8);
            if (((s8 *)D_00162460.unk1138)[1] < 0) {
                func_000CEA48(6, (u8 *)D_00162460.unk1138 + 0x10, (u8 *)D_00162460.unk1138 + 0x12);
                D_00162460.unk1138->unk10 = D_00162460.unk113C;
                D_00162460.unk1138->unk11 = D_00162460.unk113D;
                if (D_00162460.unk1138->unk19[1] == 0) {
                    D_00162460.unk1138->unk18 = D_00162460.unk113E;
                }
            }
        }
    }
    if ((((u8 *)D_00162460.unk1138)[1] & 0x40) != 0) {
        ((u8 *)D_00162460.unk1138)[0] = 0x20;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D6904);
#endif

#if FW_VERSION < 200
void func_000D6A50(void) {
    s16 i;
    s16 end;
    s16 last;

    if (D_00162460.unk1138->hasRange) {
        i = D_00162460.unk1138->first;
        last = D_00162460.unk1138->last;
        if (i > last) {
            end = 89;
        } else {
            end = last;
        }
        D_00162460.unk113D = 0;
        D_00162460.unk113C = 0;
top:
        while (i <= end) {
            func_000CEA48(sizeof(struct ImeMorph), &D_00162460.morphs[i], &D_00162460.unk1118);
            func_000D6C98();
            i++;
        }
        if (end == 89 && last != 89) {
            end = last;
            i = 0;
            goto top;
        }
    } else {
        func_000CEA28((u8 *)&D_00162460.unk1118, sizeof(struct ImeMorph));
        D_00162460.unk1118.unk01 = D_00162460.unk1138->unk07;
        D_00162460.unk1118.unk02 = 2;
        D_00162460.unk1118.unk0C = D_00162460.unk1138->unk08;
        func_000D6C98();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D6A50);
#endif

#if FW_VERSION < 200
void func_000D6B5C(s16 a0) {
    u8 *dst = &D_00162460.pad24E0[0x4B2 + (s16)D_00162460.unk1130 * 0x10];
    func_000CEA48(6, (u8 *)&D_00162460.unk1118, dst);
    dst[3] = a0;
    *(u16 *)(dst + 6) = D_00162460.unk1128;
    if (a0 != 0) {
        func_000CEA48(7, &D_00162460.unk1118.unk08, dst + 9);
        dst[8] = D_00162460.unk1138->unk1D + D_00162460.unk112B;
        dst[0xC] = D_00162460.unk112A;
        D_00162460.unk1132 |= 2;
        *(u16 *)D_00162460.pad1134 = D_00162460.unk1130;
        D_00162460.unk1130++;
        if ((s16)D_00162460.unk1130 == 0x5A) {
            D_00162460.unk1130 = 0;
        }
        func_000CEA48(0x10, dst, &D_00162460.pad24E0[0x4B2 + (s16)D_00162460.unk1130 * 0x10]);
        dst[3] = 0;
    } else {
        func_000CEA48(8, &D_00162460.unk1118.unk08, dst + 8);
        D_00162460.unk1132 |= 1;
    }
    D_00162460.unk112B = 0;
    D_00162460.unk1130++;
    if ((s16)D_00162460.unk1130 == 0x5A) {
        D_00162460.unk1130 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D6B5C);
#endif

#if FW_VERSION < 200
void func_000D6C98(void) {
    s16 n;
    s16 i;

    if (D_00162460.unk1118.unk03 != 0) {
        D_00162460.unk1118.unk01 = D_00162460.unk1138->hasRange;
        D_00162460.unk1118.unk04 = D_00162460.unk1118.unk06;
        D_00162460.unk1118.unk05 = D_00162460.unk1118.unk07;
        D_00162460.unk1118.unk02 = D_00162460.unk1118.unk03;
        D_00162460.unk1118.unk03 = 0;
        D_00162460.unk1118.unk06 = 0;
        D_00162460.unk1118.unk07 = 0;
    }
    D_00162460.unk40F2 = D_00162460.unk1118.unk01 + D_00162460.unk24DA + D_00162460.unk10EC;
    D_00162460.unk40F4 = D_00162460.unk1138->unk1D + D_00162460.unk24DA + D_00162460.unk10EC - 1;
    n = func_000D63F4(1);
    if (n > 0) {
        for (i = 0; i < n; i++) {
            func_000CEA48(6, &D_00162460.unk116E[i * 6], &D_00162460.unk114E);
            D_00162460.unk1128 = D_00162460.unk114E + ((D_00162460.unk114F << 8) & 0xFF00);
            if (!(D_00162460.unk1151 & 1)) {
                D_00162460.unk1151 &= ~0x24;
            }
            if (func_000D6E3C() != 0) {
                func_000D6B5C(1);
                D_00162460.unk113E = D_00162460.unk1153;
                break;
            }
            if (i == n - 1) {
                func_000D6B5C(0);
            }
        }
    } else if (D_00162460.unk116C == 0 || n == 0) {
        func_000D6B5C(0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D6C98);
#endif

#if FW_VERSION < 200
s16 func_000D6E3C(void) {
    s16 ret;
    s16 bit;
    s16 lo;
    s16 hi;
    s16 right;
    s16 left;

    ret = 0;
    D_00162460.unk112A = 0;
    D_00162460.unk112B = 0;
    if (D_00162460.unk1118.unk02 & 2) {
        if (func_000D703C(D_00162460.unk112D & D_00162460.unk1150, D_00162460.unk112C & D_00162460.unk1152) != 0 && func_000D7094() != 0) {
            ret = 1;
            if ((s8)D_00162460.unk1138->unk01 < 0) {
                D_00162460.unk113C = D_00162460.unk1150;
                D_00162460.unk113D = D_00162460.unk1152;
            }
        }
    } else {
        left = D_00162460.unk1118.unk04 + (D_00162460.unk1118.unk05 << 8);
        right = D_00162460.unk114E + (D_00162460.unk114F << 8);
        lo = D_0019DC44[left];
        hi = D_0019DE38[left];
        if (lo > hi) {
            hi += 0x100;
        }
        if (lo <= right && hi >= right && (lo != 0xFF || hi != 0xFF)) {
            if (!(D_00162460.unk1132 & 2)) {
                D_00162460.unk113C = D_00162460.unk1138->unk10;
                D_00162460.unk113D = D_00162460.unk1138->unk11;
            }
            bit = D_0019E02C[left] - lo + right;
            ret = (D_0019E414[bit / 8] & (0x80 >> (bit % 8))) != 0;
        }
    }
    if (ret != 0) {
        D_00162460.unk112A = D_00162460.unk1151;
        if (!(D_00162460.unk112A & 1) && (D_00162460.unk112A == 0x80 || D_00162460.unk112A == 8 || (D_00162460.unk112A & 2))) {
            D_00162460.unk112B = 0x40;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D6E3C);
#endif

#if FW_VERSION < 200
s16 func_000D703C(u8 arg0, u8 arg1) {
    s16 r = 0;
    if (arg0) {
        r = 1;
    } else if (arg1) {
        if ((u8)(D_00162460.unk112E & D_00162460.unk1153) & 0xFD) {
            if (arg1 & 0xBC) {
                r = 1;
            } else if ((D_00162460.unk112E & 2) == (D_00162460.unk1153 & 2)) {
                r = 1;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D703C);
#endif

#if FW_VERSION < 200
s16 func_000D7094(void) {
    s16 ret;
    s16 diff;
    u8 mask;
    u8 prev;
    u8 cur;
    u8 next;

    ret = 1;
    if (D_00162460.unk40F2 > 0) {
        prev = D_00162460.unk3D54[D_00162460.unk40F2 - 1];
    } else {
        prev = 0;
    }
    cur = D_00162460.unk3D54[D_00162460.unk40F2];
    if (D_00162460.unk40F2 < D_00162460.unk3F86 - 1) {
        next = D_00162460.unk3D54[D_00162460.unk40F2 + 1];
    } else {
        next = 0;
    }
    diff = D_00162460.unk1138->unk07 - D_00162460.unk1138->unk05[1];
    mask = D_00162460.unk1138->unk0C[3];
    if (((mask & 8) && diff == 1) || ((mask & 0x80) && diff == 0)) {
        if (prev != 0xBB && (cur == 0xBE || cur == 0xDA)) {
            ret = 0;
        } else if (prev == 0xBB && cur == 0xC5) {
            ret = 0;
        } else if (prev == 0xBE && cur == 0xC5) {
            ret = 0;
        } else if (prev != 0xBE && cur == 0xD7 && next == 0xDA) {
            ret = 0;
        } else if (prev != 0xBE && cur == 0xC7) {
            ret = 0;
        } else if (prev != 0xBE && cur == 0xBD && next == 0xDE) {
            ret = 0;
        } else if (prev != 0xBE && cur == 0xDD) {
            ret = 0;
        } else if (prev != 0xBC && (cur == 0xCF && next == 0xB2)) {
            ret = 0;
        } else if (prev != 0xBC && (cur == 0xD6 && next == 0xB3)) {
            ret = 0;
        } else if (prev == 0xBD && cur == 0xBC) {
            ret = 0;
        }
    } else if ((mask & 2) && diff == 2 && prev != 0xB8 && cur == 0xC3) {
        ret = 0;
    } else if ((mask & 2) && diff == 1 && prev == 0xB7 && cur == 0xDD) {
        ret = 0;
    } else if (mask & 0x40) {
        if (diff == 1 && (D_00162460.unk1138->unk10 & 8) && D_00162460.unk1138->unk12 < 0 && prev == 0xBB && cur == 0xDD && next != 0xCA) {
            return 0;
        }
        if (diff == 1 && (D_00162460.unk1138->unk11 & 4) && D_00162460.unk1138->unk12 < 0 && prev == 0xDD) {
            if (!(cur == 0xC5 && (next == 0xB2 || next == 0xB7 || next == 0xB8 || next == 0xB6 || next == 0xB9)) &&
                !(cur == 0xC8 && next == 0xB4)) {
                return 0;
            }
        }
        if (diff == 1 && (D_00162460.unk1138->unk10 & 0x40) && (D_00162460.unk1138->unk12 & 0x20) && prev == 0xB3 && cur == 0xB6 && next == 0xB2) {
            return 0;
        }
    } else if (D_00162460.unk1138->unk0C[2] & 0xD) {
        if (prev != 0xDD && cur == 0xC0 && next == 0xD7) {
            return 0;
        }
    } else if (mask & 0x20) {
        if (diff == 0 && (D_00162460.unk1138->unk12 & 0x40) && (prev == 0xCB || prev == 0xB2)) {
            if (cur == 0xC3 && next == 0xDE) {
                return 0;
            }
            if (cur == 0xC1 && next == 0xCF) {
                return 0;
            }
            if (cur == 0xC3 && next == 0xDD) {
                return 0;
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D7094);
#endif

#if FW_VERSION < 200
s16 func_000D751C(s16 limit, s16 mode) {
    struct ImeIndexEntry *entry;
    s16 i;
    s16 best;
    s16 start;
    s16 off;
    s16 bestStart;
    s16 pos;
    s16 found;
    s16 len;
    s16 rest;
    s16 n;
    s16 bestRest;
    s16 altStart;
    s16 altOff;
    u8 *attr;
    s16 tail;

    bestRest = 0;
again:
    altOff = 0;
    bestStart = 0;
    altStart = 0;
    best = 0;
    for (i = D_00162460.unk1158 - 1; i >= D_00162460.unk1156; i--) {
        entry = &D_00162460.index[i];
        attr = entry->unk0C;
        if (entry->unk02 == 0) {
            continue;
        }
        while (limit <= entry->unk02) {
            func_000DAF08(entry);
        }
        pos = D_00162460.unk24DA + D_00162460.unk10EC + entry->unk02;
        if ((s16)D_00162460.unk3F8A[pos] == -1 && pos < D_00162460.unk24DE) {
            func_000DAF08(entry);
        }
        func_000DA578(entry);
        if (attr[2] == 0 && attr[3] == 0) {
            continue;
        }
        len = entry->unk02;
        start = entry->unk05[1];
        rest = entry->unk22;
        if (len > best) {
            best = len;
            bestRest = rest;
            if (entry->unk03 != 0) {
                altStart = start;
                altOff = entry->unk05[0] + entry->unk04;
            } else {
                bestStart = start;
            }
            func_000D897C(0, i);
            func_000CEAC4(attr, D_00162460.unk113F);
        } else if (best == len && best > 0) {
            if (entry->unk03 != 0) {
                if (start > altStart) {
                    altStart = start;
                    altOff = entry->unk05[0] + entry->unk04;
                }
            } else if (start > bestStart) {
                bestStart = start;
                bestRest = rest;
            }
            func_000D897C(1, i);
            for (n = 0; n < 4; n++) {
                D_00162460.unk113F[n] |= attr[n];
            }
        }
    }
    entry = &D_00162460.index[(D_00162460.unk10E8 - 1) * 32];
    len = entry->unk02;
    if (D_00162460.unk1148 == 0 && (D_00162460.unk10E8 == 1 || D_00162460.unk10E8 == 3) && entry->unk05[1] == 0 && len != 0 && len < limit) {
        D_00162460.unk4176 = 0x8000;
        D_00162460.unk4138_arr[0] = 0;
        func_000CEA28(D_00162460.unk10F4, 4);
        D_00162460.unk10F6 = 8;
        D_00162460.unk115C = D_00162460.unk10E8 * 32 - 32;
        D_00162460.unk115A = 3;
        func_000CEAC4(D_00162460.unk10F4, D_00162460.unk115E);
        return D_00162460.unk115C;
    }
    n = 0;
    i = 0;
    if (D_00162460.unk10E8 >= 2) {
        i = D_00162460.slots[0].unk02;
        n = D_00162460.slots[1].unk02;
        if (D_00162460.unk296 != -1) {
            i += D_00162460.index[D_00162460.unk296].unk02;
        }
        if (D_00162460.unk298 != -1) {
            n += D_00162460.index[D_00162460.unk298].unk02;
        }
        i = i > n ? i : n;
    }
    len = D_00162460.slots[D_00162460.unk10E8 - 1].unk02;
    if (best == 0 || (D_00162460.unk1148 == 0 && len + best < i)) {
        off = 0;
        n = func_000CE918(D_00162460.unk128);
        if ((n == 6 || (n == 4 && D_00162460.slots[0].unk19[0] != 0)) && (D_00162460.slots[0].unk0C[2] & 8)) {
            if (D_00162460.unk10E8 == 2) {
                off = func_000CE918(D_00162460.unk1A2);
            } else if (D_00162460.unk10E8 == 3) {
                off = func_000CE918(D_00162460.unk21C);
            }
        }
        if (best != 0 && off == 4 && D_00162460.slots[D_00162460.unk10E8 - 1].unk19[0] == 0 &&
            (u8)(len + best) > D_00162460.slots[0].unk02) {
        } else if (D_00162460.unk10E8 == 2) {
            tail = D_00162460.unk24DA + D_00162460.slots[0].unk02;
            if ((D_00162460.slots[0].unk0C[2] & 8) && D_00162460.slots[0].unk05[1] >= 2 &&
                D_00162460.slots[0].unk02 - D_00162460.slots[0].unk05[1] == 2 &&
                D_00162460.unk3D54[tail - 2] == 0xC9 && D_00162460.unk3D54[tail - 1] == 0xC6 &&
                D_00162460.index[D_00162460.unk296].unk02 == 3 &&
                D_00162460.unk3D54[tail] == 0xCE && D_00162460.unk3D54[tail + 1] == 0xDD && D_00162460.unk3D54[tail + 2] == 0xB9) {
            } else if ((D_00162460.slots[0].unk0C[2] & 8) && D_00162460.slots[0].unk05[1] >= 2 &&
                D_00162460.slots[0].unk05[1] == D_00162460.slots[0].unk02 - 2 &&
                D_00162460.unk3D54[tail - 2] == 0xC6 && D_00162460.unk3D54[tail - 1] == 0xCA &&
                D_00162460.index[D_00162460.unk296].unk05[1] == 5 &&
                D_00162460.unk3D54[tail] == 0xC5 && D_00162460.unk3D54[tail + 1] == 0xB6 && D_00162460.unk3D54[tail + 2] == 0xDE &&
                D_00162460.unk3D54[tail + 3] == 0xBB && D_00162460.unk3D54[tail + 4] == 0xB7) {
            } else {
                return -1;
            }
        } else {
            return -1;
        }
    }
match:
    if (bestStart == 0 && altStart != 0) {
        bestStart = altStart;
    } else {
        altOff = 0;
    }
    found = func_000D8CCC(altOff, bestStart, bestRest);
    if (found != -1 && func_000D6094(found) > 0) {
        return found;
    }
    found = func_000D8D08(altOff, bestStart, bestRest);
    if (found != -1) {
        if (func_000D6094(found) > 0) {
            return found;
        }
        limit = best;
        goto again;
    }
    found = func_000D8D44(altOff, bestStart, bestRest);
    if (found != -1) {
        if (func_000D6094(found) > 0) {
            return found;
        }
        limit = best;
        goto again;
    }
    found = func_000D7C60(mode);
    if (found != -1 || D_00162460.unk3D52 == 3) {
        if (func_000D6094(found) > 0) {
            return found;
        }
    }
    limit = best;
    goto again;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D751C);
#endif

#if FW_VERSION < 200
s16 func_000D7C60(s16 mode) {
    struct ImeIndexEntry *entry;
    s16 rule;
    s16 target;
    s16 j;
    s16 i;
    s16 phase;
    s16 saved40F0;
    s16 retry;
    u8 saved40F8;
    u8 saved40EE;

    phase = 0;
    retry = 0;
    saved40F8 = D_00162460.unk40F8;
    saved40EE = D_00162460.unk40EE;
    saved40F0 = D_00162460.unk40F0;
again:
    target = 0;
    for (j = 0; j < 10; j++) {
        rule = D_0019DAF8[mode][j];
        if (phase == 0 && rule >= 0xC) {
            continue;
        }
        if (func_000D8934(D_00162460.unk113F, rule) == 0) {
            continue;
        }
        for (i = 0; i < D_00162460.unk1154; i++) {
            D_00162460.unk10EA = D_00162460.unk10F8[i];
            entry = &D_00162460.index[D_00162460.unk10EA];
            if (entry->unk22 != 0 && retry == 0) {
                target = entry->unk22;
            }
            if (phase != 0 || (target != 0 && entry->unk05[1] == target) || func_000D8068(rule, mode) == 1) {
                if (func_000D8934(entry->unk0C, rule) != 0 && (target == 0 || target == entry->unk05[1])) {
                    if (entry->unk03 & 0xF0) {
                        D_00162460.unk40EE = 4;
                    }
                    if (func_000D7EF8(rule) != 0) {
                        D_00162460.unk40F8 = saved40F8;
                        D_00162460.unk40EE = saved40EE;
                        D_00162460.unk40F0 = saved40F0;
                        return D_00162460.unk10EA;
                    }
                }
            }
        }
    }
    if (target != 0) {
        retry = 1;
        goto again;
    }
    if (phase == 0) {
        phase = 1;
        D_00162460.unk40F8 = 0xFF;
        if (D_00162460.unk1164 == 0) {
            D_00162460.unk40EE = 0xC;
        }
        D_00162460.unk40F0 = 1;
        goto again;
    }
    D_00162460.unk40F8 = saved40F8;
    D_00162460.unk40EE = saved40EE;
    D_00162460.unk40F0 = saved40F0;
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D7C60);
#endif

#if FW_VERSION < 200
void func_000D8C78(void);
s32 func_000D7EF8(s16 a0) {
    if (func_000D8AFC(1, &D_00162460.index[D_00162460.unk10EA], a0) == 0) {
        return 0;
    }
    if (D_00162460.unk1148 != 0 && D_00162460.unk115C == D_00162460.unk10EA && D_00162460.unk115A == a0) {
        func_000CEAC4(D_00162460.unk115E, (u8 *)&D_00162460.unk410C);
        if (func_000D5954() == 1) {
            func_000CE940(D_00162460.unk4138_arr, D_00162460.unk128);
            func_000CEAC4(D_00162460.unk11C, D_00162460.unk10F4);
            D_00162460.unk4176 = D_00162460.unk110;
            return 1;
        }
    }
    D_00162460.unk40FA = 2;
    D_00162460.unk40FC = 1;
    D_00162460.unk4176 = 0;
    D_00162460.unk15B4 = 0;
    s32 ret = 0;
    s16 b = D_00162460.index[D_00162460.unk10EA].unk05[1] - 1;
    s16 a = D_00162460.index[D_00162460.unk10EA].unk05[0] + D_00162460.index[D_00162460.unk10EA].unk04;
    if (func_000D554C(a, b, 1) == 1) {
        ret = 1;
        func_000D8C78();
        if (D_00162460.unk1148 == 0) {
            D_00162460.unk115A = a0;
            D_00162460.unk115C = D_00162460.unk10EA;
            func_000CEAC4((u8 *)&D_00162460.unk410C, D_00162460.unk115E);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D7EF8);
#endif

#if FW_VERSION < 200
s16 func_000D8068(s16 rule, s16 mode) {
    struct ImeIndexEntry *entry;
    s16 bad;
    s16 pos;
    s16 pos2;
    s16 start;
    s16 len;
    s16 i;
    u8 after[16];
    u8 before[16];
    u8 *attr;

    entry = &D_00162460.index[D_00162460.unk10EA];
    attr = entry->unk0C;
    start = entry->unk05[1];
    len = entry->unk02;
    pos = entry->unk07 + D_00162460.unk24DA + D_00162460.unk10EC;
    pos2 = entry->unk05[1] + D_00162460.unk24DA + D_00162460.unk10EC;
    bad = 0;
    func_000CEA28(after, 6);
    if (pos >= 2) {
        after[0] = D_00162460.unk3D54[pos - 2];
    }
    if (pos > 0) {
        after[1] = D_00162460.unk3D54[pos - 1];
    }
    if (D_00162460.unk3F86 > pos) {
        func_000CEA48((s16)(D_00162460.unk3F86 - pos < 4 ? D_00162460.unk3F86 - pos : 4), &D_00162460.unk3D54[pos], after + 2);
    }
    func_000CEA28(before, 4);
    if (pos2 >= 2) {
        before[0] = D_00162460.unk3D54[pos2 - 2];
    }
    if (pos2 > 0) {
        before[1] = D_00162460.unk3D54[pos2 - 1];
    }
    if (D_00162460.unk3F86 > pos2) {
        func_000CEA48((s16)(D_00162460.unk3F86 - pos2 < 2 ? D_00162460.unk3F86 - pos2 : 2), &D_00162460.unk3D54[pos2], before + 2);
    }
    for (i = 0; i < 4; i++) {
        if (entry->unk19[i] == 0) {
            break;
        }
    }
    if ((attr[2] & 1) && len - start > 0 && after[2] == 0xB6 && after[3] != 0xD7 && after[3] != 0xDE) {
        bad = 1;
    } else if (mode == 1 && rule == 5 && len == start) {
        bad = 1;
    } else if (entry->unk03 != 0) {
        bad = 1;
    } else if (start < 2 && (rule == 10 || rule == 3) && i >= 2) {
        bad = 1;
    } else if (start < 2 && rule == 8 && (D_00162460.slots[D_00162460.unk10E8 - 1].unk0C[2] & 4)) {
        bad = 1;
    } else if ((attr[3] & 2) && (attr[4] & 0xF)) {
        bad = 1;
    } else if ((attr[3] & 2) && before[2] == 0xBC) {
        bad = 1;
    } else if ((rule == 1 || rule == 2) && (mode == 0 || mode == 2 || mode == 4) && (attr[3] & 2) &&
               (before[2] != 0xB2 || (len - entry->unk07 >= 2 && after[2] == 0xD6 && after[3] == 0xB3))) {
        bad = 1;
    } else if (entry->unk19[0] != 0) {
        if (after[2] == 0xAF && after[3] == 0xC3 && (attr[2] & 0xC)) {
            bad = 1;
        } else if (after[2] == 0xC5 && after[3] == 0xB6 && after[4] == 0xDE && after[5] == 0xD7 && !(attr[3] & 0xF0)) {
            bad = 1;
        } else if (after[2] == 0xC6 && (attr[3] & 0x22)) {
            bad = 1;
        } else if (mode == 1 && rule == 6 && (attr[3] & 0xFC) && (entry->unk08 & 1) && (entry->unk08 & 0x60)) {
            bad = 1;
        } else if (start == 1 && before[1] == 0xBA && before[2] == 0xB3 && before[3] == 0xB6) {
            bad = 1;
        } else if (start == 1 && before[1] == 0xB4 && before[2] == 0xDD && after[3] == 0xDE) {
            bad = 1;
        } else if (start == 2 && before[0] == 0xB6 && before[1] == 0xB8 && before[2] == 0xBB && (attr[3] & 8)) {
            bad = 1;
        } else if (after[2] == 0xC4 && after[3] == 0xBD && (D_00162460.unk113F[3] & 8)) {
            bad = 1;
        } else if (after[2] == 0xB6 && after[3] == 0xC5 && (attr[2] & 8)) {
            bad = 1;
        } else if ((attr[3] & 1) && len - start == 1 && func_000DB944(after[2]) == 1) {
            bad = 1;
        } else if (start == 2 && after[0] == 0xC3 && after[1] == 0xC2 && after[2] == 0xC0 && after[3] == 0xDE &&
                   after[4] == 0xAF && (after[5] == 0xC3 || after[5] == 0xC0) && (attr[2] & 8)) {
            bad = 1;
        } else if (start == 2 && after[0] == 0xD0 && after[1] == 0xB5 && after[2] == 0xC4 && after[3] == 0xBC &&
                   (after[4] == 0xC3 || after[4] == 0xC0) && (attr[2] & 8)) {
            bad = 1;
        } else if (entry->unk05[1] == 2 && after[0] == 0xB2 && after[1] == 0xCF && after[2] == 0xBC && after[3] == 0xC0 &&
                   (attr[2] & 0xA)) {
            bad = 1;
        } else if (len - start >= 3 && after[2] == 0xAF && after[3] == 0xC0 && after[4] == 0xD7 &&
                   ((entry->unk0C[2] & 8) || (entry->unk0C[2] & 4))) {
            bad = 1;
        } else if (len - start == 1 && after[2] == 0xBB && (entry->unk0C[2] & 1) && entry->unk08 == 3) {
            bad = 1;
        } else if (len - start >= 3 && before[2] == 0xDD && after[2] == 0xC5 && after[3] == 0xB2 &&
                   (entry->unk0C[3] & 0x40) && (D_00162460.unk113F[2] & 8)) {
            bad = 1;
        } else if (len - start > 0 && after[2] == 0xD4 && (entry->unk0C[3] & 0x20) && (D_00162460.unk113F[2] & 8)) {
            bad = 1;
        } else if (len - start >= 3 && after[2] == 0xC5 && after[3] == 0xBB && (attr[3] & 8) && D_00162460.unk113F[3] != 0) {
            bad = 1;
        }
    }
    return bad != 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D8068);
#endif

#if FW_VERSION < 200
s32 func_000D8934(u8 *a0, s16 a1) {
    u8 *p = &D_0019D618[a1 * 4];
    if ((u8)(p[2] & a0[2]) || (u8)(p[3] & a0[3])) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D8934);
#endif

#if FW_VERSION < 200
void func_000D897C(s16 a0, s16 a1) {
    u8 *entry = (u8 *)&D_00162460.index[a1];
    s16 score = entry[6];
    if (score == 0) {
        score = 0x64;
    }
    if (score == 1 && (entry[0xF] & 0x20) != 0) {
        score = 2;
    } else if ((entry[0xF] & 0x10) != 0) {
        score += 5;
    }
    s16 val = score - entry[5] - entry[4];
    entry[0x23] = (val < 0) ? 0 : (u8)val;
    if (a0 == 0) {
        func_000CE998(D_00162460.unk10F8, 0x20, 0xFF);
        D_00162460.unk10F8[0] = (u8)a1;
        D_00162460.unk1154 = 1;
        return;
    }
    s16 i;
    for (i = 0; i < D_00162460.unk1154 && i < 0x20; i++) {
        if (D_00162460.index[D_00162460.unk10F8[i]].unk23 < val) {
            func_000CEA48(D_00162460.unk1154 - i, &D_00162460.unk10F8[i], &D_00162460.unk10F8[i + 1]);
            break;
        }
    }
    D_00162460.unk10F8[i] = (u8)a1;
    D_00162460.unk1154++;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D897C);
#endif

#if FW_VERSION < 200
s32 func_000D8AFC(s16 a0, struct ImeIndexEntry *entry, s16 a2) {
    D_00162460.unk40F6 = (a0 == 1);
    u8 diff = entry->unk02 - entry->unk07;
    u8 b1 = entry->unk01;
    u8 *p = entry->unk0C;
    if (a0 == 1) {
        u8 *tbl = &D_0019D618[a2 * 4];
        s16 i;
        for (i = 0; i < 4; i++) {
            D_00162460.unk4106[i] = p[i] & tbl[i];
        }
        D_00162460.unk4108 &= D_00162460.unk40F8;
        if (a2 == 0xC) {
            D_00162460.unk4106[0] = 2;
        }
    } else {
        func_000CEAC4(p, D_00162460.unk4106);
    }
    func_000CEA48(2, p + 4, D_00162460.pad410A);
    if (((b1 & 0x80) != 0) & (diff != 0)) {
        u8 t = p[5] & 0xF;
        D_00162460.unk4109 = t & D_00162460.unk4109;
        u8 mask = 0;
        if ((p[4] & 0x10) != 0) {
            mask |= 4;
        }
        if ((p[4] & 0x20) != 0) {
            mask |= 9;
        }
        if ((p[4] & 0x80) != 0) {
            mask |= 2;
        }
        D_00162460.unk4108 &= mask;
    }
    return D_00162460.unk4108_w != 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D8AFC);
#endif

#if FW_VERSION < 200
void func_000D8C78(void) {
    func_000CEAC4((const u8 *) &D_00162460.unk410C, D_00162460.unk10F4);
    D_00162460.unk10F6 &= D_00162460.unk4108;
    D_00162460.unk10F7 &= D_00162460.unk4109;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D8C78);
#endif

s16 func_000D8CCC(s16 arg0, s16 arg1, s16 arg2) {
    D_0016655A = 3;
    return func_000D8D88(0, arg0, arg1, arg2);
}

s16 func_000D8D08(s16 arg0, s16 arg1, s16 arg2) {
    D_0016655A = 7;
    return func_000D8D88(1, arg0, arg1, arg2);
}

s16 func_000D8D44(s16 arg0, s16 arg1, s16 arg2) {
    D_00162460.unk40FA = 5;
    D_00162460.unk42BE = 0;
    return func_000D8D88(2, arg0, arg1, arg2);
}

#if FW_VERSION < 200
s16 func_000D8D88(s16 kind, s16 start, s16 len, s16 limit) {
    s32 r;
    s32 found;
    s16 saved40F0;
    u8 saved40EE;
    u16 count[30];
    s16 *pos;

    D_00162460.unk40F6 = 0;
    D_00162460.unk4138_arr[0] = 0;
    pos = &D_00162460.unk4134;
again:
    func_000CEA28(count, sizeof(count));
    switch (kind) {
        case 0:
            break;
        case 1:
            pos = &D_00162460.userDict.targetIdx;
            break;
        case 2:
            pos = &D_00162460.dicts[D_00162460.unk42BE].targetIdx;
            break;
    }
    if (limit == 0) {
        limit = len;
    }
    *pos = 0;
    while (1) {
        found = -1;
        r = func_000D554C(start, len - 1, 1);
        if (r > 0) {
            saved40EE = D_00162460.unk40EE;
            saved40F0 = D_00162460.unk40F0;
            D_00162460.unk40EE = 0xC;
            D_00162460.unk40F0 = 1;
            found = func_000D8FB4(kind, start, limit);
            D_00162460.unk40EE = saved40EE;
            D_00162460.unk40F0 = saved40F0;
            count[D_00162460.unk417A]++;
        } else if (r < 0) {
            break;
        }
        if (found == 1) {
            D_00162460.unk4176 = (count[D_00162460.unk417A] | 0x4000) - 1;
            if (D_00162460.unk3F80 < D_00162460.unk417A) {
                D_00162460.unk3F80 = D_00162460.unk417A;
            }
            if (D_00162460.unk3D52 != 2) {
                return D_00162460.unk10EA;
            }
            if (func_000DBAC4(1, D_00162460.unk417A) == 1 && func_000DBD58_v150(D_00162460.unk417A) == -1) {
                return 0;
            }
        }
        (*pos)++;
    }
    if (kind == 2 && D_00162460.unk42BE < D_00162460.unk42BC - 1) {
        D_00162460.unk42BE++;
        goto again;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D8D88);
#endif

#if FW_VERSION < 200
void func_000D8C78(void);
s32 func_000D8FB4(s16 a0, s16 a1, s16 a2) {
    s16 i;
    for (i = 0; i < D_00162460.unk1154; i++) {
        D_00162460.unk10EA = D_00162460.unk10F8[i];
        u8 *slot = (u8 *)&D_00162460.index[D_00162460.unk10EA];
        s16 sum = slot[5] + slot[4];
        if (a0 == 0 && D_00162460.unk3D52 != 2) {
            if ((slot[6] != a2) | (sum != a1)) {
                continue;
            }
        }
        if ((slot[3] & 0xF0) != 0) {
            if (slot[4] != 0 && D_00162460.unk1154 >= 2) {
                continue;
            }
        }
        if (D_00162460.unk417A != slot[6] - sum) {
            continue;
        }
        if (func_000D8AFC(0, &D_00162460.index[D_00162460.unk10EA], 0) == 0) {
            continue;
        }
        if (func_000D5954() <= 0) {
            continue;
        }
        if (D_00162460.unk3D52 != 2) {
            func_000D8C78();
        }
        return 1;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D8FB4);
#endif

#if FW_VERSION < 200
s16 func_000D914C(s16 no) {
    s16 r;
    u8 kind;
    kind = D_00162460.slots[no].unk08;
    if (kind == 0x10) {
        r = 3;
    } else if (kind == 2 || kind == 3) {
        r = 1;
    } else if (kind == 4 || kind == 6 || kind == 0x16) {
        r = 2;
    } else if (kind == 8) {
        r = 4;
    } else {
        r = 0;
    }
    if (D_00162460.unk3D52 == 2) {
        D_00162460.unk40F8 = 0xFF;
        D_00162460.unk40EE = 0xC;
        D_00162460.unk40F0 = 1;
    } else {
        D_00162460.unk40F8 = 0xFE;
        D_00162460.unk40EE = 0xC;
        D_00162460.unk40F0 = 0;
        switch (kind) {
        case 4:
            D_00162460.unk40F8 = 0xEF;
            D_00162460.unk40EE = 8;
            D_00162460.unk40F0 = 1;
            break;
        case 0x10:
            D_00162460.unk40F8 = 0xEF;
            D_00162460.unk40EE = 4;
            break;
        case 0x16:
            D_00162460.unk40F8 = 0xEF;
            D_00162460.unk40EE = 8;
            D_00162460.unk40F0 = 1;
            break;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D914C);
#endif

#if FW_VERSION < 200
s16 func_000D9250(void) {
    struct ImeIndexEntry *entry;
    s16 r;
    s16 i;
    s32 t;
    s16 cnt;
    s16 off;

    cnt = 0;
    off = 0;
    if (D_00162460.unk114C & 0xF0) {
        off = D_00162460.unk1164;
    }
    if (D_00162460.unk114C & 0xF) {
        off += D_0011FAB8[(D_00162460.unk114C & 0xF) - 1];
    }
    D_00162460.unk40F2 = D_00162460.unk24DA + D_00162460.unk10EC + off;
    D_00162460.unk40F4 = D_00162460.unk24DA + D_00162460.unk10EC + D_00162460.unk1144 - 1;
    r = func_000D5F2C(0x80);
    if (r == -2 || r == 2) {
        if (D_00162460.unk3D52 != 3) {
            D_00162460.unk10F2 = 1;
            if (r == -2) {
                return 0;
            }
        }
    }
    if (func_000DB944(D_00162460.unk3D54[D_00162460.unk40F4]) != 0 || D_00162460.unk40F4 - D_00162460.unk40F2 >= 0x1E) {
        D_00162460.unk10F2 = 1;
    }
    if (D_00162460.unk10F2 == 0) {
        func_000CEA28(D_00162460.unk40FE, 4);
        D_00162460.unk40FA_nv = 1;
        t = func_000D554C(off, D_00162460.unk1144 - 1, 1);
        if (t == 0 || D_00162460.unk3D52 == 2) {
            D_00162460.unk4132 = 0;
        }
        if (t > 0) {
            func_000D95D0(1);
            if (off == 0) {
                D_00162460.unk1166 = D_00162460.unk1144;
            }
        } else if (t == 0) {
            cnt++;
        } else if (t == -1) {
            D_00162460.unk10F2 = 1;
        }
    }
    if (r == 1) {
        for (D_00162460.unk10EA = D_00162460.unk1156; D_00162460.unk10EA < D_00162460.unk1158; D_00162460.unk10EA++) {
            if (D_00162460.index[D_00162460.unk10EA].unk1D < D_00162460.unk1144) {
                D_00162460.index[D_00162460.unk10EA].unk00 = 0x20;
            }
        }
    }
    if (r == -1 || r == 2) {
        for (D_00162460.unk10EA = D_00162460.unk1156; D_00162460.unk10EA < D_00162460.unk1158; D_00162460.unk10EA++) {
            entry = &D_00162460.index[D_00162460.unk10EA];
            if ((entry->unk00 & 7) && entry->unk1D < D_00162460.unk1144) {
                entry->unk1D = D_00162460.unk1144;
                if (entry->unk00 == 3) {
                    func_000D660C();
                } else if (entry->unk00 == 4) {
                    func_000D67D4();
                }
            }
        }
    }
    for (i = D_00162460.unk1156; i < D_00162460.unk1158; i++) {
        if (D_00162460.index[i].unk00 & 7) {
            cnt++;
        }
    }
    return cnt;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D9250);
#endif

#if FW_VERSION < 200
void func_000D95D0(s16 mode) {
    if (mode == 1) {
        if (D_00162460.unk114A == 0 && (D_00162460.unk40FE[2] & 0xD0)) {
            D_00162460.unk10EA = func_000D9978(1, 4, 0x40);
            D_00162460.index[D_00162460.unk10EA].unk0C[2] &= 0xD0;
        }
        if (D_00162460.unk114A == 0 && (D_00162460.unk40FE[2] & 0x20)) {
            D_00162460.unk10EA = func_000D9978(1, 4, 0x40);
            D_00162460.index[D_00162460.unk10EA].unk0C[2] &= 0x20;
        }
        if ((D_00162460.unk114A == 0 || (D_00162460.unk114A == 1 && (D_00162460.unk114C & 0xF) == 0xB)) && (D_00162460.unk40FE[3] & 0x60)) {
            D_00162460.unk10EA = func_000D9978(1, 3, 0x20);
            if (D_00162460.unk40FE[3] & 0x20) {
                D_00162460.unk114E = 0x20;
                D_00162460.unk114F = 0x40;
                D_00162460.unk1150 = 0;
                D_00162460.unk1151 = 0xC0;
                func_000D9978(2, 4, 0x20);
            }
        }
        if ((D_00162460.unk114A == 0 || (D_00162460.unk114A == 1 && (D_00162460.unk114C & 0xF) >= 0xA)) && (D_00162460.unk40FE[3] & 0x90)) {
            D_00162460.unk10EA = func_000D9978(0, 3, 0x30);
            func_000D660C();
        }
        if ((D_00162460.unk114A == 0 || (D_00162460.unk114A == 1 && (D_00162460.unk114C & 0xF) >= 0xA)) && (D_00162460.unk40FE[3] & 0xF)) {
            D_00162460.unk10EA = func_000D9978(1, 4, 0x80);
            D_00162460.index[D_00162460.unk10EA].unk0C[2] = 0;
            if (!(D_00162460.unk40FE[3] & 0x60)) {
                D_00162460.unk10EA = func_000D9978(1, 3, 0x20);
                D_00162460.index[D_00162460.unk10EA].unk0C[2] = 0;
            }
        }
        if ((D_00162460.unk114A == 0 || (D_00162460.unk114A == 1 && (D_00162460.unk114C & 0xF) >= 0xA)) && (D_00162460.unk40FE[2] & 0xF)) {
            D_00162460.unk10EA = func_000D9978(1, 4, 0x80);
            D_00162460.index[D_00162460.unk10EA].unk0C[3] = 0;
        }
        if (D_00162460.unk114A != 0 &&
            ((D_00162460.unk114C < 0xA && D_00162460.unk114C != 0 && !(D_00162460.unk114C & 0xF0) && (D_00162460.unk40FE[2] & 4)) ||
             ((D_00162460.unk114C & 0xF0) && (D_00162460.unk40FE[2] & 1)))) {
            func_000D9978(3, 4, 0x80);
        }
    } else if (D_00162460.index[D_00162460.unk10EA].unk01 == 0x30) {
        func_000D9978(2, 4, 0x30);
    } else {
        func_000D9978(2, 4, 0x20);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D95D0);
#endif

#if FW_VERSION < 200
s16 func_000D9978(s16 mode, u8 kind, u8 flags) {
    struct ImeIndexEntry *entry;
    s16 i;
    s16 no;
    s16 len;
    u8 mask[4];

    no = func_000D6110();
    entry = &D_00162460.index[no];
    entry->unk00 = kind;
    entry->unk01 = flags;
    if (mode == 0) {
        func_000CE998(&entry->unk05[1], 2, D_00162460.unk1144);
        entry->unk02 = entry->unk1D = D_00162460.unk1144;
        entry->unk0C[3] = D_00162460.unk40FE[3] & 0x90;
    } else if (mode == 1) {
        func_000CEA28(mask, 4);
        mask[1] = 0xFF;
        mask[0] = 0xFF;
        switch (flags & 0xE0) {
            case 0x80:
                mask[2] = 0xF;
                mask[3] = 0xF;
                break;
            case 0x40:
                mask[2] = 0xF0;
                break;
            case 0x20:
                mask[3] = 0x6F;
                break;
        }
        for (i = 0; i < 4; i++) {
            entry->unk0C[i] = D_00162460.unk40FE[i] & mask[i];
        }
        func_000CE998(&entry->unk05[1], 2, D_00162460.unk1144);
        entry->unk02 = entry->unk1D = D_00162460.unk1144;
    } else if (mode == 2) {
        func_000CEA48(sizeof(struct ImeIndexEntry), (u8 *)&D_00162460.index[D_00162460.unk10EA], (u8 *)entry);
        entry->unk00 = kind;
        entry->unk01 = flags;
        func_000CEAC4(&D_00162460.unk114E, &entry->unk0C[3]);
        entry->unk08 = D_00162460.unk1151;
        entry->unk07 = entry->unk02 = entry->unk1D = D_00162460.unk1144;
        if ((entry->unk0C[3] & 2) && (D_00162460.unk1151 & 0x7C) && D_00162460.unk114C == 0xA) {
            entry->unk03 = D_00162460.unk114C;
        }
        if ((entry->unk0C[3] & 1) && (D_00162460.unk1151 & 0xFC) && D_00162460.unk114C == 0xA) {
            entry->unk03 = D_00162460.unk114C;
        }
    } else {
        func_000CE998(&entry->unk05[1], 2, D_00162460.unk1144);
        entry->unk02 = entry->unk1D = D_00162460.unk1144;
        if (D_00162460.unk114C & 0xF0) {
            len = 0;
            entry->unk03 = D_00162460.unk114C;
            if (D_00162460.unk114C & 0xF) {
                len = entry->unk05[0] = D_0011FAB8[(D_00162460.unk114C & 0xF) - 1];
            }
            entry->unk04 = D_00162460.unk1164;
            if (D_00162460.unk1144 > D_00162460.unk1166) {
                if (len != 0) {
                    if (len + D_00162460.unk1164 > D_00162460.unk1166) {
                        goto ok;
                    }
                    goto check;
                }
            } else {
check:
                if ((D_00162460.unk114C & 0xF) != 5) {
                    func_000D60F4(entry);
                    goto done;
                }
            }
ok:
            entry->unk0C[2] = 1;
            entry->unk0C[1] = 4;
        } else {
            entry->unk03 = D_00162460.unk114C;
            entry->unk05[0] = D_0011FAB8[(D_00162460.unk114C & 0xF) - 1];
            entry->unk0C[2] = 4;
        }
        entry->unk0C[1] = entry->unk0C[3] = 0;
    }
    if (mode != 2) {
        func_000D9CD8(entry);
    }
done:
    return no;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D9978);
#endif

#if FW_VERSION < 200
void func_000D9CD8(struct ImeIndexEntry *entry) {
    if (D_00162460.unk4132 != 0) {
        entry->unk22 = (u8)D_00162460.unk1144 - (u8)D_00162460.unk4132;
        return;
    }
    if (D_00162460.unk1162 == 1 || (entry->unk0C[2] & 4) != 0) {
        s16 v = D_00162460.unk1144;
        if (v >= 3 && entry->unk19[0] == 0 && entry->unk05[0] == 0 && entry->unk04 == 0) {
            if (D_00162460.unk3D54[(D_00162460.unk24DA + D_00162460.unk10EC) + v - 1] == 0xC6) {
                entry->unk22 = (u8)D_00162460.unk1144 - 1;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D9CD8);
#endif

#if FW_VERSION < 200
s16 func_000D9D8C(void) {
    s16 i;
    s16 mode;
    s16 n;

    mode = func_000D914C(D_00162460.unk10E8 - 1);
    n = D_00162460.unk24DE - D_00162460.unk24DA - D_00162460.unk10EC < 0x32 ? D_00162460.unk24DE - D_00162460.unk24DA - D_00162460.unk10EC : 0x32;
    if (n <= 0) {
        return 1;
    }
    D_00162460.unk1146 = n;
    D_00162460.unk1156 = (D_00162460.unk10E8 - 1) * 32;
    D_00162460.unk1158 = D_00162460.unk1156 + 32;
    if (func_000DA104() == 0) {
        return 0;
    }
    if (D_00162460.unk3D52 == 2) {
        for (i = D_00162460.unk1156; i < D_00162460.unk1158; i++) {
            func_000DA578(&D_00162460.index[i]);
        }
        return func_000DAFFC();
    }
    D_00162460.unk1148 = 0;
    if (D_00162460.unk10E8 == 1) {
retry1:
        func_000CE998(D_00162460.unk29C, 0x20, 0xFF);
        if ((D_00162460.unk296 = func_000D751C(0x64, mode)) != -1) {
            func_000CE940(D_00162460.unk165, D_00162460.unk4138_arr);
            D_00162460.unk112 = D_00162460.unk4176;
            func_000CEAC4(D_00162460.unk10F4, D_00162460.unk11C);
            func_000CEA48(D_00162460.unk1154, D_00162460.unk10F8, D_00162460.unk29C);
            if ((D_00162460.index[D_00162460.unk296].unk03 & 0xF0) && func_000DA4DC(&D_00162460.index[D_00162460.unk296], 1) == 0) {
                func_000D60F4(&D_00162460.index[D_00162460.unk296]);
                goto retry1;
            }
        }
    } else if (D_00162460.unk10E8 == 2) {
retry2:
        func_000CE998(D_00162460.unk2BC, 0x20, 0xFF);
        if ((D_00162460.unk298 = func_000D751C(0x64, mode)) != -1) {
            func_000CE940(D_00162460.unk1DF, D_00162460.unk4138_arr);
            D_00162460.unk116 = D_00162460.unk4176;
            func_000CEAC4(D_00162460.unk10F4, &D_00162460.unk11C[4]);
            func_000CEA48(D_00162460.unk1154, D_00162460.unk10F8, D_00162460.unk2BC);
            if ((D_00162460.index[D_00162460.unk298].unk03 & 0xF0) && func_000DA4DC(&D_00162460.index[D_00162460.unk298], 1) == 0) {
                func_000D60F4(&D_00162460.index[D_00162460.unk298]);
                goto retry2;
            }
        }
    } else {
retry3:
        func_000CE998(D_00162460.unk2DC, 0x20, 0xFF);
        if ((D_00162460.unk29A = func_000D751C(0x64, mode)) != -1) {
            func_000CE940(D_00162460.unk259, D_00162460.unk4138_arr);
            D_00162460.unk11A = D_00162460.unk4176;
            func_000CEAC4(D_00162460.unk10F4, &D_00162460.unk11C[8]);
            func_000CEA48(D_00162460.unk1154, D_00162460.unk10F8, D_00162460.unk2DC);
            if ((D_00162460.index[D_00162460.unk29A].unk03 & 0xF0) && func_000DA4DC(&D_00162460.index[D_00162460.unk29A], 1) == 0) {
                func_000D60F4(&D_00162460.index[D_00162460.unk29A]);
                goto retry3;
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D9D8C);
#endif

#if FW_VERSION < 200
s32 func_000DA104(void) {
    s16 i;
    s16 max;
    s16 pos;
    s16 r;

restart:
    D_00162460.unk1162 = -2;
    D_00162460.unk4136 = -2;
    D_00162460.userDict.unk1E = -2;
    r = 1;
    while (1) {
        pos = D_00162460.unk24DA + D_00162460.unk10EC + D_00162460.unk1144;
        max = D_00162460.unk1146 - D_00162460.unk1144 + 1;
        for (i = 1;; i++) {
            if (func_000D61FC(pos, i) == 2) {
                D_00162460.unk1144 = D_00162460.unk1144 + i - 1;
                r = func_000D9250();
                break;
            }
            if (i == max) {
                break;
            }
        }
        if (r == 0 && D_00162460.unk10F2 == 1) {
            D_00162460.unk1168 = 0;
            D_00162460.unk116A = 0;
            if (D_00162460.unk3D52 != 2 && D_00162460.unk3D52 != 3 && func_000D5CC4() != 0) {
                D_00162460.unk1168 = D_00162460.unk1144;
                D_00162460.unk1144 = 0;
                D_00162460.unk116A = D_00162460.unk114C;
                D_00162460.unk114C = 0;
            }
            if (func_000DA338() != 0) {
                goto restart;
            }
            if (D_00162460.unk1168 != 0) {
                D_00162460.unk1144 = D_00162460.unk1168;
                D_00162460.unk114C = D_00162460.unk116A;
                goto restart;
            }
            return 1;
        }
        if (r >= 0 && ((D_00162460.unk3D52 == 1 && i == max) || D_00162460.unk1144 >= 0x1E)) {
            D_00162460.unk1168 = 0;
            D_00162460.unk116A = 0;
            if (func_000D5CC4() != 0) {
                D_00162460.unk1168 = D_00162460.unk1144;
                D_00162460.unk1144 = 0;
                D_00162460.unk116A = D_00162460.unk114C;
                D_00162460.unk114C = 0;
            }
            if (func_000DA338() != 0) {
                goto restart;
            }
            if (D_00162460.unk1168 != 0) {
                D_00162460.unk1144 = D_00162460.unk1168;
                D_00162460.unk114C = D_00162460.unk116A;
                goto restart;
            }
            return 1;
        }
        if (r >= 0 && i == max) {
            if (D_00162460.unk3D52 == 0) {
                return 0;
            }
            if (D_00162460.unk3D52 == 2 || D_00162460.unk3D52 == 3) {
                return 1;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DA104);
#endif

#if FW_VERSION < 200
s32 func_000DA338(void) {
    s32 ret = 0;
    s16 base = D_00162460.unk24DA + D_00162460.unk10EC;
    if (D_00162460.unk3D52 != 2 && D_00162460.unk3D52 != 3) {
        s16 i;
        for (i = D_00162460.unk1156; i < D_00162460.unk1158; i++) {
            u8 *ent = (u8 *)&D_00162460.index[i];
            s32 start = ent[5];
            s32 stop = ent[6];
            if ((ent[0xE] & 4) != 0) {
                s32 diff = stop - start;
                if (diff == 1) {
                    if ((D_00162460.unk3DBA[base + start] & 0x180) == 0) {
                        u8 c = D_00162460.unk3D54[base + start];
                        if (c != 0xC6 && c != 0xD6) {
                            continue;
                        }
                    }
                }
                if ((D_00162460.unk114C & 0xF0) != 0 && D_00162460.unk1164 >= diff) {
                    continue;
                }
                if ((D_00162460.unk114C & 0xF) != 0 && start == 0) {
                    continue;
                }
                if ((D_00162460.unk3DBA[base + stop] & 0x180) != 0) {
                    continue;
                }
                s16 prev = D_00162460.unk1168;
                if (prev != 0) {
                    if (prev >= diff || D_00162460.unk116A != 0xB) {
                        continue;
                    }
                }
                ret = 1;
                D_00162460.unk1164 = diff;
                D_00162460.unk1144 = stop;
                D_00162460.unk114C |= 0xF0;
                D_00162460.unk114A = 1;
                D_00162460.unk10F2 = 0;
                break;
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DA338);
#endif

void func_000DA4C0(s32 arg0) {
    func_000DA4DC(arg0, 0);
}

#if FW_VERSION < 200
s32 func_000DA4DC(struct ImeIndexEntry *entry, s32 arg1) {
    s16 a1 = (s16) arg1;
    D_00162460.unk40FA = 2;
    D_00162460.unk4176 = 0;
    D_00162460.unk15B4 = 0;
    func_000CEA28(D_00162460.unk4106, 4);
    D_00162460.unk4108 = 4;
    s16 len = entry->unk04 - 1;
    s16 off = 0;
    if (a1 != 0) {
        off = entry->unk05[0];
        len += off;
    }
    return func_000D554C(off, len, a1) == 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DA4DC);
#endif

#if FW_VERSION < 200
void func_000DA578(struct ImeIndexEntry *entry) {
    s16 pos;
    s16 start;
    s16 n;
    s16 i;
    u8 ch;
    u8 prev;
    s16 kind;
    s16 prevKind;
    u8 c0;
    u8 c1;
    u8 c2;
    u8 *p;
    u8 *text;

    start = D_00162460.unk24DA + D_00162460.unk10EC;
    text = &D_00162460.unk3D54[start];
    if (D_00162460.unk3D44 == 1) {
        func_000D5FC8(entry);
    }
    pos = start + entry->unk02;
    if ((s16)D_00162460.unk3F8A[pos] == -1 && pos < D_00162460.unk24DE) {
        func_000DAF08(entry);
    }
    func_000DAC90(entry);
    pos = start + entry->unk02;
    prevKind = pos > 0 ? D_00162460.unk3DBA[pos - 1] : 0;
    kind = D_00162460.unk3DBA[pos];
    if (pos < D_00162460.unk24DE && kind == prevKind) {
        prev = pos > 0 ? D_00162460.unk3D54[pos - 1] : 0;
        ch = D_00162460.unk3D54[pos];
        if (ch == 0xAF || ch == 0xDD || ch == 0xA6) {
            if (pos + 1 < D_00162460.unk24DE && ch == 0xAF && D_00162460.unk3D54[pos + 1] == 0xBD) {
            } else {
                func_000DAF08(entry);
                pos = start + entry->unk02;
                prev = pos > 0 ? D_00162460.unk3D54[pos - 1] : 0;
                ch = D_00162460.unk3D54[pos];
            }
        }
        if (entry->unk02 != entry->unk05[1] && (prev == 0xD6 || prev == 0xAE) && ch >= 0xA6 && ch < 0xE0) {
            func_000DAF08(entry);
            pos = start + entry->unk02;
            ch = D_00162460.unk3D54[pos];
        }
        if (entry->unk08 == 3) {
            for (i = 0; i < 0x11; i++) {
                if (ch <= D_0019DBEC[i]) {
                    break;
                }
            }
            if (ch != D_0019DBEC[i]) {
                func_000DAF08(entry);
            }
        }
        c0 = D_00162460.unk3D54[pos];
        c1 = pos > 0 ? D_00162460.unk3D54[pos - 1] : 0;
        c2 = pos >= 2 ? D_00162460.unk3D54[pos - 2] : 0;
        if (c0 == 0xC2 && c1 == 0xD3 && (c2 == 0xA6 || c2 == 0xC9) && entry->unk19[1] != 0) {
            func_000DAF08(entry);
        }
        if (c0 == 0xB2 && c1 == 0xB2 && c2 == 0xDE && entry->unk19[1] == 0 && (pos >= 5 &&
            D_00162460.unk3D54[pos - 3] == 0xB6 && D_00162460.unk3D54[pos - 4] == 0xB3 && D_00162460.unk3D54[pos - 5] == 0xCE)) {
            func_000DAF08(entry);
        }
    }
    if (entry->unk04 != 0) {
        ch = D_00162460.unk3D54[start + entry->unk05[0] + entry->unk04];
        for (pos = 0; pos < 6; pos++) {
            if (ch == D_0019DBE4[pos]) {
                func_000D60F4(entry);
                return;
            }
        }
        if (entry->unk05[0] != 0) {
            i = entry->unk03 & 0xF;
            if ((i == 3 || i == 4 || i == 6 || i == 8) && ch != 0xC8) {
                func_000DAF08(entry);
            }
        }
        if (entry->unk04 == 4 && text[0] == 0xBE && text[1] == 0xDD && text[2] == 0xBA && text[3] == 0xDE) {
            func_000D60F4(entry);
        }
        if (entry->unk04 == 3 && text[0] == 0xC1 && text[1] == 0xAE && text[2] == 0xB3) {
            func_000D60F4(entry);
        }
    }
    if (entry->unk07 == entry->unk05[1] && entry->unk19[0] == 0) {
        switch (entry->unk01 & 0xE0) {
            case 0x20:
                if (entry->unk0C[3] & 0x21) {
                    entry->unk0C[3] &= 0x21;
                } else if ((entry->unk0C[3] & 0x9C) && (entry->unk12 & 0x7C)) {
                } else {
                    func_000D60F4(entry);
                    return;
                }
                break;
            case 0x80:
                entry->unk0C[3] &= 1;
                break;
        }
    }
    if ((s8)entry->unk01 < 0 && (entry->unk0C[3] & 0xF) && entry->unk19[0] != 0) {
        if (!(entry->unk18 & 1)) {
            entry->unk0C[3] = 0;
        } else if (entry->unk10 & 0xF) {
            entry->unk0C[3] &= 2;
        }
    }
    if (entry->unk19[0] != 0) {
        n = func_000DAE34(entry);
        if (n >= 0) {
            while (n < (s16)(entry->unk02 - entry->unk05[1])) {
                func_000DAF08(entry);
            }
        }
        p = text + entry->unk05[1];
        if (entry->unk05[1] != 0 && entry->unk02 >= 3 && (entry->unk0C[3] & 0x40) && (entry->unk11 & 4) &&
            p[-1] == 0xB1 && p[0] == 0xD7 && p[1] == 0xC5) {
            func_000DAF08(entry);
            return;
        }
        if (entry->unk05[1] != 0 && (entry->unk0C[3] & 0x40) && (entry->unk10 & 0x20) && p[-1] == 0xD5 && p[0] == 0xAF) {
            func_000DAF08(entry);
            return;
        }
    }
    if (D_00162460.unk3D52 == 3 && entry->unk02 < (u8)D_00162460.unk24DE) {
        func_000D60F4(entry);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DA578);
#endif

#if FW_VERSION < 200
s32 func_000DAC90(struct ImeIndexEntry *entry) {
    s32 ret = 0;
    u8 *p19 = entry->unk19;
    u8 *p08 = &entry->unk08;
    u8 *p0C = entry->unk0C;
    if (*p19 != 0) {
        s16 i, j;
        for (i = 0; i < 4; i++) {
            if ((p19[i] & 0x40) == 0) {
                break;
            }
            p08[i] = 0;
        }
        if (i > 0) {
            s32 rem = 4 - i;
            func_000CEA48(rem, p19 + i, p19);
            func_000CEA48(rem, p08 + i, p08);
            for (j = 0; j < i; j++) {
                p19[3 - j] = 0;
                p08[3 - j] = 0;
            }
        }
        entry->unk02 = (*p19 != 0) ? (*p19 & 0x3F) : entry->unk07;
        if ((s8)entry->unk01 < 0) {
            for (j = 0; j < i; j++) {
                func_000CEA48(6, p0C + 6, p0C + 4);
                p0C[0xB] = 0;
                p0C[0xA] = 0;
            }
        }
    }
    if (*p19 == 0 && (entry->unk01 & 0x20) != 0) {
        if ((p0C[6] & 0xFC) == 0x80 || (p0C[3] != 0 && (p0C[6] & 2) != 0)) {
            func_000D60F4(entry);
            ret = 1;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DAC90);
#endif

#if FW_VERSION < 200
extern u8 D_0019DBB4[][6];
extern s16 D_0019DBD8[];
s16 func_000DAE34(struct ImeIndexEntry *entry) {
    u8 buf[0x40];
    s16 start = entry->unk05[1];
    s16 end = entry->unk19[0];
    s16 i = 0;
    for (i = 0; i + start < end; i++) {
        buf[i] = D_00162460.unk3D54[D_00162460.unk24DA + D_00162460.unk10EC + start + i];
    }
    buf[i] = 0;
    for (i = 0; i < 6; i++) {
        if (func_000CEAE8(D_0019DBB4[i], buf) == 0) {
            return D_0019DBD8[i];
        }
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DAE34);
#endif

#if FW_VERSION < 200
void func_000DAF08(struct ImeIndexEntry *entry) {
    if (entry->unk19[0] == 0) {
        func_000D60F4(entry);
        return;
    }
    u8 *p19 = entry->unk19;
    u8 *p08 = &entry->unk08;
    u8 *p0C = entry->unk0C;
    if (p19[1] != 0) {
        entry->unk02 = p19[1];
        func_000CEA48(3, entry->unk19 + 1, p19);
        func_000CEA48(3, entry->unk09, p08);
        p08[3] = 0;
        p19[3] = 0;
        func_000DAC90(entry);
    } else {
        u8 f1 = entry->unk01;
        entry->unk08 = 0;
        entry->unk19[0] = 0;
        entry->unk02 = entry->unk07;
        if (f1 & 0x20) {
            entry->unk08 = p0C[6];
            func_000DAC90(entry);
        }
    }
    if ((s8)entry->unk01 < 0) {
        func_000CEA48(6, p0C + 6, p0C + 4);
        p0C[0xB] = 0;
        p0C[0xA] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DAF08);
#endif

#if FW_VERSION < 200
s16 func_000DAFFC(void) {
    s16 i;
    s16 k;
    func_000D2028();
    D_00162460.unk3F7E = 0;
    D_00162460.unk3F80 = 0;
    if (D_00162460.unk24E0 != 0) {
        D_00162460.unk3D42 = D_00162460.segs[0].len;
        if (func_000DB944(D_00162460.unk3D54[D_00162460.unk24DE - 1]) == 1 && D_00162460.segs[0].rest == 0 && D_00162460.unk24DE >= 2) {
            if (func_000DB944(D_00162460.segText[D_00162460.unk3D42 - 1]) == 1) {
                D_00162460.segs[0].len = D_00162460.segs[0].len - 1;
                D_00162460.unk3D42 = D_00162460.unk3D42 - 1;
            } else {
                D_00162460.segs[0].len = D_00162460.segs[0].len - 2;
                D_00162460.unk3D42 = D_00162460.unk3D42 - 2;
            }
            D_00162460.segs[0].rest = D_00162460.segs[0].rest + 1;
            if (D_00162460.segs[0].len == 0) goto end;
        }
    } else {
        D_00162460.unk3D42 = 0;
    }
    if (D_00162460.unk24DE >= 0x1F) goto end;
    k = func_000DBE6C();
    func_000D8CCC(0, k, 0);
    func_000D8D08(0, k, 0);
    func_000D8D44(0, k, 0);
    if (func_000DB1C0(k) == -1) goto end;
    if (D_00162460.unk3F7E > D_00162460.unk3F80) {
        D_00162460.unk3F80 = D_00162460.unk3F7E;
    }
    for (i = 0; i < D_00162460.unk24DE; i++) {
        if (D_00162460.unk3DBA[i] & 0x80) goto end;
    }
    func_000DB4C0();
    func_000DB55C();
end:
    D_00162460.segText[D_00162460.unk3D42] = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DAFFC);
#endif

#if FW_VERSION < 200
s32 func_000DB1C0(s16 rest) {
    s16 len;
    s16 i;
    s16 max;
    u8 seen[0x1F];

    func_000CEA28(seen, 0x1F);
    for (i = 0; i < D_00162460.unk1154; i++) {
        seen[D_00162460.index[D_00162460.unk10F8[i]].unk05[1]] = 1;
    }
    max = D_00162460.unk24DE - D_00162460.segs[0].rest;
    for (len = max; len > 0; len--) {
        if (seen[len] == 0) {
            continue;
        }
        D_00162460.unk40FA_nv = 2;
        D_00162460.unk40FC = 1;
        D_00162460.unk4176 = 0;
        while (D_00162460.unk24E0 < 0x12D) {
            s32 r;
            func_000CE998(D_00162460.unk4106, 4, 0xFF);
            D_00162460.unk40EC = 2;
            r = func_000D554C(0, len - 1, 1);
            D_00162460.unk40EC = 0;
            D_00162460.unk40FC = 0;
            if (r == -1) {
                break;
            }
            if ((D_00162460.unk4176 & 0x1FF) == D_00162460.unk4176) {
                D_00162460.unk40FA_nv = 4;
            }
            for (i = 0; i < D_00162460.unk1154; i++) {
                D_00162460.unk10EA = D_00162460.unk10F8[i];
                if (D_00162460.index[D_00162460.unk10EA].unk05[1] == len &&
                    func_000D8AFC(0, &D_00162460.index[D_00162460.unk10EA], 0) == 1) {
                    if (func_000D5954() == 1) {
                        break;
                    }
                    if (D_00162460.unk3F7E < len && (D_00162460.unk4109 & D_00162460.unk410F_nv & 0x40)) {
                        D_00162460.unk3F7E = len;
                    }
                }
            }
            if (i != D_00162460.unk1154) {
                if (D_00162460.unk3F7E < len) {
                    D_00162460.unk3F7E = len;
                }
                if (func_000DBAC4(1, len) == 1 && func_000DBD58_v150(len) == -1) {
                    return -1;
                }
            }
            D_00162460.unk4176++;
        }
        if (len == max) {
            seen[len] = 0;
            len = rest + 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DB1C0);
#endif

#if FW_VERSION < 200
s32 func_000DB4C0(void) {
    if ((s16)(D_00162460.segs[0].flags & 0xFE00) == -0x8000) {
        s16 v = D_00162460.unk24E0;
        if (v == 1) {
            s16 n = D_00162460.unk24DE;
            if (func_000DB944(D_00162460.unk3D54[n - 1]) == 1) {
                n--;
            }
            if (n != 0) {
                if (func_000DB624(n) == -1) {
                    return -1;
                }
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DB4C0);
#endif

#if FW_VERSION < 200
s32 func_000DB55C(void) {
    s32 ret = -1;
    if (D_00162460.unk1A7A & 1) {
        ret = func_000D4FC0(3);
    }
    if (D_00162460.unk1A7A & 2) {
        ret = func_000D4FC0(4);
    }
    if (D_00162460.unk1A7A & 4) {
        ret = func_000D4FC0(6);
    }
    if (D_00162460.unk1A7A & 8) {
        ret = func_000D4FC0(5);
    }
    if (D_00162460.unk1A7A & 0x10) {
        ret = func_000D4FC0(7);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DB55C);
#endif

#if FW_VERSION < 200
s32 func_000DB624(s16 len) {
    s16 full;
    u8 buf[64];
    s16 flag;

    flag = 0;
    full = len;
again:
    func_000CEA48(len, D_00162460.unk3D54, buf);
    buf[len] = 0;
    if (func_000DB744(flag, len, buf) == -1) {
        return -1;
    }
    while ((len = func_000DB838(buf, 0)) != 0) {
        if (func_000DB744(flag, len, buf) == -1) {
            return -1;
        }
        buf[len] = 0;
    }
    func_000CEA48(full, D_00162460.unk3D54, buf);
    buf[full] = 0;
    len = func_000DB838(buf, 1);
    if (len != 0) {
        if (func_000DB744(flag, len, buf) == -1) {
            return -1;
        }
    }
    if (flag == 0) {
        flag = 1;
        len = full;
        goto again;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DB624);
#endif

#if FW_VERSION < 200
s32 func_000DB744(s16 mode, s16 len, u8 *str) {
    s16 n;
    s32 ret;
    u8 buf[0x40];
    n = D_00162460.segs[0].len;
    func_000CEA48(n, D_00162460.segText, buf);
    buf[n] = 0;
    D_00162460.unk417C_nv = func_000CF0BC(mode, (s32)str, len, (s32)D_00162460.unk4138_arr);
    D_00162460.unk4138_arr[D_00162460.unk417C_nv] = 0;
    if (func_000CEAE8(buf, D_00162460.unk4138_arr) == 0) {
        goto ok;
    }
    D_00162460.unk4176 = 0x800;
    if (func_000DBAC4(0, len) == 1) {
        if (func_000DBD58_v150(len) == -1) {
            ret = -1;
            goto end;
        }
    }
ok:
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DB744);
#endif

#if FW_VERSION < 200
s16 func_000DB838(u8 *str, s16 mode) {
    s16 j;
    s16 i;
    s16 n;
    s16 cnt;
    s16 found;

    n = func_000CE918(str);
    found = 0;
    for (i = 0; i < n - 1; i++) {
        D_00162460.unk40F2 = n - i - 1;
        D_00162460.unk40F4 = n - 1;
        cnt = func_000D63F4(1);
        if (cnt > 0) {
            for (j = 0; j < cnt; j++) {
                if (D_00162460.unk116E[j * 6 + 2] & 0x20) {
                    if (mode == 1 && found == 0) {
                        found++;
                        continue;
                    }
                    return n - i - 1;
                }
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DB838);
#endif

s32 func_000DB944(s32 arg0) {
    s32 temp_a0;
    s32 var_a0;

    temp_a0 = arg0 & 0xFF;
    var_a0 = 0;
    if ((((temp_a0 == 0xA1) | (temp_a0 == 0xA4)) != 0) || (((temp_a0 == 0x2E) | (temp_a0 == 0x2C)) != 0)) {
        var_a0 = 1;
    }
    return var_a0;
}

s32 func_000DB98C(u8 *arg0, s32 arg1) {
    s32 var_a1;
    s32 var_v1;
    u8 *var_a0;
    u8 temp_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v1 = 0;
    if (var_a1 >= 0) {
        do {
            temp_v0 = *var_a0;
            var_a1 -= 1;
            var_a0 += 1;
            var_v1 = (var_v1 + temp_v0) & 0xFF;
        } while (var_a1 >= 0);
    }
    return var_v1;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000DB9B4(u8 *a0, s16 a1, s16 a2, u8 *dst) {
    s16 off = D_00162460.unk24DA + D_00162460.unk10EC;
    func_000CEA48(a1, a0, dst);
    dst[a1] = 0;
    if (a2 != 0) {
        if (D_00162460.unk195B[a2] == 0) {
            s32 n = ((s32 (*)(s32, u8 *, s16, u8 *))func_000CF0BC)(1, D_00162460.unk3D54 + off + a2, D_00162460.unk24DE - a2, 0);
            D_00162460.unk195B[a2] = D_00162460.unk195B[0] - n;
        }
        dst[a1] = 0;
        u8 v = D_00162460.unk195B[a2];
        if (a1 + (D_00162460.unk195B[0] - v) <= 60) {
            func_000CEC94(dst, D_00162460.unk191E + v);
        }
    }
    return func_000CE918(dst);
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DB9B4);
#endif

#if FW_VERSION < 200
s32 func_000DBAC4(s16 convert, s16 len) {
    s16 i;
    s16 pos;
    s32 n;
    s16 segLen;
    u8 buf[0x40];
    s32 ret;
    s32 h;
    struct ImeSegment *seg;

    ret = -1;
    if (convert != 0) {
        if (func_000D6094(D_00162460.unk10EA) == -1) {
            return -1;
        }
    } else if (D_00162460.unk417C_nv + (D_00162460.unk24DE - len) * 2 >= 0x3D) {
        return -1;
    }
    pos = D_00162460.unk24DA + D_00162460.unk10EC;
    if (D_00162460.unk195B[0] == 0) {
        s32 len0 = func_000CF0BC(1, (s32)&D_00162460.unk3D54[pos], D_00162460.unk24DE, (s32)D_00162460.unk191E);
        D_00162460.unk191E[len0] = 0;
        D_00162460.unk195B[0] = len0;
        seg = &D_00162460.segs[0];
        n = func_000DB9B4(&D_00162460.segText[seg->textPos], seg->len, D_00162460.unk24DE - seg->rest, buf);
        D_00162460.unk197A[func_000DB98C(buf, n)] = 1;
    }
    n = func_000DB9B4(D_00162460.unk4138_arr, D_00162460.unk417C_nv, len, D_00162460.unk4138_arr);
    h = func_000DB98C(D_00162460.unk4138_arr, n);
    if (D_00162460.unk197A[h] == 0) {
        D_00162460.unk197A[h] = 1;
        ret = 1;
        goto done;
    } else {
        for (i = 0; i < D_00162460.unk24E0; i++) {
            seg = &D_00162460.segs[i];
            if (D_00162460.segText[seg->textPos] != D_00162460.unk4138_arr[0]) {
                continue;
            }
            segLen = seg->len;
            func_000DB9B4(&D_00162460.segText[seg->textPos], segLen, D_00162460.unk24DE - seg->rest, buf);
            if (func_000CEAE8(buf, D_00162460.unk4138_arr) != 0) {
                continue;
            }
            if (D_00162460.unk4176 & 0x200) {
                ret = 0;
                goto done;
            }
            if (segLen == D_00162460.unk417C_nv) {
                if (((seg->flags & 0x4000) && !(D_00162460.unk4176 & 0x4000)) ||
                    ((s16)(seg->flags & 0x8000) && !(s16)(D_00162460.unk4176 & 0x8000))) {
                    seg->flags = D_00162460.unk4176;
                }
                ret = 0;
                goto done;
            }
            ret = 0;
            goto done;
        }
        ret = 1;
        D_00162460.unk197A[h] = 1;
    }
done:
    D_00162460.unk4138_arr[D_00162460.unk417C_nv] = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DBAC4);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000D9FD8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000DBD58_v150(s16 rest) {
    struct ImeSegment *seg;

    if (!(D_00162460.unk24E0 < 300 && D_00162460.unk417C_nv + D_00162460.unk3D42 < 1200)) {
        return -1;
    }
    if (D_00162460.unk417C_nv <= 0) {
        return 0;
    }
    func_000CEA48(D_00162460.unk417C_nv, D_00162460.unk4138_arr, D_00162460.unk3D42 + D_00162460.segText);
    seg = &D_00162460.segs[D_00162460.unk24E0];
    seg->len = D_00162460.unk417C_nv;
    seg->rest = D_00162460.unk24DE - rest;
    seg->flags = D_00162460.unk4176;
    seg->textPos = D_00162460.unk3D42;
    seg->attr = D_00162460.unk4178;
    seg->form[0] = D_00162460.unk410E_nv;
    seg->form[1] = D_00162460.unk410F_nv;
    seg->form[2] = D_00162460.unk4110_arr[0];
    seg->form[3] = D_00162460.unk4110_arr[1];
    if (D_00162460.unk410E_nv & 8) {
        seg->form[3] = D_00162460.unk410D_nv;
    }
    D_00162460.unk3D42 = D_00162460.unk3D42 + D_00162460.unk417C_nv;
    D_00162460.unk24E0 = D_00162460.unk24E0 + 1;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
s16 func_000DBE6C(void) {
    s16 best = 0;
    func_000CE998(&D_00162460.unk10F8[0], 0x20, 0xFF);
    D_00162460.unk1154 = 0;
    s16 i;
    for (i = 0x1F; i >= 0; i--) {
        u8 *p = (u8 *)&D_00162460.index[i];
        if (p[2] < D_00162460.unk24DE) {
            func_000D60F4(p);
        } else {
            s16 v = p[6];
            D_00162460.unk10F8[D_00162460.unk1154] = (u8)i;
            if (v > best) {
                best = v;
            }
            D_00162460.unk1154++;
        }
    }
    return best;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DBE6C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000DBF28(s16 a0) {
    s16 i;
    if (a0 == 0) {
        u8 *ime = (u8 *)&D_00162460;
        *(s16 *)(ime + 0x29A) = -1;
        *(s16 *)(ime + 0x298) = -1;
        *(s16 *)(ime + 0x296) = -1;
        ime[0x259] = 0;
        ime[0x1DF] = 0;
        ime[0x165] = 0;
        func_000CEA28(ime + 0x368, 0xD80);
        func_000CEA28(ime + 0x11C, 4);
        func_000CEA28(ime + 0x120, 4);
        func_000CEA28(ime + 0x124, 4);
        *(s16 *)(ime + 0x115C) = -1;
        *(s16 *)(ime + 0x115A) = -1;
    }
    D_00162460.unk114C = 0;
    D_00162460.unk114A = 0;
    D_00162460.unk10F2 = 0;
    D_00162460.unk1130 = 0;
    D_00162460.unk1146 = 0;
    D_00162460.unk1144 = 0;
    D_00162460.unk10EA = 0;
    D_00162460.unk1166 = 0;
    D_00162460.unk1164 = 0;
    D_00162460.unk1162 = -2;
    *(s16 *)D_00162460.pad4136 = -2;
    D_00162460.userDict.unk1E = -2;
    D_00162460.userDict.targetIdx = 0;
    for (i = 0; i < D_00162460.unk42BC; i++) {
        u8 *p = (u8 *)&D_00162460 + i * 0x78;
        *(s16 *)(p + 0x42E2) = 0;
        *(s16 *)(p + 0x42E4) = 0;
        *(s16 *)(p + 0x4304) = 0;
        *(s16 *)(p + 0x4306) = -1;
        *(s32 *)(p + 0x4300) = 0;
        *(s32 *)(p + 0x4338) = 0;
    }
    D_00162460.unk42BE = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DBF28);
#endif

#if FW_VERSION < 200
void func_000DC040(void) {
    if (D_00162460.unk24DA == 0 && D_00162460.unk24DC == 0 && D_00162460.unk11C2 == D_00162460.unk11C7) {
        D_00162460.index[64].unk0C[2] = 8;
        D_00162460.slots[2].unk09[1] = 1;
        D_00162460.index[64].unk00 = 4;
        D_00162460.slots[2].unk08 = 0;
        D_00162460.slots[2].unk09[2] = 0x80;
        D_00162460.index[64].unk01 = 0x80;
        D_00162460.slots[2].unk09[0] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DC040);
#endif

#if FW_VERSION < 200
s32 func_000DC334(s16 a0, s16 a1);
s32 func_000DC0A4(void) {
    s16 s0;
    s16 s1;
    s16 s2;
    s16 s4 = 0;
    s32 s5 = 0;
    s16 s6 = 0;
    s32 ret = 0;

    D_00162460.unk1144 = 0;
    if (D_00162460.unk3D52 < 2) {
        s32 diff = D_00162460.unk24DE - D_00162460.unk24DC;
        if (diff > 0x32) {
            diff = 0x32;
        }
        s2 = diff;
        for (;;) {
            s1 = D_00162460.unk24DC + D_00162460.unk1144;
            s4 = s2 - D_00162460.unk1144 + 1;
            for (s0 = 1; s0 <= s4; s0++) {
                ret = func_000DC334(s1, s0);
                if ((u16)(ret - 2) < 2) {
                    if (D_00162460.unk1144 + s0 - 1 < 0x1E) {
                        D_00162460.unk1144 = D_00162460.unk1144 + s0 - 1;
                    }
                    break;
                }
            }
            if (ret == 3 || D_00162460.unk1144 == s2) {
                if ((s16)D_00162460.unk3F8A[D_00162460.unk24DC + D_00162460.unk1144] != -1) {
                    break;
                }
            }
            if (D_00162460.unk1144 == s6) {
                s5 = 1;
                break;
            }
            s6 = D_00162460.unk1144;
            s5 = 0;
        }
    } else {
        D_00162460.unk1144 = D_00162460.unk24DE;
    }

    if (D_00162460.unk3D52 == 0 && s5 != 0) {
        return -1;
    }
    if (s5 != 0) {
        s2 = D_00162460.unk1144 + s4 - 1;
    } else {
        s2 = D_00162460.unk1144;
    }
    if (s2 >= 0x1E) {
        s2 = 0x1E;
    }
    if (s2 == 0x1E) {
        while ((s16)D_00162460.unk3F8A[D_00162460.unk24DC + s2] == -1) {
            s2--;
        }
    }
    if (D_00162460.unk3D52 == 3 || s2 == 0) {
        return s2;
    }
    s1 = D_00162460.unk24DC + 1;
    for (s0 = 1; s0 < s2; s0++, s1++) {
        if (D_00162460.unk3DBA[s1] != D_00162460.unk3DBA[s1 - 1] &&
            (D_00162460.unk3DBA[s1 - 1] & 0x80) == 0) {
            break;
        }
    }
    return s0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DC0A4);
#endif

#if FW_VERSION < 200
extern u8 D_0019DBEC[];
extern u8 D_0019DC00[];
s32 func_000DC334(s16 a0, s16 a1) {
    s32 ret = func_000D61FC(a0, a1);
    if (ret == 2) {
        u8 prev = (a0 > 0) ? D_00162460.unk3D54[a0 - 1] : 0;
        u8 c = D_00162460.unk3D54[a0];
        u8 next = (a0 + 1 < D_00162460.unk24DE) ? D_00162460.unk3D54[a0 + 1] : 0;
        if (next == 0xAF) {
            c = 0;
        }
        s16 i;
        for (i = 0; i < 0x11; i++) {
            if (D_0019DBEC[i] >= c) {
                break;
            }
        }
        if (D_0019DBEC[i] == c) {
            ret = 3;
        } else {
            if (c == 0xA6 || c == 0xC9) {
                c = next;
            } else if (c == 0xC6 || c == 0xD9) {
                c = next;
            } else if (c == 0xD4) {
                c = next;
            } else if (c == 0xCA && (u8)(next + 0x22) >= 2) {
                c = next;
            } else if (c == 0xC4 && next != 0xDE) {
                c = next;
            } else if (c == 0xD3) {
                c = next;
            } else if (prev == 0xB6 && c == 0xD7) {
                c = next;
            } else if (prev == 0xD6 && c == 0xD8) {
                c = next;
            } else if (c == 0xCD && (u8)(next + 0x22) >= 2) {
                c = next;
            } else if (next == 0xDE && (c == 0xB6 || c == 0xC3)) {
                if (a0 + 2 < D_00162460.unk24DE) {
                    c = D_00162460.unk3D54[a0 + 2];
                } else {
                    return ret;
                }
            } else {
                c = 0;
            }
            if (c != 0) {
                for (i = 0; i < 0xF; i++) {
                    if (D_0019DC00[i] >= c) {
                        break;
                    }
                }
                if (D_0019DC00[i] != c) {
                    ret = 3;
                }
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DC334);
#endif

#if FW_VERSION < 200
void func_000DC570(s16 a0, s16 a1) {
    D_00162460.unk10F0 = -1;
    if (*(s16 *)&D_00162460.pad24E0[0x1864] != 0) {
        return;
    }
    s16 mode = D_00162460.unk3D52;
    if (mode == 3) {
        return;
    }
    if (mode == 1) {
        if (D_00162460.unk24DA + D_00162460.slots[0].unk02 == D_00162460.unk24DE) {
            return;
        }
    }
    D_00162460.unk10EC = 0;
    s32 v = D_00162460.unk10E8 << 5;
    D_00162460.unk1156 = v - 0x20;
    D_00162460.unk1158 = v;
    func_000DC5F4(a0, a1);
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DC570);
#endif

#if FW_VERSION < 200
void func_000DC5F4(s16 a0, s16 a1) {
    s16 limit;
    s16 n;
    s16 pos;
    s16 kind;
    s16 first;
    u8 c0;
    u8 c1;
    u8 c2;
    u8 c3;

    if (D_00162460.unk296 == -1) {
        return;
    }
    D_00162460.unk1148 = 1;
    limit = D_00162460.slots[a1 - 1].unk05[1] != 0 ? D_00162460.slots[a1 - 1].unk02 : 0x64;
    if (limit == 0x64 && D_00162460.index[D_00162460.unk296].unk02 >= 2) {
        limit = D_00162460.index[D_00162460.unk296].unk02;
    }
    pos = D_00162460.unk24DA + D_00162460.index[D_00162460.unk296].unk02;
    c0 = D_00162460.unk3D54[pos];
    c1 = pos > 0 ? D_00162460.unk3D54[pos - 1] : 0;
    c2 = pos >= 2 ? D_00162460.unk3D54[pos - 2] : 0;
    c3 = pos >= 3 ? D_00162460.unk3D54[pos - 3] : 0;
    n = D_00162460.index[D_00162460.unk296].unk02 - D_00162460.index[D_00162460.unk296].unk05[1];
    if ((n >= 2 && c2 == 0xB6 && c1 == 0xC9 && c0 == 0xB3) ||
        (n >= 3 && (c3 == 0xC9 && c2 == 0xD0) && (c1 == 0xC4 && c0 == 0xB5)) ||
        ((c3 == 0xC9 && c2 == 0xD3) && c1 == 0xC4)) {
        limit--;
    } else if (n >= 3 && c3 == 0xB6 && c2 == 0xB6 && c1 == 0xDE && c0 == 0xB8) {
        limit -= 2;
    }
    if (a1 == 2 && limit >= 2) {
        if (limit == 0x64) {
            limit = D_00162460.slots[1].unk05[1] != 0 ? D_00162460.slots[1].unk02 : 0x64;
        }
        n = D_00162460.slots[0].unk05[1] - D_00162460.slots[1].unk02;
        first = D_00162460.slots[0].unk05[1];
        kind = D_00162460.unk11C[1] & 0x60;
        if (n < 0) {
        } else if (kind == 0x20 && n <= 0) {
            limit = first;
        } else if (kind == 0x40 && n < 2) {
            limit = first - 1;
        } else if (kind == 0x60 && n < 3) {
            limit = first - 2;
        }
        if (kind != 0 && func_000CE918(D_00162460.unk1A2) < 5 && D_00162460.slots[1].unk02 == D_00162460.slots[1].unk05[1]) {
            return;
        }
        c0 = D_00162460.unk3D54[D_00162460.unk24DA];
        c1 = D_00162460.unk3D54[D_00162460.unk24DA + 1];
        c2 = D_00162460.unk3D54[D_00162460.unk24DA + 2];
        if (kind != 0) {
        } else if (first >= 4 && c0 == 0xC4 && c1 == 0xDE && c2 == 0xB3) {
            limit = 4;
        } else if (first >= 3 && (c1 == 0xB3 && (c0 == 0xBA || c0 == 0xBF))) {
            limit = 3;
        }
    }
    if (limit >= 2) {
        D_00162460.unk10F0 = func_000D751C(limit, a0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DC5F4);
#endif

#if FW_VERSION < 200
void func_000DCD0C(s32);
s32 func_000DCA84(void);
void func_000DC9C8(s32 a0_i) {
    s16 a0 = (s16)a0_i;
    func_000DCD0C(0);
    func_000DCE50(0);
    func_000DC570(a0, 1);
    if (D_00162460.unk10F0 != -1) {
        func_000DCD0C(1);
        func_000DCE50(1);
        if (func_000DCA84() == 1) {
            func_000DC570(a0, 2);
            if (D_00162460.unk10F0 != -1) {
                func_000DCD0C(2);
                func_000DCE50(2);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DC9C8);
#endif

#if FW_VERSION < 200
s32 func_000DCA84(void) {
    s16 base = D_00162460.unk24DA;
    u8 c0 = D_00162460.unk3D54[base];
    u8 c1 = D_00162460.unk3D54[base + 1];
    u8 c2 = D_00162460.unk3D54[base + 2];
    if (func_000CE918(D_00162460.unk128) == 6) {
        if (func_000CE918(D_00162460.unk1A2) != 4) {
            return 1;
        }
        if (D_00162460.slots[1].unk02 != D_00162460.slots[1].unk05[1]) {
            return 1;
        }
    }
    if ((D_00162460.slots[0].unk0C[1] & 0x60) != 0 || (D_00162460.slots[1].unk0C[1] & 0x60) != 0) {
        return 1;
    }
    if (D_00162460.slots[0].unk03 != 0) {
        return 1;
    }
    if (D_00162460.slots[0].unk19[2] != 0 && D_00162460.slots[1].unk19[1] != 0) {
        return 1;
    }
    if (D_00162460.slots[0].unk05[1] == D_00162460.slots[0].unk02 - 2) {
        u8 *eng = (u8 *)&D_00162460 + D_00162460.unk24DA;
        u8 off = D_00162460.slots[0].unk05[1];
        if (((struct PafImeEngine *)(eng + off))->unk3D54[0] == 0xC6) {
            if (((struct PafImeEngine *)(eng + off))->unk3D54[1] == 0xC3) {
                return 1;
            }
        }
    }
    if (D_00162460.slots[1].unk05[1] == D_00162460.slots[1].unk02 - 1) {
        if (D_00162460.slots[1].unk0C[3] & 8) {
            return 1;
        }
    }
    if (D_00162460.slots[1].unk02 >= 4 && c0 == 0xC4 && c1 == 0xDE && c2 == 0xB3) {
        return 1;
    }
    if (D_00162460.slots[1].unk02 >= 3 && (c1 == 0xB3 || c1 == 0xC9) && (c0 == 0xBA || c0 == 0xBF)) {
        return 1;
    }
    if (D_00162460.slots[1].unk02 >= 3 && c1 == 0xB3 && c0 == 0xD3) {
        return 1;
    }
    if (D_00162460.slots[1].unk02 >= 2 && D_00162460.slots[1].unk05[1] == D_00162460.slots[1].unk02 - 1) {
        if ((D_00162460.slots[1].unk0C[2] & 8) != 0) {
            u8 *r = &D_00162460.unk3D54[D_00162460.unk24DA + D_00162460.slots[1].unk02];
            if (r[-1] == 0xB6) {
                if (r[0] != 0xD7 && r[0] != 0xBC) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DCA84);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000DD1AC(struct ImeIndexEntry *);
void func_000DCD0C(s32 idx_i) {
    s16 idx = (s16)idx_i;
    u8 *p = 0;
    switch (idx) {
    case 0:
        D_00162460.unk10EA = D_00162460.unk296;
        D_00162460.unk110 = D_00162460.unk112;
        p = D_00162460.unk11C;
        func_000CE940(D_00162460.unk128, D_00162460.unk165);
        break;
    case 1:
        D_00162460.unk10EA = D_00162460.unk10F0;
        D_00162460.unk114 = D_00162460.unk4176;
        p = D_00162460.unk10F4;
        func_000CE940(D_00162460.unk1A2, D_00162460.unk4138_arr);
        break;
    case 2:
        D_00162460.unk10EA = D_00162460.unk10F0;
        D_00162460.unk118 = D_00162460.unk4176;
        p = D_00162460.unk10F4;
        func_000CE940(D_00162460.unk21C, D_00162460.unk4138_arr);
        break;
    }
    func_000CEA48(0x24, (u8 *)&D_00162460.index[D_00162460.unk10EA], (u8 *)&D_00162460.slots[idx]);
    func_000CEAC4(p, D_00162460.slots[idx].unk0C);
    func_000DD040(&D_00162460.slots[idx]);
    func_000DD1AC(&D_00162460.slots[idx]);
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DCD0C);
#endif

#if FW_VERSION < 200
void func_000DCE50(s16 slot) {
    u8 *list;
    s16 i;
    s16 no;

    list = NULL;
    switch (slot) {
        case 0:
            list = D_00162460.unk29C;
            break;
        case 1:
        case 2:
            list = D_00162460.unk10F8;
            break;
    }
    i = 0;
    no = slot * 15;
    while (list[i] != 0xFF && i < 14) {
        if (D_00162460.slots[slot].unk02 == D_00162460.index[list[i]].unk02) {
            func_000CEA48(sizeof(struct ImeLink), (u8 *)&D_00162460.index[list[i]], (u8 *)&D_00162460.links[no]);
            D_00162460.links[no].no = list[i];
        }
        i++;
        no++;
    }
    D_00162460.links[no].unk00 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DCE50);
#endif

#if FW_VERSION < 200
void func_000DCFD0(void) {
    s16 n;
    func_000CEA28(D_00162460.unk128, 0x3D);
    func_000CEF34(D_00162460.unk24DA, D_00162460.unk15A6, (s32)D_00162460.unk128, (s32)&n);
    D_00162460.unk128[n] = 0;
    D_00162460.slots[0].unk05[1] = D_00162460.unk15A6;
    D_00162460.slots[0].unk02 = D_00162460.slots[0].unk05[1];
    D_00162460.unk110 = 0x8000;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DCFD0);
#endif

#if FW_VERSION < 200
void func_000DD040(struct ImeIndexEntry *entry) {
    u8 a;
    u8 b;

    a = entry->unk08;
    b = entry->unk02 - entry->unk07;
    if (b == 0 && entry->unk0C[2] != 0) {
        if ((s8)entry->unk0C[2] < 0) {
            a = 8;
        } else if (entry->unk0C[2] & 0x40) {
            a = 1;
        } else if (entry->unk0C[2] & 0x20) {
            a = 0x20;
        } else if (entry->unk0C[2] & 0x10) {
            a = 5;
        } else if (entry->unk0C[2] & 8) {
            if ((s8)entry->unk0C[1] < 0) {
                a = 0x14;
            } else {
                a = 4;
            }
        } else if (entry->unk0C[2] & 4) {
            a = 0x10;
        } else if (entry->unk0C[2] & 2) {
            a = 2;
        } else if (entry->unk0C[2] & 1) {
            if ((s8)entry->unk0C[1] & 4) {
                a = 0x16;
            } else {
                a = 6;
            }
        }
    } else if (a & 1) {
        if ((s8)a < 0) {
            a = 3;
        } else if (a & 0x40) {
            a = 8;
        } else if (a & 0x30) {
            a = 2;
        } else if ((a & 8) && entry->unk0C[2] == 8 && b == 1) {
            a = 7;
        } else if ((a & 4) && entry->unk0C[3] != 0) {
            a = 9;
        } else {
            a = 0;
        }
    } else if ((a & 0x11) == 0x10) {
        a = 8;
    } else if (b != 0) {
        a = 0;
    } else if ((a & 0x41) == 0x40) {
        a = 2;
    } else {
        a = 0;
    }
    entry->unk08 = a;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DD040);
#endif

#if FW_VERSION < 200
void func_000DD1AC(struct ImeIndexEntry *entry) {
    u8 v = 0x20;
    if (entry->unk0C[3] == 0) {
        if ((entry->unk0C[2] & 2) == 0) {
            v = (entry->unk0C[2] & 0xD) ? 0x80 : 0x40;
        }
    }
    entry->unk09[2] = v;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DD1AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000D0100(void);
void func_000DD1DC(void) {
    if (D_00162460.unk3E88_nv != 0) {
        D_00162460.unk1198 = (struct ImeInput *)D_00162460.unk3ED0;
    } else if (D_00162460.unk3E86_nv != 0) {
        D_00162460.unk1198 = (struct ImeInput *)&D_00162460.unk3E8E;
    }
    if (D_00162460.unk3E88_nv == 2) return;
    if (D_00162460.unk3E88_nv == 1 || D_00162460.unk3E86_nv == 1) {
        D_00162460.unk1194 = 2;
        func_000D0100();
        if (D_00162460.unk3E88_nv != 1) {
            func_000CEAC4(D_00162460.unk3E8A, &D_00162460.slots[0].unk08);
            u8 c = D_00162460.slots[0].unk08;
            if (c == 4 || c == 6 || c == 0x16) {
                D_00162460.slots[0].unk08 = 0;
            }
        }
        func_000CEAC4(&D_00162460.slots[0].unk08, &D_00162460.slots[0].unk08 + 0xEC4);
    } else if (D_00162460.unk3E86_nv == 2) {
        func_000DD2CC();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DD1DC);
#endif

#if FW_VERSION < 200
void func_000DD2CC(void) {
    if (D_00162460.unk1198->text[D_00162460.unk1198->len - 1] >= '0' &&
        D_00162460.unk1198->text[D_00162460.unk1198->len - 1] <= '9') {
        D_00162460.slots[0].unk08 = 0x10;
        D_00162460.slots[0].unk09[2] = 0x80;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DD2CC);
#endif

#if FW_VERSION < 200
void func_000DD424(void);
void func_000DD464(void);
void func_000DD30C(s32 a0_i) {
    s16 a0 = (s16)a0_i;
    switch (a0) {
    case 0:
        func_000DD424();
        func_000DD464();
        D_00162460.unk15A8 = 0;
        D_00162460.unk10E8 = 0;
        D_00162460.unk10EC = 0;
        D_00162460.unk10EE = 0;
        D_00162460.unk15A4 = 0;
        D_00162460.unk159A = 0;
        D_00162460.unk159C = 0;
        D_00162460.unk15A2 = 0;
        D_00162460.unk3E84 = 0;
        D_00162460.unk1194 = 1;
        break;
    case 1:
        func_000CEAC4(D_00162460.unk3D4E, &D_00162460.slots[0].unk08);
        break;
    case 3:
        func_000CEAC4(D_00162460.unk3D4E, &D_00162460.slots[0].unk08);
        func_000DBF28(0);
        D_00162460.index[0].unk0C[2] = 8;
        D_00162460.index[0].unk01 = 0x80;
        D_00162460.index[0].unk00 = 4;
        D_00162460.unk10E8 = 1;
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DD30C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_00128F6C);

void func_00129358(void) {
    D_001E0ECC.unk41C2 = 0;
    D_001E0ECC.unkDE = 0;
    D_001E0ECC.unkDC = 0;
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00129370);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00129414);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012946C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001294C0);

void func_001295FC(void) {
    func_0012962C();
    D_001E0ECC.unk15F3 = 0;
    D_001E0ECC.unk4138 = 0;
    D_001E0ECC.unk417C = 0;
}

void func_0012962C(void) {
    D_001E0ECC.unk4110 = 0;
    D_001E0ECC.unk410F = 0;
    D_001E0ECC.unk410E = 0;
    D_001E0ECC.unk410D = 0;
    D_001E0ECC.unk410C = 0;
    D_001E0ECC.unk4111 = 0;
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00129650);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00129714);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00129794);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012980C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012989C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001299B0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00129A24);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00129A60);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00129B3C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00129DF8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00129EC8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00129F5C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00129F94);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012A374);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012A3FC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012A474);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012A4D8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012A5E8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012A710);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012A770);

void func_0012A7F8(void) {
    D_001E0ECC.unkD8 = -1;
    D_001E0ECC.unk100 = -1;
    D_001E0ECC.unkE2 = -1;
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012A814);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012AA04);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012AB14);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012AB70);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012ABCC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012AC68);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012ACC4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012AD20);

s32 func_0012AD7C(void) {
    s32 temp_v0;

    temp_v0 = func_00127568((s32) &D_001E0ECC, (s32) &D_001E8ED8, D_001E0ECC.unk14->unk14, (s32) (s16) (D_001E0ECC.unk14->unk26 * (D_001E0ECC.unk14->unk2C + 1)));
    D_001E0ECC.unkCC = temp_v0;
    return (temp_v0 != 0) ? 0 : -1;
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012ADE0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012AE2C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012AFC0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012B24C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012B2B8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012B4B0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012B4FC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012B5BC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012B618);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012B684);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012B73C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012B8EC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012BBB0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012BC60);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012BD08);

s32 func_0012BD78(void) {
    s32 var_s0;

    var_s0 = 1;
    if (func_0012BC60() != -1) {
        var_s0 = 0;
        func_0012B4FC(0, (s32) &D_001E504A);
    }
    return var_s0;
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012BDBC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012BE70);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012BFA4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012C120);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012C178);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012C1CC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012C280);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012C2F0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012C45C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012C680);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012C7A8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012C87C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012CC84);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012CE20);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012CF74);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012CFF4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012D0DC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012D18C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012D25C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012D2F8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012D3C4);

void func_0012D424(s32 arg0) {
    func_00125D58(arg0, 0x24);
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012D440);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012D52C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012D5DC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012D658);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012D6C4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012D724);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012D93C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012DB04);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012DB64);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012DC34);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012DD80);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012DE8C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012DFC8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012E16C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012E36C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012E3C4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012E84C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012EF90);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012F228);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012F398);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012FC64);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012FCAC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012FE2C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0012FFA8);

void func_0012FFFC(s16 arg0, s16 arg1, s16 arg2) {
    D_001E4FC6 = 3;
    func_001300B8(0, (s32) arg0, (s32) arg1, (s32) arg2);
}

void func_00130038(s16 arg0, s16 arg1, s16 arg2) {
    D_001E4FC6 = 7;
    func_001300B8(1, (s32) arg0, (s32) arg1, (s32) arg2);
}

void func_00130074(s16 arg0, s16 arg1, s16 arg2) {
    D_001E0ECC.unk40FA = 5;
    D_001E0ECC.unk42BE = 0;
    func_001300B8(2, (s32) arg0, (s32) arg1, (s32) arg2);
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_001300B8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001302E4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013047C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00130580);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00130900);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00130CA8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00131008);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001310BC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00131434);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00131668);

void func_001317F0(s32 arg0) {
    func_0013180C(arg0, 0);
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013180C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001318A8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00131FC0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00132164);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00132238);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013232C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001324F0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001327F0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013288C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00132954);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00132A74);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00132B68);

s32 func_00132C74(s32 arg0) {
    s32 temp_a0;
    s32 var_a0;

    temp_a0 = arg0 & 0xFF;
    var_a0 = 0;
    if ((((temp_a0 == 0xA1) | (temp_a0 == 0xA4)) != 0) || (((temp_a0 == 0x2E) | (temp_a0 == 0x2C)) != 0)) {
        var_a0 = 1;
    }
    return var_a0;
}

s32 func_00132CBC(u8 *arg0, s32 arg1) {
    s32 var_a1;
    s32 var_v1;
    u8 *var_a0;
    u8 temp_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v1 = 0;
    if (var_a1 >= 0) {
        do {
            temp_v0 = *var_a0;
            var_a1 -= 1;
            var_a0 += 1;
            var_v1 = (var_v1 + temp_v0) & 0xFF;
        } while (var_a1 >= 0);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00132CE4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00132DF4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00133088);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013319C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00133258);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00133370);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001333D4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00133664);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001338A0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00133924);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00133CF8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00133DB4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013403C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00134180);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00134300);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00134370);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001344DC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013450C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001345FC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013463C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00134730(void) {
#if FW_VERSION < 200
    func_000CEA28((u8 *) &D_00163620, 0x14);
#else
    func_000CEA28((s32) &D_00163620, 0x14);
#endif
}

#if FW_VERSION < 200
void func_000DD424(void) {
    func_000CEA28(D_00162460.unk119C, 0x24);
    D_00162460.unk155A = 0;
    D_00162460.unk15AA = 0;
    D_00162460.unk15AC = 0;
}

void func_000DD464(void) {
    func_000CEA28(D_00162460.slots, sizeof(D_00162460.slots));
    func_000CEA28(D_00162460.links, sizeof(D_00162460.links));
    D_00162460.unk128[0] = 0;
    D_00162460.unk1A2[0] = 0;
    D_00162460.unk21C[0] = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DD424);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000DD464);
#endif

s32 func_000DD4B0(void) {
    s32 temp_v0;

    func_000DD6E4();
    temp_v0 = func_000DD4E8();
    func_000DD7D4(temp_v0);
    return temp_v0;
}

#if FW_VERSION < 200
s16 func_000DD4E8(void) {
    s16 ret;
    s16 t;
    s16 r;

    if (D_00162460.unk24DE == 0) {
        ret = 0x20;
        goto done;
    }
    if (D_00162460.unk24DA >= D_00162460.unk24DE) {
        goto finish;
    }
    if (D_00162460.unk24DC >= D_00162460.unk24DE) {
        D_00162460.unk1598 = 0;
        goto finish;
    }
    if (D_00162460.unk10EE == 0) {
        if (D_00162460.unk10E8 == 0) {
            D_00162460.unk10EC = D_00162460.slots[0].unk02;
            func_000DBF28(0);
            if (D_00162460.unk1194 == 2) {
                func_000DC040();
            }
            D_00162460.unk10E8++;
        }
    loop:
        r = func_000D9D8C();
        if (r == 0 || D_00162460.unk3D52 == 2) {
            D_00162460.unk10EE = 0;
            ret = r;
            goto done;
        }
        switch (D_00162460.unk10E8) {
        case 0:
            D_00162460.unk10E8++;
            goto loop;
        case 1:
            D_00162460.unk10E8++;
            func_000DF154();
            if (D_00162460.slots[1].unk02 != 0) {
                D_00162460.unk10EC = D_00162460.unk10EC - (D_00162460.slots[0].unk02 - D_00162460.slots[1].unk02);
                func_000DBF28(1);
                goto loop;
            }
        case 2:
            D_00162460.unk10E8++;
            if (D_00162460.slots[2].unk02 != 0) {
                D_00162460.unk10EC = D_00162460.unk10EC - (D_00162460.slots[1].unk02 - D_00162460.slots[2].unk02);
                func_000DBF28(1);
                goto loop;
            }
            if (D_00162460.unk1194 == 2 && D_00162460.slots[2].unk09[2] == 0x80) {
                func_000DBF28(1);
                D_00162460.unk10F2 = 1;
                goto loop;
            }
        case 3:
            func_000DE000();
            break;
        }
    }
finish:
    if (D_00162460.unk24DA == 0) {
        t = 0;
        D_00162460.unk3E84 = 0;
    } else {
        t = func_000DD834();
    }
    if (t & 0x20) {
        ret = t;
    } else {
        ret = func_000DDA10_v150(t);
    }
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DD4E8);
#endif

#if FW_VERSION < 200
void func_000DD1DC(void);
void func_000DD6E4(void) {
    D_00162460.unk24D8 = 0;
    *(s16 *)D_00162460.pad3D44 = D_00162460.unk41E8 & 1;
    if (D_00162460.unk3D52 != 2 && D_00162460.unk1194 == 1) {
        if (*(s16 *)(void *)&D_00162460.unk3E86 != 0 || *(s16 *)(void *)&D_00162460.unk3E88 == 1) {
            if (D_00162460.unk24DA == 0 && D_00162460.unk24DC == 0) {
                func_000DD1DC();
            }
        }
    }
    if (D_00162460.unk3D52 == 2) {
        D_00162460.unk159E = D_00162460.unk24DA;
        D_00162460.unk15A0 = D_00162460.unk24DC;
        D_00162460.unk24DA = 0;
        D_00162460.unk24DC = 0;
    }
    if (D_00162460.unk15A4 == 1) {
        if (*(s16 *)&D_00162460.unk15A2 <= D_00162460.unk24DA) {
            D_00162460.unk24DA = D_00162460.unk159A;
            D_00162460.unk24DC = D_00162460.unk159C;
        }
        D_00162460.unk15A4 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DD6E4);
#endif

#if FW_VERSION < 200
void func_000DD7D4(s32 a0) {
    if ((a0 & 2) != 0) {
        D_00162460.unk15A4 = 1;
        D_00162460.unk159A = D_00162460.unk24DA;
        D_00162460.unk159C = D_00162460.unk24DC;
        D_00162460.unk15A2 = D_00162460.unk3E84;
        D_00162460.unk24DA = D_00162460.unk3E84;
    }
    if (D_00162460.unk3D52 == 2) {
        D_00162460.unk24DA = D_00162460.unk159E;
        D_00162460.unk24DC = D_00162460.unk15A0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DD7D4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000DD8F8(void);
s16 func_000DD834(void) {
    func_000DD8F8();
    if (D_00162460.unk15AA > D_00162460.unk15AC) {
        D_00162460.unk15AC = D_00162460.unk15AA;
    }
    D_00162460.unk3F7E = D_00162460.unk15AA - D_00162460.unk119C[5] - D_00162460.unk119C[4];
    D_00162460.unk3F80 = D_00162460.unk15AC - D_00162460.unk119C[5] - D_00162460.unk119C[4];
    if (D_00162460.unk3F7E < 0) D_00162460.unk3F7E = 0;
    if (D_00162460.unk3F80 < 0) D_00162460.unk3F80 = 0;
    D_00162460.unk15A8 = D_00162460.unk3E84;
    D_00162460.unk3E84 = D_00162460.unk24DA;
    if (D_00162460.unk24DA >= D_00162460.unk24DE) {
        return (D_00162460.unk24D8 > 0) ? 0x22 : 0x20;
    }
    return (D_00162460.unk24D8 > 0) ? 2 : 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DD834);
#endif

#if FW_VERSION < 200
void func_000DD8F8(void) {
    D_00162460.unk3D4C = D_00162460.unk1558;
    D_00162460.unk24D8 = func_000CE918(D_00162460.unk155A_arr);
    D_00162460.unk3D4A = (u8)D_00162460.unk24D8;
    func_000CE940(D_00162460.unk249A, D_00162460.unk155A_arr);
    func_000CEA48(4, &D_00162460.unk119C[8], D_00162460.unk3D46);
    func_000CEA48(4, &D_00162460.unk119C[14], &D_00162460.unk6D94[0]);
    if (D_00162460.unk119C[14] & 8) {
        D_00162460.unk6D94[3] = D_00162460.unk119C[13];
    }
    D_00162460.unk3D4B = D_00162460.unk119E - D_00162460.unk119C[6];
    if (D_00162460.unk3D4B != 0) {
        s32 off = (s16)D_00162460.unk3E84 + D_00162460.unk119C[6] - D_00162460.unk11A1 - D_00162460.unk11A0_b;
        s16 r = ((s16 (*)(s16, u8 *, s16, u8 *))func_000CF0BC)(1, &D_00162460.unk3D54[off], D_00162460.unk3D4B, &D_00162460.unk249A[D_00162460.unk24D8]);
        D_00162460.unk24D8 += r;
    }
    D_00162460.unk249A[D_00162460.unk24D8] = 0;
    if (D_00162460.unk3D4A == 0) {
        D_00162460.unk3D4B = 0;
        D_00162460.unk3D4A = (u8)D_00162460.unk24D8;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DD8F8);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DBC90);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000DDA10_v150(s16 flags) {
    u8 *slot = (u8 *)&D_00162460.slots[D_00162460.unk1598];
    if ((D_00162460.unk10EE == 0 && slot[3]) || (D_00162460.unk10EE == 1 && (slot[3] & 0xF) && (slot[3] & 0xF0))) {
        func_000DDB64(0);
        D_00162460.unk10EE = D_00162460.unk10EE + 1;
        flags |= 0x10;
        goto end;
    }
    D_00162460.unk15A6 = 0;
    if (D_00162460.unk296 == -1 && D_00162460.unk1598 == 0) {
        if ((s16)(D_00162460.unk15A6 = func_000DC0A4()) == -1) {
            flags = 0;
            D_00162460.unk24D8 = 0;
            D_00162460.unk3E84 = D_00162460.unk15A8;
            goto end;
        }
    }
    if (D_00162460.unk24DC > 0) {
        func_000DDB64(1);
    }
    if (D_00162460.unk24DC < D_00162460.unk24DE) {
        func_000DDE4C();
        D_00162460.unk24DC = D_00162460.unk24DA + D_00162460.slots[0].unk02;
        D_00162460.unk10E8 = 0;
        D_00162460.unk10EE = 0;
    }
end:
    return flags;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000DDB64(s16 arg0) {
    func_000DD424();
    if (arg0 == 0) {
        func_000DDBA8();
    } else {
        func_000DDCCC();
    }
}

#if FW_VERSION < 200
extern u8 D_0011FA74[];
extern u8 D_0019DB2C[][5];
void func_000DDBA8(void) {
    u8 *slot = (u8 *)&D_00162460.slots[D_00162460.unk1598];
    if (D_00162460.unk10EE == 0) {
        s32 lo = slot[3] & 0xF;
        if (lo != 0) {
            u8 len = D_0011FA74[lo - 1];
            func_000CEA48(len, D_0019DB2C[lo - 1], D_00162460.unk155A_arr);
            D_00162460.unk1558 = 0x1000;
            D_00162460.unk155A_arr[len] = 0;
            D_00162460.unk24DA += slot[5];
            D_00162460.unk119C[11] = 0x40;
            D_00162460.unk119C[8] = 5;
            return;
        }
    }
    if (slot[3] & 0xF0) {
        func_000DA4C0((s32)slot);
        func_000CE940(D_00162460.unk155A_arr, D_00162460.unk4138_arr);
        D_00162460.unk1558 = D_00162460.unk4176;
        D_00162460.unk24DA += slot[4];
        D_00162460.unk119C[11] = 0x80;
        D_00162460.unk119C[8] = 0x10;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DDBA8);
#endif

#if FW_VERSION < 200
void func_000DDCCC(void) {
    struct ImeLink *link;
    s16 i;

    func_000CEA48(sizeof(struct ImeIndexEntry), (u8 *)&D_00162460.slots[D_00162460.unk1598], D_00162460.unk119C);
    i = D_00162460.unk1598 * 15;
    link = &D_00162460.links[i];
    while (link->unk00 != 0) {
        if (D_00162460.unk11A0 == link->unk04_w) {
            if (link->unk0C & 0x40) {
                if (link->unk06 > (u8)D_00162460.unk15AC) {
                    D_00162460.unk15AC = link->unk06;
                }
            } else if (link->unk06 > (u8)D_00162460.unk15AA) {
                D_00162460.unk15AA = link->unk06;
            }
        }
        i++;
        link = &D_00162460.links[i];
    }
    D_00162460.unk24DA += D_00162460.unk119E - D_00162460.unk11A1 - D_00162460.unk11A0_b;
    func_000DDDDC();
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DDCCC);
#endif

#if FW_VERSION < 200
void func_000DDDDC(void) {
    switch (D_00162460.unk1598) {
    case 0:
        D_00162460.unk1558 = D_00162460.unk110;
        func_000CE940(&D_00162460.unk155A, (const u8 *)&D_00162460 + 0x128);
        break;
    case 1:
        D_00162460.unk1558 = D_00162460.unk114;
        func_000CE940(&D_00162460.unk155A, (const u8 *)&D_00162460 + 0x1A2);
        break;
    case 2:
        D_00162460.unk1558 = D_00162460.unk118;
        func_000CE940(&D_00162460.unk155A, (const u8 *)&D_00162460 + 0x21C);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DDDDC);
#endif

#if FW_VERSION < 200
void func_000DDE4C(void) {
    s32 r = func_000D914C(D_00162460.unk1598);
    func_000DD464();
    func_000DDEC4();
    if (D_00162460.unk296 == -1) {
        if (D_00162460.unk15A6 > 0) {
            func_000DCFD0();
        }
    } else {
        func_000DC9C8(r);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DDE4C);
#endif

#if FW_VERSION < 200
void func_000DDEC4(void) {
    s16 i;

    switch (D_00162460.unk1598) {
        case 0:
            D_00162460.unk10E8 = 1;
            break;
        case 1:
            D_00162460.unk10E8 = 2;
            D_00162460.unk296 = D_00162460.unk298;
            D_00162460.unk112 = D_00162460.unk116;
            func_000CE940(D_00162460.unk165, D_00162460.unk1DF);
            func_000CEAC4(&D_00162460.unk11C[4], D_00162460.unk11C);
            for (i = 0; D_00162460.unk2BC[i] != 0xFF; i++) {
                D_00162460.unk29C[i] = D_00162460.unk2BC[i];
            }
            D_00162460.unk29C[i] = -1;
            break;
        case 2:
            D_00162460.unk10E8 = 3;
            D_00162460.unk296 = D_00162460.unk29A;
            D_00162460.unk112 = D_00162460.unk11A;
            func_000CE940(D_00162460.unk165, D_00162460.unk259);
            func_000CEAC4(&D_00162460.unk11C[8], D_00162460.unk11C);
            for (i = 0; D_00162460.unk2DC[i] != 0xFF; i++) {
                D_00162460.unk29C[i] = D_00162460.unk2DC[i];
            }
            D_00162460.unk29C[i] = -1;
            break;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DDEC4);
#endif

#if FW_VERSION < 200
void func_000DE000(void) {
    s16 a;
    s16 b;
    s16 c;
    s16 tie;
    s16 top;
    s16 pos;

    a = D_00162460.slots[0].unk02;
    b = D_00162460.slots[1].unk02;
    c = D_00162460.slots[2].unk02;
    if (D_00162460.unk296 != -1) {
        a += D_00162460.index[D_00162460.unk296].unk02;
    }
    if (D_00162460.unk298 != -1) {
        b += D_00162460.index[D_00162460.unk298].unk02;
    }
    if (D_00162460.unk29A != -1) {
        c += D_00162460.index[D_00162460.unk29A].unk02;
    }
    if (D_00162460.slots[0].unk03 != 0 && a == b && D_00162460.unk296 != -1 && D_00162460.slots[0].unk05[0] + D_00162460.slots[0].unk04 == D_00162460.slots[1].unk02) {
        a--;
    }
    if (a == b && a == c) {
        tie = 1;
    } else if (a == b && a > c) {
        tie = 2;
    } else if (a == c && a > b) {
        tie = 3;
    } else if (b == c && b > a) {
        tie = 4;
    } else {
        tie = 5;
    }
    if (tie != 5) {
        if (D_00162460.unk296 != -1 && tie != 4) {
            a = func_000DE8AC(0);
        }
        if (D_00162460.unk298 != -1 && tie != 3) {
            b = func_000DE8AC(1);
        }
        if (D_00162460.unk29A != -1 && tie != 2) {
            c = func_000DE8AC(2);
        }
    }
    if (a == b && D_00162460.unk296 != -1 && D_00162460.unk298 != -1 &&
        (s16)(D_00162460.slots[0].unk05[1] + D_00162460.index[D_00162460.unk296].unk05[1]) >
        (s16)(D_00162460.slots[1].unk05[1] + D_00162460.index[D_00162460.unk298].unk05[1])) {
        a++;
    }
    if (a == b && D_00162460.slots[0].unk03 != 0 && D_00162460.slots[1].unk03 != 0 && D_00162460.slots[0].unk05[1] > D_00162460.slots[1].unk07) {
        a++;
    }
    if (tie == 1) {
        if (D_00162460.unk296 == -1) {
            c = -1;
            b = -1;
        } else if ((D_00162460.unk11C[0] & 4) && (D_00162460.unk11C[4] & 4)) {
            c = -1;
            a = -1;
        } else if ((D_00162460.unk11C[0] & 8) && (D_00162460.unk11C[4] & 8)) {
            c = -1;
            b = -1;
        } else if ((D_00162460.unk11C[0] & 4) && (D_00162460.unk11C[8] & 4)) {
            b = -1;
            a = -1;
        } else if ((D_00162460.unk11C[0] & 8) && (D_00162460.unk11C[8] & 8)) {
            b = -1;
            c = -1;
        } else if ((D_00162460.unk11C[4] & 4) && (D_00162460.unk11C[8] & 4)) {
            a = -1;
            b = -1;
        } else if ((D_00162460.unk11C[4] & 8) && (D_00162460.unk11C[8] & 8)) {
            a = -1;
            c = -1;
        } else if (func_000CE918(D_00162460.unk128) >= 5 && func_000CE918(D_00162460.unk21C) == 4 &&
                   func_000CE918(D_00162460.unk259) == 4 && D_00162460.slots[2].unk19[0] == 0) {
            if ((c >= 2 || b >= 2 || a < 10) && (c >= 2 || b < 10 || a >= 2)) {
                b = -1;
                a = -1;
            }
        }
    } else if (tie == 2) {
        c = -1;
        if (D_00162460.unk296 != -1 && D_00162460.unk298 != -1 && (D_00162460.unk11C[0] & 4) && (D_00162460.unk11C[4] & 4)) {
            a = -1;
        } else if (D_00162460.unk296 == -1 || (D_00162460.unk296 != -1 && D_00162460.unk298 != -1 && (D_00162460.unk11C[0] & 8) && (D_00162460.unk11C[4] & 8))) {
            b = -1;
        } else if (D_00162460.unk296 != -1 && D_00162460.unk298 == -1) {
            a = -1;
        } else if (a == 0x15 && b == 0xD && D_00162460.slots[0].unk08 == 7) {
            a = -1;
        }
    } else if (tie == 3) {
        b = -1;
        if (D_00162460.unk296 != -1 && D_00162460.unk29A != -1 && (D_00162460.unk11C[0] & 4) && (D_00162460.unk11C[8] & 4)) {
            a = -1;
        } else if (D_00162460.unk296 == -1 || (D_00162460.unk296 != -1 && D_00162460.unk29A != -1 && (D_00162460.unk11C[0] & 8) && (D_00162460.unk11C[8] & 8))) {
            c = -1;
        } else if (D_00162460.unk296 != -1 && D_00162460.unk29A == -1) {
            a = -1;
        }
    } else if (tie == 4) {
        a = -1;
        if (D_00162460.unk298 != -1 && D_00162460.unk29A != -1 && (D_00162460.unk11C[4] & 4) && (D_00162460.unk11C[8] & 4)) {
            b = -1;
        } else if (D_00162460.unk298 == -1 || (D_00162460.unk298 != -1 && D_00162460.unk29A != -1 && (D_00162460.unk11C[4] & 8) && (D_00162460.unk11C[8] & 8))) {
            c = -1;
        } else if (D_00162460.unk298 != -1 && D_00162460.unk29A == -1) {
            b = -1;
        }
    } else if (tie == 5 && D_00162460.unk296 != -1 && D_00162460.unk298 != -1) {
        pos = D_00162460.unk24DA + D_00162460.slots[0].unk02;
        if (a - b == 1 && (D_00162460.slots[0].unk0C[2] & 8) && D_00162460.slots[0].unk05[1] >= 2 && D_00162460.slots[0].unk02 - D_00162460.slots[0].unk05[1] == 2 &&
            D_00162460.unk3D54[pos - 2] == 0xC9 && D_00162460.unk3D54[pos - 1] == 0xC6 &&
            D_00162460.index[D_00162460.unk296].unk02 == 3 &&
            D_00162460.unk3D54[pos] == 0xCE && D_00162460.unk3D54[pos + 1] == 0xDD && D_00162460.unk3D54[pos + 2] == 0xB9) {
            b = a;
        } else if (a - b < 3 && (D_00162460.slots[0].unk0C[2] & 8) && D_00162460.slots[0].unk05[1] >= 2 && D_00162460.slots[0].unk02 - D_00162460.slots[0].unk05[1] == 2 &&
                   D_00162460.unk3D54[pos - 2] == 0xC6 && D_00162460.unk3D54[pos - 1] == 0xCA &&
                   D_00162460.index[D_00162460.unk296].unk05[1] == 5 &&
                   D_00162460.unk3D54[pos] == 0xC5 && D_00162460.unk3D54[pos + 1] == 0xB6 && D_00162460.unk3D54[pos + 2] == 0xDE &&
                   D_00162460.unk3D54[pos + 3] == 0xBB && D_00162460.unk3D54[pos + 4] == 0xB7) {
            b = a;
        }
    }
    top = a > b ? a : b;
    top = top > c ? top : c;
    if ((a == 0 && b == 0 && c == 0) || (a == 0x19 && b == 0x19)) {
        D_00162460.unk1598 = 0;
    } else if (c == top) {
        D_00162460.unk1598 = 2;
    } else if (b == top) {
        D_00162460.unk1598 = 1;
    } else {
        D_00162460.unk1598 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DE000);
#endif

#if FW_VERSION < 200
s16 func_000DE8AC(s16 n) {
    s16 score;
    s16 kind;
    s16 marks;
    s16 len1;
    s16 len2;
    s16 pos;
    u8 *flags;
    u8 *attr;
    struct ImeIndexEntry *entry;
    struct ImeIndexEntry *slot;

    marks = 0;
    flags = 0;
    len1 = 0;
    len2 = 0;
    switch (n) {
        case 0:
            flags = D_00162460.unk11C;
            D_00162460.unk10EA = D_00162460.unk296;
            len1 = func_000CE918(D_00162460.unk128);
            len2 = func_000CE918(D_00162460.unk165);
            if ((D_00162460.unk110) & 0x4000) {
                marks++;
            }
            if ((D_00162460.unk112) & 0x4000) {
                marks++;
            }
            break;
        case 1:
            flags = &D_00162460.unk11C[4];
            D_00162460.unk10EA = D_00162460.unk298;
            len1 = func_000CE918(D_00162460.unk1A2);
            len2 = func_000CE918(D_00162460.unk1DF);
            if ((D_00162460.unk114) & 0x4000) {
                marks++;
            }
            if ((D_00162460.unk116) & 0x4000) {
                marks++;
            }
            break;
        case 2:
            flags = &D_00162460.unk11C[8];
            D_00162460.unk10EA = D_00162460.unk29A;
            len1 = func_000CE918(D_00162460.unk21C);
            len2 = func_000CE918(D_00162460.unk259);
            if ((D_00162460.unk118) & 0x4000) {
                marks++;
            }
            if ((D_00162460.unk11A) & 0x4000) {
                marks++;
            }
            break;
    }
    entry = &D_00162460.index[D_00162460.unk10EA];
    slot = &D_00162460.slots[n];
    attr = slot->unk0C;
    kind = slot->unk08;
    pos = D_00162460.unk24DA + *(&slot->unk02); /* read through a pointer, as a field macro would do */
    if (flags[2] & 2) {
        entry->unk01 = 0x20;
    }
    if (kind == 0x10 && (flags[2] & 4)) {
        score = 0x19;
    } else if (kind == 8 && (flags[2] & 0xC)) {
        if (slot->unk19[1] != 0) {
            score = 3;
        } else if ((s16)(slot->unk02 - slot->unk07) >= 3) {
            score = 0xB;
        } else {
            score = 0xD;
        }
    } else if ((slot->unk0C[2] & 2) && slot->unk19[0] == 0 && !(slot->unk0C[1] & 0x60)) {
        score = 0xE;
    } else if ((kind == 2 || kind == 3 || kind == 9) && flags[3] != 0) {
        if ((flags[3] & 8) && len2 == 2) {
            score = 2;
        } else if (slot->unk0C[2] & 2) {
            score = 0xE;
        } else {
            score = 0xA;
        }
    } else if ((kind == 6 || kind == 0x16) && (flags[2] & 0xD) && len2 < 6) {
        score = 0x14;
    } else if (kind == 4 && entry->unk03 == 0 && ((flags[0] & 1) || ((flags[1] & 8) && (flags[2] & 1)))) {
        score = 0x15;
    } else if (kind == 5 && (flags[2] & 0xD)) {
        score = 8;
    } else if ((kind == 4 || kind == 0x14 || kind == 0x10) && (flags[2] & 0xD)) {
        if (n > 0 && func_000CE918(D_00162460.unk128) == 6 && len1 == 4 && D_00162460.slots[0].unk08 == 4 && (D_00162460.slots[0].unk0C[1] & 0x60)) {
            score = 0x15;
        } else if (len1 == 4 && len2 == 2) {
            score = 5;
        } else {
            score = 0xB;
        }
    } else if (kind == 7 && flags[2] != 0x20 && flags[2] != 1 && (len2 >= 3 || entry->unk02 != entry->unk05[1])) {
        score = 0x15;
    } else if (kind == 1) {
        score = 0xC;
    } else if (kind != 8 && kind != 3 && (flags[2] & 0xD)) {
        if (slot->unk02 - slot->unk05[1] == 1 && D_00162460.unk3D54[pos - 1] == 0xC4 && D_00162460.unk3D54[pos] == 0xB6 && D_00162460.unk3D54[pos + 1] != 0xDE) {
            score = 3;
        } else {
            score = 2;
        }
    } else if ((kind == 4 || kind == 0x14) && (flags[3] & 8)) {
        if (D_00162460.unk3D54[pos] == 0xD3) {
            score = 2;
        } else {
            score = 5;
        }
    } else {
        score = 3;
    }
    if (len1 < 3 && slot->unk02 == slot->unk05[1] && score != 0x15) {
        score--;
    }
    if (n == 0 && len2 == 2 && marks == 0 && score < 0xD && entry->unk02 == entry->unk05[1] &&
        !(flags[2] & 1) && D_00162460.unk298 != -1 && D_00162460.index[D_00162460.unk298].unk03 == 0) {
        score -= 10;
    }
    if (slot->unk03 != 0 || entry->unk03 != 0) {
        if (slot->unk03 != 0 && entry->unk03 != 0) {
            score = 0;
        } else if ((slot->unk03 & 0xF0) || (entry->unk03 & 0xF0)) {
            score = 1;
        } else {
            score -= 5;
        }
        if (entry->unk03 != 0) {
            flags[0] &= ~0xC;
        }
        marks = 0;
    }
    if (marks == 0 && entry->unk03 == 0 && (flags[2] & 1) && !(flags[1] & 8)) {
        score = 0;
    }
    if (n == 1 && D_00162460.unk3D54[pos] == 0xC6 && D_00162460.unk3D54[pos + 1] == 0xC1 &&
        D_00162460.unk3D54[pos + 2] == 0xAE && D_00162460.unk3D54[pos + 3] == 0xB3) {
        score = 1;
    }
    if (marks == 0 && score > 0 && entry->unk02 - entry->unk05[1] >= 2 && (flags[2] & 9) &&
        D_00162460.unk3D54[pos + entry->unk05[1]] == 0xAF &&
        D_00162460.unk3D54[pos + entry->unk05[1] + 1] == 0xC3) {
        score = 1;
    }
    if (marks == 0 && score > 0 && entry->unk02 - entry->unk05[1] >= 3 && (flags[3] & 0x60) &&
        D_00162460.unk3D54[pos + entry->unk05[1] + 1] == 0xAF &&
        D_00162460.unk3D54[pos + entry->unk05[1] + 2] == 0xB6) {
        score = 1;
    }
    if (marks != 0) {
        score += marks * 10;
    }
    if ((flags[2] & 0x20) || kind == 0x20) {
        score--;
    }
    if (slot->unk02 - slot->unk07 == 1 && D_00162460.unk3D54[pos - 1] == 0xB6) {
        score -= 2;
    }
    if (flags[0] & 0x20) {
        score -= 10;
    } else if ((attr[0] & 0x20) && slot->unk19[0] == 0 && flags[3] != 0) {
        score += 10;
    }
    if (score < 0) {
        score = 0;
    }
    return score;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DE8AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000DF234(void);
void func_000DF154(void) {
    if (D_00162460.unk3D44 != 0 || func_000DF234() == 1 || D_00162460.slots[0].unk02 == D_00162460.slots[1].unk02) {
        D_00162460.slots[1].unk02 = 0;
        D_00162460.slots[2].unk02 = 0;
    }
    {
        u8 ch = 0;
        if (D_00162460.unk24DA + D_00162460.slots[0].unk02 > 0) {
            ch = D_00162460.unk3D54[D_00162460.unk24DA + D_00162460.slots[0].unk02 - 1];
        }
        if (ch == 0xA1 || ch == 0xA4 || ch == 0x2E || ch == 0x2C || ch == 0x20) {
            D_00162460.slots[1].unk02 = 0;
            D_00162460.slots[2].unk02 = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DF154);
#endif

#if FW_VERSION < 200
s32 func_000DF234(void) {
    s16 pos;
    u8 kind;
    if ((D_00162460.unk11C[0] & 0x10) || D_00162460.unk296 == -1) {
        return 0;
    }
    if (D_00162460.unk11C[0] & 4) {
        return 0;
    }
    if (func_000CE918(D_00162460.unk165) == 2 &&
        D_00162460.index[D_00162460.unk296].unk02 == D_00162460.index[D_00162460.unk296].unk05[1]) {
        return 0;
    }
    pos = D_00162460.unk24DA + D_00162460.slots[0].unk02;
    kind = D_00162460.slots[0].unk08;
    if (kind == 8 && (D_00162460.unk11C[2] & 0xC) && func_000CE918(D_00162460.unk165) >= 3) {
        if (D_00162460.slots[0].unk19[0] == 0) {
            return 1;
        }
        if (pos > 0 && D_00162460.unk3D54[pos - 1] == 0xC9 && D_00162460.unk3D54[pos] == 0xB3) {
            return 0;
        }
        if (D_00162460.unk3D54[pos] == 0xCB && D_00162460.unk3D54[pos + 1] == 0xDE) {
            return 0;
        }
        if (D_00162460.slots[0].unk19[1] != 0) {
            return 0;
        }
        if (pos > 0 && (D_00162460.unk3D54[pos - 1] == 0xD9 || D_00162460.unk3D54[pos - 1] == 0xB2)) {
            return 0;
        }
        return 1;
    }
    if (kind == 2 || (kind == 3 && D_00162460.slots[0].unk09[0] == 0)) {
        if (D_00162460.index[D_00162460.unk296].unk02 >= 3 && (D_00162460.unk11C[3] & 0x63)) {
            u8 n = D_00162460.index[D_00162460.unk296].unk05[1];
            if ((n == 1 && D_00162460.unk3D54[pos] == 0xB7) || (n == 2 && D_00162460.unk3D54[pos] == 0xB7 && D_00162460.unk3D54[pos + 1] == 0xBC)) {
                return 0;
            }
            if (kind == 3 && pos > 0 && D_00162460.unk3D54[pos - 1] == 0xCD) {
                return 0;
            }
            if ((D_00162460.slots[0].unk0C[3] & 8) && pos > 0 && D_00162460.unk3D54[pos - 1] == 0xBC) {
                return 0;
            }
            if ((D_00162460.slots[0].unk0C[2] & 2) && D_00162460.slots[0].unk02 == 4 && pos >= 4 &&
                D_00162460.unk3D54[pos - 4] == 0xC4 && D_00162460.unk3D54[pos - 3] == 0xDE &&
                D_00162460.unk3D54[pos - 2] == 0xB3 && D_00162460.unk3D54[pos - 1] == 0xB6) {
                return 0;
            }
            if ((D_00162460.slots[0].unk0C[2] & 8) && D_00162460.slots[0].unk05[1] == D_00162460.slots[0].unk02 - 2 &&
                D_00162460.unk24DE >= pos + 3 && pos >= 2 &&
                D_00162460.unk3D54[pos - 2] == 0xB6 && D_00162460.unk3D54[pos - 1] == 0xDE &&
                D_00162460.unk3D54[pos] == 0xB2 && D_00162460.unk3D54[pos + 1] == 0xD6 && D_00162460.unk3D54[pos + 2] == 0xB3 &&
                (D_00162460.slots[0].unk0C[1] & 0x18) != 0x18) {
                return 0;
            }
            return 1;
        }
    }
    if (kind == 1 && !(D_00162460.slots[0].unk0C[1] & 0x60)) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DF234);
#endif

#if FW_VERSION < 200
s32 func_000DF63C(void) {
    s16 i;
    s16 len;
    s16 kind;
    s16 res;
    s16 flag;
    u8 buf[0x20];
    s16 skipZero;

    flag = 0;
    len = func_000CE940(D_00162460.unk3F12, &D_00162460.unk4110_arr[2]);
    for (i = D_00162460.unk40F2; i <= D_00162460.unk40F4; i++) {
        if (!(D_00162460.unk3DBA[i] & 0x100)) {
            break;
        }
    }
    if (i <= D_00162460.unk40F4) {
        res = 1;
        if (D_00162460.unk40FA_nv == 1 || D_00162460.unk15B4 == 0) {
            res = func_000DFA38();
        }
        if (D_00162460.unk40FA_nv == 1 || res == -1) {
            return res;
        }
        if (D_00162460.unk15B6[0] == 0) {
            return -1;
        }
        len = func_000CE940(D_00162460.unk3F12, D_00162460.unk15B6);
        i = len;
        flag = 1;
    }
    if (D_00162460.unk40FA_nv == 1) {
        D_00162460.unk40FE[2] |= 4;
    } else if (i - D_00162460.unk40F2 >= 0xE) {
        if (D_00162460.unk4176 != 0) {
            return -1;
        }
        kind = func_000E02CC(D_00162460.unk4176, len);
        func_000DF9B0(kind, flag);
    } else {
retry:
        D_00162460.unk15B4++;
        skipZero = 0;
        if (D_00162460.unk15B4 == 1) {
            if ((flag == 0 && (s16)D_00162460.unk3F82 >= 3) || (flag == 1 && (s16)D_00162460.unk3F70 >= 3)) {
                skipZero = 1;
            }
        } else if (D_00162460.unk15B4 >= 5) {
            skipZero = 1;
        }
        len = 0;
        for (i = 0; D_00162460.unk3F12[i] != 0; i++) {
            if (len == 0 && D_00162460.unk3F12[i] == '0') {
                if (skipZero != 0) {
                    continue;
                }
            }
            buf[len++] = D_00162460.unk3F12[i];
        }
        buf[len] = 0;
        if (len == 0) {
            if (D_00162460.unk15B4 == 1 && ((flag == 0 && (s16)D_00162460.unk3F82 >= 3) || (flag == 1 && (s16)D_00162460.unk3F70 >= 3))) {
                D_00162460.unk4176 = 0;
                goto retry;
            }
            return -1;
        }
        func_000CE940(D_00162460.unk3F12, buf);
        if (D_00162460.unk15B4 == 1) {
            if (flag != 0) {
                kind = func_000E02CC(D_00162460.unk3F70, len);
                D_00162460.unk4176 = D_00162460.unk3F70;
            } else {
                kind = func_000E02CC(D_00162460.unk3F82, len);
                D_00162460.unk4176 = D_00162460.unk3F82;
            }
        } else {
            if ((flag == 0 && D_00162460.unk4176 == (s16)(D_00162460.unk3F82 + 1)) ||
                (flag == 1 && (s16)D_00162460.unk3F70 + 1 == D_00162460.unk4176)) {
                if (D_00162460.unk15B4 == 2) {
                    D_00162460.unk4176 = 0;
                }
            }
            if (D_00162460.unk4176 >= 7) {
                D_00162460.unk15B4 = 0;
                return -1;
            }
            kind = func_000E02CC(D_00162460.unk4176, len);
        }
        func_000DF9B0(kind, flag);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DF63C);
#endif

#if FW_VERSION < 200
void func_000DF9B0(s16 len, s16 flag) {
    func_000CEA48(len, D_00162460.unk3F32, D_00162460.unk4138_arr);
    D_00162460.unk4138_arr[len] = 0;
    D_00162460.unk417C_nv = len;
    D_00162460.unk410C_nv = 0x80;
    D_00162460.unk410E = 4;
    D_00162460.unk4176 |= 0x2000;
    if (flag) {
        D_00162460.unk4176 |= 0x800;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DF9B0);
#endif

#if FW_VERSION < 200
s16 func_000DFA38(void) {
    s16 i;
    s16 j;
    s16 found;
    s16 overflow;
    s16 len;
    s16 best;
    s16 cmp;
    s16 digit;
    s32 value;
    s16 prev;
    s16 count;
    s16 units[0x18];
    u8 num[0x20];
    u8 text[0x20];
    digit = 0;
    prev = 0;
    count = 0;
    overflow = -1;
    found = -1;
    func_000CEA28(D_00162460.unk15B6, 0x11);
    func_000CEA28(num, 0x11);
    func_000CEA28((u8 *)units, 0x22);
    for (i = 0; D_00162460.unk4110_arr[i + 2] != 0; i++) {
        if (i != 0 && found == -1) {
            break;
        }
        if (found != 0) {
            found = -1;
        }
        len = 0;
        best = 0;
        for (j = 0; j < 0x1D; j++) {
            len = func_000CE918(D_001A0B78[j]);
            func_000CEA48(len, &D_00162460.unk4110_arr[i + 2], text);
            text[len] = 0;
            cmp = func_000CEBB0(text, D_001A0B78[j]);
            if (cmp == 0) {
                found = cmp;
                best = func_000CE918(text);
            } else if (cmp == 1 && len >= best) {
                break;
            }
        }
        if (j != 0x1D) {
            prev = count > 0 ? units[count - 1] : 0;
            if (func_000E00CC(count, prev, j) != 0) {
                return found;
            }
            found = 1;
            i = i + len - 1;
            units[count++] = j;
            if (func_000E0248(j) != 0) {
                func_000CEA28(num, 0xD);
                num[0xC] = D_001A0B3C[j];
            } else if (count != 0 && func_000E0248(prev) == 0 && func_000E0248(j) == 0 &&
                       D_001A0B3C[prev] > (value = D_001A0B3C[j])) {
                func_000CEA28(num, 0xD);
                digit = value;
                num[0xC - digit] = 1;
                func_000DFE24(D_00162460.unk15B6, num);
            } else {
                digit = D_001A0B3C[j];
                cmp = func_000DFDEC(num);
                if (cmp == -1) {
                    num[0xC - digit] = 1;
                } else if (cmp - digit >= 0) {
                    func_000CEA48((s16)(0xD - cmp), num + cmp, num + (cmp - digit));
                    func_000CEA28(num - digit + 0xD, digit);
                }
                if (func_000DFE60(cmp, digit) == -1) {
                    overflow = 1;
                }
                func_000DFE24(D_00162460.unk15B6, num);
            }
        }
    }
    if (D_00162460.unk40FA_nv == 1) {
        if (found == 1) {
            D_00162460.unk40FE[2] |= 4;
        }
        return found;
    }
    if (found == 1) {
        if (overflow == 1) {
            func_000CEA28(D_00162460.unk15B6, 0xD);
        } else {
            func_000DFF9C(num);
        }
        return 1;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DFA38);
#endif

#if FW_VERSION < 200
s16 func_000DFDEC(const u8 *p) {
    s16 i;
    for (i = 0; i < 13; i++) {
        if (p[i] != 0) {
            return i;
        }
    }
    return -1;
}

void func_000DFE24(u8 *dst, const u8 *src) {
    s16 i;
    for (i = 0; i < 13; i++) {
        if (dst[i] == 0) {
            dst[i] += src[i];
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DFDEC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000DFE24);
#endif

#if FW_VERSION < 200
s32 func_000DFE60(s16 a0, s16 a1) {
    s32 diff = a0 - a1;
    if (diff >= 0 && D_00162460.unk15B6[diff] != 0) {
        return -1;
    }
    s16 i = (diff < 0) ? 0 : diff;
    for (; i < 0xD; i++) {
        if (D_00162460.unk15B6[i] != 0) {
            if (i < a1) {
                return -1;
            }
            if (0xC - i >= a1) {
                return -1;
            }
            if (a1 == 2 || a1 == 3) {
                return -1;
            }
            if (a1 == 8 && i < 9) {
                return -1;
            }
            u8 buf[0x20];
            func_000CEA28(buf, 0xD);
            func_000CEA48(0xD - i, &D_00162460.unk15B6[i], &buf[i - a1]);
            func_000CEA28(&D_00162460.unk15B6[i], 0xD - i);
            func_000DFE24(D_00162460.unk15B6, buf);
            return 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DFE60);
#endif

#if FW_VERSION < 200
void func_000DFF9C(const u8 *a0) {
    s16 i;
    for (i = 0; i < 0xD; i++) {
        if (a0[i] != 0) {
            break;
        }
    }
    if (i < 0xD) {
        func_000DFE24(D_00162460.unk15B6, a0);
    }
    for (i = 0; i < 0xD; i++) {
        D_00162460.unk15B6[i] += 0x30;
    }
    for (i = 0; i < 0xD; i++) {
        if (D_00162460.unk15B6[i] >= 0x31) {
            break;
        }
    }
    s16 j;
    for (j = 0; j < 0xD; j++) {
        if (D_00162460.unk15B6[j] >= 0x3A) {
            D_00162460.unk15B6[j] -= 0xA;
        }
    }
    func_000CEA48(0xD - i, &D_00162460.unk15B6[i], D_00162460.unk15B6);
    D_00162460.unk15B6[0xD - i] = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DFF9C);
#endif

#if FW_VERSION < 200
s16 func_000E00CC(s16 arg0, s16 left, s16 right) {
    s16 ret = 0;

    if (arg0 != 0) {
        if (func_000E0248(left) != 0 && func_000E0248(right) != 0) {
            ret = 1;
        } else if (left == right && func_000E0248(right) == 0) {
            ret = 1;
        } else if ((right == 0x16 || right == 0x19) && left != 5) {
            ret = 1;
        } else if (right == 0x17 && (left != 0xA && left != 0xE)) {
            ret = 1;
        } else if (right < 2) {
            ret = 1;
        } else if ((right == 0x18 || right == 0x19) && func_000E0248(left) == 0 && left < 0x18) {
            ret = 1;
        } else if (left == 0x12 || left == 0x14) {
            ret = 1;
        }
    } else if (right == 8 || right == 0x11 || right == 0x13 || right == 0 || right == 1 || right >= 0x19) {
        ret = 1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E00CC);
#endif

#if FW_VERSION < 200
s32 func_000E0248(s16 a0) {
    if ((a0 < 0x12 && a0 != 6) || a0 == 0x13) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0248);
#endif

#if FW_VERSION < 200
s16 func_000E0280(void) {
    D_00162460.unk15B0 = func_000CF0BC(1, (s32)D_00162460.unk3F12, D_00162460.unk15B2, (s32)D_00162460.unk3F32);
    D_00162460.unk3F32[D_00162460.unk15B0] = 0;
    return D_00162460.unk15B0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0280);
#endif
#endif

#if FW_VERSION == 282
void func_00134730(void) {
    func_00125D58((s32) &D_001E208C, 0x14);
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00134754);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00134794);

s32 func_001347E0(void) {
    s32 temp_v0;

    func_00134A14();
    temp_v0 = func_00134818();
    func_00134B04(temp_v0);
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00134818);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00134A14);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00134B04);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00134B64);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00134C28);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00134D40);

void func_00134E94(s16 arg0) {
    func_00134754();
    if (arg0 == 0) {
        func_00134ED8();
    } else {
        func_00134FFC();
    }
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00134ED8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00134FFC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013510C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013517C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001351F4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00135330);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00135BDC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00136484);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00136564);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013696C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00136CE0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00136D68);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013711C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00137154);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00137190);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001372CC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001373FC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00137578);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001375B0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DAF0);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DAF8);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DB2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0011FA74);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DB64);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DB70);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0011FAB8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DBA8);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DBB4);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DBD8);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DBE4);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DBEC);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DC00);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DC10);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0011FB2C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DC1C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DC24);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DC44);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019DE38);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019E02C);
#endif

#if FW_VERSION == 280
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019E414);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019E05C);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019E0CC);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019E0EC);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019EB98);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019E328);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019E398);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019E3B8);
#endif

#if (FW_VERSION >= 150 && FW_VERSION < 280) || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019E414);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_001212C0);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019E0C0);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019E130);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019E150);
#endif

#if FW_VERSION == 201 || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019EE58);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019F3B0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_124B74", D_001A0614);
#endif

#if FW_VERSION == 200
INCLUDE_RODATA("nonmatchings/paf_124B74", D_0019EE58);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_124B74", D_001A0B08);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_001A0B10);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_00122A28);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_001A0B18);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_124B74", D_001A0B20);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_00122A44);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_124B74", D_001A0B34);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_124B74", D_001A0B3C);

INCLUDE_RODATA("nonmatchings/paf_124B74", D_001A0B78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
void func_000E07F8(void);
void func_000E05EC(void);
void func_000E0730(void);
void func_000E0850(s16);
s16 func_000E02CC(s16 mode, s16 len) {
    s32 m = mode;
    D_00162460.unk15B2 = len;
    D_00162460.unk15B0 = 0;
    switch (m) {
    case 0:
        func_000E0280();
        break;
    case 1:
        D_00162460.unk15B0 = D_00162460.unk15B2;
        func_000CEA48(D_00162460.unk15B2, D_00162460.unk3F12, D_00162460.unk3F32);
        D_00162460.unk3F12[D_00162460.unk15B0 + 0x20] = 0;
        break;
    case 2:
        func_000E07F8();
        break;
    case 3:
        func_000E05EC();
        break;
    case 4:
        func_000E0730();
        break;
    case 5:
        func_000E0850(0);
        break;
    case 6:
        func_000E0850(1);
        break;
    }
    return D_00162460.unk15B0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E02CC);
#endif

#if FW_VERSION < 200
extern const u16 D_001A0B20[];
void func_000E03B0(void) {
    u8 c = D_00162460.unk3F12[D_00162460.unk15AE];
    *(u16 *)&D_00162460.unk3F32[D_00162460.unk15B0] = D_001A0B20[c - 0x30];
    D_00162460.unk15B0 += 2;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E03B0);
#endif

#if FW_VERSION < 200
extern u16 D_00122A44[];
void func_000E03F4(void) {
    s32 c = D_00162460.unk3F12[D_00162460.unk15AE];
    if (c < 0x34) {
        *(u16 *)&D_00162460.unk3F32[D_00162460.unk15B0] = D_00122A44[c - 0x31];
        D_00162460.unk15B0 += 2;
    } else {
        func_000E03B0();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E03F4);
#endif

#if FW_VERSION < 200
void func_000E0460(void) {
    u32 idx = (u32)((u16) D_00162460.unk15B2 - (u16) D_00162460.unk15AE - 1) & 3;
    if (idx != 0) {
        *(u16 *)((u8 *) &D_00162460 + D_00162460.unk15B0 + 0x3F32) = D_001A0B08[idx];
        D_00162460.unk15B0 += 2;
    } else {
        func_000E0540();
    }
}

void func_000E04D0(void) {
    u32 idx = (u32)((u16) D_00162460.unk15B2 - (u16) D_00162460.unk15AE - 1) & 3;
    if (idx != 0) {
        *(u16 *)((u8 *) &D_00162460 + D_00162460.unk15B0 + 0x3F32) = D_001A0B10[idx];
        D_00162460.unk15B0 += 2;
    } else {
        func_000E0540();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0460);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000E04D0);
#endif

#if FW_VERSION < 200
extern u16 D_00122A28[];
void func_000E0540(void) {
    s16 idx = D_00162460.unk15B0;
    u8 b1 = D_00162460.unk3F12[0x1F + idx];
    u8 b0 = D_00162460.unk3F12[0x1E + idx];
    if ((b1 != 0xAD || b0 != 0x89) && (b1 != 0x9B || b0 != 0x92)) {
        s16 diff = D_00162460.unk15B2 - D_00162460.unk15AE - 1;
        if (diff != 0 && (diff & 3) == 0) {
            *(u16 *)&D_00162460.unk3F32[idx] = D_00122A28[diff / 4];
            D_00162460.unk15B0 += 2;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0540);
#endif

#if FW_VERSION < 200
void func_000E0460(void);
void func_000E05EC(void) {
    D_00162460.unk15AE = 0;
    while (D_00162460.unk15AE < D_00162460.unk15B2) {
        u8 c = D_00162460.unk3F12[D_00162460.unk15AE];
        s16 rem = (D_00162460.unk15B2 - D_00162460.unk15AE - 1) & 3;
        if (c != 0x30 && c != 0x31) {
            func_000E03B0();
        } else if (c == 0x31) {
            if (rem == 0 || (rem == 3 && D_00162460.unk4110_arr[2] == 0xB2)) {
                D_00162460.unk3F12[D_00162460.unk15B0 + 0x20] = 0x88;
                D_00162460.unk3F12[D_00162460.unk15B0 + 0x21] = 0xEA;
                D_00162460.unk15B0 += 2;
            }
        }
        if (rem == 0 || c != 0x30) {
            func_000E0460();
        }
        D_00162460.unk15AE++;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E05EC);
#endif

#if FW_VERSION < 200
void func_000E04D0(void);
void func_000E0730(void) {
    D_00162460.unk15AE = 0;
    while (D_00162460.unk15AE < D_00162460.unk15B2) {
        u8 c = D_00162460.unk3F12[D_00162460.unk15AE];
        if (c != 0x30) {
            func_000E03F4();
        }
        if (((D_00162460.unk15B2 - D_00162460.unk15AE - 1) & 3) == 0 || c != 0x30) {
            func_000E04D0();
        }
        D_00162460.unk15AE++;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0730);
#endif

#if FW_VERSION < 200
void func_000E07F8(void) {
    for (D_00162460.unk15AE = 0; D_00162460.unk15AE < D_00162460.unk15B2; D_00162460.unk15AE++) {
        func_000E03B0();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E07F8);
#endif

#if FW_VERSION < 200
void func_000E0850(s16 a0) {
    u8 buf[0x20];
    if (D_00162460.unk15B2 >= 4) {
        s16 n = D_00162460.unk15B2 % 3;
        s16 dst;
        for (dst = 0; dst < n; dst++) {
            buf[dst] = D_00162460.unk3F12[dst];
        }
        n = D_00162460.unk15B2 / 3;
        s16 src = dst;
        while (n > 0) {
            if (dst != 0) {
                buf[dst++] = ',';
            }
            s16 j;
            for (j = 0; j < 3; j++) {
                buf[dst++] = D_00162460.unk3F12[src++];
            }
            n--;
        }
        buf[dst] = 0;
        func_000CE940(D_00162460.unk3F12, buf);
        D_00162460.unk15B2 = dst;
    }
    if (a0 != 0) {
        D_00162460.unk15B0 = D_00162460.unk15B2;
        func_000CEA48(D_00162460.unk15B2, D_00162460.unk3F12, D_00162460.unk3F32);
    } else {
        D_00162460.unk15B0 = func_000E0280();
    }
    D_00162460.unk3F12[D_00162460.unk15B0 + 0x20] = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0850);
#endif

#if FW_VERSION < 200
s32 func_000E0A58(u16);
void func_000E0C6C(void);
void func_000E489C(void);
void func_000E09EC(void) {
    D_00162460.unk1A84 = 0;
    ((u8 *)&D_00162460.unk18FA)[2] = ((u8 *)&D_00162460.unk41E6)[2];
    *(s16 *)((u8 *)D_00162460.unk1ABC + 0x3C) = 0;
    if (func_000E0A58(D_00162460.unk191C) != -1) {
        *(s16 *)((u8 *)D_00162460.unk1ABC + 0x3E) = 0;
        func_000E0C6C();
        func_000E489C();
    }
    ((u8 *)&D_00162460.unk41E6)[2] = ((u8 *)&D_00162460.unk18FA)[2];
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E09EC);
#endif

#if FW_VERSION < 200
void func_000E160C(void);
void func_000E1278(void);
void func_000E1378(void);
void func_000E0D78(void);
void func_000E13E8(void);
#if FW_VERSION == 150
void func_000E1458_v150(void);
#else
void func_000DF6D8(void);
#endif
void func_000E1238(void);
void func_000E0FC8(void);
void func_000E11F8(void);
void func_000E0F20(void);
void func_000E1048(void);
void func_000E0D8C(void);
void func_000E1514(void);
void func_000E0DE4(void);
void func_000E0E74(void);
void func_000E1190(void);
void func_000E14BC(void);
void func_000E12E0(void);
s32 func_000E0A58(u16 a0) {
    D_00162460.unk1ABC->unk08 = 0;
    if (a0 == 0x109) {
        func_000E160C();
    } else {
        void (*fn)(void);
        switch (a0) {
        case 0x05: fn = func_000E13E8; break;
        case 0x10: fn = func_000E0D78; break;
#if FW_VERSION == 150
        case 0x11: fn = func_000E1458_v150; break;
#else
        case 0x11: fn = func_000DF6D8; break;
#endif
        case 0x14: fn = func_000E1378; break;
        case 0x15: fn = func_000E0FC8; break;
        case 0x17: fn = func_000E1238; break;
        case 0x18: fn = func_000E11F8; break;
        case 0x1A: fn = func_000E0F20; break;
        case 0x1B: fn = func_000E1278; break;
        case 0xFF: fn = func_000E1514; break;
        case 0x101: fn = func_000E0D8C; break;
        case 0x102: fn = func_000E0DE4; break;
        case 0x104: fn = func_000E1048; break;
        case 0x107: fn = func_000E1190; break;
        case 0x108: fn = func_000E0E74; break;
        case 0x112: fn = func_000E14BC; break;
        case 0x113: fn = func_000E12E0; break;
        default:
            D_00162460.unk1ABC->unk08 = -1;
            return -1;
        }
        fn();
    }
    return (s16)a0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0A58);
#endif

#if FW_VERSION < 200
void func_000E0C6C(void) {
    struct PafImeSub *sub = D_00162460.unk1ABC;
    *(u16 *)&sub->pad38[2] = D_00162460.unk18D6;
    *(u16 *)&sub->pad38[0] = D_00162460.unk41E6;
    if ((D_00162460.unk191C & 0x100) == 0) {
        return;
    }
    *(u16 *)&sub->pad12[6] = D_00162460.unk1A8A;
    *(void **)&D_00162460.pad1AA8[0] = &D_00162460.unk1AC0[0];
    *(void **)&D_00162460.pad1AA8[4] = &D_00162460.unk1AC0[0x68];
    if (D_00162460.unk18D6 >= 2 && (s16)sub->unk2 != 0x10D) {
        *(u16 *)&sub->pad12[0xE] = D_00162460.unk1A8C;
    }
    s16 old30 = *(s16 *)&D_00162460.unk1ABC->pad30[0];
    s16 old32 = *(s16 *)&D_00162460.unk1ABC->pad30[2];
    if (D_00162460.unk41E4 == 2 && D_00162460.unk18D6 >= 2) {
        *(s16 *)&D_00162460.unk1ABC->pad30[0] = 0;
        *(s16 *)&D_00162460.unk1ABC->pad30[2] = (D_00162460.unk18D6 == 8) ? (u16)D_00162460.unk18F6 : D_00162460.unk23F7[1];
    } else {
        *(u16 *)&D_00162460.unk1ABC->pad30[0] = *(u16 *)&D_00162460.pad1A86[0];
        *(u16 *)&D_00162460.unk1ABC->pad30[2] = *(u16 *)&D_00162460.pad1A86[2];
    }
    if (*(s16 *)&D_00162460.unk1ABC->pad30[0] != old30) {
        D_00162460.unk1A84 |= 0x200;
    }
    if (*(s16 *)&D_00162460.unk1ABC->pad30[2] != old32) {
        D_00162460.unk1A84 |= 0x400;
    }
    *(u16 *)((u8 *)D_00162460.unk1ABC + 0x3E) = D_00162460.unk1A84;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0C6C);
#endif

void func_000E0D78(void) {
    D_00163F1C->unk08 = D_00163F1C->unk04;
}

#if FW_VERSION < 200
void func_000E0D8C(void) {
    if (D_00162460.unk41E4 != 0) {
        D_00162460.unk1ABC->unk08 = 1;
        return;
    }
    if (D_00162460.unk41E6 == 0) {
        D_00162460.unk41E6 = 1;
    }
    func_000E2730();
    func_000E48B8();
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0D8C);
#endif

#if FW_VERSION < 200
void func_000E0DE4(void) {
    if (D_00162460.unk1A8A != 0) {
        D_00162460.unk1A8A = 0;
        D_00162460.unk1A84 |= 0xF00;
    }
    if (D_00162460.unk41E4 != 0) {
        D_00162460.unk1ABC->unk08 = 1;
        func_000E4914();
        func_000E0F68();
        if (D_00162460.unkA950 != 0) {
            func_001448F8((s32)D_00162460.unkA950);
        }
        /* non-volatile store to match 1.5x codegen (unk3E86 is volatile for other callers) */
        *(s16 *)&D_00162460.unk3E86 = 0;
        D_00162460.unk41E4 = 0;
    } else {
        D_00162460.unk41E4 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0DE4);
#endif

#if FW_VERSION < 200
void func_000E0E74(void) {
    func_001382A4();
    func_000E0F68();
    if (D_00162460.unkA950 != 0) {
        func_001448F8((s32) D_00162460.unkA950);
    }
    if (D_00162460.unk41E6 == 1) {
        D_00162460.unk18D6 = 0;
        D_00162460.unk41E4 = 1;
        D_00162460.unk18EE = 1;
        func_000ECB64();
        D_00162460.unk18EE = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0E74);
#endif

void func_000E0EEC(void) {
    D_00162460.unk3E88_nv = 0;
    D_00162460.unk3E86_nv = 0;
    D_00162460.unk3F76 = 0;
    D_00162460.unk417E_buf[0] = 0;
    func_000E0F68();
}

#if FW_VERSION < 200
void func_000E0F20(void) {
    func_000E0EEC();
    if (D_00162460.unkA950 != 0) {
        func_001448F8((s32) D_00162460.unkA950);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0F20);
#endif

#if FW_VERSION < 200
extern s16 D_001691F8;
void func_000E0F68(void) {
    D_001691F8 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0F68);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_001375FC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001376E0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00137724);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00137790);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00137800);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00137870);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013791C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00137A60);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00137B28);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00137B80);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00137D1C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00137D88);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00137F9C);

void func_001380A8(void) {
    D_001E2988->unk8 = (u16) D_001E2988->unk4;
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_001380BC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138114);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001381A4);

void func_0013821C(void) {
    D_001E0ECC.unk417E = 0;
    D_001E0ECC.unk3E88 = 0;
    D_001E0ECC.unk3E86 = 0;
    D_001E0ECC.unk3F76 = 0;
    func_00138298();
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138250);

void func_00138298(void) {
    D_001E7C64 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_001382A4(void) {
    func_000E62CC();
}

#if FW_VERSION < 200
s32 func_000E0F90(void) {
    struct PafImeSub *p = D_00162460.unk1ABC;
    if (p->unk04 == -1) {
        p->unk08 = D_00162460.unk41E7;
        return 1;
    }
    p->unk08 = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0F90);
#endif

#if FW_VERSION < 200
void func_000E0FC8(void) {
    struct PafImeSub *sub = D_00162460.unk1ABC;
    s16 v = sub->unk04;
    u8 cur = D_00162460.unk41E6;
    if (v == -1) {
        if (D_00162460.unk41E4 == 0) {
            sub->unk08 = 0;
        } else {
            sub->unk08 = cur;
        }
        return;
    }
    if (v == cur) {
        return;
    }
    if (v == 0 || v >= 3) {
        sub->unk08 = -1;
        return;
    }
    D_00162460.unk41E6 = (u8)sub->unk04;
    if (D_00162460.unk41E4 != 0) {
        func_000E48B8();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E0FC8);
#endif

#if FW_VERSION < 200
s32 func_000E14FC(void);
void func_000E1048(void) {
    u8 cur = D_00162460.unk18FC;
    if (cur == 1 && D_00162460.pad41F0 == 1) {
        cur = 3;
    }
    struct PafImeSub *sub = D_00162460.unk1ABC;
    if (sub->unk04 == -1) {
        sub->unk08 = cur;
        return;
    }
    if (func_000E14FC() == 0) {
        D_00162460.unk1ABC->unk08 = -1;
        return;
    }
    u16 mode = D_00162460.unk1ABC->unk04;
    switch (mode) {
    case 0:
        break;
    case 1:
        D_00162460.pad41F0 = 0;
        break;
    case 2:
        break;
    case 3:
        D_00162460.pad41F0 = 1;
        mode = 1;
        break;
    default:
        D_00162460.unk1ABC->unk08 = -1;
        return;
    }
    D_00162460.unk41E8 = mode;
    D_00162460.unk18FC = mode;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E1048);
#endif

#if FW_VERSION < 200
void func_000E113C(void) {
    if (((s32 (*)(u8))func_000E0F90)(D_00162460.unk41E7) == 0) {
        struct PafImeSub *sub = D_00162460.unk1ABC;
        u8 v = (u8) sub->unk04;
        if (v >= 3) {
            sub->unk08 = -1;
        } else {
            D_00162460.unk41E7 = v;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E113C);
#endif

#if FW_VERSION < 200
void func_000E1190(void) {
    struct PafImeSub *sub = D_00162460.unk1ABC;
    sub->unk08 = 0;
    if ((u8) sub->unk04 < 2) {
        if (func_000E14FC() != 0) {
            func_000E113C();
            return;
        }
        sub = D_00162460.unk1ABC;
    }
    sub->unk08 = -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E1190);
#endif

#if FW_VERSION < 200
void func_000E11F8(void) {
    if (((s32 (*)(u8))func_000E0F90)(D_00162460.unk1A7A) == 0) {
        D_00162460.unk1A7A = (u8)D_00162460.unk1ABC->unk04;
    }
}

void func_000E1238(void) {
    if (((s32 (*)(u8))func_000E0F90)(D_00162460.unk41F6) == 0) {
        D_00162460.unk41F6 = (u8)D_00162460.unk1ABC->unk04;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E11F8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000E1238);
#endif

#if FW_VERSION < 200
void func_000E1278(void) {
    struct PafImeSub *sub = D_00162460.unk1ABC;
    sub->unk0A = 0;
    if (D_00162460.unk18D6 > 0) {
        func_000CEA48(D_00162460.unk3F86, D_00162460.unk3D54, sub->unk0C);
        sub = D_00162460.unk1ABC;
        sub->unk0A = D_00162460.unk3F86;
    }
    sub->unk0C[sub->unk0A] = 0;
    D_00162460.unk1ABC->unk08 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E1278);
#endif

#if FW_VERSION < 200
void func_000E12E0(void) {
    struct PafImeSub *sub = D_00162460.unk1ABC;
    if (sub->unk04 == -1) {
        s16 i = 0;
        s16 cnt = 6;
        const u16 *p = D_001A0DE0;
        do {
            if ((s16)*p == (s16)D_00162460.unk41EE) {
                break;
            }
            p += 2;
            i += 2;
        } while (--cnt > 0);
        D_00162460.unk1ABC->unk08 = i;
        return;
    }
    sub->unk08 = 0;
    if ((u16)(sub->unk04 - 1) >= 5) {
        sub->unk08 = -1;
        return;
    }
    D_00162460.unk41EE = D_001A0DE0[sub->unk04];
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E12E0);
#endif

#if FW_VERSION < 200
void func_000E1378(void) {
    if (((s32 (*)(s16))func_000E0F90)(D_00162460.unk41EC) == 0) {
        struct PafImeSub *sub = D_00162460.unk1ABC;
        if ((u16)sub->unk04 >= 2) {
            sub->unk08 = -1;
            return;
        }
        if (D_00162460.unk41E7 != 1) {
            D_00162460.unk41EA = 0;
            D_00162460.unk41EC = (u8)sub->unk04;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E1378);
#endif

#if FW_VERSION < 200
void func_000E13E8(void) {
    if (((s32 (*)(s16))func_000E0F90)(D_00162460.unk41EA) == 0) {
        struct PafImeSub *sub = D_00162460.unk1ABC;
        if ((u16) sub->unk04 >= 6) {
            sub->unk08 = -1;
        } else {
            D_00162460.unk41EA = D_001A0DE0[sub->unk04];
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E13E8);
#endif
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
#if FW_VERSION < 200
void func_000DF6D8(void) {
    if (((s32 (*)(s16))func_000E0F90)(D_00162460.unk1A82) == 0) {
        u16 v = (u16)D_00162460.unk1ABC->unk04;
        s16 sv = (s16)v;
        if (sv == 0) {
            D_00162460.unk1A82 = 0x1E;
        } else if (sv >= 0x33) {
            D_00162460.unk1A82 = 0x32;
        } else {
            D_00162460.unk1A82 = v;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DF6D8);
#endif
#endif

#if FW_VERSION == 150
#if FW_VERSION < 200
void func_000E1458_v150(void) {
    if (((s32 (*)(s16))func_000E0F90)(D_00162460.unk1A82) == 0) {
        u16 v = (u16)D_00162460.unk1ABC->unk04;
        s16 sv = (s16)v;
        if (sv == 0) {
            D_00162460.unk1A82 = 0x1E;
        } else if (sv >= 0x33) {
            D_00162460.unk1A82 = 0x32;
        } else {
            D_00162460.unk1A82 = v;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E1458_v150);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
void func_000E14BC(void) {
    if (((s32 (*)(u8))func_000E0F90)(D_00162460.unk41F2) == 0) {
        D_00162460.unk41F2 = (u8)D_00162460.unk1ABC->unk04;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E14BC);
#endif

s32 func_000E14FC(void) {
    return ((D_00166644 ^ 2) == 0) ? 0 : -1;
}

void func_000E1514(void) {

}

#if FW_VERSION < 200
void func_000E151C(void) {
    s16 state = D_00162460.unk41F4;

    D_00162460.unk41F4 = 0;
    if (state != 5) {
        if (D_00162460.unk41E4 <= 0) {
            func_000E17B0();
            return;
        }
        if (state != 2) {
            if (state != 5) {
                if (state == 4) {
                    func_000E844C();
                    D_00162460.unk1A84 |= 0x100;
                }
                func_000E17B0();
                return;
            }
        }
    }
    if (D_00162460.unk18DC != 1) {
        D_00162460.unk18EE = 1;
        func_000ECB64();
        D_00162460.unk1A84 |= 0x100;
        func_000E17B0();
    } else {
        D_00162460.unk1ABC->unk2 = D_00162460.unk18D0;
        func_000E1A30();
        func_000E168C();
        D_00162460.unk1A84 |= 0x100;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E151C);
#endif
#endif

#if FW_VERSION == 282
void func_001382A4(void) {
    func_0013D5FC();
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_001382C0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001382F8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138378);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013846C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001384C0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138528);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138568);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001385A8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138610);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001386A8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138718);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138788);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001387EC);

s32 func_0013882C(void) {
    return ((D_001E50B0 ^ 2) == 0) ? 0 : -1;
}

void func_00138844(void) {
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013884C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00138908(void) {
    D_00162460.unk18D0 = D_00162460.unk1ABC->unk2;
    func_000E1A30();
    func_000E168C();
}

#if FW_VERSION < 200
void func_000E160C(void) {
    func_00138908();
    s16 r = D_00162460.unk1ABC->unk08;
    if (r != 0) {
        D_00162460.unk1A8E = 1;
        func_000E151C();
        struct PafImeSub *sub = D_00162460.unk1ABC;
        D_00162460.unk1A8E = 0;
        sub->unk08 = r;
        if (r == 4) {
            sub->unk08 = 3;
        } else if (r == 5) {
            sub->unk08 = 2;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E160C);
#endif

#if FW_VERSION < 200
void func_000E175C(void);
#if FW_VERSION == 150
void func_000E17F0_v150(void);
#else
void func_000DFA70(void);
#endif
void func_000E18A8(void);
void func_000E1954(void);
void func_000E168C(void) {
    if (D_00162460.unk1A8E == 1) {
        return;
    }
    struct PafImeSub *sub = D_00162460.unk1ABC;
    sub->unk06 = sub->unk2;
    s32 mode = (s16)D_00162460.unk41F4;
    switch (mode) {
    case 0:
    case 3:
        func_000E175C();
        break;
    case 1:
#if FW_VERSION == 150
        func_000E17F0_v150();
#else
        func_000DFA70();
#endif
        break;
    case 2:
    case 5:
        func_000E18A8();
        break;
    case 4:
        func_000E1954();
        break;
    case 6: {
        s16 saved = D_00162460.unk1ABC->unk0A;
        D_00162460.unk41F4 = 4;
        func_000E1954();
        D_00162460.unk1ABC->unk0A = saved;
        break;
    }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E168C);
#endif

#if FW_VERSION < 200
void func_000E175C(void) {
    struct PafImeSub *sub = D_00162460.unk1ABC;
    D_00162460.unk41F4 = 0;
    sub->unk10 = 0;
    if (D_00162460.unk18FA == 2) {
        D_00162460.unk18FA = 0;
        D_00162460.unk1AA4 = D_00162460.unk3D54;
        sub->unk10 = D_00162460.unk3F86;
    }
    func_000E17B0();
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E175C);
#endif

#if FW_VERSION < 200
void func_000E17B0(void) {
    u16 v;
    D_00162460.unk1ABC->unk08 = D_00162460.unk41F4;
    v = D_00162460.unk41F4;
    if ((s16)v != 0 && (s16)v != 5) {
        D_00162460.unk3E86 = 0;
    }
    D_00162460.unk41F4 = v & 0xFF0F;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E17B0);
#endif
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
void func_000E17B0(void);
void func_000DFA70(void) {
    s16 key = D_00162460.unk18D0;
    if (key == 0x111 || key == 0x118) {
        struct PafImeSub *sub = D_00162460.unk1ABC;
        s16 ch = sub->unk04;
        if ((ch & 0xFF00) != 0) {
            sub->unk0A = 2;
            D_00162460.unk1852[0x64] = ch >> 8;
            D_00162460.unk1852[0x65] = *(u8 *)&sub->unk04;
        } else {
            sub->unk0A = 1;
            D_00162460.unk1852[0x64] = *(u8 *)&sub->unk04;
        }
    } else if ((key & 0xFF00) == 0) {
        D_00162460.unk1ABC->unk0A = 1;
        D_00162460.unk1852[0x64] = *(u8 *)&D_00162460.unk18D0;
    } else {
        D_00162460.unk1852[0x64] = 0;
        D_00162460.unk1ABC->unk0A = 0;
    }
    D_00162460.unk1AA0 = &D_00162460.unk1852[0x64];
    D_00162460.unk1ABC->unk10 = 0;
    func_000E17B0();
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_000DFA70);
#endif

#if FW_VERSION == 150
void func_000E17F0_v150(void) {
    s16 key = D_00162460.unk18D0;
    if (key == 0x111 || key == 0x118) {
        struct PafImeSub *sub = D_00162460.unk1ABC;
        s16 ch = sub->unk04;
        if ((ch & 0xFF00) != 0) {
            sub->unk0A = 2;
            D_00162460.unk1852[0x64] = ch >> 8;
            D_00162460.unk1852[0x65] = *(u8 *)&sub->unk04;
        } else {
            sub->unk0A = 1;
            D_00162460.unk1852[0x64] = *(u8 *)&sub->unk04;
        }
    } else if ((key & 0xFF00) == 0) {
        D_00162460.unk1ABC->unk0A = 1;
        D_00162460.unk1852[0x64] = *(u8 *)&D_00162460.unk18D0;
    } else {
        D_00162460.unk1852[0x64] = 0;
        D_00162460.unk1ABC->unk0A = 0;
    }
    D_00162460.unk1AA0 = &D_00162460.unk1852[0x64];
    D_00162460.unk1ABC->unk10 = 0;
    func_000E17B0();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
void func_000E19F4(void);
void func_000E18A8(void) {
    struct PafImeEngine *eng = &D_00162460;
    eng->unk1A84 &= ~0x100;
    eng->unk1ABC->unk0A = eng->unk18C4;
    if (eng->unk18C4 != 0) {
        u8 *p = eng->unk1CFC;
        u8 saved = eng->unk1CFC[eng->unk18C4];
        eng->unk1CFC[eng->unk18C4] = 0;
        func_000ED164(p);
        eng->unk1CFC[eng->unk18C4] = saved;
        eng->unk1ABC->unk06 = eng->unk1CFC[0];
        if (p != 0) {
            eng->unk1AA0 = p;
        }
    }
    eng->unk1AA4 = &eng->unk1AC0[0xA5];
    eng->unk1ABC->unk10 = eng->unk18C6;
    ((void (*)(s16))func_000E19F4)(eng->unk18F4);
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E18A8);
#endif

#if FW_VERSION < 200
void func_000E1954(void) {
    s16 i = 0;
    s16 cnt = 0;
    D_00162460.unk1A8A = 0;
    while (i < D_00162460.unk18C4) {
        s16 c = ((s8)D_00162460.unk1CFC[i++]) << 8;
        cnt++;
        if (func_000E9828(c) != 0) {
            i++;
        }
    }
    D_00162460.unk1ABC->unk0A = cnt;
    func_000E17B0();
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E1954);
#endif

#if FW_VERSION < 200
void func_000E19F4(void) {
    D_00162460.unk1AB0 = &D_00162460.unk165A[1];
    D_00162460.unk1AB8 = &D_00162460.unk168D[1];
    D_00162460.unk1AB4 = (u8 *)&D_00162460.unk16C0[1];
    func_000E17B0();
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E19F4);
#endif

#if FW_VERSION < 200
s16 func_000E1EB4(s16);
void func_000E1A30(void) {
    D_00162460.unk41F4 = 0;
    D_00162460.unk18D0 &= ~0x4000;
    D_00162460.unk18CE = func_000E1EB4(D_00162460.unk18D0);
    switch (D_00162460.unk41E4) {
        case 0:
            func_00138E10();
            break;
        case 1:
            func_000E1AFC();
            break;
        case 2:
            func_000E1B98();
            break;
        case 3:
            func_000E1BF0();
            break;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E1A30);
#endif
#endif

#if FW_VERSION == 282
void func_00138908(void) {
    D_001E0ECC.unk18D0 = (u16) D_001E0ECC.unk1ABC->unk2;
    func_00138D60();
    func_001389BC();
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013893C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001389BC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138A8C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138AE0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138B20);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138BD8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138C84);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138D24);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138D60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00138E10(void) {
    func_000E1C24();
}

void func_000E1AFC(void) {
    switch (D_00163D2E) {                           /* irregular */
    default:
        func_000E1C9C();
        break;
    case -1:
        func_00139328();
        func_0013918C();
        break;
    case -2:
        func_000E1C24();
        break;
    case 273:
    case 278:
    case 280:
        func_00139328();
        func_001391B8();
        break;
    }
}

void func_000E1B98(void) {
    if (D_00163D2E != -1) {
        if (D_00163D2E != -2) {
            func_001391B8();
        } else {
            func_00138FA8();
        }
    } else {
        func_0013918C();
    }
}

void func_000E1BF0(void) {
    if (func_00139170() != 0) {

    } else {
        func_000E1C24();
    }
}

#if FW_VERSION < 200
void func_000E1C24(void) {
    func_000E0F68();
    s16 v = D_00162460.unk18D0;
    if (v == 0x111 || v == 0x118 || (v & 0xFF00) == 0) {
        D_00162460.unk41F4 = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E1C24);
#endif
#endif

#if FW_VERSION == 282
void func_00138E10(void) {
    func_00138F54();
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138E2C);

void func_00138EC8(void) {
    if (D_001E279A != -1) {
        if (D_001E279A != -2) {
            func_001391B8();
        } else {
            func_00138FA8();
        }
    } else {
        func_0013918C();
    }
}

void func_00138F20(void) {
    if (func_00139170() != 0) {

    } else {
        func_00138F54();
    }
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00138F54);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00138FA8(void) {
    func_000E0F68();
    D_00166654 = 0;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_124B74", func_00138FA8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
s32 func_000E1C9C(void) {
    void (*fn)(void);
    if ((D_00162460.unk18CE & 0xFF) >= 0x19) return 0;
    if (((D_001A0DEC[D_00162460.unk18CE & 0xFF] >> D_00162460.unk18D6) & 1) == 0) {
        func_000E282C(-2);
        return 0;
    }
    switch ((s16)D_00162460.unk18CE - 0x100) {
    case 24: fn = func_000E37C4; break;
    case 17: fn = func_000E3780; break;
    case 0: fn = func_000E3FF4; break;
    case 1: fn = func_00141D14; break;
    case 23: fn = func_00141D30; break;
    case 2: fn = func_000E31CC; break;
    case 3: fn = func_000E32FC; break;
    case 4: fn = func_001396EC; break;
    case 5: fn = func_00139708; break;
    case 6: fn = func_000E22FC; break;
    case 7: fn = func_000E3164_v150; break;
    case 8: fn = func_000E31A4; break;
    case 9: fn = func_000E234C; break;
    case 10: fn = func_000E2384; break;
    case 11: fn = func_0013B558; break;
    case 12: fn = func_0013B574; break;
    case 13: fn = func_000E23F4; break;
    case 14: fn = func_000E2678; break;
    case 16: fn = func_000E844C; break;
    case 21: fn = func_000E3C6C; break;
    case 22: fn = func_000E3808; break;
    default: return 0;
    }
    fn();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E1C9C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_124B74", func_00138FCC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_00139170(void) {
    return func_000E1C9C();
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_124B74", func_00139170);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_0013918C(void) {
    func_000E201C();
    func_000E2108();
    func_000E20C4();
}
#endif

#if FW_VERSION == 282
void func_0013918C(void) {
    func_0013934C();
    func_00139438();
    func_001393F4();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_001391B8(void) {
    func_000E201C();
    func_000E1C9C();
    func_000E20C4();
}

#if FW_VERSION < 200
s16 func_000E1EB4(s16 key) {
    s32 code = key;

    if (code & 0x100) {
        if (D_00162460.unk41E4 == 0) {
            return -2;
        }
        if (D_00162460.unk18D6 == 0) {
            if (key != 0x111 && key != 0x118) {
                if (key != 0x116) {
                    if (key != 0x110) {
                        return -2;
                    }
                }
            }
        }
        return key;
    }
    key &= 0xFF;
    if (key < 0x20) {
        return -2;
    }
    if (key >= 0x7F && key < 0xA1) {
        return -2;
    }
    if (key >= 0xE0) {
        return -2;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E1EB4);
#endif

void func_000E1F50(s16 arg0) {
    D_00166654 = arg0;
}

#if FW_VERSION < 200
extern s16 D_00163EEE;
void func_000E1FA0(u32, u32, s16, s16, s16);
void func_000E1F5C(u16 c) {
    if (D_00163EEE != 1) {
        func_000E1FA0(c >> 8, c & 0xFF, 0, 2, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E1F5C);
#endif

#if FW_VERSION < 200
void func_000E1FA0(u32 a0, u32 a1, s16 a2, s16 a3, s16 a4) {
    D_00162460.unk1CFC[a2++] = a0;
    D_00162460.unk18C6 = a4;
    D_00162460.unk1CFC[a2] = a1;
    D_00162460.unk18C4 = a3;
    D_00162460.unk18F4 = a4;
    func_000E1F50(2);
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E1FA0);
#endif
#endif

#if FW_VERSION == 282
void func_001391B8(void) {
    func_0013934C();
    func_00138FCC();
    func_001393F4();
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_001391E4);

void func_00139280(s16 arg0) {
    D_001E50C0 = arg0;
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013928C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001392D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00139328(void) {
    func_000E2730();
    func_000E27E0();
}

#if FW_VERSION < 200
s32 func_000E26DC(void);
s32 func_000E201C(void) {
    D_00162460.unk41F4 = 0;
    if (D_00162460.unk18CE != -1 && D_00162460.unk18CE != 0x110 && D_00162460.unk18CE != 0x10D) {
        func_000E0F68();
        if (D_00162460.unk18CE != 0x108 && D_00162460.unk18CE != 0x102 && D_00162460.unk18CE != 0x103) {
            func_001454D0((s32)D_00162460.unkA950);
        }
    }
    D_00162460.unk1A9A = D_00162460.unk18D0;
    return func_000E26DC();
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E201C);
#endif

#if FW_VERSION < 200
void func_000E20C4(void) {
    if ((u16)(D_00162460.unk41E4 - 1) < 2) {
        if (D_00162460.unk18D6 != 0) {
            D_00162460.unk41E4 = 2;
        } else {
            D_00162460.unk41E4 = 1;
        }
    }
    D_00162460.unk18D0 = D_00162460.unk1A9A;
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E20C4);
#endif

#if FW_VERSION < 200
void func_000E215C(void);
void func_000E2108(void) {
    if (D_00163D36 == 0) {
        func_000E215C();
    } else if (D_00163D36 == 8) {
        func_000E282C(-2);
    } else {
        func_00139518();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E2108);
#endif

#if FW_VERSION < 200
void func_000E215C(void) {
    if ((u8) D_00162460.unk18D0 == 0x20) {
        if ((D_00162460.unk41EA & 8) || (D_00162460.unk41EE & 8)) {
            func_000E1F50(1);
        } else {
            func_000E1F5C(0x8140);
        }
    } else {
        func_000CEA28((u8 *) D_00162460.unk3DBA, 0xC8);
        D_00162460.unk18D6 = 1;
        func_000E283C();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E215C);
#endif
#endif

#if FW_VERSION == 282
void func_00139328(void) {
    func_00139A60();
    func_00139B10();
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013934C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001393F4);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00139438);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013948C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00139518(void) {
    func_000E283C();
}

#if FW_VERSION < 200
void func_000E2CEC(s16);
void func_000E22E0(s16);
void func_000E4800(s16);
void func_000E2204(s16 a0) {
    D_00162460.unk1ABC->unk34 = -1;
    D_00162460.unk1A8C = 0;
    switch (D_00162460.unk18D6) {
    case 1:
        func_000E2CEC(a0);
        break;
    case 2:
    case 3:
    case 7:
        if (D_00162460.clauses[0].flags & 0x400) {
            func_000E4800(a0);
        } else {
            func_000E22E0(a0);
        }
        break;
    case 8:
        func_000E2DB8(a0);
        break;
    default:
        func_000E4800(a0);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E2204);
#endif
#endif

#if FW_VERSION == 282
void func_00139518(void) {
    func_00139B6C();
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00139534);

void func_001395D8(void) {
    func_00139534(0);
}

void func_001395F4(void) {
    func_00139534(1);
}

void func_00139610(s16 arg0) {
    func_0013B6E8(arg0);
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013962C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013967C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001396B4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_001396EC(void) {
    func_000E2204(0);
}
#endif

#if FW_VERSION == 282
void func_001396EC(void) {
    func_0013B844(0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_00139708(void) {
    func_000E2204(1);
}

#if FW_VERSION < 200
void func_000E22E0(s16 x) {
    func_000E43B8(x);
}

void func_000E22FC(void) {
    if (D_00162460.unk18D6 == 7 && func_000E3100(D_00162460.unk1ABC->unk04) == -1) {
        return;
    }
    func_000E3404(1);
}

void func_000E3038(s32);
void func_000E234C(void) {
    if (D_00163D36 >= 2) {
        func_000E3038(0);
    }
}

void func_000E2384(void) {
    if (D_00163D36 >= 2) {
        func_000E3038(1);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_124B74", func_000E22E0);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000E22FC);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000E234C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_000E2384);
#endif
#endif

#if FW_VERSION == 282
void func_00139708(void) {
    func_0013B844(1);
}

void func_00139724(void) {
    struct Unk_func_00139724_temp_s0 *temp_s0;

    temp_s0 = (struct Unk_func_00139724_temp_s0*) D_001E2988;
    temp_s0->unk28 = func_00139758(temp_s0->unk2C, (s32) temp_s0->unk4);
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00139758);

INCLUDE_ASM("nonmatchings/paf_124B74", func_001399A8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00139A0C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00139A60);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00139B10);

void func_00139B5C(s16 arg0) {
    D_001E2988->unk3C = arg0;
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_00139B6C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00139D90);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00139DE8);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00139E6C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_00139F50);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013A01C);

void func_0013A0E8(s16 arg0) {
    func_0013A10C(arg0);
    func_00143E94();
}

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013A10C);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013A208);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013A368);

INCLUDE_ASM("nonmatchings/paf_124B74", func_0013A430);

void func_0013A494(void) {
    if (func_0013A430((s32) (s16) D_001E2988->unk4) != -1) {
        func_0013EDA4();
        func_00143E94();
    }
}
#endif
