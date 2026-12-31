/* compiler[100]: 1.5.1 */
/* compiler[150]: 1.7.1 */
/* cflags[100]: -O0 */
/* cflags[150,151,152]: -O2 */
/* cflags: -O1 */
#include "common.h"
#include "pafmini_decls.h"

extern void func_000CF540(s16, u8 *, s16, s16);


typedef struct Q88V2 Q88V2; struct Q88V2 { s16 p[5]; s16 a; };

extern s32 func_000D04F8(u8, u8, u8, u8 *);

typedef struct Q88Y Q88Y; struct Q88Y { u8 p[4]; s16 h4; u8 q[0x22]; u16 h28; u8 r[2]; u8 *p2C; };
extern Q88Y *D_001362B8;
extern u16 D_00138090;
extern s16 D_0013627E;
extern void func_000CFF6C(void);

extern void func_000CF3BC(s16);


extern s16 D_00138086;

extern void func_000CE960(void);

typedef struct Q88W Q88W; struct Q88W { s16 a; s16 b; };
extern s16 D_00136CD6;
extern void func_000CF014(void);


extern s16 func_000CEEE8(void);

extern void func_000CF254(s16);

#if FW_VERSION == 100
extern void func_000CE844(void);
extern void func_000CF9A0(void);
extern void func_000CE38C(void);
#endif
typedef struct Q88V Q88V; struct Q88V { s16 p[5]; u16 a; };
extern void func_000CF140(s16);
extern void func_000CFF6C(void);
extern void func_000CF3BC(s16);
extern void func_000CF37C(s16);
typedef struct Q88S Q88S; struct Q88S { u8 p[4]; s16 h4; u8 q[0x22]; s16 h28; u8 r[2]; s32 w2C; u8 t0[4]; s16 h34; s16 h36; u8 t1[4]; u16 h3C; };

#if FW_VERSION == 282
void func_000ABE50(void) {
    func_000AEF78();
    D_00108846 = 0;
    func_000B5810();
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000ABE78);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000ABFA8);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC0B0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC224);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC280);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC42C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC470);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC4B4);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC5DC);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC6F0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AC918);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000ACCA0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000ACDC4);
#endif

