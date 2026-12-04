/* cflags: -O0 -gstabs */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
typedef struct S_17633C S_17633C; struct S_17633C { u8 _0[4]; s16 f04; u8 _6[0x22]; s16 f28; u8 _2a[2]; void *f2C; u8 _30[6]; u16 f36; u8 _38[4]; u16 f3C; };
extern struct S_17633C *D_0017633C;
extern u8 D_00176199;
extern s16 D_0017615C, D_0017616E, D_0017617A, D_00176152, D_00176154, D_0017810C, D_0017614E;
extern u16 D_00176150;
s32 func_000EA3B0(s16);
void func_000F1EC4(void);
void func_0013BBCC(void);
void func_000E9550(void);
void func_000E9380(void);
s32 func_000E8E98(void *, s32);
void func_000E9E70(s16);
s32 func_000EAA8C(s32, s32);
void func_000E95C8(u16);
void func_000E8E40(void);
s32 func_000E9E30(s16);
void func_000EAD70(void);
void func_000EADC4(void);
void func_0013B558(void);
void func_0013B574(void);
void func_0013B558(void) { func_000EC3B8(0); }

void func_0013B574(void) { func_000EC3B8(1); }

void func_000E8E40(void) {
    D_0017633C->f28 = func_000E8E98(D_0017633C->f2C, D_0017633C->f04);
}

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000E8E98);


void func_000E92F8(void) {
    if (D_0017633C->f04 == 0) {
        D_00176156 = 3;
        D_0017618A = 0; func_00141D4C();
    } else {
        func_000EA3B0(D_0017633C->f04);
        D_0017633C->f36 = D_0017618A;
    }
    func_000FA4F4();
}

void func_000E9380(void) {
    D_00176152 = 0;
    D_00176154 = 0;
    if (D_0017810C == 1) {
        D_00176154 = 1;
    }
    if (D_0017614E == -1) {
        if (D_00176150 & 0x200) {
            D_00176152 = 1;
        }
        D_00176150 = D_00176150 & 0xFF;
    }
}

extern s16 D_00176170;
extern s16 D_00176172;
extern s16 D_00176302;
extern u16 D_0017631E;
extern u16 D_0017810E;
extern u8 D_00178112;
void func_000E9414(void) {
    D_0017631E = D_00176302;
    if (D_0017810E & 8) {
        if ((s16) D_0017631E >= 0x33) {
            D_0017631E = 0x32;
        }
        D_0017631E = (s16) D_0017631E * 2;
        D_00176170 = D_0017631E - 1;
    } else {
        D_00176170 = D_0017631E - 1;
        D_00176170 *= 2;
    }
    D_00176172 = 0x1E;
    if (D_0017810E & 4) {
        D_00176172 = D_0017631E;
    }
    if (D_00176302 != 0) {
        D_00176310 = D_00176302 * 2;
        if (D_00178112 != 0) {
            D_00176310 = D_00176310 + 1;
        }
    } else {
        D_00176310 = 0x33;
    }
}

void func_000E9550(void) {
    func_000E126C(0);
    D_0017ACB8 = 0;
    D_00177EA8 = 0;
    D_0017613A = 0;
    D_0017613C = 0;
    D_0017615C = 0;
    D_00176156 = 0;
    D_0017616E = 0;
    D_00176140 = 0;
    D_0017617A = 1;
}

void func_000E95C8(u16 a) { D_0017633C->f3C = a; }

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000E95FC);

void func_000E991C(void) {
    if (D_0017613C < D_0017613A) {
        func_000F0588((s16) ((u16) D_0017613C + 1), D_0017613C, (s16) ((u16) D_0017613A - (u16) D_0017613C));
    }
}

