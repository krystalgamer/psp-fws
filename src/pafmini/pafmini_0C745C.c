/* cflags: -O0 -gstabs */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct S_AA284 { u16 a; u16 b; union { u16 c; s16 cs; u8 c8; }; u16 d; u16 e; u16 f[3]; u16 g; u8 _x[0x2A]; u16 h3C; u16 h3E; };
extern struct S_AA284 *D_001362B8;
extern u8 D_00134918[], D_0013491C[], D_00134920[];
extern u8 D_00134AFA, D_0013599C, D_0013599D, D_00135D56, D_00137FD4;
extern s16 D_001358E4, D_00135D94, D_00137BE0;
extern u16 D_00135DA6, D_00135DA8, D_00138012;
struct Q_C745C_S { u8 pad[3]; u8 b3, b4, b5; u8 pad2[30]; };
extern u8 D_000DB8DC[];
extern void func_000C745C(void);
void func_000C745C(void) {
    struct Q_C745C_S *p = (struct Q_C745C_S *)(D_00135D94 * 36 + (s32)((struct Q_C745C_S*)D_00134AF8));
    s16 n;
    if ((*(s16*)D_001358EA) == 0 && (p->b3 & 0xF) != 0) {
        n = D_00108A4B[p->b3 & 0xF];
        func_000AF820(n, (s32)&D_000DB8DC[(p->b3 & 0xF) * 5 - 5], (s32)((u8*)&D_00135D56));
        ((u8*)&D_00135D56)[n] = 0;
        (*(u8*)D_001359A0) = 5;
        D_001359A3 = 0x40;
        D_00135D54 = 0x1000;
        (*(u16*)&D_00136CD6) += p->b5;
    } else if ((p->b3 & 0xF0) != 0) {
        ((void(*)(struct Q_C745C_S *))func_000C20A4)(p);
        func_000AF5F4((s32)((u8*)&D_00135D56), (s32)((u8*)&D_00137FD4));
        (*(u8*)D_001359A0) = 0x10;
        D_001359A3 = 0x80;
        D_00135D54 = D_00138012;
        (*(u16*)&D_00136CD6) += p->b4;
    }
}

struct Q_C75EC_S { u8 b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, bA, bB, bC; u8 pad[7]; };
struct Q_C75EC_36 { u8 pad[36]; };
extern u8 D_00135998[];
extern void func_000C75EC(void);

void func_000C75EC(void) {
    struct Q_C75EC_S *p;
    s16 i;
    func_000AF820(0x24, (s32)&((struct Q_C75EC_36*)D_00134AF8)[D_00135D94], (s32)D_00135998);
    i = D_00135D94 * 15;
    p = (struct Q_C75EC_S *)(i * 20 + (s32)((struct Q_C75EC_S*)D_001359D0));
    while (p->b0) {
        if (D_0013599D == p->b5 && D_0013599C == p->b4) {
            if (p->bC & 0x40) {
                if (p->b6 > (u8)D_00135DA8) {
                    D_00135DA8 = p->b6;
                }
            } else if (p->b6 > (u8)D_00135DA6) {
                D_00135DA6 = p->b6;
            }
        }
        i++;
        p = (struct Q_C75EC_S *)(i * 20 + (s32)((struct Q_C75EC_S*)D_001359D0));
    }
    (*(u16*)&D_00136CD6) = (*(u16*)&D_00136CD6) + (D_0013599A - D_0013599D - D_0013599C), func_000C77A8();
}

extern s16 D_00135D94;
extern u16 D_00135D54;
extern u16 D_0013490C_u __asm__("D_0013490C");
extern u8 D_00135D56;
extern u8 D_00134924;
extern u8 D_0013499E;
extern u8 D_00134A18;

void func_000C77A8(void) {
    switch (D_00135D94) {
    case 0:
        D_00135D54 = D_0013490C_u;
        func_000AF5F4((s32)&D_00135D56, (s32)&D_00134924);
        break;
    case 1:
        D_00135D54 = D_00134910;
        func_000AF5F4((s32)&D_00135D56, (s32)&D_0013499E);
        break;
    case 2:
        D_00135D54 = D_00134914;
        func_000AF5F4((s32)&D_00135D56, (s32)&D_00134A18);
        break;
    }
}

extern s16 D_00135D94;
extern s16 D_00134A92;
extern s16 D_00135DA2;

void func_000C78A0(void) {
    s16 loc;
    loc = func_000C02C8(D_00135D94); func_000C6988();
    func_000C7924();
    if (D_00134A92 != -1) {
        func_000C5914(loc);
    } else if (D_00135DA2 > 0) {
        func_000C61C8();
    }
}

extern void func_000C7924(void);

void func_000C7924(void) {
    s16 i;
    switch (D_00135D94) {
    case 0:
        D_001358E4 = 1; break;
    case 1:
        D_001358E4 = 2;
        (*(u16*)&D_00134A92) = (*(u16*)D_00134A94);
        D_0013490E = D_00134912;
        func_000AF5F4(D_00134961, D_001349DB);
        func_000AF91C(D_0013491C, D_00134918);
        for (i = 0; D_00134AB8[i] != 0xFF; i++) {
            D_00134A98[i] = D_00134AB8[i];
        }
        D_00134A98[i] = -1; break;
    case 2:
        D_001358E4 = 3;
        (*(u16*)&D_00134A92) = (*(u16*)D_00134A96);
        D_0013490E = D_00134916;
        func_000AF5F4(D_00134961, D_00134A55);
        func_000AF91C(D_00134920, D_00134918);
        for (i = 0; D_00134AD8[i] != 0xFF; i++) {
            D_00134A98[i] = D_00134AD8[i];
        }
        D_00134A98[i] = -1; break;
    }
}

struct S_E25E8_A { u8 _0[0xA]; u8 f0A; u8 _B[0x19]; };
struct S_E25E8_D { u8 _0[0xD]; u8 f0D; u8 _E[0x16]; };
extern u8 D_00134AFA, D_00134AFB, D_00134AFC, D_00134AFD, D_00134AFE, D_00134B06;
extern u8 D_00134B1E, D_00134B1F, D_00134B22, D_00134B23, D_00134B42, D_00134B59;
extern s16 D_00134A92, D_00136CD6, D_00135D94;
extern u8 D_00134B5C[], D_00134B5D[], D_0013491C[], D_00134920[], D_00134A55[], D_00137BF0[];
s32 func_000C8904(s16);