#if FW_VERSION == 100
void func_000ACED4(void) {
    func_000D1904(0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000ACED4(void) {
    func_000C9458(0);
}
#endif

#if FW_VERSION == 282
void func_000ACED4(void) {
    func_000ACDC4(0);
}
#endif

#if FW_VERSION == 100
void func_000ACEF0(void) {
    func_000D1904(1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000ACEF0(void) {
    func_000C9458(1);
}

void func_000C95A0(void) {
    func_000CDBFC(0);
    func_000D1EA4();
}

#if FW_VERSION < 200
extern void func_000CE2A0(void);
extern void func_000B3E04(const u8 *, u8 *);
extern void func_000C264C(s32);
void func_000C95C4(void) {
    if (D_00122258.unk190C != 0) {
        return;
    }
    *(s16 *)&D_00122258.pad24E0[0] = 1;
    func_000CE2A0();
    func_000C264C(0);
    if (D_00122258.unk18C0 < 0xA) {
        func_000B3E04(&D_00122258.unk162E[4], D_00122258.unk3D4E);
        func_000C264C(1);
    }
    func_000B3D68((u8 *)&D_00122258 + 0x195B, 0x1F);
    func_000B3D68((u8 *)&D_00122258 + 0x197A, 0x20);
    D_00122258.unk3D52 = 2;
    D_00122258.unk24DE = D_00122258.unk23C4[1];
    func_000C27F0();
    if (D_00122258.unk23C4[1] == ((u8 *)&D_00122258)[0x18E0]) {
        *(s16 *)((u8 *)&D_00122258 + 0x18E2) = *(s16 *)((u8 *)&D_00122258 + 0x3F7E);
        *(s16 *)((u8 *)&D_00122258 + 0x18E6) = *(s16 *)((u8 *)&D_00122258 + 0x3F80);
        if ((u16)(*(s16 *)((u8 *)&D_00122258 + 0x3F80) - 1) < 0x10 &&
            *(s16 *)((u8 *)&D_00122258 + 0x3F7E) <= *(s16 *)((u8 *)&D_00122258 + 0x3F80)) {
            if (*(s16 *)((u8 *)&D_00122258 + 0x3F7E) == 0) {
                *(s16 *)((u8 *)&D_00122258 + 0x3F7E) = 1;
            }
            D_00122258.unk23C4[0xA3] = ((((u8 *)&D_00122258)[0x3F80] - 1) << 4) | (((u8 *)&D_00122258)[0x3F7E] - 1);
        } else {
            D_00122258.unk23C4[0xA3] = 0;
        }
    }
    D_00122258.unk190C = *(u16 *)&D_00122258.pad24E0[0];
    func_000C264C(0);
    D_00122258.unk190A = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C95C4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C96F8);

#if FW_VERSION < 200
extern void func_000C9B9C(s16);
extern void func_000CC4E4(void);
extern void func_000C9A04(s16);
extern s16 func_000CC568(s16);
extern s32 func_000CC510(s16);
extern void func_000C9934(void);
s32 func_000C9854(s32 arg0) {
    s16 a0 = (s16)arg0;
    if (D_00122258.unk18D6 != 8) {
        func_000C9B9C(0);
        func_000CC4E4();
        D_00122258.unk18C8 = 0;
        D_00122258.unk18BE = D_00122258.unk23C4[1];
        func_000C9A04(D_00122258.unk18C0);
    }
    if (a0 == 0) {
        if (D_00122258.unk18BE == D_00122258.unk18C8) {
            func_000C9A04(1);
            if (D_00122258.unk18BE == D_00122258.unk18C8) {
                D_00122258.unk18BE = 0;
            }
        }
        D_00122258.unk18BE = func_000CC568(D_00122258.unk18BE);
    } else {
        D_00122258.unk18BE = func_000CC510(D_00122258.unk18BE);
        if (D_00122258.unk18BE == 0) {
            D_00122258.unk18BE = D_00122258.unk18C8;
        }
    }
    func_000C9934();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9854);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9934);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern void func_000B3D88(s32, void *, void *);
void func_000C9A04(s16 n) {
    if (D_00122258.unk18C0 == 0) return;
    u8 len1 = D_00122258.unk23C4[n];
    u8 len2 = D_00122258.unk23C4[0x33 + n];
    if (n < D_00122258.unk18C0) {
        D_00122258.unk18C8 += len1;
    } else {
        D_00122258.unk18C8 = D_00122258.unk3F86;
    }
    if (n < D_00122258.unk18C0) {
        D_00122258.unk18C0 -= n;
        func_000B3D88(D_00122258.unk18C0 * 12, D_00122258.unk1CFC + 0xD0 + n * 12, D_00122258.unk1CFC + 0xD0);
        func_000B3D88(D_00122258.unk18C0, D_00122258.unk23C4 + 0xA3 + n, D_00122258.unk23C4 + 0xA3);
        D_00122258.unk18C2 -= len2;
        func_000B3D88(D_00122258.unk18C2, D_00122258.unk1CFC + 0x68 + len2, D_00122258.unk1CFC + 0x68);
        s16 i;
        for (i = 1; i <= D_00122258.unk18C0; i++) {
            u8 a = D_00122258.unk23C4[n + i];
            u8 b = D_00122258.unk23C4[0x33 + n + i];
            D_00122258.unk23C4[i] = a - len1;
            D_00122258.unk23C4[0x33 + i] = b - len2;
        }
    } else {
        D_00122258.unk18C0 = 0;
        D_00122258.unk18C2 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9A04);
#endif

#if FW_VERSION < 200
extern void func_000C9A04(s16);
void func_000C9B40(s16 a0) {
    D_00122258.unk18C8 = 0;
    D_00122258.unk18BE = D_00122258.unk23C4[1];
    D_00122258.unk190C = 0;
    D_00122258.unk190A = 0;
    func_000C9A04(1);
    D_00122258.unk18D6 = 8;
    func_000C80F8(a0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9B40);
#endif

#if FW_VERSION < 200
void func_000C9B9C(s16 i) {
    for (; i < 30; i++) {
        D_00122258.unk41FA[i] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9B9C);
#endif
#endif

#if FW_VERSION == 282
void func_000ACEF0(void) {
    func_000ACDC4(1);
}
#endif

#if FW_VERSION == 100
void func_000CE38C(void) {
    (*(Q88S **)&D_001362B8)->h28 = func_000CE3E4((*(Q88S **)&D_001362B8)->w2C, (*(Q88S **)&D_001362B8)->h4);
}

struct S_CE3 {
    u8 pad[0xA];
    u8 f0;
    u8 f1;
    u8 pad2[8];
    s16 f14;
};
extern u8 D_00137BEF[];
extern u8 D_00136157[];
extern s16 D_00136108;
extern u8 D_00137C56[];
extern u8 D_001374C0[];
extern u8 D_00136CDE[];
s16 func_000CE3E4(s32 buf, s16 size) {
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
            return (s16)((((struct S_CE3 *)(D_00136108 * 12 + D_001374C0))->f14 + ((struct S_CE3 *)(D_00136108 * 12 + D_001374C0))->f0 + D_00136108 * 2) +
                ((s16 (*)(s32, u32, s32, u32, s32))func_000B019C)(1, (u32)&D_00137BF0, *(s16 *)&D_00136CDA, (u32)D_00137C56, 0) + 1);
        } else {
            return (s16)((u16)(((struct S_CE3 *)(D_00136108 * 12 + D_001374C0))->f14 + ((struct S_CE3 *)(D_00136108 * 12 + D_001374C0))->f0) + (u16)D_00136108);
        }
    }
    p = (u8 *)buf;
    count = 0;
    if (flag != 0) {
        adj = 0;
        if (*(s16 *)&D_00136CDA >= 2 && func_000C3E1C(D_00137BEF[*(s16 *)&D_00136CDA - adj]) != 0) {
            adj++;
        }
        base_len = func_000B0380(1, (u32)&D_00137BF0, (s16)((u16)D_00136CDA - (u16)adj), (u32)p);
        p += base_len;
        *p++ = 0;
    }
    for (i = 0; i < D_00136108; i++) {
        len = ((struct S_CE3 *)(i * 12 + D_001374CC))->f0;
        if (size - (s16)((u16)(u32)p - (u16)(u32)buf) <= len) {
            break;
        }
        func_000AF820(len, (u32)&D_00136CDE[((struct S_CE3 *)(i * 12 + D_001374CC))->f14], (u32)p);
        p += len;
        *p++ = 0;
        if (flag != 0) {
            if (((struct S_CE3 *)(i * 12 + D_001374CC))->f1 == 0) {
                *p++ = (u8)base_len;
            } else {
                idx = (u16)D_00136CDA - ((struct S_CE3 *)(i * 12 + D_001374CC))->f1;
                if (D_00136157[idx] == 0) {
                    D_00136157[idx] = func_000B0380(1, (u32)&D_00137BF0, idx, 0);
                }
                *p++ = D_00136157[idx];
            }
        }
        count++;
    }
    return count;
}

void func_000CE844(void) {
    if ((*(Q88S **)&D_001362B8)->h4 == 0) {
        D_001360D2 = 3;
        D_00136106 = 0, func_000B36C8();
    } else {
        func_000CF8FC((*(Q88S **)&D_001362B8)->h4);
        (*(Q88S **)&D_001362B8)->h36 = D_00136106;
    }
    func_000DFA40();
}

void func_000CE8CC(void) {
    D_001360CE = 0;
    D_001360D0 = 0;
    if (D_00138088 == 1) {
        D_001360D0 = 1;
    }
    if (D_001360CA == -1) {
        if (D_001360CC & 0x200) {
            D_001360CE = 1;
        }
        D_001360CC &= 0xFF;
    }
}

void func_000CE960(void) {
    D_0013629A = (*(u16*)&D_0013627E);
    if (D_0013808A & 8) {
        if (D_0013629A >= 0x33) D_0013629A = 0x32;
        D_0013629A = D_0013629A * 2;
        (*(s16*)D_001360EC) = (*(u16*)&D_0013629A) - 1;
    } else {
        (*(s16*)D_001360EC) = (*(u16*)&D_0013629A) - 1;
        (*(s16*)D_001360EC) = (*(s16*)D_001360EC) * 2;
    }
    D_001360EE = 0x1E;
    if (D_0013808A & 4) D_001360EE = (*(u16*)&D_0013629A);
    if (D_0013627E != 0) {
        (*(s16*)D_0013628C) = D_0013627E * 2;
        if (D_0013808E != 0) (*(s16*)D_0013628C) = (*(u16*)D_0013628C) + 1;
    } else {
        (*(s16*)D_0013628C) = 0x33;
    }
}

void func_000CEA9C(void) {
    func_000C67B8(0);
    D_0013AC34 = 0;
    D_00137E24 = 0;
    D_001360B6 = 0;
    D_001360B8 = 0;
    D_001360D8 = 0;
    D_001360D2 = 0;
    D_001360EA = 0;
    D_001360BC = 0;
    D_001360F6 = 1;
}

void func_000CEB14(s16 a) {
    (*(Q88S **)&D_001362B8)->h3C = a;
}

extern s16 D_001360B6;
extern s16 D_001360D2;
extern s16 D_001360D8;
extern u8 D_00136116;
extern s16 D_00138086;
extern s16 D_00137C4A[];
extern s16 D_001360B8;
extern u8 D_00136A90[];
extern s16 D_001360D0;
extern s16 D_001360CE;
extern s16 D_00136AEC[];
struct S_CEB { u8 pad[10]; s16 val; };
void func_000CEB48(void) {
    s16 savedBA;
    s16 kind;
    s16 flag;
    if ((*(s16 *)&D_00137E22) != 0 || D_001360B6 != 0) {
        flag = 1;
    } else {
        flag = 0;
    }
    if (D_001360D2 >= 2) {
        func_000D7410();
        func_000DFA40();
        D_001360D8 = 1;
        D_001360D2 = 0;
        return;
    }
    if (D_001360D2 == 8 || func_000CEEE8() != 0) {
        func_000CEB14(-1);
        return;
    }
    savedBA = *(s16 *)&D_001360BA;
    D_00136116 = 1;
    kind = D_00138086;
    if (kind != 0) {
        kind |= 0x80;
    } else {
        kind = *(s16 *)&D_0013808A;
    }
    if (D_001360B6 == 0 && *(s16 *)&D_001360BA != (*(s16 *)&D_00137E22) && *(s16 *)&D_001360BA > 0) {
        if (((struct S_CEB *)(D_00137C4A + *(s16 *)&D_001360BA))->val == kind && ((s32 (*)(void))func_000D5B74)() != 0) {
            D_00136116 = 0;
        }
    }
    func_000CEE68();
    D_00136A90[D_001360B8] = (u8)D_001360CC;
    if (D_001360D0 != 0) {
        kind |= 0x800;
    }
    if (D_001360CE != 0) {
        kind |= 0x400;
    }
    ((struct S_CEB *)(D_00136AEC + D_001360B8))->val = kind;
    D_001360B8++;
    D_001360B6++;
    if ((kind & 4) && D_001360B8 != D_001360B6) {
        D_00136116 = 0;
    } else if (D_001360B8 != 0 && D_001360B8 != D_001360B6) {
        func_000D4D08(D_001360B8);
    } else {
        func_000D4D08(D_001360B6);
    }
    func_000DFA40();
    if ((*(s16 *)&D_001360E8) != 0) {
        func_000D4A24(savedBA);
    }
    if (D_001360B6 == 0 && *(s16 *)&D_001360BA == (*(s16 *)&D_00137E22) && flag != 0) {
        func_000CF014();
    }
}

void func_000CEE68(void) {
    if (D_001360B8 < D_001360B6) {
        func_000D5AD4((s32) (s16) ((u16) D_001360B8 + 1), (s32) D_001360B8, (s32) (s16) ((u16) D_001360B6 - (u16) D_001360B8));
    }
}

s16 func_000CEEE8(void) {
    s16 r;
    r = 1;
    if ((*(s16*)&D_00137E22) + D_001360B6 < 100 && D_00137E24 + D_001360B6 < 150) {
        if (D_001360EA > (*(s16*)D_001360EC)) goto end;
        if (D_0013808A & 8) {
            if (D_0013808A & 4) {
                if (D_00137E24 + D_001360B6 >= 100) goto end;
            } else {
                if ((*(s16*)&D_00137E22) + D_001360B6 >= 100) goto end;
            }
        }
        if (D_001360B6 >= D_001360EE) goto end;
        r = 0;
    }
end:
    return r;
}

void func_000CF014(void) {
    s16 i;
    s16 t;
    if (D_0013808D == 0) {
        if (D_001360E6 != 0) {
            D_00136CD8 = D_00136BC0[D_001360BC];
            D_00136CD6 = (*(u16*)&D_00136CD8);
            D_001360E6 = 0;
            func_000C67B8(0);
            i = (*(u16*)&D_001360BC);
            if (i < 11) {
                func_000AF91C(i * 4 + (s32)((Q88W*)&D_00135E2A), (s32)((u8*)&D_00137BEA));
            }
            func_000C67B8(1);
        }
    top:
        (*(s16*)&D_00136CDA) = t = D_00137E22;
        D_00137BEE = 0, (*(s16*)&D_001360FA) = ((s16(*)(void))func_000C69E4)();
        if (D_001360FA & 2) func_000D42F4();
        if (t < (*(s16*)&D_00137E22)) goto top;
    }
}

void func_000CF140(s16 a) {
    if (D_001360D4 == 0 && a == 0) return;
    func_000D16AC(a);
    if (D_00136108 != 0 && D_001360D2 == 7) {
        (*(Q88S **)&D_001362B8)->h34 = (*(u16*)&D_00136108);
        if (a == 0) {
            (*(Q88S **)&D_001362B8)->h36 = D_00136106 = 0;
        } else {
            (*(Q88S **)&D_001362B8)->h36 = D_00136106 = (*(u16*)&D_00136108) - 1;
        }
        func_000CF8FC((*(Q88S **)&D_001362B8)->h4);
    } else if (D_001360D2 == 3) {
        func_000D16AC(a);
    }
}

void func_000CF254(s16 a) {
    s16 t;
    func_000B6E30();
    if (D_001360F6 == 1) D_001360F6 = 2;
    if ((*(s16*)D_001360E8) != 0) func_000D4A24((*(s16*)&D_001360BA));
    func_000D41D4();
    (*(s16*)&D_001360BA) = D_00136BC0[D_001360BC];
    (*(s16*)&D_00137E22) = D_001360BA;
    D_00137E24 = ((Q88V *)((*(s16*)&D_00137E22) * 2 + (s32)((s16*)D_00137E1C)))->a;
    if (D_001360BC != 0) t = 2; else t = 1;
    (*(u16*)&D_001360D2) = t;
    D_001360E6 = 1;
    D_00136106 = 0;
    D_00136108 = 0;
    ((void(*)(s32))func_000CF140)(a);
    func_000DFA40();
}

void func_000CF37C(s16 a) {
    func_000CF3BC(a);
    func_000DFA40();
}

void func_000CF3BC(s16 a) {
    s16 be;
    s16 bc;
    be = (*(u16*)D_001360BE);
    bc = (*(u16*)&D_001360BC);
    func_000D4A24(0);
    (*(s16*)D_001360BE) = be;
    D_001360BC = bc;
    D_001360C8 = 0;
    D_001360C6 = 0;
    (*(s16*)&D_00136CDA) = D_001360BA;
    if ((*(s16*)&D_00137E22) > (*(s16*)&D_001360C4)) {
        (*(s16*)&D_00137E22) = D_001360C4;
        D_00137E24 = ((Q88V *)((*(s16*)&D_00137E22) * 2 + (s32)((s16*)D_00137E1C)))->a;
    }
    D_00137BEE = 3, ((void(*)(void))func_000C69E4)();
    func_000D41D4();
    D_001360C8 = 0;
    D_001360C6 = 0;
    (*(s16*)&D_001360C4) = 0;
    (*(s16*)&D_001360BA) = D_00136BC0[D_001360BC];
    D_00136CD6 = D_00136CD8 = (*(s16*)&D_00137E22) = D_001360BA;
    D_00137E24 = ((Q88V *)((*(s16*)&D_00137E22) * 2 + (s32)((s16*)D_00137E1C)))->a;
    func_000C67B8(0);
    D_001360D2 = 2;
    ((void(*)(s32))func_000CF140)(a);
}

void func_000CF540(s16 mode, u8 *s, s16 n, s16 m) {
    s16 i;
    s16 len;
    u8 ch;
    s16 cnt;
    s16 kind;
    s16 delta;
    len = n;
    cnt = 0;
    for (i = 0;; i++) {
        if (i >= len) break;
        ch = s[i];
        kind = 0;
        if (!func_000E0828(ch)) {
            delta = 0x20;
            if (ch >= 0x61 && ch <= 0x7A) kind = 1;
            else if (ch >= 0x41 && ch <= 0x5A) kind = 2;
            if (kind) cnt++;
        } else {
            i++;
            delta = 0x21;
            if (ch == 0x82) {
                ch = s[i];
                if (ch >= 0x81 && ch <= 0x9A) kind = 1;
                else if (ch >= 0x60 && ch <= 0x79) kind = 2;
                if (kind) cnt++;
            } else {
                continue;
            }
        }
        if (mode == 2 || (mode == 3 && cnt != 1)) {
            if (kind == 2) ch += delta;
            s[i] = ch;
        } else if (mode == 1 || (mode == 3 && cnt == 1)) {
            if (kind == 1) ch -= delta;
            s[i] = ch;
        }
    }
}

void func_000CF7DC(s16 a) {
    s16 t;
    a = 0;
    t = func_000DFF04(0, (*(s16*)&D_00137E22), (*(u16*)D_0013628C));
    if (t != 0) {
        (*(s16*)&D_001360BA) = (*(s16*)&D_00137E22) = t;
        D_00137E24 = ((Q88V *)((*(s16*)&D_00137E22) * 2 + (s32)((s16*)D_00137E1C)))->a;
    }
    func_000D5B74();
    (*(s16*)D_001360E8) = 1;
    if (D_001360D2 == 2 && D_00136106 == 0) {
        (*(s16*)&D_001360BA) = D_00137E22;
    } else if (D_001360D2 != 1) {
        func_000D4A24(0);
    }
    D_00136106 = 0;
    D_00136108 = 0;
    D_001360D2 = 1, func_000DFA40();
}

s32 func_000CF8FC(s16 a) {
    s32 r;
    if (D_001360D2 == 7) {
        if (a > 0 && a <= D_00136108) {
            D_00136106 = a - 1;
            func_000D8CB4(0);
            r = 1;
        } else {
            func_000D8CB4(0);
            r = 1;
        }
    } else {
        r = 0;
    }
    return r;
}

void func_000CF9A0(void) {
    if (func_000CF8FC((*(Q88S **)&D_001362B8)->h4) == -1) return;
    func_000D7410();
    func_000DFA40();
}
#endif

#if FW_VERSION == 282
void func_000ACF0C(void) {
    func_000B1568(0);
    func_000B5810();
}

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000ACF30);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AD064);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AD1C0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AD2A0);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AD370);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AD4AC);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000AD508);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AD548(void) {
    func_000C7A70();
}