extern s16 D_0017613A;
extern s16 D_0017616E;
extern s16 D_00177EA6;
extern u16 D_0017810E;
s16 func_000E999C(void) {
    s16 sp0;

    sp0 = 1;
    if (((D_00177EA6 + D_0017613A) < 0x64) && (((s16) D_00177EA8 + D_0017613A) < 0x96)) {
        if (D_0017616E > D_00176170) {

        } else if (D_0017810E & 8) {
            if (D_0017810E & 4) {
                if (((s16) D_00177EA8 + D_0017613A) >= 0x64) {

                } else {
                    goto block_10;
                }
            } else if ((D_00177EA6 + D_0017613A) >= 0x64) {

            } else {
                goto block_10;
            }
        } else {
block_10:
            if (D_0017613A >= D_00176172) {

            } else {
                sp0 = 0;
            }
        }
    }
    return sp0;
}

extern u8 D_00178111;
void func_000E9AC8(void) {
    s16 sp0;
    s16 sp2;

    if (D_00178111 == 0) {
        if (D_0017616A != 0) {
            D_00176D5C = ((u8 *) &D_00176C44)[D_00176140];
            D_00176D5A = D_00176D5C;
            D_0017616A = 0;
            func_000E126C(0);
            sp0 = D_00176140;
            if (sp0 < 0xB) {
                func_000CA3D0((u8 *) &D_00175EAE + sp0 * 4, &D_00177C6E);
            }
            func_000E126C(1);
        }
loop_5:
        {
            D_00176D5E = sp2 = D_00177EA6;
            D_00177C72 = 0; D_0017617E = func_000E1498();
            if (D_0017617E & 2) {
                func_000EEDA8();
            }
        }
        if (sp2 < D_00177EA6) goto loop_5;
    }
}

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000E9BF4);

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000E9D08);

s32 func_000E9E30(s16 a) {
    func_000E9E70(a);
    return func_000FA4F4();
}

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000E9E70);

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000E9FF4);


void func_000EA290(s16 arg0) {
    s16 sp2;

    arg0 = 0;
    sp2 = func_000FA9B8(0, D_00177EA6, (u16) D_00176310);
    if (sp2 != 0) {
        D_0017613E = D_00177EA6 = sp2;
        D_00177EA8 = ((struct { u8 p[0xA]; u16 f; } *)((u8 *)&D_00177EA0 + D_00177EA6 * 2))->f;
    }
    func_000F0628();
    D_0017616C = 1;
    if (((s16) D_00176156 == 2) && (D_0017618A == 0)) {
        D_0017613E = (u16) D_00177EA6;
    } else if ((s16) D_00176156 != 1) {
        func_000EF4D8(0);
    }
    D_0017618A = 0;
    D_0017618C = 0;
    D_00176156 = 1; func_000FA4F4();
}


s32 func_000EA3B0(s16 arg0) {
    s32 sp4;

    if (*(s16 *) &D_00176156 == 7) {
        if ((arg0 > 0) && (arg0 <= D_0017618C)) {
            D_0017618A = (u16) arg0 - 1;
            func_000F3768(0);
            sp4 = 1;
        } else {
            func_000F3768(0);
            sp4 = 1;
        }
    } else {
        sp4 = 0;
    }
    return sp4;
}


void func_000EA454(void) {
    if (func_000EA3B0(D_0017633C->f04) == -1) {
        return;
    }
    func_000F1EC4();
    func_000FA4F4();
}

void func_0013BBCC(void) {
    func_000EF684_v100();
    D_00176156 = 0, func_000FA4F4();
}

