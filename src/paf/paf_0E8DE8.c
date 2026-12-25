/* compiler[100]: 1.5.1 */
/* cflags: -O0 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
typedef struct Q88V Q88V; struct Q88V { s16 p[5]; u16 a; };
typedef struct S_17633C S_17633C; struct S_17633C { u8 _0[4]; s16 f04; u8 _6[0x22]; s16 f28; u8 _2a[2]; void *f2C; u8 _30[4]; s16 f34; u16 f36; u8 _38[4]; u16 f3C; };
extern struct S_17633C *D_0017633C;
extern u8 D_00176199;
extern s16 D_0017615C, D_0017616E, D_0017617A, D_00176152, D_00176154, D_0017810C, D_0017614E;
extern u16 D_00176150;
s32 func_000EA3B0(s16);
void func_000F1EC4(void);
void func_0013BBCC(void);
void func_000E9550(void);
void func_000E9380(void);
s16 func_000E8E98(void *, s16);
void func_000E9E70(s16);
s32 func_000EAA8C(s32, s32);
void func_000E95C8(s16);
void func_000E8E40(void);
void func_000E9E30(s16);
void func_000EAD70(void);
void func_000EADC4(void);
void func_0013B558(void);
void func_0013B574(void);
void func_0013B558(void) { func_000EC3B8(0); }

void func_0013B574(void) { func_000EC3B8(1); }

void func_000E8E40(void) {
    D_0017633C->f28 = func_000E8E98(D_0017633C->f2C, D_0017633C->f04);
}

struct S_E8E {
    u8 pad[0xA];
    u8 f0;
    u8 f1;
    u8 pad2[8];
    s16 f14;
};
extern s16 func_000CAC50(s32, u32, s32, u32, s32);
extern s16 func_000E999C(void);
extern void func_000EF7BC(s16);
extern void func_000E9AC8(void);
extern u8 D_00177C73[];
extern u8 D_001761DB[];
extern s16 D_0017618C;
extern u8 D_00177544[];
s16 func_000E8E98(void *buf, s16 size) {
    s16 i;
    u8 *p;
    s16 len;
    s16 count;
    s16 flag;
    s16 base_len;
    s16 adj;
    s16 idx;
    flag = size & 0x8000;
    size &= ~0x8000;
    base_len = 0;
    if (buf == 0) {
        if (flag != 0) {
            return (s16)((((struct S_E8E *)(D_0017618C * 12 + D_00177544))->f14 + ((struct S_E8E *)(D_0017618C * 12 + D_00177544))->f0 + D_0017618C * 2) +
                func_000CAC50(1, (u32)&D_00177C74, *(s16 *)&D_00176D5E, (u32)&D_00177CDA, 0) + 1);
        } else {
            return (s16)((u16)(((struct S_E8E *)(D_0017618C * 12 + D_00177544))->f14 + ((struct S_E8E *)(D_0017618C * 12 + D_00177544))->f0) + (u16)D_0017618C);
        }
    }
    p = (u8 *)buf;
    count = 0;
    if (flag != 0) {
        adj = 0;
        if (*(s16 *)&D_00176D5E >= 2 && func_000DE8D0(D_00177C73[*(s16 *)&D_00176D5E - adj]) != 0) {
            adj++;
        }
        base_len = func_000CAE34(1, (u32)&D_00177C74, (s16)((u16)D_00176D5E - (u16)adj), (u32)p);
        p += base_len;
        *p++ = 0;
    }
    for (i = 0; i < D_0017618C; i++) {
        len = ((struct S_E8E *)(i * 12 + (u8 *)&D_00177550))->f0;
        if (size - (s16)((u16)(u32)p - (u16)(u32)buf) <= len) {
            break;
        }
        func_000CA2D4(len, (u32)&((u8 *)&D_00176D62)[((struct S_E8E *)(i * 12 + (u8 *)&D_00177550))->f14], (u32)p);
        p += len;
        *p++ = 0;
        if (flag != 0) {
            if (((struct S_E8E *)(i * 12 + (u8 *)&D_00177550))->f1 == 0) {
                *p++ = (u8)base_len;
            } else {
                idx = (u16)D_00176D5E - ((struct S_E8E *)(i * 12 + (u8 *)&D_00177550))->f1;
                if (D_001761DB[idx] == 0) {
                    D_001761DB[idx] = func_000CAE34(1, (u32)&D_00177C74, idx, 0);
                }
                *p++ = D_001761DB[idx];
            }
        }
        count++;
    }
    return count;
}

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

void func_000E95C8(s16 a) { D_0017633C->f3C = a; }

extern u8 D_0017619A;
extern s16 D_0017810A;
extern s16 D_00177CCE[];
extern s16 D_00176B70[];
struct S_E95 { u8 pad[10]; s16 val; };
void func_000E95FC(void) {
    s16 savedBA;
    s16 kind;
    s16 flag;
    if ((*(s16 *)&D_00177EA6) != 0 || D_0017613A != 0) {
        flag = 1;
    } else {
        flag = 0;
    }
    if ((*(s16 *)&D_00176156) >= 2) {
        func_000F1EC4();
        func_000FA4F4();
        D_0017615C = 1;
        (*(s16 *)&D_00176156) = 0;
        return;
    }
    if ((*(s16 *)&D_00176156) == 8 || func_000E999C() != 0) {
        func_000E95C8(-1);
        return;
    }
    savedBA = *(s16 *)&D_0017613E;
    D_0017619A = 1;
    kind = D_0017810A;
    if (kind != 0) {
        kind |= 0x80;
    } else {
        kind = *(s16 *)&D_0017810E;
    }
    if (D_0017613A == 0 && *(s16 *)&D_0017613E != (*(s16 *)&D_00177EA6) && *(s16 *)&D_0017613E > 0) {
        if (((struct S_E95 *)(D_00177CCE + *(s16 *)&D_0017613E))->val == kind && ((s32 (*)(void))func_000F0628)() != 0) {
            D_0017619A = 0;
        }
    }
    func_000E991C();
    ((u8 *)&D_00176B14)[D_0017613C] = (u8)D_00176150;
    if (D_00176154 != 0) {
        kind |= 0x800;
    }
    if (D_00176152 != 0) {
        kind |= 0x400;
    }
    ((struct S_E95 *)(D_00176B70 + D_0017613C))->val = kind;
    D_0017613C++;
    D_0017613A++;
    if ((kind & 4) && D_0017613C != D_0017613A) {
        D_0017619A = 0;
    } else if (D_0017613C != 0 && D_0017613C != D_0017613A) {
        func_000EF7BC(D_0017613C);
    } else {
        func_000EF7BC(D_0017613A);
    }
    func_000FA4F4();
    if ((*(s16 *)&D_0017616C) != 0) {
        func_000EF4D8(savedBA);
    }
    if (D_0017613A == 0 && *(s16 *)&D_0017613E == (*(s16 *)&D_00177EA6) && flag != 0) {
        func_000E9AC8();
    }
}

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
#endif