#if FW_VERSION < 200
extern s32 func_000C9C78(u8);
extern void func_000C9C54(void);
s16 func_000C9BF8(void) {
    D_00122258.unk41E4 = func_000C9C78(D_00122258.unk41E6);
    func_000C9C54();
    if (D_00122258.unk41E6 == 1) {
        func_000D1EA4();
    }
    return (s16) D_00122258.unk41E4;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9BF8);
#endif

#if FW_VERSION < 200
extern s16 D_00123B2E;
void func_000C9C54(void) {
    ((void (*)(void))func_000CB60C)();
    D_00123B2E = 0;
}

s32 func_000C9C78(u8 c) {
    u8 v = (c == 1 || c == 2) ? c : 1;
    return (v == 1) ? 1 : 3;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9C54);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9C78);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000C9C9C(u8 *a0) {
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
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9C9C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000C9E24);

#if FW_VERSION < 200
s32 func_000B92C8(s16);
s32 func_000CA010(void) {
    s16 len;
    s16 flags;
    D_00122258.pad41F9 = 0;
    D_00122258.unk41F8 = 0;
    if (D_00122258.unk41F6 == 0 || !(D_00122258.unk41F7 & 2) || D_00122258.unk18DA != 0) {
        goto out;
    }
    if (D_00122258.unk18D6 < 2 || D_00122258.unk18D6 == 8 || D_00122258.unk18D6 == 3) {
        goto out;
    }
    if (D_00122258.unk2F30[D_00122258.unk190A].flags & 0x200) {
        D_00122258.pad41F9 = 3;
        goto out;
    }
    if (D_00122258.unk190A != 0 && (D_00122258.unk2F34 & 0x1000)) {
        D_00122258.unk41F8 = 1;
        goto out;
    }
    if (D_00122258.unk190A != 0) {
        flags = (s16)D_00122258.unk2F30[D_00122258.unk190A].flags;
        len = D_00122258.unk2F30[D_00122258.unk190A].b3;
    } else {
        flags = (s16)D_00122258.unk1DCE;
        len = D_00122258.unk1CFC[0xD1];
    }
    if (flags & 0x1000) {
        D_00122258.pad41F9 = 8;
        goto out;
    }
    if (((((u16)flags >> 10) & 1) | (len != 0)) != 0) {
        goto out;
    }
    len = D_00122258.unk23C4[1];
    if (len >= 0x11) {
        goto out;
    }
    D_00122258.unk3F76 = flags;
    func_000B3D88(len, D_00122258.pad3D54, D_00122258.unk417E_buf);
    D_00122258.unk417E_buf[len] = 0;
    if (func_000B92C8(3) == 0) {
        D_00122258.pad41F9 = 4;
        goto out;
    }
    if (func_000B92C8(0) == 0) {
        D_00122258.pad41F9 |= 1;
        if (D_00122258.unk190A != 0) {
            D_00122258.pad41F9 |= 2;
        }
    }
    if (D_00122258.unk190A != 0 && D_00122258.unk2F30[0].b3 == 0) {
        D_00122258.unk3F76 = D_00122258.unk2F34;
        if (func_000B92C8(3) == 0) {
            D_00122258.unk41F8 = 1;
            D_00122258.pad41F9 = 0;
        }
    }
out:
    return D_00122258.unk41F8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CA010);