void func_000C7B34(void) {
    s16 f00;
    s16 f02;
    s16 f04;
    s16 f06;
    s16 f08;
    s16 f0A;

    f00 = D_00134AFA;
    f02 = D_00134B1E;
    f04 = D_00134B42;
    if (D_00134A92 != -1) {
        f00 += ((struct S_E25E8_A *)D_00134B5C)[D_00134A92].f0A;
    }
    if ((*(s16 *)D_00134A94) != -1) {
        f02 += ((struct S_E25E8_A *)D_00134B5C)[(*(s16 *)D_00134A94)].f0A;
    }
    if ((*(s16 *)D_00134A96) != -1) {
        f04 += ((struct S_E25E8_A *)D_00134B5C)[(*(s16 *)D_00134A96)].f0A;
    }
    if (D_00134AFB != 0 && f00 == f02 && D_00134A92 != -1 && D_00134AFD + D_00134AFC == D_00134B1E) {
        f00--;
    }
    if (f00 == f02 && f00 == f04) {
        f06 = 1;
    } else if (f00 == f02 && f00 > f04) {
        f06 = 2;
    } else if (f00 == f04 && f00 > f02) {
        f06 = 3;
    } else if (f02 == f04 && f02 > f00) {
        f06 = 4;
    } else {
        f06 = 5;
    }
    if (f06 != 5) {
        if (D_00134A92 != -1 && f06 != 4) {
            f00 = func_000C8904(0);
        }
        if ((*(s16 *)D_00134A94) != -1 && f06 != 3) {
            f02 = func_000C8904(1);
        }
        if ((*(s16 *)D_00134A96) != -1 && f06 != 2) {
            f04 = func_000C8904(2);
        }
    }
    if (f00 == f02 && D_00134A92 != -1 && (*(s16 *)D_00134A94) != -1 &&
        (s16)(D_00134AFE + ((struct S_E25E8_D *)D_00134B5D)[D_00134A92].f0D) >
        (s16)(D_00134B22 + ((struct S_E25E8_D *)D_00134B5D)[(*(s16 *)D_00134A94)].f0D)) {
        f00++;
    }
    if (f00 == f02 && D_00134AFB != 0 && D_00134B1F != 0 && D_00134AFE > D_00134B23) {
        f00++;
    }
    if (f06 == 1) {
        if (D_00134A92 == -1) {
            f04 = -1;
            f02 = -1;
        } else if (((*(u8 *)&D_00134918) & 4) && (D_0013491C[0] & 4)) {
            f04 = -1;
            f00 = -1;
        } else if (((*(u8 *)&D_00134918) & 8) && (D_0013491C[0] & 8)) {
            f04 = -1;
            f02 = -1;
        } else if (((*(u8 *)&D_00134918) & 4) && (D_00134920[0] & 4)) {
            f02 = -1;
            f00 = -1;
        } else if (((*(u8 *)&D_00134918) & 8) && (D_00134920[0] & 8)) {
            f02 = -1;
            f04 = -1;
        } else if ((D_0013491C[0] & 4) && (D_00134920[0] & 4)) {
            f00 = -1;
            f02 = -1;
        } else if ((D_0013491C[0] & 8) && (D_00134920[0] & 8)) {
            f00 = -1;
            f04 = -1;
        } else if (func_000AF598((u8 *)&D_00134924) >= 5 && func_000AF598((u8 *)&D_00134A18) == 4 &&
                   func_000AF598(D_00134A55) == 4 && D_00134B59 == 0) {
            if (f04 < 2 && f02 < 2 && f00 >= 10) {
            } else if (f04 < 2 && f02 >= 10 && f00 < 2) {
            } else {
                f02 = -1;
                f00 = -1;
            }
        }
    } else if (f06 == 2) {
        f04 = -1;
        if (D_00134A92 != -1 && (*(s16 *)D_00134A94) != -1 && ((*(u8 *)&D_00134918) & 4) && (D_0013491C[0] & 4)) {
            f00 = -1;
        } else if (D_00134A92 == -1 || (D_00134A92 != -1 && (*(s16 *)D_00134A94) != -1 && ((*(u8 *)&D_00134918) & 8) && (D_0013491C[0] & 8))) {
            f02 = -1;
        } else if (D_00134A92 != -1 && (*(s16 *)D_00134A94) == -1) {
            f00 = -1;
        } else if (f00 == 0x15 && f02 == 0xD && (*(u8 *)&D_00134B00) == 7) {
            f00 = -1;
        }
    } else if (f06 == 3) {
        f02 = -1;
        if (D_00134A92 != -1 && (*(s16 *)D_00134A96) != -1 && ((*(u8 *)&D_00134918) & 4) && (D_00134920[0] & 4)) {
            f00 = -1;
        } else if (D_00134A92 == -1 || (D_00134A92 != -1 && (*(s16 *)D_00134A96) != -1 && ((*(u8 *)&D_00134918) & 8) && (D_00134920[0] & 8))) {
            f04 = -1;
        } else if (D_00134A92 != -1 && (*(s16 *)D_00134A96) == -1) {
            f00 = -1;
        }
    } else if (f06 == 4) {
        f00 = -1;
        if ((*(s16 *)D_00134A94) != -1 && (*(s16 *)D_00134A96) != -1 && (D_0013491C[0] & 4) && (D_00134920[0] & 4)) {
            f02 = -1;
        } else if ((*(s16 *)D_00134A94) == -1 || ((*(s16 *)D_00134A94) != -1 && (*(s16 *)D_00134A96) != -1 && (D_0013491C[0] & 8) && (D_00134920[0] & 8))) {
            f04 = -1;
        } else if ((*(s16 *)D_00134A94) != -1 && (*(s16 *)D_00134A96) == -1) {
            f02 = -1;
        }
    } else if (f06 == 5 && D_00134A92 != -1 && (*(s16 *)D_00134A94) != -1) {
        f0A = (u16)D_00136CD6 + D_00134AFA;
        if (f00 - f02 == 1 && (D_00134B06 & 8) && D_00134AFE >= 2 && D_00134AFA - D_00134AFE == 2 &&
            D_00137BF0[f0A - 2] == 0xC9 && D_00137BF0[f0A - 1] == 0xC6 &&
            ((struct S_E25E8_A *)D_00134B5C)[D_00134A92].f0A == 3 &&
            D_00137BF0[f0A] == 0xCE && D_00137BF0[f0A + 1] == 0xDD && D_00137BF0[f0A + 2] == 0xB9) {
            f02 = f00;
        } else if (f00 - f02 < 3 && (D_00134B06 & 8) && D_00134AFE >= 2 && D_00134AFA - D_00134AFE == 2 &&
                   D_00137BF0[f0A - 2] == 0xC6 && D_00137BF0[f0A - 1] == 0xCA &&
                   ((struct S_E25E8_D *)D_00134B5D)[D_00134A92].f0D == 5 &&
                   D_00137BF0[f0A] == 0xC5 && D_00137BF0[f0A + 1] == 0xB6 && D_00137BF0[f0A + 2] == 0xDE &&
                   D_00137BF0[f0A + 3] == 0xBB && D_00137BF0[f0A + 4] == 0xB7) {
            f02 = f00;
        }
    }
    f08 = f00 > f02 ? f00 : f02;
    f08 = f08 > f04 ? f08 : f04;
    if ((f00 == 0 && f02 == 0 && f04 == 0) || (f00 == 0x19 && f02 == 0x19)) {
        D_00135D94 = 0;
    } else if (f04 == f08) {
        D_00135D94 = 2;
    } else if (f02 == f08) {
        D_00135D94 = 1;
    } else {
        D_00135D94 = 0;
    }
}

struct S_E33B8 {
    u8 f00; u8 f01; u8 f02; u8 f03; u8 _04[2]; u8 f06; u8 f07;
    u8 f08; u8 _09[3]; u8 f0C; u8 f0D; u8 f0E; u8 _0F[0xA];
    u8 f19; u8 f1A; u8 _1B[9];
};
struct S_E33B8_B { u8 _0[0xB]; u8 f0B; u8 _C[0x18]; };
struct S_E33B8_In { u8 arr[100]; };
struct S_E33B8_Out { s32 _0; struct S_E33B8_In in; };
extern u8 D_0013491C[], D_00134920[];
extern s16 D_00134A92, D_001358E6;
extern u8 D_00134961[], D_001349DB[], D_00134A55[];
extern u16 D_0013490C, D_0013490E, D_00134910, D_00134912, D_00134914, D_00134916;
extern u8 D_00134B64[], D_00134AF8[], D_00134B5C[];
extern u8 D_00134B05;
extern s16 D_00136CD6;
extern u8 D_00137BEC[], D_00137BF0[];

