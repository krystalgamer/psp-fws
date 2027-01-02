/* compiler[100]: 1.5.1 */
/* compiler[150-152]: 1.3.1 */ /* prebuilt library: paf.prx .comment has 11 objects from psp-gcc 1.4.0.internal (same cc1 as 1.3.1) */
/* lang: c */
/* cflags[100]: -O0 -g */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION >= 150 && FW_VERSION < 200
typedef struct ObjEE1BC ObjEE1BC;
typedef struct SubEE1BC SubEE1BC;
typedef struct RingHdr_F05A0 RingHdr_F05A0;
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013BBE8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013BC44);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013BC68);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013BC8C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013BE14);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013C000);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013C1E4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013C268);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013C4B0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013C53C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013C768);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013CB34);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013CB7C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013CE14);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013CF4C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013CFB0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013D028);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013D08C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013D4F4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013D5FC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013D6AC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013DB68);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013DDEC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013DE7C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013DEFC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013DF7C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E280);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E350);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E4AC);

void func_0013E4D4(void) {
}

void func_0013E4DC(void) {
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E4E4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E500);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E558);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E5C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013E744);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013EDA4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013F2B4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013F308);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013F364);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013F77C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013FA50);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013FA84);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013FBEC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013FE9C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0013FF34);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140028);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140290);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140318);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140444);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014057C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001406C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140780);

void func_001407C8(void) {
    D_001E0ECC.unk190C = 0;
    D_001E0ECC.unk190A = 0;
    D_001E0ECC.unk18EA = 0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001407E0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014094C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140B00);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140B20);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140B58);

s16 func_00140B8C(s32 arg0) {
    s16 var_a0;

    var_a0 = arg0 & 0xFF;
    if ((u32) (var_a0 - 0x61) < 0x1AU) {
        var_a0 -= 0x20;
    }
    return var_a0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140BB0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140C0C);

s32 func_00140C88(s32 arg0) {
    s32 temp_a0;
    s32 var_v1;

    temp_a0 = arg0 & 0xFF;
    var_v1 = 1;
    if ((u32) ((temp_a0 + 0x4A) & 0xFF) >= 0xFU) {
        var_v1 = func_00140CC8(temp_a0);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140CC8);

s32 func_00140CD8(s16 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if (arg0 != 0xDE) {
        var_a1 = arg0 == 0xDF;
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140CF8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140D68);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140DAC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140DD4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00140E1C);

s32 func_0014107C(void) {
    return D_001E0ECC.unkA820;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141094);

void func_00141234(void) {
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014123C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141344);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001413A4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141454);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141528);

void func_001415A8(s32 arg0, s16 arg1, s32 arg2) {
    func_00141454(arg0, (s32) arg1, arg2);
}

s32 func_001415C4(s32 arg0, s16 arg1, s32 arg2) {
    return func_001416CC(arg0, (s32) arg1, (s32) &D_001E7BE8, arg2) == 1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001415F4);

void func_00141630(s32 arg0, s16 arg1, s32 arg2) {
    func_001415C4(arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014164C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141668);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001416CC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141D14);
#endif