#endif

#if FW_VERSION < 200
extern void func_000CA278(s16, s32);
void func_000CA1F4(s16 a0) {
    s16 saved_da;
    u8 saved_f8;
    if (a0 > 0x1E) {
        a0 = 0x1E;
    }
    saved_da = D_00122258.unk18DA;
    saved_f8 = D_00122258.unk41F8;
    func_000CA278(a0, 0);
    if (D_00122258.unk41F6 != 0) {
        func_000CA278(a0, 1);
    }
    D_00122258.unk18DA = saved_da;
    D_00122258.unk41F8 = saved_f8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CA1F4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CA278);

#if FW_VERSION < 200
extern void func_000CA54C(void);
extern void func_000CA778(void);
extern void func_000CAB8C(void);
void func_000CA4C0(void) {
    if ((D_00122258.unk41F7 & 4) && (D_00122258.unk4272 & 0x40)) {
        D_00122258.unk4102 = 6;
        func_000CA54C();
    }
    if (D_00122258.unk4272 & 0x20) {
        func_000CA778();
    }
    if (D_00122258.unk4272 & 0x10) {
        func_000CAB8C();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CA4C0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CA54C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CA778);

#if FW_VERSION < 200
extern u8 D_00126364[4];
s32 func_000B974C(void);
s32 func_000CAB44(void) {
    func_000B3D68(D_00126364, 4);
    D_00126364[2] = 4;
    return (func_000B974C() != 0) ? -1 : 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CAB44);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CAB8C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CAE24);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CAF5C);

#if FW_VERSION < 200
extern void func_000CB09C(void);
extern void func_000C264C(s32);
void func_000CAFC0(void) {
    D_00122258.unk24DE = D_00122258.unk3F86;
    do {
        s32 r;
        D_00122258.unk3D52 = 1;
        r = func_000C27F0();
        D_00122258.unk18FE = r;
        if (r & 2) {
            func_000CB09C();
        }
    } while ((D_00122258.unk18FE & 0x20) == 0);
    func_000C264C(0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CAFC0);
#endif

#if FW_VERSION < 200
void func_000CB038(void) {
    D_00122258.unk24DC = 0;
    D_00122258.unk18BE = D_00122258.unk3F86;
    D_00122258.unk24DA = 0;
    D_00122258.unk3D42 = 0;
    D_00122258.unk190A = 0;
    D_00122258.unk190C = 0;
    func_000C264C(0);
    func_000CAFC0();
    D_00122258.unk18D6 = (D_00122258.unk18C0 != 0) ? 2 : 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CB038);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CB09C);