s32 func_000C8904(s16 arg0) {
    s16 f02;
    s16 f04;
    s16 f06;
    s16 f08;
    s16 f0A;
    s16 f0C;
    u8 *f10;
    u8 *f14;
    struct S_E33B8 *f18;
    struct S_E33B8 *f1C;

    f06 = 0;
    f10 = 0;
    f08 = 0;
    f0A = 0;
    switch (arg0) {
        case 0:
            f10 = (u8 *)&D_00134918;
            D_001358E6 = D_00134A92;
            f08 = func_000AF598((u8 *)&D_00134924);
            f0A = func_000AF598(D_00134961);
            if (D_0013490C & 0x4000) {
                f06++;
            }
            if (D_0013490E & 0x4000) { f06++; } break;
        case 1:
            f10 = D_0013491C;
            D_001358E6 = (*(s16 *)D_00134A94);
            f08 = func_000AF598((u8 *)&D_0013499E);
            f0A = func_000AF598(D_001349DB);
            if (D_00134910 & 0x4000) {
                f06++;
            }
            if (D_00134912 & 0x4000) { f06++; } break;
        case 2:
            f10 = D_00134920;
            D_001358E6 = (*(s16 *)D_00134A96);
            f08 = func_000AF598((u8 *)&D_00134A18);
            f0A = func_000AF598(D_00134A55);
            if (D_00134914 & 0x4000) {
                f06++;
            }
            if (D_00134916 & 0x4000) {
                f06++;
            }
            break;
    }
    f18 = (struct S_E33B8 *)(D_001358E6 * 0x24 + (s32)D_00134B64);
    f1C = (struct S_E33B8 *)(arg0 * 0x24 + (s32)D_00134AF8);
    f14 = &f1C->f0C;
    f04 = f1C->f08;
    f0C = (u16)D_00136CD6 + f1C->f02;
    if (f10[2] & 2) {
        f18->f01 = 0x20;
    }
    if (f04 == 0x10 && (f10[2] & 4)) {
        f02 = 0x19;
    } else if (f04 == 8 && (f10[2] & 0xC)) {
        if (f1C->f1A != 0) {
            f02 = 3;
        } else if ((s16)(f1C->f02 - f1C->f07) >= 3) {
            f02 = 0xB;
        } else {
            f02 = 0xD;
        }
    } else if ((f1C->f0E & 2) && f1C->f19 == 0 && !(f1C->f0D & 0x60)) {
        f02 = 0xE;
    } else if ((f04 == 2 || f04 == 3 || f04 == 9) && f10[3] != 0) {
        if ((f10[3] & 8) && f0A == 2) {
            f02 = 2;
        } else if (f1C->f0E & 2) {
            f02 = 0xE;
        } else {
            f02 = 0xA;
        }
    } else if ((f04 == 6 || f04 == 0x16) && (f10[2] & 0xD) && f0A < 6) {
        f02 = 0x14;
    } else if (f04 == 4 && f18->f03 == 0 && ((f10[0] & 1) || ((f10[1] & 8) && (f10[2] & 1)))) {
        f02 = 0x15;
    } else if (f04 == 5 && (f10[2] & 0xD)) {
        f02 = 8;
    } else if ((f04 == 4 || f04 == 0x14 || f04 == 0x10) && (f10[2] & 0xD)) {
        if (arg0 > 0 && func_000AF598((u8 *)&D_00134924) == 6 && f08 == 4 && (*(u8 *)&D_00134B00) == 4 && (D_00134B05 & 0x60)) {
            f02 = 0x15;
        } else if (f08 == 4 && f0A == 2) {
            f02 = 5;
        } else {
            f02 = 0xB;
        }
    } else if (f04 == 7 && f10[2] != 0x20 && f10[2] != 1 && (f0A >= 3 || f18->f02 != f18->f06)) {
        f02 = 0x15;
    } else if (f04 == 1) {
        f02 = 0xC;
    } else if (f04 != 8 && f04 != 3 && (f10[2] & 0xD)) {
        if (f1C->f02 - f1C->f06 == 1 && D_00137BF0[f0C - 1] == 0xC4 && D_00137BF0[f0C] == 0xB6 && D_00137BF0[f0C + 1] != 0xDE) {
            f02 = 3;
        } else {
            f02 = 2;
        }
    } else if ((f04 == 4 || f04 == 0x14) && (f10[3] & 8)) {
        if (D_00137BF0[f0C] == 0xD3) {
            f02 = 2;
        } else {
            f02 = 5;
        }
    } else {
        f02 = 3;
    }
    if (f08 < 3 && f1C->f02 == f1C->f06 && f02 != 0x15) {
        f02--;
    }
    if (arg0 == 0 && f0A == 2 && f06 == 0 && f02 < 0xD && f18->f02 == f18->f06 &&
        !(f10[2] & 1) && (*(s16 *)D_00134A94) != -1 && ((struct S_E33B8_B *)D_00134B5C)[(*(s16 *)D_00134A94)].f0B == 0) {
        f02 -= 10;
    }
    if (f1C->f03 != 0 || f18->f03 != 0) {
        if (f1C->f03 != 0 && f18->f03 != 0) {
            f02 = 0;
        } else if ((f1C->f03 & 0xF0) || (f18->f03 & 0xF0)) {
            f02 = 1;
        } else {
            f02 -= 5;
        }
        if (f18->f03 != 0) {
            f10[0] &= ~0xC;
        }
        f06 = 0;
    }
    if (f06 == 0 && f18->f03 == 0 && (f10[2] & 1) && !(f10[1] & 8)) {
        f02 = 0;
    }
    if (arg0 == 1 && D_00137BF0[f0C] == 0xC6 && D_00137BF0[f0C + 1] == 0xC1 &&
        D_00137BF0[f0C + 2] == 0xAE && D_00137BF0[f0C + 3] == 0xB3) {
        f02 = 1;
    }
    if (f06 == 0 && f02 > 0 && f18->f02 - f18->f06 >= 2 && (f10[2] & 9) &&
        ((struct S_E33B8_Out *)D_00137BEC)->in.arr[f0C + f18->f06] == 0xAF &&
        ((struct S_E33B8_Out *)D_00137BEC)->in.arr[f0C + f18->f06 + 1] == 0xC3) {
        f02 = 1;
    }
    if (f06 == 0 && f02 > 0 && f18->f02 - f18->f06 >= 3 && (f10[3] & 0x60) &&
        ((struct S_E33B8_Out *)D_00137BEC)->in.arr[f0C + f18->f06 + 1] == 0xAF &&
        ((struct S_E33B8_Out *)D_00137BEC)->in.arr[f0C + f18->f06 + 2] == 0xB6) {
        f02 = 1;
    }
    if (f06 != 0) {
        f02 += f06 * 10;
    }
    if ((f10[2] & 0x20) || f04 == 0x20) {
        f02--;
    }
    if (f1C->f02 - f1C->f07 == 1 && D_00137BF0[f0C - 1] == 0xB6) {
        f02 -= 2;
    }
    if (f10[0] & 0x20) {
        f02 -= 10;
    } else if ((f14[0] & 0x20) && f1C->f19 == 0 && f10[3] != 0) {
        f02 += 10;
    }
    if (f02 < 0) {
        f02 = 0;
    }
    return f02;
}

struct S9650 { u8 _0[4]; u8 b4; };
extern u8 D_00137BEB[];
extern void func_000C9650(void);

void func_000C9650(void) {
    u8 c, d;
    if (D_00137BE0 != 0 || func_000C9788() == 1 || D_00134AFA == D_00134B1E) {
        D_00134B1E = 0;
        D_00134B42 = 0;
    }
    if (D_00136CD6 + D_00134AFA > 0) {
        d = ((struct S9650 *)(D_00136CD6 + D_00134AFA + (s32)D_00137BEB))->b4;
    } else {
        d = 0;
    }
    c = d;
    if (c == 0xA1 || c == 0xA4 || c == 0x2E || c == 0x2C || c == 0x20) {
        D_00134B1E = 0;
        D_00134B42 = 0;
    }
}

struct S_E423C_A { u8 _0[0xA]; u8 f0A; u8 _B[0x19]; };
struct S_E423C_D { u8 _0[0xD]; u8 f0D; u8 _E[0x16]; };
extern u8 D_0013491A, D_0013491B, D_00134961[];
extern s16 D_00134A92;
extern u8 D_00134B5C[], D_00134B5D[];
extern u8 D_00134AFA, D_00134AFE, D_00134B01, D_00134B05, D_00134B06, D_00134B07, D_00134B11, D_00134B12;
extern s16 D_00136CD6;
extern u8 D_00137BF0[];

s32 func_000C9788(void) {
    s16 f00;
    u8 f02;

    if (((*(u8 *)&D_00134918) & 0x10) || D_00134A92 == -1) {
        return 0;
    }
    if ((*(u8 *)&D_00134918) & 4) {
        return 0;
    }
    if (func_000AF598(D_00134961) == 2 &&
        ((struct S_E423C_A *)D_00134B5C)[D_00134A92].f0A == ((struct S_E423C_D *)D_00134B5D)[D_00134A92].f0D) {
        return 0;
    }
    f02 = (*(u8 *)&D_00134B00);
    f00 = (u16)D_00136CD6 + D_00134AFA;
    if (f02 == 8 && (D_0013491A & 0xC) && func_000AF598(D_00134961) >= 3) {
        if (D_00134B11 != 0) {
            if (f00 > 0 && D_00137BF0[f00 - 1] == 0xC9 && D_00137BF0[f00] == 0xB3) {
                return 0;
            }
            if (D_00137BF0[f00] == 0xCB && D_00137BF0[f00 + 1] == 0xDE) {
                return 0;
            }
            if (D_00134B12 != 0) {
                return 0;
            }
            if (f00 > 0 && (D_00137BF0[f00 - 1] == 0xD9 || D_00137BF0[f00 - 1] == 0xB2)) {
                return 0;
            }
        }
        return 1;
    }
    if ((f02 == 2 || (f02 == 3 && D_00134B01 == 0)) &&
        ((struct S_E423C_A *)D_00134B5C)[D_00134A92].f0A >= 3 && (D_0013491B & 0x63)) {
        if ((((struct S_E423C_D *)D_00134B5D)[D_00134A92].f0D == 1 && D_00137BF0[f00] == 0xB7) ||
            (((struct S_E423C_D *)D_00134B5D)[D_00134A92].f0D == 2 && D_00137BF0[f00] == 0xB7 && D_00137BF0[f00 + 1] == 0xBC)) {
            return 0;
        }
        if (f02 == 3 && f00 > 0 && D_00137BF0[f00 - 1] == 0xCD) {
            return 0;
        }
        if ((D_00134B07 & 8) && f00 > 0 && D_00137BF0[f00 - 1] == 0xBC) {
            return 0;
        }
        if ((D_00134B06 & 2) && D_00134AFA == 4 && f00 >= 4 &&
            D_00137BF0[f00 - 4] == 0xC4 && D_00137BF0[f00 - 3] == 0xDE &&
            D_00137BF0[f00 - 2] == 0xB3 && D_00137BF0[f00 - 1] == 0xB6) {
            return 0;
        }
        if ((D_00134B06 & 8) && D_00134AFA - D_00134AFE == 2 && (*(s16 *)&D_00136CDA) >= f00 + 3 && f00 >= 2 &&
            D_00137BF0[f00 - 2] == 0xB6 && D_00137BF0[f00 - 1] == 0xDE && D_00137BF0[f00] == 0xB2 &&
            D_00137BF0[f00 + 1] == 0xD6 && D_00137BF0[f00 + 2] == 0xB3 &&
            (!(D_00134B05 & 0x10) || !(D_00134B05 & 8))) {
            return 0;
        }
        return 1;
    }
    if (f02 == 1 && !(D_00134B05 & 0x60)) {
        return 1;
    }
    return 0;
}

struct S_E487C_A { u8 _0[0xA]; u16 f0A; };
extern u8 D_00137DAE[], D_00135DB2[], D_00137F9C;
extern s16 D_00137F8E, D_00137F96, D_00135DB0, D_00137E1E, D_00137E0C;
s32 func_000CA3E0(void);
s16 func_000CB180(s16, s16);
void func_000CA328(s16, s16);