extern void func_001454D0_w122(void) __asm__("func_001454D0");
struct W122 { u8 p[0xA]; union { s16 f; u16 uf; }; };
extern struct W122 D_00177CD0_w122 __asm__("D_00177CD0");
extern s16 D_0017810A;
void func_000EA4EC_d(void) __asm__("func_000EA4EC");
void func_000EA4EC_d(void) {
    u16 sp0;

    D_0017616C = 1;
    if (D_0017613C < D_0017613A) {
        D_0017613C = (u16) D_0017613C + 1;
        if ((D_0017613C == D_0017613A) && (((struct W122 *)((u8 *)&D_00177CD0_w122 + D_0017613E * 2))->f == *(s16 *)&D_0017810E) && (((struct W122 *)((u8 *)&D_00177CD0_w122 + D_0017613E * 2))->uf & 4) && (D_0017810A == 0) && (D_0017613E != D_00177EA6)) {
            func_001454D0_w122();
            func_000F0F10();
            D_0017613E = func_000F1064((s16) (sp0 = D_0017613E)); func_000F0628();
            D_0017613E = sp0;
            D_0017613C = 0;
        }
    } else if (D_00177EA6 > D_0017613E) {
        func_001454D0_w122();
        func_000F0F10();
        D_0017613E = func_000F1064(D_0017613E);
        if (!(D_0017810E & 4) && (D_0017613E != D_00177EA6)) {
        } else {
            func_000F0628();
        }
    }
    func_000FA4F4();
}

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000EA6B8);

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000EA80C);


void func_000EAA20(void) {
    s16 sp0;

    if (*(s16 *) &D_00176156 >= 2 && *(s16 *) &D_00176156 < 8) {
        sp0 = *(s16 *) &D_00176156; func_000F1EC4();
        D_00176156 = sp0; func_00139328();
    }
}

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000EAA8C);

void func_000EAD70(void) {
    D_00176199 = 1;
    func_000EAA8C(D_0017633C->f04, 0);
    D_00176199 = 0, func_000FA4F4();
}

void func_000EADC4(void) {
    D_00176199 = 1;
    func_000EAA8C(D_0017633C->f04, 1);
    D_00176199 = 0, func_000FA4F4();
}

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000EAE18);

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000EAFAC);

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000EB148);

INCLUDE_RODATA("nonmatchings/paf_0E8DE8", D_0019EE58);

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000EB1C8);

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000EB2CC);

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000EB370);

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000EB4C4);

INCLUDE_ASM("nonmatchings/paf_0E8DE8", func_000EB698);


void func_000EBC80(void) {
    u16 sp0;
    u16 sp2;

    sp0 = D_0017613E;
    if ((s16) D_0017613E != 0) {
        D_0017616C = 1;
    }
    if (!(D_0017810E & 4) && ((s16) D_0017613E == D_00177EA6)) {

    } else {
        func_000F0628();
    }
    if ((s16) D_0017613E != 0) {
        sp2 = D_0017613C;
        D_0017613C = D_0017613A; D_0017613E = func_000F0FCC((s16) D_0017613E); func_000F0008();
        D_0017613C = sp2;
    }
    if ((s16) D_0017613E != 0) {
        D_0017616C = 1;
    }
    if (((s16) D_0017613A == 0) && ((s16) D_0017613E == D_00177EA6)) {
        func_000F0628();
    }
    if ((s16) sp0 != (s16) D_0017613E) {
        func_000EF4D8((s16) D_0017613E);
    }
    if ((D_00177EA6 == 0) && ((s16) D_0017613A == 0)) {
        D_00176156 = 0; func_000EF684_v100();
    }
    func_000FA4F4();
}


void func_000EBE00_d(s32 arg0) __asm__("func_000EBE00");
void func_000EBE00_d(s32 arg0) {

    if ((D_0017613E == D_00177EA6) && (D_0017613C == D_0017613A)) {
        return;
    }
    if (*(s16 *)&D_0017616C != 0) {
        func_000EF4D8(D_0017613E);
    }
    func_000F0628();
    func_000F0008();
    if (arg0 != 0) {
        while (D_0017613E < D_00177EA6) {
            func_000F0008();
        }
    }
    if ((D_0017613A == 0) && (D_0017613E == D_00177EA6)) {
        func_000F0628();
    }
    if ((D_00177EA6 == 0) && (D_0017613A == 0)) {
        D_00176156 = 0;
    }
    func_000FA4F4();
}
#endif