#if FW_VERSION < 200
extern void func_000B3E04(const u8 *, u8 *);
void func_000CB504(s16 a0) {
    s16 c0;
    u8 v;
    if (D_00122258.unk18BE < 0x15) {
        a0 = 0;
    }
    if (a0 != 0) {
        while (D_00122258.unk18C0 > 0) {
            if (a0 >= D_00122258.unk23C4[D_00122258.unk18C0]) {
                break;
            }
            D_00122258.unk18C0--;
        }
        if (D_00122258.unk18C0 > 0) {
            D_00122258.unk18C0--;
        }
        if (D_00122258.unk18C0 > 0) {
            D_00122258.unk18C0--;
        }
    }
    D_00122258.unk18C0 = 0;
    func_000C9B9C(0);
    c0 = D_00122258.unk18C0;
    v = D_00122258.unk23C4[c0];
    D_00122258.unk24DC = v;
    D_00122258.unk18C2 = D_00122258.unk23C4[c0 + 0x33];
    D_00122258.unk24DA = v;
    func_000C264C(0);
    if (D_00122258.unk18C0 < 0xB) {
        func_000B3E04(&D_00122258.unk162E[D_00122258.unk18C0 * 4], D_00122258.unk3D4E);
        func_000C264C(1);
    }
    D_00122258.unk18EC = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CB504);
#endif

#if FW_VERSION < 200
s32 func_000CB60C(void) {
    s16 i;
    D_00122258.unk24DC = 0;
    D_00122258.unk24DA = 0;
    D_00122258.unk18C2 = 0;
    D_00122258.unk18C0 = 0;
    D_00122258.unk18EA = 0;
    D_00122258.unk190A = 0;
    D_00122258.unk190C = 0;
    *(s16 *)&D_00122258.pad18DE[0xA] = 0;
    *(s16 *)&D_00122258.pad18DE[0x6] = 0;
    *(s16 *)&D_00122258.pad18DE[0x8] = 0;
    *(s16 *)&D_00122258.pad18DE[0x4] = 0;
    *(s16 *)&D_00122258.pad18DE[0x2] = 0;
    D_00122258.unk18BC = 0;
    D_00122258.unk18BE = 0;
    D_00122258.unk18BA = 0;
    D_00122258.unk3F86 = 0;
    D_00122258.unk3F88 = 0;
    D_00122258.unk18DA = 0;
    D_00122258.unk41F8 = 0;
    D_00122258.pad41F9 = 0;
    D_00122258.unk18C8 = 0;
    for (i = 0; i < 4; i++) {
        D_00122258.unk162E[i] = 0;
        D_00122258.unk3D46[i] = 0;
        D_00122258.unk3D4E[i] = 0;
    }
    func_000C9B9C(0);
    D_00122258.unk3E88 = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CB60C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CB6BC);

#if FW_VERSION < 200
extern void func_000B3D88(s32, void *, void *);
extern s16 func_000CC568(s16);
extern void func_000CBE8C(s16 dst, s16 src, s16 n);
extern void func_000CBF0C(s16 dst, s16 src, s16 n);
extern s32 func_000CECE8(s16);
extern s32 func_000CEC1C(u8 c1, u8 c2);
void func_000CBB78(void) {
    s16 delta;
    s16 byte_delta;
    s16 i;

    if (D_00122258.unk18BA != 0 && D_00122258.unk18BC < D_00122258.unk18BA) {
        func_000CBF0C(D_00122258.unk18BC, D_00122258.unk18BC + 1, D_00122258.unk18BA - D_00122258.unk18BC);
        D_00122258.unk18BA--;
        return;
    }
    if (D_00122258.unk18BE >= D_00122258.unk3F86) {
        return;
    }
    delta = func_000CC568(D_00122258.unk18BE) - D_00122258.unk18BE;
    if (D_00122258.unk18BE + delta < D_00122258.unk3F86) {
        s16 pos;
        s16 dst_off;
        s16 src_off;
        u8 *buf;
        byte_delta = D_00122258.unk3F8A[D_00122258.unk18BE + delta] - D_00122258.unk3F8A[D_00122258.unk18BE];
        func_000CBE8C(D_00122258.unk18BE, delta + D_00122258.unk18BE, (D_00122258.unk3F86 - D_00122258.unk18BE) - delta);
        pos = D_00122258.unk18BE;
        dst_off = D_00122258.unk3F8A[pos];
        src_off = D_00122258.unk3F8A[pos + delta];
        buf = (u8 *)&D_00122258.unk3F8A[0x65];
        func_000B3D88((D_00122258.unk3F88 - dst_off) - byte_delta, buf + src_off, buf + dst_off);
    } else {
        byte_delta = D_00122258.unk3F88 - D_00122258.unk3F8A[D_00122258.unk18BE];
    }
    for (i = D_00122258.unk18BE; i <= D_00122258.unk3F86 - delta; i++) {
        if (i == D_00122258.unk18BE) {
            s16 c = D_00122258.pad3D54[i];
            if (i != 0 && func_000CECE8(c) != 0 && func_000CEC1C(D_00122258.pad3D54[D_00122258.unk18BE - 1], (u8)c) != 0) {
                D_00122258.unk3F8A[i] = 0xFFFF;
                D_00122258.unk18BE--;
                continue;
            }
        }
        if ((s16)D_00122258.unk3F8A[i + delta] == -1) {
            D_00122258.unk3F8A[i] = 0xFFFF;
        } else {
            D_00122258.unk3F8A[i] = D_00122258.unk3F8A[i + delta] - byte_delta;
        }
    }
    D_00122258.unk3F86 -= delta;
    D_00122258.unk3F88 -= byte_delta;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CBB78);
#endif

#if FW_VERSION < 200
extern void func_000B3D88(s32, void *, void *);
void func_000CBDFC(s32 a0, s16 a1, s16 a2, void *a3) {
    D_00122258.unk1914 += a1;
    D_00122258.unk1910 += a1;
    func_000B3D88(a2, &D_00122258.unk1C94[D_00122258.unk190E], &D_00122258.unk1C94[D_00122258.unk1910]);
    func_000B3D88(a1, a3, &D_00122258.unk1C94[D_00122258.unk190E]);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CBDFC);
#endif

#if FW_VERSION < 200
extern void func_000B3D88(s32, void *, void *);
extern u8 D_00125FAC[];
extern u8 D_001244EC[];
void func_000CBE8C(s16 dst, s16 src, s16 n) {
    func_000B3D88(n, &D_00125FAC[src], &D_00125FAC[dst]);
    func_000B3D88(n * 2, &D_00125FAC[0x66 + src * 2], &D_00125FAC[0x66 + dst * 2]);
}

void func_000CBF0C(s16 dst, s16 src, s16 n) {
    func_000B3D88(n, &D_001244EC[src], &D_001244EC[dst]);
    func_000B3D88(n * 2, &D_001244EC[0x66 + src * 2], &D_001244EC[0x66 + dst * 2]);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CBE8C);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CBF0C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CBF8C);