s32 func_000C9DC8(void) {
    s16 f00;
    s16 f02;
    s16 f04;
    s16 f06;
    s16 f08;
    u8 f10[0x20];
    s16 f30;

    f08 = 0;
    f02 = func_000AF5F4(D_00137DAE, D_00137FAE);
    for (f00 = (*(s16 *)&D_00137F8E); f00 <= (*(s16 *)&D_00137F90); f00++) {
        if (!(((struct S_E487C_A *)(f00 * 2 + (s32)D_00137C4C))->f0A & 0x100)) {
            break;
        }
    }
    if (f00 <= (*(s16 *)&D_00137F90)) {
        f06 = 1;
        if (D_00137F96 == 1 || D_00135DB0 == 0) {
            f06 = func_000CA3E0();
        }
        if (D_00137F96 == 1 || f06 == -1) {
            return f06;
        }
        if (D_00135DB2[0] == 0) {
            return -1;
        }
        f02 = func_000AF5F4(D_00137DAE, D_00135DB2);
        f00 = f02;
        f08 = 1;
    }
    if (D_00137F96 == 1) {
        D_00137F9C |= 4;
    } else if (f00 - (*(s16 *)&D_00137F8E) >= 0xE) {
        if ((*(s16 *)&D_00138012) != 0) {
            return -1;
        }
        f04 = func_000CB180((*(s16 *)&D_00138012), f02);
        func_000CA328(f04, f08);
    } else {
retry:
        D_00135DB0++;
        f30 = 0;
        if (D_00135DB0 == 1) {
            if ((f08 == 0 && D_00137E1E >= 3) || (f08 == 1 && D_00137E0C >= 3)) {
                f30 = 1;
            }
        } else if (D_00135DB0 >= 5) {
            f30 = 1;
        }
        f02 = 0;
        for (f00 = 0; D_00137DAE[f00] != 0; f00++) {
            if (f02 == 0 && D_00137DAE[f00] == '0' && f30 != 0) {
                continue;
            }
            f10[f02++] = D_00137DAE[f00];
        }
        f10[f02] = 0;
        if (f02 == 0) {
            if (D_00135DB0 == 1 && ((f08 == 0 && D_00137E1E >= 3) || (f08 == 1 && D_00137E0C >= 3))) {
                D_00138012 = 0; goto retry;
            }
            return -1;
        }
        func_000AF5F4(D_00137DAE, f10);
        if (D_00135DB0 == 1) {
            if (f08 != 0) {
                f04 = func_000CB180(D_00137E0C, f02);
                D_00138012 = D_00137E0C;
            } else {
                f04 = func_000CB180(D_00137E1E, f02);
                D_00138012 = D_00137E1E;
            }
        } else {
            if ((f08 == 0 && (*(s16 *)&D_00138012) == (s16)(D_00137E1E + 1)) ||
                (f08 == 1 && D_00137E0C + 1 == (*(s16 *)&D_00138012))) {
                if (D_00135DB0 == 2) {
                    D_00138012 = 0;
                }
            }
            if ((*(s16 *)&D_00138012) >= 7) {
                D_00135DB0 = 0;
                return -1;
            }
            f04 = func_000CB180((*(s16 *)&D_00138012), f02);
        }
        func_000CA328(f04, f08);
    }
    return 1;
}

extern u8 D_00137DCE[];
extern u8 D_00137FD4;
extern u16 D_00138018, D_00138012;

void func_000CA328(s16 arg0, s16 arg1) {
    func_000AF820(arg0, (s32)D_00137DCE, (s32)&D_00137FD4);
    (&D_00137FD4)[arg0] = 0;
    D_00138018 = arg0;
    *(u8 *)&D_00137FA8 = 0x80;
    D_00137FAA = 4;
    D_00138012 |= 0x2000;
    if (arg1) {
        D_00138012 |= 0x800;
    }
}

extern u8 D_00135DB2[], D_00137F9C;
extern s16 D_00137F96;
extern u8 D_000DE928[][5];
extern s16 D_000DE8EC[];
s16 func_000CAE5C(s16, s16, s16);
s32 func_000CB0A4(s16);
s32 func_000CA94C(u8 *);
void func_000CA9C8(u8 *, u8 *);
s32 func_000CAA64(s16, s16);
void func_000CAC78(u8 *);

s32 func_000CA3E0(void) {
    s16 f00;
    s16 f02;
    s16 f04;
    s16 f06;
    s16 f08;
    s16 f0A;
    s16 f0C;
    s16 f0E;
    s16 f10;
    s16 f12;
    s16 f20[0x18];
    u8 f50[0x20];
    u8 f70[0x20];

    f0E = 0;
    f10 = 0;
    f12 = 0;
    f06 = -1;
    f04 = -1;
    func_000AF7DC((s32)D_00135DB2, 0x11);
    func_000AF7DC((s32)f50, 0x11);
    func_000AF7DC((s32)f20, 0x22);
    for (f00 = 0; D_00137FAE[f00] != 0; f00++) {
        if (f00 != 0 && f04 == -1) {
            break;
        }
        if (f04 != 0) {
            f04 = -1;
        }
        f08 = 0;
        f0A = 0;
        for (f02 = 0; f02 < 0x1D; f02++) {
            f08 = func_000AF598(D_000DE928[f02]);
            func_000AF820(f08, (s32)(f00 + (s32)D_00137FAE), (s32)f70);
            f70[f08] = 0;
            f0C = func_000AFADC((s32)f70, (s32)D_000DE928[f02]);
            if (f0C == 0) {
                f04 = f0C;
                f0A = func_000AF598(f70);
            } else if (f0C == 1 && f08 >= f0A) {
                break;
            }
        }
        if (f02 != 0x1D) {
            f10 = f12 > 0 ? f20[f12 - 1] : 0;
            if (func_000CAE5C(f12, f10, f02) != 0) {
                return f04;
            }
            f04 = 1;
            f00 = (u16)f00 + (u16)f08 - 1;
            f20[f12++] = f02;
            if (func_000CB0A4(f02) != 0) {
                func_000AF7DC((s32)f50, 0xD);
                f50[0xC] = ((u8 *)&D_000DE8EC[f02])[0];
            } else if (f12 != 0 && func_000CB0A4(f10) == 0 && func_000CB0A4(f02) == 0 &&
                       D_000DE8EC[f10] > D_000DE8EC[f02]) {
                func_000AF7DC((s32)f50, 0xD);
                f0E = D_000DE8EC[f02];
                f50[0xC - f0E] = 1;
                func_000CA9C8(D_00135DB2, f50);
            } else {
                f0E = D_000DE8EC[f02];
                f0C = func_000CA94C(f50);
                if (f0C == -1) {
                    f50[0xC - f0E] = 1;
                } else if (f0C - f0E >= 0) {
                    func_000AF820((s16)(0xD - f0C), (s32)(f50 + f0C), (s32)(f50 + (f0C - f0E)));
                    func_000AF7DC((s32)(f50 - f0E + 0xD), f0E);
                }
                if (func_000CAA64(f0C, f0E) == -1) {
                    f06 = 1;
                }
                func_000CA9C8(D_00135DB2, f50);
            }
        }
    }
    if (D_00137F96 == 1) {
        if (f04 == 1) {
            D_00137F9C |= 4;
        }
        return f04;
    }
    if (f04 == 1) {
        if (f06 == 1) {
            func_000AF7DC((s32)D_00135DB2, 0xD);
        } else {
            func_000CAC78(f50);
        }
        return 1;
    }
    return -1;
}

s32 func_000CA94C(u8 *arg0) {
    s16 i;
    for (i = 0; i < 0xD; i++) {
        if (arg0[i] != 0) {
            return i;
        }
    }
    return -1;
}

void func_000CA9C8(u8 *arg0, u8 *arg1) {
    s16 i;
    for (i = 0; i < 13; i++) {
        if (arg0[i] == 0) {
            arg0[i] = arg0[i] + arg1[i];
        }
    }
}

extern u8 D_00135DB2[];
extern s32 func_000CAA64(s16 a, s16 b);

s32 func_000CAA64(s16 a, s16 b) {
    s16 i;
    u8 buf[32];
    s32 ret;
    if (a - b >= 0 && D_00135DB2[a - b] != 0) { ret = -1; goto end; }
    i = a - b > 0 ? a - b : 0;
    for (; i < 13; i++) {
        if (D_00135DB2[i] != 0) {
            if (i < b) { ret = -1; goto end; }
            if (12 - i >= b) { ret = -1; goto end; }
            if (b == 2 || b == 3) { ret = -1; goto end; }
            if (b == 8 && i < 9) { ret = -1; goto end; }
            ((void(*)(u8 *,s32))func_000AF7DC)(buf, 13);
            func_000AF820(13 - i, D_00135DB2 + i, buf + (i - b));
            ((void(*)(u8 *,s32))func_000AF7DC)(D_00135DB2 + i, (s16)(13 - i));
            func_000CA9C8(D_00135DB2, buf);
            break;
        }
    }
    ret = 0;
end:
    return ret;
}

extern void func_000CAC78(u8 *p);

void func_000CAC78(u8 *p) {
    s16 j;
    s16 i;
    for (i = 0; ; i++) {
        if (i >= 13) break;
        if (p[i] != 0) break;
    }
    if (i < 13) {
        func_000CA9C8(D_00135DB2, p);
    }
    for (i = 0; i < 13; i++) {
        D_00135DB2[i] = D_00135DB2[i] + 0x30;
    }
    for (i = 0; ; i++) {
        if (i >= 13) break;
        if (D_00135DB2[i] > 0x30) break;
    }
    for (j = 0; j < 13; j++) {
        if (D_00135DB2[j] > 0x39) {
            D_00135DB2[j] = D_00135DB2[j] - 10;
        }
    }
    func_000AF820(13 - i, D_00135DB2 + i, D_00135DB2);
    D_00134802[0x15BD - i] = 0;
}