#if FW_VERSION == 100
void func_00141D14(void) {
    func_000EBE00(0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00141D14(void) {
    func_000E4118(0);
}
#endif

#if FW_VERSION == 282
void func_00141D14(void) {
    func_001433F0();
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141D30);
#endif

#if FW_VERSION == 100
void func_00141D30(void) {
    func_000EBE00(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00141D30(void) {
    func_000E4118(1);
}
#endif

#if FW_VERSION == 282
void func_00141D30(void) {
    func_00143490();
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141D4C);
#endif

#if FW_VERSION == 100
void func_00141D4C(void) {
    func_000F3768(0);
    func_000FA4F4();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_00141D4C(void) {
    func_000E88BC(0);
    func_000ECB64();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
void func_000E46C4(s16);
s32 func_000E4938(u8);
void func_000E4914(void);
struct ImeSearch;
s32 func_000F1CD8(struct ImeSearch *, u16);
s32 func_000DD4B0(void);
extern u8 D_001661B4[];
extern u8 D_001646F4[];
s32 func_000ED2A4(u8);
extern u8 D_0016CC8C[];
#endif
#if FW_VERSION < 200
void func_000E8F60(void);
void func_000E4284(void) {
    if (D_00162460.unk190C != 0) {
        return;
    }
    *(s16 *)&D_00162460.pad24E0[0] = 1;
    func_000E8F60();
    func_000DD30C(0);
    if (D_00162460.unk18C0 < 0xA) {
        func_000CEAC4(D_00162460.unk162E[1], D_00162460.unk3D4E);
        func_000DD30C(1);
    }
    func_000CEA28((u8 *)&D_00162460 + 0x195B, 0x1F);
    func_000CEA28((u8 *)&D_00162460 + 0x197A, 0x20);
    D_00162460.unk3D52 = 2;
    D_00162460.unk24DE = D_00162460.unk23C4[1];
    func_000DD4B0();
    if (D_00162460.unk23C4[1] == ((u8 *)&D_00162460)[0x18E0]) {
        *(s16 *)((u8 *)&D_00162460 + 0x18E2) = *(s16 *)((u8 *)&D_00162460 + 0x3F7E);
        *(s16 *)((u8 *)&D_00162460 + 0x18E6) = *(s16 *)((u8 *)&D_00162460 + 0x3F80);
        if ((u16)(*(s16 *)((u8 *)&D_00162460 + 0x3F80) - 1) < 0x10 &&
            *(s16 *)((u8 *)&D_00162460 + 0x3F7E) <= *(s16 *)((u8 *)&D_00162460 + 0x3F80)) {
            if (*(s16 *)((u8 *)&D_00162460 + 0x3F7E) == 0) {
                *(s16 *)((u8 *)&D_00162460 + 0x3F7E) = 1;
            }
            D_00162460.unk2467[0] = ((((u8 *)&D_00162460)[0x3F80] - 1) << 4) | (((u8 *)&D_00162460)[0x3F7E] - 1);
        } else {
            D_00162460.unk2467[0] = 0;
        }
    }
    D_00162460.unk190C = *(u16 *)&D_00162460.pad24E0[0];
    func_000DD30C(0);
    D_00162460.unk190A = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4284);
#endif

#if FW_VERSION < 200
void func_000E43B8(s16 back) {
    func_000E4284();
    if (D_00162460.unk190C == 1 && D_00162460.unk18D6 != 3) {
        D_00162460.unk18D6 = 3;
        goto end;
    }
    D_00162460.unk1ABC->unk34 = D_00162460.unk190C;
    if (D_00162460.unk18D6 == 3) {
        D_00162460.unk190A = -1;
    }
    if (back != 0) {
        if (D_00162460.unk190A == 0) {
            if (D_00162460.unk18D6 == 7) {
                D_00162460.unk18D6 = 3;
                goto end;
            }
            D_00162460.unk190A = D_00162460.unk190C;
        } else if (D_00162460.unk190A == -1) {
            D_00162460.unk190A = D_00162460.unk190C;
        }
        D_00162460.unk190A--;
    } else {
        D_00162460.unk190A++;
    }
    if (D_00162460.unk190A >= D_00162460.unk190C || D_00162460.unk190C == 1) {
        D_00162460.unk190A = 0;
        if (D_00162460.unk18D6 == 3) {
            D_00162460.unk18D6 = 2;
        } else {
            D_00162460.unk18D6 = 3;
        }
        goto end;
    }
    D_00162460.unk1ABC->unk36 = D_00162460.unk190A;
    D_00162460.unk1A8C = D_00162460.segs[D_00162460.unk190A].len;
    func_000CEA48(D_00162460.unk1A8C, &D_00162460.segText[D_00162460.segs[D_00162460.unk190A].textPos], D_00162460.unk1B28);
    D_00162460.unk18D6 = 7;
end:
    func_00141D4C();
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E43B8);
#endif

#if FW_VERSION < 200
s32 func_000E4514(s32 arg0) {
    s16 a0 = (s16)arg0;
    if (D_00162460.unk18D6 != 8) {
        func_000E485C(0);
        func_000E71A4();
        D_00162460.unk18C8 = 0;
        D_00162460.unk18BE = D_00162460.unk23C4[1];
        func_000E46C4(D_00162460.unk18C0);
    }
    if (a0 == 0) {
        if (D_00162460.unk18BE == D_00162460.unk18C8) {
            func_000E46C4(1);
            if (D_00162460.unk18BE == D_00162460.unk18C8) {
                D_00162460.unk18BE = 0;
            }
        }
        D_00162460.unk18BE = func_000E7228(D_00162460.unk18BE);
    } else {
        D_00162460.unk18BE = func_000E71D0(D_00162460.unk18BE);
        if (D_00162460.unk18BE == 0) {
            D_00162460.unk18BE = D_00162460.unk18C8;
        }
    }
    func_000E45F4();
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4514);
#endif

#if FW_VERSION < 200
void func_000E45F4(void) {
    s16 pos = -1;

    D_00162460.unk18D6 = 8;
    if (D_00162460.unk1A90 > D_00162460.unk18C2) {
        pos = func_000ECDFC(0, D_00162460.unk18C8, D_00162460.unk1A90 - D_00162460.unk18C2);
    }
    if (pos != 0) {
        D_00162460.unk18C0 = 0;
        D_00162460.unk18C2 = 0;
        D_00162460.unk18C8 = D_00162460.unk3F86;
        D_00162460.unk3F88 = D_00162460.unk3F8A[D_00162460.unk3F86];
        pos = func_000ECDFC(0, D_00162460.unk18C8, D_00162460.unk1A90);
        if (pos != 0) {
            D_00162460.unk18BE = D_00162460.unk3F86 = D_00162460.unk18C8 = pos;
            D_00162460.unk3F88 = D_00162460.unk3F8A[D_00162460.unk3F86];
        }
    }
    D_00162460.unk190C = 0;
    D_00162460.unk190A = 0;
    func_000ECB64();
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E45F4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000E46C4(s16 n) {
    if (D_00162460.unk18C0 == 0) return;
    u8 len1 = D_00162460.unk23C4[n];
    u8 len2 = D_00162460.unk23F7[n];
    if (n < D_00162460.unk18C0) {
        D_00162460.unk18C8 += len1;
    } else {
        D_00162460.unk18C8 = D_00162460.unk3F86;
    }
    if (n < D_00162460.unk18C0) {
        D_00162460.unk18C0 -= n;
        func_000CEA48(D_00162460.unk18C0 * 12, D_00162460.unk1CFC + 0xD0 + n * 12, D_00162460.unk1CFC + 0xD0);
        func_000CEA48(D_00162460.unk18C0, D_00162460.unk23C4 + 0xA3 + n, D_00162460.unk23C4 + 0xA3);
        D_00162460.unk18C2 -= len2;
        func_000CEA48(D_00162460.unk18C2, D_00162460.unk1CFC + 0x68 + len2, D_00162460.unk1CFC + 0x68);
        s16 i;
        for (i = 1; i <= D_00162460.unk18C0; i++) {
            u8 a = D_00162460.unk23C4[n + i];
            u8 b = D_00162460.unk23F7[n + i];
            D_00162460.unk23C4[i] = a - len1;
            D_00162460.unk23F7[i] = b - len2;
        }
    } else {
        D_00162460.unk18C0 = 0;
        D_00162460.unk18C2 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E46C4);
#endif

#if FW_VERSION < 200
void func_000E4800(s16 a0) {
    D_00162460.unk18C8 = 0;
    D_00162460.unk18BE = D_00162460.unk23C4[1];
    D_00162460.unk190C = 0;
    D_00162460.unk190A = 0;
    func_000E46C4(1);
    D_00162460.unk18D6 = 8;
    func_000E2DB8(a0);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4800);
#endif

#if FW_VERSION < 200
void func_000E485C(s16 i) {
    for (; i < 30; i++) {
        D_00162460.unk41FA[i] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E485C);
#endif

void func_000E489C(void) {
    func_000E2730();
}

#if FW_VERSION < 200
s16 func_000E48B8(void) {
    D_00162460.unk41E4 = func_000E4938(D_00162460.unk41E6);
    func_000E4914();
    if (D_00162460.unk41E6 == 1) {
        func_000ECB64();
    }
    return (s16) D_00162460.unk41E4;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E48B8);
#endif

#if FW_VERSION < 200
void func_000E4914(void) {
    ((void (*)(void))func_000E62CC)();
    D_00163D36 = 0;
}

s32 func_000E4938(u8 c) {
    u8 v = (c == 1 || c == 2) ? c : 1;
    return (v == 1) ? 1 : 3;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4914);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4938);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000E495C(u8 *a0) {
    u8 b0 = a0[0];
    u8 b1 = a0[1];
    u8 b2 = a0[2];
    u8 b3 = a0[3];
    if (b0 & 0x8) {
        if (!(b3 & 0x10)) return 1;
        if (b3 & 0x8) return 2;
        if (b3 & 0x4) return 3;
        if (b3 & 0x2) return 4;
        return 5;
    }
    if (b0 & 0x1) return 0xF;
    if (b0 & 0x2) return 0x21;
    if (b0 & 0x4) return 0x10;
    if (b0 & 0x10) return 0xE;
    if (b0 & 0x20) return 0xA;
    if (b0 & 0x40) return 0x9;
    if ((s8)b0 < 0) return 0xB;
    if (b1 & 0x1) return 0x20;
    if (b1 & 0x2) return 0x1F;
    if (b1 & 0x4) return 0x1E;
    if (b1 & 0x88) return 0x1D;
    if (b1 & 0x10) return 0x1C;
    if (b1 & 0x20) return 0x1B;
    if (b1 & 0x40) {
        if ((b2 & 0x1) == 0) {
            if (b2 & 0x8) return 0x13;
            else if (b2 & 0x2) return 0x14;
            else if (b2 & 0x10) return 0x12;
            else if (b2 & 0x20) return 0x11;
            else if (b2 & 0x40) return 0x1A;
            else if (b3 & 0x84) return 0x19;
            else if (b3 & 0x8) return 0x18;
            else if (b3 & 0x10) return 0x17;
            else if (b3 & 0x20) return 0x16;
            else if (b3 & 0x40) return 0x15;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E495C);
#endif

#if FW_VERSION < 200
u8 func_000E4AE4(s16 no) {
    s16 flags;
    s16 pos;
    s16 len;
    s16 kind;

    kind = 0;
    D_00162460.unk41F8 = 0;
    if (D_00162460.unk41F6 == 0) {
        goto end;
    }
    if (D_00162460.unk41F9 == 0) {
        goto end;
    }
    if (D_00162460.unk18D6 == 2 || D_00162460.unk18D6 == 7) {
        goto ok;
    }
    goto end;
ok:
    if (D_00162460.unk190A != 0 && no == 0) {
        flags = D_00162460.segs[D_00162460.unk190A].flags;
        len = D_00162460.unk23C4[1] - D_00162460.segs[D_00162460.unk190A].rest;
        pos = 0;
    } else {
        flags = D_00162460.clauses[no].flags;
        len = D_00162460.unk23C4[no + 1] - D_00162460.unk23C4[no] - D_00162460.clauses[no].keyLen;
        pos = D_00162460.unk23C4[no];
    }
    if (flags & 0x400) {
        goto end;
    }
    if (len >= 0x11) {
        goto end;
    }
    if ((D_00162460.unk41F9 & 1) && (D_00162460.unk190A != 0 || D_00162460.unk41F9 == 3)) {
        D_00162460.unk3F76 = flags;
        func_000CEA48(len, &D_00162460.unk3D54[pos], D_00162460.unk417E_buf);
        D_00162460.unk417E_buf[len] = 0;
        if (func_000D3F88(1) == 0) {
            D_00162460.unk41F8 = 1;
        }
        goto end;
    }
    if (no != 0) {
        goto end;
    }
    if (D_00162460.unk190A == 0) {
        goto end;
    }
    if (D_00162460.unk41F9 & 0xC0) {
        goto end;
    }
    if (D_00162460.unk41F9 & 4) {
        kind = 4;
    }
    if (D_00162460.unk41F9 & 8) {
        kind = 3;
    }
    if (func_000D3F88(kind) == 0) {
        goto end;
    }
    len = D_00162460.unk23C4[1] - D_00162460.segs[0].rest;
    D_00162460.unk3F76 = D_00162460.segs[0].flags;
    func_000CEA48(len, D_00162460.unk3D54, D_00162460.unk417E_buf);
    D_00162460.unk417E_buf[len] = 0;
    if (func_000D3F88(kind) == 0) {
        D_00162460.unk41F8 = 1;
    }
end:
    D_00162460.unk41F9 = 0;
    return D_00162460.unk41F8;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4AE4);
#endif

#if FW_VERSION < 200
s32 func_000E4CD0(void) {
    s16 len;
    s16 flags;
    D_00162460.unk41F9 = 0;
    D_00162460.unk41F8 = 0;
    if (D_00162460.unk41F6 == 0 || !(D_00162460.unk41F7 & 2) || D_00162460.unk18DA != 0) {
        goto out;
    }
    if (D_00162460.unk18D6 < 2 || D_00162460.unk18D6 == 8 || D_00162460.unk18D6 == 3) {
        goto out;
    }
    if (D_00162460.segs[D_00162460.unk190A].flags & 0x200) {
        D_00162460.unk41F9 = 3;
        goto out;
    }
    if (D_00162460.unk190A != 0 && (D_00162460.segs[0].flags & 0x1000)) {
        D_00162460.unk41F8 = 1;
        goto out;
    }
    if (D_00162460.unk190A != 0) {
        flags = (s16)D_00162460.segs[D_00162460.unk190A].flags;
        len = D_00162460.segs[D_00162460.unk190A].rest;
    } else {
        flags = (s16)D_00162460.clauses[0].flags;
        len = D_00162460.clauses[0].keyLen;
    }
    if (flags & 0x1000) {
        D_00162460.unk41F9 = 8;
        goto out;
    }
    if (((((u16)flags >> 10) & 1) | (len != 0)) != 0) {
        goto out;
    }
    len = D_00162460.unk23C4[1];
    if (len >= 0x11) {
        goto out;
    }
    D_00162460.unk3F76 = flags;
    func_000CEA48(len, D_00162460.unk3D54, D_00162460.unk417E_buf);
    D_00162460.unk417E_buf[len] = 0;
    if (func_000D3F88(3) == 0) {
        D_00162460.unk41F9 = 4;
        goto out;
    }
    if (func_000D3F88(0) == 0) {
        D_00162460.unk41F9 |= 1;
        if (D_00162460.unk190A != 0) {
            D_00162460.unk41F9 |= 2;
        }
    }
    if (D_00162460.unk190A != 0 && D_00162460.segs[0].rest == 0) {
        D_00162460.unk3F76 = D_00162460.segs[0].flags;
        if (func_000D3F88(3) == 0) {
            D_00162460.unk41F8 = 1;
            D_00162460.unk41F9 = 0;
        }
    }
out:
    return D_00162460.unk41F8;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4CD0);
#endif

#if FW_VERSION < 200
void func_000E4EB4(s16 a0) {
    if (a0 > 0x1E) {
        a0 = 0x1E;
    }
    s16 saved_da = D_00162460.unk18DA;
    u8 saved_f8 = D_00162460.unk41F8;
    func_000E4F38(a0, 0);
    if (D_00162460.unk41F6 != 0) {
        func_000E4F38(a0, 1);
    }
    D_00162460.unk18DA = saved_da;
    D_00162460.unk41F8 = saved_f8;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4EB4);
#endif

#if FW_VERSION < 200
void func_000E4F38(s16 count, s16 after) {
    s16 i;

    for (i = 0; i < count; i++) {
        D_00162460.unk4272 = (D_00162460.unk41FA[i] >> 8) & 0xFF;
        if (D_00162460.unk41FA[i] & 0x20) {
            D_00162460.unk4272 |= 0x100;
        }
        if (after != 0) {
            D_00162460.unk4272 &= 0x1EC;
        } else {
            D_00162460.unk4272 &= 0x13;
            if (D_00162460.unk41F6 == 0) {
                D_00162460.unk4272 = 0;
            }
        }
        if ((s16)D_00162460.unk4272 != 0) {
            D_00162460.unk41F8 = 0;
            D_00162460.unk18DA = 0;
            if (D_00162460.unk4272 & 0x20) {
                D_00162460.unk18DA = (D_00162460.unk41FA[i] >> 6) & 3;
                if (D_00162460.unk4272 & 0x80) {
                    D_00162460.unk41F8 = 1;
                }
            }
            D_00162460.unk4296 = D_00162460.unk4236[i];
            D_00162460.unk4297 = D_00162460.unk4254[i];
            D_00162460.unk4274 = D_00162460.unk23C4[i + 1] - D_00162460.unk23C4[i];
            D_00162460.unk4278 = D_00162460.unk23F7[i + 1] - D_00162460.unk23F7[i];
            D_00162460.unk427C = &D_00162460.unk3D54[D_00162460.unk23C4[i]];
            D_00162460.unk4280 = &D_00162460.unk1D64[D_00162460.unk23F7[i]];
            D_00162460.unk4284 = &D_00162460.clauses[i];
            D_00162460.unk4276 = D_00162460.unk4284->keyLen;
            if (D_00162460.unk18DA != 0) {
                if (i == 0) {
                    D_00162460.unk4294 = D_00162460.unk23C4[2] - D_00162460.unk23C4[1];
                    D_00162460.unk4288 = D_00162460.unk168D[D_00162460.unk18F4] - D_00162460.unk168D[D_00162460.unk18F4 - 1];
                    D_00162460.unk428A = D_00162460.unk165A[D_00162460.unk18F4] - D_00162460.unk165A[D_00162460.unk18F4 - 1];
                    D_00162460.unk428C = &D_00162460.unk1B65[D_00162460.unk168D[D_00162460.unk18F4 - 1]];
                    D_00162460.unk4290 = &D_00162460.unk1CFC[D_00162460.unk165A[D_00162460.unk18F4 - 1]];
                } else {
                    D_00162460.unk4294 = D_00162460.unk23C4[i + 2] - D_00162460.unk23C4[i + 1];
                    D_00162460.unk4288 = D_00162460.unk23C4[i] - D_00162460.unk23C4[i - 1];
                    D_00162460.unk428A = D_00162460.unk23F7[i] - D_00162460.unk23F7[i - 1];
                    D_00162460.unk428C = &D_00162460.unk3D54[D_00162460.unk23C4[i - 1]];
                    D_00162460.unk4290 = &D_00162460.unk1D64[D_00162460.unk23F7[i - 1]];
                }
            }
            func_000E5180();
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E4F38);
#endif

#if FW_VERSION < 200
void func_000E5180(void) {
    if ((D_00162460.unk41F7 & 4) && (D_00162460.unk4272 & 0x40)) {
        D_00162460.unk4102 = 6;
        func_000E520C();
    }
    if (D_00162460.unk4272 & 0x20) {
        func_000E5438();
    }
    if (D_00162460.unk4272 & 0x10) {
        func_000E584C();
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5180);
#endif

#if FW_VERSION < 200
s32 func_000E520C(void) {
    struct ImeClause *clause;
    u16 len;
    s16 i;
    s16 cnt;
    s16 ret;
    u8 ch;
    s16 j;

    ret = -1;
    clause = D_00162460.unk4284;
    if (!(clause->flags & 0x200)) {
        goto next;
    }
    len = D_00162460.unk4274;
    if (func_000DB944(D_00162460.unk427C[(s16)len - 1]) == 1) {
        D_00162460.unk4274 = len - clause->keyLen;
        D_00162460.unk4276 = 0;
        D_00162460.unk4278 = clause->outLen;
    }
next:
    if (D_00162460.unk4274 < 2 || D_00162460.unk4274 >= 0x11) {
        goto end;
    }
    if (!(D_00162460.unk4274 == 2 && (D_00162460.unk427C[1] == 0xDE || D_00162460.unk427C[1] == 0xDF))) {
        if (D_00162460.unk4278 >= 2) {
            if (D_00162460.unk4278 < 0x33) {
                func_000CEA48(D_00162460.unk4274, D_00162460.unk427C, D_00162460.unk417E_buf);
                func_000CEA48(D_00162460.unk4278, D_00162460.unk4280, D_00162460.unk418F_buf);
                D_00162460.unk417E_buf[D_00162460.unk4274] = D_00162460.unk418F_buf[D_00162460.unk4278] = 0;
                if (func_000ED210(D_00162460.unk417E_buf, D_00162460.unk4274, 0) != 0) {
                    goto end;
                }
                for (j = 0; j < D_00162460.unk4274; j++) {
                    if (!(func_000ED0DC(D_00162460.unk417E_buf[j]) & 0x2C)) {
                        break;
                    }
                }
                if (j == D_00162460.unk4274) {
                    goto end;
                }
                i = 0;
                cnt = 0;
                while (D_00162460.unk417E_buf[i] != 0) {
                    ch = D_00162460.unk427C[i];
                    if ((ch >= 0x21 && ch < 0x42) || ch == 0x5F || ch == 0xB0) {
                        cnt++;
                        i++;
                    } else {
                        break;
                    }
                }
                if (cnt == D_00162460.unk4274) {
                    goto end;
                }
                D_00162460.unk3F7A = 0;
                if (func_000D3F1C() == 0) {
                    D_00162460.unk4284->flags = 0x4000;
                }
                ret = 0;
            }
        }
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E520C);
#endif

#if FW_VERSION < 200
s32 func_000E5438(void) {
    s16 totalKey;
    s16 totalOut;
    s16 keyPos;
    s16 outPos;
    s16 tailKey;
    s16 outOff;
    s16 keyOff;
    s16 ret;
    s16 flags;

    tailKey = 0;
    outOff = 0;
    keyOff = 0;
    ret = -1;
    D_00162460.unk3F7A = 0;
    if (D_00162460.unk41F8 != 0) {
        D_00162460.unk3F7A = 1;
    }
    if (D_00162460.unk3F7A == 0 && (D_00162460.unk41F7 & 1) == 0) {
        goto end;
    }
    switch (D_00162460.unk18DA) {
    case 1:
        D_00162460.unk3F72 = D_00162460.unk4284->outLen;
        D_00162460.unk3F74 = D_00162460.unk4276;
        D_00162460.unk3F76 = D_00162460.unk4284->flags;
        D_00162460.unk3F78 = D_00162460.unk4284->unk4;
        tailKey = D_00162460.unk4274 - D_00162460.unk3F74;
        keyOff = 0;
        break;
    case 2:
    case 3:
        D_00162460.unk3F72 = D_00162460.unk4284[1].outLen;
        D_00162460.unk3F74 = D_00162460.unk4284[1].keyLen;
        D_00162460.unk3F76 = D_00162460.unk4284[1].flags;
        D_00162460.unk3F78 = D_00162460.unk4284->unk4;
        tailKey = D_00162460.unk4294 - D_00162460.unk3F74;
        keyOff = D_00162460.unk4274;
        break;
    }
    if ((D_00162460.unk3F76 & 0x400) != 0) {
        D_00162460.unk3F76 = 0x8000;
    }
    totalKey = tailKey;
    totalOut = D_00162460.unk3F72;
    if (D_00162460.unk18DA == 1) {
        totalKey += D_00162460.unk4288;
        totalOut += D_00162460.unk428A;
    } else if (D_00162460.unk18DA == 2) {
        totalKey += D_00162460.unk4274;
        totalOut += D_00162460.unk4278;
    } else if (D_00162460.unk18DA == 3) {
        totalKey += D_00162460.unk4288 + D_00162460.unk4274;
        totalOut += D_00162460.unk428A + D_00162460.unk4278;
    }
    if (totalKey >= 0x11 || totalOut >= 0x33) {
        goto end;
    }
    {
        keyPos = outPos = 0;
        if ((D_00162460.unk18DA & 1) != 0) {
            func_000CEA48(keyPos = D_00162460.unk4288, D_00162460.unk428C, D_00162460.unk417E_buf);
            func_000CEA48(outPos = D_00162460.unk428A, D_00162460.unk4290, D_00162460.unk418F_buf);
            outOff = 0;
        }
        if ((D_00162460.unk18DA & 2) != 0) {
            func_000CEA48(D_00162460.unk4274, D_00162460.unk427C, D_00162460.unk417E_buf + keyPos);
            keyPos += D_00162460.unk4274;
            func_000CEA48(D_00162460.unk4278, D_00162460.unk4280, D_00162460.unk418F_buf + outPos);
            outPos += D_00162460.unk4278;
            outOff = D_00162460.unk4278;
        }
        func_000CEA48(tailKey, D_00162460.unk427C + keyOff, D_00162460.unk41D3_buf);
        func_000CEA48(tailKey, D_00162460.unk427C + keyOff, D_00162460.unk417E_buf + keyPos);
        keyPos += tailKey;
        flags = 0;
        if ((D_00162460.unk4272 & 0xC) != 0) {
            D_00162460.unk3F7E = (D_00162460.unk4297 & 0xF) + 1;
            D_00162460.unk3F80 = ((D_00162460.unk4297 >> 4) & 0xF) + 1;
            if (keyPos <= D_00162460.unk3F7E) {
                flags = 1;
            }
            if (D_00162460.unk3F80 > D_00162460.unk3F7E && keyPos < D_00162460.unk3F80) {
                flags |= 2;
            }
            if (flags != 0) {
                D_00162460.unk3F7C = D_00162460.unk3F7E - keyPos;
                func_000CEA48(keyPos, D_00162460.unk417E_buf, D_00162460.unk41C2_buf);
                func_000CEA48(D_00162460.unk3F7C, D_00162460.unk427C + keyOff + tailKey, D_00162460.unk41C2_buf + keyPos);
                D_00162460.unk41C2_buf[D_00162460.unk3F7E] = 0;
            }
        }
        func_000CEA48(D_00162460.unk3F72, D_00162460.unk4280 + outOff, D_00162460.unk418F_buf + outPos);
        outPos += D_00162460.unk3F72;
        D_00162460.unk41D3_buf[tailKey] = D_00162460.unk417E_buf[keyPos] = D_00162460.unk418F_buf[outPos] = 0;
        if (func_000ED210(D_00162460.unk417E_buf, keyPos, 0) != 0) {
            goto end;
        }
        func_000D3C90();
        if (flags != 0) {
            func_000D4180(flags);
        }
        ret = 0;
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5438);
#endif

#if FW_VERSION < 200
extern u8 D_0016656C[4];
s32 func_000E5804(void) {
    func_000CEA28(D_0016656C, 4);
    D_0016656C[2] = 4;
    return (func_000D440C() != 0) ? -1 : 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5804);
#endif

#if FW_VERSION < 200
s32 func_000E584C(void) {
    s16 len;
    s16 klen;
    s16 ret;
    s16 mode;

    ret = -1;
    D_00162460.unk3F72 = D_00162460.unk4284->outLen;
    D_00162460.unk3F74 = D_00162460.unk4276;
    D_00162460.unk3F76 = D_00162460.unk4284->flags;
    D_00162460.unk3F78 = D_00162460.unk4284->unk4;
    D_00162460.unk3F76 &= ~0x400;
    len = D_00162460.unk4274 - D_00162460.unk3F74;
    if (len <= 0 || len >= 0x11 || D_00162460.unk3F72 == 0 || D_00162460.unk3F72 >= 0x33) {
        if ((D_00162460.unk3F76 & 0x2800) == 0x2800) {
            D_00162460.unk3F70 = D_00162460.unk3F76 & 0x1FF;
            func_000D42E8();
        } else if (D_00162460.unk3F76 & 0x2000) {
            D_00162460.unk3F82 = (s8)D_00162460.unk3F76;
            func_000D42E8();
        }
        goto end;
    }
    func_000CEA48(len, D_00162460.unk427C, D_00162460.unk417E_buf);
    D_00162460.unk417E_buf[len] = 0;
    func_000CEA48(D_00162460.unk3F72, D_00162460.unk4280, D_00162460.unk418F_buf);
    D_00162460.unk418F_buf[D_00162460.unk3F72] = 0;
    klen = (((u8)(D_00162460.unk4296 >> 4)) & 0xF) + 1;
    func_000CEA48(klen, D_00162460.unk427C, D_00162460.unk41C2_buf);
    D_00162460.unk41C2_buf[klen] = 0;
    D_00162460.unk3F7C = klen - len;
    D_00162460.unk3F80 = (((u8)(D_00162460.unk4296 >> 4)) & 0xF) + 1;
    func_000CEA48(D_00162460.unk3F80, D_00162460.unk427C, D_00162460.unk41D3_buf);
    D_00162460.unk41D3_buf[D_00162460.unk3F80] = 0;
    if ((D_00162460.unk3F76 & 0x2800) == 0x2800) {
        D_00162460.unk3F70 = D_00162460.unk3F76 & 0x1FF;
        func_000D42E8();
        func_000E5804();
    } else if (D_00162460.unk3F76 & 0x2000) {
        D_00162460.unk3F82 = (s8)D_00162460.unk3F76;
        func_000D42E8();
        func_000E5804();
    } else if (D_00162460.unk3F76 & 0x800) {
        if ((D_00162460.unk41F7 & 8) && (len >= 2 && func_000ED210(D_00162460.unk417E_buf, len, 0) == 0)) {
            D_00162460.unk4102 = 6;
            D_00162460.unk3F7A = 1;
            if (func_000D3F1C() == 0) {
                D_00162460.unk4284->flags = 0x4000;
            }
        }
        goto end;
    } else {
        if ((s16)((u16)D_00162460.unk3F76 & (s16)0x8000) != 0) {
            goto end;
        }
        func_000D3AFC();
    }
    mode = 0;
    if (D_00162460.unk4272 & 1) {
        mode = 1;
    }
    if (D_00162460.unk4272 & 2) {
        mode |= 2;
    }
    if (mode != 0) {
        func_000D4180(mode);
    }
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E584C);
#endif

#if FW_VERSION < 200
s32 func_000E5AE4(u16 code) {
    u16 i;
    u16 hi;
    u8 *p;
    u16 *tbl;

    i = 0;
    tbl = D_0019D4CC;
    while (tbl[i + 1] != 0) {
        if (tbl[i + 1] == code) {
            return (s16)tbl[i];
        }
        i += 2;
    }
    hi = code >> 8;
    if (hi == 0x25 || hi == 0x24) {
        p = D_0011F44E;
    } else if (hi == 0x21) {
        p = D_0011F3FC;
    } else {
        return func_000E5C1C(code);
    }
    while (1) {
        if (*p == 0xFF) {
            return func_000E5C1C(code);
        }
        if (*p++ != 0 && *p == (u8)code) {
            p--;
            break;
        }
        p++;
    }
    i = 0;
    while (!(p < D_0011F3FC + D_0019D5F8[i])) {
        i++;
        if (i >= 3) {
            break;
        }
    }
    if (i != 0) {
        i--;
    }
    return (s16)((D_0019D5F4[i] << 8) | *p);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5AE4);
#endif

#if FW_VERSION < 200
s32 func_000E5C1C(u16 code) {
    u8 c = code;
    if ((code & 0xFF00) != 0x2300) {
        return -1;
    }
    if (c < 0x30) {
        return -1;
    }
    if (c < 0x3A) {
        return (s16)(c | 0x2000);
    }
    if (c < 0x41) {
        return -1;
    }
    if (c < 0x5B) {
        return (s16)(c | 0x2000);
    }
    if (c < 0x61) {
        return -1;
    }
    if (c < 0x7B) {
        return (s16)(c | 0x2000);
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5C1C);
#endif

#if FW_VERSION < 200
void func_000E5C80(void) {
    D_00162460.unk24DE = D_00162460.unk3F86;
    do {
        D_00162460.unk3D52 = 1;
        s32 r = func_000DD4B0();
        D_00162460.unk18FE = r;
        if (r & 2) {
            func_000E5D5C();
        }
    } while ((D_00162460.unk18FE & 0x20) == 0);
    func_000DD30C(0);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5C80);
#endif

#if FW_VERSION < 200
void func_000E5CF8(void) {
    D_00162460.unk24DC = 0;
    D_00162460.unk18BE = D_00162460.unk3F86;
    D_00162460.unk24DA = 0;
    D_00162460.unk3D42 = 0;
    D_00162460.unk190A = 0;
    D_00162460.unk190C = 0;
    func_000DD30C(0);
    func_000E5C80();
    D_00162460.unk18D6 = (D_00162460.unk18C0 != 0) ? 2 : 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5CF8);
#endif

#if FW_VERSION < 200
void func_000E5D5C(void) {
    s16 n;
    s16 len;
    u8 diff;

    if (D_00162460.unk24D8 == 0) {
        goto end;
    }
    n = D_00162460.unk18C0;
    len = D_00162460.unk18C2;
    if (D_00162460.unk18D6 == 8) {
        if (n >= 0x32 || len + D_00162460.unk24D8 >= 0x65) {
            D_00162460.unk18C2 = D_00162460.unk23F7[D_00162460.unk18CA];
            D_00162460.unk18C0 = D_00162460.unk18CA;
            n = D_00162460.unk18C0;
            len = D_00162460.unk18C2;
        }
    } else {
        D_00162460.unk18CA = D_00162460.unk18C0;
        D_00162460.unk18CC = D_00162460.unk18C2;
    }
    if (D_00162460.unk18C0 == 0) {
        goto store;
    }
    if (n >= 0x32 || len + D_00162460.unk24D8 > 0x64) {
        if (n < 0x32 && len < 0x64) {
            n = 0;
            while (1) {
                if (func_000E9828((s8)D_00162460.unk249A[n] << 8) != 0) {
                    n++;
                    len++;
                }
                n++;
                len++;
                if (len >= 0x64) {
                    if (len >= 0x65) {
                        n--;
                        D_00162460.unk249A[n - 1] = 0x20;
                    }
                    D_00162460.unk24D8 = n;
                    break;
                }
            }
            D_00162460.unk3D4A = D_00162460.unk24D8;
            D_00162460.unk3D4B = 0;
            D_00162460.unk3D4C = 0x8400;
        } else {
            return;
        }
    }
store:
    if (D_00162460.unk18C0 != D_00162460.unk18CA) {
        func_000CEA48((D_00162460.unk18C0 - D_00162460.unk18CA) * sizeof(struct ImeClause), (u8 *)&D_00162460.clauses[D_00162460.unk18CA], (u8 *)&D_00162460.clauses[D_00162460.unk18CA + 1]);
        func_000CEA48(D_00162460.unk18C2 - D_00162460.unk18CC, &D_00162460.unk1D64[D_00162460.unk18CC], &D_00162460.unk1D64[D_00162460.unk18CC + D_00162460.unk24D8]);
        func_000CEA48(D_00162460.unk18C0 - D_00162460.unk18CA, &D_00162460.unk2467[D_00162460.unk18CA], &D_00162460.unk2467[D_00162460.unk18CA + 1]);
    }
    D_00162460.clauses[D_00162460.unk18CA].outLen = D_00162460.unk3D4A;
    D_00162460.clauses[D_00162460.unk18CA].keyLen = D_00162460.unk3D4B;
    D_00162460.clauses[D_00162460.unk18CA].flags = D_00162460.unk3D4C;
    func_000CEA48(4, D_00162460.unk6D94, D_00162460.clauses[D_00162460.unk18CA].pad6);
    if (D_00162460.unk3F80 > 0 && D_00162460.unk3F80 < 0x11 && D_00162460.unk3F7E <= D_00162460.unk3F80) {
        if (D_00162460.unk3F7E == 0) {
            D_00162460.unk3F7E = 1;
        }
        D_00162460.unk2467[D_00162460.unk18CA] = (((u8)D_00162460.unk3F80 - 1) << 4) | ((u8)D_00162460.unk3F7E - 1);
    } else {
        D_00162460.unk2467[D_00162460.unk18CA] = 0;
    }
    if (D_00162460.unk18C0 != D_00162460.unk18CA) {
        diff = D_00162460.unk24DA - D_00162460.unk23C4[D_00162460.unk18CA];
        for (n = D_00162460.unk18C0; n >= D_00162460.unk18CA; n--) {
            D_00162460.unk23C4[n + 1] = D_00162460.unk23C4[n] + diff;
            D_00162460.unk23F7[n + 1] = D_00162460.unk23F7[n] + D_00162460.unk24D8;
            len = n;
            if (len < 10) {
                func_000CEAC4(D_00162460.unk162E[len], D_00162460.unk162E[len + 1]);
            }
        }
    }
    D_00162460.unk18C0++;
    D_00162460.unk18CA++;
    D_00162460.unk23C4[D_00162460.unk18CA] = D_00162460.unk24DA;
    func_000CEA48(D_00162460.unk24D8, D_00162460.unk249A, &D_00162460.unk1D64[D_00162460.unk18CC]);
    D_00162460.unk18C2 += D_00162460.unk24D8;
    D_00162460.unk18CC += D_00162460.unk24D8;
    D_00162460.unk23F7[D_00162460.unk18CA] = D_00162460.unk18CC;
    len = D_00162460.unk18CA;
    if (len < 11) {
        func_000CEAC4(D_00162460.unk3D46, D_00162460.unk162E[len]);
    }
    if (D_00162460.unk18D6 != 8 && D_00162460.unk18C0 == 1) {
        D_00162460.unk18E0 = D_00162460.unk23C4[1];
        D_00162460.unk18E2 = D_00162460.unk3F7E;
        D_00162460.unk18E6 = D_00162460.unk3F80;
    }
end:;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E5D5C);
#endif

#if FW_VERSION < 200
void func_000E61C4(s16 a0) {
    if (D_00162460.unk18BE < 0x15) {
        a0 = 0;
    }
    if (a0 != 0) {
        while (D_00162460.unk18C0 > 0) {
            if (a0 >= D_00162460.unk23C4[D_00162460.unk18C0]) {
                break;
            }
            D_00162460.unk18C0--;
        }
        if (D_00162460.unk18C0 > 0) {
            D_00162460.unk18C0--;
        }
        if (D_00162460.unk18C0 > 0) {
            D_00162460.unk18C0--;
        }
    }
    D_00162460.unk18C0 = 0;
    func_000E485C(0);
    s16 c0 = D_00162460.unk18C0;
    u8 v = D_00162460.unk23C4[c0];
    D_00162460.unk24DC = v;
    D_00162460.unk18C2 = D_00162460.unk23F7[c0];
    D_00162460.unk24DA = v;
    func_000DD30C(0);
    if (D_00162460.unk18C0 < 0xB) {
        func_000CEAC4(D_00162460.unk162E[D_00162460.unk18C0], D_00162460.unk3D4E);
        func_000DD30C(1);
    }
    D_00162460.unk18EC = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E61C4);
#endif

#if FW_VERSION < 200
s32 func_000E62CC(void) {
    s16 i;
    D_00162460.unk24DC = 0;
    D_00162460.unk24DA = 0;
    D_00162460.unk18C2 = 0;
    D_00162460.unk18C0 = 0;
    D_00162460.unk18EA = 0;
    D_00162460.unk190A = 0;
    D_00162460.unk190C = 0;
    *(s16 *)&D_00162460.pad18DE[0xA] = 0;
    *(s16 *)&D_00162460.pad18DE[0x6] = 0;
    *(s16 *)&D_00162460.pad18DE[0x8] = 0;
    *(s16 *)&D_00162460.pad18DE[0x4] = 0;
    *(s16 *)&D_00162460.pad18DE[0x2] = 0;
    D_00162460.unk18BC = 0;
    D_00162460.unk18BE = 0;
    D_00162460.unk18BA = 0;
    D_00162460.unk3F86 = 0;
    D_00162460.unk3F88 = 0;
    D_00162460.unk18DA = 0;
    D_00162460.unk41F8 = 0;
    D_00162460.unk41F9 = 0;
    D_00162460.unk18C8 = 0;
    for (i = 0; i < 4; i++) {
        D_00162460.unk162E[0][i] = 0;
        D_00162460.unk3D46[i] = 0;
        D_00162460.unk3D4E[i] = 0;
    }
    func_000E485C(0);
    D_00162460.unk3E88 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E62CC);
#endif

#if FW_VERSION < 200
void func_000E637C(s16 ch) {
    s16 i;
    s16 outPos;
    s16 oldRest;
    s16 oldPos;
    s16 added;
    s16 tail;
    s16 diff;
    u8 c;

    oldRest = D_00162460.unk18BA;
    outPos = D_00162460.unk3F88;
    oldPos = D_00162460.unk18BE;
    func_000EC5C8(D_00162460.unk2294, &D_00162460.unk22FA, ch, D_00162460.unk1726, D_00162460.unk178A, &D_00162460.unk1900, &D_00162460.unk1902, D_00162460.unk1852);
    if (D_00162460.unk1900 == 0) {
        goto inserted;
    }
    if (D_00162460.unk3F86 + D_00162460.unk1900 >= 0x65) {
        goto fail;
    }
    if (D_00162460.unk3F88 + D_00162460.unk1902 >= 0x97) {
fail:
        D_00162460.unk18BC = 0;
        D_00162460.unk18BA = 0;
        goto clear;
    }
    if (D_00162460.unk1900 > D_00162460.unk1902) {
        diff = D_00162460.unk18F0 - D_00162460.unk18EE;
        i = D_00162460.unk1900 - D_00162460.unk1902;
        if ((D_00162460.unk41EE & 8) == 0) {
            i *= 2;
        }
        if (i > diff) {
            goto fail;
        }
    }
    if (D_00162460.unk18BE < D_00162460.unk3F86) {
        outPos = D_00162460.unk3F8A[D_00162460.unk18BE];
        func_000E6B4C(D_00162460.unk18BE + D_00162460.unk1900, D_00162460.unk18BE, D_00162460.unk3F86 - D_00162460.unk18BE);
        func_000CEA48(D_00162460.unk3F88 - outPos, &D_00162460.unk4054[outPos], &D_00162460.unk4054[outPos + D_00162460.unk1902]);
    }
    func_000CEA48(D_00162460.unk1900, D_00162460.unk1726, &D_00162460.unk3D54[D_00162460.unk18BE]);
    func_000CEA48(D_00162460.unk1900 * 2, (u8 *)D_00162460.unk178A, (u8 *)&D_00162460.unk3DBA[D_00162460.unk18BE]);
    func_000CEA48(D_00162460.unk1902, D_00162460.unk2294, &D_00162460.unk4054[outPos]);
    D_00162460.unk18BA -= D_00162460.unk1902;
    if (D_00162460.unk18BC < D_00162460.unk1902) {
        D_00162460.unk18BC = 0;
    } else {
        D_00162460.unk18BC = D_00162460.unk18BC - D_00162460.unk1902;
    }
    D_00162460.unk3F88 += D_00162460.unk1902;
    if (D_00162460.unk1902 != 0) {
        if (D_00162460.unk3F86 > D_00162460.unk18BE) {
            for (i = D_00162460.unk3F86; i >= D_00162460.unk18BE; i--) {
                D_00162460.unk3F8A[i + D_00162460.unk1900] = (s16)D_00162460.unk3F8A[i] != -1 ? D_00162460.unk3F8A[i] + D_00162460.unk1902 : -1;
            }
        }
        for (i = 0; i < D_00162460.unk1900; i++) {
            D_00162460.unk3F8A[D_00162460.unk18BE + i] =
                D_00162460.unk1852[i] != 0xFF ? D_00162460.unk1852[i] + D_00162460.unk3F8A[D_00162460.unk18BE] : -1;
        }
        if (D_00162460.unk18BE + D_00162460.unk1900 >= D_00162460.unk3F86 + D_00162460.unk1900) {
            D_00162460.unk3F8A[D_00162460.unk18BE + i] = D_00162460.unk3F88;
        }
    }
    if (D_00162460.unk18BE < D_00162460.unk3F86 && (s16)D_00162460.unk3F8A[D_00162460.unk18BE + 1] != -1 &&
        func_000E98DC(D_00162460.unk3D54[D_00162460.unk18BE], D_00162460.unk3D54[D_00162460.unk18BE + 1]) != 0) {
        D_00162460.unk3F8A[++D_00162460.unk18BE] = -1;
    }
    D_00162460.unk3F86 += D_00162460.unk1900;
    D_00162460.unk18BE += D_00162460.unk1900;
    func_000E6BCC(0, oldRest - D_00162460.unk18BA, D_00162460.unk18BA);
inserted:
    if (D_00162460.unk1918 == 0) {
        return;
    }
    if (D_00162460.unk191A == 0) {
        return;
    }
    c = D_00162460.unk3D54[oldPos];
    if (c == 0xDE || c == 0xDF) {
clear:
        D_00162460.unk1918 = 0;
        return;
    }
    diff = D_00162460.unk1910 - D_00162460.unk1912;
    if (diff != 0) {
        goto clear;
    }
    i = D_00162460.unk1910 - D_00162460.unk190E;
    tail = D_00162460.unk1914 - D_00162460.unk1910;
    if (i != 0) {
        func_000CEA48(tail, &D_00162460.unk1C94[D_00162460.unk1910], &D_00162460.unk1C94[D_00162460.unk190E]);
        D_00162460.unk1910 = D_00162460.unk190E;
        D_00162460.unk1914 -= i;
    }
    func_000CECF8(0, oldPos, D_00162460.unk1900, D_00162460.unk1726, &added);
    if (added != 0) {
        func_000E6ABC(0, added, tail, D_00162460.unk1726);
        D_00162460.unk190E = D_00162460.unk1910;
    }
    D_00162460.unk1C94[D_00162460.unk1914] = 0;
    D_00162460.unk1912 = D_00162460.unk1910 - diff;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E637C);
#endif

#if FW_VERSION < 200
void func_000E6838(void) {
    if (D_00162460.unk18BA != 0 && D_00162460.unk18BC < D_00162460.unk18BA) {
        func_000E6BCC(D_00162460.unk18BC, D_00162460.unk18BC + 1, D_00162460.unk18BA - D_00162460.unk18BC);
        D_00162460.unk18BA--;
        return;
    }
    if (D_00162460.unk18BE >= D_00162460.unk3F86) {
        return;
    }
    s16 delta = func_000E7228(D_00162460.unk18BE) - D_00162460.unk18BE;
    s16 byte_delta;
    if (D_00162460.unk18BE + delta < D_00162460.unk3F86) {
        byte_delta = D_00162460.unk3F8A[D_00162460.unk18BE + delta] - D_00162460.unk3F8A[D_00162460.unk18BE];
        func_000E6B4C(D_00162460.unk18BE, delta + D_00162460.unk18BE, (D_00162460.unk3F86 - D_00162460.unk18BE) - delta);
        s16 pos = D_00162460.unk18BE;
        s16 dst_off = D_00162460.unk3F8A[pos];
        s16 src_off = D_00162460.unk3F8A[pos + delta];
        u8 *buf = D_00162460.unk4054;
        func_000CEA48((D_00162460.unk3F88 - dst_off) - byte_delta, buf + src_off, buf + dst_off);
    } else {
        byte_delta = D_00162460.unk3F88 - D_00162460.unk3F8A[D_00162460.unk18BE];
    }
    s16 i;
    for (i = D_00162460.unk18BE; i <= D_00162460.unk3F86 - delta; i++) {
        if (i == D_00162460.unk18BE) {
            s16 c = D_00162460.unk3D54[i];
            if (i != 0 && func_000E99A8(c) != 0 && func_000E98DC(D_00162460.unk3D54[D_00162460.unk18BE - 1], (u8)c) != 0) {
                D_00162460.unk3F8A[i] = 0xFFFF;
                D_00162460.unk18BE--;
                continue;
            }
        }
        if ((s16)D_00162460.unk3F8A[i + delta] == -1) {
            D_00162460.unk3F8A[i] = 0xFFFF;
        } else {
            D_00162460.unk3F8A[i] = D_00162460.unk3F8A[i + delta] - byte_delta;
        }
    }
    D_00162460.unk3F86 -= delta;
    D_00162460.unk3F88 -= byte_delta;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E6838);
#endif

#if FW_VERSION < 200
void func_000E6ABC(s32 a0, s16 a1, s16 a2, void *a3) {
    D_00162460.unk1914 += a1;
    D_00162460.unk1910 += a1;
    func_000CEA48(a2, &D_00162460.unk1C94[D_00162460.unk190E], &D_00162460.unk1C94[D_00162460.unk1910]);
    func_000CEA48(a1, a3, &D_00162460.unk1C94[D_00162460.unk190E]);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E6ABC);
#endif

#if FW_VERSION < 200
void func_000E6B4C(s16 dst, s16 src, s16 n) {
    func_000CEA48(n, &D_001661B4[src], &D_001661B4[dst]);
    func_000CEA48(n * 2, &D_001661B4[0x66 + src * 2], &D_001661B4[0x66 + dst * 2]);
}

void func_000E6BCC(s16 dst, s16 src, s16 n) {
    func_000CEA48(n, &D_001646F4[src], &D_001646F4[dst]);
    func_000CEA48(n * 2, &D_001646F4[0x66 + src * 2], &D_001646F4[0x66 + dst * 2]);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E6B4C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E6BCC);
#endif

#if FW_VERSION < 200
s32 func_000E6C4C(void) {
    s16 outStart;
    s16 pos;
    s16 ret;
    s16 outPos;
    s16 outLen;
    s16 i;
    s16 start;
    s16 end;
    s16 len;
    s16 rest;
    s16 startOut;
    s16 endOut;
    s16 removed;
    s16 outRest;
    s16 oldPos;
    s16 oldBack;
    s16 attr;

    ret = 0;
    if (D_00162460.unk41E7 == 1) {
        goto done;
    }
    if (D_00162460.unk3F86 == 0) {
        goto done;
    }
    if (D_00162460.unk18BC != 0) {
        goto done;
    }
    start = func_000E7020(0, D_00162460.unk18BE);
    attr = (D_00162460.unk3DBA[start] & 0x80) ? D_00162460.unk3DBA[start] & 0x3F : 0;
    if (attr != 0 && attr != (D_00162460.unk41EA & 0xF)) {
        goto done;
    }
    oldPos = D_00162460.unk18BE;
    oldBack = D_00162460.unk18BC;
    D_00162460.unk18BC = D_00162460.unk3F8A[D_00162460.unk18BE] - D_00162460.unk3F8A[start];
    D_00162460.unk18BE = start;
    end = func_000E7020(1, D_00162460.unk18BE);
    len = end - start;
    rest = D_00162460.unk3F86 - end;
    startOut = D_00162460.unk3F8A[start];
    endOut = D_00162460.unk3F8A[end];
    removed = endOut - startOut;
    outRest = D_00162460.unk3F88 - endOut;
    if (end == start || D_00162460.unk18BA + removed > D_00162460.unk18F2) {
        D_00162460.unk18BE = oldPos;
        D_00162460.unk18BC = oldBack;
        goto done;
    }
    ret = 1;
    func_000E6BCC(removed, 0, D_00162460.unk18BA);
    func_000CEA48(removed, &D_00162460.unk4054[startOut], D_00162460.unk2294);
    pos = start;
    outPos = 0;
    do {
        attr = D_00162460.unk3DBA[pos];
        outStart = D_00162460.unk3F8A[pos];
        while (1) {
            pos++;
            if (!(pos < end)) {
                break;
            }
            if (attr == D_00162460.unk3DBA[pos]) {
                continue;
            }
            break;
        }
        outLen = D_00162460.unk3F8A[pos] - outStart;
        func_000CE9E0(&D_00162460.unk22FA_arr[outPos], outLen, attr);
        outPos += outLen;
    } while (pos < end);
    func_000E6B4C(start, end, rest);
    func_000CEA48(outRest, &D_00162460.unk4054[endOut], &D_00162460.unk4054[startOut]);
    for (i = 0; i <= rest; i++) {
        if ((s16)D_00162460.unk3F8A[start + i + len] == -1) {
            D_00162460.unk3F8A[start + i] = -1;
        } else {
            D_00162460.unk3F8A[start + i] = D_00162460.unk3F8A[start + i + len] - removed;
        }
    }
    D_00162460.unk3F88 -= removed;
    D_00162460.unk3F86 -= len;
    D_00162460.unk18BA += removed;
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E6C4C);
#endif

#if FW_VERSION < 200
s32 func_000E6F50(void) {
    s32 ret = 0;
    if (D_00162460.unk3F86 != 0 && D_00162460.unk18BA == 0) {
        u16 flags = *(u16 *)D_00162460.unk3DBA;
        if (!(flags & 0xC00) && (flags & 0x84) != 0x84 && D_00162460.unk41E7 != 1) {
            u8 ch = D_00162460.unk3D54[0];
            if ((u8)(ch - 'A') < 26 || (u8)(ch - 'a') < 26) {
                s16 saved = D_00162460.unk18BE;
                D_00162460.unk18BE = 1;
                func_000E6C4C();
                func_000E71A4();
                if (D_00162460.unk3D54[0] != ch) {
                    ret = 1;
                    D_00162460.unk18C0 = 0;
                    D_00162460.unk18C2 = 0;
                } else {
                    D_00162460.unk18BE = saved;
                }
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E6F50);
#endif

#if FW_VERSION < 200
s16 func_000E7020(s16 forward, s16 pos) {
    s16 prev;
    s16 found;
    s16 orig;
    u8 ch;
    s16 attr;
    s16 prevAttr;
    u16 mask;

    prev = orig = pos;
    found = 0;
    if (forward == 0) {
        pos = func_000E71D0(pos);
    }
    prevAttr = D_00162460.unk3DBA[pos];
    while (1) {
        mask = 7;
        ch = D_00162460.unk3D54[pos];
        attr = D_00162460.unk3DBA[pos];
        if ((attr & 0x80) && (attr & 0x3F) == 4) {
            break;
        }
        if ((prevAttr & mask) != (attr & mask)) {
            break;
        }
        if ((attr & 4) && !(attr & 0x80)) {
            found = 1;
            goto next;
        }
        if (ch >= 0x20 && ch < 0x7F) {
            if (!found) {
                if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
                    found = 1;
                }
            }
            goto next;
        }
        if (ch != '-') {
            break;
        }
next:
        prev = pos;
        prevAttr = attr;
        if (forward != 0) {
            pos = func_000E7228(pos);
            if (pos >= D_00162460.unk3F86) {
                break;
            }
        } else {
            if (pos <= 0) {
                break;
            }
            pos = func_000E71D0(pos);
        }
    }
end:
    if (found != 0) {
        if (forward != 0) {
            return pos;
        }
        return prev;
    }
    return orig;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7020);
#endif

#if FW_VERSION < 200
void func_000E717C(void) {
    if (D_00162460.unk3F86 < D_00162460.unk18BE) {
        D_00162460.unk18BE = D_00162460.unk3F86;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E717C);
#endif

void func_000E71A4(void) {

}

void func_000E71AC(void) {

}

#if FW_VERSION < 200
void func_000E71B4(void) {
    D_00162460.unk18BA = 0;
    D_00162460.unk18BC = 0;
    D_00162460.unk18BE = D_00162460.unk3F86;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E71B4);
#endif

#if FW_VERSION < 200
s16 func_000E71D0(s16 a0) {
    if (a0 <= 0) {
        return a0;
    }
    a0--;
    while (a0 > 0) {
        if ((s16)D_00162460.unk3F8A[a0] != -1) {
            break;
        }
        a0--;
    }
    return a0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E71D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000E7228(s16 idx) {
    if (idx < D_00162460.unk3F86) {
        idx++;
        while (idx < D_00162460.unk3F86) {
            if ((s16)D_00162460.unk3F8A[idx] != -1) {
                break;
            }
            idx++;
        }
    } else {
        idx = D_00162460.unk3F86;
    }
    return idx;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7228);
#endif

#if FW_VERSION < 200
void func_000E7294(s16 len) {
    s32 n;
    u8 stored;
    if (len < 0x3D) {
        n = len;
    } else {
        n = 0x3C;
    }
    func_000CEA48(n, D_00162460.unk3D54, D_00162460.unk1B65);
    D_00162460.unk18C6 = len;
    D_00162460.unk168D[1] = D_00162460.unk18C6 < 0x3D ? D_00162460.unk18C6 : 0x3C;
    D_00162460.unk16C0[1] = D_00162460.unk3DBA[0];
    func_000CECF8(0, 0, len, D_00162460.unk1CFC, &D_00162460.unk18C4);
    D_00162460.unk165A[1] = D_00162460.unk18C4;
    D_00162460.unk18F4 = 1;
    func_000EE2B0(D_00162460.unkA950, D_00162460.unk3D54, D_00162460.unk3F86);
    func_000EA074(D_00162460.unk3D54, D_00162460.unk168D[1], D_00162460.unk168D[1], D_00162460.unk1CFC, D_00162460.unk165A[1], D_00162460.unk165A[1], 0);
    D_00162460.unk18F8 = D_00162460.unk3F8A[len];
    if (D_00162460.unk18D6 == 8) {
        D_00162460.unk6DAA = D_00162460.unk18BE;
    }
    func_000E924C(len);
    D_00162460.unk6DAC = D_00162460.unk18F8;
    func_000E9450();
    D_00162460.unk3E86_nv = 0;
    if (D_00162460.unk18C6 < 0x15) {
        D_00162460.unk3E86_nv = 2;
        D_00162460.unk3E92 = D_00162460.unk18C6;
        func_000CEA48(D_00162460.unk18C6, D_00162460.unk1B65, D_00162460.unk3E93);
        func_000CEA48(D_00162460.unk18C6 * 2, D_00162460.unk1BCA, D_00162460.unk3EA8);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7294);
#endif

#if FW_VERSION < 200
void func_000E7414(s16 n, s16 mode) {
    s16 keyLen;
    s16 outLen;
    s16 flags;
    s16 i;
    s16 j;
    s16 seg;

    if (mode == 0) {
        func_000CE998(D_00162460.unk3E8A, 4, 0);
        func_000CEAC4(D_00162460.unk162E[1], D_00162460.unk3E8A);
    }
    keyLen = D_00162460.unk23C4[n];
    outLen = D_00162460.unk23F7[n];
    D_00162460.unk18F8 = D_00162460.unk3F8A[keyLen];
    if (func_000E4AE4(0) != 0) {
        D_00162460.unk18DA = 1;
    }
    func_000E8CF8(0);
    if (D_00162460.unk18D6 == 3) {
        D_00162460.clauses[0].flags |= 0x400;
        D_00162460.unk2467[0] = 0;
    }
    flags = D_00162460.clauses[0].flags;
    if (mode != 0) {
        D_00162460.unk41FA[0] &= 0x531F;
    } else {
        s32 left;
        func_000E4EB4(n);
        D_00162460.unk18F4 = n;
        left = D_00162460.unk18C0 - n;
        for (i = 0, j = 1; i < 30; i++, j++) {
            if (i < left && j < 30) {
                D_00162460.unk41FA[i] = D_00162460.unk41FA[j];
            } else {
                D_00162460.unk41FA[i] = 0;
            }
        }
    }
    D_00162460.unk18DA = D_00162460.unk18E0 != 0 && D_00162460.unk23C4[1] != D_00162460.unk18E0;
    if (func_000E4CD0() != 0) {
        D_00162460.unk18DA = 1;
    }
    func_000CEA48(keyLen, D_00162460.unk3D54, D_00162460.unk1B65);
    func_000CEA48(n * sizeof(struct ImeClause), (u8 *)D_00162460.clauses, (u8 *)D_00162460.doneClauses);
    for (i = 1; i <= n; i++) {
        D_00162460.unk168D[i] = D_00162460.unk23C4[i];
        D_00162460.unk16C0[i] = D_00162460.unk3DBA[D_00162460.unk23C4[i - 1]];
        D_00162460.unk165A[i] = D_00162460.unk23F7[i];
    }
    func_000EE2B0(D_00162460.unkA950, D_00162460.unk3D54, D_00162460.unk3F86);
    if (mode == 0) {
        for (seg = 0; seg < n; seg++) {
            s16 attr;
            s16 kind;
            s16 f;
            f = seg == 0 ? flags : D_00162460.clauses[seg].flags;
            kind = func_000E495C(D_00162460.clauses[seg].pad6);
            if (kind == 0) {
                if (f & 0x2000) {
                    kind = 0x10;
                } else if (f & 0x1000) {
                    kind = 0xE;
                } else {
                    kind = 6;
                }
            }
            if (D_00162460.unk18D6 == 3) {
                func_000EA074(&D_00162460.unk3D54[D_00162460.unk168D[seg]], D_00162460.unk168D[seg + 1] - D_00162460.unk168D[seg], D_00162460.unk168D[seg + 1] - D_00162460.unk168D[seg],
                              &D_00162460.unk1D64[D_00162460.unk165A[seg]], D_00162460.unk165A[seg + 1] - D_00162460.unk165A[seg], D_00162460.unk165A[seg + 1] - D_00162460.unk165A[seg], kind);
            } else {
                func_000EA074(&D_00162460.unk3D54[D_00162460.unk168D[seg]], D_00162460.unk168D[seg + 1] - D_00162460.unk168D[seg], D_00162460.unk168D[seg + 1] - D_00162460.unk168D[seg] - D_00162460.clauses[seg].keyLen,
                              &D_00162460.unk1D64[D_00162460.unk165A[seg]], D_00162460.unk165A[seg + 1] - D_00162460.unk165A[seg], D_00162460.clauses[seg].outLen, kind);
            }
        }
    }
    D_00162460.unk18C6 = keyLen;
    func_000E924C(keyLen);
    if (mode == 0) {
        D_00162460.unk18C4 = outLen;
        D_00162460.unk18C6 = keyLen;
        D_00162460.unk6DAC = D_00162460.unk18F8;
        D_00162460.unk6DA8 = keyLen;
    }
    D_00162460.unk24DA -= keyLen;
    D_00162460.unk24DC -= keyLen;
    D_00162460.unk18C2 -= outLen;
    func_000CEA48(outLen, D_00162460.unk1D64, D_00162460.unk1CFC);
    func_000CEA48(D_00162460.unk18C2, &D_00162460.unk1D64[outLen], D_00162460.unk1D64);
    for (i = 1, j = n + 1; i <= D_00162460.unk18C0 - n; i++, j++) {
        D_00162460.unk23C4[i] = D_00162460.unk23C4[j] - keyLen;
        D_00162460.unk23F7[i] = D_00162460.unk23F7[j] - outLen;
        if (mode == 0 && j < 11) {
            func_000CEAC4(D_00162460.unk162E[j], D_00162460.unk162E[i]);
        }
    }
    D_00162460.unk18C0 -= n;
    func_000CEA48(D_00162460.unk18C0 * sizeof(struct ImeClause), (u8 *)&D_00162460.clauses[n], (u8 *)D_00162460.clauses);
    D_00162460.unk18E0 = D_00162460.unk23C4[1];
    D_00162460.unk18E4 = D_00162460.unk18E2;
    D_00162460.unk18E8 = D_00162460.unk18E6;
    D_00162460.unk18E2 = (D_00162460.unk2467[n] & 0xF) + 1;
    D_00162460.unk18E6 = (D_00162460.unk2467[n] >> 4) + 1;
    if (mode == 0) {
        func_000CEA48(D_00162460.unk18C0, &D_00162460.unk2467[n], D_00162460.unk2467);
        func_000E7FD8();
        D_00162460.unk3E86_nv = 0;
        i = D_00162460.unk168D[D_00162460.unk18F4 - 1];
        j = D_00162460.unk168D[D_00162460.unk18F4] - i;
        if (j < 0x15) {
            D_00162460.unk3E86_nv = 2;
            D_00162460.unk3E92 = j;
            func_000CEA48(j, &D_00162460.unk1B65[i], D_00162460.unk3E93);
            func_000CEA48(j * 2, &D_00162460.unk1BCA[i * 2], D_00162460.unk3EA8);
            i = D_00162460.unk18F4 - 1;
            D_00162460.unk3E8E = D_00162460.doneClauses[i].flags;
            D_00162460.unk3E90 = D_00162460.doneClauses[i].outLen;
            D_00162460.unk3E91 = D_00162460.doneClauses[i].keyLen;
            if (D_00162460.unk18F4 < 11 && !(D_00162460.unk3E8E & 0x400)) {
                D_00162460.unk3E86_nv = 1;
            }
            if (D_00162460.unk18C0 == 0) {
                D_00162460.unk3E88_nv = 0;
            }
        }
    }
    func_000E9498();
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7414);
#endif

#if FW_VERSION < 200
void func_000E7A74(void) {
    s16 start;
    s16 i;
    s16 len;
    s16 outStart;
    s16 outLen;
    s16 last;
    s16 oldCount;
    s16 added;
    s16 firstFlags;
    s16 seg;
    s16 flags;
    s16 kind;

    if (D_00162460.unk190A != 0) {
        firstFlags = D_00162460.segs[D_00162460.unk190A].flags;
    } else {
        firstFlags = D_00162460.clauses[0].flags;
    }
    func_000E8FE8();
    D_00162460.unk18C6 = 0;
    D_00162460.unk18C4 = 0;
    D_00162460.unk18F4 = 0;
    if (D_00162460.unk18D6 == 8) {
        D_00162460.unk6DAA = D_00162460.unk18BE;
        func_000E94B0(0, D_00162460.unk18C8);
    }
    if (D_00162460.unk18D6 >= 2) {
        func_000CEA48(D_00162460.unk18C2, D_00162460.unk1D64, &D_00162460.unk1CFC[D_00162460.unk18C4]);
        for (i = 0; i < D_00162460.unk18C0; i++) {
            start = D_00162460.unk23C4[i];
            len = D_00162460.unk23C4[i + 1] - start;
            D_00162460.unk18C6 += len;
            D_00162460.unk168D[D_00162460.unk18F4 + i + 1] = D_00162460.unk18C6;
            outStart = D_00162460.unk23F7[i];
            outLen = D_00162460.unk23F7[i + 1] - outStart;
            D_00162460.unk18C4 += outLen;
            D_00162460.unk165A[D_00162460.unk18F4 + i + 1] = D_00162460.unk18C4;
            D_00162460.unk16C0[D_00162460.unk18F4 + i + 1] = D_00162460.unk3DBA[start];
        }
        D_00162460.unk18F4 = D_00162460.unk18F4 + D_00162460.unk18C0;
    }
    added = 0;
    if (D_00162460.unk18D6 == 1) {
        if (D_00162460.unk41EE & 4) {
            func_000E71A4();
        } else {
            func_000E71B4();
        }
        start = 0;
        oldCount = D_00162460.unk18F4;
        func_000E94B0(start, D_00162460.unk3F86);
        added = D_00162460.unk18F4 - oldCount;
    }
    func_000EE2B0(D_00162460.unkA950, D_00162460.unk3D54, D_00162460.unk3F86);
    if (D_00162460.unk18D6 == 1 || D_00162460.unk18D6 == 8) {
        func_000EA074(&D_00162460.unk3D54[D_00162460.unk168D[0]],
                      D_00162460.unk168D[D_00162460.unk18F4] - D_00162460.unk168D[0],
                      D_00162460.unk168D[D_00162460.unk18F4] - D_00162460.unk168D[0],
                      &D_00162460.unk1CFC[D_00162460.unk165A[0]],
                      D_00162460.unk165A[D_00162460.unk18F4] - D_00162460.unk165A[0],
                      D_00162460.unk165A[D_00162460.unk18F4] - D_00162460.unk165A[0], 0);
    } else {
        for (seg = 0; seg < D_00162460.unk18F4; seg++) {
            flags = seg != 0 ? D_00162460.clauses[seg].flags : firstFlags;
            kind = func_000E495C(D_00162460.clauses[seg].pad6);
            if (kind == 0) {
                if (flags & 0x2000) {
                    kind = 0x10;
                } else if (flags & 0x1000) {
                    kind = 0xE;
                } else {
                    kind = 6;
                }
            }
            func_000EA074(&D_00162460.unk3D54[D_00162460.unk168D[seg]],
                          D_00162460.unk168D[seg + 1] - D_00162460.unk168D[seg],
                          D_00162460.unk168D[seg + 1] - D_00162460.unk168D[seg] - D_00162460.clauses[seg].keyLen,
                          &D_00162460.unk1CFC[D_00162460.unk165A[seg]],
                          D_00162460.unk165A[seg + 1] - D_00162460.unk165A[seg],
                          D_00162460.clauses[seg].outLen, kind);
        }
    }
    D_00162460.unk6DAC = D_00162460.unk3F88;
    D_00162460.unk3E86_nv = 0;
    func_000CE998(D_00162460.unk3E8A, 4, 0);
    if (D_00162460.unk18D6 == 1 || D_00162460.unk18D6 == 8 || added != 0) {
        if (D_00162460.unk3F86 < 0x15) {
            D_00162460.unk3E86_nv = 2;
            D_00162460.unk3E92 = D_00162460.unk3F86;
            func_000CEA48(D_00162460.unk3F86, D_00162460.unk3D54, D_00162460.unk3E93);
            func_000CEA48(D_00162460.unk3F86 * 2, (u8 *)D_00162460.unk3DBA, D_00162460.unk3EA8);
        }
    } else {
        if (D_00162460.unk18F4 < 11) {
            func_000CEAC4(D_00162460.unk162E[D_00162460.unk18F4], D_00162460.unk3E8A);
        }
        start = D_00162460.unk23C4[D_00162460.unk18C0 - 1];
        len = D_00162460.unk23C4[D_00162460.unk18C0] - start;
        if (len < 0x15) {
            D_00162460.unk3E86_nv = 2;
            D_00162460.unk3E92 = len;
            func_000CEA48(len, &D_00162460.unk3D54[start], D_00162460.unk3E93);
            func_000CEA48(len * 2, (u8 *)&D_00162460.unk3DBA[start], D_00162460.unk3EA8);
            last = D_00162460.unk18C0 - 1;
            D_00162460.unk3E8E = D_00162460.clauses[last].flags;
            D_00162460.unk3E90 = D_00162460.clauses[last].outLen;
            D_00162460.unk3E91 = D_00162460.clauses[last].keyLen;
            if (D_00162460.unk18F4 < 11 && (D_00162460.unk3E8E & 0x400) == 0) {
                D_00162460.unk3E86_nv = 1;
            }
        }
    }
    D_00162460.unk3F86 = 0;
    func_000CEA48(D_00162460.unk18C6, D_00162460.unk3D54, D_00162460.unk1B65);
    D_00162460.unk18F8 = D_00162460.unk3F8A[D_00162460.unk18BE];
    func_000E9394();
    func_000E7FD8();
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7A74);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000E7F84(s16 len, const u8 *buf) {
    if (len < 3) {
        goto ret0;
    }
    if (func_000DB944(buf[len - 1]) == 0) {
        goto ret0;
    }
    if (func_000DB944(buf[len - 2]) == 0) {
        return 1;
    }
ret0:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7F84);
#endif

#if FW_VERSION < 200
void func_000E7FD8(void) {
    if (D_00162460.unk3F86 == 0 && D_00162460.unk18BA == 0) {
        func_000E62CC();
        D_00162460.unk18D6 = 0;
    }
    D_00162460.unk41F4 = 5;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E7FD8);
#endif

#if FW_VERSION < 200
void func_000E8034(s16 first, s16 keep) {
    s16 keyAdd;
    s16 i;
    s16 dst;
    s16 outAdd;
    s16 segAdd;

    D_00162460.unk168D[0] = 0;
    D_00162460.unk165A[0] = 0;
    segAdd = 0;
    outAdd = 0;
    keyAdd = 0;
    if (keep == 0) {
        segAdd = 1;
        keyAdd = D_00162460.unk18C6;
        outAdd = D_00162460.unk18C4;
        D_00162460.unk18F8 = D_00162460.unk6DAC;
        for (i = 0; i < D_00162460.unk18C0; i++) {
            D_00162460.unk41FA[i + 1] = D_00162460.unk41FA[i];
        }
        D_00162460.unk41FA[0] = 0;
    }
    D_00162460.unk41F8 = 0;
    D_00162460.unk41F9 = 0;
    D_00162460.unk18DA = 0;
    i = D_00162460.unk18C0;
    dst = i + segAdd;
    for (; i > 0; i--, dst--) {
        D_00162460.unk23C4[dst] = D_00162460.unk23C4[i] + keyAdd;
        D_00162460.unk23F7[dst] = D_00162460.unk23F7[i] + outAdd;
    }
    D_00162460.unk23C4[0] = 0;
    D_00162460.unk23F7[0] = 0;
    func_000E6B4C(keyAdd, 0, D_00162460.unk3F86);
    func_000CEA48(D_00162460.unk18C2, D_00162460.unk1D64, &D_00162460.unk1D64[outAdd]);
    func_000CEA48(D_00162460.unk18C0 * sizeof(struct ImeClause), (u8 *)D_00162460.clauses, (u8 *)&D_00162460.clauses[segAdd]);
    func_000CEA48(segAdd * sizeof(struct ImeClause), (u8 *)&D_00162460.doneClauses[first], (u8 *)D_00162460.clauses);
    func_000CEA48(D_00162460.unk3F88, D_00162460.unk4054, &D_00162460.unk4054[(s16)D_00162460.unk18F8]);
    for (i = D_00162460.unk3F86; i > 0; i--) {
        D_00162460.unk3F8A[i + keyAdd] = D_00162460.unk3F8A[i];
        if ((s16)D_00162460.unk3F8A[i] != -1) {
            D_00162460.unk3F8A[i + keyAdd] += D_00162460.unk18F8;
        }
    }
    D_00162460.unk18C0 += segAdd;
    D_00162460.unk3F86 += keyAdd;
    D_00162460.unk18BE += keyAdd;
    if (D_00162460.unk18BE < 0) {
        D_00162460.unk18BE = 0;
    }
    D_00162460.unk24DC = D_00162460.unk23C4[D_00162460.unk18C0];
    D_00162460.unk24DA = D_00162460.unk24DC;
    func_000DD30C(0);
    if (keep == 0) {
        D_00162460.unk18F4 = 0;
    }
    for (i = 1; i <= segAdd; i++) {
        D_00162460.unk23C4[i] = D_00162460.unk168D[i + first];
        D_00162460.unk23F7[i] = D_00162460.unk165A[i + first];
    }
    func_000CEA48(outAdd, D_00162460.unk1CFC, D_00162460.unk1D64);
    func_000CEA48(keyAdd * 2, D_00162460.unk1BCA, (u8 *)D_00162460.unk3DBA);
    func_000CEA48(keyAdd, D_00162460.unk1B65, D_00162460.unk3D54);
    func_000CEA48((s16)D_00162460.unk18F8, &D_00162460.unk6E78[(s16)D_00162460.unk6DAE[0]], D_00162460.unk4054);
    for (i = 1; i <= keyAdd; i++) {
        D_00162460.unk3F8A[i] = D_00162460.unk6DAE[i];
        if ((s16)D_00162460.unk3F8A[i] != -1) {
            D_00162460.unk3F8A[i] -= D_00162460.unk6DAE[0];
        }
    }
    func_000E9498();
    if (keep == 0) {
        func_000CEA48(D_00162460.unk18C0, D_00162460.unk2467, &D_00162460.unk2467[1]);
        if (D_00162460.unk18E8 > 0 && D_00162460.unk18E8 < 0x11 && D_00162460.unk18E4 <= D_00162460.unk18E8) {
            i = D_00162460.unk18E4;
            if (D_00162460.unk18E4 == 0) {
                D_00162460.unk18E4 = 1;
            }
            D_00162460.unk2467[0] = (((u8)D_00162460.unk18E8 - 1) << 4) | ((u8)D_00162460.unk18E4 - 1);
            D_00162460.unk18E4 = i;
        } else {
            D_00162460.unk2467[0] = 0;
        }
    }
    D_00162460.unk18E0 = D_00162460.unk23C4[1];
    D_00162460.unk18E2 = (D_00162460.unk2467[first] & 0xF) + 1;
    D_00162460.unk18E6 = ((D_00162460.unk2467[first] >> 4) & 0xF) + 1;
    D_00162460.unk18C2 += outAdd;
    D_00162460.unk3F88 += D_00162460.unk18F8;
    D_00162460.unk18D6 = 2;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8034);
#endif

#if FW_VERSION < 200
struct ObjEE1BC;
u16 *func_000EE1BC(struct ObjEE1BC *);
void func_000E2CEC(s32);
void func_000E8720(void);
void func_000E844C(void) {
    s16 state = D_00162460.unk6D98;
    if (state == 1) {
        if (D_00162460.unk41E6 == 1 &&
            D_00162460.unk18EE + D_00162460.unk18C4 <= D_00162460.unk1A9E * 2 &&
            D_00162460.unk18C0 < 0x32) {
            D_00162460.unk6D98 = 2;
            D_00162460.unk41F4 = 4;
            func_000ECB64();
        } else {
            D_00162460.unk6D98 = 0;
        }
    } else if (state == 2) {
        if (D_00162460.unk18D6 != 0) {
            func_000E8034(0, 0);
            D_00162460.unk18D6 = D_00162460.unk6D9A;
            if (D_00162460.unk18D6 == 1 && D_00162460.unk18C0 != 0) {
                D_00162460.unk18D6 = 2;
            }
        } else {
            D_00162460.unk3F86 = D_00162460.unk6DA8;
            D_00162460.unk18BE = D_00162460.unk6DA8;
            D_00162460.unk18C0 = D_00162460.unk6D9E;
            D_00162460.unk24DA = D_00162460.unk6DA0;
            D_00162460.unk24DC = D_00162460.unk6DA2;
            D_00162460.unk18C2 = D_00162460.unk6DA4;
            D_00162460.unk3F88 = D_00162460.unk6D9C;
            D_00162460.unk18D6 = D_00162460.unk6D9A;
            D_00162460.unk18EC = D_00162460.unk6DA6;
            D_00162460.unk18C4 = 0;
        }
        if (D_00162460.unk18D8 != 0 && D_00162460.unk18D6 == 7) {
            D_00162460.unk18D6 = 1;
            func_000E2CEC(0);
            D_00162460.unk190A = 0;
            D_00162460.unk1ABC->unk36 = 0;
            D_00162460.clauses[0].flags = *(u16 *)&D_00162460.unk3D46[6];
            func_000E88BC(0);
        } else {
            if ((u16)(D_00162460.unk18D6 - 3) < 5) {
                D_00162460.unk18D6 = 2;
            }
            func_000E9498();
        }
        if (D_00162460.unk18D6 == 8) {
            D_00162460.unk18C2 = 0;
            D_00162460.unk18BE = D_00162460.unk6DAA;
            D_00162460.unk18C8 = D_00162460.unk3F86;
            D_00162460.unk18C0 = 0;
        } else if (D_00162460.unk18D6 == 1) {
            func_000E6C4C();
        }
        D_00162460.unk18E8 = 0;
        D_00162460.unk18E4 = 0;
        D_00162460.unk18E6 = 0;
        D_00162460.unk18E2 = 0;
        D_00162460.unk18E0 = 0;
        func_000ECB64();
        func_000E8720();
        D_00162460.unk41E4 = 2;
        D_00162460.unk41F4 = 0;
        D_00162460.unk6D98 = 0;
        return;
    } else {
        if (((s32 (*)(void *))func_001454B4)(D_00162460.unkA950) == 0) {
            return;
        }
        u16 *res = func_000EE1BC((struct ObjEE1BC *)D_00162460.unkA950);
        if (res != 0) {
            D_00162460.unk6D9E = 0;
            D_00162460.unk6DA0 = 0;
            D_00162460.unk6DA2 = 0;
            D_00162460.unk6DA4 = 0;
            s32 len = func_000CE918(D_00162460.unk10404);
            if (len > 0) {
                D_00162460.unk6D9A = 1;
                D_00162460.unk6D9C = len;
            } else {
                D_00162460.unk6D9C = 0;
                D_00162460.unk6D9A = 0;
            }
            D_00162460.unk6DA8 = len;
            D_00162460.unk18EC = 0;
            D_00162460.unk1ABC->unk0A = res[1];
            D_00162460.unk6D98 = 2;
            D_00162460.unk41F4 = 6;
        }
    }
    if (((s32 (*)(void *))func_001454B4)(D_00162460.unkA950) != 0) {
        func_000EE1BC((struct ObjEE1BC *)D_00162460.unkA950);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E844C);
#endif

#if FW_VERSION < 200
void func_000E8720(void) {
    s16 i;
    for (i = 0; i < 4; i++) {
        D_00162460.unk162E[0][i] = 0;
        D_00162460.unk3D46[i] = 0;
        D_00162460.unk3D4E[i] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8720);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
u8 func_000CF418(u8);
s16 func_000E8754(u8 *src, s16 len, u16 *attr, u8 *dst) {
    u8 *start = dst;
    if (dst != 0) {
        while (len-- > 0) {
            if (attr != 0 && (*attr & 0x30) != 0) {
                *dst++ = *src++;
            } else if ((s8)D_00162460.unk1A7A < 0 && (func_000ED0DC(*src) & 0x21) != 0) {
                if (len > 0 && (func_000ED0DC(src[1]) & 0x21) != 0 && func_000CF154(0, *src, src[1]) != 0) {
                    func_000CF0BC(0, (s32)src, 2, (s32)dst);
                    if (attr != 0) attr++;
                    len--;
                    src++;
                } else {
                    func_000CF0BC(0, (s32)src, 1, (s32)dst);
                }
                src++;
                dst += 2;
            } else {
                *dst++ = func_000CF418(*src++);
            }
            if (attr != 0) attr++;
        }
    }
    *dst = 0;
    return dst - start;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8754);
#endif

#if FW_VERSION < 200
s32 func_000E88BC(s16 no) {
    s16 i;
    s16 outLen;
    s16 added;
    s16 keyLen;
    s16 delta;
    s16 oldLen;
    s16 keyDelta;
    u8 buf[0x70];

    outLen = 0;
    if (no == 0) {
        if (D_00162460.unk190A != D_00162460.unk190C && D_00162460.unk18D6 != 3) {
            keyLen = D_00162460.unk23C4[1] - D_00162460.segs[D_00162460.unk190A].rest;
            outLen = D_00162460.segs[D_00162460.unk190A].len;
            func_000CEA48(outLen, &D_00162460.segText[D_00162460.segs[D_00162460.unk190A].textPos], buf);
        } else {
            outLen = 0;
            keyLen = 0;
        }
        func_000CEF34(keyLen, D_00162460.unk23C4[1] - keyLen, (s32)&buf[outLen], (s32)&added);
        outLen += added;
    }
    if (D_00162460.unk18D6 == 1) {
        D_00162460.unk18C0 = 1;
        D_00162460.unk23C4[1] = D_00162460.unk3F86;
        D_00162460.unk18C2 = outLen;
        D_00162460.unk23F7[1] = outLen;
    } else {
        if (D_00162460.unk18D6 == 8) {
            func_000E8B6C(1, outLen);
            oldLen = 0;
            delta = outLen;
            keyDelta = D_00162460.unk18BE;
            for (i = D_00162460.unk18C0; i >= 0; i--) {
                D_00162460.unk23F7[i + 1] = D_00162460.unk23F7[i];
                D_00162460.unk23C4[i + 1] = D_00162460.unk23C4[i];
            }
            func_000CEA48(D_00162460.unk18C0 * sizeof(struct ImeClause), (u8 *)D_00162460.clauses, (u8 *)&D_00162460.clauses[1]);
            func_000CEA48(D_00162460.unk18C0, D_00162460.unk2467, &D_00162460.unk2467[1]);
            D_00162460.unk18C0++;
        } else {
            oldLen = D_00162460.unk23F7[1];
            delta = outLen - oldLen;
            keyDelta = 0;
            if (delta > 0 && D_00162460.unk18C0 >= 2) {
                func_000E8B6C(0, delta);
                if (D_00162460.unk18C0 == 0) {
                    D_00162460.unk18C0 = 1;
                    D_00162460.unk18C2 = D_00162460.unk23F7[1];
                    D_00162460.unk3F86 = D_00162460.unk23C4[1];
                    D_00162460.unk3F88 = D_00162460.unk3F8A[D_00162460.unk3F86];
                }
            }
        }
        if (D_00162460.unk18BE > D_00162460.unk3F86) {
            D_00162460.unk18BE = D_00162460.unk3F86;
        }
        func_000CEA48(D_00162460.unk18C2 - oldLen, &D_00162460.unk1D64[oldLen], &D_00162460.unk1D64[outLen]);
        D_00162460.unk18C2 += delta;
        for (i = 1; i <= D_00162460.unk18C0; i++) {
            D_00162460.unk23F7[i] += delta;
            D_00162460.unk23C4[i] += keyDelta;
        }
    }
    func_000CEA48(outLen, buf, D_00162460.unk1D64);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E88BC);
#endif

#if FW_VERSION < 200
void func_000E8B6C(s16 a0, s16 a1) {
    for (;;) {
        if (D_00162460.unk18C0 == 0) {
            break;
        }
        if (D_00162460.unk18C0 + a0 < 0x32 && D_00162460.unk18C2 + a1 <= 0x64) {
            break;
        }
        s16 idx = D_00162460.unk18C0;
        D_00162460.unk18C2 -= D_00162460.unk23F7[idx] - D_00162460.unk23F7[idx - 1];
        D_00162460.unk3F86 -= D_00162460.unk23C4[idx] - D_00162460.unk23C4[idx - 1];
        D_00162460.unk3F88 = D_00162460.unk3F8A[D_00162460.unk3F86];
        D_00162460.unk18C0--;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8B6C);
#endif

#if FW_VERSION < 200
void func_000E8C04(void) {
    s16 pos;
    s16 len;

    pos = 0;
    len = 0;
    while (1) {
        if (func_000E9828((s8)D_00162460.unk1D64[pos] << 8) != 0) {
            pos++;
            len++;
        }
        pos++;
        len++;
        if (len >= 0x64) {
            if (len >= 0x65) {
                pos--;
                D_00162460.unk1D64[pos - 1] = 0x20;
            }
            D_00162460.unk18C2 = pos;
            break;
        }
    }
    D_00162460.unk23F7[1] = D_00162460.unk18C2;
    D_00162460.clauses[0].flags |= 0x400;
    D_00162460.unk2467[0] = 0;
    if (D_00162460.unk190A != 0) {
        D_00162460.segs[D_00162460.unk190A].flags |= 0x400;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8C04);
#endif

#if FW_VERSION < 200
void func_000E8CF8(s16 no) {
    s16 i;
    s16 flags;
    s16 n;
    s16 min;
    s16 max;

    flags = 0;
    max = 0;
    min = 0;
    if (no >= 0x1E) {
        goto over;
    }
    if (D_00162460.unk18DA != 0) {
        if (D_00162460.unk18D6 < 2 || D_00162460.unk18D6 == 3 || D_00162460.unk18D6 == 8) {
            D_00162460.unk18DA = 0;
            goto end;
        }
        n = D_00162460.unk18C0;
        if (n > 0x1E) {
            n = 0x1E;
        }
        for (i = 0; i < n; i++) {
            D_00162460.unk41FA[i] &= 0xFFDF;
        }
        flags = (flags | (D_00162460.unk18DA << 6)) | 0x2000;
        if (D_00162460.unk41F8 != 0) {
            flags |= 0x8000;
        } else if (D_00162460.unk18DA < 3) {
            if (D_00162460.unk18DA == 1 && no == 0) {
                min = D_00162460.unk18E4;
                max = D_00162460.unk18E8;
            } else {
                min = D_00162460.unk18E2;
                max = D_00162460.unk18E6;
            }
            if (min > 0 && min < 0x11) {
                flags |= 0x400;
            }
            if (max < 0x11 && max > min) {
                flags |= 0x800;
            }
        }
    }
    if (no == 0) {
        if (D_00162460.segs[D_00162460.unk190A].flags & 0x200) {
            flags |= 0x4000;
        }
        if (D_00162460.unk190A != 0) {
            func_000CEA48(sizeof(struct ImeClause), (u8 *)&D_00162460.segs[D_00162460.unk190A], (u8 *)D_00162460.clauses);
            func_000E961C();
            flags |= 0x1000;
            flags |= 0x100;
        }
    }
    if (flags != 0) {
        i = 0;
        if (no != 0) {
            i += no;
        }
        D_00162460.unk41FA[i] = flags;
        if (flags & 0x300) {
            D_00162460.unk4236[i] = (((u8)D_00162460.unk3F80 - 1) << 4) | ((u8)D_00162460.unk3F7E - 1);
        }
        if (flags & 0xC00) {
            D_00162460.unk4254[i] = ((max - 1) << 4) | (min - 1);
        }
    }
    return;
over:
    D_00162460.unk18DA = 0;
    if (no == 0 && D_00162460.unk190A != 0) {
        func_000CEA48(sizeof(struct ImeClause), (u8 *)&D_00162460.segs[D_00162460.unk190A], (u8 *)D_00162460.clauses);
    }
end:;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8CF8);
#endif

#if FW_VERSION < 200
void func_000E8F60(void) {
    if (D_00162460.unk18D6 == 2) {
        *(s16 *)&D_00162460.pad18DE[0] = D_00162460.unk23F7[1];
        func_000CEA48(*(s16 *)&D_00162460.pad18DE[0], &D_00162460.unk1AC0[0x2A4], D_00162460.unk242A);
    }
    D_00162460.unk3D42 = *(s16 *)&D_00162460.pad18DE[0];
    func_000CEA48(D_00162460.unk3D42, D_00162460.unk242A, &D_00162460.pad24E0[2]);
    func_000CEA48(0xC, &D_00162460.unk1AC0[0x30C], &D_00162460.pad24E0[0xA52]);
    *(s16 *)&D_00162460.pad24E0[0xA5C] = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8F60);
#endif

#if FW_VERSION < 200
void func_000E8FE8(void) {
    if (D_00162460.unk18C0 == 0) {
        return;
    }
    if (D_00162460.unk18D6 == 1) {
        func_000E485C(0);
    }
    D_00162460.unk18DA |= (D_00162460.unk18E0 != 0 && D_00162460.unk23C4[1] != (u8)D_00162460.unk18E0) ? 2 : 0;
    if (D_00162460.unk18C0 == 1) {
        D_00162460.unk18DA &= 1;
    }
    if (D_00162460.unk18C0 == 1 || D_00162460.unk41F9 != 0) {
        if (func_000E4AE4(0)) {
            D_00162460.unk18DA = 1;
        }
    } else if (func_000E4CD0()) {
        D_00162460.unk18DA = 2;
    } else if (func_000E4AE4(1)) {
        D_00162460.unk18DA = 2;
    }
    func_000E8CF8(0);
    if (D_00162460.unk18D6 == 3) {
        D_00162460.clauses[0].flags |= 0x400;
        D_00162460.unk2467[0] = 0;
    }
    func_000E4EB4(D_00162460.unk18C0);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E8FE8);
#endif

#if FW_VERSION < 200
void func_000E9114(void) {
    s16 i;
    for (i = 0; i < 0x1E; i++) {
        D_00162460.unk41FA[i] = 0;
    }
    if (D_00162460.unk3E86_nv == 1) {
        D_00162460.unk3E86_nv = 2;
    }
    if (D_00162460.unk3E88_nv == 1) {
        D_00162460.unk3E88_nv = 2;
    }
    D_00162460.unk18E8 = 0;
    D_00162460.unk18E4 = 0;
    D_00162460.unk18E6 = 0;
    D_00162460.unk18E2 = 0;
    D_00162460.unk18E0 = 0;
    D_00162460.unk41F8 = 0;
    D_00162460.unk41F9 = 0;
    D_00162460.unk18DA = 0;
    D_00162460.unk4272 = 0;
    if (D_00162460.unk18C0 != 0) {
        for (i = 0; i < D_00162460.unk18C0; i++) {
            D_00162460.unk2467[i] = 0;
        }
        for (i = 0; i < D_00162460.unk18C0; i++) {
            D_00162460.clauses[i].flags |= 0x400;
        }
        for (i = 0; i < D_00162460.unk190C; i++) {
            D_00162460.segs[i].flags |= 0x8400;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9114);
#endif

#if FW_VERSION < 200
void func_000E924C(s16 a0) {
    D_00162460.unk3F86 -= a0;
    D_00162460.unk18BE -= a0;
    if (a0 < D_00162460.unk18C8) {
        D_00162460.unk18C8 -= a0;
    } else {
        D_00162460.unk18C8 = 0;
    }
    if (D_00162460.unk18BE < 0) {
        D_00162460.unk18BE = 0;
    }
    s16 i;
    for (i = 1; i <= a0; i++) {
        u16 v = D_00162460.unk3F8A[i];
        D_00162460.unk6DAE[i] = v;
        if ((s16)v != -1) {
            D_00162460.unk6DAE[i] = v + D_00162460.unk6DAE[0];
        }
    }
    for (i = 0; i <= D_00162460.unk3F86; i++) {
        u16 v = D_00162460.unk3F8A[a0 + i];
        D_00162460.unk3F8A[i] = v;
        if ((s16)v != -1) {
            D_00162460.unk3F8A[i] = v - D_00162460.unk18F8;
        }
    }
    func_000E9394();
    func_000CEA48(D_00162460.unk3F88, D_00162460.unk4054 + (s16)D_00162460.unk18F8, D_00162460.unk4054);
    func_000E6B4C(0, a0, D_00162460.unk3F86);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E924C);
#endif

#if FW_VERSION < 200
void func_000E9394(void) {
    if (D_00162460.unk3F86 != 0) {
        func_000CEA48((s16)D_00162460.unk18F8, D_00162460.unk4054, D_00162460.unk6E78);
        func_000CEA48(D_00162460.unk18C6 * 2, (u8 *)D_00162460.unk3DBA, &D_00162460.unk1AC0[0x10A]);
    } else {
        *(s16 *)&D_00162460.pad6D9A[2] = D_00162460.unk3F88;
        *(s16 *)&D_00162460.pad6D9A[4] = D_00162460.unk18C0;
        *(s16 *)&D_00162460.pad6D9A[6] = D_00162460.unk24DA;
        *(s16 *)&D_00162460.pad6D9A[8] = D_00162460.unk24DC;
        *(s16 *)&D_00162460.pad6D9A[0xA] = D_00162460.unk18C2;
        *(s16 *)&D_00162460.pad6D9A[0xC] = D_00162460.unk18EC;
        *(s16 *)&D_00162460.pad6D9A[0xE] = D_00162460.unk18C6;
    }
    D_00162460.unk6D98 = 1;
    *(s16 *)&D_00162460.pad6D9A[0] = D_00162460.unk18D6;
    D_00162460.unk3F88 -= (s16)D_00162460.unk18F8;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9394);
#endif

#if FW_VERSION < 200
void func_000E9450(void) {
    if (D_00162460.unk6DAC >= 101 || D_00162460.unk18C6 >= 61) {
        D_00162460.unk6D98 = 0;
    }
    if (D_00162460.unk18C6 >= 61) {
        D_00162460.unk18C6 = 60;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9450);
#endif

void func_000E9498(void) {
    D_00162460.unk190A = 0;
    D_00162460.unk18EA = 0;
    D_00162460.unk190C = 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000E94B0(s16 a0, s16 a1) {
    s16 outLen;
    while (a0 < a1 && D_00162460.unk18F4 < 0x32) {
        s16 c0 = 0;
        s16 c1 = 0;
        s16 start = a0;
        while (a0 < a1) {
            if ((D_00162460.unk3DBA[a0] & 0x80) != 0) {
                if (c0 != 0) break;
                c1++;
            } else {
                if (c1 != 0) break;
                c0++;
            }
            a0++;
        }
        if (c0 != 0 || c1 != 0) {
            s16 cnt = (c0 != 0) ? c0 : c1;
            D_00162460.unk18C6 += cnt;
            D_00162460.unk18F4++;
            D_00162460.unk168D[D_00162460.unk18F4] = D_00162460.unk18C6;
            D_00162460.unk16C0[D_00162460.unk18F4] = D_00162460.unk3DBA[start];
            func_000CECF8(0, start, cnt, (s32)(D_00162460.unk1CFC + D_00162460.unk18C4), (s32)&outLen);
            D_00162460.unk18C4 += outLen;
            D_00162460.unk165A[D_00162460.unk18F4] = D_00162460.unk18C4;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E94B0);
#endif

#if FW_VERSION < 200
void func_000E961C(void) {
    s16 i;
    s16 n;
    u8 first[0x40];
    u8 other[0x40];
    u8 firstLen;
    u8 len;

    firstLen = D_00162460.unk23C4[1] - D_00162460.clauses[0].keyLen;
    if (firstLen <= 0x3C) {
        func_000CEA48(firstLen, D_00162460.unk3D54, first);
        first[firstLen] = 0;
    }
    n = D_00162460.unk18C0;
    if (n > 0x1E) {
        n = 0x1E;
    }
    for (i = 0; i < n; i++) {
        if ((D_00162460.unk41FA[i] & 0x1000) && i != 0) {
            if (i < 0) {
                len = D_00162460.unk168D[i + 1] - D_00162460.unk168D[i] - D_00162460.doneClauses[i].keyLen;
                if (len == firstLen && len <= 0x3C) {
                    func_000CEA48(len, &D_00162460.unk1B65[D_00162460.unk168D[i]], other);
                    other[len] = 0;
                } else {
                    len = 0xFF;
                }
            } else {
                len = D_00162460.unk23C4[i + 1] - D_00162460.unk23C4[i] - D_00162460.clauses[i].keyLen;
                if (len == firstLen && len <= 0x3C) {
                    func_000CEA48(len, &D_00162460.unk3D54[D_00162460.unk23C4[i]], other);
                    other[len] = 0;
                } else {
                    len = 0xFF;
                }
            }
            if (len != 0xFF && func_000CEAE8(first, other) == 0) {
                D_00162460.unk41FA[i] &= 0xFF;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E961C);
#endif

#if FW_VERSION < 200
const u8 *func_000E97F0(const u8 *s, u8 c, u8 delim);

const u8 *func_000E97D0(const u8 *s, u8 c) {
    return func_000E97F0(s, c, 0);
}

const u8 *func_000E97F0(const u8 *s, u8 c, u8 delim) {
    while (*s != c) {
        if (*s == delim) {
            return NULL;
        }
        s++;
    }
    return s;
}

s32 func_000E9828(s16 c) {
    if (c < 0) {
        if ((u16)c <= 0x9FFF) {
            return 1;
        }
        return (u16)c > 0xDFFF;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E97D0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E97F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9828);
#endif

s16 func_000E985C(s32 arg0) {
    s16 var_a0;

    var_a0 = arg0 & 0xFF;
    if ((u32) (var_a0 - 0x61) < 0x1AU) {
        var_a0 -= 0x20;
    }
    return var_a0;
}

#if FW_VERSION < 200
s32 func_000E9880(s16 mode, u8 c1, u8 c2) {
    if (mode == 0 && c2 == 0xDE && c1 == 0xB3) {
        return 1;
    }
    return func_000E98DC(c1, c2);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9880);
#endif

#if FW_VERSION < 200
s32 func_000E98DC(u8 a0, u8 a1) {
    if (a1 == 0xDE) {
        if (func_000E9958(a0) != 0) {
            return 1;
        }
    }
    if ((u8)(a1 + 0x22) < 2) {
        return func_000E9998(a0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E98DC);
#endif

s32 func_000E9958(s32 arg0) {
    s32 temp_a0;
    s32 var_v1;

    temp_a0 = arg0 & 0xFF;
    var_v1 = 1;
    if ((u32) ((temp_a0 + 0x4A) & 0xFF) >= 0xFU) {
        var_v1 = func_000E9998(temp_a0);
    }
    return var_v1;
}

#if FW_VERSION < 200
s32 func_000E9998(s32 c) {
    return (u8)((u8)c - 0xCA) < 5;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9998);
#endif

s32 func_000E99A8(s16 arg0) {
    s32 var_a1;

    var_a1 = 1;
    if (arg0 != 0xDE) {
        var_a1 = arg0 == 0xDF;
    }
    return var_a1;
}

#if FW_VERSION < 200
u16 func_000E99C8(u16 a0) {
    if (a0 > 0x9FFF) {
        a0 += 0x4F00;
    } else {
        a0 -= 0x7100;
    }
    a0 = ((a0 & 0xFF00) << 1) + (a0 & 0xFF) + 0x100;
    if ((a0 & 0xFF) >= 0x80) {
        a0--;
    }
    if ((a0 & 0xFF) >= 0x9E) {
        a0 += 0x83;
    } else {
        a0 -= 0x1F;
    }
    return a0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E99C8);
#endif

#if FW_VERSION < 200
s32 func_000E9A38(u16 c) {
    if (c > 0xE03F) {
        if (c <= 0xEB9E) {
            return 1;
        }
    }
    if (c <= 0x989E) {
        return 0;
    }
    if (c > 0x9FFC) {
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9A38);
#endif

#if FW_VERSION < 200
s32 func_000E9A7C(u8 a0) {
    if (a0 == 0x7F) {
        return -1;
    }
    if (a0 < 0x40) {
        return -1;
    }
    if (a0 >= 0xFD) {
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9A7C);
#endif

#if FW_VERSION < 200
void func_000E9AA4(s32 a0, s32 a1) {
    D_00162460.unkA828 = a1;
    D_00162460.unkA824 = a0;
    D_00162460.unkA820 = 0;
    func_000CEA28(D_0016CC8C, 0x100);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9AA4);
#endif

#if FW_VERSION < 200
s32 func_000E9AEC(s32 kind, u8 *reading, u8 *word, s16 no) {
    s32 i;
    s32 count;
    struct ImeCandText *tbl;
    u8 hash;

    tbl = (struct ImeCandText *)D_00162460.unkA828;
    count = D_00162460.unkA820;
    for (i = 0, hash = 0; word[i] != 0; i++) {
        hash += word[i];
    }
    if (D_00162460.unkA82C[hash] == 0) {
        goto add;
    }
    for (i = D_00162460.unkA82C[hash] - 1; i < count; i++) {
        if (kind == 4 && (tbl[i].attr & 0x78) == 8) {
            continue;
        }
        if (func_000CEAE8(tbl[i].word, word) == 0) {
            return 0;
        }
    }
    if (i >= count) {
add:
        if (count < D_00162460.unkA824) {
            func_000CE940(tbl[count].reading, reading);
            func_000CE940(tbl[count].word, word);
            tbl[count].attr = 0;
            switch (kind) {
            case 0:
                tbl[count].attr |= 0xC0;
                break;
            case 4:
                tbl[count].attr |= 8;
                tbl[count].no[0] = no >> 8;
                tbl[count].no[1] = no;
                break;
            case 3:
                tbl[count].attr |= 0x10;
                break;
            }
            if (D_00162460.unkA82C[hash] == 0) {
                if (D_00162460.unkA820 < 0xFF) {
                    D_00162460.unkA82C[hash] = (u8)D_00162460.unkA820 + 1;
                } else {
                    D_00162460.unkA82C[hash] = 0xFF;
                }
            }
            D_00162460.unkA820++;
            return 1;
        } else {
            return 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9AEC);
#endif

s32 func_000E9D4C(void) {
    return D_00162460.unkA820;
}

#if FW_VERSION < 200
s32 func_000E9D64(u8 *str, s32 max, void *dst) {
    u8 buf[0x20];
    s16 i;
    s16 len;
    s32 n;

    if (!(D_00162460.unk1118C & 2)) {
        return 0;
    }
    if (max <= 0) {
        return 0;
    }
    if (dst != 0) {
        func_000E9AA4(max, (s32)dst);
    } else {
        D_00162460.unkA820 = 0;
    }
    len = 0;
    if (D_00162460.unkA950 != 0) {
        if (str == 0) {
            if (D_00162460.unk3F86 >= 0x1F || D_00162460.unk3F86 < 0) {
                return 0;
            }
            func_000CEA48(len = D_00162460.unk3F86, D_00162460.unk3D54, buf);
            buf[len] = 0;
        } else {
            len = func_000CE918(str);
            if (len < 0) {
                return 0;
            }
            len = func_000CF448(str, len, buf, 0x1E, 2);
            buf[len] = 0;
        }
        n = func_000ED79C(D_00162460.unkA950, buf, D_00172883, 0x32);
        for (i = 0; i < n; i++) {
            func_000E9AEC(4, D_00172883[i].reading, D_00172894[i], i);
            if (func_000E9D4C() >= max) {
                return max;
            }
        }
    }
    return func_000E9D4C();
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9D64);
#endif

void func_000E9F04(void) {

}

#if FW_VERSION < 200
void func_000E0EEC(void);
void func_000E9F0C(u8 *a0) {
    if (a0 == NULL) {
        return;
    }
    func_000E0EEC();
    func_000EE2B0(D_00162460.unkA950, D_00162460.unk3D54, D_00162460.unk3F86);
    func_000CEA48(D_00162460.unk3F86, D_00162460.unk3D54, D_00162460.unk10404);
    D_00162460.unk10404[D_00162460.unk3F86] = 0;
    if ((a0[0x5C] & 0x78) == 8) {
        func_000EDE48(D_00162460.unkA950, (a0[0x5D] << 8) + a0[0x5E]);
    } else {
        s16 l1 = func_000CE918(a0);
        s16 l2 = func_000CE918(a0 + 0x1F);
        func_000EA074(a0, l1, l1, a0 + 0x1F, l2, l2, 0);
    }
    ((void (*)(void *))func_000E9F04)(a0);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000E9F0C);
#endif

#if FW_VERSION < 200
s32 func_000EA014(u8 *a0) {
    if (a0 != 0 && (a0[0x5C] & 0x78) == 8) {
        func_000F1CD8((struct ImeSearch *)D_00162460.unkA950, (u16)((a0[0x5D] << 8) + a0[0x5E]));
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA014);
#endif

#if FW_VERSION < 200
struct PafImeLearnArg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    void *unk14;
    void *unk18;
};
void func_000EA074(void *a0, s16 a1, s16 a2, void *a3, s16 a4, s16 a5, s16 a6) {
    struct PafImeLearnArg arg;
    if ((D_00162460.unk1118C & 1) == 0) {
        return;
    }
    if (a0 == NULL || a3 == NULL) {
        return;
    }
    if (a1 <= 0 || a4 <= 0) {
        return;
    }
    if (a2 <= 0 || a5 <= 0) {
        return;
    }
    arg.unk0 = a1;
    arg.unk4 = a4;
    arg.unk8 = a2;
    arg.unkC = a5;
    arg.unk10 = a6;
    arg.unk14 = a0;
    arg.unk18 = a3;
    func_000F0790(D_00162460.unkA950, &arg);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA074);
#endif

#if FW_VERSION < 200
s32 func_000EA124(s32 str, s16 len, s32 part) {
    s32 r;
    while (D_00162460.unk42BE < D_00162460.unk42BC) {
        r = func_000EA39C(str, len, (s32)&D_00162460.dicts[D_00162460.unk42BE], part);
        if (r == 1) {
            return 1;
        }
        if (D_00162460.unk42BE == D_00162460.unk42BC - 1) {
            break;
        }
        D_00162460.unk42BE++;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA124);
#endif

#if FW_VERSION < 200
struct Slot_EA1F8 {
    u8 pad00[0x1C];
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    u8 pad22[0x1A];
    s32 unk3C;
    s16 unk40;
    s16 unk42;
    u8 pad44[0x30];
    s32 unk74;
};
s32 func_000EA1F8(s32 a0, s32 a1, s32 a2, s32 a3) {
    D_00162460.unk1118A = a3;
    *(s16 *)(void *)&D_00162460.unk42BE = 0;
    s16 i;
    for (i = 0; i < D_00162460.unk42BC; i++) {
        struct Slot_EA1F8 *p = (struct Slot_EA1F8 *)&D_00162460.dicts[i];
        p->unk1E = 0;
        p->unk20 = 0;
        p->unk40 = 0;
        p->unk42 = -1;
        p->unk1C = 0;
        p->unk3C = 0;
        p->unk74 = 0;
    }
    return func_000EA124(a0, (s16)a1, a2);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA1F8);
#endif

s32 func_000EA278(s32 arg0, s32 arg1, s32 arg2) {
    return func_000EA124(arg0, (s16) arg1, arg2);
}

s32 func_000EA294(s32 arg0, s16 arg1, s32 arg2) {
    return func_000EA39C(arg0, (s32) arg1, (s32) &D_0016917C, arg2) == 1;
}

#if FW_VERSION < 200
s32 func_000EA2C4(s32 a0, s32 a1, s32 a2, s32 a3) {
    D_00162460.unk1118A = a3;
    D_00162460.userDict.targetIdx = 0;
    D_00162460.userDict.curIdx = 0;
    D_00162460.userDict.unk1E = 0;
    return func_000EA294(a0, a1, a2);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA2C4);
#endif

s32 func_000EA300(s32 arg0, s32 arg1, s32 arg2) {
    return func_000EA294(arg0, arg1, arg2);
}

#if FW_VERSION < 200
s16 func_000EA31C(s16 x) {
    s16 prev = D_00162460.unk1118C;
    D_00162460.unk1118C = x;
    return prev;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA31C);
#endif

#if FW_VERSION < 200
s16 func_000EA338(u8 *a0, u8 *a1, s16 a2, s16 a3) {
    s16 i;
    for (i = 0; i < a2; i++) {
        if (i >= a3) {
            return 1;
        }
        if (*a0 != *a1) {
            return (s16)((u8)*a0 - (u8)*a1);
        }
        a0++;
        a1++;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA338);
#endif

#if FW_VERSION < 200
s16 func_000EA39C(u8 *a0, s16 a1, struct ImeWordDict *a2, struct ImeWordPart *a3) {
    u32 off;
    u8 *base;
    u32 size;
    s16 *idxTbl;
    s16 ret;
    s16 idx;
    s16 cmp;
    u8 *keyPtr;
    u8 *prevKeyPtr;
    u8 prevKeyBuf[0x20];
    s16 prevKeyLen;
    s16 keyLen;
    s16 isUserDict;

    ret = -1;
    base = a2->base;
    if (a2->fd == -2 && base == 0) {
        return ret;
    }
    if (a2 == &D_00162460.userDict) {
        isUserDict = 1;
        if (a2->fd != -2) {
            a2->fd = -2;
        }
    } else {
        isUserDict = 0;
    }
    idx = 0;
    off = 0;
    size = a2->size;
    prevKeyPtr = 0;
    keyPtr = 0;
    prevKeyBuf[0] = 0;
    prevKeyLen = 0;
    idxTbl = a2->index;
    if (a1 <= 0 || a1 >= 0x11) {
        return ret;
    }
    cmp = -1;
    if (a2->targetIdx == 0 || a2->targetIdx <= a2->curIdx) {
        if (a2->index != 0) {
            s32 startOff;
            a2->curIdx = 0;
            a2->curOff = 0;
            startOff = -1;
            if (isUserDict) {
                startOff = idxTbl[a0[0]];
            } else {
                u8 *mapTbl = (u8 *)a2->index - 0x100;
                startOff = idxTbl[mapTbl[a0[0]]];
            }
            if (startOff == -1) {
                return ret;
            }
            if ((u32)startOff < a2->size) {
                off = startOff;
            }
        }
    } else if (a2->targetIdx > a2->curIdx) {
        off = a2->curOff;
        idx = a2->curIdx + 1;
        if (!isUserDict) {
            keyPtr = prevKeyPtr = a2->savedKeyPtr;
            prevKeyLen = keyLen = a2->savedKeyLen;
            cmp = a2->savedCmp;
        }
    }
    while (off < size) {
        u32 locOff;
        s32 match;
        s16 recLen;
        s16 flag;
        s16 rawKeyLen;
        u8 hdr;
        if (a2->fd != -2) {
            s16 rlen;
            if (off >= a2->bufStart && off < a2->bufStart + a2->bufLen) {
                rlen = a2->buf[off - a2->bufStart] + 1;
            } else {
                rlen = 0x80;
            }
            if (off + rlen > a2->size) {
                rlen = a2->size - off;
            }
            if (off >= a2->bufStart && off + rlen <= a2->bufStart + a2->bufLen) {
                base = a2->buf + (off - a2->bufStart);
            } else {
                if (a2->file.seek(a2->fd, a2->fileOff + off, 0) == -1) {
                    return -1;
                }
                rlen = a2->file.read(a2->fd, a2->buf, a2->bufCap);
                if (rlen <= 0) {
                    return -1;
                }
                base = a2->buf;
                a2->bufStart = off;
                a2->bufLen = rlen;
            }
            locOff = 0;
        } else {
            locOff = off;
        }
        off++;
        recLen = base[locOff++];
        flag = (((u16)recLen >> 7) ^ 1) & 1;
        recLen &= ~0x80;
        if (recLen <= 0) {
            return ret;
        }
        hdr = base[locOff];
        rawKeyLen = keyLen = hdr & 0x1F;
        if (keyLen < 0 || keyLen >= 0x11) {
            return ret;
        }
        if (keyLen == 0) {
            off += recLen;
            continue;
        }
        if (keyLen == 1 && base[locOff + 1] == 0xFF) {
            if (isUserDict) {
                break;
            }
            rawKeyLen = keyLen;
            keyPtr = prevKeyPtr;
            keyLen = prevKeyLen;
        } else {
            keyPtr = base + locOff + 1;
            if (D_00162460.unk1118A != 0) {
                u8 keyTmp[0x20];
                s32 pen;
                cmp = 1;
                if (keyLen < 0x11) {
                    func_000CEA48(keyLen, keyPtr, keyTmp);
                    keyTmp[keyLen] = 0;
                    match = func_000F2D14(a0, keyTmp, 0, &pen);
                    if (match > 0 && pen > 0) {
                        cmp = 0;
                    } else if (D_00162460.unk1118A == 2 && match > 0) {
                        cmp = 0;
                    }
                }
            } else {
                cmp = func_000EA338(a0, keyPtr, a1, keyLen);
            }
            if (a2->fd != -2) {
                func_000CEA48(keyLen, keyPtr, prevKeyBuf);
                prevKeyPtr = prevKeyBuf;
            } else {
                prevKeyPtr = keyPtr;
            }
            prevKeyLen = keyLen;
        }
        if (cmp == 0) {
            s16 n;
            if (isUserDict) {
                n = 6;
            } else {
                n = flag ? base[locOff + recLen - 1] : 1;
            }
            if (n <= 0 || n >= 0x22) {
                break;
            }
            a2->curIdx = idx;
            a2->curOff = off + recLen;
            a2->savedKeyLen = prevKeyLen;
            if (a2->fd != -2) {
                if (rawKeyLen != 1 || base[locOff + 1] != 0xFF) {
                    func_000CEA48(prevKeyLen, prevKeyBuf, a2->savedKey);
                    a2->savedKeyPtr = a2->savedKey;
                }
            } else {
                a2->savedKeyPtr = prevKeyPtr;
            }
            a2->savedCmp = cmp;
            idx++;
            if (idx > a2->targetIdx) {
                u8 *entry;
                u8 *valDst;
                s16 valLen;
                valLen = 0;
                a3->score = n;
                a3->unk02 = 0;
                a3->unk04[0] = a3->unk04[1] = a3->unk04[2] = 0;
                entry = a3->entry;
                valDst = entry + 1;
                if (keyLen > 0) {
                    a3->unk04[0] = keyPtr[0];
                }
                if (keyLen >= 2) {
                    a3->unk04[1] = keyPtr[1];
                }
                if (keyLen >= 3) {
                    a3->unk04[2] = keyPtr[2];
                }
                if (keyLen >= 4) {
                    entry[0] = keyLen - 3;
                    func_000CEA48((s16)(keyLen - 3), (keyPtr + 3), entry + 1);
                    valDst += keyLen - 3;
                } else {
                    entry[0] = 0;
                }
                valLen = (u16)recLen - (u16)rawKeyLen - (u16)flag - 1;
                if (isUserDict) {
                    valLen = func_000EBE10(keyPtr, keyLen, hdr, base + (locOff + rawKeyLen) + 1, valLen, valDst);
                } else if (hdr & 0xE0) {
                    valLen = func_000EBE10(keyPtr, keyLen, hdr, base + (locOff + rawKeyLen) + 1, valLen, valDst);
                } else {
                    valLen = func_000D15AC((s32)(base + locOff - 1), keyPtr, keyLen, valLen, base + (locOff + rawKeyLen) + 1, valDst);
                }
                valDst[valLen] = 0;
                a2->targetIdx = idx;
                ret = 1;
                break;
            }
        } else {
            if (cmp < 0) {
                break;
            }
            if (keyPtr == 0) {
                break;
            }
            if (keyPtr[0] > a0[0]) {
                break;
            }
        }
        off += recLen;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EA39C);
#endif

void func_000EA9E4(s32 arg0, s32 arg1) {
    func_000EC0C0((u8 *)arg0, (s16 *)arg1);
}

void func_000EAA00(s32 arg0, s32 arg1, s32 arg2) {
    func_000EC160(arg0, arg1, arg2);
}

void func_000EAA1C(u8 *a0, u8 *a1) {
    func_000EC270(a0, a1);
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000EAC28(s32, s32);
s32 func_000EAA38(s32 a0, u8 *a1, u8 *a2) {
    u8 buf0[0x20];
    u8 buf20[0x20];
    u8 buf40[0x40];
    s32 idx;
    if (func_000EABC8(a0) != 1) {
        return -1;
    }
    if (func_000EAC28((s32)buf0, (s32)buf40) != 1) {
        return -1;
    }
    s16 r = ((s32 (*)(u8 *, s32, u8 *))func_000EAA00)(a1, 0, buf20);
    if (r != 0) {
        return r;
    }
    r = ((s32 (*)(u8 *, s32))func_000EA9E4)(a2, 0);
    if (r != 0) {
        return r;
    }
    if (func_000EBA90(buf20, a2, 6, &idx) != 0) {
        if (idx == a0) {
            return a0;
        }
        if (func_000EADE4(a0) != 1) {
            return -1;
        }
        if (idx > a0) {
            return idx - 1;
        }
        return idx;
    }
    s16 cur = (D_00162460.userDict.base)[D_00162460.userDict.curOff] + 1;
    s16 need = func_000CE918(buf20) + func_000CE918(a2) + 3;
    if ((s16)(cur + (D_00162460.userDict.cap - D_00162460.userDict.size)) < need) {
        return -1;
    }
    if (func_000EADE4(a0) != 1) {
        return -1;
    }
    return ((s32 (*)(u8 *, u8 *))func_000EC270)(buf20, a2);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EAA38);
#endif

#if FW_VERSION < 200
extern s32 D_00169188;
s32 func_000EABBC(void) {
    return D_00169188;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EABBC);
#endif

#if FW_VERSION < 200
s32 func_000EABC8(s32 a0) {
    if (D_00162460.userDict.size == 0 || D_00162460.userDict.base == 0 || a0 < 0) {
        return -1;
    }
    D_00162460.userDict.curOff = 0;
    return func_000EAF7C(a0, 1, 0, 0, 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EABC8);
#endif

#if FW_VERSION < 200
s32 func_000EAC28(s32 a, s32 b) {
    return func_000EAF7C(-1, 1, a, b, 0);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EAC28);
#endif

#if FW_VERSION < 200
s32 func_000EAC54(u8 *reading, u8 *word) {
    u8 buf0[0x30];
    u8 buf1[0x40];
    u8 buf2[0x30];
    u8 *p = 0;
    s32 idx;
    s32 r;
    s32 cnt;

    if (D_00162460.userDict.size == 0 || D_00162460.userDict.base == 0) {
        return -1;
    }
    if (reading == 0 && word == 0) {
        return func_000EADE4(-1);
    }
    if (func_000EC160(reading, 0, buf2) != 0) {
        return -1;
    }
    p = buf2;
    func_000EABC8(0);
    for (idx = 0, cnt = 0;; idx++) {
        if (func_000EAF7C(-1, 0, buf0, buf1, 0) != 1) {
            return -1;
        }
        if (word != 0 && func_000CEAE8(buf1, word) != 0) {
            continue;
        }
        if (reading != 0) {
            if (buf0[0] > *p && word != 0) {
                break;
            }
            if (buf0[0] < *p) {
                continue;
            }
            if (func_000CEAE8(buf0, p) != 0) {
                continue;
            }
        }
        r = func_000EADE4(idx);
        if (p != 0 && word != 0) {
            return r;
        }
        if (r == 1) {
            cnt++;
        }
    }
    if (cnt != 0) {
        return 1;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EAC54);
#endif

#if FW_VERSION < 200
s32 func_000EADE4(s32 no) {
    u16 off = 0;
    s32 idx = 0;
    s16 recLen;
    s16 keyLen;
    s16 valLen;
    u16 flag;
    u8 *base;
    u8 hdr;

    if (no == -1) {
        D_00162460.userDict.size = 0;
        D_00162460.userDict.count = 0;
        func_000EBF38();
        func_000EBEEC();
        func_000D32B8();
        return 1;
    }
    base = D_00162460.userDict.base;
    while (off < D_00162460.userDict.size) {
        recLen = base[off++];
        flag = (((u16)recLen >> 7) ^ 1) & 1;
        recLen &= ~0x80;
        if (base[off] == 0) {
            off += recLen;
            continue;
        }
        if (idx++ == no) {
            hdr = base[off];
            keyLen = hdr & 0x1F;
            func_000CEA48(keyLen, base + off + 1, D_00162460.unk417E_buf);
            D_00162460.unk417E_buf[keyLen] = 0;
            valLen = recLen - keyLen - flag - 1;
            valLen = func_000EBE10(base + off + 1, keyLen, hdr, base + (off + keyLen) + 1, valLen, D_00162460.unk418F_buf);
            D_00162460.unk418F_buf[valLen] = 0;
            func_000D4A48();
            base[off] = 0;
            func_000EBF38();
            func_000EB194();
            func_000EBF38();
            func_000EBEEC();
            func_000D32B8();
            return 1;
        }
        off += recLen;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EADE4);
#endif

#if FW_VERSION < 200
u32 func_000EAF64(void) {
    return D_00162460.userDict.cap - D_00162460.userDict.size;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EAF64);
#endif

#if FW_VERSION < 200
s16 func_000EAF7C(s32 a0, s16 a1, u8 *a2, u8 *a3, s32 a4) {
    s16 ret;
    u8 buf[0x20];
    s32 idx;
    u32 total;
    u8 *base;
    s16 recLen;
    s16 keyLen;
    s16 valLen;
    s16 flag;
    u8 hdr;

    if (D_00162460.userDict.size == 0 || D_00162460.userDict.base == 0) {
        return -1;
    }
    ret = -1;
    idx = 0;
    base = D_00162460.userDict.base;
    total = D_00162460.userDict.size;
    while (D_00162460.userDict.curOff < total) {
        recLen = base[D_00162460.userDict.curOff++];
        flag = (((u16)recLen >> 7) ^ 1) & 1;
        recLen &= ~0x80;
        if (recLen <= 0) {
            return ret;
        }
        hdr = base[D_00162460.userDict.curOff++];
        keyLen = hdr & 0x1F;
        if (keyLen < 0) {
            return ret;
        }
        if (keyLen == 0) {
            D_00162460.userDict.curOff = D_00162460.userDict.curOff + recLen - 1;
            continue;
        }
        if (a0 != -1) {
            if (idx++ == a0) {
                D_00162460.userDict.curOff -= 2;
                return (D_00162460.userDict.curOff < total) ? 1 : ret;
            }
            D_00162460.userDict.curOff = D_00162460.userDict.curOff + recLen - 1;
            continue;
        }
        func_000CEA48(keyLen, (base + D_00162460.userDict.curOff), buf);
        buf[keyLen] = 0;
        D_00162460.userDict.curOff += keyLen;
        valLen = (u16)recLen - (u16)keyLen - (u16)flag - 1;
        if (a3 != 0) {
            valLen = func_000EBE10(buf, keyLen, hdr, base + D_00162460.userDict.curOff, valLen, a3);
            a3[valLen] = 0;
        }
        D_00162460.userDict.curOff = D_00162460.userDict.curOff + (recLen - keyLen - flag) - 1;
        if (a2 != 0) {
            if (a1 != 0) {
                keyLen = D_00162460.unk15B0 = func_000CF0BC(1, (s32)buf, keyLen, (s32)a2);
            } else {
                func_000CEA48(keyLen, buf, a2);
            }
            a2[keyLen] = 0;
        }
        ret = 1;
        break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EAF7C);
#endif

#if FW_VERSION < 200
s32 func_000EB170(s16 a0) {
    if ((D_00162460.userDict.cap - D_00162460.userDict.size) < (u32)(s32)a0) {
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EB170);
#endif

#if FW_VERSION < 200
s32 func_000EB194(void) {
    u32 i;
    u8 *buf;
    u32 len;
    s32 n;
    s16 a;
    s16 b;

    buf = D_00162460.userDict.base;
    len = D_00162460.userDict.size;
    i = 0;
    do {
        a = buf[i] & ~0x80;
        b = buf[i + 1];
        if (b == 0) {
            n = i + a + 1;
            func_000CEA48(len - n, buf + n, buf + i);
            len = len - a - 1;
        } else {
            i = i + a + 1;
        }
    } while (i < len);
    D_00162460.userDict.size = len;
    return D_00162460.userDict.cap - D_00162460.userDict.size;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EB194);
#endif

#if FW_VERSION < 200
s32 func_000EB250(s16 a0, s32 a1) {
    s32 ret = -1;
    if (D_00162460.userDict.base != 0) {
        ret = func_000EB298(a0, a1, &D_00162460.userDict, 1);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EB250);
#endif

#if FW_VERSION < 200
s16 func_000EB298(s16 mode, u8 *str, struct ImeWordDict *dict, s16 quiet) {
    u8 attr[4];
    u8 keyBuf[0x10];
    u8 out[0x40];
    u32 end;
    s16 len;
    s16 inMem;
    s16 best;
    s16 idx;
    s32 cmp;
    u8 *prevKey;
    s16 prevKeyLen;
    s16 flag;
    s16 storedLen;
    s16 outLen;
    u8 *data;
    u32 pos;
    s32 *wideIndex;
    s16 *index;
    s32 recLen;
    s16 keyLen;
    u32 p;
    u8 *rec;
    u8 *key;
    u8 head;
    s32 off;
    u32 next;

    len = func_000CE918(str);
    data = dict->base;
    best = -1;
    inMem = 1;
    if (data != D_00162460.userDict.base) {
        inMem = 0;
    }
    if (inMem != 0 || dict->fd == -2) {
        if (data == NULL) {
            return -1;
        }
    }
    keyBuf[0] = 0;
    pos = 0;
    end = dict->size;
    idx = 0;
    prevKey = NULL;
    prevKeyLen = 0;
    if (dict->wideIndex != 0) {
        wideIndex = (s32 *)dict->index;
        index = NULL;
    } else {
        index = dict->index;
        wideIndex = NULL;
    }
    if (len <= 0 || len > 0x10) {
        return best;
    }
    func_000D22FC();
    if (quiet == 0) {
        if (mode == 2) {
            func_000CEA28(attr, 4);
        }
    }
    cmp = -1;
    if (mode == 2 || dict->targetIdx == 0 || dict->curIdx >= dict->targetIdx) {
        if (dict->index != NULL) {
            dict->curIdx = 0;
            dict->curOff = 0;
            if (inMem != 0) {
                if (dict->wideIndex != 0) {
                    off = wideIndex[str[0]];
                } else {
                    off = index[str[0]];
                }
            } else {
                u8 *slots = (u8 *)dict->index - 0x100;
                if (dict->wideIndex != 0) {
                    off = wideIndex[slots[str[0]]];
                } else {
                    off = index[slots[str[0]]];
                }
            }
            if (off == -1) {
                return -1;
            }
            if (off < dict->size) {
                pos = off;
            }
        }
    } else {
        idx = dict->curIdx + 1;
        pos = dict->curOff;
        if (inMem == 0) {
            prevKey = dict->savedKeyPtr;
            prevKeyLen = dict->savedKeyLen;
            cmp = dict->savedCmp;
        }
    }
    while (pos < end) {
        if (inMem == 0 && dict->fd != -2) {
            s16 n;
            if (pos >= dict->bufStart && pos < dict->bufStart + dict->bufLen) {
                n = dict->buf[pos - dict->bufStart] + 1;
            } else {
                n = 0x80;
            }
            if (dict->size < pos + n) {
                n = dict->size - pos;
            }
            if (pos >= dict->bufStart && pos + n <= dict->bufStart + dict->bufLen) {
                data = dict->buf + (pos - dict->bufStart);
            } else {
                if (dict->file.seek(dict->fd, dict->fileOff + pos, 0) == -1) {
                    return -1;
                }
                n = dict->file.read(dict->fd, dict->buf, dict->bufCap);
                if (n <= 0) {
                    return -1;
                }
                dict->bufLen = n;
                dict->bufStart = pos;
                data = dict->buf;
            }
            p = 0;
        } else {
            p = pos;
        }
        recLen = data[p];
        pos++;
        p++;
        flag = !(recLen & 0x80);
        recLen &= 0x7F;
        if (recLen <= 0) {
            return best;
        }
        rec = &data[p];
        head = rec[0];
        keyLen = head & 0x1F;
        storedLen = keyLen;
        if (keyLen < 0) {
            return best;
        }
        if (keyLen == 0) {
            pos += recLen;
            continue;
        }
        if (keyLen == 1 && rec[1] == 0xFF) {
            key = prevKey;
            storedLen = 1;
            if (key == NULL) {
                return best;
            }
            keyLen = prevKeyLen;
        } else {
            if (mode == 2) {
                cmp = func_000EBD94(str, &rec[1], len, keyLen);
            } else {
                cmp = func_000EBD94(&rec[1], str, keyLen, len);
            }
            key = &data[p + 1];
            if (inMem == 0 && dict->fd != -2) {
                func_000CEA48(keyLen, key, keyBuf);
                prevKey = keyBuf;
            } else {
                prevKey = key;
            }
            prevKeyLen = keyLen;
        }
        if (cmp == 0) {
            outLen = 0;
            if (mode == 4) {
                if (keyLen < len) {
                    goto save;
                }
                best = 1;
            } else if (mode == 2) {
                if (len < keyLen) {
                    if (best != 1) {
                        best = 0;
                    }
                    goto save;
                }
                best = 1;
            }
            if (quiet != 0) {
                if (mode != 2) {
                    outLen = recLen - storedLen - flag - 1;
                    outLen = func_000EBE10(key, keyLen, head, &data[p + storedLen + 1], outLen, out);
                }
                D_00162460.unk410E_nv |= 8;
                D_00162460.unk410F_nv |= 8;
            } else {
                D_00162460.unk4102 = flag != 0 ? data[p + recLen - 1] : 1;
                func_000EC040();
                if (mode == 2) {
                    func_000D26F4(D_00162460.unk410C_arr, attr);
                } else {
                    outLen = recLen - storedLen - flag - 1;
                    if (inMem == 0) {
                        if (head & 0xE0) {
                            outLen = func_000EBE10(key, keyLen, head, &data[p + storedLen + 1], outLen, out);
                        } else {
                            outLen = func_000D15AC(rec - 1, key, keyLen, outLen, &data[p + storedLen + 1], out);
                        }
                    } else {
                        outLen = func_000EBE10(key, keyLen, head, &data[p + storedLen + 1], outLen, out);
                    }
                }
            }
            if (mode == 3) {
                D_00162460.unk417C_nv = outLen;
                best = pos;
                D_00162460.unk417A = keyLen;
                func_000CEA48(outLen, out, D_00162460.unk4138_arr);
                D_00162460.unk4138_arr[D_00162460.unk417C_nv] = 0;
            }
        save:
            dict->curIdx = idx;
            next = pos + recLen;
            dict->curOff = next;
            if (inMem == 0) {
                dict->savedKeyLen = prevKeyLen;
                if (dict->fd != -2) {
                    if (!(storedLen == 1 && rec[1] == 0xFF)) {
                        func_000CEA48(prevKeyLen, keyBuf, dict->savedKey);
                        dict->savedKeyPtr = dict->savedKey;
                    }
                } else {
                    dict->savedKeyPtr = prevKey;
                }
                dict->savedCmp = cmp;
            }
            if (keyLen == len || mode != 4) {
                if (quiet != 0) {
                    if (idx < dict->targetIdx) {
                        idx++;
                        pos = next;
                        continue;
                    }
                } else if (mode == 2) {
                    goto count;
                } else {
                    if (idx < dict->targetIdx) {
                        idx++;
                        pos = next;
                        continue;
                    }
                }
                D_00162460.unk417C_nv = outLen;
                func_000CEA48(outLen, out, D_00162460.unk4138_arr);
                D_00162460.unk4138_arr[D_00162460.unk417C_nv] = 0;
                dict->targetIdx = idx;
                break;
            count:
                idx++;
            }
        } else {
            if (key == NULL || str[0] < key[0]) {
                break;
            }
            next = pos + recLen;
        }
        pos = next;
    }
    if (mode == 2 && quiet == 0) {
        func_000CEA48(4, attr, D_00162460.unk410C_arr);
    }
    return best;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EB298);
#endif

#if FW_VERSION < 200
s32 func_000EBA90(u8 *reading, u8 *word, s32 pos, s32 *index) {
    u32 off;
    s16 len0;
    s16 len1;
    u8 *ptr;
    s16 recLen;
    u32 total;
    u8 *base;
    s32 idx;
    s16 keyLen;
    s16 valLen;
    s32 cmp;
    s16 flag;
    s16 recPos;
    u8 hdr;
    u8 buf[0x40];

    len0 = func_000CE918(reading);
    len1 = func_000CE918(word);
    recLen = 0;
    total = D_00162460.userDict.size;
    base = D_00162460.userDict.base;
    for (off = 0, idx = 0; off < total; off += recLen) {
        recLen = base[off++];
        flag = (((u16)recLen >> 7) ^ 1) & 1;
        recLen &= ~0x80;
        if (recLen <= 0) {
            break;
        }
        hdr = base[off];
        keyLen = hdr & 0x1F;
        if (keyLen == 0) {
            continue;
        }
        idx++;
        valLen = (u16)recLen - (u16)keyLen - (u16)flag - 1;
        ptr = base + off + 1;
        cmp = func_000EBD94(ptr, reading, keyLen, len0);
        if (cmp > 0) {
            break;
        }
        if (cmp < 0) {
            continue;
        }
        if (keyLen < len0) {
            continue;
        }
        ptr += keyLen;
        valLen = func_000EBE10(base + off + 1, keyLen, hdr, ptr, valLen, buf);
        if (valLen != len1) {
            continue;
        }
        cmp = func_000EBD94(buf, word, valLen, len1);
        if (cmp != 0) {
            continue;
        }
        recPos = flag ? *(ptr + recLen - keyLen - 2) : 6;
        if (recPos == pos) {
            if (index != 0) {
                *index = idx - 1;
            }
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EBA90);
#endif

#if FW_VERSION < 200
u8 *func_000EBC40(u8 *a0, s16 a1, s16 *a2) {
    s16 cnt = 0;
    u32 pos = 0;
    s32 len = func_000CE918(a0);
    u8 *buf = D_00162460.userDict.base;
    if (D_00162460.userDict.size != 0) {
        s32 mask = ~0x80;
        do {
            s32 fl = buf[pos + 1] & 0x1F;
            u8 b0 = buf[pos];
            if (func_000EBD94(a0, &buf[pos + 2], len, fl) <= 0) {
                u32 rem = D_00162460.userDict.size - pos;
                u32 k;
                for (k = 0; k < rem; k++) {
                    buf[D_00162460.userDict.size + a1 - k - 1] = buf[D_00162460.userDict.size - k - 1];
                }
                break;
            }
            pos += (mask & b0) + 1;
            if (fl != 0) {
                cnt++;
            }
        } while (pos < D_00162460.userDict.size);
    }
    *a2 = cnt;
    return &buf[pos];
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EBC40);
#endif

#if FW_VERSION < 200
/* compares two byte strings: their first difference, 1 when b is a proper prefix of a, else 0 */
s32 func_000EBD94(u8 *a, u8 *b, s32 lenA, s32 lenB) {
    s16 aLen = lenA;
    s16 bLen = lenB;
    s16 i = 0;
    s16 r;
    do {
        s32 aEnded;
        s32 bEnded;
        i++;
        aEnded = i >= aLen && i < bLen;
        if (*a != *b) {
            r = *a - *b;
            break;
        }
        bEnded = i >= bLen && i < aLen;
        if (aEnded) {
            r = 0;
            break;
        }
        if (bEnded) {
            r = 1;
            break;
        }
        r = 0;
        a++;
        b++;
    } while (i != aLen);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EBD94);
#endif

#if FW_VERSION < 200
s16 func_000EBE10(u8 *a0, s16 a1, u8 a2, u8 *a3, s16 a4, u8 *a5) {
    s16 ret;
    *a5 = 0;
    ret = 0;
    if (a2 & 0xE0) {
        if (a2 & 0x80) {
            s16 flag = (a2 & 0x40) != 0;
            if ((a2 & 0x20) && a4 == 0) {
                ret = func_000CF0BC(flag, (s32)a0, a1, (s32)a5);
            } else {
                ret = func_000CF0BC(flag, (s32)a3, a4, (s32)a5);
            }
        } else if ((a2 & 0x20) && a4 == 0) {
            func_000CEA48(a1, (s32)a0, (s32)a5);
            ret = a1;
            goto done;
        }
    } else {
        func_000CEA48(a4, (s32)a3, (s32)a5);
        ret = a4;
    }
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EBE10);
#endif

#if FW_VERSION < 200
u8 *func_000CFEA0(u8 *, s16, const u16 *);
void func_000EBEEC(void) {
    u16 buf[2];
    if (D_00162460.userDict.base != 0) {
        buf[0] = (u16)D_00162460.userDict.size;
        buf[1] = (u16)D_00162460.userDict.count;
        func_000CFEA0(D_00162460.userDict.base - 0x204, 2, buf);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EBEEC);
#endif

#if FW_VERSION < 200
void func_000EBF38(void) {
    u16 pos;
    u8 last;
    u8 *tbl;
    u16 *idx;
    s16 len;
    s16 key;
    u16 start;

    pos = 0;
    last = 0xFF;
    tbl = D_00162460.userDict.base;
    idx = D_00162460.userDict.index;
    if (D_00162460.userDict.wideIndex != 0) {
        return;
    }
    func_000CE998(idx, 0x200, 0xFF);
    D_00162460.userDict.count = 0;
    for (; pos < D_00162460.userDict.size; pos = start + len + 1) {
        start = pos;
        len = tbl[pos++] & ~0x80;
        if (len <= 0) {
            break;
        }
        key = tbl[pos++] & 0x1F;
        if (key < 0) {
            break;
        }
        if (key == 0) {
            goto next;
        }
        if (tbl[pos] != last) {
            idx[tbl[pos]] = start;
            last = tbl[pos];
        }
        D_00162460.userDict.count++;
next:;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EBF38);
#endif

#if FW_VERSION < 200
void func_000EC040(void) {
    func_000CEA48(4, (u8 *)&D_001A0E34 + D_00162460.unk4102 * 6 - 6, (void *)&D_00162460.unk410C);
    func_000CEA48(2, (u8 *)&D_001A0E34 + D_00162460.unk4102 * 6 - 2, (void *)&D_00162460.unk4110);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC040);
#endif

#if FW_VERSION < 200
s32 func_000EC0C0(u8 *a0, s16 *a1) {
    s16 dummy;
    if (a1 == NULL) {
        a1 = &dummy;
    }
    *a1 = 0;
    if (a0 == NULL) {
        return -5;
    }
    s16 len = func_000CE918(a0);
    if (len >= 0x33) {
        return -4;
    }
    if (len == 0) {
        return -5;
    }
    if (func_000ED370(a0, len, a1) != 0) {
        *a1 = func_000ED448(a0, len, *a1);
        return -5;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC0C0);
#endif

#if FW_VERSION < 200
s32 func_000EC160(u8 *str, s16 *pos, u8 *out) {
    s16 n;
    u8 buf[0x21];
    s16 dummy;

    if (pos == 0) {
        pos = &dummy;
    }
    *pos = 0;
    if (str == 0) {
        return -3;
    }
    n = func_000CF448(str, func_000CE918(str), buf, 0x20, 0);
    if (n == -1) {
        *pos = D_00162460.unkA92C;
        return -3;
    }
    buf[n] = 0;
    if (n > 0x10) {
        return -2;
    }
    if (n == 0 || func_000ED210(buf, n, 1)) {
        *pos = func_000ED448(buf, n, D_00162460.unkA92C);
        return -3;
    }
    if (out != 0) {
        func_000CE940(out, buf);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC160);
#endif

#if FW_VERSION < 200
u8 *func_000EBC40(u8 *, s16, s16 *);
void func_000EC040(void);
void func_000D22FC(void);
s32 func_000EC270(u8 *a0, u8 *a1) {
    u8 buf0[0x20];
    u8 buf1[0x40];
    s16 idx;
    s16 ret;
    if (D_00162460.userDict.base == 0) {
        return -6;
    }
    ret = ((s32 (*)(u8 *, s32, u8 *))func_000EAA00)(a0, 0, buf0);
    if (ret != 0) {
        return ret;
    }
    ret = ((s32 (*)(u8 *, s32))func_000EA9E4)(a1, 0);
    if (ret != 0) {
        return ret;
    }
    func_000CE940((u8 *)&D_00162460.unk417E, buf0);
    func_000CE940(&D_00162460.pad417F[0x10], a1);
    D_00162460.unk4102 = 6;
    ret = -6;
    s32 len0 = func_000CE918(buf0);
    s32 len1 = func_000CE918(a1);
    if (func_000EBA90(buf0, a1, 6, 0) != 0) {
        goto after_insert;
    }
    ((u8 *(*)(u8 *, const u8 *))func_000CE940)(buf1, a1);
    {
        s16 total = (s16)(len0 + len1 + 2);
        if (func_000EB170(total) == 0) {
            if ((u32)func_000EB194() < (u32)total) {
                ret = -1;
                func_000EBF38();
                goto done;
            }
        }
        if (D_00162460.userDict.size == 0) {
            func_000CE998(D_00162460.userDict.index, 0x200, 0xFF);
        }
        D_00162460.userDict.count = 0;
        u8 *dst = func_000EBC40(buf0, total, &idx);
        *dst++ = (u8)((total - 1) | 0x80);
        *dst++ = (u8)len0;
        func_000CEA48(len0, buf0, dst);
        dst += len0;
        func_000CEA48(len1, buf1, dst);
        D_00162460.userDict.curIdx = 0;
        D_00162460.userDict.size += total;
        func_000EBF38();
        func_000EBEEC();
        ret = idx;
    }
after_insert:
    if (D_00162460.unk41F6 != 0) {
        func_000D22FC();
        D_00162460.pad410A[4] = 8;
        D_00162460.pad410A[5] = 8;
        func_000D440C();
    }
    if (len0 == 1 && (u8)(buf0[0] + 0x4F) < 0x2C) {
        if (D_00162460.unk41F6 == 0) {
            func_000EC040();
        }
        func_000D26F4(&D_00162460.pad410A[2], ((u8 *)&D_00162460 - 0x2A8) + buf0[0] * 4);
    }
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC270);
#endif

#if FW_VERSION < 200
s16 func_000EC4D8(u8 c, s16 pos) {
    s16 ret = 2;

    if (pos < 4) {
        if (pos == 0) {
            D_00162460.unk1A7C = 0;
            D_00162460.unk1A7E = 0;
            D_00162460.unk1A7F = 0;
            D_00162460.unk1A80 = 0;
            func_000CEA28(D_00162460.unk1904, 5);
        }
        if (!(c >= 'A' && c <= 'Z')) {
            D_00162460.unk1904[0] = c;
            if (pos == 0) {
                ret = 1;
            } else if (pos == 1 && (D_00162460.unk1A7C & 0x7C00) == 0x3800) {
                D_00162460.unk1904[0] = 0xDD;
                if (c == '\'') {
                    ret = 1;
                } else {
                    ret = 5;
                }
            }
            goto end;
        }
    }
end:
    if (D_00162460.unk1A7F != 0) {
        ret |= 0x8000;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC4D8);
#endif

#if FW_VERSION < 200
void func_000EC5C8(u8 *out, s16 *mode, s16 count, u8 *keys, s16 *kinds, s16 *keyLen, s16 *outLen, u8 *map) {
    s16 r;
    s16 n;
    s16 ch;
    s16 up;
    s16 how;
    s16 attr;
    s16 doubled;
    s16 i;
    s16 step;
    s16 joined;
    u8 prevCh;
    s16 prevAttr;

    doubled = 0;
    step = 0;
    D_00162460.unk1A94 = 0;
    D_00162460.unk1A98 = 0;
    D_00162460.unk1A96 = 0;
    D_00162460.unk1A92 = 0;
    if (count < 0) {
        how = 1;
    } else if (count & 0x4000) {
        how = 2;
    } else {
        how = 0;
    }
    count &= 0x3FFF;
    while (D_00162460.unk1A96 < count) {
        if (how == 2 && D_00162460.unk1A92 >= *keyLen) {
            break;
        }
        ch = out[D_00162460.unk1A96];
        attr = mode[D_00162460.unk1A96];
        if (ch >= 0x30 && ch < 0x3A) {
            attr |= 0x100;
        }
        D_00162460.unk18D4 = 0;
        if ((attr & 0xC00) || ((attr & 0x80) && (attr & 0x34))) {
            D_00162460.unk18D4 = 1;
        }
        up = func_000E985C(ch);
        if (D_00162460.unk1A96 == D_00162460.unk1A98) {
            if (ch >= 0xA1 && ch < 0xE0) {
                keys[D_00162460.unk1A92] = ch;
                kinds[D_00162460.unk1A92] = attr;
                D_00162460.unk1A92++;
                D_00162460.unk1A96++;
                joined = 0;
                if (func_000E99A8(ch) != 0) {
                    if (D_00162460.unk1A94 != 0) {
                        prevCh = keys[D_00162460.unk1A94 - 1];
                        prevAttr = kinds[D_00162460.unk1A94 - 1];
                    } else {
                        prevCh = D_00162460.unk3D54[D_00162460.unk18BE - 1];
                        prevAttr = D_00162460.unk3DBA[D_00162460.unk18BE - 1];
                    }
                    if (func_000E98DC(prevCh, ch) != 0 || (prevCh == 0xB3 && ch == 0xDE && (prevAttr & 0xA) == 2)) {
                        if (D_00162460.unk18BE + D_00162460.unk1A94 > 0) {
                            prevAttr = D_00162460.unk3DBA[D_00162460.unk18BE + D_00162460.unk1A94 - 1];
                            if (((prevAttr & 0x80) && (((prevAttr & 0x80) ? (prevAttr & 0x3F) : 0) == D_00162460.unk41EA)) ||
                                (!(prevAttr & 0x80) && D_00162460.unk41EA == 0)) {
                                joined = 1;
                            }
                        }
                    }
                }
                if (joined != 0) {
                    map[D_00162460.unk1A94] = 0xFF;
                } else {
                    func_000ECAEC();
                }
                goto next;
            }
            if (D_00162460.unk41E7 == 1 || D_00162460.unk18D4 != 0) {
                if (D_00162460.unk18D4 != 0 || (up >= 0x20 && up < 0x7F)) {
                    keys[D_00162460.unk1A92] = ch;
                    kinds[D_00162460.unk1A92] = attr;
                    func_000ECAEC();
                    D_00162460.unk1A92++;
                    D_00162460.unk1A96++;
                    goto next;
                }
                break;
            }
        }
        r = func_000EC4D8(up, step);
        if (r < 0 && how > 0) {
            D_00162460.unk1904[0] = 0xDD;
            D_00162460.unk1904[1] = 0;
            r = 1;
        }
        r &= 0x7FFF;
        if (r == 1 || r == 5) {
            for (i = 0; i < doubled; i++) {
                kinds[D_00162460.unk1A92] = attr;
                keys[D_00162460.unk1A92++] = 0xAF;
                func_000ECAEC();
                D_00162460.unk1A94++;
                D_00162460.unk1A98++;
            }
            n = func_000CE940(&keys[D_00162460.unk1A94], D_00162460.unk1904);
            func_000CE9E0(&kinds[D_00162460.unk1A94], n, attr);
            if ((attr & 0x100) && keys[D_00162460.unk1A94] == 0xDD) {
                kinds[D_00162460.unk1A94] = attr & ~0x100;
            }
            D_00162460.unk1A92 += n;
            func_000ECB08();
            if (r != 5) {
                D_00162460.unk1A96++;
            }
            doubled = 0;
            step = 0;
next:
            D_00162460.unk1A98 = D_00162460.unk1A96;
            D_00162460.unk1A94 = D_00162460.unk1A92;
            continue;
        }
        if (r == 3) {
            D_00162460.unk1A96++;
            step++;
        } else if (r == 4) {
            doubled++;
            step = 0;
        } else {
            break;
        }
    }
    *keyLen = D_00162460.unk1A94;
    *outLen = D_00162460.unk1A98;
    D_00162460.unk18D4 = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EC5C8);
#endif

#if FW_VERSION < 200
void func_000ECAEC(void) {
    *(D_00162460.unk1852 + D_00162460.unk1A94) = D_00162460.unk1A98;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ECAEC);
#endif

#if FW_VERSION < 200
void func_000ECB08(void) {
    u8 *p = &D_00162460.unk1852[D_00162460.unk1A94];
    *p = D_00162460.unk1A98;
    s16 rem = (D_00162460.unk1A92 - D_00162460.unk1A94) - 1;
    if (rem > 0) {
        func_000CE998(p + 1, rem, 0xFF);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ECB08);
#endif

#if FW_VERSION < 200
void func_000ECB64(void) {
    s16 pos;
    s16 outLen;
    s16 cursor;
    s16 under;
    s16 oldLen;

    cursor = 0;
    if (D_00162460.unk1919 != 0) {
        return;
    }
    if (D_00162460.unk191A != 0) {
        D_00162460.unk191A = 0;
    }
    pos = 0;
    under = 0;
    if (D_00162460.unk18D6 == 8) {
        func_000CECF8(0, 0, D_00162460.unk18BE, &D_00162460.unk1C94[pos], &outLen);
        pos += (D_00162460.unk18F6 = outLen);
        cursor = pos;
        func_000CECF8(0, D_00162460.unk18BE, D_00162460.unk18C8 - D_00162460.unk18BE, &D_00162460.unk1C94[pos], &outLen);
        pos += outLen;
        if (D_00162460.unk18C0 != 0) {
            func_000CEA48(D_00162460.unk18C2, D_00162460.unk1D64, &D_00162460.unk1C94[pos]);
        }
        pos += D_00162460.unk18C2;
    } else {
        D_00162460.unk190E = -1;
        if (D_00162460.unk18D6 >= 2) {
            func_000CEA48(D_00162460.unk18C2, D_00162460.unk1D64, &D_00162460.unk1C94[pos]);
            pos += D_00162460.unk18C2;
            cursor = pos;
        } else if (D_00162460.unk18D6 < 2) {
            func_000CECF8(0, 0, D_00162460.unk18BE, &D_00162460.unk1C94[pos], &outLen);
            pos += outLen;
            if (D_00162460.unk18BE != D_00162460.unk3F86) {
                func_000CECF8(0, D_00162460.unk18BE, D_00162460.unk3F86 - D_00162460.unk18BE, &D_00162460.unk1C94[pos], &outLen);
                if (D_00162460.unk18BA == 0 || D_00162460.unk18BC == D_00162460.unk18BA) {
                    cursor = pos;
                    D_00162460.unk1A88 = 1;
                    if (func_000E9828((s8)D_00162460.unk1C94[pos] << 8) != 0) {
                        D_00162460.unk1A88 = 2;
                    }
                }
                pos += outLen;
            } else {
                if (D_00162460.unk18BA == 0 || D_00162460.unk18BC == D_00162460.unk18BA) {
                    cursor = pos;
                    D_00162460.unk1A88 = 0;
                    if (pos != 0 && D_00162460.unk41F2 != 0) {
                        D_00162460.unk1C94[pos] = 0x5F;
                        under = 1;
                    }
                }
            }
        }
    }
    if (D_00162460.unk190E == -1) {
        D_00162460.unk190E = (D_00162460.unk1910 = cursor);
    }
    D_00162460.unk1912 = cursor;
    D_00162460.unk1916 = D_00162460.unk18D6;
    D_00162460.unk1918 = 1;
    oldLen = D_00162460.unk18EE;
    D_00162460.unk18EE = pos;
    pos += under;
    D_00162460.unk1914 = pos;
    if (pos != 0 || oldLen != 0) {
        D_00162460.unk1C94[pos] = 0;
        func_000ED164(D_00162460.unk1C94);
        D_00162460.unk1A84 |= 0x100;
        if ((D_00162460.unk1A8A = pos) != 0) {
            func_000CEA48(pos, D_00162460.unk1C94, D_00162460.unk1AC0);
        }
    }
    if (cursor > pos) {
        cursor = pos;
    }
    D_00162460.unk1A86 = cursor;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ECB64);
#endif

#if FW_VERSION < 200
s16 func_000ECDFC(s16 start, s16 len, u16 limit) {
    s16 rest;
    s16 kind;
    u8 *p;
    u8 c0;
    u8 c1;
    s16 wide;
    s16 orig;
    s16 keyRun;
    s16 outRun;
    u16 width;
    s16 pos;
    s16 run;

    keyRun = 0;
    outRun = 0;
    width = 0;
    pos = 0;
    while (pos < len) {
        kind = D_00162460.unk3DBA[start + pos];
        run = 0;
        do {
            if (pos + ++run >= len) {
                break;
            }
        } while (kind == D_00162460.unk3DBA[start + pos + run]);
        orig = kind;
        if ((kind & 0x80) == 0) {
            kind = D_00162460.unk41EE & 0xF0E;
        }
        if ((kind & 4) || (kind & 0x30)) {
            p = &D_00162460.unk4054[(s16)D_00162460.unk3F8A[start + pos]];
            keyRun = run;
            if (start + pos + run == D_00162460.unk3F86) {
                outRun = D_00162460.unk3F88 - D_00162460.unk3F8A[start + pos];
            } else {
                outRun = D_00162460.unk3F8A[start + pos + run] - D_00162460.unk3F8A[start + pos];
            }
        } else {
            p = &D_00162460.unk3D54[start + pos];
        }
        if ((orig & 0x80) == 0 && (D_00162460.unk41EE & 4)) {
            pos += keyRun;
            run = outRun;
        } else {
            pos += run;
        }
        if ((kind & 8) || (kind & 0x30)) {
            width += run;
            if (width > limit) {
                if ((D_00162460.unk41EE & 4) && (orig & 0x80) == 0) {
                    return func_000ED074(keyRun, pos, limit);
                }
                pos -= (u16)(width - limit);
                return pos;
            }
        } else {
            wide = 0;
            if ((kind & 2) == 0 && (kind & 4) == 0) {
                wide++;
            }
            rest = run;
            do {
                c0 = *p++;
                c1 = *p++;
                rest -= 2;
                if (func_000E9880(wide, c0, c1) == 0) {
                    p--;
                    rest++;
                }
                width += 2;
                if (width > limit) {
                    if ((D_00162460.unk41EE & 4) && (orig & 0x80) == 0) {
                        return func_000ED074(keyRun, pos, limit);
                    }
                    pos = pos - rest - 1;
                    return pos;
                }
            } while (rest > 0);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ECDFC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000ED074(s16 a0, s16 a1, s16 a2) {
    s16 best = a1 - a0;
    s16 i = best;
    while (1) {
        u16 v = D_00162460.unk3F8A[best];
        if (v != 0xFFFF) {
            if (!(D_00162460.unk41EE & 8)) {
                v <<= 1;
            }
            if (a2 < (s16)v) {
                break;
            }
            best = i;
        }
        i++;
    }
    return best;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED074);
#endif

#if FW_VERSION < 200
s16 func_000ED0DC(u8 a0) {
    if (a0 < 0x20) {
        return 0;
    }
    if (a0 < 0x30) {
        return 8;
    }
    if (a0 < 0x3A) {
        return 4;
    }
    if (a0 < 0x41) {
        return 8;
    }
    if (a0 < 0x5B) {
        return 0x42;
    }
    if (a0 < 0x61) {
        return 8;
    }
    if (a0 < 0x7B) {
        return 2;
    }
    if (a0 < 0x7F) {
        return 8;
    }
    if (a0 < 0xA1) {
        return 0;
    }
    if (a0 < 0xA6) {
        return 0x28;
    }
    if (a0 < 0xE0) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED0DC);
#endif

#if FW_VERSION < 200
void func_000ED164(u8 *str) {
    s32 c;
    s32 next;

    if (D_00162460.unk1A9C == 1) {
        return;
    }
    while (*str != 0) {
        c = *str++ << 8;
        if (!func_000E9828(c)) {
            goto skip;
        }
        next = *str++;
        if (func_000E9A38(c + next)) {
            str -= 2;
            *str++ = 0x81;
            *str++ = 0xA1;
        }
skip:;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED164);
#endif

#if FW_VERSION < 200
extern u8 D_00122CC2[];
s32 func_000ED210(u8 *a0, s16 a1, s16 a2) {
    s32 step = (a2 != 0) ? 2 : 0;
    u8 *p = D_00122CC2;
    u8 *start = a0;
    do {
        u8 c = *a0++;
        while (1) {
            u8 lo = *p++;
            if (lo == 0xFF) {
                D_00162460.unkA92C = (s16)(a0 - start - 1);
                return 1;
            }
            if ((c < lo) | (c > *p)) {
                p++;
            } else {
                break;
            }
        }
        p = (D_00122CC2 - 6) + step;
        a1--;
    } while (a1 > 0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED210);
#endif

#if FW_VERSION < 200
s32 func_000ED2A4(u8 a0) {
    s32 r = 0;
    if ((s8)a0 < 0) {
        if (a0 < 0xA0) {
            r = 1;
        } else if (a0 >= 0xE0) {
            r = 1;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED2A4);
#endif

#if FW_VERSION < 200
s32 func_000ED2D4(u8 *a0, s16 a1, s16 a2) {
    if (a2 >= a1) {
        return -1;
    }
    s16 i = 0;
    while (i < a1) {
        if (func_000ED2A4(a0[i]) != 0) {
            i++;
            if (i == a2) {
                return 1;
            }
        }
        if (i >= a2) {
            return 0;
        }
        i++;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED2D4);
#endif

#if FW_VERSION < 200
s32 func_000ED370(u8 *str, s16 len, s16 *pos) {
    u8 *p = str;

    if (len > 0x32) {
        *pos = 0x32;
        return 1;
    }
    do {
        switch (func_000ED4CC(*p++)) {
        case 1:
            len--;
            if (func_000E9A7C(*p++)) {
                goto found;
            }
            break;
        case 2:
            goto found;
        }
    } while (--len > 0);
    return 0;
found:
    *pos = p - str - 1;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED370);
#endif

#if FW_VERSION < 200
s16 func_000ED448(u8 *a0, s32 a1, s16 a2) {
    s16 cnt = 0;
    s16 i = 0;
    while (i <= a2) {
        if (func_000ED2A4(a0[i]) != 0) {
            i++;
        }
        cnt++;
        i++;
    }
    return cnt - 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED448);
#endif

#if FW_VERSION < 200
s32 func_000ED4CC(u8 a0) {
    if (a0 < 0x20) {
        return 2;
    }
    if ((s8) a0 >= 0) {
        return 0;
    }
    if (a0 == 0x80) {
        return 2;
    }
    if (a0 < 0xA0) {
        return 1;
    }
    if (a0 == 0xA0) {
        return 2;
    }
    if (a0 < 0xE0) {
        return 0;
    }
    return (a0 < 0xFD) ? 1 : 2;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED4CC);
#endif

#if FW_VERSION < 200
struct PafImeCtxF04E0 {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 *unkC;
};
void func_000F04E0(struct PafImeCtxF04E0 *);
void *func_000ED534(struct ImePredictParam *a0, s32 a1, struct PafImeInitED *a2) {
    struct PafImeDictObj *obj = a2->unk4;
    if (obj == NULL || a2->unk0 == 0) {
        return NULL;
    }
    func_000F314C((u8 *)obj, 0, a2->unk0);
    func_000F04E0((struct PafImeCtxF04E0 *)a2);
    func_000F0218((s32)a2);
    obj->unk3AF9 = 1;
    s32 r = (s32) func_000F2020(a0, (struct ImeDictFile *) &obj->unk19E8);
    obj->unk3A74 = r;
    return (r != 0) ? (void *)a2 : NULL;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED534);
#endif
#endif

#if FW_VERSION == 282
void func_00141D4C(void) {
    func_001435A0();
}
#endif

#if FW_VERSION == 100
void func_000EBFBC(void) {
    if (D_0017618C == 0) {
        D_00176D60 = 1;
        func_000F42B8();
        func_000E126C(0);
        if (D_00176140 < 0xA) {
            func_000CA3D0(&D_00175EB2, &D_00177C6E);
            func_000E126C(1);
        }
        func_000CA290(&D_001761DB, 0x1F);
        func_000CA290(&D_001761FA, 0x20);
        D_00177C72 = 2;
        D_00176D5E = (s16) D_00176C45;
        func_000E1498();
        if (D_00176C45 == (u8) D_00176160) {
            D_00176162 = D_00177E9E;
            D_00176166 = D_00177EA0;
            if (((s16) D_00177EA0 > 0) && ((s16) D_00177EA0 < 0x11) && ((s16) D_00177E9E <= (s16) D_00177EA0)) {
                if (*(s16 *) &D_00177E9E == 0) {
                    D_00177E9E = 1;
                }
                D_00176CE7 = (((u8) D_00177EA0 - 1) << 4) | ((u8) D_00177E9E - 1);
            } else {
                D_00176CE7 = 0;
            }
        }
        D_0017618C = (s16) D_00176D60;
        func_000E126C(0);
        D_0017618A = 0;
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141D68);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141EEC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141EF8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141F58);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00141F84);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00142114);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00142294);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001422AC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001424A0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001424C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00142580);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001425C8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00142DC0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00142F70);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001430C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143140);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014321C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143268);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143370);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001433F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143490);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001435A0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143808);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001438F8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143E1C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143E38);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00143E94);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014412C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001443A4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014440C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144494);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144540);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001445D4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144604);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001446A0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144778);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001447FC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144864);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001448F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_001448F8(s32 arg0) {
    func_000ED5F4(arg0);
    func_000F0218(arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
struct PafImeCtxED5F4 {
    u32 unk0;
    struct PafImeDictObj *unk4;
    u32 unk8;
    void *unkC;
};
s32 func_000ED5F4(s32 arg0) {
    u8 z[2];
    struct PafImeDictObj *obj = ((struct PafImeCtxED5F4 *)arg0)->unk4;
    *(u16 *)z = 0;
    func_000F314C((u8 *)obj + 0x3A78, 0, 0x84);
    obj->unk3AF9 = 1;
    obj->unk3C60 = 0;
    u8 *p = func_000F11D8((struct ImeRing *)((struct PafImeCtxED5F4 *)arg0)->unkC, NULL);
    if (p != NULL) {
        if (p[5] != z[1] || p[4] != z[0]) {
            func_000F05FC((void *)arg0, 0, 0, 0, 0, 0, 0);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED5F4);
#endif

void func_000ED69C(struct PafImeDictObj *arg0) {
    void *temp_s0;

    temp_s0 = (void *) arg0->unk4;
    func_000F21CC((struct ImeDictFile *) ((struct PafImeDictObj *) temp_s0)->unk3A74);
    ((struct PafImeDictObj *) temp_s0)->unk3A74 = 0;
}

#if FW_VERSION < 200
void func_000ED6C8(struct ImeWork *work, s32 a, s32 b) {
    struct ImeWord *words;
    struct ImeWordPart *pb;
    struct ImeWordPart *pa;
    u8 *eb;
    u8 *ea;
    u8 tmp[0x41];
    u32 i;

    words = work->words;
    pa = words[a].part;
    pb = words[b].part;
    for (i = 0; i < 2; i++) {
        eb = work->entry[i * 0x32 + b];
        ea = work->entry[i * 0x32 + a];
        func_000F3084(tmp, ea, 0x41);
        func_000F3084(ea, eb, 0x41);
        func_000F3084(eb, tmp, 0x41);
        pb[i].entry = eb;
        pa[i].entry = ea;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED6C8);
#endif

#if FW_VERSION < 200
s32 func_000ED79C(struct ImeSearch *search, u8 *str, struct ImePrediction *out, u16 max) {
    u32 total;
    struct ImeWork *work;
    u32 keyLen;
    struct ImeWord word;

    work = search->work;
    total = 0;
    if (search == 0 || str == 0) {
        return 0;
    }
    work->count = 0;
    func_000F314C(work->unk3AFC, 0xFF, 0x100);
    keyLen = func_000F305C(str);
    if (keyLen > 0x10) {
        return 0;
    }
    total = func_000EF810(search, str, keyLen, 5, 5, 5);
    if (total < max) {
        total += func_000F16DC(search, str, keyLen, max, 5);
    }
    if (total < max) {
        total += func_000F1930(search, str, keyLen, total + 5, 5);
    }
    if (total < max) {
        u16 prevCount = work->count;
        u16 flags = func_000F2254(work->dict, work->match.part[work->match.partCount - 1].score);
        func_000EE5A4(work, 0, 0, str, keyLen, max);
        if (prevCount == work->count && !(flags & 0x100)) {
            word = work->match;
            func_000F314C((u8 *)&work->match, 0, sizeof(struct ImeWord));
            work->match.partCount = 1;
            func_000EE5A4(work, 0, 0, str, keyLen, max);
            work->match = word;
        }
    }
    {
        struct ImeWord *words;
        u16 flags;
        u32 i;
        s32 isPrefix;
        s32 rest;
        u32 j;

        for (i = 0; i < work->count; i++) {
            words = work->words;
            if (words[i].partCount >= 2) {
                continue;
            }
            if (words[i].key < 0x60C) {
                continue;
            }
            flags = func_000F2254(work->dict, words[i].part[words[i].partCount - 1].score);
            if (!(flags & 0x400) && !(flags & 0x800) && !(flags & 0x1000)) {
                continue;
            }
            word = words[i];
            isPrefix = word.readingLen < keyLen;
            if ((flags & 0x400) || (((flags & 0x800) || (flags & 0x1000)) && isPrefix)) {
                if (i != work->count) {
                    words[i] = words[work->count - 1];
                    if (work->dict->fd != -1) {
                        func_000ED6C8(work, i, work->count - 1);
                        for (j = 0; j < 2; j++) {
                            word.part[j].entry = words[work->count - 1].part[j].entry;
                        }
                    }
                }
                work->count--;
                i--;
            }
            rest = keyLen - word.readingLen;
            if (rest < 0) {
                rest = 0;
            }
            func_000EE5A4(work, &word, flags, str + word.readingLen, rest, max);
        }
    }
    func_000EEC7C(work);
    func_000EEECC(work);
    if (work->count > max) {
        work->count = max;
    }
    {
        u8 *entry;
        struct ImeWord *src;
        struct ImeWordPart *part;
        u32 j;
        u32 i;
        struct ImePrediction *dst;
        u32 textPos;
        u32 readingPos;
        u32 n;
        u32 len;
        u8 *p;
        u8 *kp;

        j = 0;
        entry = 0;
        for (i = 0; i < work->count; i++) {
            readingPos = 0;
            textPos = 0;
            dst = &out[i];
            src = &work->words[work->order[i]];
            for (j = 0; j < src->partCount; j++) {
                part = &src->part[j];
                entry = part->entry;
                if (entry[0] & 0x10) {
                    len = part->len;
                    p = part->text;
                } else {
                    len = part->len;
                    p = entry + (entry[0] & 0xF) + 1;
                }
                if (textPos + len > 0x32) {
                    len = 0x32 - textPos;
                    while (func_000F03C4(p, len - 1) == 1) {
                        len--;
                    }
                }
                func_000F3084(dst->text + textPos, p, len);
                textPos += len;
                for (n = 0; n < 3; n++) {
                    if (readingPos + n > 0x10) {
                        break;
                    }
                    if (src->part[j].unk04[n] == 0) {
                        break;
                    }
                }
                func_000F3084(dst->reading + readingPos, src->part[j].unk04, n);
                readingPos += n;
                n = entry[0] & 0xF;
                kp = entry + 1;
                if (kp != 0 && readingPos + n > 0x10) {
                    n = 0x10 - readingPos;
                    while (func_000F03C4(kp, n - 1) == 1) {
                        n--;
                    }
                }
                if (kp != 0 && n != 0) {
                    func_000F3084(dst->reading + readingPos, kp, n);
                    readingPos += n;
                }
            }
            dst->text[textPos] = 0;
            dst->reading[readingPos] = 0;
        }
    }
    return work->count;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000ED79C);
#endif

#if FW_VERSION < 200
void func_000EDE48(struct ImeSearch *search, u16 no) {
    struct ImeWork *work;
    struct ImeWord *word;
    u8 count;
    u16 flags;
    u32 i;

    work = search->work;
    if (work->count <= no) {
        return;
    }
    no = work->order[no];
    word = &work->words[no];
    count = word->partCount;
    for (i = 0; i < count; i++) {
        struct ImeWordPart *part = &word->part[i];
        u8 *entry = part->entry;
        s32 r;

        if (entry[0] & 0x10) {
            r = func_000F0EC0(search->ring, part->score, part->unk02, part->unk04, entry + 1, entry[0] & 0xF, part->text, part->len);
        } else {
            r = func_000F0EC0(search->ring, part->score, part->unk02, part->unk04, entry + 1, entry[0] & 0xF, entry + (entry[0] & 0xF) + 1, part->len);
        }
        if (r != 0) {
            if (func_000F02AC(search, 0, 0, 1) == 0) {
                func_000F0218((s32)search);
            }
        }
    }
    if (search->resultSize != 0) {
        u8 *entry;
        u8 *text;
        s32 len;
        s32 chars;
        s32 bytes;
        u32 j;

        j = 0;
        chars = 0;
        bytes = 0;
        for (j = 0; j < count; j++) {
            entry = word->part[j].entry;
            if (entry[0] & 0x10) {
                text = word->part[j].text;
                len = word->part[j].len;
            } else {
                text = entry + (entry[0] & 0xF) + 1;
                len = word->part[j].len;
            }
            chars += func_000F033C(text, len);
            bytes += len;
        }
        if (func_000F02AC(search, bytes, chars, 0) == 0) {
            func_000F0218((s32)search);
        }
    }
    flags = func_000F2254(work->dict, word->part[count - 1].score);
    if (flags & 0x100) {
        func_000F05FC(search, 0, 0, 0, 0, 0, 0);
        func_000ED5F4((s32)search);
        return;
    }
    {
        struct ImeWord *match;
        struct ImeWordPart *dst;
        struct ImeWordPart *src;
        u8 k;

        match = &work->match;
        match->partCount = count;
        match->key = word->key;
        match->readingLen = word->readingLen;
        for (k = 0; k < count; k++) {
            dst = &match->part[k];
            src = &word->part[k];
            dst->unk02 = src->unk02;
            dst->score = src->score;
            dst->len = src->len;
            dst->entry = work->unk1964[k];
            func_000F3084(dst->entry, src->entry, 0x41);
            func_000F3084(dst->unk04, src->unk04, 3);
            func_000F3084(dst->text, src->text, src->len);
            dst->text[src->len] = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EDE48);
#endif

#if FW_VERSION < 200
void func_000EE118(struct ImeSearch *a0, u8 *a1, u8 *a2) {
    s32 l1 = func_000F305C(a1);
    s32 l2 = func_000F305C(a2);
    func_000F139C(a0, a1, l1, a2, l2);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE118);
#endif
#endif

#if FW_VERSION == 282
void func_001448F8(s32 arg0) {
    func_00144924();
    func_00147548(arg0);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144924);

void func_001449CC(struct Unk_func_001449CC_0 *arg0) {
    struct Unk_func_001449CC_temp_s0 *temp_s0;

    temp_s0 = arg0->unk4;
    func_001494FC(temp_s0->unk3A74);
    temp_s0->unk3A74 = 0;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001449F8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00144ACC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00145178);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00145448);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
void func_001454B4(s32 arg0) {
    func_000F0320((struct PafImeDictObj *)arg0);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001454B4);
#endif
#endif

#if FW_VERSION == 282
void func_001454B4(s32 arg0) {
    func_00147650();
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001454D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_001454D0(s32 arg0) {
    func_000F0218(arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
struct SubEE1BC {
    u8 pad00[0x88];
    u8 unk88;
    u8 pad89[3];
    u8 unk8C[0x98];
    u8 pad124[2];
    u16 unk126;
    u16 unk128;
    u16 unk12A;
    void *unk12C;
    u8 unk130[4];
};
struct ObjEE1BC {
    u32 unk00;
    u8 *unk04;
    u32 unk08;
    struct ImeRing *unk0C;
    u32 unk10;
    SubEE1BC *unk14;
};
struct RingHdr_F05A0;
u8 *func_000F0738(RingHdr_F05A0 *);
u16 *func_000EE1BC(ObjEE1BC *a0) {
    SubEE1BC *sub = a0->unk14;
    u8 *p = a0->unk04;
    if (sub == NULL) {
        return NULL;
    }
    if (func_000F0320((struct PafImeDictObj *)a0) == 0) {
        return NULL;
    }
    sub->unk12C = sub->unk130;
    func_000EE484((struct ImeResult *)sub, (struct ImeWord *)(p + 0x3A78));
    u32 i;
    for (i = 0; i < sub->unk126; i++) {
        if (func_000F0738((RingHdr_F05A0 *)a0) == NULL) {
            break;
        }
    }
    if (func_000F11D8(a0->unk0C, NULL) == NULL) {
        func_000F05FC(a0, 0, 0, 0, 0, 0, 0);
    }
    sub->unk88 = 0;
    sub->unk126 = 0;
    func_000F314C(sub->unk8C, 0, 0x98);
    return &sub->unk128;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE1BC);
#endif

#if FW_VERSION < 200
s32 func_000EE2B0(struct ImeSearch *search, u8 *reading, u32 len) {
    struct ImeResult *result = search->result;
    struct ImeWork *work = search->work;
    struct ImeWord *match;

    if (result == NULL || work == NULL || reading == NULL || len >= 0x65) {
        return 0;
    }
    match = &work->match;
    result->unk128 = 0;
    result->unk12A = 0;
    result->unk126 = 0;
    func_000F025C(search, reading, len);
    result->unk124 = 1;
    func_000EE338(match, result);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE2B0);
#endif

#if FW_VERSION < 200
s32 func_000EE338(struct ImeWord *word, struct ImeResult *dst) {
    u32 i;
    if (dst == NULL || word == NULL) {
        return 0;
    }
    dst->partCount = word->partCount;
    for (i = 0; i < dst->partCount; i++) {
        struct ImeWordPart *s = &word->part[i];
        struct ImeResultPart *d = &dst->part[i];
        u16 score = s->score;
        s32 n;
        u8 *t;
        u8 b;
        d->score = score;
        if (s->entry == NULL) {
            d->reading[0] = 0;
            d->text[0] = 0;
            continue;
        }
        if (score == 0) {
            d->reading[0] = 0;
            d->text[0] = 0;
            continue;
        }
        func_000F3084(d->reading, s->unk04, 3);
        n = s->entry[0] & 0xF;
        if (n > 0) {
            func_000F3084(d->reading + 3, s->entry + 1, n);
        }
        d->reading[3 + n] = 0;
        t = s->entry;
        b = t[0];
        if ((b & 0x10) != 0) {
            func_000F3084(d->text, s->text, s->len);
            d->text[s->len] = 0;
        } else {
            u32 len = s->len;
            func_000F3084(d->text, t + (b & 0xF) + 1, len);
            d->text[len] = 0;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE338);
#endif

#if FW_VERSION < 200
s32 func_000EE484(struct ImeResult *src, struct ImeWord *word) {
    struct ImeWordPart *d;
    struct ImeResultPart *s;
    u8 *entry;
    s32 n;
    u32 i;
    word->partCount = src->partCount;
    for (i = 0; i < word->partCount; i++) {
        s = &src->part[i];
        d = &word->part[i];
        func_000F314C((u8 *)&word->part[i], 0, 0x40);
        d->score = s->score;
        d->len = func_000F305C((s8 *)s->text);
        d->unk02 = 0xFF;
        d->unk04[0] = s->reading[0];
        d->unk04[1] = s->reading[1];
        d->unk04[2] = s->reading[2];
        entry = src->entry[i];
        d->entry = entry;
        n = func_000F305C((s8 *)s->reading) - 3;
        if (n < 0) {
            n = 0;
        }
        *entry = n;
        if (n > 0) {
            func_000F3084(entry + 1, &s->reading[3], n);
        }
        func_000F312C(entry + n + 1, s->text);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE484);
#endif

#if FW_VERSION < 200
s32 func_000EE5A4(struct ImeWork *work, struct ImeWord *prev, u16 prevFlags, u8 *key, u32 keyLen, u32 max) {
    u8 *nextBase;
    struct ImeNextWord *next;
    s32 *listBase;
    struct ImeListWord *item;
    u8 *entry;
    u32 i;
    u32 nextCount;
    s32 hasPrev;
    s32 inflects;
    s32 matched;
    u16 baseScore;
    u16 score;
    u32 maxScore;
    struct ImeWord *word;
    u16 no;
    u32 added;
    u32 k;
    u32 count;
    u16 flags;
    u8 c0;
    u8 c1;
    u8 ch;
    s32 any;
    struct ImeWordPart *part;
    u8 *first;
    u16 nextScore;
    u16 nextNo;
    u32 nextOff;
    u32 listOff;
    u8 chars[0x10];
    s32 j;
    s32 charCount;
    u8 reading[0x20];
    s32 penalty;
    s32 extra;
    s32 partNo;

    nextOff = 0;
    listOff = 0;
    nextBase = 0;
    next = 0;
    listBase = 0;
    item = 0;
    entry = 0;
    added = 0;
    c1 = 0;
    hasPrev = (prev != 0);
    inflects = 0;
    if (prev == 0) {
        prev = &work->match;
    }
    if (work->count < max) {
        no = work->count;
        word = &work->words[no];
        maxScore = 0xFFFFFFFF;
    } else {
        no = func_000F31B8(work);
        word = &work->words[no];
        maxScore = word->key;
    }
    if (keyLen != 0) {
        c0 = key[0];
        any = 0;
        if (keyLen >= 2) {
            c1 = key[1];
        }
    } else {
        c0 = 0xA0;
        any = 1;
    }
    if (work->dict->fd != -1) {
        nextCount = func_000F2738(work->dict, prev->part[prev->partCount - 1].score, &nextOff);
        if (nextOff == 0) {
            goto fail;
        }
    } else {
        nextBase = 0;
        nextCount = func_000F2308((u8 **)work->dict, prev->part[prev->partCount - 1].score, &nextBase);
        if (nextBase == 0) {
            fail:
            work->count = 0;
            return 0;
        }
        next = (struct ImeNextWord *)(nextBase + 4);
    }
    for (i = 0; i < nextCount; i++) {
        if (work->dict->fd != -1) {
            next = (struct ImeNextWord *)func_000F28DC(work->dict, nextOff, i);
            if (next == 0) {
                goto fail;
            }
            nextScore = next->score;
            nextNo = next->no;
        } else {
            nextScore = next[i].score;
            nextNo = next[i].no;
        }
        flags = func_000F2254(work->dict, nextNo);
        if (!hasPrev) {
            inflects = 0;
            if ((flags & 0x400) || (flags & 0x800) || (flags & 0x1000)) {
                inflects = 1;
            }
            baseScore = nextScore;
        } else {
            if ((prevFlags & 0x400) || (prevFlags & 0x800)) {
                if ((flags & 0xFF) < 0x15) {
                    continue;
                }
            } else if (prevFlags & 0x1000) {
                if ((flags & 0xFF) < 0x1B) {
                    continue;
                }
            }
            baseScore = prev->key + nextScore;
            inflects = 0;
        }
        if (work->count >= max && baseScore > maxScore) {
            break;
        }
        charCount = func_000F3000(c0, c1, chars, 3);
        for (j = 0; j < charCount; j++) {
            ch = chars[j];
            if (work->dict->fd != -1) {
                count = func_000F27E4(work->dict, nextNo, ch, &listOff);
            } else {
                count = func_000F2344(work->dict, nextNo, ch, &listBase);
            }
            for (k = 0; k < count; k++) {
                if (work->dict->fd != -1) {
                    item = func_000F29F4(work->dict, listOff, k);
                    if (item == 0) {
                        goto fail;
                    }
                } else {
                    item = (struct ImeListWord *)func_000F24AC((s32)listBase, k);
                }
                if (hasPrev) {
                    score = baseScore + item->cost;
                } else {
                    score = item->cost + baseScore + 0xA44;
                }
                if (score < maxScore) {
                    entry = 0;
                    if (keyLen == 0) {
                        matched = keyLen;
                        goto add;
                    }
                    reading[0] = ch;
                    reading[1] = item->key[0];
                    reading[2] = item->key[1];
                    reading[3] = 0;
                    if (keyLen >= 3) {
                        if (work->dict->fd != -1) {
                            partNo = hasPrev ? prev->partCount : 0;
                            entry = work->entry[no + partNo * 0x32];
                            if (func_000F2714((s32)work->dict, item->entryOff, (s32)entry) == 0) {
                                goto fail;
                            }
                        } else {
                            func_000F23CC((u8 **)work->dict, item->entryOff, &entry);
                        }
                        if ((extra = entry[0] & 0xF) > 0) {
                            func_000F3084(reading + 3, entry + 1, extra);
                        }
                        reading[3 + extra] = 0;
                    }
                    matched = func_000F2D14(key, reading, inflects, &penalty);
                    if (matched > 0) {
                        score += penalty;
add:
                        if (hasPrev) {
                            func_000F3084((u8 *)word, (u8 *)prev, 0x40);
                            word->partCount = prev->partCount;
                            word->readingLen += (u8)matched;
                            if (work->dict->fd != -1) {
                                word->part[0].entry = work->entry[no];
                                func_000F3084(word->part[0].entry, prev->part[0].entry, 0x41);
                            }
                        } else {
                            word->partCount = 0;
                            word->readingLen = matched;
                        }
                        if (entry == 0) {
                            if (work->dict->fd != -1) {
                                entry = work->entry[no + word->partCount * 0x32];
                                if (func_000F2714((s32)work->dict, item->entryOff, (s32)entry) == 0) {
                                    goto fail;
                                }
                            } else {
                                func_000F23CC((u8 **)work->dict, item->entryOff, &entry);
                            }
                        }
                        part = &word->part[word->partCount];
                        first = part->unk04;
                        part->entry = entry;
                        part->score = nextNo;
                        part->unk02 = item->cost;
                        part->len = 0;
                        part->text[0] = 0;
                        if (any) {
                            first[0] = func_000F23EC(work->dict, nextNo, k);
                        } else {
                            first[0] = ch;
                        }
                        first[1] = item->key[0];
                        first[2] = item->key[1];
                        word->key = score;
                        word->partCount++;
                        if (work->count < max) {
                            work->order[work->count] = no;
                            work->count++;
                        }
                        added++;
                        if (work->count < max) {
                            no = work->count;
                            word = &work->words[no];
                            maxScore = 0xFFFFFFFF;
                        } else {
                            no = func_000F31B8(work);
                            word = &work->words[no];
                            maxScore = word->key;
                        }
                    }
                } else {
                    if (work->count >= max) {
                        break;
                    }
                }
            }
        }
    }
    return work->count;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EE5A4);
#endif

#if FW_VERSION < 200
void func_000EEC7C(struct ImeWork *work) {
    struct ImeWord *words;
    struct ImeWord *word;
    struct ImeWordPart *part;
    u32 i;
    u32 j;
    u8 sum;
    u8 partSum;
    u8 slot;
    u32 k;
    u8 count;
    u32 keyLen;
    u32 textLen;

    words = work->words;
    sum = 0;
    partSum = 0;
    count = 0;
    if (work->count == 0) {
        return;
    }
    func_000F314C(work->unk3AFC, 0xFF, 0x100);
    for (i = 0; i < work->count; i++) {
        word = &words[i];
        sum = 0;
        keyLen = func_000F38AC(word, 0);
        textLen = 0;
        for (k = 0; k < word->partCount; k++) {
            partSum = 0;
            part = &word->part[k];
            func_000F34F0(part->unk04, part->entry, part->text, &part->len, &partSum);
            textLen += part->len;
            sum += partSum;
        }
        if (keyLen >= 17 || textLen >= 51) {
            continue;
        }
        slot = work->unk3AFC[sum];
        if (slot != 0xFF) {
            if (slot == 0x32) {
                s32 found = 0;
                for (j = 0; j < count; j++) {
                    struct ImeWord *other = &words[work->order[j]];
                    if (func_000EF544(word, other) != 0) {
                        found = 1;
                        if (other->key <= word->key) {
                            break;
                        }
                        work->order[j] = i;
                        break;
                    }
                }
                if (!found) {
                    work->order[count] = i;
                    count++;
                }
            } else {
                u32 no = work->order[slot];
                struct ImeWord *other = &words[no];
                if (func_000EF544(word, other) != 0) {
                    if (other->key <= word->key) {
                        continue;
                    }
                    work->order[slot] = i;
                } else {
                    work->unk3AFC[sum] = 0x32;
                    work->order[count] = i;
                    count++;
                }
            }
        } else {
            work->unk3AFC[sum] = count;
            work->order[count] = i;
            count++;
        }
    }
    work->count = count;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EEC7C);
#endif

#if FW_VERSION < 200
void func_000EF2A8(struct ImeWork *, u32, u32);
void func_000EEECC(struct ImeWork *a0) {
    u32 cnt = a0->count;
    if (cnt < 2) {
        return;
    }
    func_000EF01C((s32)a0, 0, (u16)(cnt - 1));
    struct ImeWord *e = &a0->words[a0->order[0]];
    u16 prev = e->key;
    u32 start = 0;
    u32 i = 1;
    while (i < a0->count) {
        e = &a0->words[a0->order[i]];
        if (e->key == prev) {
            u32 n = a0->count;
            while (i < n) {
                e = &a0->words[a0->order[i]];
                if (e->key != prev) {
                    break;
                }
                i++;
            }
            func_000EF2A8(a0, start, i - 1);
        }
        prev = e->key;
        start = i;
        i++;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EEECC);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
void func_000ED27C(s32 arg0, s32 arg1, s32 arg2) {
    func_000EF01C(arg0, arg1 & 0xFFFF, arg2 & 0xFFFF);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000EEFFC_v150(s32 arg0, s32 arg1, s32 arg2) {
    func_000EF01C(arg0, arg1 & 0xFFFF, arg2 & 0xFFFF);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
void func_000EF01C(struct ImeWork *work, u16 left, u16 right) {
    struct ImeWord *words;
    s32 i;
    s32 j;
    u32 pivot;
    s16 tmp;

    i = left;
    j = right;
    words = work->words;
    if (left >= 51 || right >= 51) {
        return;
    }
    if (right - left >= 3) {
        pivot = (words[work->order[i]].key + words[work->order[(i + j) / 2]].key + words[work->order[j]].key) / 3;
    } else {
        pivot = (words[work->order[i]].key + words[work->order[j]].key) / 2;
    }
    while (i < j) {
        while (words[work->order[i]].key < pivot) {
            i++;
        }
        while (words[work->order[j]].key > pivot) {
            j--;
        }
        if (i < j) {
            tmp = work->order[i];
            work->order[i] = work->order[j];
            work->order[j] = tmp;
            i++;
            if (i != j - 1) {
                j--;
            }
        }
    }
    if (left < i - 1) {
        func_000EEFFC_v150((s32)work, left, (u16)(i - 1));
    }
    if (right > j + 1) {
        func_000EEFFC_v150((s32)work, (u16)(j + 1), right);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EF01C);
#endif

#if FW_VERSION < 200
s32 func_000EF394(struct ImeWord *, struct ImeWord *);
void func_000EF2A8(struct ImeWork *a0, u32 a1, u32 a2) {
    if (a1 >= 0x33 || a2 >= 0x33) {
        return;
    }
    struct ImeWord *meta = a0->words;
    u32 i;
    for (i = a1; i < a2; i++) {
        u32 j;
        for (j = a2; j > i; j--) {
            if (func_000EF394(&meta[a0->order[j - 1]], &meta[a0->order[j]]) > 0) {
                u16 t = a0->order[j - 1];
                a0->order[j - 1] = a0->order[j];
                a0->order[j] = t;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EF2A8);
#endif

#if FW_VERSION < 200
s32 func_000EF394(struct ImeWord *a0, struct ImeWord *a1) {
    s32 i = 0;
    s32 base0 = 0;
    s32 base1 = 0;
    s32 diff = 0;
    u8 *p0, *p1;
    s32 end0, end1;
    u32 idx0, idx1;
    s32 done;
    u8 *h0 = a0->part[0].entry;
    if (*h0 & 0x10) {
        p0 = a0->part[0].text;
        end0 = a0->part[0].len;
    } else {
        p0 = h0 + (*h0 & 0xF) + 1;
        end0 = a0->part[0].len;
    }
    u8 *h1 = a1->part[0].entry;
    idx0 = 1;
    if (*h1 & 0x10) {
        p1 = a1->part[0].text;
        end1 = a1->part[0].len;
    } else {
        p1 = h1 + (*h1 & 0xF) + 1;
        end1 = a1->part[0].len;
    }
    idx1 = 1;
    do {
        s32 lim = (end0 < end1) ? end0 : end1;
        while (i < lim) {
            diff = p0[i - base0] - p1[i - base1];
            i++;
            if (diff != 0) {
                return diff;
            }
        }
        done = 1;
        if (idx0 < a0->partCount && end0 == lim) {
            u8 *h = a0->part[idx0].entry;
            base0 = end0;
            if (*h & 0x10) {
                p0 = a0->part[idx0].text;
                end0 += a0->part[idx0].len;
                idx0++;
            } else {
                end0 += a0->part[idx0].len;
                p0 = h + (*h & 0xF) + 1;
                idx0++;
            }
            done = 0;
        }
        if (idx1 < a1->partCount && end1 == lim) {
            u8 *h = a1->part[idx1].entry;
            base1 = end1;
            if (*h & 0x10) {
                p1 = a1->part[idx1].text;
                end1 += a1->part[idx1].len;
                idx1++;
            } else {
                end1 += a1->part[idx1].len;
                p1 = h + (*h & 0xF) + 1;
                idx1++;
            }
            done = 0;
        }
    } while (!done);
    return (diff != 0) ? diff : (end0 - end1);
}

s32 func_000EF544(struct ImeWord *a0, struct ImeWord *a1) {
    s32 i = 0;
    s32 base1 = 0;
    s32 base0 = 0;
    u8 *p0, *p1;
    s32 end0, end1;
    u32 idx0, idx1;
    s32 done;
    u8 *h0 = a0->part[0].entry;
    if (*h0 & 0x10) {
        p0 = a0->part[0].text;
        end0 = a0->part[0].len;
    } else {
        p0 = h0 + (*h0 & 0xF) + 1;
        end0 = a0->part[0].len;
    }
    u8 *h1 = a1->part[0].entry;
    idx0 = 1;
    if (*h1 & 0x10) {
        p1 = a1->part[0].text;
        end1 = a1->part[0].len;
    } else {
        p1 = h1 + (*h1 & 0xF) + 1;
        end1 = a1->part[0].len;
    }
    idx1 = 1;
    do {
        s32 lim = (end0 < end1) ? end0 : end1;
        while (i < lim) {
            if (p0[i - base0] != p1[i - base1]) {
                return 0;
            }
            i++;
        }
        done = 1;
        if (idx0 < a0->partCount && end0 == lim) {
            u8 *h = a0->part[idx0].entry;
            base0 = end0;
            if (*h & 0x10) {
                p0 = a0->part[idx0].text;
                end0 += a0->part[idx0].len;
                idx0++;
            } else {
                end0 += a0->part[idx0].len;
                p0 = h + (*h & 0xF) + 1;
                idx0++;
            }
            done = 0;
        }
        if (idx1 < a1->partCount && end1 == lim) {
            u8 *h = a1->part[idx1].entry;
            base1 = end1;
            if (*h & 0x10) {
                p1 = a1->part[idx1].text;
                end1 += a1->part[idx1].len;
                idx1++;
            } else {
                end1 += a1->part[idx1].len;
                p1 = h + (*h & 0xF) + 1;
                idx1++;
            }
            done = 0;
        }
    } while (!done);
    return end0 == end1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EF394);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EF544);
#endif

#if FW_VERSION < 200
s32 func_000EF6F0(struct ImeWord *a0, u8 *a1, u8 *a2) {
    u8 *arr[2];
    s32 cnt = a0->partCount;
    if (a1 == 0 || cnt <= 0) {
        return 0;
    }
    arr[0] = a1;
    arr[1] = a2;
    s32 ret = 1;
    s32 i;
    for (i = 0; i < cnt; i++) {
        struct ImeWordPart *it = &a0->part[i];
        if (arr[i] == 0) {
            ret = 0;
            break;
        }
        if (it == 0) {
            ret = 0;
            break;
        }
        u8 *p3c = it->entry;
        if (p3c == 0) {
            ret = 0;
            break;
        }
        u8 *s2;
        if (p3c[0] & 0x10) {
            s2 = it->text;
        } else {
            s2 = p3c + (p3c[0] & 0xF) + 1;
        }
        if (cnt < 2) {
            if (arr[i][5] != ((u8 *)&it->score)[1]) {
                ret = 0;
                break;
            }
            if (arr[i][4] != (u8)it->score) {
                ret = 0;
                break;
            }
        }
        if (func_000F33A0(arr[i] + (arr[i][8] & 0xF) + 9, arr[i][6], s2, it->len) == 0) {
            ret = 0;
            break;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EF6F0);
#endif

#if FW_VERSION < 200
s32 func_000EF810(struct ImeSearch *search, u8 *key, u32 keyLen, u32 max, s32 maxNext, s32 maxOther) {
    struct ImeRingEntry *nextRec;
    struct ImeRingEntry *curRec;
    struct ImeRingEntry *rec;
    struct ImeRingEntry *prevRec;
    s32 kind;
    u8 kinds[0x32];
    u16 zero;
    s32 isBoundary;
    struct ImeWord *match;
    s32 partCount;
    s32 inflection;
    struct ImeWork *work;
    u8 *nextBase;
    struct ImeNextWord *next;
    u32 ci;
    u32 nextCount;
    s32 inflects;
    s32 matched;
    u16 score;
    u32 maxScore;
    struct ImeWord *word;
    u16 no;
    s32 nextUsed;
    s32 otherUsed;
    struct ImeWordPart *part;
    u8 *first;
    u16 recCost;
    u16 flags;
    u16 nextScore;
    u16 tag;
    u16 curTag;
    u32 nextOff;
    u8 reading[0x20];
    s32 penalty;
    s32 extra;
    u8 *entry1;
    u16 prevTag;
    u16 prevFlags;
    u8 reading2[0x20];
    s32 penalty2;
    s32 matched2;
    s32 extra2;
    u8 *entry2;
    u8 *restKey;
    s32 rest;
    u8 *nextPart[2];
    s32 ok;

    nextOff = 0;
    nextRec = 0;
    curRec = 0;
    rec = 0;
    prevRec = 0;
    zero = 0;
    isBoundary = 1;
    work = search->work;
    nextBase = 0;
    next = 0;
    nextUsed = 0;
    otherUsed = 0;
    func_000F314C(kinds, 0, 0x32);
    curRec = (struct ImeRingEntry *)func_000F11D8(search->ring, 0);
    if (curRec == 0) {
        return 0;
    }
    nextRec = (struct ImeRingEntry *)func_000F11D8(search->ring, (u8 *)curRec);
    match = &work->match;
    partCount = match->partCount;
    if (partCount > 0) {
        curTag = match->part[partCount - 1].score;
    } else {
        curTag = 0;
    }
    if (work->count < max) {
        no = work->count;
        word = &work->words[no];
        maxScore = 0xFFFFFFFF;
    } else {
        no = func_000F31B8(work);
        word = &work->words[no];
        maxScore = word->key;
    }
    if (work->dict->fd != -1) {
        nextCount = func_000F2738(work->dict, curTag, &nextOff);
        if (nextOff == 0) {
            work->count = 0;
            return 0;
        }
    } else {
        nextBase = 0;
        nextCount = func_000F2308((u8 **)work->dict, curTag, &nextBase);
        if (nextBase == 0) {
            work->count = 0;
            return 0;
        }
        next = (struct ImeNextWord *)(nextBase + 4);
    }
    while (curRec != 0) {
        prevRec = rec;
        rec = curRec;
        curRec = nextRec;
        if (curRec != 0) {
            nextRec = (struct ImeRingEntry *)func_000F11D8(search->ring, (u8 *)curRec);
        }
        if (rec->tag[1] == ((u8 *)&zero)[1] && rec->tag[0] == ((u8 *)&zero)[0]) {
            continue;
        }
        ((u8 *)&tag)[1] = rec->tag[1];
        ((u8 *)&tag)[0] = rec->tag[0];
        flags = func_000F2254(work->dict, tag);
        inflection = 0;
        if (flags & 0x400) {
            inflection = 1;
        } else if (flags & 0x800) {
            inflection = 2;
        } else if (flags & 0x1000) {
            inflection = 3;
        }
        inflects = inflection > 0;
        if (keyLen == 0) {
            matched = keyLen;
        } else {
            reading[0] = rec->key[0];
            reading[1] = rec->key[1];
            reading[2] = rec->key[2];
            reading[3] = 0;
            if (keyLen >= 3) {
                entry1 = rec->data;
                if ((extra = entry1[0] & 0xF) > 0) {
                    func_000F3084((reading + 3), (entry1 + 1), extra);
                }
                reading[3 + extra] = 0;
            }
            matched = func_000F2D14(key, reading, inflects, &penalty);
            if (matched <= 0) {
                continue;
            }
        }
        if (inflection > 0) {
            if (prevRec == 0) {
                continue;
            }
            ((u8 *)&prevTag)[1] = prevRec->tag[1];
            ((u8 *)&prevTag)[0] = prevRec->tag[0];
            prevFlags = func_000F2254(work->dict, prevTag);
            if (((prevFlags & 0xFF) >= 0x15 && inflection == 1) ||
                ((prevFlags & 0xFF) >= 0x15 && inflection == 2) ||
                ((prevFlags & 0xFF) >= 0x1B && inflection == 3)) {
                rest = keyLen - matched;
                if (rest < 0) {
                    rest = 0;
                }
                restKey = key + matched;
                if (rest <= 0) {
                    matched += rest;
                } else {
                    reading2[0] = prevRec->key[0];
                    reading2[1] = prevRec->key[1];
                    reading2[2] = prevRec->key[2];
                    reading2[3] = 0;
                    if (rest >= 3) {
                        entry2 = prevRec->data;
                        if ((extra2 = entry2[0] & 0xF) > 0) {
                            func_000F3084((reading2 + 3), (entry2 + 1), extra2);
                        }
                        reading2[3 + extra2] = 0;
                    }
                    matched2 = func_000F2D14(restKey, reading2, 0, &penalty2);
                    if (matched2 > 0) {
                        matched += matched2;
                    } else {
                        continue;
                    }
                }
            } else {
                if (keyLen != (u32)matched) {
                    continue;
                }
                inflection = 0;
            }
        }
        kind = 0;
        if (curRec != 0) {
            isBoundary = (curRec->tag[1] == ((u8 *)&zero)[1] && curRec->tag[0] == ((u8 *)&zero)[0]);
            if (!isBoundary && curTag != zero && nextUsed < maxNext) {
                ok = 1;
                if (partCount >= 2) {
                    nextPart[0] = (u8 *)nextRec;
                    nextPart[1] = (u8 *)curRec;
                } else {
                    nextPart[0] = (u8 *)curRec;
                    nextPart[1] = 0;
                }
                ok = func_000EF6F0(match, nextPart[0], nextPart[1]);
                if (ok != 0) {
                    kind = 1;
                }
            }
            if (kind == 0 && keyLen == 0) {
                if (curRec->tag[1] != ((u8 *)&curTag)[1] || curRec->tag[0] != ((u8 *)&curTag)[0]) {
                    continue;
                }
                if (otherUsed >= maxOther) {
                    continue;
                }
                kind = 2;
            }
        }
        if (kind == 0) {
            if (keyLen == 0) {
                continue;
            }
            if (otherUsed >= maxOther) {
                continue;
            }
            kind = 3;
        }
        if (kind != 1) {
            for (ci = 0; ci < nextCount; ci++) {
                if (work->dict->fd != -1) {
                    next = (struct ImeNextWord *)func_000F28DC(work->dict, nextOff, ci);
                    if (next == 0) {
                        work->count = 0;
                        return 0;
                    }
                    if (rec->tag[1] == ((u8 *)&next->no)[1] && rec->tag[0] == ((u8 *)&next->no)[0]) {
                        break;
                    }
                } else {
                    if (rec->tag[1] == ((u8 *)&next[ci].no)[1] && rec->tag[0] == ((u8 *)&next[ci].no)[0]) {
                        break;
                    }
                }
            }
            if (ci >= nextCount) {
                continue;
            }
            if (work->dict->fd != -1) {
                nextScore = next->score;
            } else {
                nextScore = next[ci].score;
            }
        } else {
            nextScore = 0;
        }
        if (flags & 0x200) {
            continue;
        }
        switch (kind) {
        case 1:
            ((u8 *)&tag)[1] = curRec->tag[1];
            ((u8 *)&tag)[0] = curRec->tag[0];
            prevFlags = func_000F2254(work->dict, tag);
            if ((prevFlags & 0xFF) >= 0x15 && (flags & 0xFF) < 0x15) {
                score = nextUsed + 0x206;
            } else {
                score = nextUsed;
            }
            break;
        case 2:
            recCost = rec->flags;
            score = recCost + otherUsed + 0xA44;
            break;
        case 3:
        default:
            score = otherUsed + 0x409;
            break;
        }
        if (score < maxScore) {
            struct ImeWord tmp;
            u8 hashSum;
            u8 elemHash;
            u8 hVal;
            s32 dup;
            u32 k;
            u32 idx;
            u32 len;
            u32 j;
            u8 *entry;
            u8 *p;
            struct ImeWord *words;

            tmp.partCount = 0;
            tmp.readingLen = matched;
            part = &tmp.part[tmp.partCount];
            first = part->unk04;
            part->entry = rec->data;
            part->len = 0;
            part->len = rec->valLen;
            part->text[0] = 0;
            ((u8 *)&part->score)[1] = rec->tag[1];
            ((u8 *)&part->score)[0] = rec->tag[0];
            part->unk02 = rec->flags;
            first[0] = rec->key[0];
            first[1] = rec->key[1];
            first[2] = rec->key[2];
            tmp.key = score;
            tmp.partCount++;
            if (inflection > 0) {
                part = &tmp.part[tmp.partCount];
                tmp.readingLen += (u8)matched;
                first = part->unk04;
                part->entry = prevRec->data;
                part->len = 0;
                part->len = prevRec->valLen;
                part->text[0] = 0;
                ((u8 *)&part->score)[1] = prevRec->tag[1];
                ((u8 *)&part->score)[0] = prevRec->tag[0];
                part->unk02 = prevRec->flags;
                first[0] = prevRec->key[0];
                first[1] = prevRec->key[1];
                first[2] = prevRec->key[2];
                tmp.partCount++;
            }
            hashSum = 0;
            elemHash = 0;
            for (idx = 0; idx < tmp.partCount; idx++) {
                entry = tmp.part[idx].entry;
                p = entry + (entry[0] & 0xF) + 1;
                len = part->len;
                for (j = 0; j < len; j++) {
                    elemHash += *p++;
                }
                hashSum += elemHash;
            }
            hVal = work->unk3AFC[hashSum];
            if (hVal != 0xFF) {
                dup = 0;
                words = work->words;
                for (j = 0; j < no; j++) {
                    if (func_000EF544(&tmp, &words[j]) != 0) {
                        dup = 1;
                        if (tmp.key > words[j].key) {
                            break;
                        }
                        func_000F3084((u8 *)&words[j], (u8 *)&tmp, sizeof(struct ImeWord));
                        if (kinds[j] == 1) {
                            nextUsed--;
                        } else {
                            otherUsed--;
                        }
                        if (kind == 1) {
                            nextUsed++;
                        } else {
                            otherUsed++;
                        }
                        kinds[no] = kind;
                        break;
                    }
                }
                if (dup != 0) {
                    continue;
                }
            } else {
                work->unk3AFC[hashSum] = 0x32;
            }
            func_000F3084((u8 *)word, (u8 *)&tmp, sizeof(struct ImeWord));
            if (work->dict->fd != -1) {
                for (k = 0; k < tmp.partCount; k++) {
                    word->part[k].entry = work->entry[no + k * 0x32];
                    func_000F3084(word->part[k].entry, tmp.part[k].entry, 0x41);
                }
            }
            if (work->count < max) {
                work->order[work->count] = no;
                work->count++;
            }
            if (kind == 1) {
                nextUsed++;
            } else {
                otherUsed++;
            }
            kinds[no] = kind;
            if (nextUsed >= maxNext && work->count >= max) {
                break;
            }
            if (work->count < max) {
                no = work->count;
                word = &work->words[no];
                maxScore = 0xFFFFFFFF;
            } else {
                no = func_000F31B8(work);
                word = &work->words[no];
                maxScore = word->key;
            }
        }
    }
    return work->count;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000EF810);
#endif

#if FW_VERSION < 200
void func_000F0218(s32 arg0) {
    if (arg0 != 0 && ((struct ImeSearch *)arg0)->resultSize != 0 && ((struct ImeSearch *)arg0)->result != NULL) {
        func_000F314C((u8 *)((struct ImeSearch *)arg0)->result, 0, ((struct ImeSearch *)arg0)->resultSize);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0218);
#endif

#if FW_VERSION < 200
s32 func_000F025C(struct ImeSearch *search, const u8 *src, u32 len) {
    struct ImeResult *result = search->result;
    if (result == NULL) {
        return 0;
    }
    func_000F3084(result->reading, src, len);
    result->reading[len] = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F025C);
#endif

#if FW_VERSION < 200
struct PafImeF02AC {
    u8 pad0[0x126];
    u16 unk126;
    u16 unk128;
    u16 unk12A;
};
s32 func_000F02AC(void *p, u32 a1, u32 a2, u32 a3) {
    struct PafImeF02AC *s = *(struct PafImeF02AC **)((u8 *) p + 0x14);
    s32 ret = 0;
    if (s != 0) {
        if ((u32) s->unk128 + a1 <= 0xFFFF && (u32) s->unk12A + a2 <= 0xFFFF && (u32) s->unk126 + a3 <= 0xFFFF) {
            s->unk128 += a1;
            s->unk12A += a2;
            s->unk126 += a3;
            ret = 1;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F02AC);
#endif

s32 func_000F0320(struct PafImeDictObj *arg0) {
    s32 var_v0;
    void *temp_v1;

    temp_v1 = (void *) arg0->sub14;
    var_v0 = 0;
    if (temp_v1 != NULL) {
        var_v0 = ((struct PafImeDictEntry *) temp_v1)->unk88 != 0;
    }
    return var_v0;
}

#if FW_VERSION < 200
u8 func_000F033C(u8 *a0, u32 len) {
    u8 cnt = 0;
    u32 i = 0;
    while (i < len) {
        if (func_000F03C4(a0, i) == 1) {
            i += 2;
        } else {
            i += 1;
        }
        cnt++;
    }
    return cnt;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F033C);
#endif

#if FW_VERSION < 200
/* bitwise |: both halves are evaluated */
#define IS_SJIS_LEAD(c) (((c) >= 0x81 && (c) <= 0x9F) || ((c) >= 0xE0 && (c) <= 0xFC))
#define IS_SJIS_TRAIL(c) (((c) >= 0x40 && (c) <= 0x7E) | ((c) >= 0x80 && (c) <= 0xFC))
/* kind of the byte at a1: 0 single, 1 lead, 2 trail, 3 bad trail */
s32 func_000F03C4(u8 *a0, u32 a1) {
    s32 pos = a1;
    if (pos > 0 && func_000F0460(a0, pos - 1)) {
        return IS_SJIS_TRAIL(a0[pos]) ? 2 : 3;
    }
    return IS_SJIS_LEAD(a0[pos]);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F03C4);
#endif

#if FW_VERSION < 200
s32 func_000F0460(u8 *a0, s32 a1) {
    u8 c = a0[a1];
    if (!((c >= 0x81 && c <= 0x9F) || (c >= 0xE0 && c <= 0xFC))) {
        return 0;
    }
    s32 i = a1;
    do {
        i--;
    } while (i >= 0 && ((a0[i] >= 0x81 && a0[i] <= 0x9F) || (a0[i] >= 0xE0 && a0[i] <= 0xFC)));
    return (a1 - i) & 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0460);
#endif

#if FW_VERSION < 200
void func_000F04E0(struct PafImeCtxF04E0 *a0) {
    u8 z[2];
    if (a0->unk8 == 0) {
        return;
    }
    u32 *rb = a0->unkC;
    if (rb == NULL) {
        return;
    }
    if (rb[0] == 0) {
        func_000F1304(rb, a0->unk8);
        func_000F05FC(a0, 0, 0, 0, 0, 0, 0);
        return;
    }
    *(u16 *)z = 0;
    u8 *p = func_000F11D8((struct ImeRing *)rb, NULL);
    if (p != NULL) {
        if (p[5] != z[1] || p[4] != z[0]) {
            func_000F05FC(a0, 0, 0, 0, 0, 0, 0);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F04E0);
#endif

#if FW_VERSION < 200
struct RingHdr_F05A0 {
    u32 f00;
    u32 f04;
    u32 f08;
    void *f0C;
};
void func_000F05A0(RingHdr_F05A0 *p) {
    if (p->f08 != 0) {
        func_000F1304(p->f0C, p->f08);
        func_000F05FC(p, 0, 0, 0, 0, 0, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F05A0);
#endif

#if FW_VERSION < 200
extern u8 D_001A102C[];
s32 func_000F05FC(void *a0, u16 a1, u16 a2, u8 *a3, u32 a4, void *a5, u32 a6) {
    u8 buf[4];
    s32 ret;
    func_000F314C(buf, 0, 4);
    if (a1 == 0) {
        ret = func_000F0EC0(*(void **)((u8 *)a0 + 0xC), 0, a2, buf, buf, 0, buf, 0);
    } else {
        u8 *p;
        if (a4 < 4) {
            func_000F3084(buf, a3, a4);
            a4 = 0;
            p = D_001A102C;
        } else {
            func_000F3084(buf, a3, 3);
            a4 -= 3;
            p = a3 + 3;
        }
        ret = func_000F0EC0(*(void **)((u8 *)a0 + 0xC), a1, a2, buf, p, (u8)a4, a5, (u8)a6);
    }
    if (ret != 0) {
        if (func_000F02AC(a0, 0, 0, 1) == 0) {
            func_000F0218((s32)a0);
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F05FC);
#endif

#if FW_VERSION < 200
u8 *func_000F0738(RingHdr_F05A0 *hdr) {
    struct ImeRing *rb = (struct ImeRing *)hdr->f0C;
    if (rb == NULL) {
        return NULL;
    }
    if (rb->tail == 0) {
        return NULL;
    }
    u8 *p = (u8 *)rb + rb->tail;
    s32 len = *p;
    if (len <= 0) {
        return NULL;
    }
    if (p == (u8 *)rb + 0xC) {
        p = (u8 *)rb + rb->size;
    }
    p -= len;
    u32 off = p - (u8 *)rb;
    if (rb->head == off) {
        off = 0;
    }
    rb->tail = off;
    return p;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0738);
#endif

#if FW_VERSION < 200
void func_000F0790(struct ImeSearch *search, struct ImeCommit *commit) {
    struct ImeWork *work;
    struct ImeRingEntry *entry;
    u16 tag;
    u16 stemTag;
    u16 prio;
    s32 restKey;
    s32 restText;
    s32 tailKey = 0;
    s32 tailText = 0;
    s32 inflects;
    u16 flags;
    s32 j;
    u16 none;

    work = search->work;
    if (commit->group == 0) {
        func_000F139C(search, commit->key, commit->keyLen, commit->text, commit->textLen);
        return;
    }
    tag = func_000F0CC0(commit->group);
    stemTag = tag;
    restKey = commit->keyLen - commit->stemKeyLen;
    restText = commit->textLen - commit->stemTextLen;
    flags = func_000F2254(work->dict, stemTag);
    inflects = 0;
    if ((flags & 0x400) || (flags & 0x800) || (flags & 0x1000)) {
        inflects = 1;
    }
    if (func_000F02AC(search, commit->textLen, func_000F033C(commit->text, commit->textLen), 0) == 0) {
        func_000F0218((s32)search);
    }
    if (commit->stemKeyLen >= 17 || commit->stemTextLen >= 51 || commit->stemKeyLen == 0 || commit->stemTextLen == 0 || restKey >= 17 || restText >= 51 || (inflects != 0 && (commit->keyLen >= 17 || commit->textLen >= 51))) {
        none = 0;
        {
            struct ImeRingEntry *last = (struct ImeRingEntry *)func_000F11D8(search->ring, 0);

            if (last != NULL && (last->tag[1] != ((u8 *)&none)[1] || last->tag[0] != ((u8 *)&none)[0])) {
                func_000F05FC(search, 0, 0, 0, 0, 0, 0);
            }
        }
        func_001448F8((s32)search);
        return;
    }
    if (commit->stemTextLen > 0) {
        prio = 100;
        func_000F05FC(search, tag, prio, commit->key, commit->stemKeyLen, commit->text, commit->stemTextLen);
    }
    if (restText > 0) {
        u16 tailTag;
        s32 matched;
        s32 dummy;
        u8 *tail;

        tail = commit->key + commit->stemKeyLen;
        tailTag = 0;
        tailKey = restKey;
        dummy = 0;
        while (restKey > 0) {
            matched = 0;
            for (j = 0; j < 6; j++) {
                if (D_001A100C[j] == tail[restKey - 1]) {
                    restKey--;
                    matched = 1;
                    if (dummy == 0) {
                        tailTag = D_001A1014[j];
                    }
                    break;
                }
            }
            if (!matched) {
                break;
            }
        }
        if (restKey < 0) {
            restKey = 0;
        }
        tailKey = tailKey - restKey;
        if (tailKey < 0) {
            tailKey = 0;
        }
        tailText = restText;
        matched = 1;
        while (restText >= 2 && matched) {
            matched = 0;
            for (j = 0; j < 6; j++) {
                if (func_000F30B8((s32)(commit->text + commit->stemTextLen + restText - 2), (s32)D_001A1020[j], 2) == 0) {
                    restText -= 2;
                    matched = 1;
                    break;
                }
            }
        }
        if (restText < 0) {
            restText = 0;
        }
        tailText = tailText - restText;
        if (tailText < 0) {
            tailText = 0;
        }
        if (restKey != 0 && restText != 0) {
            prio = 0xFF;
            tag = func_000F0DEC(commit->key + commit->stemKeyLen, restKey);
            if (tailText == 0) {
                restKey += tailKey;
                tailKey = 0;
            }
            if (tailKey == 0) {
                restText += tailText;
                tailText = 0;
            }
            func_000F05FC(search, tag, prio, commit->key + commit->stemKeyLen, restKey, commit->text + commit->stemTextLen, restText);
        }
        if (tailKey != 0 && tailText != 0) {
            prio = 0xFF;
            func_000F05FC(search, tailTag, prio, commit->key + commit->stemKeyLen + restKey, tailKey, commit->text + commit->stemTextLen + restText, tailText);
        }
    }
    {
        s32 count;
        s32 no;
        s32 k;

        if (restText > 0 && tailText == 0) {
            u16 stemFlags = func_000F2254(work->dict, stemTag);

            if ((stemFlags & 0x400) || (stemFlags & 0x800)) {
                count = 2;
            } else {
                count = 1;
            }
        } else {
            count = 1;
        }
        entry = NULL;
        for (k = 0; k < count; k++) {
            entry = (struct ImeRingEntry *)func_000F11D8(search->ring, (u8 *)entry);
            if (entry != NULL && work != NULL) {
                u16 code;
                u16 codeFlags;

                ((u8 *)&code)[1] = entry->tag[1];
                ((u8 *)&code)[0] = entry->tag[0];
                codeFlags = func_000F2254(work->dict, code);
                if (codeFlags & 0x100) {
                    func_000F05FC(search, 0, 0, 0, 0, 0, 0);
                    code = 0;
                }
                no = count - k - 1;
                func_000F314C((u8 *)&work->match.part[no], 0, sizeof(struct ImeWordPart));
                work->match.partCount = count;
                work->match.part[no].score = code;
                work->match.part[no].len = entry->valLen;
                work->match.part[no].unk02 = entry->flags;
                work->match.part[no].unk04[0] = entry->key[0];
                work->match.part[no].unk04[1] = entry->key[1];
                work->match.part[no].unk04[2] = entry->key[2];
                work->match.part[no].entry = entry->data;
            } else {
                func_001448F8((s32)search);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0790);
#endif
#endif

#if FW_VERSION == 282
void func_001454D0(s32 arg0) {
    func_00147548(arg0);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001454EC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001455E0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00145668);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001457B4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001458D4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00145FAC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001461FC);

void func_0014632C(s32 arg0, s32 arg1, s32 arg2) {
    func_0014634C(arg0, arg1 & 0xFFFF, arg2 & 0xFFFF);
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014634C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001465D8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001466C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00146874);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00146A20);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00146B40);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147548);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014758C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001475DC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147650);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014766C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001476F4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147790);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147810);

void func_001478D0(struct Unk_func_001478D0_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk8;
    if (temp_v0 == 0) {

    } else {
        func_00148634(arg0->unkC, temp_v0);
        func_0014792C((s32) arg0, 0, 0, 0, 0, 0, 0);
    }
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014792C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147A68);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147AC0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0DAC);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0DE0);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0DEC);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0E20);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0E34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_00122E3C);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_00122E74);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0F2C);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0F64);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0F78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_00122EF8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A0FE8);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A100C);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A1014);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A1020);

INCLUDE_RODATA("nonmatchings/paf_13BBE8", D_001A102C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00147FF0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
u16 func_000F0CC0(u32 group) {
    u16 id;

    switch (group) {
    default:
        id = 0;
        break;
    case 1:
        id = 0x2;
        break;
    case 2:
        id = 0x12;
        break;
    case 3:
        id = 0x10;
        break;
    case 4:
        id = 0xF;
        break;
    case 5:
        id = 0xD;
        break;
    case 6:
        id = 0x1C;
        break;
    case 7:
        id = 0x25;
        break;
    case 8:
        id = 0x26;
        break;
    case 9:
        id = 0x37;
        break;
    case 10:
        id = 0x2;
        break;
    case 11:
        id = 0x33;
        break;
    case 12:
        id = 0x35;
        break;
    case 13:
        id = 0x36;
        break;
    case 14:
        id = 0x3A;
        break;
    case 15:
        id = 0x47;
        break;
    case 16:
        id = 0x28;
        break;
    case 17:
        id = 0x5B;
        break;
    case 18:
        id = 0x5D;
        break;
    case 19:
        id = 0x5E;
        break;
    case 20:
        id = 0x5F;
        break;
    case 21:
        id = 0x61;
        break;
    case 22:
        id = 0;
        break;
    case 23:
        id = 0x62;
        break;
    case 24:
        id = 0x63;
        break;
    case 25:
        id = 0x64;
        break;
    case 26:
        id = 0x5A;
        break;
    case 27:
        id = 0x67;
        break;
    case 28:
        id = 0x6E;
        break;
    case 29:
        id = 0x72;
        break;
    case 30:
        id = 0x73;
        break;
    case 31:
        id = 0x80;
        break;
    case 32:
        id = 0x87;
        break;
    case 33:
        id = 0x2F;
        break;
    case 200:
        id = 0x187;
        break;
    }
    return id;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0CC0);

s32 func_000F0D8C(void) {
    return 0x62;
}

s32 func_000F0D94(void) {
    return 0x63;
}

s32 func_000F0D9C(void) {
    return 0x64;
}

s32 func_000F0DA4(void) {
    return 0x5A;
}

s32 func_000F0DAC(void) {
    return 0x67;
}

s32 func_000F0DB4(void) {
    return 0x6E;
}

s32 func_000F0DBC(void) {
    return 0x72;
}

s32 func_000F0DC4(void) {
    return 0x73;
}

s32 func_000F0DCC(void) {
    return 0x80;
}

s32 func_000F0DD4(void) {
    return 0x87;
}

s32 func_000F0DDC(void) {
    return 0x2F;
}

s32 func_000F0DE4(void) {
    return 0x187;
}
#endif

#if FW_VERSION < 200
u16 func_000F0DEC(u8 *a, u8 n) {
    u16 r = 0xC8;
    u8 c;
    s32 i;
    s32 cnt;
    s32 found;
    u8 *keys;
    u16 *vals;

    if (n == 0) return r;
    c = a[n - 1];
    if (c == 0xDE) {
        if (n < 2) return r;
        c = a[n - 2];
        cnt = 0x12;
        keys = D_00122E74;
        vals = D_00122EF8;
    } else {
        cnt = 0x37;
        keys = D_00122E3C;
        vals = D_001A0F78;
    }
    found = 0;
    for (i = 0; i < cnt; i++) {
        if (keys[i] == c) {
            r = vals[i];
            found = 1;
            break;
        }
    }
    if (!found) {
        if (c >= '0' && c <= '9') {
            r = func_000F0CC0(0x10);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0DEC);
#endif

#if FW_VERSION < 200
s32 func_000F0EC0(struct ImeRing *ring, u16 tag, u16 flags, u8 *key, u8 *ext, u8 extLen, void *val, u8 valLen) {
    u8 *next = 0;
    u32 dataLen;
    u32 entrySize;
    s32 space;
    u8 *head = 0;
    u8 *tail = 0;
    s32 i;

    if (ring == 0) {
        return 0;
    }
    if (valLen > 0x32 || extLen > 0xD) {
        return 0;
    }
    dataLen = extLen + valLen + 1;
    if (dataLen + 8 >= 0x100) {
        return 0;
    }
    entrySize = dataLen + 9;
    if (ring->tail == 0) {
        ring->tail = ring->head;
        space = ((u32)ring + ring->size) - ((u32)ring + ring->tail);
        if (space < (s32)entrySize) {
            ring->tail = 0;
            return 0;
        }
        head = (u8 *)ring + ring->head;
        tail = (u8 *)ring + ring->tail;
    } else {
        head = (u8 *)ring + ring->head;
        tail = (u8 *)ring + ring->tail;
        space = ((u32)ring + ring->size) - ((u32)ring + ring->tail);
        if (space < (s32)entrySize) {
            u8 prevLen = *tail;
            if (prevLen == 0) {
                return func_000F1304(ring, ring->size);
            }
            while (tail <= head && head < tail + entrySize - 1) {
                head = func_000F1234(ring, head);
                if (head == 0) {
                    return 0;
                }
                ring->head = head - (u8 *)ring;
            }
            while (head >= (u8 *)ring + sizeof(struct ImeRing) && head < (u8 *)ring + entrySize + 0xB) {
                head = func_000F1234(ring, head);
                if (head == 0) {
                    return 0;
                }
                ring->head = head - (u8 *)ring;
            }
            *tail = 0xFF;
            tail = (u8 *)ring + sizeof(struct ImeRing);
            *tail = prevLen + (u8)space;
            ring->tail = tail - (u8 *)ring;
        } else {
            while (tail <= head && head < tail + entrySize - 1) {
                head = func_000F1234(ring, head);
                if (head == 0) {
                    return 0;
                }
                ring->head = head - (u8 *)ring;
            }
        }
    }
    next = tail + dataLen + 8;
    *next = (u8)(dataLen + 8);
    ((struct ImeRingEntry *)tail)->tag[1] = ((u8 *)&tag)[1];
    ((struct ImeRingEntry *)tail)->tag[0] = ((u8 *)&tag)[0];
    ((struct ImeRingEntry *)tail)->flags = (u8)flags;
    func_000F314C(((struct ImeRingEntry *)tail)->key, 0, 3);
    for (i = 0; i < 3; i++) {
        ((struct ImeRingEntry *)tail)->key[i] = key[i];
        if (key[i] == 0) break;
    }
    i = 0;
    func_000F3084(&((struct ImeRingEntry *)tail)->data[i], &extLen, 1);
    i++;
    ((struct ImeRingEntry *)tail)->valLen = valLen;
    if (extLen != 0) {
        func_000F3084(&((struct ImeRingEntry *)tail)->data[i], ext, extLen);
        i += extLen;
    }
    func_000F3084(&((struct ImeRingEntry *)tail)->data[i], (u8 *)val, valLen);
    tail = next;
    ring->head = head - (u8 *)ring;
    ring->tail = tail - (u8 *)ring;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F0EC0);
#endif

#if FW_VERSION < 200
u8 *func_000F11D8(struct ImeRing *rb, u8 *p) {
    if (rb == NULL) {
        return NULL;
    }
    if (p == NULL) {
        if (rb->tail == 0) {
            return NULL;
        }
        p = (u8 *)rb + rb->tail;
    } else if (p == (u8 *)rb + rb->head) {
        return NULL;
    }
    s32 len = *p;
    if (len <= 0) {
        return NULL;
    }
    if (p == (u8 *)rb + 0xC) {
        p = (u8 *)rb + rb->size;
    }
    return p - len;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F11D8);
#endif

#if FW_VERSION < 200
u8 *func_000F1234(struct ImeRing *a0, u8 *a1) {
    if (a0 == NULL) {
        return NULL;
    }
    if (a0->size == 0) {
        return NULL;
    }
    if (a1 == NULL) {
        if (a0->tail == 0) {
            return NULL;
        }
        return (u8 *)a0 + a0->head;
    }
    if (a1 == (u8 *)a0 + a0->tail && a1 != (u8 *)a0 + a0->head) {
        return NULL;
    }
    a1 += func_000F12EC((struct PafImeDictEntry *)a1);
    if (a1[0] == 0xFF) {
        a1 = (u8 *)a0 + 0xC;
    }
    if (a1 == (u8 *)a0 + a0->tail) {
        a1 = NULL;
    }
    return a1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F1234);
#endif

s32 func_000F12EC(struct PafImeDictEntry *arg0) {
    return (arg0->unk8 & 0xF) + arg0->unk6 + 9;
}

#if FW_VERSION < 200
s32 func_000F1304(void *arg0, u32 arg1) {
    if (arg0 == NULL) {
        return 0;
    }
    if (arg1 < 0x19) {
        return 0;
    }
    func_000F314C((u8 *)arg0, 0, arg1);
    ((u32 *)arg0)[0] = arg1;
    ((u32 *)arg0)[1] = 12;
    ((u32 *)arg0)[2] = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F1304);
#endif

#if FW_VERSION < 200
s32 func_000F136C(u8 *p) {
    u8 z[2];
    if (p == NULL) {
        return 0;
    }
    *(u16 *)z = 0;
    p[5] = z[1];
    p[4] = z[0];
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F136C);
#endif

#if FW_VERSION < 200
void func_000F139C(struct ImeSearch *search, u8 *key, s32 keyLen, u8 *text, s32 textLen) {
    u16 tag;
    u16 prio;
    struct ImeWork *work = search->work;
    struct ImeRingEntry *entry;
    struct ImeWord *word;
    u32 i;

    prio = 0xFF;
    if (keyLen > 0x10 || textLen > 0x32 || keyLen == 0 || textLen == 0) {
        struct ImeRingEntry *last;
        u16 none;

        none = 0;
        last = (struct ImeRingEntry *)func_000F11D8(search->ring, 0);
        if (last != NULL) {
            if (last->tag[1] != ((u8 *)&none)[1] || last->tag[0] != ((u8 *)&none)[0]) {
                func_000F05FC(search, 0, 0, 0, 0, 0, 0);
            }
        }
    } else {
        tag = 0;
        for (i = 0; i < work->count; i++) {
            word = &work->words[work->order[i]];
            if (func_000F33DC(word, text, textLen) != 0) {
                ((u8 *)&tag)[1] = ((u8 *)&word->part[word->partCount - 1].score)[1];
                ((u8 *)&tag)[0] = ((u8 *)&word->part[word->partCount - 1].score)[0];
                func_000EDE48(search, i);
                return;
            }
        }
        if (tag == 0) {
            if (keyLen > 0) {
                s32 j;
                u8 ch;
                s32 matched = 0;

                ch = key[keyLen - 1];
                for (j = 0; j < 6; j++) {
                    if (D_001A100C[j] == ch) {
                        tag = D_001A1014[j];
                        matched = 1;
                        break;
                    }
                }
                if (matched == 0 && tag == 0) {
                    tag = func_000F0CC0(6);
                }
            } else {
                if (tag == 0) {
                    tag = func_000F0CC0(6);
                }
            }
        }
        func_000F05FC(search, tag, prio, key, keyLen, text, textLen);
    }
    if (func_000F02AC(search, (u8)textLen, func_000F033C(text, textLen), 0) == 0) {
        func_000F0218((s32)search);
    }
    entry = (struct ImeRingEntry *)func_000F11D8(search->ring, 0);
    if (entry != NULL && work != NULL) {
        u16 last;
        u16 flags;

        ((u8 *)&last)[1] = entry->tag[1];
        ((u8 *)&last)[0] = entry->tag[0];
        flags = func_000F2254(work->dict, last);
        if (flags & 0x100) {
            func_000F05FC(search, 0, 0, 0, 0, 0, 0);
            last = 0;
        }
        func_000F314C((u8 *)&work->match.part[0], 0, sizeof(struct ImeWordPart));
        work->match.partCount = 1;
        work->match.part[0].score = last;
        work->match.part[0].len = entry->valLen;
        work->match.part[0].unk02 = entry->flags;
        work->match.part[0].unk04[0] = entry->key[0];
        work->match.part[0].unk04[1] = entry->key[1];
        work->match.part[0].unk04[2] = entry->key[2];
        work->match.part[0].entry = entry->data;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F139C);
#endif

#if FW_VERSION < 200
s32 func_000F16DC(struct ImeSearch *search, u8 *src, u32 len, u32 maxCnt, s32 limit) {
    u16 score;
    s32 found;
    struct ImeWork *work = search->work;
    struct ImeWord *word;
    s32 nFound = 0;
    u16 idx;
    struct ImeWordPart *part;
    s32 i;
    s32 nVar;
    u8 outBuf[0x20];
    s32 outLen;
    u8 c0;
    u8 c1;
    u8 prevBuf[0x10];

    score = 0;
    if (work->count < maxCnt) {
        idx = work->count;
    } else {
        idx = func_000F31B8(work);
    }
    word = &work->words[idx];
    word->partCount = 0;
    word->readingLen = len;
    part = &word->part[word->partCount];
    part->entry = work->entry[idx + word->partCount * 50];
    nVar = 1;
    c0 = 0;
    c1 = 0;
    if (len != 0) {
        c0 = src[0];
        if (len >= 2) {
            c1 = src[1];
        }
    }
    nVar += func_000F3000(c0, c1, prevBuf, 3);
    for (i = 0; i < nVar; i++) {
        outLen = func_000F1EC0(i, src, len, prevBuf, outBuf);
        if (outLen <= 0) continue;
        found = func_000EA2C4((s32)outBuf, outLen, (s32)part, (i < 2) ? i : 2);
        while (found != 0) {
            score = func_000F0CC0(part->score);
            part->len = func_000F305C((s8 *)&part->entry[part->entry[0] + 1]);
            part->text[0] = 0;
            part->score = score;
            part->unk02 = 0xFF;
            word->key = nFound + 0x60C;
            word->partCount = 1;
            if (work->count < maxCnt) {
                work->order[work->count] = idx;
                work->count++;
            }
            nFound++;
            if (nFound >= limit) {
                return work->count;
            }
            if (work->count < maxCnt) {
                idx = work->count;
            } else {
                idx = func_000F31B8(work);
            }
            word = &work->words[idx];
            word->partCount = 0;
            part = &word->part[word->partCount];
            part->entry = work->entry[idx + word->partCount * 50];
            word->readingLen = outLen;
            found = func_000EA300((s32)outBuf, outLen, (s32)part);
        }
    }
    return work->count;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F16DC);
#endif

#if FW_VERSION < 200
s32 func_000F1930(struct ImeSearch *search, u8 *src, u32 len, u32 maxCnt, s32 limit) {
    u16 score;
    struct ImeWord *match;
    s32 found;
    struct ImeWork *work;
    u8 *tblBase;
    u8 *tblPtr;
    u32 j;
    u32 tblCnt;
    struct ImeWord *word;
    s32 nFound;
    u16 idx;
    struct ImeWordPart *part;
    s32 i;
    s32 nVar;
    u8 outBuf[0x20];
    s32 outLen;
    u8 c0;
    u8 c1;
    u8 prevBuf[0x10];
    u32 dictOff = 0;

    work = search->work;
    tblBase = 0;
    tblPtr = 0;
    nFound = 0;
    score = 0;
    if (work->count < maxCnt) {
        idx = work->count;
    } else {
        idx = func_000F31B8(work);
    }
    word = &work->words[idx];
    match = &work->match;
    if (work->dict->fd != -1) {
        tblCnt = func_000F2738(work->dict, match->part[match->partCount - 1].score, &dictOff);
        if (dictOff == 0) {
            work->count = 0;
            return 0;
        }
    } else {
        tblCnt = func_000F2308((u8 **)work->dict, match->part[match->partCount - 1].score, &tblBase);
        if (tblBase != 0) {
            tblPtr = tblBase + 4;
        }
    }
    word->partCount = 0;
    word->readingLen = len;
    part = &word->part[word->partCount];
    part->entry = work->entry[idx + word->partCount * 50];
    nVar = 1;
    c0 = 0;
    c1 = 0;
    if (len != 0) {
        c0 = src[0];
        if (len >= 2) {
            c1 = src[1];
        }
    }
    nVar += func_000F3000(c0, c1, prevBuf, 3);
    for (i = 0; i < nVar; i++) {
        outLen = func_000F1EC0(i, src, len, prevBuf, outBuf);
        if (outLen <= 0) continue;
        found = func_000EA1F8((s32)outBuf, outLen, (s32)part, (i < 2) ? i : 2);
        while (found != 0) {
            score = func_000F0CC0(part->score);
            for (j = 0; j < tblCnt; j++) {
                if (work->dict->fd != -1) {
                    tblPtr = (u8 *)func_000F28DC(work->dict, dictOff, j);
                    if (tblPtr == 0) {
                        work->count = 0;
                        return 0;
                    }
                    if (((u8 *)&score)[1] == tblPtr[3] && ((u8 *)&score)[0] == tblPtr[2]) {
                        break;
                    }
                } else {
                    if (((u8 *)&score)[1] == tblPtr[j * 4 + 3] && ((u8 *)&score)[0] == tblPtr[j * 4 + 2]) {
                        break;
                    }
                }
            }
            if (j >= tblCnt) {
                found = func_000EA278((s32)outBuf, outLen, (s32)part);
                continue;
            }
            part->len = func_000F305C((s8 *)&part->entry[part->entry[0] + 1]);
            part->text[0] = 0;
            part->score = score;
            part->unk02 = 0xFF;
            word->key = nFound + 0xB3E;
            word->partCount = 1;
            if (work->count < maxCnt) {
                work->order[work->count] = idx;
                work->count++;
            }
            nFound++;
            if (nFound >= limit) {
                return work->count;
            }
            if (work->count < maxCnt) {
                idx = work->count;
            } else {
                idx = func_000F31B8(work);
            }
            word = &work->words[idx];
            word->partCount = 0;
            part = &word->part[word->partCount];
            part->entry = work->entry[idx + word->partCount * 50];
            word->readingLen = outLen;
            found = func_000EA278((s32)outBuf, outLen, (s32)part);
        }
    }
    return work->count;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F1930);
#endif

#if FW_VERSION < 200
struct ItemF39A8;
s32 func_000F39A8(struct ItemF39A8 **, u32, u8 *);
s32 func_000F30B8(s32, s32, s32);
s32 func_000F1CD8(struct ImeSearch *a0, u16 a1) {
    u8 buf1[0x30];
    u8 buf2[0x30];
    u8 *pair[2];
    if (a0 == NULL) {
        return 0;
    }
    struct ImeWork *sub = a0->work;
    if (a1 >= sub->count) {
        return 0;
    }
    u16 idx = sub->order[a1];
    if (idx >= 0x32) {
        return 0;
    }
    struct ImeWord *rec = &sub->words[idx];
    if (rec == NULL) {
        return 0;
    }
    struct ImeRing *rb = a0->ring;
    if (rb == NULL) {
        return 0;
    }
    u8 *cur = (u8 *)func_000F1234(rb, NULL);
    s32 ret = 0;
    while (cur != NULL) {
        u8 *next = (u8 *)func_000F1234(rb, cur);
        pair[0] = cur;
        pair[1] = (rec->partCount < 2) ? NULL : next;
        s32 len1 = func_000F38AC(rec, buf1);
        s32 len2 = func_000F39A8((struct ItemF39A8 **)pair, 2, buf2);
        cur = next;
        if (len1 == len2 && len1 > 0) {
            if (func_000F30B8((s32)buf1, (s32)buf2, len1) == 0) {
                if (func_000EF6F0(rec, pair[0], pair[1]) != 0) {
                    if (func_000F136C(pair[0]) != 0) {
                        ret = 1;
                    }
                    if (pair[1] != NULL) {
                        u8 tmp[2];
                        tmp[1] = pair[1][5];
                        tmp[0] = pair[1][4];
                        if ((func_000F2254(sub->dict, *(u16 *)tmp) & 0x1C00) != 0) {
                            func_000F136C(pair[1]);
                        }
                    }
                }
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F1CD8);
#endif

#if FW_VERSION < 200
void func_000F1EA4(RingHdr_F05A0 *p) {
    func_000F05A0(p);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F1EA4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000F1EC0(s32 a0, u8 *a1, s32 a2, u8 *a3, u8 *a4) {
    s32 ret = a2;
    if (a0 > 0) {
        u8 c0 = 0;
        u8 c1 = 0;
        if (a2 > 0) {
            c0 = a1[0];
            if (a2 >= 2) {
                c1 = a1[1];
            }
        }
        if (c0 >= 0xCA && c0 <= 0xCE && c1 == 0xDE && a3[a0 - 1] == 0xB3) {
            if (c0 == 0xCC) {
                func_000F3084(a4, a1, a2);
                a4[1] = c1;
            } else {
                s8 rep;
                switch (c0) {
                case 0xCA:
                    rep = (s8)0xA7;
                    break;
                case 0xCB:
                    rep = (s8)0xA8;
                    break;
                case 0xCD:
                    rep = (s8)0xAA;
                    break;
                case 0xCE:
                    rep = (s8)0xAB;
                    break;
                default:
                    return -1;
                }
                a4[2] = rep;
                func_000F3084(a4 + 3, a1 + 2, a2 - 2);
                ret = a2 + 1;
                a4[1] = c1;
            }
        } else {
            func_000F3084(a4, a1, a2);
        }
        a4[0] = a3[a0 - 1];
        a4[ret] = 0;
        return ret;
    } else {
        func_000F3084(a4, a1, a2);
        a4[a2] = 0;
        return a2;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F1EC0);
#endif

#if FW_VERSION < 200
struct ImeDictFile *func_000F2020(struct ImePredictParam *param, struct ImeDictFile *dict) {
    u32 endianTest = 0x01020304;
    s32 isBigEndian;
    struct ImeDictFileHead head;
    u32 indexSize;
    u8 endian;
    u8 flags;

    if (param == 0 || dict == 0) {
        return 0;
    }
    func_000F314C((u8 *)dict, 0, sizeof(struct ImeDictFile));
    if (param->range.unk0 == -1) {
        struct ImeDictImage *image = (struct ImeDictImage *)param->range.unk8;
        if (image == 0 || param->range.unk4 <= 0) {
            return 0;
        }
        dict->fd = -1;
        dict->image = image;
        endian = image->unk0;
        flags = image->flags;
    } else {
        if (param->file.open == 0 || param->file.close == 0 || param->file.seek == 0 || param->file.read == 0) {
            return 0;
        }
        if ((dict->fd = func_000F24EC(param)) == -1) {
            return 0;
        }
        dict->file = param->file;
        if (func_000F266C(dict, &head) == 0) {
            goto fail;
        }
        endian = head.endian;
        flags = head.flags;
        dict->indexCount = head.indexCount;
        if (dict->indexCount >= 0x263) {
            goto fail;
        }
        indexSize = dict->indexCount * sizeof(struct ImeDictIndex);
        if (func_000F2550(dict, 0x10, indexSize, dict->index) != indexSize) {
            goto fail;
        }
        dict->size = func_000F25E4(dict);
    }
    isBigEndian = (*(u8 *)&endianTest != 4);
    if ((endian & 0x80) > 0) {
        if (isBigEndian == 1) {
            goto check_endian;
        }
        goto fail;
    } else if (isBigEndian == 0) {
check_endian:
        if (isBigEndian != 0) {
            goto fail;
        }
        if (!(flags & 4)) {
            goto fail;
        }
        if (!(flags & 1)) {
            goto fail;
        }
        if (!(flags & 8)) {
            goto fail;
        }
        return dict;
    }
fail:
    if (dict->fd != -1) {
        func_000F251C(dict);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2020);
#endif

#if FW_VERSION < 200
#endif
#if FW_VERSION < 200
s32 func_000F21CC(struct ImeDictFile *dict) {
    if (dict->fd == -1) {
        func_000F314C((u8 *)dict, 0, 0x208C);
    } else {
        func_000F251C(dict);
        dict->fd = -1;
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F21CC);
#endif

u16 func_000F2224(struct ImeDictFile *dict) {
    u16 var_a1;
    void *temp_a0;

    var_a1 = 0;
    if (dict->fd != -1) {
        var_a1 = dict->indexCount;
    } else {
        temp_a0 = (void *) dict->image;
        if (temp_a0 != NULL) {
            var_a1 = ((struct PafImeDictEntry *) temp_a0)->unkE;
        }
    }
    return var_a1;
}

#if FW_VERSION < 200
u16 func_000F2254(struct ImeDictFile *dict, u16 no) {
    struct ImeDictTableHdr hdr;
    struct ImeDictIndex *index;
    if (dict->fd != -1) {
        if ((u32)func_000F2224(dict) <= no) {
            goto fail;
        }
        index = dict->index;
        if (index[no].offset == 0) {
            goto fail;
        }
        if (func_000F2690(dict, index[no].offset, &hdr) == 0) {
            goto fail;
        }
        return hdr.id;
    } else {
        struct ImeDictImage *image = dict->image;
        if (image == 0) {
            goto fail;
        }
        index = image->index;
        if (index[no].offset == 0) {
            goto fail;
        }
        return *(u16 *)((u8 *)image + index[no].offset);
    }
fail:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2254);
#endif

#if FW_VERSION < 200
u16 func_000F2308(u8 **a0, u16 a1, u8 **a2) {
    u8 *base = *a0;
    u8 *ent = base + a1 * 12;
    if (base == NULL) {
        return 0;
    }
    u32 off = *(u32 *)(ent + 0x10);
    if (off == 0) {
        return 0;
    }
    u8 *p = base + off;
    *a2 = p;
    return *(u16 *)(p + 2);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2308);
#endif

#if FW_VERSION < 200
s32 func_000F2344(struct ImeDictFile *dict, u16 no, u8 key, s32 **out) {
    struct ImeDictImage *image;
    struct ImeDictIndex *index;
    struct ImeDictNode *node;
    u8 k;
    s32 off;

    image = dict->image;
    if (image == 0) {
        return 0;
    }
    index = image->index;
    if (index[no].unk4 == 0) {
        return 0;
    }
    node = (struct ImeDictNode *)((u8 *)image + index[no].unk4);
    off = 0;
    while ((k = node->key) != 0) {
        if (k == key) {
            off = node->childOff;
            break;
        }
        node++;
    }
    if (off == 0) {
        return 0;
    }
    *out = (s32 *)((u8 *)image + off);
    return **out;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2344);
#endif

#if FW_VERSION < 200
s32 func_000F23CC(u8 **p, u32 off, u8 **out) {
    u8 *base = *p;
    if (base == NULL) {
        return 0;
    }
    *out = base + off;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F23CC);
#endif

#if FW_VERSION < 200
s32 func_000F23EC(struct ImeDictFile *dict, u16 no, s32 pos) {
    struct ImeDictIndex *index;
    struct ImeDictImage *image;
    u8 r;
    u8 *p;

    if (dict->fd != -1) {
        if ((u32)func_000F2224(dict) <= no) {
            goto fail;
        }
        index = dict->index;
        r = func_000F2B08(dict, index[no].unk8, pos);
        if (r == 0xFF) {
            goto fail;
        }
        return r;
    } else {
        image = dict->image;
        if (image == 0) {
            goto fail;
        }
        index = image->index;
        if (index[no].unk8 == 0) {
            goto fail;
        }
        p = (u8 *)image + index[no].unk8;
        if (p != 0) {
            return p[pos];
        }
    }
fail:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F23EC);
#endif

s32 func_000F24AC(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 8) + 4;
}

s32 func_000F24BC(s32 *arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = *arg0;
    return (temp_v1 == 0) ? 0 : (temp_v1 + arg1);
}

#if FW_VERSION < 200
s32 func_000F2630(void *, s32, s32, void *);
s32 func_000F24CC(void *a, s32 b, void *c) {
    return func_000F2630(a, b, 8, c);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F24CC);
#endif

s32 func_000F24EC(struct ImePredictParam *param) {
    s32 var_v0;

    var_v0 = -1;
    if (param != NULL) {
        var_v0 = param->file.open(param->range.unk0, 1);
    }
    return var_v0;
}

#if FW_VERSION < 200
void func_000F251C(struct ImeDictFile *p) {
    if (p->fd != -1) {
        p->file.close(p->fd);
    }
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F251C);
#endif

#if FW_VERSION < 200
s32 func_000F2550(void *arg0, s32 pos, s32 len, void *buf) {
    struct ImeDictFile *dict = arg0;
    if (dict != 0 && dict->fd != -1) {
        if (dict->file.seek(dict->fd, pos, 0) != pos) {
            goto fail;
        }
        len = dict->file.read(dict->fd, buf, len);
        if (len == 0) {
            goto fail;
        }
        return len;
    }
fail:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2550);
#endif

#if FW_VERSION < 200
s32 func_000F25E4(struct ImeDictFile *cb) {
    s32 ret = 0;
    if (cb != 0 && cb->fd != -1) {
        ret = cb->file.seek(cb->fd, 0, 2);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F25E4);
#endif

#if FW_VERSION < 200
s32 func_000F2630(void *a, s32 b, s32 len, void *buf) {
    if (buf == NULL) {
        return 0;
    }
    return func_000F2550((s32)a, b, len, (s32)buf) == len;
}

s32 func_000F266C(void *a, void *b) {
    return func_000F2630(a, 0, 0x1C, b);
}

s32 func_000F2690(void *a, s32 b, void *c) {
    return func_000F2630(a, b, 8, c);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2630);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F266C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2690);
#endif

#if FW_VERSION < 200
u8 *func_000F26B0(u8 *a0, u32 a1) {
    u32 *key = (u32 *)(a0 + 0x207C);
    if (a1 != *key) {
        if (func_000F2630(a0, a1, 0xC, a0 + 0x2080) == 0) {
            return 0;
        }
        *key = a1;
    }
    return (u8 *)(key + 1);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F26B0);
#endif

s32 func_000F2714(s32 arg0, s32 arg1, s32 arg2) {
    return func_000F2550(arg0, arg1, 0x41, arg2) != 0;
}

#if FW_VERSION < 200
s32 func_000F2738(struct ImeDictFile *dict, u16 no, u32 *offset) {
    struct ImeDictTableHdr hdr;
    struct ImeDictIndex *index;
    u32 cnt;

    if (offset == 0) {
        goto fail;
    }
    *offset = 0;
    cnt = func_000F2224(dict);
    if (no >= cnt) {
        goto fail;
    }
    index = dict->index;
    if (func_000F2690(dict, index[no].offset, &hdr) == 0) {
        goto fail;
    }
    if (hdr.count >= cnt) {
        goto fail;
    }
    *offset = index[no].offset;
    return hdr.count;
fail:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2738);
#endif

#if FW_VERSION < 200
s32 func_000F27E4(struct ImeDictFile *dict, u16 no, u8 key, u32 *offset) {
    struct ImeDictNode *node;
    struct ImeDictIndex *index;
    u32 *data;
    u32 off;
    u8 k;

    if (offset == 0) {
        goto fail;
    }
    if (no >= func_000F2224(dict)) {
        goto fail;
    }
    index = dict->index;
    node = func_000F2CD0(dict, index[no].unk4);
    if (node == 0) {
        goto fail;
    }
    off = 0;
    while ((k = node->key) != 0) {
        if (k == key) {
            off = node->childOff;
            break;
        }
        node = func_000F2CF0(dict, index[no].unk4);
        if (node == 0) {
            goto fail;
        }
    }
    if (off != 0) {
        data = (u32 *)func_000F26B0((u8 *)dict, off);
        if (data == 0) {
            goto fail;
        }
        *offset = off;
        return *data;
    }
fail:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F27E4);
#endif

#if FW_VERSION < 200
u32 *func_000F28DC(struct ImeDictFile *a0, u32 a1, u32 a2) {
    struct ImeDictRowCache *c = &a0->rowCache;
    u32 lo = (u32)-1;
    u32 hi = 0;
    u32 count;
    if (a1 == c->key) {
        lo = c->lo;
        hi = c->hi;
        count = c->count;
    } else {
        u16 tmp[8];
        if (func_000F2690((u8 *)a0, a1, tmp) == 0) {
            return 0;
        }
        count = tmp[1];
    }
    if ((a2 < lo) | (a2 > hi)) {
        if (a2 >= count) {
            return 0;
        }
        u32 n = count - a2;
        if (n > 0x50) {
            n = 0x50;
        }
        u32 bytes = n * 4;
        if (func_000F2550((int)a0, (int)(a1 + a2 * 4 + 4), (int)bytes, (int)c->row) != bytes) {
            return 0;
        }
        lo = a2;
        hi = a2 + n - 1;
    }
    c->key = a1;
    c->hi = hi;
    c->count = count;
    c->lo = lo;
    return &c->row[a2 - lo];
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F28DC);
#endif

#if FW_VERSION < 200
struct ImeListWord *func_000F29F4(struct ImeDictFile *a0, u32 a1, u32 a2) {
    struct ImeDictListCache *c = &a0->listCache;
    u32 lo = (u32)-1;
    u32 hi = 0;
    u32 count;
    if (a1 == c->key) {
        lo = c->lo;
        hi = c->hi;
        count = c->count;
    } else {
        u32 *hdr = (u32 *)func_000F26B0((u8 *)a0, a1);
        if (hdr == 0) {
            return 0;
        }
        count = hdr[0];
    }
    if ((a2 < lo) | (a2 > hi)) {
        if (a2 >= count) {
            return 0;
        }
        u32 n = count - a2;
        if (n > 0x28) {
            n = 0x28;
        }
        u32 bytes = n * 8;
        if (func_000F2550((int)a0, (int)(a1 + a2 * 8 + 4), (int)bytes, (int)c->item) != bytes) {
            return 0;
        }
        lo = a2;
        hi = a2 + n - 1;
    }
    c->key = a1;
    c->hi = hi;
    c->count = count;
    c->lo = lo;
    return &c->item[a2 - lo];
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F29F4);
#endif

#if FW_VERSION < 200
u8 func_000F2B08(struct ImeDictFile *dict, u32 base, u32 pos) {
    u32 avail;
    u32 addr;
    u32 cnt;
    u32 n;
    u32 lo = -1;
    u32 hi = 0;
    struct ImeDictByteCache *c = &dict->byteCache;

    if (base == c->base) {
        lo = c->lo;
        hi = c->hi;
    }
    if (pos < lo || hi < pos) {
        avail = dict->size - base;
        if (pos >= avail) {
            return 0xFF;
        }
        lo = pos;
        cnt = (avail - lo) < 0x14 ? (avail - lo) : 0x14;
        addr = base + lo;
        n = cnt;
        if (func_000F2550(dict, addr, n, c->data) != n) {
            return 0xFF;
        }
        hi = lo + cnt - 1;
    }
    c->base = base;
    c->lo = lo;
    c->hi = hi;
    return c->data[pos - c->lo];
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2B08);
#endif

#if FW_VERSION < 200
u32 *func_000F2BE0(struct ImeDictFile *dict, u32 base, u32 pos) {
    u32 avail;
    u32 addr;
    u32 cnt;
    u32 n;
    u32 lo = -1;
    u32 hi = 0;
    struct ImeDictWordCache *c = &dict->wordCache;

    if (base == c->base) {
        lo = c->lo;
        hi = c->hi;
    }
    if (pos < lo || hi < pos) {
        avail = (dict->size - base) >> 2;
        if (pos >= avail) {
            return 0;
        }
        lo = pos;
        cnt = (avail - lo) <= 0x3C ? (avail - lo) : 0x3C;
        addr = base + (lo << 2);
        n = cnt << 2;
        if (func_000F2550(dict, addr, n, c->data) != n) {
            return 0;
        }
        hi = lo + cnt - 1;
    }
    c->base = base;
    c->lo = lo;
    c->hi = hi;
    return &c->data[pos - c->lo];
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2BE0);
#endif

struct ImeDictNode *func_000F2CD0(struct ImeDictFile *dict, s32 base) {
    dict->wordCache.pos = 0;
    return (struct ImeDictNode *)func_000F2BE0(dict, base, 0);
}

struct ImeDictNode *func_000F2CF0(struct ImeDictFile *dict, s32 base) {
    return (struct ImeDictNode *)func_000F2BE0(dict, base, ++dict->wordCache.pos);
}

#if FW_VERSION < 200
s32 func_000F2D14(u8 *s1, u8 *s2, s32 prefixMode, s32 *outScore) {
    s32 inMulti;
    s32 score;
    u8 *start;
    s32 rule;
    u8 prev;

    start = s1;
    inMulti = 0;
    score = 0;
    while (*s1 != 0) {
        rule = 0;
        if (*s1 != *s2) {
            if (prefixMode != 0 && *s2 == 0) {
                break;
            }
            if (inMulti == 0 && (rule = D_001A1354[*s1]) != 0) {
                if (D_00123364[rule].ch != *s2) {
                    if (*s1 == 0xC1 && *s2 == 0xC3 && s2[1] == 0xA8) {
                        rule = 0x11;
                        s2++;
                    } else if ((D_001A15E4[*s1] & 0x10) && (D_001A15E4[s1[1]] & 4) && *s2 == 0xB3 && s1[1] == s2[1]) {
                        if (*s1 == 0xCC) {
                            s2++;
                        } else if (s2[1] != 0) {
                            switch (*s1) {
                            case 0xCA:
                                if (s2[2] != 0xA7) return -1;
                                break;
                            case 0xCB:
                                if (s2[2] != 0xA8) return -1;
                                break;
                            case 0xCD:
                                if (s2[2] != 0xAA) return -1;
                                break;
                            case 0xCE:
                                if (s2[2] != 0xAB) return -1;
                                break;
                            default:
                                return -1;
                            }
                            s2 += 2;
                        }
                        s1++;
                        rule = 0x11;
                    } else {
                        return -1;
                    }
                } else {
                    if (s1 > start) {
                        if (D_001A15E4[s1[-1]] & 0xC) {
                            prev = (s1 - start >= 2) ? s1[-2] : 0;
                        } else {
                            prev = s1[-1];
                        }
                        if (!(D_001A15E4[prev] & 2) || !(D_001A14E4[prev - 0xA0] & D_00123364[rule].mask)) {
                            return -1;
                        }
                    }
                }
            } else {
                return -1;
            }
        } else {
            if (inMulti == 0 && D_001A1354[*s1] == 0xB && s1[1] != 0 && (D_001A15E4[s2[1]] & 0xC) && !(D_001A15E4[s1[1]] & 0xC)) {
                rule = 0xB;
                s2++;
            }
        }
        inMulti = (inMulti == 0) ? (D_001A15E4[*s1] & 1) : 0;
        if (rule > 0) {
            score += D_00123364[rule].cost;
        }
        s1++;
        s2++;
    }
    *outScore = score;
    return s1 - start;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F2D14);
#endif

#if FW_VERSION < 200
s32 func_000F3000(u8 c1, u8 c2, u8 *dst, s32 max) {
    s32 n = 0;

    dst[n] = c1;
    n++;
    if (max > n) {
        if (c1 == 0xC2 && max > n) {
            dst[n] = 0xAF;
            n++;
        } else if (c2 == 0xDE && (u32)(c1 - 0xCA) < 5) {
            dst[n] = 0xB3;
            n++;
        }
    }
    return n;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3000);
#endif
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 func_000F305C(s8 *arg0) {
    s32 var_a1;

    var_a1 = 0;
    if (*arg0 != 0) {
        do {
            var_a1 += 1;
        } while (arg0[var_a1] != 0);
    }
    return var_a1;
}
#endif

#if FW_VERSION == 150
s32 func_000F305C(s8 *arg0) {
    s32 var_a1;

    var_a1 = 0;
    if (*arg0 != 0) {
        do {
            var_a1 += 1;
        } while (*(arg0 + var_a1) != 0);
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
u8 *func_000F3084(u8 *dst, const u8 *src, u32 n) {
    u8 *ret = dst;
    while (n-- != 0) {
        *dst++ = *src++;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3084);
#endif

#if FW_VERSION < 200
s32 func_000F30B8(s32 a0, s32 a1, s32 n) {
    if (n <= 0) {
        return 0;
    }
    while (--n != 0 && *(const s8 *)a0 == *(const s8 *)a1) {
        a0++;
        a1++;
    }
    return *(const u8 *)a0 - *(const u8 *)a1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F30B8);
#endif

u8 *func_000F312C(u8 *arg0, u8 *arg1) {
    u8 *var_a1;
    u8 *var_v1;
    u8 temp_v0;

    var_a1 = arg1;
    var_v1 = arg0;
    do {
        temp_v0 = *var_a1;
        var_a1 += 1;
        *var_v1 = temp_v0;
        var_v1 += 1;
    } while (temp_v0 != 0);
    return arg0;
}

#if FW_VERSION < 200
u8 *func_000F314C(u8 *dst, s32 val, u32 n) {
    u8 *ret = dst;
    while (n-- != 0) {
        *dst++ = val;
    }
    return ret;
}

s32 func_000F3174(const u8 *a, const u8 *b) {
    s32 d;
    u8 cb;
    do {
        cb = *b++;
        d = *a++ - cb;
    } while (d == 0 && cb != 0);
    if (d < 0) {
        d = -1;
    } else if (d > 1) {
        d = 1;
    }
    return d;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F314C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3174);
#endif

u16 func_000F31B8(struct ImeWork *work) {
    u16 i;
    u16 best;
    u16 idx;
    u16 n;
    struct ImeWord *word = work->words;

    best = 0;
    idx = 0;
    n = work->count;
    i = 0;
    while (i < n) {
        if (best < word->key) {
            best = word->key;
            idx = i;
        }
        word++;
        i += 1;
    }
    return idx;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000F3270(u8 *, s32, u8, u8, s32);
s32 func_000F32E4(u8 *, s32, u8 *, s32);
s32 func_000F3338(u8 *, s32, u8 *, s32, s32);
s32 func_000F3204(u8 *a, s32 n, u8 c1, u8 c2, s32 a4) {
    if (n < 2) {
        return 0;
    }
    return func_000F3270(a, n, c1, c2, a4);
}
#elif FW_VERSION < 200
s32 func_000F3270(void *, s32, u8, u8);
s32 func_000F3204(void *a, s32 n, u8 c1, u8 c2) {
    if (n < 2) {
        return 0;
    }
    return func_000F3270(a, n, c1, c2);
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3204);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000F323C(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 >= 4) {
        var_v1 = func_000F32E4(arg0, arg1, arg2, arg3);
    }
    return var_v1;
}

s32 func_000F3270(u8 *buf, s32 len, u8 b1, u8 b2, s32 allowZero) {
    s32 n = 0;
    if (len >= 2) {
        if (b1 != 0) {
            if (buf[1] != b1) return -1;
            n = 1;
        } else if (!allowZero) {
            return -1;
        }
    }
    if (len >= 3) {
        if (b2 != 0) {
            if (buf[2] != b2) return -1;
            n++;
        } else if (!allowZero) {
            return -1;
        }
    }
    return n;
}

s32 func_000F32E4(u8 *a0, s32 a1, u8 *a2, s32 a3) {
    s32 ret = 0;
    if (a2 == 0) {
        return 0;
    }
    if (a1 != 3) {
        ret = func_000F3338(a0 + 3, a1 - 3, a2 + 1, a2[0] & 0xF, a3);
    }
    return ret;
}
#else
s32 func_000F323C(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 >= 4) {
        var_v1 = func_000F32E4(arg0, arg1, arg2);
    }
    return var_v1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3270);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F32E4);
#endif

#if FW_VERSION < 200
s32 func_000F3338(u8 *a0, s32 a1, u8 *a2, s32 a3, s32 a4) {
    u32 n = a1;
    if (a4 != 0) {
        if (a3 < a1) {
            n = a3;
        }
    } else {
        if (a3 < a1) {
            return -1;
        }
    }
    u32 i;
    for (i = 0; i < n; i++) {
        if (a2[i] != a0[i]) {
            return -1;
        }
    }
    return i;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F3338);
#endif

s32 func_000F33A0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_v1;

    var_v1 = 0;
    if (arg1 == arg3) {
        var_v1 = func_000F30B8(arg0, arg2, arg1) == 0;
    }
    return var_v1;
}

#if FW_VERSION < 200
s32 func_000F33DC(struct ImeWord *word, u8 *str, u32 len) {
    struct ImeWordPart *part;
    u8 *entry;
    u32 i;
    u32 off;
    u8 n;
    s32 r;
    off = 0;
    for (i = 0; i < word->partCount; i++) {
        part = &word->part[i];
        entry = part->entry;
        if (entry == 0) break;
        if (*entry & 0x10) {
            if (len - off < part->len) {
                r = 0;
                goto end;
            }
            if (func_000F30B8((s32)(str + off), (s32)part->text, part->len) != 0) {
                r = 0;
                goto end;
            }
            off = off + part->len;
        } else {
            n = part->len;
            if (len - off < n) {
                r = 0;
                goto end;
            }
            if (func_000F30B8((s32)(str + off), (s32)(entry + (*entry & 0xF) + 1), n) != 0) {
                r = 0;
                goto end;
            }
            off = off + n;
        }
    }
    r = off == len;
end:
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F33DC);
#endif

#if FW_VERSION < 200
s32 func_000F34F0(u8 *key3, u8 *entry, u8 *outBuf, u8 *outLen, u8 *outSum) {
    u8 sum = 0;

    if (entry == 0) {
        return 0;
    }
    if (entry[0] & 0x10) {
        u8 flags;
        s32 isKata;
        u8 nextCh;
        u8 totalLen;
        u8 subLen;
        u8 startIdx;
        u8 endIdx;
        u8 *src;
        s32 i;

        if (outBuf == 0 || outLen == 0 || outSum == 0) {
            return 0;
        }
        *outLen = 0;
        src = key3;
        totalLen = entry[0] & 0xF;
        flags = entry[(entry[0] & 0xF) + 1];
        isKata = flags & 0x80;
        subLen = flags & 0xF;
        for (i = 0; i < 3; i++) {
            if (key3[i] == 0) break;
            totalLen++;
        }
        nextCh = src[1];
        if ((flags & 0x40) == 0 && (flags & 0x20) == 0) {
            u8 *p = entry + (entry[0] & 0xF) + 2;
            u8 *dst = outBuf;
            while (*p >= 0x20) {
                *dst = *p;
                sum += *p;
                (*outLen)++;
                dst++;
                p++;
            }
            startIdx = totalLen - subLen;
            endIdx = totalLen;
            if (startIdx >= 3) {
                src = entry + startIdx - 2;
                nextCh = src[1];
            } else {
                src += startIdx;
            }
        } else if ((flags & 0x40) == 0 && (flags & 0x20) != 0) {
            startIdx = 0;
            endIdx = subLen;
        } else {
            startIdx = 0;
            endIdx = totalLen;
        }
        {
            u8 *tbl = isKata ? D_001A16E4 : D_001A1758;
            u8 k;
            for (k = startIdx; k < endIdx; k++, src++) {
                if (k == 2) {
                    nextCh = entry[1];
                } else if (k == 3) {
                    src = entry + 1;
                    nextCh = src[1];
                } else {
                    nextCh = src[1];
                }
                if (*src == 0xDE || *src == 0xDF) {
                    continue;
                }
                if (k == totalLen - 1) {
                    nextCh = 0;
                }
                {
                    u8 pair[2];
                    u8 idx = *src - 0xA6;
                    pair[0] = tbl[idx * 2];
                    pair[1] = tbl[idx * 2 + 1];
                    if (nextCh == 0xDE) {
                        if (isKata == 0 && *src == 0xB3) {
                            pair[0] = 0x83;
                            pair[1] = 0x94;
                        } else {
                            pair[1] += 1;
                        }
                    } else if (nextCh == 0xDF) {
                        pair[1] += 2;
                    }
                    func_000F3084(outBuf + *outLen, pair, 2);
                    *outLen += 2;
                    sum = sum + pair[0] + pair[1];
                }
            }
        }
        if ((flags & 0x40) == 0 && (flags & 0x20) != 0) {
            u8 *p = entry + (entry[0] & 0xF) + 2;
            u8 *dst = outBuf + *outLen;
            while (*p >= 0x20) {
                *dst = *p;
                sum += *p;
                (*outLen)++;
                dst++;
                p++;
            }
        }
        outBuf[*outLen] = 0;
    } else {
        u8 *p = entry + (entry[0] & 0xF) + 1;
        u32 i;
        if (*outLen != 0) {
            for (i = 0; i < *outLen; i++) {
                sum += *p++;
            }
        } else {
            while (*p >= 0x20) {
                (*outLen)++;
                sum += *p++;
            }
        }
    }
    *outSum = sum;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F34F0);
#endif

#if FW_VERSION < 200
s32 func_000F38AC(struct ImeWord *a0, u8 *dst) {
    u32 len = 0;
    u32 i;
    for (i = 0; i < a0->partCount; i++) {
        struct ImeWordPart *it = &a0->part[i];
        u32 j;
        for (j = 0; j < 3; j++) {
            u8 c = it->unk04[j];
            if (c == 0) {
                break;
            }
            if (dst != NULL) {
                dst[len] = c;
            }
            len++;
        }
        if (j < 3) {
            continue;
        }
        u8 *t = it->entry;
        if (t == NULL) {
            return -1;
        }
        u32 tlen = t[0] & 0xF;
        if (tlen != 0) {
            if (dst != NULL) {
                func_000F3084(dst + len, t + 1, tlen);
            }
            len += tlen;
        }
    }
    if (dst != NULL) {
        dst[len] = 0;
    }
    return len;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F38AC);
#endif

#if FW_VERSION < 200
struct ItemF39A8 {
    u8 pad00;
    u8 chars[3];
    u8 f4;
    u8 f5;
    u8 pad06[2];
    u8 extra[1];
};
s32 func_000F39A8(struct ItemF39A8 **a0, u32 a1, u8 *a2) {
    u8 zero[2];
    *(u16 *)zero = 0;
    u32 out = 0;
    u32 i;
    for (i = 0; i < a1; i++) {
        struct ItemF39A8 *it = a0[i];
        if (it == 0) {
            break;
        }
        if (it->f5 == zero[1] && it->f4 == zero[0]) {
            break;
        }
        u32 j;
        for (j = 0; j < 3; j++) {
            u8 c = it->chars[j];
            if (c == 0) {
                break;
            }
            if (a2 != 0) {
                a2[out] = c;
            }
            out++;
        }
        if (j < 3) {
            continue;
        }
        u8 *ex = it->extra;
        if (ex == 0) {
            return -1;
        }
        u32 len = ex[0] & 0xF;
        if (len != 0) {
            if (a2 != 0) {
                func_000F3084(a2 + out, ex + 1, len);
            }
            out += len;
        }
    }
    if (a2 != 0) {
        a2[out] = 0;
    }
    return out;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_000F39A8);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00106A80);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00106BD8);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00106DB8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480BC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480C4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480CC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480D4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480DC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480E4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480EC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480F4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001480FC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148104);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014810C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148114);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014811C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001481F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148508);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148564);

s32 func_0014861C(struct Unk_func_0014861C_0 *arg0) {
    return (arg0->unk8 & 0xF) + arg0->unk6 + 9;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148634);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_0014869C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001486CC);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148A0C);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00148C60);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00149008);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001491D4);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001491F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00149350);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_001494FC);

u16 func_00149554(struct Unk_func_00149554_0 *arg0) {
    u16 var_a1;
    struct Unk_func_00149554_temp_a0 *temp_a0;

    var_a1 = 0;
    if (arg0->unk4 != -1) {
        var_a1 = arg0->unk1CB8;
    } else {
        temp_a0 = arg0->unk0;
        if (temp_a0 != NULL) {
            var_a1 = temp_a0->unkE;
        }
    }
    return var_a1;
}

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00149584);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00149638);

INCLUDE_ASM("nonmatchings/paf_13BBE8", func_00149674);
#endif