#if FW_VERSION < 201
void func_000CBF8C(void);
void func_000CC4E4(void);
s32 func_000CC290(void) {
    s32 ret = 0;
    if (D_00122258.unk3F86 != 0 && D_00122258.unk18BA == 0) {
        u16 flags = *(u16 *)D_00122258.unk3DBA;
        if (!(flags & 0xC00) && (flags & 0x84) != 0x84 && D_00122258.unk41E7 != 1) {
            u8 ch = D_00122258.pad3D54[0];
            if ((u8)(ch - 'A') < 26 || (u8)(ch - 'a') < 26) {
                s16 saved = D_00122258.unk18BE;
                D_00122258.unk18BE = 1;
                func_000CBF8C();
                func_000CC4E4();
                if (D_00122258.pad3D54[0] != ch) {
                    ret = 1;
                    D_00122258.unk18C0 = 0;
                    D_00122258.unk18C2 = 0;
                } else {
                    D_00122258.unk18BE = saved;
                }
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC290);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC360);

#if FW_VERSION < 200
void func_000CC4BC(void) {
    if (D_00122258.unk3F86 < D_00122258.unk18BE) {
        D_00122258.unk18BE = D_00122258.unk3F86;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC4BC);
#endif

void func_000CC4E4(void) {

}

void func_000CC4EC(void) {

}

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CC4F4(void) {
    u8 *p = (u8 *)&D_00122258;
    u16 v = *(u16 *)(p + 0x3F86);
    *(u16 *)(p + 0x18BC) = 0;
    *(u16 *)(p + 0x18BE) = v;
    *(u16 *)(p + 0x18BA) = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC4F4);
#endif

#if FW_VERSION < 200
s32 func_000CC510(s16 a0) {
    if (a0 <= 0) {
        return a0;
    }
    a0--;
    while (a0 > 0) {
        if ((s16)D_00122258.unk3F8A[a0] != -1) {
            break;
        }
        a0--;
    }
    return a0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC510);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000CC568(s16 idx) {
    if (idx < D_00122258.unk3F86) {
        idx++;
        while (idx < D_00122258.unk3F86) {
            if ((s16)D_00122258.unk3F8A[idx] != -1) {
                break;
            }
            idx++;
        }
    } else {
        idx = D_00122258.unk3F86;
    }
    return idx;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC568);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC5D4);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CC754);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CCDB4);

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000CD2C4(s16 len, const u8 *buf) {
    if (len < 3) {
        goto ret0;
    }
    if (func_000C0C84(buf[len - 1]) == 0) {
        goto ret0;
    }
    if (func_000C0C84(buf[len - 2]) == 0) {
        return 1;
    }
ret0:
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CD2C4);
#endif

#if FW_VERSION < 200
void func_000CD318(void) {
    if (D_00122258.unk3F86 == 0 && D_00122258.unk18BA == 0) {
        func_000CB60C();
        D_00122258.unk18D6 = 0;
    }
    D_00122258.unk41F4 = 5;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CD318);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CD374);