extern s16 func_000CAE5C(s16 a, s16 b, s16 c);

s16 func_000CAE5C(s16 a, s16 b, s16 c) {
    s16 r = 0;
    if (a != 0) {
        if (func_000CB0A4(b) && func_000CB0A4(c)) { r = 1; goto end; }
        if (b == c && !func_000CB0A4(c)) { r = 1; goto end; }
        if ((c == 0x16 || c == 0x19) && b != 5) { r = 1; goto end; }
        if (c == 0x17 && b != 0xA && b != 0xE) { r = 1; goto end; }
        if (c < 2) { r = 1; goto end; }
        if ((c == 0x18 || c == 0x19) && !func_000CB0A4(b) && b < 0x18) { r = 1; goto end; }
        if (b == 0x12 || b == 0x14) { r = 1; goto end; }
        goto end;
    } else {
        if (c == 8 || c == 0x11 || c == 0x13 || c == 0 || c == 1 || c >= 0x19) r = 1;
    }
end:
    return r;
}

s32 func_000CB0A4(s16 arg0) {
    if ((arg0 < 0x12 && arg0 != 6) || arg0 == 0x13) {
        return 1;
    }
    return 0;
}

extern s16 D_00135DAE;
extern s16 D_00135DAC;
extern u8 D_00137DAE[];
extern u8 D_00137DCE[];

s16 func_000CB114(void) {
    D_00135DAC = func_000B0380(1, (s32)D_00137DAE, D_00135DAE, (s32)D_00137DCE);
    D_00137DCE[D_00135DAC] = 0;
    return D_00135DAC;
}

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DB8A0);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DB8A8);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DB8DC);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DB920);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DB964);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DB988);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DB994);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DB99C);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DB9B0);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DB9C0);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_00108B04);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DB9D4);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DB9F4);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DBBE8);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DBDDC);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DC1C4);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_0010A298);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DE3C4);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_0010B9A8);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DE8B8);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DE8C0);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DE8D0);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DE8EC);

INCLUDE_RODATA("nonmatchings/pafmini_0C745C", D_000DE928);

extern u8 D_00137DAE[];
extern u8 D_00137DCE[];
extern void func_000CB658(void);
extern s16 func_000CB180(s16 a, s16 b);

s16 func_000CB180(s16 a, s16 b) {
    (*(u16*)&D_00135DAC) = 0;
    (*(u16*)&D_00135DAE) = b;
    switch (a + 0) {
    case 0:
        func_000CB114();
        break;
    case 1:
        func_000AF820((s16)((*(u16*)&D_00135DAC) = (*(u16*)&D_00135DAE)), D_00137DAE, D_00137DCE);
        D_00137DCE[D_00135DAC] = 0; break;
    case 2:
        func_000CB8C4();
        break;
    case 3:
        func_000CB658();
        break;
    case 4:
        func_000CB7E8();
        break;
    case 5:
        func_000CB934(0);
        break;
    case 6:
        func_000CB934(1);
        break;
    }
    return D_00135DAC;
}

extern s16 D_00135DAC;
extern s16 D_00135DAA;
extern u8 D_00137DAE[];
extern u8 D_00137DCE[];
extern u16 D_0010B9A8[];

void func_000CB2A8(void) {
    u16 *p;
    p = (u16 *)(D_00135DAC + (s32)D_00137DCE);
    *p = D_0010B9A8[D_00137DAE[D_00135DAA]];
    D_00135DAC += 2;
}

extern u16 D_0010B9BA[];

void func_000CB320(void) {
    u16 *p;
    s16 i;
    i = D_00137DAE[D_00135DAA];
    if (i >= 0x34) {
        func_000CB2A8();
    } else {
        p = (u16 *)(D_00135DAC + (s32)D_00137DCE);
        *p = D_0010B9BA[i];
        D_00135DAC = (*(u16*)&D_00135DAC) + 2;
    }
}

extern u16 D_000DE8B8[];

void func_000CB3C8(void) {
    u16 *p;
    s16 i;
    i = ((*(u16*)&D_00135DAE) - (*(u16*)&D_00135DAA) - 1) & 3;
    if (i == 0) {
        func_000CB520();
    } else {
        p = (u16 *)(D_00135DAC + (s32)D_00137DCE);
        *p = D_000DE8B8[i];
        D_00135DAC = (*(u16*)&D_00135DAC) + 2;
    }
}

extern u16 D_000DE8C0[];

void func_000CB474(void) {
    u16 *p;
    s16 i;
    i = ((*(u16*)&D_00135DAE) - (*(u16*)&D_00135DAA) - 1) & 3;
    if (i == 0) {
        func_000CB520();
    } else {
        p = (u16 *)(D_00135DAC + (s32)D_00137DCE);
        *p = D_000DE8C0[i];
        D_00135DAC = (*(u16*)&D_00135DAC) + 2;
    }
}

extern void func_000CB520(void);

void func_000CB520(void) {
    u8 a, b;
    u16 *p;
    s16 n;
    a = D_00137DCD[D_00135DAC];
    b = D_00137DCC[D_00135DAC];
    if (a == 0xAD && b == 0x89) return;
    if (a == 0x9B && b == 0x92) return;
    n = (*(u16*)&D_00135DAE) - (*(u16*)&D_00135DAA) - 1;
    if (n != 0 && (n & 3) == 0) {
        p = (u16 *)(D_00135DAC + (s32)D_00137DCE);
        *p = D_000DE8D0[(s16)(n / 4)];
        (*(u16*)&D_00135DAC) += 2;
    }
}

extern void func_000CB658(void);

void func_000CB658(void) {
    u8 c;
    s16 k;
    s16 m;
    for (D_00135DAA = 0; D_00135DAA < D_00135DAE; D_00135DAA++) {
        c = D_00137DAE[D_00135DAA];
        k = D_00135DAE - D_00135DAA - 1;
        m = k & 3;
        if (c != 0x30 && c != 0x31) {
            func_000CB2A8();
        } else if (c == 0x31 && (m == 0 || (m == 3 && (*(u8*)D_00137FAE) == 0xB2))) {
            D_00137DCE[D_00135DAC] = 0x88;
            D_00137DCF[D_00135DAC] = 0xEA;
            D_00135DAC += 2;
        }
        if (m == 0 || c != 0x30) {
            func_000CB3C8();
        }
    }
}

void func_000CB7E8(void) {
    u8 c;
    D_00135DAA = 0;
    while (D_00135DAA < D_00135DAE) {
        c = D_00137DAE[D_00135DAA];
        if (c != 0x30) {
            func_000CB320();
        }
        if (((D_00135DAE - D_00135DAA - 1) & 3) == 0 || c != 0x30) {
            func_000CB474();
        }
        D_00135DAA++;
    }
}

extern s16 D_00135DAA;
extern s16 D_00135DAE;

void func_000CB8C4(void) {
    for (D_00135DAA = 0; D_00135DAA < D_00135DAE; D_00135DAA++) {
        func_000CB2A8();
    }
}

void func_000CB934(s16 a) {
    s16 i;
    s16 k;
    s16 n;
    s16 j;
    u8 buf[0x20];
    if (D_00135DAE >= 4) {
        n = D_00135DAE % 3;
        for (i = 0; i < n; i++) buf[i] = D_00137DAE[i];
        n = D_00135DAE / 3;
        k = i;
        while (n > 0) {
            if (i != 0) buf[i++] = 0x2C;
            for (j = 0; j < 3; j++) buf[i++] = D_00137DAE[k++];
            n--;
        }
        buf[i] = 0;
        func_000AF5F4(D_00137DAE, buf);
        D_00135DAE = i;
    }
    if (a != 0) {
        func_000AF820(D_00135DAC = D_00135DAE, D_00137DAE, D_00137DCE);
    } else {
        D_00135DAC = func_000CB114();
    }
    D_00137DCE[D_00135DAC] = 0;
}

extern u8 D_00138084, D_001360F8;
extern u16 D_00136280, D_00136118;
extern s32 func_000CBC14(u16);
extern void func_000CBF78(void);

void func_000CBB7C(void) {
    D_001360F8 = D_00138084;
    D_00136280 = 0;
    D_001362B8->h3C = 0;
    if (func_000CBC14(D_00136118) == -1) {
        goto end;
    }
    D_001362B8->h3E = 0, func_000CBF78();
    ((void(*)(void))func_000B6274)();
end:
    D_00138084 = D_001360F8;
}

void func_000CCED4(void);
void func_000CC178(void);
void func_000CC1AC(void);
void func_000CC220(void);
void func_000CC4B4(void);
void func_000CC2D4(void);
void func_000CC5CC(void);
void func_000CC7C8(void);
void func_000CC990(void);
void func_000CCAB8(void);
void func_000CCB60(void);
void func_000CCBF8(void);
void func_000CCC9C(void);
void func_000CC894(void);
void func_000CC83C(void);
void func_000CC3AC(void);
void func_000CC8EC(void);
void func_000A9C20(void);

