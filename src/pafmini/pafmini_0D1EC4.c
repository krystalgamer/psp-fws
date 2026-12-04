/* cflags[100]: -O0 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern u8 D_00138082_w69 __asm__("D_00138082");
extern s16 D_00138080_w69 __asm__("D_00138080");
extern s32 w69_1F5C(s32) __asm__("func_000D1F5C");
extern void w69_6348() __asm__("func_000B6348");
extern void w69_FA40() __asm__("func_000DFA40");
extern s16 func_000D1EC4_v100() __asm__("func_000D1EC4");
s16 func_000D1EC4_v100() {
    D_00138080_w69 = w69_1F5C(D_00138082_w69), w69_6348();
    if (D_00138082_w69 == 1) {
        w69_FA40();
    }
    return D_00138080_w69;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000B6348);

s32 func_000D1F5C(u8 arg0) {
    s32 sp4;

    if ((arg0 != 0) && (arg0 < 3U)) {

    } else {
        arg0 = 1;
    }
    if (arg0 == 1) {
        sp4 = 1;
    } else {
        sp4 = 3;
    }
    return sp4;
}

s32 func_000D1FD4(void *arg0) {
    u8 sp4;
    u8 sp5;
    u8 sp6;
    u8 sp7;
    s32 sp8;
    sp4 = *((u8 *) arg0);
    sp5 = *((u8 *) arg0 + 1);
    sp6 = *((u8 *) arg0 + 2);
    sp7 = *((u8 *) arg0 + 3);
    if (sp4 & 8) {
        if (sp7 & 0x10) {
            if (sp7 & 8) {
                sp8 = 2;
            } else if (sp7 & 4) {
                sp8 = 3;
            } else if (sp7 & 2) {
                sp8 = 4;
            } else {
                sp8 = 5;
            }
        } else {
            sp8 = 1;
        }
    } else switch (sp4 & 1) {
    default:
        sp8 = 0xF;
        break;
    case 0:
    if (sp4 & 2) {
        sp8 = 0x21;
    } else if (sp4 & 4) {
        sp8 = 0x10;
    } else if (sp4 & 0x10) {
        sp8 = 0xE;
    } else if (sp4 & 0x20) {
        sp8 = 0xA;
    } else if (sp4 & 0x40) {
        sp8 = 9;
    } else if ((s8) sp4 < 0) {
        sp8 = 0xB;
    } else switch (sp5 & 1) {
    default:
        sp8 = 0x20;
        break;
    case 0:
    if (sp5 & 2) {
        sp8 = 0x1F;
    } else if (sp5 & 4) {
        sp8 = 0x1E;
    } else if (sp5 & 0x88) {
        sp8 = 0x1D;
    } else if (sp5 & 0x10) {
        sp8 = 0x1C;
    } else if (sp5 & 0x20) {
        sp8 = 0x1B;
    } else if (sp5 & 0x40) {
        switch (sp6 & 1) {
        default:
            goto block_59;
        case 0:
            break;
        }
        if (sp6 & 8) {
            sp8 = 0x13;
        } else if (sp6 & 2) {
            sp8 = 0x14;
        } else if (sp6 & 0x10) {
            sp8 = 0x12;
        } else if (sp6 & 0x20) {
            sp8 = 0x11;
        } else if (sp6 & 0x40) {
            sp8 = 0x1A;
        } else if (sp7 & 0x84) {
            sp8 = 0x19;
        } else if (sp7 & 8) {
            sp8 = 0x18;
        } else if (sp7 & 0x10) {
            sp8 = 0x17;
        } else if (sp7 & 0x20) {
            sp8 = 0x16;
        } else if (sp7 & 0x40) {
            sp8 = 0x15;
        } else {
            goto block_59;
        }
    } else {
block_59:
        sp8 = 0;
    }
    break;
    }
    break;
    }
    return sp8;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D236C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D26FC);

extern s16 D_001360D6_w69 __asm__("D_001360D6");
extern u16 D_001360D6_w69u __asm__("D_001360D6");
extern u8 D_00138094_w69 __asm__("D_00138094");
extern u8 D_00138092_w69 __asm__("D_00138092");
extern void w69_2AAC(s32, s32) __asm__("func_000D2AAC");
extern void func_000D2A08_v100(s16) __asm__("func_000D2A08");
void func_000D2A08_v100(s16 a) {
    u16 s1;
    u8 s2;
    if (a >= 0x1F) {
        a = 0x1E;
    }
    s1 = D_001360D6_w69u;
    s2 = D_00138094_w69;
    w69_2AAC(a, 0);
    if (D_00138092_w69) {
        w69_2AAC(a, 1);
    }
    D_001360D6_w69u = s1;
    D_00138094_w69 = s2;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D2AAC);

void func_000D2FC8(void) {
    if ((D_00138093 & 4) && (D_0013810E & 0x40)) {
        D_00137F9E = 6;
        func_000D305C();
    }
    if (D_0013810E & 0x20) {
        func_000D33AC();
    }
    if (D_0013810E & 0x10) {
        func_000D3A5C();
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D305C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D33AC);

s32 func_000D39FC(void) {
    s32 sp0;

    func_000AF7DC((s32) &D_00137FA8, 4);
    D_00137FAA = 4;
    if (func_000B8EB4() != 0) {
        sp0 = -1;
    } else {
        sp0 = 0;
    }
    return sp0;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D3A5C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D3E5C);

s32 func_000D40B0(u16 arg0) {
    u8 sp2;
    s32 sp4;
    sp2 = (u8) arg0;
    if ((arg0 & 0xFF00) != 0x2300) {
        sp4 = -1;
    } else if (sp2 < 0x30U) {
        sp4 = -1;
    } else if (sp2 < 0x3AU) {
        sp4 = (s32) (s16) (sp2 | 0x2000);
    } else if (sp2 < 0x41U) {
        sp4 = -1;
    } else if (sp2 < 0x5BU) {
        sp4 = (s32) (s16) (sp2 | 0x2000);
    } else if (sp2 < 0x61U) {
        sp4 = -1;
    } else if (sp2 < 0x7BU) {
        sp4 = (s32) (s16) (sp2 | 0x2000);
    } else {
        sp4 = -1;
    }
    return sp4;
}

void func_000D41D4(void) {
    D_00136CDA = D_00137E22;
    do {
        D_00137BEE = 1;
        D_001360FA = func_000C69E4();
        if (D_001360FA & 2) {
            func_000D42F4();
        }
    } while (((D_001360FA & 0x20) == 0));
    func_000C67B8(0);
}

void func_000D4258(void) {
    u16 sp0;

    D_001360BA = D_00137E22;
    D_00136CD8 = 0;
    D_00136CD6 = 0;
    D_00137BDE = 0;
    D_00136106 = 0;
    D_00136108 = 0;
    func_000C67B8(0);
    func_000D41D4();
    if (D_001360BC != 0) {
        sp0 = 2;
    } else {
        sp0 = 1;
    }
    D_001360D2 = (s16) sp0;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D42F4);

extern void w72_1E2C(s16) __asm__("func_000D1E2C");
extern void w72_67B8(s32) __asm__("func_000C67B8");
extern void w72_F91C(u8 *, u8 *) __asm__("func_000AF91C");
extern s16 w72_sBA __asm__("D_001360BA");
extern s16 w72_sBC __asm__("D_001360BC");
extern u16 w72_uBC __asm__("D_001360BC");
extern u16 w72_uBE __asm__("D_001360BE");
extern u8 w72_kC0[] __asm__("D_00136BC0");
extern u8 w72_kF3[] __asm__("D_00136BF3");
extern u16 w72_uD8 __asm__("D_00136CD8");
extern u16 w72_uD6 __asm__("D_00136CD6");
extern u8 w72_k2A[] __asm__("D_00135E2A");
extern u8 w72_kEA[] __asm__("D_00137BEA");
extern u16 w72_uE8 __asm__("D_001360E8");
extern void func_000D4A24_v100(s16) __asm__("func_000D4A24");
void func_000D4A24_v100(s16 a) {
    s16 b;
    if (w72_sBA < 0x15) a = 0;
    if (a != 0) {
        for (;;) {
            if (w72_sBC <= 0) break;
            if (a >= w72_kC0[w72_sBC]) break;
            w72_uBC = w72_uBC - 1;
        }
        if (w72_sBC > 0) w72_uBC = w72_uBC - 1;
        if (w72_sBC > 0) w72_uBC = w72_uBC - 1;
    }
    w72_uBC = 0;
    w72_1E2C(w72_sBC);
    w72_uD8 = w72_kC0[w72_sBC];
    w72_uD6 = w72_uD8;
    w72_uBE = w72_kF3[w72_sBC];
    w72_67B8(0);
    b = w72_uBC;
    if (b < 0xB) {
        w72_F91C(w72_k2A + b * 4, w72_kEA);
        w72_67B8(1);
    }
    w72_uE8 = 0;
}

extern void func_000D1E2C(s32);
extern u16 g136CD8 __asm__("D_00136CD8");
extern u16 g136CD6 __asm__("D_00136CD6");
extern u16 g1360BE __asm__("D_001360BE");
extern u16 g1360BC __asm__("D_001360BC");
extern u16 g1360E6 __asm__("D_001360E6");
extern u16 g136106 __asm__("D_00136106");
extern u16 g136108 __asm__("D_00136108");
extern u16 g1360E4 __asm__("D_001360E4");
extern u16 g1360E0 __asm__("D_001360E0");
extern u16 g1360E2 __asm__("D_001360E2");
extern u16 g1360DE __asm__("D_001360DE");
extern u16 g1360DC __asm__("D_001360DC");
extern u16 g1360B8 __asm__("D_001360B8");
extern u16 g1360BA __asm__("D_001360BA");
extern u16 g1360B6 __asm__("D_001360B6");
extern u16 g137E22 __asm__("D_00137E22");
extern u16 g137E24 __asm__("D_00137E24");
extern u16 g1360D6 __asm__("D_001360D6");
extern u8 g138094 __asm__("D_00138094");
extern u8 g138095 __asm__("D_00138095");
extern u16 g1360C4 __asm__("D_001360C4");
extern u16 g137D24 __asm__("D_00137D24");
extern u8 g135E2A[] __asm__("D_00135E2A");
extern u8 g137BE2[] __asm__("D_00137BE2");
extern u8 g137BEA[] __asm__("D_00137BEA");
extern void func_000D4BD0_v100() __asm__("func_000D4BD0");
void func_000D4BD0_v100() {
    s16 i;
    g136CD8 = 0;
    g136CD6 = 0;
    g1360BE = 0;
    g1360BC = 0;
    g1360E6 = 0;
    g136106 = 0;
    g136108 = 0;
    g1360E4 = 0;
    g1360E0 = 0;
    g1360E2 = 0;
    g1360DE = 0;
    g1360DC = 0;
    g1360B8 = 0;
    g1360BA = 0;
    g1360B6 = 0;
    g137E22 = 0;
    g137E24 = 0;
    g1360D6 = 0;
    g138094 = 0;
    g138095 = 0;
    g1360C4 = 0;
    for (i = 0; i < 4; i++) {
        g137BEA[i] = g137BE2[i] = g135E2A[i] = 0;
    }
    func_000D1E2C(0);
    g137D24 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D4D08);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D5554);

extern u16 D_0013610C_u __asm__("D_0013610C");
extern s16 D_0013610C_s __asm__("D_0013610C");
extern u16 D_00136110_u __asm__("D_00136110");
extern s16 D_0013610A_s __asm__("D_0013610A");
extern char D_00136490_w70[] __asm__("D_00136490");
extern void w70_F820(s16, char*, char*) __asm__("func_000AF820");
extern void func_000D596C_v100(u16, u16, s16, s32) __asm__("func_000D596C");
void func_000D596C_v100(u16 a, u16 b, s16 c, s32 d) {
    D_0013610C_u = D_0013610C_u + b;
    D_00136110_u = D_00136110_u + b;
    w70_F820(c, &D_00136490_w70[D_0013610A_s], &D_00136490_w70[D_0013610C_s]);
    w70_F820(b, (char*)d, &D_00136490_w70[D_0013610A_s]);
}

extern void w69_F820(s32, u8 *, u8 *) __asm__("func_000AF820");
extern u8 D_00137BF0_w69b[] __asm__("D_00137BF0");
extern u8 D_00137C56_w69[] __asm__("D_00137C56");
extern void func_000D5A34_v100(s16, s16, s16) __asm__("func_000D5A34");
void func_000D5A34_v100(s16 a, s16 b, s16 c) {
    w69_F820(c, D_00137BF0_w69b + b, D_00137BF0_w69b + a);
    w69_F820(c * 2, D_00137C56_w69 + b * 2, D_00137C56_w69 + a * 2);
}

extern void w69_F820b(s32, u8 *, u8 *) __asm__("func_000AF820");
extern u8 D_00136A90_w69[] __asm__("D_00136A90");
extern u8 D_00136AF6_w69[] __asm__("D_00136AF6");
extern void func_000D5AD4_v100(s16, s16, s16) __asm__("func_000D5AD4");
void func_000D5AD4_v100(s16 a, s16 b, s16 c) {
    w69_F820b(c, D_00136A90_w69 + b, D_00136A90_w69 + a);
    w69_F820b(c * 2, D_00136AF6_w69 + b * 2, D_00136AF6_w69 + a * 2);
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D5B74);

extern void w72_5B74(void) __asm__("func_000D5B74");
extern void w72_6E30(void) __asm__("func_000B6E30");
extern s16 w72_s22 __asm__("D_00137E22");
extern s16 w72_s6B6 __asm__("D_001360B6");
extern u16 w72_u56 __asm__("D_00137C56");
extern u8 w72_k083 __asm__("D_00138083");
extern u8 w72_kF0 __asm__("D_00137BF0");
extern u16 w72_uBA __asm__("D_001360BA");
extern u16 w72_uBC __asm__("D_001360BC");
extern u16 w72_uBE __asm__("D_001360BE");
extern s16 func_000D6090_v100(void) __asm__("func_000D6090");
s16 func_000D6090_v100(void) {
    s16 r;
    u8 c;
    u16 s;
    r = 0;
    if (w72_s22 != 0 && w72_s6B6 == 0 && (w72_u56 & 0xC00) == 0 && !((w72_u56 & 0x80) && (w72_u56 & 4)) && w72_k083 != 1) {
        c = w72_kF0;
        if ((c > 0x40 && c < 0x5B) || (c > 0x60 && c < 0x7B)) {
            s = w72_uBA;
            w72_uBA = 1;
            w72_5B74();
            w72_6E30();
            if (c != w72_kF0) {
                w72_uBC = 0;
                w72_uBE = 0;
                r = 1;
            } else {
                w72_uBA = s;
            }
        }
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D61E0);

extern s16 D_001360BA_w69 __asm__("D_001360BA");
extern s16 D_00137E22_w69 __asm__("D_00137E22");
extern u16 D_00137E22_w69u __asm__("D_00137E22");
extern void func_000D645C_v100() __asm__("func_000D645C");
void func_000D645C_v100() {
    if (D_001360BA_w69 > D_00137E22_w69) {
        D_001360BA_w69 = D_00137E22_w69u;
    }
}

void func_000B6E30(void) {

}

extern void func_000B6E4C_v100() __asm__("func_000B6E4C");
void func_000B6E4C_v100() {
}

void func_000D64DC(void) {
    D_001360BA = D_00137E22;
    D_001360B8 = 0;
    D_001360B6 = 0;
}

typedef struct W69_6518 W69_6518; struct W69_6518 { s16 p[5]; s16 f; };
extern s16 D_00137E1C_w69[] __asm__("D_00137E1C");
extern s16 func_000D6518_v100(s16) __asm__("func_000D6518");
s16 func_000D6518_v100(s16 a) {
    s16 i;
    i = a;
    if (i > 0) {
        i = i - 1;
        while (i > 0) {
            if (((W69_6518 *)(i * 2 + (s32)D_00137E1C_w69))->f != -1) {
                break;
            }
            i = i - 1;
        }
    }
    return i;
}

typedef struct W69_65B0 W69_65B0; struct W69_65B0 { s16 p[5]; s16 f; };
extern s16 D_00137E22_w69d __asm__("D_00137E22");
extern u16 D_00137E22_w69du __asm__("D_00137E22");
extern s16 D_00137E1C_w69b[] __asm__("D_00137E1C");
extern s16 func_000D65B0_v100(s16) __asm__("func_000D65B0");
s16 func_000D65B0_v100(s16 a) {
    s16 i;
    i = a;
    if (i < D_00137E22_w69d) {
        i = i + 1;
        while (i < D_00137E22_w69d) {
            if (((W69_65B0 *)(i * 2 + (s32)D_00137E1C_w69b))->f != -1) {
                break;
            }
            i = i + 1;
        }
    } else {
        i = D_00137E22_w69du;
    }
    return i;
}

typedef struct W86P W86P; struct W86P { u16 pad[5]; u16 f; };
extern u8 w86_g137BF0[] __asm__("D_00137BF0");
extern u8 w86_g136361[] __asm__("D_00136361");
extern u8 w86_g1364F8[] __asm__("D_001364F8");
extern u8 w86_g1363C6[] __asm__("D_001363C6");
extern u8 w86_g137D44[] __asm__("D_00137D44");
extern u8 w86_g137D2F[] __asm__("D_00137D2F");
extern u8 w86_g1360C0 __asm__("D_001360C0");
extern s16 w86_g1360C2 __asm__("D_001360C2");
extern u8 w86_g1360C2b __asm__("D_001360C2");
extern u8 w86_g135E8A __asm__("D_00135E8A");
extern u8 w86_g135E57 __asm__("D_00135E57");
extern u16 w86_g137C56 __asm__("D_00137C56");
extern u16 w86_g135EBE __asm__("D_00135EBE");
extern s16 w86_g1360F0 __asm__("D_001360F0");
extern s16 w86_g137E22 __asm__("D_00137E22");
extern s32 w86_g13E7EC __asm__("D_0013E7EC");
extern u16 w86_g137E1C[] __asm__("D_00137E1C");
extern u16 w86_g1360F4 __asm__("D_001360F4");
extern s16 w86_g1360D2 __asm__("D_001360D2");
extern u16 w86_g1360BA __asm__("D_001360BA");
extern u16 w86_g13AC46 __asm__("D_0013AC46");
extern u16 w86_g13AC48 __asm__("D_0013AC48");
extern s16 w86_g137D22 __asm__("D_00137D22");
extern u8 w86_g137D2E __asm__("D_00137D2E");
extern void w86_fAF820(s32, u8 *, u8 *) __asm__("func_000AF820");
extern void w86_fAFD50(s32, s32, s32, u8 *, u8 *) __asm__("func_000AFD50");
extern void w86_fE209C(s32, u8 *, s32) __asm__("func_000E209C");
extern void w86_fDB564(u8 *, s32, s32, u8 *, s32, s32, s32) __asm__("func_000DB564");
extern void w86_fD9D0C(s32) __asm__("func_000D9D0C");
extern void w86_fDA0C4() __asm__("func_000DA0C4");
extern void func_000D666C_v100(s16 n) __asm__("func_000D666C");
void func_000D666C_v100(s16 n) {
    w86_fAF820(n < 0x3D ? n : 0x3C, w86_g137BF0, w86_g136361);
    w86_g1360C2 = n;
    w86_g135E8A = w86_g1360C2 < 0x3D ? w86_g1360C2b : 0x3C;
    w86_g135EBE = w86_g137C56;
    w86_fAFD50(0, 0, n, w86_g1364F8, &w86_g1360C0);
    w86_g135E57 = w86_g1360C0;
    w86_g1360F0 = 1;
    w86_fE209C(w86_g13E7EC, w86_g137BF0, w86_g137E22);
    w86_fDB564(w86_g137BF0, w86_g135E8A, w86_g135E8A, w86_g1364F8, w86_g135E57, w86_g135E57, 0);
    w86_g1360F4 = ((W86P *)(n * 2 + (s32)w86_g137E1C))->f;
    if (w86_g1360D2 == 8) w86_g13AC46 = w86_g1360BA;
    w86_fD9D0C(n);
    w86_g13AC48 = w86_g1360F4;
    w86_fDA0C4();
    w86_g137D22 = 0;
    if (w86_g1360C2 < 0x15) {
        w86_g137D22 = 2;
        w86_g137D2E = w86_g1360C2b;
        w86_fAF820(w86_g1360C2, w86_g136361, w86_g137D2F);
        w86_fAF820(w86_g1360C2 * 2, w86_g1363C6, w86_g137D44);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D68A8);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D7410);

extern s32 func_000D7D4C_v100(s16, u8 *) __asm__("func_000D7D4C");
extern s32 w69_3E1C(s32) __asm__("func_000C3E1C");
s32 func_000D7D4C_v100(s16 a, u8 *b) {
    s32 r;
    if (a >= 3 && w69_3E1C(b[a - 1]) && !w69_3E1C(b[a - 2])) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

extern s16 D_00137E22_w69c __asm__("D_00137E22");
extern s16 D_001360B6_w69 __asm__("D_001360B6");
extern s16 D_001360D2_w69 __asm__("D_001360D2");
extern s16 D_00138090_w69 __asm__("D_00138090");
extern void w69_4BD0() __asm__("func_000D4BD0");
extern void func_000D7DE8_v100() __asm__("func_000D7DE8");
void func_000D7DE8_v100() {
    if (D_00137E22_w69c == 0 && D_001360B6_w69 == 0) {
        w69_4BD0();
        D_001360D2_w69 = 0;
    }
    D_00138090_w69 = 5;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D7E48);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D85C8);

extern u8 D_00135E2A_w69[] __asm__("D_00135E2A");
extern u8 D_00137BE2_w69[] __asm__("D_00137BE2");
extern u8 D_00137BEA_w69[] __asm__("D_00137BEA");
extern void func_000D8A08_v100() __asm__("func_000D8A08");
void func_000D8A08_v100() {
    s16 i;
    for (i = 0; i < 4; i++) {
        D_00137BEA_w69[i] = D_00137BE2_w69[i] = D_00135E2A_w69[i] = 0;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D8A80);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D8CB4);

extern s16 k360BCs __asm__("D_001360BC");
extern u16 k360BCu __asm__("D_001360BC");
extern s16 k360BEs __asm__("D_001360BE");
extern u16 k360BEu __asm__("D_001360BE");
extern s16 k37E22s __asm__("D_00137E22");
extern u16 k37E22u __asm__("D_00137E22");
extern u16 k37E24 __asm__("D_00137E24");
extern u8 k36BF3[] __asm__("D_00136BF3");
extern u8 k36BF2[] __asm__("D_00136BF2");
extern u8 k36BC0[] __asm__("D_00136BC0");
extern u8 k36BBF[] __asm__("D_00136BBF");
extern u16 k37E1C[] __asm__("D_00137E1C");
extern void func_000D9154_v100(s16, s16) __asm__("func_000D9154");
void func_000D9154_v100(s16 a, s16 b) {
    while (k360BCs != 0) {
        if (k360BCs + a < 0x32 && k360BEs + b < 0x65) break;
        k360BEu = k360BEu - (k36BF3[k360BCs] - k36BF2[k360BCs]);
        k37E22u = k37E22u - (k36BC0[k360BCs] - k36BBF[k360BCs]);
        k37E24 = ((struct { u16 pad[5]; u16 f; } *)(k37E22s * 2 + (s32)k37E1C))->f;
        k360BCu = k360BCu - 1;
    }
}

typedef struct W72_C W72_C; struct W72_C { u8 p[0xC]; u16 f; };
extern s32 w72_A75C(s16) __asm__("func_000DA75C");
extern u8 w72_k560[] __asm__("D_00136560");
extern u8 w72_k55F[] __asm__("D_0013655F");
extern u16 w72_uBE __asm__("D_001360BE");
extern u8 w72_kBF4 __asm__("D_00136BF4");
extern u16 w72_u5CA __asm__("D_001365CA");
extern u8 w72_kC63 __asm__("D_00136C63");
extern s16 w72_s106 __asm__("D_00136106");
extern u8 w72_k4CC[] __asm__("D_001374CC");
extern void func_000D9294_v100(void) __asm__("func_000D9294");
void func_000D9294_v100(void) {
    s16 i;
    s16 n;
    i = 0;
    n = 0;
    do {
        if (w72_A75C(w72_k560[i] << 8) != 0) {
            i++;
            n++;
        }
        i++;
        n++;
    } while (n < 100);
    if (n >= 101) {
        i--;
        w72_k55F[i] = 0x20;
    }
    w72_uBE = i;
    w72_kBF4 = w72_uBE;
    w72_u5CA = w72_u5CA | 0x400;
    w72_kC63 = 0;
    if (w72_s106 != 0) {
        ((W72_C *)(w72_k4CC + w72_s106 * 12))->f = ((W72_C *)(w72_k4CC + w72_s106 * 12))->f | 0x400;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D93F8);

extern void w74_F820(s16, u8 *, u8 *) __asm__("func_000AF820");
extern s16 w74_s60D2 __asm__("D_001360D2");
extern u16 w74_s60DA __asm__("D_001360DA");
extern s16 w74_s7BDE __asm__("D_00137BDE");
extern s16 w74_s74E0 __asm__("D_001374E0");
extern u8 w74_kBF4 __asm__("D_00136BF4");
extern u8 w74_k560[] __asm__("D_00136560");
extern u8 w74_kC26[] __asm__("D_00136C26");
extern u8 w74_kCDE[] __asm__("D_00136CDE");
extern u8 w74_k5C8[] __asm__("D_001365C8");
extern u8 w74_k4D6[] __asm__("D_001374D6");
extern void func_000D9804_v100() __asm__("func_000D9804");
void func_000D9804_v100() {
    if (w74_s60D2 == 2) {
        w74_s60DA = w74_kBF4;
        w74_F820((s16)(*(volatile u16 *)&w74_s60DA + 0), w74_k560, w74_kC26);
    }
    w74_F820(w74_s7BDE = w74_s60DA, w74_kC26, w74_kCDE);
    w74_F820(12, w74_k5C8, w74_k4D6);
    w74_s74E0 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D98C4);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D9A58);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000D9D0C);

extern void func_000AF820(s32, s32, s32);
extern s16 g37E22 __asm__("D_00137E22");
extern s16 g360F4s __asm__("D_001360F4");
extern u16 g360F4u __asm__("D_001360F4");
extern s16 g360C2s __asm__("D_001360C2");
extern u16 g360C2u __asm__("D_001360C2");
extern u8 g37EF0[] __asm__("D_00137EF0");
extern u8 g3AD14[] __asm__("D_0013AD14");
extern u8 g37C56[] __asm__("D_00137C56");
extern u8 g363C6[] __asm__("D_001363C6");
extern u16 g37E24 __asm__("D_00137E24");
extern u16 g3AC38 __asm__("D_0013AC38");
extern u16 g360BC __asm__("D_001360BC");
extern u16 g3AC3A __asm__("D_0013AC3A");
extern u16 g36CD6 __asm__("D_00136CD6");
extern u16 g3AC3C __asm__("D_0013AC3C");
extern u16 g36CD8 __asm__("D_00136CD8");
extern u16 g3AC3E __asm__("D_0013AC3E");
extern u16 g360BE __asm__("D_001360BE");
extern u16 g3AC40 __asm__("D_0013AC40");
extern u16 g360E8 __asm__("D_001360E8");
extern u16 g3AC42 __asm__("D_0013AC42");
extern u16 g3AC44 __asm__("D_0013AC44");
extern u16 g360D2 __asm__("D_001360D2");
extern u16 g3AC36 __asm__("D_0013AC36");
extern u16 g3AC34 __asm__("D_0013AC34");
extern void func_000D9F9C_v100() __asm__("func_000D9F9C");
void func_000D9F9C_v100() {
    if (g37E22 != 0) {
        func_000AF820(g360F4s, (s32)g37EF0, (s32)g3AD14);
        func_000AF820(g360C2s << 1, (s32)g37C56, (s32)g363C6);
    } else {
        g3AC38 = g37E24;
        g3AC3A = g360BC;
        g3AC3C = g36CD6;
        g3AC3E = g36CD8;
        g3AC40 = g360BE;
        g3AC42 = g360E8;
        g3AC44 = g360C2u;
    }
    g3AC36 = g360D2;
    g3AC34 = 1;
    g37E24 = g37E24 - g360F4u;
}

void func_000DA0C4(void) {
    if ((D_0013AC48 < 0x65) && (D_001360C2 < 0x3D)) {

    } else {
        D_0013AC34 = 0;
    }
    if (D_001360C2 >= 0x3D) {
        D_001360C2 = 0x3C;
    }
}

void func_000DA138(void) {
    D_00136106 = 0;
    D_001360E6 = 0;
    D_00136108 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DA16C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DA39C);

extern void w69_A6DC(s32, s32, s32) __asm__("func_000DA6DC");
extern void func_000DA698_v100(s32, u16) __asm__("func_000DA698");
void func_000DA698_v100(s32 a, u16 b) {
    w69_A6DC(a, (u8)b, 0);
}


u8 *func_000DA6DC(u8 *arg0, u8 arg1, u8 arg2) {
    while (*arg0 != arg1) {
        if (*arg0++ == arg2) {
            return NULL;
        }
    }
    return arg0;
}

extern s32 func_000DA75C_v100(s16) __asm__("func_000DA75C");
s32 func_000DA75C_v100(s16 a) {
    s32 r;
    if (a >= 0) {
        r = 0;
    } else if ((u16)a <= 0x9FFF) {
        r = 1;
    } else if ((u16)a <= 0xDFFF) {
        r = 0;
    } else {
        r = 1;
    }
    return r;
}

extern s16 func_000DA7DC_v100(s16) __asm__("func_000DA7DC");
s16 func_000DA7DC_v100(s16 a) {
    a = a & 0xFF;
    if (a >= 0x61 && a < 0x7B) {
        a = a - 0x20;
    }
    return a;
}

extern s32 w69_A8CC(s32, s32) __asm__("func_000DA8CC");
extern s32 func_000DA83C_v100(s16, u8, u8) __asm__("func_000DA83C");
s32 func_000DA83C_v100(s16 a, u8 b, u8 c) {
    s32 r;
    if (a == 0 && c == 0xDE && b == 0xB3) {
        r = 1;
    } else {
        r = w69_A8CC(b, c);
    }
    return r;
}

extern s32 w69_A96C(s32) __asm__("func_000DA96C");
extern s32 w69_A9D8b(s32) __asm__("func_000DA9D8");
extern s32 func_000DA8CC_v100(u8, u8) __asm__("func_000DA8CC");
s32 func_000DA8CC_v100(u8 a, u8 b) {
    s32 r;
    if (b == 0xDE && w69_A96C(a)) {
        r = 1;
    } else if (b != 0xDE && b != 0xDF) {
        r = 0;
    } else {
        r = w69_A9D8b(a);
    }
    return r;
}

extern s32 w69_A9D8(s32) __asm__("func_000DA9D8");
extern s32 func_000DA96C_v100(u8) __asm__("func_000DA96C");
s32 func_000DA96C_v100(u8 a) {
    s32 r;
    if (a >= 0xB6 && a < 0xC5) {
        r = 1;
    } else {
        r = w69_A9D8(a);
    }
    return r;
}

extern s32 func_000DA9D8_v100(u8) __asm__("func_000DA9D8");
s32 func_000DA9D8_v100(u8 a) {
    s32 r;
    if (a >= 0xCA && a < 0xCF) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

extern s32 func_000DAA30_v100(s16) __asm__("func_000DAA30");
s32 func_000DAA30_v100(s16 a) {
    s32 r;
    if (a == 0xDE) {
        r = 1;
    } else if (a == 0xDF) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

extern u16 func_000DAA94_v100(u16) __asm__("func_000DAA94");
u16 func_000DAA94_v100(u16 a) {
    u16 t;
    if (a > 0x9FFF) {
        a = a - (u16)0xB100;
    } else {
        a = a - 0x7100;
    }
    t = a & 0xFF;
    a = ((a & 0xFF00) << 1) + t + 0x100;
    if ((a & 0xFF) >= 0x80) {
        a = a - 1;
    }
    if ((a & 0xFF) >= 0x9E) {
        a = a - 0x7D;
        a = a + 0x100;
    } else {
        a = a - 0x1F;
    }
    return a;
}

extern s32 func_000DAB78_v100(u16) __asm__("func_000DAB78");
s32 func_000DAB78_v100(u16 a) {
    s32 r;
    if (a >= 0xE040 && a <= 0xEB9E) {
        r = 1;
    } else if (a <= 0x989E) {
        r = 0;
    } else if (a > 0x9FFC) {
        r = 0;
    } else {
        r = 1;
    }
    return r;
}

extern s32 func_000DAC14_v100(u8) __asm__("func_000DAC14");
s32 func_000DAC14_v100(u8 a) {
    s32 r;
    if (a == 0x7F) {
        r = -1;
    } else if (a < 0x40) {
        r = -1;
    } else if (a >= 0xFD) {
        r = -1;
    } else {
        r = 0;
    }
    return r;
}

extern s32 D_0013E6BC_w69 __asm__("D_0013E6BC");
extern s32 D_0013E6C0_w69 __asm__("D_0013E6C0");
extern s32 D_0013E6C4_w69 __asm__("D_0013E6C4");
extern u8 D_0013E6C8_w69[] __asm__("D_0013E6C8");
extern void w69_F7DC(u8 *, s32) __asm__("func_000AF7DC");
extern void func_000DAC94_v100(s32, s32) __asm__("func_000DAC94");
void func_000DAC94_v100(s32 a, s32 b) {
    D_0013E6BC_w69 = 0;
    D_0013E6C0_w69 = a;
    D_0013E6C4_w69 = b;
    w69_F7DC(D_0013E6C8_w69, 0x100);
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DACF0);

s32 func_000DB0F0(void) {
    return D_0013E6BC;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DB114);

extern void func_000DB364_v100(s32) __asm__("func_000DB364");
void func_000DB364_v100(s32 a) {
}

typedef struct W72_5C W72_5C; struct W72_5C { u8 p[0x5C]; u8 b5C; u8 b5D; u8 b5E; };
extern void w72_C364(void) __asm__("func_000CC364");
extern s32 w72_209C(s32, u8 *, s32) __asm__("func_000E209C");
extern void w72_F820(s32, u8 *, u8 *) __asm__("func_000AF820");
extern void w72_19A4(s32, s32) __asm__("func_000E19A4");
extern s16 w72_F598(s32) __asm__("func_000AF598");
extern void w72_B564(s32, s16, s16, s32, s16, s16, s16) __asm__("func_000DB564");
extern s16 w72_s22 __asm__("D_00137E22");
extern u8 w72_k7BF0[] __asm__("D_00137BF0");
extern u8 w72_k421C[] __asm__("D_0014421C");
extern s32 w72_k7EC __asm__("D_0013E7EC");
extern void func_000DB384_v100(s32) __asm__("func_000DB384");
void func_000DB384_v100(s32 a) {
    s16 x;
    s16 y;
    u16 z;
    if (a == 0) return;
    w72_C364();
    w72_209C(w72_k7EC, w72_k7BF0, w72_s22);
    w72_F820(w72_s22, w72_k7BF0, w72_k421C);
    w72_k421C[w72_s22] = 0;
    if ((((W72_5C *)a)->b5C & 0x78) == 8) {
        z = (((W72_5C *)a)->b5D << 8) + ((W72_5C *)a)->b5E;
        w72_19A4(w72_k7EC, z);
        func_000DB364_v100(a);
    } else {
        x = w72_F598(a);
        y = w72_F598(a + 0x1F);
        w72_B564(a, x, x, a + 0x1F, y, y, 0);
        func_000DB364_v100(a);
    }
}

typedef struct W69_B4CC W69_B4CC; struct W69_B4CC { u8 p[0x5C]; u8 b5C; u8 b5D; u8 b5E; };
extern s32 D_0013E7EC_w69 __asm__("D_0013E7EC");
extern s32 w69_86AC(s32, s32) __asm__("func_000E86AC");
extern s32 func_000DB4CC_v100(W69_B4CC *) __asm__("func_000DB4CC");
s32 func_000DB4CC_v100(W69_B4CC *a) {
    s32 t;
    s16 v;
    s32 r;
    t = 0;
    if (a == 0) {
        r = 0;
    } else {
        if ((a->b5C & 0x78) == 8) {
            v = (a->b5D << 8) + a->b5E;
            t = w69_86AC(D_0013E7EC_w69, (u16)v);
        }
        r = 0;
    }
    return r;
}

extern u16 D_00144FA4_w70c __asm__("D_00144FA4");
extern s32 D_0013E7EC_w70 __asm__("D_0013E7EC");
extern void w70_62CC(s32, s32*) __asm__("func_000E62CC");
extern void func_000DB564_v100(s32, s16, s16, s32, s16, s16, s16) __asm__("func_000DB564");
void func_000DB564_v100(s32 a, s16 b, s16 c, s32 d, s16 e, s16 f, s16 g) {
    s32 v[7];
    if ((D_00144FA4_w70c & 1) == 0) {
        return;
    }
    if (a != 0 && d != 0 && b > 0 && e > 0 && c > 0 && f > 0) {
        v[0] = b;
        v[1] = e;
        v[2] = c;
        v[3] = f;
        v[4] = g;
        v[5] = a;
        v[6] = d;
        w70_62CC(D_0013E7EC_w70, v);
    }
}

extern s16 D_0013815A_s __asm__("D_0013815A");
extern u16 D_0013815A_u __asm__("D_0013815A");
extern s16 D_00138158_w70b __asm__("D_00138158");
typedef struct W70M W70M; struct W70M { char pad[0x78]; };
extern struct W70M D_00138160_w70b[] __asm__("D_00138160");
extern s16 w70_BACC(s32, s32, struct W70M*, s32) __asm__("func_000DBACC");
extern s32 func_000DB660_v100(s32, s16, s32) __asm__("func_000DB660");
s32 func_000DB660_v100(s32 a, s16 b, s32 c) {
    s16 res;
    s32 r;
    while (D_0013815A_s < D_00138158_w70b) {
        res = w70_BACC(a, b, &D_00138160_w70b[D_0013815A_s], c);
        if (res == 1) {
            r = 1;
            goto e;
        }
        if (D_0013815A_s == D_00138158_w70b - 1) {
            break;
        }
        D_0013815A_u = D_0013815A_u + 1;
    }
    r = 0;
e:
    return r;
}

typedef struct W70L W70L; struct W70L { char pad0[0x1C]; u16 f1C; u16 f1E; u16 f20; char pad1[0x1A]; s32 f3C; u16 f40; s16 f42; char pad2[0x30]; s32 f74; };
extern u16 D_00144FA2_w70 __asm__("D_00144FA2");
extern s16 D_0013815A_w70 __asm__("D_0013815A");
extern s16 D_00138158_w70 __asm__("D_00138158");
extern struct W70L D_00138160_w70[] __asm__("D_00138160");
extern void w70_B660(s32, s32, s32) __asm__("func_000DB660");
extern void func_000DB754_v100(s32, s32, s32, s32) __asm__("func_000DB754");
void func_000DB754_v100(s32 a, s32 b, s32 c, s32 d) {
    u16 i;
    struct W70L* p;
    D_00144FA2_w70 = d;
    D_0013815A_w70 = 0;
    for (i = 0; (s16)i < D_00138158_w70; i++) {
        p = (struct W70L*)((s16)i * 0x78 + (s32)D_00138160_w70);
        p->f1E = 0;
        p->f20 = 0;
        p->f3C = 0;
        p->f40 = 0;
        p->f42 = -1;
        p->f1C = 0;
        p->f74 = 0;
    }
    w70_B660(a, (s16)b, c);
}

extern void w69_B660(s32, s32, s32) __asm__("func_000DB660");
extern void func_000DB844_v100(s32, s32, s32) __asm__("func_000DB844");
void func_000DB844_v100(s32 a, s32 b, s32 c) {
    w69_B660(a, (s16)b, c);
}

extern s16 w69_BACC(s32, s32, u8 *, s32) __asm__("func_000DBACC");
extern u8 D_0013ABB8_w69b[] __asm__("D_0013ABB8");
extern s32 func_000DB888_v100(s32, s16, s32) __asm__("func_000DB888");
s32 func_000DB888_v100(s32 a, s16 b, s32 c) {
    s16 r;
    s32 t;
    r = w69_BACC(a, b, D_0013ABB8_w69b, c);
    if (r == 1) {
        t = 1;
    } else {
        t = 0;
    }
    return t;
}

extern s16 D_0013ABD6_w69 __asm__("D_0013ABD6");
extern s16 D_0013ABD8_w69 __asm__("D_0013ABD8");
extern s16 D_0013ABD4_w69 __asm__("D_0013ABD4");
extern u16 D_00144FA2_w69 __asm__("D_00144FA2");
extern void w69_B888b(s32, s32, s32) __asm__("func_000DB888");
extern void func_000DB900_v100(s32, s32, s32, s32) __asm__("func_000DB900");
void func_000DB900_v100(s32 a, s32 b, s32 c, s32 d) {
    D_0013ABD6_w69 = 0;
    D_0013ABD8_w69 = 0;
    D_0013ABD4_w69 = 0;
    D_00144FA2_w69 = d;
    w69_B888b(a, (s16)b, c);
}

extern void w69_B888(s32, s32, s32) __asm__("func_000DB888");
extern void func_000DB96C_v100(s32, s32, s32) __asm__("func_000DB96C");
void func_000DB96C_v100(s32 a, s32 b, s32 c) {
    w69_B888(a, (s16)b, c);
}

extern u16 D_00144FA4_w70 __asm__("D_00144FA4");
extern s16 func_000DB9B0_v100(s32) __asm__("func_000DB9B0");
s16 func_000DB9B0_v100(s32 a) {
    u16 old;
    old = D_00144FA4_w70;
    D_00144FA4_w70 = (u16)a;
    return old;
}

extern s32 func_000DB9EC_v100(u8*, u8*, s16, s16) __asm__("func_000DB9EC");
s32 func_000DB9EC_v100(u8* a, u8* b, s16 n, s16 m) {
    u16 i;
    s32 r;
    for (i = 0; (s16)i < n; i++) {
        if ((s16)i >= m) {
            r = 1;
            goto e;
        }
        if (*a != *b) {
            r = (s16)(*a - *b);
            goto e;
        }
        a++;
        b++;
    }
    r = 0;
e:
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DBACC);

extern void w69_DEAA4(s32, s32) __asm__("func_000DEAA4");
extern void func_000DC5F0_v100(s32, s32) __asm__("func_000DC5F0");
void func_000DC5F0_v100(s32 a, s32 b) {
    w69_DEAA4(a, b);
}

extern void w69_DEB9C(s32, s32, s32) __asm__("func_000DEB9C");
extern void func_000DC628_v100(s32, s32, s32) __asm__("func_000DC628");
void func_000DC628_v100(s32 a, s32 b, s32 c) {
    w69_DEB9C(a, b, c);
}

extern void w69_DED0C(s32, s32) __asm__("func_000DED0C");
extern void func_000DC668_v100(s32, s32) __asm__("func_000DC668");
void func_000DC668_v100(s32 a, s32 b) {
    w69_DED0C(a, b);
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DC6A0);

s32 func_000DC8D8(void) {
    return D_0013ABC4;
}

extern s32 D_0013ABC8_w69c __asm__("D_0013ABC8");
extern s32 D_0013ABBC_w69c __asm__("D_0013ABBC");
extern s32 D_0013ABD0_w69 __asm__("D_0013ABD0");
extern s32 w69_CE84b(s32, s32, s32, s32, s32) __asm__("func_000DCE84");
extern s32 func_000DC8FC_v100(s32) __asm__("func_000DC8FC");
s32 func_000DC8FC_v100(s32 a) {
    s32 r;
    if (D_0013ABC8_w69c == 0 || D_0013ABBC_w69c == 0 || a < 0) {
        r = -1;
    } else {
        D_0013ABD0_w69 = 0;
        r = w69_CE84b(a, 1, 0, 0, 0);
    }
    return r;
}

extern void w69_CE84(s32, s32, s32, s32, s32) __asm__("func_000DCE84");
extern void func_000DC98C_v100(s32, s32) __asm__("func_000DC98C");
void func_000DC98C_v100(s32 a, s32 b) {
    w69_CE84(-1, 1, a, b, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DC9D0);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DCBF4);

s32 func_000DCE54(void) {
    return D_0013ABC0 - D_0013ABC8;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DCE84);

extern u32 D_0013ABC0_w69 __asm__("D_0013ABC0");
extern u32 D_0013ABC8_w69 __asm__("D_0013ABC8");
extern s32 func_000DD210_v100(s16) __asm__("func_000DD210");
s32 func_000DD210_v100(s16 a) {
    s32 r;
    if (D_0013ABC0_w69 - D_0013ABC8_w69 < a) {
        r = 0;
    } else {
        r = 1;
    }
    return r;
}

extern u8* D_0013ABBC_w70 __asm__("D_0013ABBC");
extern u32 D_0013ABC8_w70 __asm__("D_0013ABC8");
extern u32 D_0013ABC0_w70 __asm__("D_0013ABC0");
extern void w70o_F820(u32, u8*, u8*) __asm__("func_000AF820");
extern s32 func_000DD26C_v100() __asm__("func_000DD26C");
s32 func_000DD26C_v100() {
    u32 i;
    u8* p;
    u32 end;
    u32 n;
    s16 x;
    s16 y;
    p = D_0013ABBC_w70;
    end = D_0013ABC8_w70;
    i = 0;
    do {
        x = p[i] & ~0x80;
        y = p[i + 1];
        if (y == 0) {
            n = x + i + 1;
            w70o_F820(end - n, p + n, p + i);
            end = end - x - 1;
        } else {
            i = x + i + 1;
        }
    } while (i < end);
    D_0013ABC8_w70 = end;
    return D_0013ABC0_w70 - D_0013ABC8_w70;
}

extern s32 D_0013ABBC_w69 __asm__("D_0013ABBC");
extern u8 D_0013ABB8_w69[] __asm__("D_0013ABB8");
extern s32 w69_D3F8(s32, s32, u8 *, s32) __asm__("func_000DD3F8");
extern s16 func_000DD38C_v100(s16, s32) __asm__("func_000DD38C");
s16 func_000DD38C_v100(s16 a, s32 b) {
    s16 r;
    r = -1;
    if (D_0013ABBC_w69) {
        r = w69_D3F8(a, b, D_0013ABB8_w69, 1);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DD3F8);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DE0D0);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DE3B0);

extern s32 func_000DE56C_v100(u8 *, u8 *, s16, s16) __asm__("func_000DE56C");
s32 func_000DE56C_v100(u8 *a, u8 *b, s16 c, s16 d) {
    s16 i;
    s32 r;
    i = 0;
    while (1) {
        if (*a != *b) {
            r = (s16)(*a - *b);
            break;
        }
        i++;
        if (i >= c && i < d) {
            r = 0;
            break;
        }
        if (i >= d && i < c) {
            r = 1;
            break;
        }
        if (i >= c && c == i) {
            r = 0;
            break;
        }
        a++;
        b++;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DE69C);

extern s32 D_0013ABBC_w69b __asm__("D_0013ABBC");
extern u16 D_0013ABC8_w69b __asm__("D_0013ABC8");
extern u16 D_0013ABC4_w69b __asm__("D_0013ABC4");
extern void w69_1BA4(s32, s32, u16 *) __asm__("func_000B1BA4");
extern void func_000DE7E0_v100() __asm__("func_000DE7E0");
void func_000DE7E0_v100() {
    u16 buf[2];
    s16 n;
    if (D_0013ABBC_w69b) {
        n = 4;
        n += 0x200;
        buf[0] = D_0013ABC8_w69b;
        buf[1] = D_0013ABC4_w69b;
        w69_1BA4(D_0013ABBC_w69b - n, 2, buf);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DE860);

extern s16 D_00137F9E_w69 __asm__("D_00137F9E");
extern u8 D_000DEBE4_w69[] __asm__("D_000DEBE4");
extern u8 D_0010BD1A_w69[] __asm__("D_0010BD1A");
extern u8 D_00137FA8_w69[] __asm__("D_00137FA8");
extern u8 D_00137FAC_w69[] __asm__("D_00137FAC");
extern void w69_F820c(s32, u8 *, u8 *) __asm__("func_000AF820");
extern void func_000DEA0C_v100() __asm__("func_000DEA0C");
void func_000DEA0C_v100() {
    w69_F820c(4, D_000DEBE4_w69 + D_00137F9E_w69 * 6 - 6, D_00137FA8_w69);
    w69_F820c(2, D_0010BD1A_w69 + D_00137F9E_w69 * 6, D_00137FAC_w69);
}

extern s16 w70_F598(s32) __asm__("func_000AF598");
extern s32 w70_0994(s32, s32, s16*) __asm__("func_000E0994");
extern s16 w70_0ACC(s32, s32, s32) __asm__("func_000E0ACC");
extern s32 func_000DEAA4_v100(s32, s16*) __asm__("func_000DEAA4");
s32 func_000DEAA4_v100(s32 a, s16* b) {
    s16 n;
    s16 x;
    s32 r;
    if (b == 0) {
        b = &x;
    }
    *b = 0;
    if (a == 0) {
        r = -5;
        goto e;
    }
    n = w70_F598(a);
    if (n >= 0x33) {
        r = -4;
        goto e;
    }
    if (n == 0) {
        r = -5;
        goto e;
    }
    if (w70_0994(a, n, b) != 0) {
        *b = w70_0ACC(a, n, *b);
        r = -5;
        goto e;
    }
    r = 0;
e:
    return r;
}

s32 func_000DEB9C(s32 arg0, s32 arg1, s32 arg2) {
    s16 n;
    u8 buf[0x21];
    s16 dummy;

    if (arg1 == 0) {
        arg1 = (s32) &dummy;
    }
    *(s16 *) arg1 = 0;
    if (arg0 == 0) {
        return -3;
    }
    n = func_000B0A08(arg0, func_000AF598((void *) arg0), buf, 0x20, 0);
    if (n == -1) {
        *(s16 *) arg1 = D_0013E7C8;
        return -3;
    }
    buf[n] = 0;
    if (n > 0x10) {
        return -2;
    }
    if (n == 0 || func_000E06D8(buf, n, 1)) {
        *(s16 *) arg1 = func_000E0ACC(buf, n, D_0013E7C8);
        return -3;
    }
    if (arg2 != 0) {
        func_000AF5F4(arg2, buf);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DED0C);

extern void w72_F7DC(u8 *, s32) __asm__("func_000AF7DC");
extern u16 w72_u278 __asm__("D_00136278");
extern u8 w72_k27A __asm__("D_0013627A");
extern u8 w72_k27B __asm__("D_0013627B");
extern u8 w72_k27C __asm__("D_0013627C");
extern u8 w72_k100[] __asm__("D_00136100");
extern s16 func_000DF054_v100(u8, s16) __asm__("func_000DF054");
s16 func_000DF054_v100(u8 c, s16 m) {
    s16 r;
    r = 2;
    if (m >= 4) goto e;
    if (m == 0) {
        w72_u278 = 0;
        w72_k27A = 0;
        w72_k27B = 0;
        w72_k27C = 0;
        w72_F7DC(w72_k100, 5);
    }
    if (c > 0x40 && c < 0x5B) goto e;
    w72_k100[0] = c;
    if (m == 0) {
        r = 1;
        goto e;
    }
    if (m == 1 && (w72_u278 & 0x7C00) == 0x3800) {
        w72_k100[0] = 0xDD;
        if (c == 0x27) {
            r = 1;
            goto e;
        }
        r = 5;
    }
e:
    if (w72_k27B != 0) r = r | 0x8000;
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DF1AC);

extern s16 D_00136290_w70 __asm__("D_00136290");
extern u8 D_00136294_w70 __asm__("D_00136294");
extern u8 D_0013604E_w70[] __asm__("D_0013604E");
extern void func_000DF978_v100() __asm__("func_000DF978");
void func_000DF978_v100() {
    D_0013604E_w70[D_00136290_w70] = D_00136294_w70;
}

extern s16 D_00136290_w69 __asm__("D_00136290");
extern u16 D_00136290_w69u __asm__("D_00136290");
extern u16 D_0013628E_w69 __asm__("D_0013628E");
extern u8 D_0013604E_w69[] __asm__("D_0013604E");
extern u8 D_00136294_w69 __asm__("D_00136294");
extern void w69_F6B4(u8 *, s32, s32) __asm__("func_000AF6B4");
extern void func_000DF9B0_v100() __asm__("func_000DF9B0");
void func_000DF9B0_v100() {
    s16 n;
    u8 *p;
    p = (u8 *)(D_00136290_w69 + (s32)D_0013604E_w69);
    *p = D_00136294_w69;
    n = D_0013628E_w69 - D_00136290_w69u - 1;
    if (n > 0) {
        w69_F6B4(p + 1, n, 0xFF);
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DFA40);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000DFF04);

typedef struct W70B W70B; struct W70B { u16 pad[5]; u16 f; };
extern u16 D_00137E1C_w70[] __asm__("D_00137E1C");
extern u16 D_0013808A_w70 __asm__("D_0013808A");
extern s16 func_000E03A4_v100(u16, u16, u16) __asm__("func_000E03A4");
s16 func_000E03A4_v100(u16 a, u16 b, u16 c) {
    u16 i;
    u16 v;
    b = b - a;
    i = b;
    while (1) {
        v = ((struct W70B*)(D_00137E1C_w70 + (s16)b))->f;
        if (v != 0xFFFF) {
            if ((D_0013808A_w70 & 8) == 0) {
                v = v << 1;
            }
            if ((s16)v > (s16)c) {
                break;
            }
            b = i;
        }
        i = i + 1;
    }
    return b;
}

extern s16 func_000E0474_v100(u8) __asm__("func_000E0474");
s16 func_000E0474_v100(u8 c) {
    s16 r;
    if (c < 0x20) {
        r = 0;
        goto e;
    }
    if (c < 0x30) {
        r = 8;
        goto e;
    }
    if (c < 0x3A) {
        r = 4;
        goto e;
    }
    if (c < 0x41) {
        r = 8;
        goto e;
    }
    if (c < 0x5B) {
        r = 66;
        goto e;
    }
    if (c < 0x61) {
        r = 8;
        goto e;
    }
    if (c < 0x7B) {
        r = 2;
        goto e;
    }
    if (c < 0x7F) {
        r = 8;
        goto e;
    }
    if (c < 0xA1) {
        r = 0;
        goto e;
    }
    if (c < 0xA6) {
        r = 40;
        goto e;
    }
    if (c < 0xE0) {
        r = 1;
        goto e;
    }
    r = 0;
e:
    return r;
}

extern u8 D_00136298_w70 __asm__("D_00136298");
extern s32 w70_A75C(s16) __asm__("func_000DA75C");
extern s32 w70_AB78(u16) __asm__("func_000DAB78");
extern void func_000E05CC_v100(u8*) __asm__("func_000E05CC");
void func_000E05CC_v100(u8* p) {
    s16 x;
    if (D_00136298_w70 == 1) {
        return;
    }
    while (*p != 0) {
        x = *p++ << 8;
        if (w70_A75C(x) != 0) {
            if (w70_AB78((u16)(x + *p++)) != 0) {
                p--;
                p--;
                *p++ = 0x81;
                *p++ = 0xA1;
            }
        }
    }
}

extern u8 w72_kBC9A[] __asm__("D_0010BC9A");
extern u8 w72_kEB5C[] __asm__("D_000DEB5C");
extern u16 w72_u7C8 __asm__("D_0013E7C8");
extern s32 func_000E06D8_v100(u8 *, s16, s16) __asm__("func_000E06D8");
s32 func_000E06D8_v100(u8 *p, s16 n, s16 f) {
    u8 a;
    u8 b;
    u8 c;
    u8 *t;
    s16 st;
    u8 *start;
    s32 r;
    st = f ? 2 : 0;
    start = p;
    t = w72_kBC9A;
    do {
        a = *p++;
        do {
            if (*t == 0xFF) {
                w72_u7C8 = (u16)(s32)p - (u16)(s32)start - 1;
                r = 1;
                goto e;
            }
            b = *t++;
            c = *t++;
        } while (a < b || a > c);
        t = w72_kEB5C + st;
    } while (--n > 0);
    r = 0;
e:
    return r;
}

extern s32 func_000E0828_v100(s8) __asm__("func_000E0828");
s32 func_000E0828_v100(s8 a) {
    s32 r;
    if (a >= 0) {
        r = 0;
    } else if ((u8)a < 0xA0) {
        r = 1;
    } else if ((u8)a < 0xE0) {
        r = 0;
    } else {
        r = 1;
    }
    return r;
}

extern s32 w70_0828(s32) __asm__("func_000E0828");
extern s32 func_000E08A0_v100(u8*, s16, s16) __asm__("func_000E08A0");
s32 func_000E08A0_v100(u8* a, s16 b, s16 c) {
    u16 i;
    s32 r;
    if (c >= b) {
        r = -1;
    } else {
        for (i = 0; (s16)i < b; i++) {
            if (w70_0828(a[(s16)i]) != 0) {
                i = i + 1;
                if ((s16)i == c) {
                    r = 1;
                    goto e;
                }
            }
            if ((s16)i >= c) {
                r = 0;
                goto e;
            }
        }
        r = 0;
    }
e:
    return r;
}

s32 func_000E0994(s32 arg0, s16 arg1, s16 *arg2) {
    u8 *p = (u8 *) arg0;

    if (arg1 > 0x32) {
        *arg2 = 0x32;
        return 1;
    }
    do {
        switch (func_000E0B80(*p++)) {
        case 1:
            arg1--;
            if (func_000DAC14(*p++)) {
                goto found;
            }
            break;
        case 2:
            goto found;
        }
    } while (--arg1 > 0);
    return 0;
found:
    *arg2 = (s16) ((s32) p - arg0 - 1);
    return 1;
}

extern s32 w69_0828(s32) __asm__("func_000E0828");
extern s16 func_000E0ACC_v100(u8 *, s16, s16) __asm__("func_000E0ACC");
s16 func_000E0ACC_v100(u8 *s, s16 a, s16 b) {
    s16 i;
    s16 cnt;
    i = 0;
    cnt = 0;
    for (; i <= b; i++) {
        if (w69_0828(s[i])) {
            i++;
        }
        cnt++;
    }
    return cnt - 1;
}

extern s32 func_000E0B80_v100(u8) __asm__("func_000E0B80");
s32 func_000E0B80_v100(u8 a) {
    s32 r;
    if (a < 0x20) {
        r = 2;
    } else if ((s8)a >= 0) {
        r = 0;
    } else if (a == 0x80) {
        r = 2;
    } else if (a < 0xA0) {
        r = 1;
    } else if (a == 0xA0) {
        r = 2;
    } else if (a < 0xE0) {
        r = 0;
    } else if (a < 0xFD) {
        r = 1;
    } else {
        r = 2;
    }
    return r;
}

typedef struct W70N W70N; struct W70N { char pad[0x1964]; char blk[0x208C]; s32 f39F0; char pad2[0x3A75 - 0x39F4]; u8 f3A75; };
typedef struct W70P W70P; struct W70P { s32 f0; struct W70N* f4; };
extern char D_00144FA8_w70[] __asm__("D_00144FA8");
extern void w70_ADAC(void*, s32, s32) __asm__("func_000EADAC");
extern void w70_AC10(char*, struct W70P*, s32) __asm__("func_000EAC10");
extern void w70_5EC4(struct W70P*) __asm__("func_000E5EC4");
extern void w70_5904(struct W70P*) __asm__("func_000E5904");
extern s32 w70_8C38(s32, char*) __asm__("func_000E8C38");
extern char* func_000E0C68_v100(s32, s32, struct W70P*) __asm__("func_000E0C68");
char* func_000E0C68_v100(s32 a, s32 b, struct W70P* c) {
    struct W70N* q;
    char* r;
    q = c->f4;
    if (c->f4 == 0 || c->f0 == 0) {
        r = 0;
        goto e;
    }
    w70_ADAC(c->f4, 0, c->f0);
    w70_AC10(D_00144FA8_w70, c, 0x20);
    w70_5EC4(c);
    w70_5904(c);
    q->f3A75 = 1;
    q->f39F0 = w70_8C38(a, q->blk);
    if (q->f39F0 == 0) {
        r = 0;
    } else {
        b = 0;
        r = D_00144FA8_w70;
    }
e:
    return r;
}

extern void w69_5904b(s32) __asm__("func_000E5904");
extern void w69_E0D9C(s32) __asm__("func_000E0D9C");
extern void func_000E0D64_v100(s32) __asm__("func_000E0D64");
void func_000E0D64_v100(s32 a) {
    w69_E0D9C(a);
    w69_5904b(a);
}

typedef struct W70G W70G; struct W70G { char pad[0x39F4]; char blk[0x81]; u8 f3A75; char pad2[0x3BDC - 0x3A76]; s16 f3BDC; };
typedef struct W70D W70D; struct W70D { s32 p0; struct W70G* f4; s32 p8; s32 fC; };
extern void w70_ADAC(void*, s32, s32) __asm__("func_000EADAC");
extern u8* w70_74A8(s32, s32) __asm__("func_000E74A8");
extern void w70_6058(struct W70D*, s32, s32, s32, s32, s32, s32) __asm__("func_000E6058");
extern void func_000E0D9C_v100(struct W70D*) __asm__("func_000E0D9C");
void func_000E0D9C_v100(struct W70D* a) {
    struct W70G* p;
    u8* q;
    u16 x;
    p = a->f4;
    x = 0;
    w70_ADAC(p->blk, 0, 0x84);
    p->f3A75 = 1;
    p->f3BDC = 0;
    q = w70_74A8(a->fC, 0);
    if (q != 0) {
        if (q[5] == *((u8*)&x + 1) && q[4] == *(u8*)&x) {
        } else {
            w70_6058(a, 0, 0, 0, 0, 0, 0);
        }
    }
}

typedef struct W69_E78 W69_E78; struct W69_E78 { s32 pad; struct W69_E78b *q; };
typedef struct W69_E78b W69_E78b; struct W69_E78b { u8 pad[0x39F0]; s32 f; };
extern void w69_8F54(s32) __asm__("func_000E8F54");
extern void func_000E0E78_v100(W69_E78 *) __asm__("func_000E0E78");
void func_000E0E78_v100(W69_E78 *a) {
    W69_E78b *q;
    q = a->q;
    w69_8F54(q->f);
    q->f = 0;
}

typedef struct W72_Q W72_Q; struct W72_Q { u8 p[0x3C]; u8 *f; };
extern void w72_AC10(u8 *, u8 *, s32) __asm__("func_000EAC10");
extern void func_000E0EC0_v100(u8 *, u32, u32) __asm__("func_000E0EC0");
void func_000E0EC0_v100(u8 *a, u32 b, u32 c) {
    u8 *base;
    W72_Q *ec;
    W72_Q *eb;
    u8 *pc;
    u8 *pb;
    u8 tmp[0x50];
    u32 i;
    base = a + 0x3BE0;
    eb = (W72_Q *)(base + b * 0x84);
    ec = (W72_Q *)(base + c * 0x84);
    for (i = 0; i < 2; i++) {
        pc = a + (i * 0x32 + c) * 0x41;
        pb = a + (i * 0x32 + b) * 0x41;
        w72_AC10(tmp, pb, 0x41);
        w72_AC10(pb, pc, 0x41);
        w72_AC10(pc, tmp, 0x41);
        ec[i].f = pc;
        eb[i].f = pb;
    }
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E1030);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E19A4);

extern s32 w69_ABB8(s8 *) __asm__("func_000EABB8");
extern s32 w69_7820(s32, s32, s32, s32, s32) __asm__("func_000E7820");
extern s32 func_000E1E6C_v100(s32, s32, s32) __asm__("func_000E1E6C");
s32 func_000E1E6C_v100(s32 a, s32 b, s32 c) {
    return w69_7820(a, b, w69_ABB8((s8 *)b), c, w69_ABB8((s8 *)c));
}

extern void w69_5B18(s32) __asm__("func_000E5B18");
extern void func_000E1ED0_v100(s32) __asm__("func_000E1ED0");
void func_000E1ED0_v100(s32 a) {
    w69_5B18(a);
}

extern void w69_5904(s32) __asm__("func_000E5904");
extern void func_000E1F00_v100(s32) __asm__("func_000E1F00");
void func_000E1F00_v100(s32 a) {
    w69_5904(a);
}

typedef struct W72_S W72_S; struct W72_S { u8 p[0x88]; u8 b88; u8 p2[0x9D]; u16 h126; u8 b128[4]; u8 *f12C; };
typedef struct W72_A W72_A; struct W72_A { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; W72_S *f14; };
extern s32 w72_5B18(W72_A *) __asm__("func_000E5B18");
extern void w72_23DC(W72_S *, s32) __asm__("func_000E23DC");
extern s32 w72_61BC(W72_A *) __asm__("func_000E61BC");
extern s32 w72_74A8(s32, s32) __asm__("func_000E74A8");
extern void w72_6058(W72_A *, s32, s32, s32, s32, s32, s32) __asm__("func_000E6058");
extern void w72_ADAC(u8 *, s32, s32) __asm__("func_000EADAC");
extern u8 *func_000E1F30_v100(W72_A *) __asm__("func_000E1F30");
u8 *func_000E1F30_v100(W72_A *a) {
    W72_S *s;
    s32 b;
    s32 p;
    u32 i;
    s32 t;
    b = a->f4;
    s = a->f14;
    if (s == 0) return 0;
    if (w72_5B18(a) == 0) return 0;
    p = b + 0x39F4;
    s->f12C = (u8 *)s + 0x130;
    w72_23DC(s, p);
    b = a->f4;
    for (i = 0; i < s->h126; i++) {
        t = w72_61BC(a);
        if (t == 0) break;
    }
    t = w72_74A8(a->fC, 0);
    if (t == 0) w72_6058(a, 0, 0, 0, 0, 0, 0);
    s->b88 = 0;
    s->h126 = 0;
    w72_ADAC((u8 *)s + 0x8C, 0, 0x98);
    return (u8 *)s + 0x128;
}

typedef struct W70H W70H; struct W70H { char pad[0x124]; u8 f124; u8 pad2; u16 f126; u16 f128; u16 f12A; };
typedef struct W70I W70I; struct W70I { s32 p0; struct W70J* f4; };
typedef struct W70J W70J; struct W70J { char pad[0x39F4]; char blk[4]; };
typedef struct W70K W70K; struct W70K { s32 p0; char* f4; char pad[0xC]; struct W70H* f14; };
extern void w70_5978(struct W70K*, s32, s32) __asm__("func_000E5978");
extern void w70_2180(char*, struct W70H*) __asm__("func_000E2180");
extern s32 func_000E209C_v100(struct W70K*, s32, u32) __asm__("func_000E209C");
s32 func_000E209C_v100(struct W70K* a, s32 b, u32 c) {
    char* q;
    struct W70H* p;
    char* z;
    s32 r;
    p = a->f14;
    q = a->f4;
    if (p != 0 && q != 0 && b != 0 && c <= 100) {
    } else {
        r = 0;
        goto e;
    }
    z = q + 0x39F4;
    p->f128 = 0;
    p->f12A = 0;
    p->f126 = 0;
    w70_5978(a, b, c);
    p->f124 = 1;
    w70_2180(z, p);
    r = 1;
e:
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E2180);

typedef struct W86D W86D; struct W86D { u16 h0; u16 h2; u8 b4; u8 b5; u8 b6; u8 n7; u8 pad[0x34]; u8 *f; };
typedef struct W86S W86S; struct W86S { u16 h0; u16 pad; u8 b4; u8 b5; u8 b6; };
typedef struct W86B W86B; struct W86B { W86D ec[2]; u8 pad; u8 n; };
typedef struct W86C W86C; struct W86C { u8 pad[0x88]; u8 n; };
extern void f_EADAC_w(void *, s32, s32) __asm__("func_000EADAC");
extern u8 f_EABB8_w(u8 *) __asm__("func_000EABB8");
extern void f_EAC10_w(u8 *, u8 *, s32) __asm__("func_000EAC10");
extern void f_EAD3C_w(u8 *, u8 *) __asm__("func_000EAD3C");
extern s32 func_000E23DC_v100(W86C *a, W86B *b) __asm__("func_000E23DC");
s32 func_000E23DC_v100(W86C *a, W86B *b) {
    W86D *dst;
    W86S *src;
    u8 *ptr;
    s32 n;
    u32 i;
    b->n = a->n;
    for (i = 0; i < b->n; i++) {
        src = (W86S *)(i * 0x4C + (s32)a + 0x8C);
        dst = &b->ec[i];
        f_EADAC_w(&b->ec[i], 0, 0x40);
        dst->h0 = src->h0;
        dst->n7 = f_EABB8_w((u8 *)src + 0x18);
        dst->h2 = 0xFF;
        dst->b4 = src->b4;
        dst->b5 = src->b5;
        dst->b6 = src->b6;
        ptr = (u8 *)a + i * 66;
        dst->f = ptr;
        n = f_EABB8_w((u8 *)src + 4) - 3;
        if (n < 0) n = 0;
        *ptr = n;
        if (n > 0) f_EAC10_w(ptr + 1, (u8 *)src + 7, n);
        f_EAD3C_w(ptr + n + 1, (u8 *)src + 0x18);
    }
    return 1;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E25C0);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E306C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E346C);

extern void w69_3684(s32, s32, s32) __asm__("func_000E3684");
extern void func_000E3634_v100(s32, u16, u16) __asm__("func_000E3634");
void func_000E3634_v100(s32 a, u16 b, u16 c) {
    w69_3684(a, b, c);
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E3684);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E3A64);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E3C0C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E40E8);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E4588);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E47E0);

typedef struct W69_5904 W69_5904; struct W69_5904 { u8 p[0x10]; s32 f10; s32 f14; };
extern void w69_ADAC2(s32, s32, s32) __asm__("func_000EADAC");
extern void func_000E5904_v100(W69_5904 *) __asm__("func_000E5904");
void func_000E5904_v100(W69_5904 *a) {
    W69_5904 *p;
    p = a;
    if (p && p->f10 && p->f14) {
        w69_ADAC2(p->f14, 0, p->f10);
    }
}

typedef struct W69_5978b W69_5978b; struct W69_5978b { u8 p[0x130]; u8 buf[1]; };
typedef struct W69_5978 W69_5978; struct W69_5978 { u8 p[0x14]; W69_5978b *f14; };
extern u8 *w69_AC10(u8 *, u8 *, s32) __asm__("func_000EAC10");
extern s32 func_000E5978_v100(W69_5978 *, u8 *, s32) __asm__("func_000E5978");
s32 func_000E5978_v100(W69_5978 *a, u8 *b, s32 c) {
    W69_5978b *p;
    s32 r;
    p = a->f14;
    if (p == 0) {
        r = 0;
    } else {
        w69_AC10(p->buf, b, c);
        p->buf[c] = 0;
        r = 1;
    }
    return r;
}

typedef struct W70U W70U; struct W70U { char pad[0x126]; u16 f126; u16 f128; u16 f12A; };
typedef struct W70V W70V; struct W70V { char pad[0x14]; struct W70U* f14; };
extern s32 func_000E5A00_v100(struct W70V*, s32, s32, s32) __asm__("func_000E5A00");
s32 func_000E5A00_v100(struct W70V* a, s32 b, s32 c, s32 d) {
    struct W70U* p;
    s32 r;
    p = a->f14;
    if (p == 0) {
        r = 0;
        goto e;
    }
    if ((u32)(p->f128 + b) > 0xFFFF) {
        r = 0;
        goto e;
    }
    if ((u32)(p->f12A + c) > 0xFFFF) {
        r = 0;
        goto e;
    }
    if ((u32)(p->f126 + d) > 0xFFFF) {
        r = 0;
        goto e;
    }
    p->f128 = p->f128 + (u16)b;
    p->f12A = p->f12A + (u16)c;
    p->f126 = p->f126 + (u16)d;
    r = 1;
e:
    return r;
}

typedef struct W69_5B18b W69_5B18b; struct W69_5B18b { u8 p[0x88]; u8 b88; };
typedef struct W69_5B18 W69_5B18; struct W69_5B18 { u8 p[0x14]; W69_5B18b *q; };
extern s32 func_000E5B18_v100(W69_5B18 *) __asm__("func_000E5B18");
s32 func_000E5B18_v100(W69_5B18 *a) {
    W69_5B18b *q;
    s32 r;
    q = a->q;
    if (q == 0) {
        r = 0;
    } else {
        r = q->b88 != 0;
    }
    return r;
}

extern s32 w69_5C0C(s32, s32) __asm__("func_000E5C0C");
extern u8 func_000E5B6C_v100(s32, u32) __asm__("func_000E5B6C");
u8 func_000E5B6C_v100(s32 a, u32 n) {
    u32 i;
    u8 cnt;
    s32 r;
    i = 0;
    cnt = 0;
    for (; i < n; cnt++) {
        r = w69_5C0C(a, i);
        if (r == 1) {
            i = i + 2;
        } else {
            i = i + 1;
        }
    }
    return cnt;
}

extern s32 w74_5D78(u8 *, s32) __asm__("func_000E5D78");
extern s32 func_000E5C0C_v100(u8 *, s32) __asm__("func_000E5C0C");
s32 func_000E5C0C_v100(u8 *s, s32 i) {
    s32 r;

    if (i > 0 && w74_5D78(s, i - 1)) {
        if ((u8)s[i] >= 0x40 && (u8)s[i] < 0x7F || (s8)s[i] < 0 && (u8)s[i] < 0xFD) {
            r = 2;
            goto e;
        }
        r = 3;
        goto e;
    }
    if ((u8)s[i] >= 0x81 && (u8)s[i] < 0xA0 || (u8)s[i] >= 0xE0 && (u8)s[i] < 0xFD) {
        r = 1;
        goto e;
    }
    r = 0;
e:
    return r;
}

extern s32 func_000E5D78_v100(u8 *, s32) __asm__("func_000E5D78");
s32 func_000E5D78_v100(u8 *s, s32 p) {
    s32 i;
    if (!((s[p] > 0x80 && s[p] < 0xA0) || (s[p] >= 0xE0 && s[p] < 0xFD))) return 0;
    i = p;
    while (--i >= 0 && ((s[i] > 0x80 && s[i] < 0xA0) || (s[i] >= 0xE0 && s[i] < 0xFD))) {}
    return (p - i) & 1;
}

typedef struct W70Y W70Y; struct W70Y { s32 f0; };
typedef struct W70X W70X; struct W70X { s32 p0; s32 p4; struct W70Y* f8; struct W70Y* fC; };
extern void w70_7728(struct W70Y*, struct W70Y*) __asm__("func_000E7728");
extern u8* w70p_74A8(struct W70Y*, s32) __asm__("func_000E74A8");
extern void w70p_6058(struct W70X*, s32, s32, s32, s32, s32, s32) __asm__("func_000E6058");
extern void func_000E5EC4_v100(struct W70X*) __asm__("func_000E5EC4");
void func_000E5EC4_v100(struct W70X* a) {
    struct W70X* p;
    struct W70Y* q;
    u8* r;
    u16 x;
    p = a;
    if (p->f8 != 0) {
        q = p->fC;
        if (q != 0) {
            if (q->f0 == 0) {
                w70_7728(p->fC, p->f8);
                w70p_6058(a, 0, 0, 0, 0, 0, 0);
            } else {
                x = 0;
                r = w70p_74A8(a->fC, 0);
                if (r != 0) {
                    if (r[5] == *((u8*)&x + 1) && r[4] == *(u8*)&x) {
                    } else {
                        w70p_6058(a, 0, 0, 0, 0, 0, 0);
                    }
                }
            }
        }
    }
}

typedef struct W69_5FE4 W69_5FE4; struct W69_5FE4 { u8 p[8]; s32 f8; s32 fC; };
extern void w69_7728(s32, s32) __asm__("func_000E7728");
extern void w69_6058(W69_5FE4 *, s32, s32, s32, s32, s32, s32) __asm__("func_000E6058");
extern void func_000E5FE4_v100(W69_5FE4 *) __asm__("func_000E5FE4");
void func_000E5FE4_v100(W69_5FE4 *a) {
    W69_5FE4 *p;
    p = a;
    if (p->f8) {
        w69_7728(p->fC, p->f8);
        w69_6058(a, 0, 0, 0, 0, 0, 0);
    }
}

typedef struct W72_6058 W72_6058; struct W72_6058 { u8 p[0xC]; s32 f0C; };
extern void w72_ADAC(u8 *, s32, s32) __asm__("func_000EADAC");
extern void w72_AC10(u8 *, u8 *, s32) __asm__("func_000EAC10");
extern s32 w72_6F2C(s32, u16, u16, u8 *, u8 *, u8, u8 *, u8) __asm__("func_000E6F2C");
extern s32 w72_5A00(W72_6058 *, s32, s32, s32) __asm__("func_000E5A00");
extern void w72_5904(W72_6058 *) __asm__("func_000E5904");
extern const u8 w72_kEDDC[] __asm__("D_000DEDDC");
extern s32 func_000E6058_v100(W72_6058 *, u16, u16, u8 *, u32, u8 *, u8 *) __asm__("func_000E6058");
s32 func_000E6058_v100(W72_6058 *a, u16 b, u16 c, u8 *d, u32 e, u8 *f, u8 *g) {
    u8 buf[0x10];
    s32 r;
    u8 *p;
    w72_ADAC(buf, 0, 4);
    if (b == 0) {
        r = w72_6F2C(a->f0C, b, c, buf, buf, 0, buf, 0);
    } else {
        if (e < 4) {
            w72_AC10(buf, d, e);
            e = 0;
            p = (u8 *)w72_kEDDC;
        } else {
            w72_AC10(buf, d, 3);
            p = d + 3;
            e = e - 3;
        }
        r = w72_6F2C(a->f0C, b, c, buf, p, e, f, (u8)(s32)g);
    }
    if (r != 0) {
        if (w72_5A00(a, 0, 0, 1) == 0) w72_5904(a);
    }
    return r;
}

typedef struct W70S W70S; struct W70S { s32 f0; s32 f4; s32 f8; };
typedef struct W70T W70T; struct W70T { char pad[0xC]; struct W70S* fC; };
extern u8* func_000E61BC_v100(struct W70T*) __asm__("func_000E61BC");
u8* func_000E61BC_v100(struct W70T* a) {
    struct W70S* p;
    s32 n;
    u8* q;
    u8* r;
    p = a->fC;
    q = 0;
    if (p == 0) {
        r = 0;
        goto e;
    }
    if (p->f8 == 0) {
        r = 0;
        goto e;
    }
    q = (u8*)p + p->f8;
    n = *q;
    if (n <= 0) {
        r = 0;
        goto e;
    }
    if (q == (u8*)p + 0xC) {
        q = (u8*)p + p->f0;
    }
    q = q - n;
    if (p->f4 == q - (u8*)p) {
        p->f8 = 0;
    } else {
        p->f8 = q - (u8*)p;
    }
    r = q;
e:
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E62CC);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_000DEB5C);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_000DEB90);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_000DEB9C);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_000DEBD0);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_000DEBE4);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_0010BE14);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_0010BE4C);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_000DED28);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_0010BED0);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_000DEDBC);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_000DEDC4);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_000DEDD0);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_000DEDDC);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6B98);

INCLUDE_RODATA("nonmatchings/pafmini_0D1EC4", D_0010C14C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6BD8);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6BE0);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6BEC);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6BF8);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6C04);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6C10);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6C1C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6C28);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6C34);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6C40);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6C4C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6C58);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6C64);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6C70);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6C7C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6C88);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6C94);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6CA0);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6CAC);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6CB8);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6CC4);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6CD0);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6CDC);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6CE4);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6CF0);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6CFC);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6D08);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6D14);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6D20);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6D2C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6D38);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6D44);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6D50);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6D5C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6D68);

extern u8 w74b_k4C[] __asm__("D_0010BE4C");
extern u16 w74b_kD0[] __asm__("D_0010BED0");
extern u8 w74b_k14[] __asm__("D_0010BE14");
extern u16 w74b_k28[] __asm__("D_000DED28");
extern u16 w74b_6B98(s32) __asm__("func_000E6B98");
extern u16 func_000E6D84_v100(u8 *, u8) __asm__("func_000E6D84");
u16 func_000E6D84_v100(u8 *a, u8 n) {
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
        keys = w74b_k4C;
        vals = w74b_kD0;
    } else {
        cnt = 0x37;
        keys = w74b_k14;
        vals = w74b_k28;
    }
    found = 0;
    for (i = 0; i < cnt; i++) {
        if (keys[i] == c) {
            r = vals[i];
            found = 1;
            break;
        }
    }
    if (found == 0 && c >= 0x30 && c < 0x3A) {
        r = w74b_6B98(0x10);
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E6F2C);

typedef struct W70Q W70Q; struct W70Q { s32 f0; s32 f4; s32 f8; };
extern u8* func_000E74A8_v100(struct W70Q*, u8*) __asm__("func_000E74A8");
u8* func_000E74A8_v100(struct W70Q* a, u8* b) {
    s32 n;
    u8* r;
    if (a == 0) {
        r = 0;
        goto e;
    }
    if (b == 0) {
        if (a->f8 == 0) {
            r = 0;
            goto e;
        }
        b = (u8*)a + a->f8;
    } else {
        if (b == (u8*)a + a->f4) {
            r = 0;
            goto e;
        }
    }
    n = *b;
    if (n <= 0) {
        r = 0;
        goto e;
    }
    if (b == (u8*)a + 0xC) {
        b = (u8*)a + a->f0;
    }
    b = b - n;
    r = b;
e:
    return r;
}

typedef struct w72S w72S; struct w72S { s32 a; s32 b; s32 c; };
extern s32 func_000E75A4_v100(struct w72S *, s32) __asm__("func_000E75A4");
extern s32 w72_E76E8(s32) __asm__("func_000E76E8");
s32 func_000E75A4_v100(struct w72S *o, s32 p) {
    if (o == 0) return 0;
    if (o->a == 0) return 0;
    if (p == 0) {
        if (o->c == 0) return 0;
        p = (s32)o + o->b;
        return p;
    }
    if (p == (s32)o + o->c && p != (s32)o + o->b) return 0;
    p = p + w72_E76E8(p);
    if (*(u8 *)p == 0xFF) p = (s32)o + 0xC;
    if (p == (s32)o + o->c) return 0;
    return p;
}

typedef struct W69_S W69_S; struct W69_S { u8 pad[6]; u8 b6; };
extern s32 func_000E76E8_v100(void *) __asm__("func_000E76E8");
s32 func_000E76E8_v100(void *p) {
    return (*((u8 *)p + 8) & 0xF) + ((W69_S *)p)->b6 + 9;
}

typedef struct W69_7728 W69_7728; struct W69_7728 { s32 f0; s32 f4; s32 f8; };
extern void w69_ADAC3(W69_7728 *, s32, u32) __asm__("func_000EADAC");
extern s32 func_000E7728_v100(W69_7728 *, u32) __asm__("func_000E7728");
s32 func_000E7728_v100(W69_7728 *a, u32 b) {
    s32 r;
    if (a == 0) {
        r = 0;
    } else if (b < 0x19) {
        r = 0;
    } else {
        w69_ADAC3(a, 0, b);
        a->f0 = b;
        a->f4 = 0xC;
        a->f8 = 0;
        r = 1;
    }
    return r;
}

extern s32 func_000E77BC_v100(u8 *) __asm__("func_000E77BC");
s32 func_000E77BC_v100(u8 *p) {
    u16 v;
    s32 r;
    if (p == 0) {
        r = 0;
    } else {
        v = 0;
        p[5] = ((u8 *)&v)[1];
        p[4] = ((u8 *)&v)[0];
        r = 1;
    }
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E7820);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E7C88);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E809C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E86AC);

extern void w69_5FE4(s32) __asm__("func_000E5FE4");
extern void func_000E8950_v100(s32) __asm__("func_000E8950");
void func_000E8950_v100(s32 a) {
    w69_5FE4(a);
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E8980);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E8C38);

typedef struct W69_8F54 W69_8F54; struct W69_8F54 { s32 f0; s32 f4; };
extern void w69_96FC(W69_8F54 *) __asm__("func_000E96FC");
extern void w69_ADAC(W69_8F54 *, s32, s32) __asm__("func_000EADAC");
extern void func_000E8F54_v100(W69_8F54 *) __asm__("func_000E8F54");
void func_000E8F54_v100(W69_8F54 *a) {
    if (a->f4 != -1) {
        w69_96FC(a);
        a->f4 = -1;
    } else {
        w69_ADAC(a, 0, 0x208C);
    }
}

typedef struct W69_8FB8b W69_8FB8b; struct W69_8FB8b { u8 p[0xE]; u16 fE; };
typedef struct W69_8FB8 W69_8FB8; struct W69_8FB8 { W69_8FB8b *f0; s32 f4; u8 p[0x1CB8 - 8]; u16 f1CB8; };
extern s32 func_000E8FB8_v100(W69_8FB8 *) __asm__("func_000E8FB8");
s32 func_000E8FB8_v100(W69_8FB8 *a) {
    W69_8FB8b *p;
    s32 r;
    if (a->f4 != -1) {
        r = a->f1CB8;
    } else {
        p = a->f0;
        if (p == 0) {
            r = 0;
        } else {
            r = p->fE;
        }
    }
    return r;
}

typedef struct W72_T W72_T; struct W72_T { s32 f0; s32 f4; s32 f8; };
typedef struct W72_O W72_O; struct W72_O { s32 f0; s32 f4; };
extern u32 w72_8FB8(s32 *) __asm__("func_000E8FB8");
extern s32 w72_9960(s32 *, s32, u16 *) __asm__("func_000E9960");
extern u32 func_000E902C_v100(s32 *, u16) __asm__("func_000E902C");
u32 func_000E902C_v100(s32 *a, u16 b) {
    s32 base;
    u8 *p;
    u16 buf[8];
    W72_T *tbl;
    u32 r;
    if (((W72_O *)a)->f4 != -1) {
        if (w72_8FB8(a) <= b) goto z;
        tbl = (W72_T *)((u8 *)a + 0x20);
        if (tbl[b].f0 == 0) goto z;
        if (w72_9960(a, tbl[b].f0, buf) == 0) goto z;
        r = buf[0];
        goto e;
    } else {
        base = *a;
        if (base == 0) goto z;
        tbl = (W72_T *)(base + 0x10);
        if (tbl[b].f0 == 0) goto z;
        p = (u8 *)(base + tbl[b].f0);
        r = *(u16 *)p;
        goto e;
    }
z:
    r = 0;
e:
    return r;
}

typedef struct W70A W70A; struct W70A { u16 a; u16 f; };
extern s32 func_000E91B8_v100(s32*, u16, s32*) __asm__("func_000E91B8");
s32 func_000E91B8_v100(s32* a, u16 b, s32* c) {
    char* p;
    s32* t;
    s32 r;
    p = *(char**)a;
    if (p == 0) {
        r = 0;
    } else {
        t = (s32*)(p + 0x10);
        if (t[b * 3] == 0) {
            r = 0;
        } else {
            *c = (s32)p + t[b * 3];
            r = ((struct W70A*)*c)->f;
        }
    }
    return r;
}

typedef struct W72_E W72_E; struct W72_E { s32 f0; s32 f4; s32 f8; };
typedef struct W72_P W72_P; struct W72_P { u8 p[3]; u8 b3; };
extern s32 func_000E9284_v100(s32 *, u16, u8, s32 **) __asm__("func_000E9284");
s32 func_000E9284_v100(s32 *a, u16 i, u8 c, s32 **out) {
    s32 base;
    W72_E *tbl;
    s32 p;
    u8 t;
    s32 off;
    s32 r;
    base = *a;
    if (base == 0) {
        r = 0;
        goto e;
    }
    tbl = (W72_E *)(base + 0x10);
    if (tbl[i].f4 == 0) {
        r = 0;
        goto e;
    }
    p = base + tbl[i].f4;
    off = 0;
    for (;;) {
        if ((t = ((W72_P *)p)->b3) == 0) break;
        if (t == c) {
            off = *(s32 *)p & 0xFFFFFF;
            break;
        }
        p = p + 4;
    }
    if (off == 0) {
        r = 0;
        goto e;
    }
    *out = (s32 *)(base + off);
    r = **out;
e:
    return r;
}

extern s32 func_000E93DC_v100(s32 *, s32, s32 *) __asm__("func_000E93DC");
s32 func_000E93DC_v100(s32 *a, s32 b, s32 *c) {
    s32 p;
    s32 q;
    s32 r;
    p = *a;
    if (p == 0) {
        r = 0;
    } else {
        q = p + b;
        *c = q;
        r = 1;
    }
    return r;
}

typedef struct W72_T2 W72_T2; struct W72_T2 { s32 f0; s32 f4; s32 f8; };
extern u32 w72_8FB8b(s32 *) __asm__("func_000E8FB8");
extern u8 w72_A138(s32 *, s32, s32) __asm__("func_000EA138");
extern u32 func_000E944C_v100(s32 *, u16, s32) __asm__("func_000E944C");
u32 func_000E944C_v100(s32 *a, u16 b, s32 c) {
    W72_T2 *tbl;
    u8 v;
    s32 base;
    u8 *p;
    u32 r;
    if (((W72_O *)a)->f4 != -1) {
        if (w72_8FB8b(a) <= b) goto z;
        tbl = (W72_T2 *)((u8 *)a + 0x20);
        v = w72_A138(a, tbl[b].f8, c);
        if (v == 0xFF) goto z;
        r = v;
        goto e;
    } else {
        base = *a;
        if (base == 0) goto z;
        tbl = (W72_T2 *)(base + 0x10);
        if (tbl[b].f8 == 0) goto z;
        p = (u8 *)(base + tbl[b].f8);
        if (p != 0) {
            r = *(u8 *)((s32)p + c);
            goto e;
        }
    }
z:
    r = 0;
e:
    return r;
}

extern s32 func_000E95C8_v100(s32, s32) __asm__("func_000E95C8");
s32 func_000E95C8_v100(s32 a, s32 b) {
    return b * 8 + a + 4;
}

extern s32 func_000E9600_v100(s32 *, s32) __asm__("func_000E9600");
s32 func_000E9600_v100(s32 *a, s32 b) {
    s32 p;
    p = *a;
    s32 r;
    if (p == 0) {
        r = 0;
    } else {
        r = p + b;
    }
    return r;
}

extern s32 w69_9898(s32, s32, s32, s32) __asm__("func_000E9898");
extern void func_000E9658_v100(s32, s32, s32) __asm__("func_000E9658");
void func_000E9658_v100(s32 a, s32 b, s32 c) {
    w69_9898(a, b, 8, c);
}

typedef struct W69_969C W69_969C; struct W69_969C { s32 f0; u8 p[8]; s32 (*fn)(s32, s32); };
extern s32 func_000E969C_v100(W69_969C *) __asm__("func_000E969C");
s32 func_000E969C_v100(W69_969C *a) {
    s32 r;
    if (a == 0) {
        r = -1;
    } else {
        r = a->fn(a->f0, 1);
    }
    return r;
}

typedef struct W69_96FC W69_96FC; struct W69_96FC { u8 p0[4]; s32 f4; u8 p8[8]; void (*fn)(s32); };
extern void func_000E96FC_v100(W69_96FC *) __asm__("func_000E96FC");
void func_000E96FC_v100(W69_96FC *a) {
    if (a->f4 != -1) {
        a->fn(a->f4);
    }
}

typedef struct W70C W70C; struct W70C { s32 p0; s32 f4; s32 p8[3]; s32 (*f14)(s32, s32, s32); s32 (*f18)(s32, s32, s32); };
extern s32 func_000E974C_v100(struct W70C*, s32, s32, s32) __asm__("func_000E974C");
s32 func_000E974C_v100(struct W70C* a, s32 b, s32 c, s32 d) {
    s32 r;
    if (a != 0 && a->f4 != -1) {
        if (a->f14(a->f4, b, 0) != b) {
            goto z;
        }
        c = a->f18(a->f4, d, c);
        if (c == 0) {
            goto z;
        }
        r = c;
        goto e;
    }
z:
    r = 0;
e:
    return r;
}

typedef struct W69_981C W69_981C; struct W69_981C { s32 f0; s32 f4; u8 p[0xC]; s32 (*fn)(s32, s32, s32); };
extern s32 func_000E981C_v100(W69_981C *) __asm__("func_000E981C");
s32 func_000E981C_v100(W69_981C *a) {
    s32 r;
    if (a == 0 || a->f4 == -1) {
        r = 0;
    } else {
        r = a->fn(a->f4, 0, 2);
    }
    return r;
}

extern s32 w69_974Cb(s32, s32, s32, s32) __asm__("func_000E974C");
extern s32 func_000E9898_v100(s32, s32, s32, s32) __asm__("func_000E9898");
s32 func_000E9898_v100(s32 a, s32 b, s32 c, s32 d) {
    s32 r;
    if (d == 0) {
        r = 0;
    } else {
        if (w69_974Cb(a, b, c, d) != c) {
            r = 0;
        } else {
            r = 1;
        }
    }
    return r;
}

extern s32 w69_9898b(s32, s32, s32, s32) __asm__("func_000E9898");
extern s32 func_000E9918_v100(s32, s32) __asm__("func_000E9918");
s32 func_000E9918_v100(s32 a, s32 b) {
    s32 r;
    r = w69_9898b(a, 0, 0x1C, b);
    return r;
}

extern s32 w69_9898c(s32, s32, s32, s32) __asm__("func_000E9898");
extern s32 func_000E9960_v100(s32, s32, s32) __asm__("func_000E9960");
s32 func_000E9960_v100(s32 a, s32 b, s32 c) {
    s32 r;
    r = w69_9898c(a, b, 8, c);
    return r;
}

extern s32 w70_9898(s32, s32, s32, s32*) __asm__("func_000E9898");
extern s32* func_000E99AC_v100(s32, s32) __asm__("func_000E99AC");
s32* func_000E99AC_v100(s32 a, s32 b) {
    s32* p;
    p = (s32*)(a + 0x207C);
    if (b != *p) {
        if (w70_9898(a, b, 12, p + 1) == 0) {
            return 0;
        }
        *p = b;
    }
    return p + 1;
}

extern s32 w69_974C(s32, s32, s32, s32) __asm__("func_000E974C");
extern s32 func_000E9A40_v100(s32, s32, s32) __asm__("func_000E9A40");
s32 func_000E9A40_v100(s32 a, s32 b, s32 c) {
    s32 r;
    r = w69_974C(a, b, 0x41, c) != 0;
    return r;
}

typedef struct W70W W70W; struct W70W { s32 f0; s32 p[2]; };
extern s32 w70_8FB8(s32) __asm__("func_000E8FB8");
extern s32 w70_9960(s32, s32, u16*) __asm__("func_000E9960");
extern s32 func_000E9A90_v100(s32, u16, s32*) __asm__("func_000E9A90");
s32 func_000E9A90_v100(s32 a, u16 b, s32* c) {
    struct W70W* p;
    u16 v[8];
    u32 n;
    s32 r;
    if (c == 0) {
        goto z;
    }
    *c = 0;
    n = w70_8FB8(a);
    if (b >= n) {
        goto z;
    }
    p = (struct W70W*)(a + 0x20);
    if (w70_9960(a, p[b].f0, v) == 0) {
        goto z;
    }
    if (v[1] >= n) {
        goto z;
    }
    *c = p[b].f0;
    r = v[1];
    goto e;
z:
    r = 0;
e:
    return r;
}

typedef struct W74D W74D; struct W74D { u32 a; u32 b; u32 c; };
typedef struct W74F W74F; struct W74F { u8 b[4]; };
extern u32 w74d_8FB8(u8 *) __asm__("func_000E8FB8");
extern W74F *w74d_A4B8(u8 *, u32) __asm__("func_000EA4B8");
extern W74F *w74d_A500(u8 *, u32) __asm__("func_000EA500");
extern u32 *w74d_99AC(u8 *, u32) __asm__("func_000E99AC");
extern u32 func_000E9BAC_v100(u8 *, u16, u8, u32 *) __asm__("func_000E9BAC");
u32 func_000E9BAC_v100(u8 *a, u16 n, u8 c, u32 *out) {
    W74D *base;
    u32 *q;
    W74F *p;
    u8 t;
    u32 v;

    if (out == 0) goto z;
    if (w74d_8FB8(a) <= n) goto z;
    base = (W74D *)(a + 0x20);
    p = w74d_A4B8(a, base[n].b);
    if (p != 0) {
        v = 0;
        for (;;) {
            if ((t = p->b[3]) == 0) break;
            if (t == c) {
                v = *(u32 *)p & 0xFFFFFF;
                break;
            }
            p = w74d_A500(a, base[n].b);
            if (p == 0) goto z;
        }
        if (v == 0) return 0;
        q = w74d_99AC(a, v);
        if (q != 0) {
            *out = v;
            return *q;
        }
    }
z:
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E9D44);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000E9F3C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EA138);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EA2F4);

typedef struct W69_A4B8 W69_A4B8; struct W69_A4B8 { u8 pad[0x1F80]; s32 f; };
extern void w69_A2F4(W69_A4B8 *, s32, s32) __asm__("func_000EA2F4");
extern void func_000EA4B8_v100(W69_A4B8 *, s32) __asm__("func_000EA4B8");
void func_000EA4B8_v100(W69_A4B8 *a, s32 b) {
    a->f = 0;
    w69_A2F4(a, b, a->f);
}

typedef struct W69_A500 W69_A500; struct W69_A500 { u8 pad[0x1F80]; s32 f; };
extern void w69_A2F4b(W69_A500 *, s32, s32) __asm__("func_000EA2F4");
extern void func_000EA500_v100(W69_A500 *, s32) __asm__("func_000EA500");
void func_000EA500_v100(W69_A500 *a, s32 b) {
    a->f = a->f + 1;
    w69_A2F4b(a, b, a->f);
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EA554);

extern s32 func_000EAABC_v100(u8, u8, u8*, s32) __asm__("func_000EAABC");
s32 func_000EAABC_v100(u8 a, u8 b, u8* c, s32 d) {
    s32 i;
    i = 0;
    c[i] = a;
    i = i + 1;
    if (d > i) {
        if (a == 0xC2 && d > i) {
            c[i] = -0x51;
            i = i + 1;
        } else if (b == 0xDE && (u32)(a - 0xCA) < 5) {
            c[i] = -0x4D;
            i = i + 1;
        }
    }
    return i;
}

extern s32 func_000EABB8_v100(s8 *) __asm__("func_000EABB8");
s32 func_000EABB8_v100(s8 *s) {
    s32 i;
    i = 0;
    while (s[i]) {
        i = i + 1;
    }
    return i;
}

extern u8 *func_000EAC10_v100(u8 *, u8 *, s32) __asm__("func_000EAC10");
u8 *func_000EAC10_v100(u8 *d, u8 *s, s32 n) {
    u8 *p;
    p = d;
    while (--n != -1) {
        *d = *s;
        d++;
        s++;
    }
    return p;
}

s32 func_000EAC94(const s8 *arg0, const s8 *arg1, s32 arg2) {
    if (arg2 <= 0) {
        return 0;
    }
    while (--arg2 && *arg0 == *arg1) {
        arg0++;
        arg1++;
    }
    return *(u8 *) arg0 - *(u8 *) arg1;
}

extern u8 *func_000EAD3C_v100(u8 *, u8 *) __asm__("func_000EAD3C");
u8 *func_000EAD3C_v100(u8 *a, u8 *s) {
    u8 *d;
    s8 c;
    d = a;
    do {
        *d = *s;
        c = *d;
        d++;
        s++;
    } while (c != 0);
    return a;
}

extern u8 *func_000EADAC_v100(u8 *, s32, s32) __asm__("func_000EADAC");
u8 *func_000EADAC_v100(u8 *a, s32 b, s32 n) {
    u8 *p;
    p = a;
    while (--n != -1) {
        *a = b;
        a++;
    }
    return p;
}

extern s32 func_000EAE20_v100(u8 *, u8 *) __asm__("func_000EAE20");
s32 func_000EAE20_v100(u8 *a, u8 *b) {
    s32 r;
    u8 c;
    r = 0;
    do {
        c = *b;
        r = *a - c;
        b++;
        a++;
    } while (r == 0 && c != 0);
    if (r < 0) {
        r = -1;
    } else if (r > 0) {
        r = 1;
    }
    return r;
}

typedef struct W69_AEC8e W69_AEC8e; struct W69_AEC8e { u8 p[0x82]; u16 f82; };
typedef struct W69_AEC8 W69_AEC8; struct W69_AEC8 { u8 p[0x3BDC]; u16 n; u16 pad; W69_AEC8e e[1]; };
extern u16 func_000EAEC8_v100(W69_AEC8 *) __asm__("func_000EAEC8");
u16 func_000EAEC8_v100(W69_AEC8 *a) {
    u16 i;
    u16 best;
    u16 idx;
    u16 n;
    W69_AEC8e *p;
    p = a->e;
    best = 0;
    idx = 0;
    n = a->n;
    for (i = 0; i < n; i++) {
        if (best < p->f82) {
            best = p->f82;
            idx = i;
        }
        p++;
    }
    return idx;
}

extern s32 w69_B05C(s32, s32, s32, s32, s32) __asm__("func_000EB05C");
extern s32 func_000EAF74_v100(s32, s32, u8, u8, s32) __asm__("func_000EAF74");
s32 func_000EAF74_v100(s32 a, s32 b, u8 c, u8 d, s32 e) {
    s32 r;
    if (b < 2) {
        r = 0;
    } else {
        r = w69_B05C(a, b, c, d, e);
    }
    return r;
}

extern s32 w69_B194(s32, s32, s32, s32) __asm__("func_000EB194");
extern s32 func_000EAFF4_v100(s32, s32, s32, s32) __asm__("func_000EAFF4");
s32 func_000EAFF4_v100(s32 a, s32 b, s32 c, s32 d) {
    s32 r;
    if (b >= 4) {
        r = w69_B194(a, b, c, d);
    } else {
        r = 0;
    }
    return r;
}


s32 func_000EB05C(u8 *arg0, s32 arg1, u8 arg2, u8 arg3, s32 arg4) {
    s32 cnt;
    u8 x;

    cnt = 0;
    x = arg2;
    if (arg1 >= 2) {
        if (x != 0) {
            if (x != arg0[1]) {
                return -1;
            }
            cnt += 1;
        } else {
            if (arg4 != 0) {
            } else {
                return -1;
            }
        }
    }
    x = arg3;
    if (arg1 >= 3) {
        if (x != 0) {
            if (x != arg0[2]) {
                return -1;
            }
            cnt += 1;
        } else {
            if (arg4 != 0) {
            } else {
                return -1;
            }
        }
    }
    return cnt;
}

extern s32 w69_B23C(s32, s32, s32, s32, s32) __asm__("func_000EB23C");
extern s32 func_000EB194_v100(s32, s32, u8 *, s32) __asm__("func_000EB194");
s32 func_000EB194_v100(s32 a, s32 b, u8 *c, s32 d) {
    s32 r;
    s32 t;
    r = 0;
    if (c == 0) {
        t = 0;
    } else {
        if (b == 3) {
            goto skip;
        }
        r = w69_B23C(a + 3, b - 3, (s32)(c + 1), *c & 0xF, d);
skip:
        t = r;
    }
    return t;
}

extern s32 func_000EB23C_v100(u8*, s32, u8*, s32, s32) __asm__("func_000EB23C");
s32 func_000EB23C_v100(u8* a, s32 b, u8* c, s32 d, s32 e) {
    s32 k;
    u32 i;
    s32 r;
    k = b;
    if (e != 0) {
        if (b > d) {
            k = d;
        }
    } else {
        if (b > d) {
            r = -1;
            goto z;
        }
    }
    for (i = 0; i < (u32)k; i++) {
        if (c[i] != a[i]) {
            r = -1;
            goto z;
        }
    }
    r = i;
z:
    return r;
}

s32 func_000EB330(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 ret;
    register s32 r;

    if (arg1 != arg3) {
        ret = 0;
    } else {
        r = func_000EAC94(arg0, arg2, arg1);
        r = r == 0;
        ret = r;
    }
    return ret;
}

typedef struct W86W W86W; struct W86W { u8 p[7]; u8 n; u8 d[0x34]; u8 *f; };
typedef struct W86A W86A; struct W86A { W86W ec[2]; u8 pad; u8 n; };
extern s32 f_EAC94_w(u8 *, u8 *, u32) __asm__("func_000EAC94");
extern s32 func_000EB3AC_v100(W86A *a, u8 *b, u32 c) __asm__("func_000EB3AC");
s32 func_000EB3AC_v100(W86A *a, u8 *b, u32 c) {
    W86W *p;
    u8 *q;
    u32 i;
    u32 off;
    u8 len;
    s32 r;
    off = 0;
    for (i = 0; i < a->n; i++) {
        p = &a->ec[i];
        q = p->f;
        if (q == 0) break;
        if (*q & 0x10) {
            if (c - off < p->n) {
                r = 0;
                goto end;
            }
            if (f_EAC94_w(b + off, p->d, p->n) != 0) {
                r = 0;
                goto end;
            }
            off = off + p->n;
        } else {
            len = p->n;
            if (c - off < len) {
                r = 0;
                goto end;
            }
            if (f_EAC94_w(b + off, (u8 *)((*q & 0xF) + (s32)q + 1), len) != 0) {
                r = 0;
                goto end;
            }
            off = off + len;
        }
    }
    r = off == c;
end:
    return r;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EB570);

typedef struct W74G W74G; struct W74G { u8 h[4]; u8 p[3]; u8 d[0x35]; u8 *f; };
typedef struct W74H W74H; struct W74H { W74G e[2]; u8 pad; u8 n; };
extern void w74e_AC10(u8 *, u8 *, s32) __asm__("func_000EAC10");
extern s32 func_000EBC10_v100(W74H *, u8 *) __asm__("func_000EBC10");
s32 func_000EBC10_v100(W74H *a, u8 *buf) {
    u32 i;
    u32 j;
    s32 pos = 0;
    W74G *e;
    s32 len;
    u8 *s;

    for (i = 0; i < a->n; i++) {
        e = &a->e[i];
        for (j = 0;; j++) {
            if (!(j < 3)) break;
            if (e->p[j] == 0) break;
            if (buf) buf[pos] = e->p[j];
            pos++;
        }
        if (j >= 3) {
            s = e->f;
            if (s == 0) return -1;
            len = *s & 0xF;
            if (len != 0) {
                if (buf) w74e_AC10(buf + pos, s + 1, len);
                pos += len;
            }
        }
    }
    if (buf) buf[pos] = 0;
    return pos;
}

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EBDC4);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EBFCC);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EC124);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EC304);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EC45C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EC530);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EC578);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EC634);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EC670);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EC940);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EC95C);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000EC9E8);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000ECA74);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000ECA78);

INCLUDE_ASM("nonmatchings/pafmini_0D1EC4", func_000ECB90);
#endif