#if FW_VERSION < 200
extern u8 D_0013265C[];
extern u16 *func_000D34FC(void *);
extern void func_000CE7D8(void);
extern void func_000D1EA4(void);
extern void func_000CDA60(void);
extern void func_000CBF8C(void);
extern void func_000C802C(s32);
extern s32 func_000CDBFC(s32);
extern void func_000CD374(s32, s32);
void func_000CD78C(void) {
    s16 state = D_00122258.unk6D98;
    if (state == 1) {
        if (D_00122258.unk41E6 == 1 &&
            D_00122258.unk18EE + D_00122258.unk18C4 <= D_00122258.unk1A9E * 2 &&
            D_00122258.unk18C0 < 0x32) {
            D_00122258.unk6D98 = 2;
            D_00122258.unk41F4 = 4;
            func_000D1EA4();
        } else {
            D_00122258.unk6D98 = 0;
        }
    } else if (state == 2) {
        if (D_00122258.unk18D6 != 0) {
            func_000CD374(0, 0);
            D_00122258.unk18D6 = D_00122258.unk6D9A;
            if (D_00122258.unk18D6 == 1 && D_00122258.unk18C0 != 0) {
                D_00122258.unk18D6 = 2;
            }
        } else {
            D_00122258.unk3F86 = D_00122258.unk6DA8;
            D_00122258.unk18BE = D_00122258.unk6DA8;
            D_00122258.unk18C0 = D_00122258.unk6D9E;
            D_00122258.unk24DA = D_00122258.unk6DA0;
            D_00122258.unk24DC = D_00122258.unk6DA2;
            D_00122258.unk18C2 = D_00122258.unk6DA4;
            D_00122258.unk3F88 = D_00122258.unk6D9C;
            D_00122258.unk18D6 = D_00122258.unk6D9A;
            D_00122258.unk18EC = D_00122258.unk6DA6;
            D_00122258.unk18C4 = 0;
        }
        if (D_00122258.unk18D8 != 0 && D_00122258.unk18D6 == 7) {
            D_00122258.unk18D6 = 1;
            func_000C802C(0);
            D_00122258.unk190A = 0;
            D_00122258.unk1ABC->unk36 = 0;
            D_00122258.unk1DCE = *(u16 *)&D_00122258.unk3D46[6];
            func_000CDBFC(0);
        } else {
            if ((u16)(D_00122258.unk18D6 - 3) < 5) {
                D_00122258.unk18D6 = 2;
            }
            func_000CE7D8();
        }
        if (D_00122258.unk18D6 == 8) {
            D_00122258.unk18C2 = 0;
            D_00122258.unk18BE = D_00122258.unk6DAA;
            D_00122258.unk18C8 = D_00122258.unk3F86;
            D_00122258.unk18C0 = 0;
        } else if (D_00122258.unk18D6 == 1) {
            func_000CBF8C();
        }
        D_00122258.unk18E8 = 0;
        D_00122258.unk18E4 = 0;
        D_00122258.unk18E6 = 0;
        D_00122258.unk18E2 = 0;
        D_00122258.unk18E0 = 0;
        func_000D1EA4();
        func_000CDA60();
        D_00122258.unk41E4 = 2;
        D_00122258.unk41F4 = 0;
        D_00122258.unk6D98 = 0;
        return;
    } else {
        u16 *res;
        if (((s32 (*)(void *))func_000B6E30)(D_00122258.unkA950) == 0) {
            return;
        }
        res = func_000D34FC(D_00122258.unkA950);
        if (res != 0) {
            s32 len;
            D_00122258.unk6D9E = 0;
            D_00122258.unk6DA0 = 0;
            D_00122258.unk6DA2 = 0;
            D_00122258.unk6DA4 = 0;
            len = ((s32 (*)(u8 *))func_000B3C58)(D_0013265C);
            if (len > 0) {
                D_00122258.unk6D9A = 1;
                D_00122258.unk6D9C = len;
            } else {
                D_00122258.unk6D9C = 0;
                D_00122258.unk6D9A = 0;
            }
            D_00122258.unk6DA8 = len;
            D_00122258.unk18EC = 0;
            D_00122258.unk1ABC->unk0A = res[1];
            D_00122258.unk6D98 = 2;
            D_00122258.unk41F4 = 6;
        }
    }
    if (((s32 (*)(void *))func_000B6E30)(D_00122258.unkA950) != 0) {
        func_000D34FC(D_00122258.unkA950);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CD78C);
#endif

#if FW_VERSION < 200
void func_000CDA60(void) {
    s16 i;
    for (i = 0; i < 4; i++) {
        D_00122258.unk162E[i] = 0;
        D_00122258.unk3D46[i] = 0;
        D_00122258.unk3D4E[i] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CDA60);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern u8 func_000B4758(u8);
extern s32 func_000D241C(u8);
extern s32 func_000B4494(s32, u8, u8);
s16 func_000CDA94(u8 *src, s16 len, u16 *attr, u8 *dst) {
    u8 *start = dst;
    if (dst != 0) {
        while (len-- > 0) {
            if (attr != 0 && (*attr & 0x30) != 0) {
                *dst++ = *src++;
            } else if ((s8)D_00122258.unk1A7A < 0 && (func_000D241C(*src) & 0x21) != 0) {
                if (len > 0 && (func_000D241C(src[1]) & 0x21) != 0 && func_000B4494(0, *src, src[1]) != 0) {
                    func_000B43FC(0, (s32)src, 2, (s32)dst);
                    if (attr != 0) attr++;
                    len--;
                    src++;
                } else {
                    func_000B43FC(0, (s32)src, 1, (s32)dst);
                }
                src++;
                dst += 2;
            } else {
                *dst++ = func_000B4758(*src++);
            }
            if (attr != 0) attr++;
        }
    }
    *dst = 0;
    return dst - start;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CDA94);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CDBFC);

#if FW_VERSION < 200
void func_000CDEAC(s16 a0, s16 a1) {
    for (;;) {
        s16 idx;
        if (D_00122258.unk18C0 == 0) {
            break;
        }
        if (D_00122258.unk18C0 + a0 < 0x32 && D_00122258.unk18C2 + a1 <= 0x64) {
            break;
        }
        idx = D_00122258.unk18C0;
        D_00122258.unk18C2 -= D_00122258.unk23C4[idx + 0x33] - D_00122258.unk23C4[idx + 0x32];
        D_00122258.unk3F86 -= D_00122258.unk23C4[idx] - D_00122258.unk23C4[idx - 1];
        D_00122258.unk3F88 = D_00122258.unk3F8A[D_00122258.unk3F86];
        D_00122258.unk18C0--;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CDEAC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CDF44);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE038);

#if FW_VERSION < 200
void func_000CE2A0(void) {
    if (D_00122258.unk18D6 == 2) {
        *(s16 *)&D_00122258.pad18DE[0] = D_00122258.unk23C4[0x34];
        func_000B3D88(*(s16 *)&D_00122258.pad18DE[0], &D_00122258.pad1AC0[0x2A4], &D_00122258.unk23C4[0x66]);
    }
    D_00122258.unk3D42 = *(s16 *)&D_00122258.pad18DE[0];
    func_000B3D88(D_00122258.unk3D42, &D_00122258.unk23C4[0x66], &D_00122258.pad24E0[2]);
    func_000B3D88(0xC, &D_00122258.pad1AC0[0x30C], &D_00122258.pad24E0[0xA52]);
    *(s16 *)&D_00122258.pad24E0[0xA5C] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE2A0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE328);

#if FW_VERSION < 200
void func_000CE454(void) {
    s16 i;
    for (i = 0; i < 0x1E; i++) {
        D_00122258.unk41FA[i] = 0;
    }
    if (D_00122258.unk3E86_nv == 1) {
        D_00122258.unk3E86_nv = 2;
    }
    if (D_00122258.unk3E88_nv == 1) {
        D_00122258.unk3E88_nv = 2;
    }
    D_00122258.unk18E8 = 0;
    D_00122258.unk18E4 = 0;
    D_00122258.unk18E6 = 0;
    D_00122258.unk18E2 = 0;
    D_00122258.unk18E0 = 0;
    D_00122258.unk41F8 = 0;
    D_00122258.pad41F9 = 0;
    D_00122258.unk18DA = 0;
    D_00122258.unk4272 = 0;
    if (D_00122258.unk18C0 != 0) {
        for (i = 0; i < D_00122258.unk18C0; i++) {
            D_00122258.unk23C4[0xA3 + i] = 0;
        }
        if (D_00122258.unk18C0 > 0) {
            typeof(&D_00122258.unk1DC0[0]) p = D_00122258.unk1DC0;
            for (i = 0; i < D_00122258.unk18C0; i++, p++) {
                p[1].flags |= 0x400;
            }
        }
        for (i = 0; i < D_00122258.unk190C; i++) {
            D_00122258.unk2F30[i].flags |= 0x8400;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE454);
#endif

#if FW_VERSION < 200
extern void func_000CE6D4(void);
void func_000CE58C(s16 a0) {
    s16 i;
    D_00122258.unk3F86 -= a0;
    D_00122258.unk18BE -= a0;
    if (a0 < D_00122258.unk18C8) {
        D_00122258.unk18C8 -= a0;
    } else {
        D_00122258.unk18C8 = 0;
    }
    if (D_00122258.unk18BE < 0) {
        D_00122258.unk18BE = 0;
    }
    for (i = 1; i <= a0; i++) {
        u16 v = D_00122258.unk3F8A[i];
        D_00122258.unk6DAE[i] = v;
        if ((s16)v != -1) {
            D_00122258.unk6DAE[i] = v + D_00122258.unk6DAE[0];
        }
    }
    for (i = 0; i <= D_00122258.unk3F86; i++) {
        u16 v = D_00122258.unk3F8A[a0 + i];
        D_00122258.unk3F8A[i] = v;
        if ((s16)v != -1) {
            D_00122258.unk3F8A[i] = v - *(u16 *)&D_00122258.pad18F6[2];
        }
    }
    func_000CE6D4();
    func_000B3D88(D_00122258.unk3F88, (u8 *)&D_00122258.unk3F8A[0x65] + *(s16 *)&D_00122258.pad18F6[2], (u8 *)&D_00122258.unk3F8A[0x65]);
    func_000CBE8C(0, a0, D_00122258.unk3F86);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE58C);
#endif

#if FW_VERSION < 200
void func_000CE6D4(void) {
    if (D_00122258.unk3F86 != 0) {
        func_000B3D88(*(s16 *)&D_00122258.pad18F6[2], (u8 *)&D_00122258.unk3F8A[0x65], &D_00122258.pad6DAE[0xCA]);
        func_000B3D88(D_00122258.unk18C6 * 2, (u8 *)D_00122258.unk3DBA, &D_00122258.pad1AC0[0x10A]);
    } else {
        *(s16 *)&D_00122258.pad6D9A[2] = D_00122258.unk3F88;
        *(s16 *)&D_00122258.pad6D9A[4] = D_00122258.unk18C0;
        *(s16 *)&D_00122258.pad6D9A[6] = D_00122258.unk24DA;
        *(s16 *)&D_00122258.pad6D9A[8] = D_00122258.unk24DC;
        *(s16 *)&D_00122258.pad6D9A[0xA] = D_00122258.unk18C2;
        *(s16 *)&D_00122258.pad6D9A[0xC] = D_00122258.unk18EC;
        *(s16 *)&D_00122258.pad6D9A[0xE] = D_00122258.unk18C6;
    }
    D_00122258.unk6D98 = 1;
    *(s16 *)&D_00122258.pad6D9A[0] = D_00122258.unk18D6;
    D_00122258.unk3F88 -= *(s16 *)&D_00122258.pad18F6[2];
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE6D4);
#endif

#if FW_VERSION < 200
void func_000CE790(void) {
    if (D_00122258.unk6DAC >= 101 || D_00122258.unk18C6 >= 61) {
        D_00122258.unk6D98 = 0;
    }
    if (D_00122258.unk18C6 >= 61) {
        D_00122258.unk18C6 = 60;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE790);
#endif

void func_000CE7D8(void) {
#if FW_VERSION < 200
    D_00122258.unk190A = 0;
    D_00122258.unk18EA = 0;
    D_00122258.unk190C = 0;
#else
    D_00122258.unk190C = 0;
    D_00122258.unk190A = 0;
    D_00122258.unk18EA = 0;
#endif
}

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000CE7F0(s16 a0, s16 a1) {
    s16 outLen;
    while (a0 < a1 && D_00122258.unk18F4 < 0x32) {
        s16 c0 = 0;
        s16 c1 = 0;
        s16 start = a0;
        while (a0 < a1) {
            if ((D_00122258.unk3DBA[a0] & 0x80) != 0) {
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
            D_00122258.unk18C6 += cnt;
            D_00122258.unk18F4++;
            D_00122258.unk168D[D_00122258.unk18F4] = D_00122258.unk18C6;
            D_00122258.unk16C0[D_00122258.unk18F4] = D_00122258.unk3DBA[start];
            func_000B4038(0, start, cnt, (s32)(D_00122258.unk1CFC + D_00122258.unk18C4), (s32)&outLen);
            D_00122258.unk18C4 += outLen;
            D_00122258.unk165A[D_00122258.unk18F4] = D_00122258.unk18C4;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE7F0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CE95C);

#if FW_VERSION < 200
const u8 *func_000CEB30(const u8 *s, u8 c, u8 delim);

const u8 *func_000CEB10(const u8 *s, u8 c) {
    return func_000CEB30(s, c, 0);
}

const u8 *func_000CEB30(const u8 *s, u8 c, u8 delim) {
    while (*s != c) {
        if (*s == delim) {
            return NULL;
        }
        s++;
    }
    return s;
}

s32 func_000CEB68(s16 c) {
    if (c < 0) {
        if ((u16)c <= 0x9FFF) {
            return 1;
        }
        return (u16)c > 0xDFFF;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEB10);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEB30);

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEB68);
#endif

s16 func_000CEB9C(s32 arg0) {
    s16 var_a0;

    var_a0 = arg0 & 0xFF;
    if ((u32) (var_a0 - 0x61) < 0x1AU) {
        var_a0 -= 0x20;
    }
    return var_a0;
}

#if FW_VERSION < 200
s32 func_000CEC1C(u8, u8);
s32 func_000CEBC0(s16 mode, u8 c1, u8 c2) {
    if (mode == 0 && c2 == 0xDE && c1 == 0xB3) {
        return 1;
    }
    return func_000CEC1C(c1, c2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEBC0);
#endif

#if FW_VERSION < 200
s32 func_000CEC1C(u8 a0, u8 a1) {
    if (a1 == 0xDE) {
        if (func_000CEC98(a0) != 0) {
            return 1;
        }
    }
    if ((u8)(a1 + 0x22) < 2) {
        return func_000CECD8(a0);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEC1C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000CECD8(s32 arg0);
s32 func_000CEC98(s32 arg0) {
    s32 temp_a0 = arg0 & 0xFF;
    s32 var_v1 = 1;
    if ((u32) ((temp_a0 + 0x4A) & 0xFF) >= 0xFU) {
        var_v1 = func_000CECD8(temp_a0);
    }
    return var_v1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEC98);
#endif

s32 func_000CECD8(s32 arg0) {
    return (u32) ((arg0 + 0x36) & 0xFF) < 5U;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000CECE8(s16 arg0) {
    if (arg0 == 0xDE) return 1;
    return arg0 == 0xDF;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CECE8);
#endif

#if FW_VERSION < 200
u16 func_000CED08(u16 a0) {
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
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CED08);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CED78);

#if FW_VERSION < 200
s32 func_000CEDBC(u8 a0) {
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
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEDBC);
#endif

#if FW_VERSION < 200
extern u8 D_0012CA84[];
void func_000CEDE4(s32 a0, s32 a1) {
    D_00122258.unkA828 = a1;
    D_00122258.unkA824 = a0;
    D_00122258.unkA820 = 0;
    func_000B3D68(D_0012CA84, 0x100);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEDE4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CEE2C);

#if FW_VERSION >= 150 && FW_VERSION < 200
struct S_CF08C { u8 pad[0xA820]; s32 unkA820; };
s32 func_000CF08C(void) {
    return ((struct S_CF08C *)&D_00122258)->unkA820;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF08C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF0A4);

void func_000CF244(void) {

}

#if FW_VERSION < 200
extern void func_000D35F0(void *, void *, s32);
extern void func_000D3188(void *, u16);
extern void func_000CF3B4(void *, s16, s16, void *, s16, s16, s16);
void func_000CF24C(u8 *a0) {
    if (a0 == NULL) {
        return;
    }
    func_000C622C();
    func_000D35F0(D_00122258.unkA950, D_00122258.pad3D54, D_00122258.unk3F86);
    func_000B3D88(D_00122258.unk3F86, D_00122258.pad3D54, &D_00122258.padA954[0x5AB0]);
    D_00122258.padA954[0x5AB0 + D_00122258.unk3F86] = 0;
    if ((a0[0x5C] & 0x78) == 8) {
        func_000D3188(D_00122258.unkA950, (a0[0x5D] << 8) + a0[0x5E]);
    } else {
        s16 l1 = func_000B3C58(a0);
        s16 l2 = func_000B3C58(a0 + 0x1F);
        func_000CF3B4(a0, l1, l1, a0 + 0x1F, l2, l2, 0);
    }
    ((void (*)(void *))func_000CF244)(a0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF24C);
#endif

#if FW_VERSION < 200
void func_000D7018(void *, u16);
s32 func_000CF354(u8 *a0) {
    if (a0 != 0 && (a0[0x5C] & 0x78) == 8) {
        func_000D7018((void *)D_00122258.unkA950, (u16)((a0[0x5D] << 8) + a0[0x5E]));
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF354);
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
extern void func_000D5AD0(void *, struct PafImeLearnArg *);
void func_000CF3B4(void *a0, s16 a1, s16 a2, void *a3, s16 a4, s16 a5, s16 a6) {
    struct PafImeLearnArg arg;
    if ((D_00122258.unk1118C & 1) == 0) {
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
    func_000D5AD0(D_00122258.unkA950, &arg);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF3B4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF464);

#if FW_VERSION < 200
struct Slot_CF538 {
    u8 pad0[0x1C];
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
void func_000CF464(s32, s16, s32);
void func_000CF538(s32 a0, s32 a1, s32 a2, s16 a3) {
    s16 i;
    D_00122258.unk1118A = a3;
    *(s16 *)(void *)&D_00122258.unk42BE = 0;
    for (i = 0; i < D_00122258.unk42BC; i++) {
        struct Slot_CF538 *p = (struct Slot_CF538 *)&D_00122258.unk42C4[i * 0x78];
        p->unk1E = 0;
        p->unk20 = 0;
        p->unk40 = 0;
        p->unk42 = -1;
        p->unk1C = 0;
        p->unk3C = 0;
        p->unk74 = 0;
    }
    func_000CF464(a0, (s16)a1, a2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0ABE50", func_000CF538);
#endif
#endif

#if FW_VERSION == 282
void func_000AD548(void) {
    func_000AB3DC();
}
#endif