s32 func_000CBC14(u16 arg0) {
    void (*fn)(void);

    D_001362B8->e = 0;
    if (arg0 == 0x109) {
        func_000CCED4();
    } else {
        switch (arg0) {
            case 0x10:
                fn = func_000CC178; break;
            case 0x101:
                fn = func_000CC1AC; break;
            case 0x102:
                fn = func_000CC220; break;
            case 0x15:
                fn = func_000CC4B4; break;
            case 0x108:
                fn = func_000CC2D4; break;
            case 0x104:
                fn = func_000CC5CC; break;
            case 0x107:
                fn = func_000CC7C8; break;
            case 0x113:
                fn = func_000CC990; break;
            case 0x14:
                fn = func_000CCAB8; break;
            case 0x5:
                fn = func_000CCB60; break;
            case 0x11:
                fn = func_000CCBF8; break;
            case 0x112:
                fn = func_000CCC9C; break;
            case 0x17:
                fn = func_000CC894; break;
            case 0x18:
                fn = func_000CC83C; break;
            case 0x1A:
                fn = func_000CC3AC; break;
            case 0x1B:
                fn = func_000CC8EC; break;
            case 0xFF:
                fn = func_000A9C20; break;
            default:
                D_001362B8->e = -1;
                return -1;
        }
        fn();
    }
    return (s16)arg0;
}

struct SBF78 { u8 _0[2]; s16 h2; u8 _4[0x14]; u16 h18; u8 _1a[6]; u16 h20; u8 _22[0xE]; s16 h30; s16 h32; u8 _34[4]; u16 h38; u16 h3A; u8 _3c[2]; u16 h3E; };
extern u8 D_00138082;
extern u16 Q_BF78_286 __asm__("D_00136286");
extern s16 D_00138080;
extern void func_000CBF78(void);

void func_000CBF78(void) {
    s16 a;
    s16 b;
    (*(struct SBF78 **)&D_001362B8)->h3A = (*(u16*)&D_001360D2);
    (*(struct SBF78 **)&D_001362B8)->h38 = D_00138082;
    if (!(D_00136118 & 0x100)) return;
    (*(struct SBF78 **)&D_001362B8)->h18 = Q_BF78_286;
    (*(u8 **)D_001362A4) = D_001362BC;
    (*(u8 **)D_001362A8) = D_00136324;
    if (D_001360D2 >= 2 && (*(struct SBF78 **)&D_001362B8)->h2 != 0x10D) {
        (*(struct SBF78 **)&D_001362B8)->h20 = (*(u16*)&D_00136288);
    }
    a = (*(struct SBF78 **)&D_001362B8)->h30;
    b = (*(struct SBF78 **)&D_001362B8)->h32;
    if (D_00138080 == 2 && D_001360D2 >= 2) {
        (*(struct SBF78 **)&D_001362B8)->h30 = 0;
        if (D_001360D2 == 8) {
            (*(struct SBF78 **)&D_001362B8)->h32 = D_001360F2;
        } else {
            (*(struct SBF78 **)&D_001362B8)->h32 = D_00136BF4;
        }
    } else {
        (*(struct SBF78 **)&D_001362B8)->h30 = D_00136282;
        (*(struct SBF78 **)&D_001362B8)->h32 = D_00136284;
    }
    if ((*(struct SBF78 **)&D_001362B8)->h30 != a) {
        D_00136280 |= 0x200;
    }
    if ((*(struct SBF78 **)&D_001362B8)->h32 != b) {
        D_00136280 |= 0x400;
    }
    (*(struct SBF78 **)&D_001362B8)->h3E = D_00136280;
}

void func_000CC178(void) {
    D_001362B8->e = D_001362B8->c;
}

extern s16 D_00138080;
extern u8 D_00138082;

void func_000CC1AC(void) {
    if (D_00138080 != 0) {
        D_001362B8->e = 1;
    } else {
        if (D_00138082 == 0) {
            D_00138082 = 1;
        }
        func_000CE960();
        func_000D1EC4();
    }
}

extern s16 D_00136286, D_00138080;
extern u16 D_00136280;
extern s32 D_0013E7EC;
extern u16 D_00137D22;

void func_000CC220(void) {
    if (D_00136286) {
        D_00136286 = 0;
        D_00136280 |= 0xF00;
    }
    if (D_00138080 == 0) {
        D_00138080 = 0;
    } else {
        D_001362B8->e = 1, func_000B6348();
        func_000CC3F4();
        if (D_0013E7EC) {
            func_000E0D64(D_0013E7EC);
        }
        D_00137D22 = 0;
        D_00138080 = 0;
    }
}

void func_000CC2D4(void) {
    func_000CC418();
    func_000CC3F4();
    if (D_0013E7EC != 0) {
        func_000E0D64(D_0013E7EC);
    }
    if (D_00138082 == 1) {
        D_001360D2 = 0;
        D_00138080 = 1;
        D_001360EA = 1; func_000DFA40();
        D_001360EA = 0;
    }
}

extern u16 D_00137D24;
extern u16 D_00137D22;
extern u16 D_00137E12;
extern u8 D_0013801A;

void func_000CC364(void) {
    D_00137D24 = 0;
    D_00137D22 = 0;
    D_00137E12 = 0;
    D_0013801A = 0, func_000CC3F4();
}

extern s32 D_0013E7EC;

void func_000CC3AC(void) {
    func_000CC364();
    if (D_0013E7EC != 0) {
        func_000E0D64(D_0013E7EC);
    }
}

void func_000CC3F4(void) {
    D_0013AC34 = 0;
}

void func_000CC418(void) {
    func_000D4BD0();
}

extern u8 D_00138083;

s32 func_000CC444(s16 arg0) {
    if (D_001362B8->cs == -1) {
        D_001362B8->e = D_00138083;
        return 1;
    }
    D_001362B8->e = 0;
    return 0;
}

extern u8 D_00138082;
extern s16 D_00138080;

void func_000CC4B4(void) {
    s16 c;
    c = D_00138082;
    if (D_001362B8->cs == -1) {
        if (D_00138080 == 0) {
            D_001362B8->e = 0;
        } else {
            D_001362B8->e = c;
        }
    } else if (D_001362B8->cs == c) {
    } else if (D_001362B8->cs == 0 || D_001362B8->cs >= 3) {
        D_001362B8->e = -1;
    } else {
        D_00138082 = D_001362B8->c8;
        if (D_00138080 == 0) {
            return;
        }
        func_000D1EC4();
    }
}

struct Q_CC5CC_S { s16 p0; s16 p2; s16 h4; s16 p6; s16 h8; };
extern u8 D_0013808C;
extern void func_000CC5CC(void);

void func_000CC5CC(void) {
    s16 v = D_001360F8;
    if (D_001360F8 == 1 && D_0013808C == 1) {
        v = 3;
    }
    if ((*(struct Q_CC5CC_S **)&D_001362B8)->h4 == -1) {
        (*(struct Q_CC5CC_S **)&D_001362B8)->h8 = v;
    } else if (func_000CCCF4() == 0) {
        (*(struct Q_CC5CC_S **)&D_001362B8)->h8 = -1;
    } else {
        v = (*(struct Q_CC5CC_S **)&D_001362B8)->h4;
        switch ((u16)v) {
        case 0:
        case 2:
            break;
        case 1:
            { D_0013808C = 0; break; }
        case 3:
            D_0013808C = 1;
            { v = 1; break; }
        default:
            { (*(struct Q_CC5CC_S **)&D_001362B8)->h8 = -1; goto end; }
        }
        D_00138084 = v;
        D_001360F8 = D_00138084;
    }
end:;
}

extern u8 D_00138083;

void func_000CC744(void) {
    if (func_000CC444(D_00138083)) {
        return;
    }
    if (D_001362B8->c8 >= 3) {
        D_001362B8->e = -1;
    } else {
        D_00138083 = D_001362B8->c8;
    }
}

void func_000CC7C8(void) {
    D_001362B8->e = 0;
    if (D_001362B8->c8 >= 2 || func_000CCCF4() == 0) {
        D_001362B8->e = -1;
    } else {
        func_000CC744();
    }
}

extern u8 D_00136276;

void func_000CC83C(void) {
    if (func_000CC444(D_00136276)) {
        return;
    }
    D_00136276 = D_001362B8->c8;
}

extern u8 D_00138092;

void func_000CC894(void) {
    if (func_000CC444(D_00138092)) {
        return;
    }
    D_00138092 = D_001362B8->c8;
}

struct S_362B8 { u16 a, b, c, d, e; s16 f0A; u8 *p0C; };
extern s16 D_001360D2;
extern u8 D_00137BF0[];

void func_000CC8EC(void) {
    (*(struct S_362B8 **)&D_001362B8)->f0A = 0;
    if (D_001360D2 > 0) {
        func_000AF820((*(s16*)&D_00137E22), (s32)D_00137BF0, (s32)(*(struct S_362B8 **)&D_001362B8)->p0C);
        (*(struct S_362B8 **)&D_001362B8)->f0A = D_00137E22;
    }
    (*(struct S_362B8 **)&D_001362B8)->p0C[(*(struct S_362B8 **)&D_001362B8)->f0A] = 0;
    (*(struct S_362B8 **)&D_001362B8)->e = 0;
}

extern s16 D_000DEB90_s[] __asm__("D_000DEB90");
extern u16 D_000DEB90_u[] __asm__("D_000DEB90");

void func_000CC990(void) {
    s16 i;
    s16 n;
    if (D_001362B8->cs == -1) {
        n = 6;
        i = 0;
        do {
            if (D_000DEB90_s[i] == (*(s16*)&D_0013808A)) {
                break;
            }
            i += 2;
        } while (--n > 0);
        D_001362B8->e = i;
    } else {
        D_001362B8->e = 0;
        if (D_001362B8->cs == 0 || (u16)D_001362B8->cs >= 6) {
            D_001362B8->e = -1;
        } else {
            D_0013808A = D_000DEB90_u[D_001362B8->cs];
        }
    }
}

extern s16 D_00138086, D_00138088;
extern u8 D_00138083;

void func_000CCAB8(void) {
    if (func_000CC444(D_00138088)) {
        return;
    }
    if (D_001362B8->c >= 2) {
        D_001362B8->e = -1;
    } else {
        if (D_00138083 == 1) {
            return;
        }
        D_00138086 = 0;
        D_00138088 = D_001362B8->c8;
    }
}

extern s16 D_00138086;
extern u16 D_000DEB90[];

void func_000CCB60(void) {
    if (func_000CC444(D_00138086)) {
        return;
    }
    if (D_001362B8->c >= 6) {
        D_001362B8->e = -1;
    } else {
        D_00138086 = D_000DEB90[D_001362B8->cs];
    }
}

extern s16 D_0013627E;

void func_000CCBF8(void) {
    if (func_000CC444(D_0013627E)) {
        return;
    }
    if (D_001362B8->cs == 0) {
        D_0013627E = 0x1E;
    } else if (D_001362B8->cs >= 0x33) {
        D_0013627E = 0x32;
    } else {
        D_0013627E = D_001362B8->c;
    }
}

extern u8 D_0013808E;

void func_000CCC9C(void) {
    if (func_000CC444(D_0013808E)) {
        return;
    }
    D_0013808E = D_001362B8->c8;
}

extern s16 D_00138080;

s32 func_000CCCF4(void) {
    if (D_00138080 == 2) {
        return 0;
    }
    return -1;
}

void func_000A9C20(void) {
}

struct SCD54 { u8 _0[2]; u16 h; };
extern u16 Q_CD54_90u __asm__("D_00138090");
extern void func_000CCD54(void);

void func_000CCD54(void) {
    s16 a;
    a = Q_CD54_90u;
    Q_CD54_90u = 0;
    if (a != 5) {
        if (D_00138080 <= 0) { func_000CD124(); goto end; }
        if (a != 2 && a != 5) {
            if (a == 4) {
                func_000D85C8();
                D_00136280 |= 0x100;
            }
            func_000CD124(); goto end;
        }
    }
    if (D_001360D8 != 1) {
        D_001360EA = 1, func_000DFA40();
        D_00136280 |= 0x100, func_000CD124();
    } else {
        (*(struct SCD54 **)&D_001362B8)->h = D_001360CC, func_000CD51C();
        func_000CCFA0();
        D_00136280 |= 0x100;
    }
end:;
}

extern u16 D_001360CC;

void func_000AA284(void) {
    D_001360CC = D_001362B8->b; func_000CD51C();
    func_000CCFA0();
}

extern s16 D_0013628A;
extern void func_000AA284(void);
extern void func_000CCD54(void);

void func_000CCED4(void) {
    u16 t;
    func_000AA284();
    if ((s16)D_001362B8->e != 0) {
        t = D_001362B8->e;
        D_0013628A = 1, func_000CCD54();
        D_0013628A = 0;
        D_001362B8->e = t;
        if ((s16)D_001362B8->e == 4) {
            D_001362B8->e = 3;
        } else if ((s16)D_001362B8->e == 5) {
            D_001362B8->e = 2;
        }
    }
}

extern s16 D_0013628A;
extern s16 D_00138090;

void func_000CCFA0(void) {
    s16 c;
    if (D_0013628A == 1) {
        return;
    }
    D_001362B8->d = D_001362B8->b;
    switch (D_00138090 + 0) {
    case 0:
    case 3:
        func_000CD0A4();
        break;
    case 1:
        func_000CD198();
        break;
    case 2:
    case 5:
        func_000CD2D8();
        break;
    case 4:
        func_000CD3F8();
        break;
    case 6:
        c = D_001362B8->f[0];
        D_00138090 = 4, func_000CD3F8();
        D_001362B8->f[0] = c;
        break;
    }
}

extern s16 D_00138090;
extern s16 D_001360F6;
extern u16 D_00137E22;
extern u8 D_00137BF0[];
extern u8 *D_001362A0;

void func_000CD0A4(void) {
    D_00138090 = 0;
    D_001362B8->g = 0;
    if (D_001360F6 == 2) {
        D_001360F6 = 0;
        D_001362B8->g = D_00137E22;
        D_001362A0 = D_00137BF0;
    }
    func_000CD124();
}

extern s16 D_00138090;
extern u16 D_00137D22;

void func_000CD124(void) {
    D_001362B8->e = D_00138090;
    if (D_00138090 != 0 && D_00138090 != 5) {
        D_00137D22 = 0;
    }
    D_00138090 &= 0xFF0F;
}

struct S198 { u8 _0[4]; union { s16 s4; u8 b4; }; u8 _6[4]; s16 hA; u8 _c[4]; s16 h10; };
extern u8 *Q_D198_9C __asm__("D_0013629C");
extern void func_000CD198(void);

void func_000CD198(void) {
    if ((*(s16*)&D_001360CC) == 0x111 || (*(s16*)&D_001360CC) == 0x118) {
        if ((*(struct S198 **)&D_001362B8)->s4 & 0xFF00) {
            (*(struct S198 **)&D_001362B8)->hA = 2;
            D_001360B2 = (*(struct S198 **)&D_001362B8)->s4 >> 8;
            D_001360B3 = (*(struct S198 **)&D_001362B8)->b4;
        } else {
            (*(struct S198 **)&D_001362B8)->hA = 1;
            D_001360B2 = (*(struct S198 **)&D_001362B8)->b4;
        }
    } else if (((*(s16*)&D_001360CC) & 0xFF00) == 0) {
        (*(struct S198 **)&D_001362B8)->hA = 1;
        D_001360B2 = (*(s16*)&D_001360CC);
    } else {
        D_001360B2 = 0;
        (*(struct S198 **)&D_001362B8)->hA = 0;
    }
    Q_D198_9C = &D_001360B2;
    (*(struct S198 **)&D_001362B8)->h10 = 0, func_000CD124();
}

extern u16 D_00136280;
extern u16 D_001360C0;
extern u8 D_001364F8[];
extern u8 *D_0013629C;
extern u8 *D_001362A0;
extern u8 D_00136361[];
extern s16 D_001360F0_s __asm__("D_001360F0");

void func_000CD2D8(void) {
    u8 c;
    u8 *p;
    p = 0;
    D_00136280 = D_00136280 & -0x101;
    D_001362B8->f[0] = D_001360C0;
    if ((*(s16*)&D_001360C0) != 0) {
        c = D_001364F8[(*(s16*)&D_001360C0)];
        D_001364F8[(*(s16*)&D_001360C0)] = 0;
        func_000E05CC((s32)D_001364F8);
        D_001364F8[(*(s16*)&D_001360C0)] = c;
        p = D_001364F8;
        D_001362B8->d = *p;
    }
    if (p != 0) {
        D_0013629C = p;
    }
    D_001362B8->g = (*(u16*)&D_001360C2);
    D_001362A0 = D_00136361;
    func_000CD4B8(D_001360F0_s);
}

extern u8 D_001364F8[];
extern s32 func_000DA75C(s32);
extern void func_000CD124(void);

void func_000CD3F8(void) {
    s16 a, b;
    D_00136286 = 0;
    a = 0;
    b = 0;
    while (b < (*(s16*)&D_001360C0)) {
        a++;
        if (func_000DA75C((s16)(D_001364F8[b++] << 8))) {
            b++;
        }
    }
    D_001362B8->f[0] = a, func_000CD124();
}

extern u8 D_00135E57[];
extern u8 D_00135E8A[];
extern u8 D_00135EBE[];
extern u8 *D_001362AC;
extern u8 *D_001362B4;
extern u8 *D_001362B0;

void func_000CD4B8(s16 arg0) {
    arg0 = 0;
    D_001362AC = D_00135E57;
    D_001362B4 = D_00135E8A;
    D_001362B0 = D_00135EBE, func_000CD124();
}

extern s16 D_00138090, D_00138080;

void func_000CD51C(void) {
    D_00138090 = 0;
    D_001360CC &= 0xBFFF;
    D_001360CA = func_000CDB6C(D_001360CC);
    switch (D_00138080) {
    case 0:
        func_000AA78C();
        break;
    case 1:
        func_000CD644();
        break;
    case 2:
        func_000CD72C();
        break;
    case 3:
        func_000CD7A0();
        break;
    }
}

void func_000AA78C(void) {
    func_000CD7E4();
}

void func_000CD644(void) {
    switch ((s16)D_001360CA) {
    case -1:
        func_000AACA4();
        func_000AAB08();
        break;
    case 0x111:
    case 0x116:
    case 0x118:
        func_000AACA4();
        func_000AAB34();
        break;
    case -2:
        func_000CD7E4();
        break;
    default:
        func_000CD88C();
        break;
    }
}

extern s16 D_001360CA;

void func_000CD72C(void) {
    if (D_001360CA == -1) {
        func_000AAB08();
    } else if (D_001360CA == -2) {
        func_000AA924();
    } else {
        func_000AAB34();
    }
}

void func_000CD7A0(void) {
    if (func_000AAAEC() != 0) {
        return;
    }
    func_000CD7E4();
}

extern s16 D_00138090;

void func_000CD7E4(void) {
    func_000CC3F4();
    if ((*(s16*)&D_001360CC) == 0x111 || (*(s16*)&D_001360CC) == 0x118 || ((*(s16*)&D_001360CC) & 0xFF00) == 0) {
        D_00138090 = 1;
    }
}

extern s16 D_00138090;

void func_000AA924(void) {
    func_000CC3F4();
    D_00138090 = 0;
}

extern u8 Q88_B3690[] __asm__("func_000B3690");
extern u8 Q88_AB068[] __asm__("func_000AB068");
extern u8 Q88_AB084[] __asm__("func_000AB084");
extern u8 Q88_CE248[] __asm__("func_000CE248");
extern u8 Q88_AD548[] __asm__("func_000AD548");
extern u8 Q88_AB0A0[] __asm__("func_000AB0A0");
extern u8 Q88_CE2F4[] __asm__("func_000CE2F4");
extern u8 Q88_ACED4[] __asm__("func_000ACED4");
extern u8 Q88_ACEF0[] __asm__("func_000ACEF0");
extern u8 Q88_D85C8[] __asm__("func_000D85C8");
extern u8 Q88_B36AC[] __asm__("func_000B36AC");
extern s32 func_000CD88C(void);

s32 func_000CD88C(void) {
    void (*fn)(void);
    if (((*(u16*)&D_001360CA) & 0xFF) >= 0x19) return 0;
    if (((D_000DEB9C[(*(u16*)&D_001360CA) & 0xFF] >> D_001360D2) & 1) == 0) {
        func_000CEB14(-2);
        return 0;
    }
    switch ((s16)(*(u16*)&D_001360CA) - 0x100) {
    case 24: fn = (void (*)(void))func_000D0310; break;
    case 17: fn = (void (*)(void))func_000D02BC; break;
    case 0: fn = (void (*)(void))func_000D11CC; break;
    case 1: fn = (void (*)(void))Q88_B3690; break;
    case 23: fn = (void (*)(void))Q88_B36AC; break;
    case 2: fn = (void (*)(void))func_000CFA38; break;
    case 3: fn = (void (*)(void))func_000CFC04; break;
    case 4: fn = (void (*)(void))Q88_AB068; break;
    case 5: fn = (void (*)(void))Q88_AB084; break;
    case 6: fn = (void (*)(void))Q88_CE248; break;
    case 7: fn = (void (*)(void))func_000CF9A0; break;
    case 8: fn = (void (*)(void))Q88_AD548; break;
    case 9: fn = (void (*)(void))Q88_AB0A0; break;
    case 10: fn = (void (*)(void))Q88_CE2F4; break;
    case 11: fn = (void (*)(void))Q88_ACED4; break;
    case 12: fn = (void (*)(void))Q88_ACEF0; break;
    case 13: fn = (void (*)(void))func_000CE38C; break;
    case 14: fn = (void (*)(void))func_000CE844; break;
    case 16: fn = (void (*)(void))Q88_D85C8; break;
    case 21: fn = (void (*)(void))func_000D0BE4; break;
    case 22: fn = (void (*)(void))func_000D0364; break;
    default: return 0;
    }
    fn();
    return 1;
}

s32 func_000AAAEC(void) {
    return func_000CD88C();
}

void func_000AAB08(void) {
    func_000CDE30();
    func_000CDF84();
    func_000CDEFC();
}

void func_000AAB34(void) {
    func_000CDE30();
    func_000CD88C();
    func_000CDEFC();
}

s32 func_000CDB6C(s16 arg0) {
    if (((arg0 & 0xFFFF) & 0x100) != 0) {
        if (D_00138080 == 0) {
            return -2;
        }
        if (D_001360D2 == 0 && arg0 != 0x111 && arg0 != 0x118 && arg0 != 0x116 && arg0 != 0x110) {
            return -2;
        }
        return arg0;
    }
    arg0 &= 0xFF;
    if (arg0 < 0x20) {
        return -2;
    }
    if (arg0 >= 0x7F && arg0 < 0xA1) {
        return -2;
    }
    if (arg0 >= 0xE0) {
        return -2;
    }
    return -1;
}

extern s16 D_00138090;

void func_000CDCA0(u16 arg0) {
    D_00138090 = arg0;
}

extern s16 D_0013628A;

void func_000CDCD0(u16 arg0) {
    s16 b = 2;
    s16 c = 0;
    if (D_0013628A == 1) {
        return;
    }
    func_000CDD4C((u8)(arg0 >> 8), (u8)arg0, c, b, 0);
}

extern u8 D_001364F8[];
extern u16 D_001360C0, D_001360F0;
extern void func_000CDD4C_v100(u8 arg0, u8 arg1, s16 arg2, u16 arg3, u16 arg4) __asm__("func_000CDD4C");

void func_000CDD4C_v100(u8 arg0, u8 arg1, s16 arg2, u16 arg3, u16 arg4) {
    D_001364F8[arg2++] = arg0;
    D_001364F8[arg2] = arg1;
    D_001360C0 = arg3;
    D_001360C2 = arg4;
    D_001360F0 = arg4;
    func_000CDCA0(2);
}

void func_000AACA4(void) {
    func_000CE960();
    func_000CEA9C();
}

extern s16 D_00138090;
extern u16 D_001360CC, D_00136296;
extern s16 D_001360CA;
extern s32 D_0013E7EC;
extern void func_000E1F00(s32);

void func_000CDE30(void) {
    D_00138090 = 0;
    if (D_001360CA != -1 && D_001360CA != 0x110 && D_001360CA != 0x10D) {
        func_000CC3F4();
        if (D_001360CA != 0x108 && D_001360CA != 0x102 && D_001360CA != 0x103) {
            func_000E1F00(D_0013E7EC);
        }
    }
    D_00136296 = D_001360CC, func_000CE8CC();
}

extern s16 D_00138080;
extern s16 D_001360D2;
extern u16 D_00136296;

void func_000CDEFC(void) {
    if (D_00138080 == 1 || D_00138080 == 2) {
        if (D_001360D2 != 0) {
            D_00138080 = 2;
        } else {
            D_00138080 = 1;
        }
    }
    D_001360CC = D_00136296;
}

void func_000CDF84(void) {
    if (D_001360D2 == 0) {
        func_000CDFF4();
    } else if (D_001360D2 == 8) {
        func_000CEB14(-2);
    } else {
        func_000AAE94();
    }
}

extern u16 D_0013808A;
extern u8 D_00137C56;

void func_000CDFF4(void) {
    if ((*(u8*)&D_001360CC) == 0x20) {
        if (((*(u16*)&D_00138086) & 8) || (D_0013808A & 8)) {
            func_000CDCA0(1);
        } else {
            func_000CDCD0(0x8140);
        }
    } else {
        func_000AF7DC((s32)&D_00137C56, 0xC8);
        D_001360D2 = 1, func_000CEB48();
    }
}

void func_000AAE94(void) {
    func_000CEB48();
}

struct T_CE0C8 { u8 p[0x34]; s16 f34; };
extern u16 D_001365CA;

void func_000CE0C8(s16 arg0) {
    (*(struct T_CE0C8 **)&D_001362B8)->f34 = -1;
    D_00136288 = 0;
    switch (D_001360D2 + 0) {
    case 1:
        func_000CF254(arg0);
        break;
    case 2:
    case 3:
    case 7:
        if (D_001365CA & 0x400) {
            func_000D1DB8(arg0);
        } else {
            func_000CE210(arg0);
        }
        break;
    case 8:
        func_000CF37C(arg0);
        break;
    default:
        func_000D1DB8(arg0);
        break;
    }
}

void func_000AB068(void) {
    func_000CE0C8(0);
}

void func_000AB084(void) {
    func_000CE0C8(1);
}

void func_000CE210(s16 arg0) {
    func_000D16AC(arg0);
}

extern s16 D_001360D2;

void func_000CE248(void) {
    if (D_001360D2 == 7 && func_000CF8FC(D_001362B8->cs) == -1) {
        return;
    }
    func_000CFD58(1);
}

extern s16 D_001360D2;

void func_000AB0A0(void) {
    if (D_001360D2 >= 2) {
        func_000CF7DC(0);
    }
}

extern s16 D_001360D2;

void func_000CE2F4(void) {
    if (D_001360D2 >= 2) {
        func_000CF7DC(1);
    }
}
#endif
