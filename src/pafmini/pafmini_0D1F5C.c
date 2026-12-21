/* cflags: -O0 */
/* cflags[100]: -O0 -g */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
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

extern u8 D_001365BC[];
extern u16 D_00137E12;
extern u8 D_0013801A;
extern u16 D_001374D8;
extern s32 func_000B8798(s32);
struct D236C_a { u8 _0[0xB]; u8 fB; u16 fC; };
struct D236C_b { u8 _0[0xD]; u8 fD; u16 fE; };

u8 func_000D236C(s16 arg0) {
    u16 sp2;
    s16 sp4;
    s16 sp6;
    s16 sp8;
    sp8 = 0;
    D_00138094 = 0;
    if (D_00138092 == 0) {
    } else if (D_00138095 != 0) {
        if ((*(s16 *) &D_001360D2 != 2) && (*(s16 *) &D_001360D2 != 7)) {
        } else {
            if ((D_00136106 != 0) && (arg0 == 0)) {
                sp2 = ((struct D236C_a *)((D_00136106 * 0xC) + (u8 *) &D_001374CC))->fC;
                sp6 = D_00136BC1 - ((struct D236C_a *)((D_00136106 * 0xC) + (u8 *) &D_001374CC))->fB;
                sp4 = 0;
            } else {
                sp2 = ((struct D236C_b *)((arg0 * 0xC) + (u8 *) D_001365BC))->fE;
                sp6 = ((&D_00136BC1)[arg0] - *((u8 *) &D_00136BC0 + arg0)) - ((struct D236C_b *)((arg0 * 0xC) + (u8 *) D_001365BC))->fD;
                sp4 = (s16) *((u8 *) &D_00136BC0 + arg0);
            }
            if (sp2 & 0x400) {
            } else if (sp6 >= 0x11) {
            } else {
                switch (D_00138095 & 1) {
                default:
                if ((D_00136106 == 0) && (D_00138095 != 3)) {
                        goto block_20;
                    }
                    D_00137E12 = sp2;
                    func_000AF820(sp6, sp4 + (u8 *) &D_00137BF0, &D_0013801A);
                    *((u8 *) &D_0013801A + sp6) = 0;
                    if (func_000B8798(1) == 0) {
                        D_00138094 = 1;
                    }
                    break;
                case 0:
block_20:
                if (arg0 == 0) {
                    if (D_00136106 == 0) {
                    } else if (D_00138095 & 0xC0) {
                    } else {
                        if (D_00138095 & 4) {
                            sp8 = 4;
                        }
                        if (D_00138095 & 8) {
                            sp8 = 3;
                        }
                        if (func_000B8798(sp8) == 0) {
                        } else {
                            sp6 = D_00136BC1 - D_001374D7;
                            D_00137E12 = D_001374D8;
                            func_000AF820(sp6, &D_00137BF0, &D_0013801A);
                            *((u8 *) &D_0013801A + sp6) = 0;
                            if (func_000B8798(sp8) == 0) {
                                D_00138094 = 1;
                            }
                        }
                    }
                }
                    break;
                }
            }
        }
    }
    D_00138095 = 0;
    return D_00138094;
}

#if FW_VERSION == 100
typedef struct { u8 pad[0xB]; u8 fB; u16 fC; } PafOffBC;
extern u16 D_001374D8;
extern u8 D_001374D7;
extern u8 D_001365C9;
extern u16 D_00137E12;

s32 func_000D26FC(void) {
    u16 attr;
    s16 len;

    D_00138095 = 0;
    D_00138094 = 0;
    if (D_00138092 == 0) {
        goto ret;
    }
    if ((D_00138093 & 2) && (*(s16 *)&D_001360D6) == 0 && (s16)D_001360D2 >= 2 && (s16)D_001360D2 != 8 && (s16)D_001360D2 != 3) {
    if (((PafOffBC *)((u8 *)&D_001374CC + D_00136106 * 0xC))->fC & 0x200) {
        D_00138095 = 3;
        goto ret;
    }
    if (D_00136106 != 0 && (D_001374D8 & 0x1000)) {
        D_00138094 = 1;
        goto ret;
    }
    if (D_00136106 != 0) {
        attr = ((PafOffBC *)((u8 *)&D_001374CC + D_00136106 * 0xC))->fC;
        len = ((PafOffBC *)((u8 *)&D_001374CC + D_00136106 * 0xC))->fB;
    } else {
        attr = D_001365CA;
        len = D_001365C9;
    }
    if (attr & 0x1000) {
        D_00138095 = 8;
        goto ret;
    }
    if (!(attr & 0x400) && len <= 0) {
        len = D_00136BC1;
        if (len >= 0x11) {
            goto ret;
        }
        D_00137E12 = attr;
        func_000AF820(len, (s32)&D_00137BF0, (s32)&D_0013801A);
        ((u8 *)&D_0013801A)[len] = 0;
        if (func_000B8798(3) == 0) {
            D_00138095 = 4;
            goto ret;
        }
        if (func_000B8798(0) == 0) {
            D_00138095 |= 1;
            if (D_00136106 != 0) {
                D_00138095 |= 2;
            }
        }
        if (D_00136106 != 0) {
            if (D_001374D7 != 0) {
                goto ret;
            }
            D_00137E12 = D_001374D8;
            if (func_000B8798(3) == 0) {
                D_00138094 = 1;
                D_00138095 = 0;
            }
        }
    }
    }
ret:
    return D_00138094;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000D26FC);
#endif

extern void func_000D2A08(s16);

void func_000D2A08(s16 a) {
    u16 s1;
    u8 s2;
    if (a >= 0x1F) {
        a = 0x1E;
    }
    s1 = (*(u16*)D_001360D6);
    s2 = D_00138094;
    func_000D2AAC(a, 0);
    if (D_00138092) {
        func_000D2AAC(a, 1);
    }
    (*(u16*)D_001360D6) = s1;
    D_00138094 = s2;
}

typedef struct { u8 pad[0xA]; s16 v; } OffAS_ED560;
typedef struct {
    u8 f0;
    u8 f1;
    u16 f2;
    u16 f4;
    u8 pad6[6];
} Rec_EDB10;

extern u8 D_00138092;
extern u8 D_00138094;
extern u8 D_001380D2[];
extern u8 D_001380F0[];
extern u8 D_00138132;
extern u8 D_00138133;
extern s16 D_00138110;
extern s16 D_00138114;
extern u8 *D_00138118;
extern u8 *D_0013811C;
extern Rec_EDB10 *D_00138120;
extern u16 D_0013808C[];
extern s16 D_00138112;
extern s16 D_00138130;
extern s16 D_00138124;
extern s16 D_00138126;
extern u8 *D_00138128;
extern u8 *D_0013812C;
extern s16 D_001360F0;
extern u8 D_00135E88[];
extern u8 D_00135E89[];
extern u8 D_00135E55[];
extern u8 D_00135E56[];
extern u8 D_001364F8[];
extern u8 D_00136BC2[];

extern void func_000D2FC8(void);

void func_000D2AAC(s16 a0, s16 a1) {
    s16 i;
    s16 idx;

    for (i = 0; i < a0; i++) {
        D_0013810E = (((OffAS_ED560 *)((u16 *)D_0013808C + i))->v >> 8) & 0xFF;
        if ((((OffAS_ED560 *)((u16 *)D_0013808C + i))->v & 0x20) != 0) {
            D_0013810E |= 0x100;
        }
        if (a1 != 0) {
            D_0013810E &= 0x1EC;
        } else {
            D_0013810E &= 0x13;
            if (D_00138092 == 0) {
                D_0013810E = 0;
            }
        }
        if ((*(s16 *)&D_0013810E) != 0) {
            D_00138094 = 0;
            (*(s16 *)&D_001360D6) = 0;
            if ((D_0013810E & 0x20) != 0) {
                (*(s16 *)&D_001360D6) = (((OffAS_ED560 *)((u16 *)D_0013808C + i))->v >> 6) & 3;
                if ((D_0013810E & 0x80) != 0) {
                    D_00138094 = 1;
                }
            }
            D_00138132 = D_001380D2[i];
            D_00138133 = D_001380F0[i];
            idx = i;
            D_00138110 = ((u8 *)&D_00136BC1)[idx] - ((u8 *)&D_00136BC0)[idx];
            D_00138114 = ((u8 *)&D_00136BF4)[idx] - ((u8 *)&D_00136BF3)[idx];
            D_00138118 = (u8 *)((s32)((u8 *)&D_00136BC0)[idx] + (s32)&D_00137BF0);
            D_0013811C = (u8 *)((s32)((u8 *)&D_00136BF3)[idx] + (s32)&D_00136560);
            D_00138120 = (Rec_EDB10 *)(idx * 0xC + (s32)&D_001365C8);
            D_00138112 = D_00138120->f1;
            if ((*(s16 *)&D_001360D6) != 0) {
                if (i == 0) {
                    D_00138130 = D_00136BC2[0] - D_00136BC1;
                    D_00138124 = D_00135E89[D_001360F0] - D_00135E88[D_001360F0];
                    D_00138126 = D_00135E56[D_001360F0] - D_00135E55[D_001360F0];
                    D_00138128 = (u8 *)((s32)D_00135E88[D_001360F0] + (s32)&D_00136361);
                    D_0013812C = (u8 *)((s32)D_00135E55[D_001360F0] + (s32)D_001364F8);
                } else {
                    D_00138130 = D_00136BC2[idx] - ((u8 *)&D_00136BC1)[idx];
                    if (idx == 0) {
                        D_00138124 = D_00135E89[i] - D_00135E88[i];
                        D_00138126 = D_00135E56[i] - D_00135E55[i];
                        D_00138128 = (u8 *)((s32)D_00135E88[i] + (s32)&D_00136361);
                        D_0013812C = (u8 *)((s32)D_00135E55[i] + (s32)D_001364F8);
                    } else {
                        D_00138124 = ((u8 *)&D_00136BC0)[idx] - ((u8 *)&D_00136BBF)[idx];
                        D_00138126 = ((u8 *)&D_00136BF3)[idx] - ((u8 *)&D_00136BF2)[idx];
                        D_00138128 = (u8 *)((s32)((u8 *)&D_00136BBF)[idx] + (s32)&D_00137BF0);
                        D_0013812C = (u8 *)((s32)((u8 *)&D_00136BF2)[idx] + (s32)&D_00136560);
                    }
                }
            }
            func_000D2FC8();
        }
    }
}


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

#if FW_VERSION == 100
extern Rec_EDB10 *D_00138120;
extern s16 D_00138110;
extern s16 D_00138112;
extern s16 D_00138114;
extern u8 *D_00138118;
extern u8 *D_0013811C;
extern u8 D_0013802B[];
extern s16 D_00137E16;
extern s32 func_000C3E1C(u8);
extern s32 func_000B8704(void);

extern s16 func_000E0474(u8);
s32 func_000D305C(void) {
    s16 i;
    s16 cnt;
    s16 ret;
    u8 ch;
    s16 j;

    ret = -1;
    if ((D_00138120->f2 & 0x200) && func_000C3E1C(D_00138118[D_00138110 - 1]) == 1) {
        D_00138110 -= D_00138120->f1;
        D_00138112 = 0;
        D_00138114 = D_00138120->f0;
    }
    if (D_00138110 >= 2 && D_00138110 < 0x11) {
        if (D_00138110 == 2 && (D_00138118[1] == 0xDE || D_00138118[1] == 0xDF)) {
            goto end;
        }
        if (D_00138114 >= 2 && D_00138114 < 0x33) {
            func_000AF820(D_00138110, (s32)D_00138118, (s32)&D_0013801A);
            func_000AF820(D_00138114, (s32)D_0013811C, (s32)D_0013802B);
            ((u8 *)&D_0013801A)[D_00138110] = D_0013802B[D_00138114] = 0;
            if (func_000E06D8((u8 *)&D_0013801A, D_00138110, 0) != 0) {
                goto end;
            }
            for (j = 0; j < D_00138110; j++) {
                if (!(func_000E0474(((u8 *)&D_0013801A)[j]) & 0x2C)) {
                    break;
                }
            }
            if (j == D_00138110) {
                goto end;
            }
            i = 0;
            cnt = 0;
            while (((u8 *)&D_0013801A)[i] != 0) {
                ch = D_00138118[i];
                if ((ch >= 0x21 && ch < 0x42) || ch == 0x5F || ch == 0xB0) {
                    cnt++;
                    i++;
                } else {
                    break;
                }
            }
            if (cnt == D_00138110) {
                goto end;
            }
            D_00137E16 = 0;
            if (func_000B8704() == 0) {
                D_00138120->f2 = 0x4000;
            }
            ret = 0;
        }
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000D305C);
#endif

extern u8 D_00138093;
extern u8 D_00137E0E;
extern u16 D_00137E10;
extern u16 D_00137E12;
extern u16 D_00137E14;
extern u16 D_00137E18;
extern u8 D_0013805E[];
extern s16 D_00137E1A;
extern u8 D_0013806F[];

extern s32 func_000E06D8(u8 *, s16, s16);
extern void func_000B8330(void);

s32 func_000D33AC(void) {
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
    D_00137E16 = 0;
    if (D_00138094 != 0) {
        D_00137E16 = 1;
    }
    if (D_00137E16 == 0 && (D_00138093 & 1) == 0) {
        goto end;
    }
    switch ((*(s16 *)&D_001360D6)) {
    case 1:
        D_00137E0E = D_00138120->f0;
        D_00137E10 = D_00138112;
        D_00137E12 = D_00138120->f2;
        D_00137E14 = D_00138120->f4;
        tailKey = D_00138110 - D_00137E10;
        keyOff = 0;
        break;
    case 2:
    case 3:
        D_00137E0E = D_00138120[1].f0;
        D_00137E10 = D_00138120[1].f1;
        D_00137E12 = D_00138120[1].f2;
        D_00137E14 = D_00138120->f4;
        tailKey = D_00138130 - D_00137E10;
        keyOff = D_00138110;
        break;
    }
    if ((D_00137E12 & 0x400) != 0) {
        D_00137E12 = 0x8000;
    }
    totalKey = tailKey;
    totalOut = D_00137E0E;
    if ((*(s16 *)&D_001360D6) == 1) {
        totalKey += D_00138124;
        totalOut += D_00138126;
    } else if ((*(s16 *)&D_001360D6) == 2) {
        totalKey += D_00138110;
        totalOut += D_00138114;
    } else if ((*(s16 *)&D_001360D6) == 3) {
        totalKey += D_00138124 + D_00138110;
        totalOut += D_00138126 + D_00138114;
    }
    if (totalKey < 0x11 && totalOut < 0x33) {
        keyPos = outPos = 0;
        if (((*(s16 *)&D_001360D6) & 1) != 0) {
            func_000AF820(keyPos = D_00138124, (s32)D_00138128, (s32)((u8 *)&D_0013801A));
            func_000AF820(outPos = D_00138126, (s32)D_0013812C, (s32)D_0013802B);
            outOff = 0;
        }
        if (((*(s16 *)&D_001360D6) & 2) != 0) {
            func_000AF820(D_00138110, (s32)D_00138118, (s32)(((u8 *)&D_0013801A) + keyPos));
            keyPos += D_00138110;
            func_000AF820(D_00138114, (s32)D_0013811C, (s32)(D_0013802B + outPos));
            outPos += D_00138114;
            outOff = D_00138114;
        }
        func_000AF820(tailKey, (s32)(D_00138118 + keyOff), (s32)D_0013806F);
        func_000AF820(tailKey, (s32)(D_00138118 + keyOff), (s32)(((u8 *)&D_0013801A) + keyPos));
        keyPos += tailKey;
        flags = 0;
        if ((D_0013810E & 0xC) != 0) {
            D_00137E1A = (D_00138133 & 0xF) + 1;
            (*(s16 *)&D_00137E1C) = ((D_00138133 >> 4) & 0xF) + 1;
            if (keyPos <= D_00137E1A) {
                flags = 1;
            }
            if ((*(s16 *)&D_00137E1C) > D_00137E1A && keyPos < (*(s16 *)&D_00137E1C)) {
                flags |= 2;
            }
            if (flags != 0) {
                D_00137E18 = D_00137E1A - keyPos;
                func_000AF820(keyPos, (s32)((u8 *)&D_0013801A), (s32)((u8 *)&D_0013805E));
                func_000AF820((*(s16 *)&D_00137E18), (s32)(D_00138118 + keyOff + tailKey), (s32)(((u8 *)&D_0013805E) + keyPos));
                ((u8 *)&D_0013805E)[D_00137E1A] = 0;
            }
        }
        func_000AF820(D_00137E0E, (s32)(D_0013811C + outOff), (s32)(D_0013802B + outPos));
        outPos += D_00137E0E;
        D_0013806F[tailKey] = ((u8 *)&D_0013801A)[keyPos] = D_0013802B[outPos] = 0;
        if (func_000E06D8(((u8 *)&D_0013801A), keyPos, 0) != 0) {
            goto end;
        }
        func_000B8330();
        if (flags != 0) {
            ((void (*)(s16))func_000B8A98)(flags);
        }
        ret = 0;
    }
end:
    return ret;
}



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

#if FW_VERSION == 100
extern s16 D_00138110;
extern s16 D_00138112;
extern u8 *D_00138118;
extern u8 *D_0013811C;
extern u8 D_00137E0E;
extern u16 D_00137E10;
extern u16 D_00137E12;
extern u16 D_00137E14;
extern u16 D_00137E0C;
extern s16 D_00137E1E;
extern u8 D_0013802B[];
extern u8 D_00138132;
extern u16 D_00137E18;
extern u8 D_0013805E[];
extern u8 D_0013806F[];
extern s16 D_00137F9E;
extern s16 D_00137E16;
extern void func_000B8CE4(void);
extern s32 func_000B8704(void);
extern void func_000B80B4(void);

s32 func_000D3A5C(void) {
    s16 len;
    s16 klen;
    s16 ret;
    s16 mode;

    ret = -1;
    D_00137E0E = D_00138120->f0;
    D_00137E10 = D_00138112;
    D_00137E12 = D_00138120->f2;
    D_00137E14 = D_00138120->f4;
    D_00137E12 &= ~0x400;
    len = D_00138110 - D_00137E10;
    if (len <= 0 || len >= 0x11 || D_00137E0E == 0 || D_00137E0E >= 0x33) {
        if ((D_00137E12 & 0x2800) == 0x2800) {
            D_00137E0C = D_00137E12 & 0x1FF;
            func_000B8CE4();
        } else if (D_00137E12 & 0x2000) {
            D_00137E1E = (s8)D_00137E12;
            func_000B8CE4();
        }
        goto end;
    }
    func_000AF820(len, (s32)D_00138118, (s32)&D_0013801A);
    ((u8 *)&D_0013801A)[len] = 0;
    func_000AF820(D_00137E0E, (s32)D_0013811C, (s32)D_0013802B);
    D_0013802B[D_00137E0E] = 0;
    klen = (((u8)(D_00138132 >> 4)) & 0xF) + 1;
    func_000AF820(klen, (s32)D_00138118, (s32)&D_0013805E);
    ((u8 *)&D_0013805E)[klen] = 0;
    D_00137E18 = klen - len;
    (*(s16 *)&D_00137E1C) = (((u8)(D_00138132 >> 4)) & 0xF) + 1;
    func_000AF820((*(s16 *)&D_00137E1C), (s32)D_00138118, (s32)D_0013806F);
    D_0013806F[(*(s16 *)&D_00137E1C)] = 0;
    if ((D_00137E12 & 0x2800) == 0x2800) {
        D_00137E0C = D_00137E12 & 0x1FF;
        func_000B8CE4();
        func_000D39FC();
    } else if (D_00137E12 & 0x2000) {
        D_00137E1E = (s8)D_00137E12;
        func_000B8CE4();
        func_000D39FC();
    } else if (D_00137E12 & 0x800) {
        if ((D_00138093 & 8) && len >= 2 && func_000E06D8((u8 *)&D_0013801A, len, 0) == 0) {
            D_00137F9E = 6;
            D_00137E16 = 1;
            if (func_000B8704() == 0) {
                D_00138120->f2 = 0x4000;
            }
        }
        goto end;
    } else {
        if ((s16)((u16)D_00137E12 & (s16)0x8000) != 0) {
            goto end;
        }
        func_000B80B4();
    }
    mode = 0;
    if (D_0013810E & 1) {
        mode = 1;
    }
    if (D_0013810E & 2) {
        mode |= 2;
    }
    if (mode != 0) {
        ((void(*)(s16))func_000B8A98)(mode);
    }
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000D3A5C);
#endif

#if FW_VERSION == 100
extern u16 D_000DB27C[];
extern u8 D_00108426[];
extern u8 D_001083D4[];
extern s16 D_000DB3A8[];
extern u8 D_000DB3A4[];
extern s32 func_000D40B0(u16);

s32 func_000D3E5C(u16 a0) {
    u16 i;
    u16 hi;
    u8 *p;
    u16 *tbl;

    i = 0;
    tbl = D_000DB27C;
    while (tbl[i + 1] != 0) {
        if (tbl[i + 1] == a0) {
            return (s16)tbl[i];
        }
        i += 2;
    }
    hi = a0 >> 8;
    if (hi == 0x25 || hi == 0x24) {
        p = D_00108426;
    } else if (hi == 0x21) {
        p = D_001083D4;
    } else {
        return func_000D40B0(a0);
    }
    while (1) {
        if (*p == 0xFF) {
            return func_000D40B0(a0);
        }
        if (*p++ != 0 && *p == (u8)a0) {
            p--;
            break;
        }
        p++;
    }
    i = 0;
    do {
        if (p < D_001083D4 + D_000DB3A8[i]) {
            break;
        }
        i++;
    } while (i < 3);
    if (i != 0) {
        i--;
    }
    return (s16)((D_000DB3A4[i] << 8) | *p);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000D3E5C);
#endif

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

    (*(s16 *)&D_001360BA) = D_00137E22;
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

extern u8 D_001365D4[];
extern u8 D_00136C64[];
extern u8 D_001365CE[];
extern u8 D_0013AC30[];
typedef struct { u8 pad[0xC]; u8 fC; u8 fD; u16 fE; } S6640_EEDA8;

extern s16 D_00136CD4;
extern s16 D_001360C6;
extern s16 D_001360C8;
extern u8 D_00136C95[];
extern u8 D_00136C96[];
extern u8 D_00137BE6;
extern u8 D_00137BE7;
extern u16 D_00137BE8;


void func_000D42F4(void) {
    s16 n;
    s16 len;
    u8 keyDiff;

    if (D_00136CD4 == 0) {
        return;
    }
    n = D_001360BC;
    len = (*(s16 *)&D_001360BE);
    if ((s16)D_001360D2 == 8) {
        if (n >= 0x32 || len + D_00136CD4 >= 0x65) {
            (*(s16 *)&D_001360BE) = ((u8 *)&D_00136BF3)[D_001360C6];
            D_001360BC = D_001360C6;
            n = D_001360BC;
            len = (*(s16 *)&D_001360BE);
        }
    } else {
        D_001360C6 = D_001360BC;
        D_001360C8 = (*(s16 *)&D_001360BE);
    }
    if (D_001360BC != 0) {
        if (n < 0x32) {
            if (len + D_00136CD4 > 0x64) {
            } else {
                goto skip_trunc;
            }
        }
            if (n >= 0x32 || len >= 0x64) {
                return;
            }
            n = 0;
            do {
                if (func_000DA75C((s16)(D_00136C96[n] << 8)) != 0) {
                    n++;
                    len++;
                }
                n++;
                len++;
            } while (len < 0x64);
            if (len >= 0x65) {
                n--;
                D_00136C95[n] = 0x20;
            }
            D_00136CD4 = n;
            D_00137BE6 = D_00136CD4;
            D_00137BE7 = 0;
            D_00137BE8 = 0x8400;
    }
skip_trunc:;
    if (D_001360BC != D_001360C6) {
        func_000AF820((D_001360BC - D_001360C6) * 0xC, (s32)((u8 *)&D_001365C8 + D_001360C6 * 0xC), (s32)((u8 *)&D_001365D4 + D_001360C6 * 0xC));
        func_000AF820((*(s16 *)&D_001360BE) - D_001360C8, (s32)((u8 *)&D_00136560 + D_001360C8), (s32)((u8 *)&D_00136560 + (D_001360C8 + D_00136CD4)));
        func_000AF820(D_001360BC - D_001360C6, (s32)((u8 *)&D_00136C63 + D_001360C6), (s32)((u8 *)&D_00136C64 + D_001360C6));
    }
    ((S6640_EEDA8 *)(((u8 *)&D_001365BC) + D_001360C6 * 0xC))->fC = D_00137BE6;
    ((S6640_EEDA8 *)(((u8 *)&D_001365BC) + D_001360C6 * 0xC))->fD = D_00137BE7;
    ((S6640_EEDA8 *)(((u8 *)&D_001365BC) + D_001360C6 * 0xC))->fE = D_00137BE8;
    func_000AF820(4, (s32)D_0013AC30, (s32)(D_001365CE + D_001360C6 * 0xC));
    if ((*(s16 *)&D_00137E1C) > 0 && (*(s16 *)&D_00137E1C) < 0x11 && D_00137E1A <= (*(s16 *)&D_00137E1C)) {
        if (D_00137E1A == 0) {
            D_00137E1A = 1;
        }
        ((u8 *)&D_00136C63)[D_001360C6] = ((((u8)(*(s16 *)&D_00137E1C) - 1) << 4) | ((u8)D_00137E1A - 1));
    } else {
        ((u8 *)&D_00136C63)[D_001360C6] = 0;
    }
    if (D_001360BC != D_001360C6) {
        keyDiff = (u8)D_00136CD6 - ((u8 *)&D_00136BC0)[D_001360C6];
        for (n = D_001360BC; n >= D_001360C6; n--) {
            ((u8 *)&D_00136BC1)[n] = ((u8 *)&D_00136BC0)[n] + keyDiff;
            ((u8 *)&D_00136BF4)[n] = ((u8 *)&D_00136BF3)[n] + (u8)D_00136CD4;
            len = n;
            if (len < 10) {
                func_000AF91C(((u8 *)&D_00135E2A) + len * 4, ((u8 *)&D_00135E2E) + len * 4);
            }
        }
    }
    D_001360BC++;
    D_001360C6++;
    ((u8 *)&D_00136BC0)[D_001360C6] = D_00136CD6;
    func_000AF820(D_00136CD4, (s32)D_00136C96, (s32)((u8 *)&D_00136560 + D_001360C8));
    (*(s16 *)&D_001360BE) += D_00136CD4;
    D_001360C8 += D_00136CD4;
    ((u8 *)&D_00136BF3)[D_001360C6] = D_001360C8;
    len = D_001360C6;
    if (len < 11) {
        func_000AF91C(((u8 *)&D_00137BE2), ((u8 *)&D_00135E2A) + len * 4);
    }
    if ((s16)D_001360D2 != 8 && D_001360BC == 1) {
        (*(s16 *)&D_001360DC) = D_00136BC1;
        (*(s16 *)&D_001360DE) = D_00137E1A;
        (*(s16 *)&D_001360E2) = (*(s16 *)&D_00137E1C);
    }
}



extern s16 D_001360BC;
extern void func_000D4A24_v100(s16) __asm__("func_000D4A24");

void func_000D4A24_v100(s16 a) {
    s16 b;
    if ((*(s16*)&D_001360BA) < 0x15) a = 0;
    if (a != 0) {
        for (;;) {
            if (D_001360BC <= 0) break;
            if (a >= D_00136BC0[D_001360BC]) break;
            (*(u16*)&D_001360BC) = (*(u16*)&D_001360BC) - 1;
        }
        if (D_001360BC > 0) (*(u16*)&D_001360BC) = (*(u16*)&D_001360BC) - 1;
        if (D_001360BC > 0) (*(u16*)&D_001360BC) = (*(u16*)&D_001360BC) - 1;
    }
    (*(u16*)&D_001360BC) = 0;
    func_000D1E2C(D_001360BC);
    (*(u16*)&D_00136CD8) = D_00136BC0[D_001360BC];
    (*(u16*)&D_00136CD6) = (*(u16*)&D_00136CD8);
    (*(u16*)D_001360BE) = D_00136BF3[D_001360BC];
    func_000C67B8(0);
    b = (*(u16*)&D_001360BC);
    if (b < 0xB) {
        func_000AF91C(((u8*)&D_00135E2A) + b * 4, ((u8*)&D_00137BEA));
        func_000C67B8(1);
    }
    (*(u16*)D_001360E8) = 0;
}

extern void func_000D1E2C(s32);
extern u16 D_00137E22;
extern u16 D_00137D24;

void func_000D4BD0() {
    s16 i;
    (*(u16*)&D_00136CD8) = 0;
    (*(u16*)&D_00136CD6) = 0;
    (*(u16*)D_001360BE) = 0;
    (*(u16*)&D_001360BC) = 0;
    (*(u16*)&D_001360E6) = 0;
    (*(u16*)&D_00136106) = 0;
    (*(u16*)&D_00136108) = 0;
    D_001360E4 = 0;
    D_001360E0 = 0;
    (*(u16*)D_001360E2) = 0;
    (*(u16*)D_001360DE) = 0;
    (*(u16*)D_001360DC) = 0;
    (*(u16*)&D_001360B8) = 0;
    (*(s16 *)&D_001360BA) = 0;
    (*(u16*)&D_001360B6) = 0;
    D_00137E22 = 0;
    (*(u16*)&D_00137E24) = 0;
    (*(u16*)D_001360D6) = 0;
    D_00138094 = 0;
    D_00138095 = 0;
    D_001360C4 = 0;
    for (i = 0; i < 4; i++) {
        ((u8*)&D_00137BEA)[i] = ((u8*)&D_00137BE2)[i] = ((u8*)&D_00135E2A)[i] = 0;
    }
    func_000D1E2C(0);
    D_00137D24 = 0;
}

extern s16 D_0013610E;
extern s16 D_001360EA;
extern s16 D_001360B6;
extern s16 D_001360B8;
extern u8 D_00135F22[];
extern u8 D_00135F86[];
extern void func_000D5A34(s16, s16, s16);
extern void func_000D596C(u16, u16, s16, s32);
extern u8 D_00137C56[];
typedef struct { u8 pad[0xA]; s16 v; } OffAS_EF7BC;

extern s16 D_001360FC;
extern s16 D_001360FE;
extern u16 D_0013808A;
extern u8 D_00137BF1[];
extern u8 D_00136114;
extern u8 D_00136116;

extern void func_000DF1AC(void *, void *, s16, void *, void *, s16 *, s16 *, void *);

void func_000D4D08(s16 a0) {
    s16 i;
    s16 insOff;
    s16 saved13A;
    s16 saved13E;
    s16 addLen;
    s16 remLen;
    s16 diff;
    u8 ch;

    saved13A = D_001360B6;
    insOff = D_00137E24;
    saved13E = (*(s16 *)&D_001360BA);
    func_000DF1AC(&D_00136A90, &D_00136AF6, a0, D_00135F22, D_00135F86, &D_001360FC, &D_001360FE, ((u8 *)&D_0013604E));
    if (D_001360FC == 0) {
        goto after_insert;
    }
    if ((*(s16 *)&D_00137E22) + D_001360FC >= 0x65 || (s16)D_00137E24 + D_001360FE >= 0x97) {
fail_clear:
        D_001360B8 = 0;
        D_001360B6 = 0;
        goto clear_flag;
    }
    if (D_001360FC > D_001360FE) {
        diff = (*(s16 *)&D_001360EC) - D_001360EA;
        i = D_001360FC - D_001360FE;
        if ((D_0013808A & 8) == 0) {
            i *= 2;
        }
        if (i > diff) {
            goto fail_clear;
        }
    }
    if ((*(s16 *)&D_001360BA) < (*(s16 *)&D_00137E22)) {
        insOff = ((OffAS_EF7BC *)((u16 *)&D_00137E1C + (*(s16 *)&D_001360BA)))->v;
        func_000D5A34((s16)((*(s16 *)&D_001360BA) + D_001360FC), (*(s16 *)&D_001360BA), (s16)((*(s16 *)&D_00137E22) - (*(s16 *)&D_001360BA)));
        func_000AF820((s16)D_00137E24 - insOff, (s32)((u8 *)&D_00137EF0 + insOff), (s32)((u8 *)&D_00137EF0 + (insOff + D_001360FE)));
    }
    func_000AF820(D_001360FC, (s32)D_00135F22, (s32)((u8 *)&D_00137BF0 + (*(s16 *)&D_001360BA)));
    func_000AF820(D_001360FC * 2, (s32)D_00135F86, (s32)((u8 *)&D_00137C56 + (*(s16 *)&D_001360BA) * 2));
    func_000AF820(D_001360FE, (s32)&D_00136A90, (s32)((u8 *)&D_00137EF0 + insOff));
    D_001360B6 -= D_001360FE;
    if (D_001360B8 < D_001360FE) {
        D_001360B8 = 0;
    } else {
        D_001360B8 = D_001360B8 - D_001360FE;
    }
    D_00137E24 += D_001360FE;
    if (D_001360FE != 0) {
        if ((*(s16 *)&D_00137E22) > (*(s16 *)&D_001360BA)) {
            for (i = (*(s16 *)&D_00137E22); i >= (*(s16 *)&D_001360BA); i--) {
                ((OffAS_EF7BC *)((u16 *)&D_00137E1C + (i + D_001360FC)))->v =
                    (((OffAS_EF7BC *)((u16 *)&D_00137E1C + i))->v != -1)
                        ? (((OffAS_EF7BC *)((u16 *)&D_00137E1C + i))->v + D_001360FE)
                        : -1;
            }
        }
        for (i = 0; i < D_001360FC; i++) {
            ((OffAS_EF7BC *)((u16 *)&D_00137E1C + ((*(s16 *)&D_001360BA) + i)))->v =
                (((u8 *)&D_0013604E)[i] != 0xFF)
                    ? (((u8 *)&D_0013604E)[i] + ((OffAS_EF7BC *)((u16 *)&D_00137E1C + (*(s16 *)&D_001360BA)))->v)
                    : -1;
        }
        if ((*(s16 *)&D_001360BA) + D_001360FC >= (*(s16 *)&D_00137E22) + D_001360FC) {
            ((OffAS_EF7BC *)((u16 *)&D_00137E1C + ((*(s16 *)&D_001360BA) + i)))->v = D_00137E24;
        }
    }
    if ((*(s16 *)&D_001360BA) < (*(s16 *)&D_00137E22) && ((OffAS_EF7BC *)((u16 *)&D_00137E1E + (*(s16 *)&D_001360BA)))->v != -1 &&
        func_000DA8CC(((u8 *)&D_00137BF0)[(*(s16 *)&D_001360BA)], D_00137BF1[(*(s16 *)&D_001360BA)]) != 0) {
        ((OffAS_EF7BC *)((u16 *)&D_00137E1C + (++(*(s16 *)&D_001360BA))))->v = -1;
    }
    (*(s16 *)&D_00137E22) += D_001360FC;
    (*(s16 *)&D_001360BA) += D_001360FC;
    func_000D5AD4(0, (s16)(saved13A - D_001360B6), D_001360B6);
after_insert:
    if (D_00136114 != 0 && D_00136116 != 0) {
        ch = ((u8 *)&D_00137BF0)[saved13E];
        if (ch == 0xDE || ch == 0xDF) {
clear_flag:
            D_00136114 = 0;
            return;
        }
        diff = (*(s16 *)&D_0013610C) - D_0013610E;
        if (diff != 0) {
            goto clear_flag;
        }
        i = (*(s16 *)&D_0013610C) - D_0013610A;
        remLen = D_00136110 - (*(s16 *)&D_0013610C);
        if (i != 0) {
            func_000AF820(remLen, (s32)(((u8 *)&D_00136490) + (*(s16 *)&D_0013610C)), (s32)(((u8 *)&D_00136490) + D_0013610A));
            (*(s16 *)&D_0013610C) = D_0013610A;
            D_00136110 -= i;
        }
        func_000AFD50(0, saved13E, D_001360FC, (s32)D_00135F22, (s32)&addLen);
        if (addLen != 0) {
            ((void (*)(s16, s16, s16, void *))func_000D596C)(0, addLen, remLen, D_00135F22);
            D_0013610A = (*(s16 *)&D_0013610C);
        }
        ((u8 *)&D_00136490)[(*(s16 *)&D_00136110)] = 0;
        D_0013610E = (*(s16 *)&D_0013610C) - diff;
    }
}



#if FW_VERSION == 100
typedef struct { u8 pad[0xA]; s16 v; } OffA_F0008;
extern u8 D_00137BEF[];
extern u8 D_00137BF0[];

void func_000D5554(void) {
    s16 i;
    s16 step;
    s16 diff;
    s16 ch;

    if (D_001360B6 != 0 && D_001360B8 < D_001360B6) {
        func_000D5AD4(D_001360B8, (s16)(D_001360B8 + 1), (s16)(D_001360B6 - D_001360B8));
        D_001360B6--;
        return;
    }
    if ((*(s16 *)&D_001360BA) < (*(s16 *)&D_00137E22)) {
        step = func_000D65B0((*(s16 *)&D_001360BA)) - (*(s16 *)&D_001360BA);
        if ((*(s16 *)&D_001360BA) + step < (*(s16 *)&D_00137E22)) {
            diff = ((OffA_F0008 *)((u16 *)&D_00137E1C + ((*(s16 *)&D_001360BA) + step)))->v - ((OffA_F0008 *)((u16 *)&D_00137E1C + (*(s16 *)&D_001360BA)))->v;
            func_000D5A34((*(s16 *)&D_001360BA), (s16)((*(s16 *)&D_001360BA) + step), (s16)((*(s16 *)&D_00137E22) - (*(s16 *)&D_001360BA) - step));
            func_000AF820((s16)D_00137E24 - ((OffA_F0008 *)((u16 *)&D_00137E1C + (*(s16 *)&D_001360BA)))->v - diff,
                          (s32)((u8 *)&D_00137EF0 + ((OffA_F0008 *)((u16 *)&D_00137E1C + ((*(s16 *)&D_001360BA) + step)))->v),
                          (s32)((u8 *)&D_00137EF0 + ((OffA_F0008 *)((u16 *)&D_00137E1C + (*(s16 *)&D_001360BA)))->v));
        } else {
            diff = D_00137E24 - ((OffA_F0008 *)((u16 *)&D_00137E1C + (*(s16 *)&D_001360BA)))->v;
        }
        for (i = (*(s16 *)&D_001360BA); i <= (*(s16 *)&D_00137E22) - step; i++) {
            if (i == (*(s16 *)&D_001360BA)) {
                ch = D_00137BF0[(*(s16 *)&D_001360BA)];
                if ((*(s16 *)&D_001360BA) != 0 && func_000DAA30(ch) != 0 && func_000DA8CC(D_00137BEF[(*(s16 *)&D_001360BA)], (u8)ch) != 0) {
                    ((OffA_F0008 *)((u16 *)&D_00137E1C + i))->v = -1;
                    (*(s16 *)&D_001360BA)--;
                    continue;
                }
            }
            if (((OffA_F0008 *)((u16 *)&D_00137E1C + (i + step)))->v == -1) {
                ((OffA_F0008 *)((u16 *)&D_00137E1C + i))->v = -1;
            } else {
                ((OffA_F0008 *)((u16 *)&D_00137E1C + i))->v = ((OffA_F0008 *)((u16 *)&D_00137E1C + (i + step)))->v - diff;
            }
        }
        (*(s16 *)&D_00137E22) -= step;
        D_00137E24 -= diff;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000D5554);
#endif

extern void func_000D596C(u16, u16, s16, s32);

void func_000D596C(u16 a, u16 b, s16 c, s32 d) {
    (*(u16*)D_0013610C) = (*(u16*)D_0013610C) + b;
    D_00136110 = D_00136110 + b;
    ((void(*)(s16,char *,char *))func_000AF820)(c, &D_00136490[D_0013610A], &D_00136490[(*(s16*)D_0013610C)]);
    ((void(*)(s16,char *,char *))func_000AF820)(b, (char*)d, &D_00136490[D_0013610A]);
}

extern u8 D_00137C56[];
extern void func_000D5A34(s16, s16, s16);

void func_000D5A34(s16 a, s16 b, s16 c) {
    ((void(*)(s32,u8 *,u8 *))func_000AF820)(c, D_00137BF0 + b, D_00137BF0 + a);
    ((void(*)(s32,u8 *,u8 *))func_000AF820)(c * 2, D_00137C56 + b * 2, D_00137C56 + a * 2);
}

extern void func_000D5AD4_v100(s16, s16, s16) __asm__("func_000D5AD4");

void func_000D5AD4_v100(s16 a, s16 b, s16 c) {
    ((void(*)(s32,u8 *,u8 *))func_000AF820)(c, D_00136A90 + b, D_00136A90 + a);
    ((void(*)(s32,u8 *,u8 *))func_000AF820)(c * 2, D_00136AF6 + b * 2, D_00136AF6 + a * 2);
}

typedef struct { u8 pad[0xA]; s16 v; } OffAS_F0628;

extern u8 D_00138083;
extern s16 D_001360B8;
extern u16 D_00138086;
extern s16 D_001360B6;
extern s16 D_001360EE;

extern void func_000D5A34(s16, s16, s16);

s32 func_000D5B74(void) {
    s16 runStart;
    s16 idx;
    s16 ret;
    s16 outPos;
    s16 runLen;
    s16 i;
    s16 segStart;
    s16 segEnd;
    s16 segKeys;
    s16 remKeys;
    s16 startOff;
    s16 endOff;
    s16 byteLen;
    s16 remBytes;
    s16 saved13E;
    s16 saved13C;
    s16 attr;

    ret = 0;
    if (D_00138083 == 1) {
        goto end;
    }
    if ((*(s16 *)&D_00137E22) == 0) {
        goto end;
    }
    if (D_001360B8 != 0) {
        goto end;
    }
    segStart = func_000D61E0(0, (*(s16 *)&D_001360BA));
    attr = ((((OffAS_F0628 *)((u16 *)D_00137C4C + segStart))->v & 0x80) != 0)
        ? (((OffAS_F0628 *)((u16 *)D_00137C4C + segStart))->v & 0x3F)
        : 0;
    if (attr != 0 && attr != (D_00138086 & 0xF)) {
        goto end;
    }
    saved13E = D_001360BA;
    saved13C = D_001360B8;
    D_001360B8 = ((OffAS_F0628 *)((u16 *)&D_00137E1C + (*(s16 *)&D_001360BA)))->v - ((OffAS_F0628 *)((u16 *)&D_00137E1C + segStart))->v;
    D_001360BA = segStart;
    segEnd = func_000D61E0(1, (*(s16 *)&D_001360BA));
    segKeys = segEnd - segStart;
    remKeys = D_00137E22 - segEnd;
    startOff = ((OffAS_F0628 *)((u16 *)&D_00137E1C + segStart))->v;
    endOff = ((OffAS_F0628 *)((u16 *)&D_00137E1C + segEnd))->v;
    byteLen = endOff - startOff;
    remBytes = D_00137E24 - endOff;
    if (segEnd == segStart || D_001360B6 + byteLen > D_001360EE) {
        D_001360BA = saved13E;
        D_001360B8 = saved13C;
        goto end;
    }
    ret = 1;
    func_000D5AD4(byteLen, 0, D_001360B6);
    func_000AF820(byteLen, (s32)&((u8 *)&D_00137EF0)[startOff], (s32)&D_00136A90);
    idx = segStart;
    outPos = 0;
    do {
        attr = ((OffAS_F0628 *)((u16 *)D_00137C4C + idx))->v;
        runStart = ((OffAS_F0628 *)((u16 *)&D_00137E1C + idx))->v;
        while (1) {
            idx++;
            if (!(idx < segEnd)) {
                break;
            }
            if (attr == ((OffAS_F0628 *)((u16 *)D_00137C4C + idx))->v) {
                continue;
            }
            break;
        }
        runLen = ((OffAS_F0628 *)((u16 *)&D_00137E1C + idx))->v - runStart;
        func_000AF748((s32)((u16 *)&D_00136AF6 + outPos), runLen, attr);
        outPos += runLen;
    } while (idx < segEnd);
    func_000D5A34(segStart, segEnd, remKeys);
    func_000AF820(remBytes, (s32)&((u8 *)&D_00137EF0)[endOff], (s32)&((u8 *)&D_00137EF0)[startOff]);
    for (i = 0; i <= remKeys; i++) {
        if (((OffAS_F0628 *)((u16 *)&D_00137E1C + segStart + i + segKeys))->v == -1) {
            ((OffAS_F0628 *)((u16 *)&D_00137E1C + segStart + i))->v = -1;
        } else {
            ((OffAS_F0628 *)((u16 *)&D_00137E1C + segStart + i))->v = ((OffAS_F0628 *)((u16 *)&D_00137E1C + segStart + i + segKeys))->v - byteLen;
        }
    }
    D_00137E24 -= byteLen;
    D_00137E22 -= segKeys;
    D_001360B6 += byteLen;
end:
    return ret;
}


extern s16 func_000D6090_v100(void) __asm__("func_000D6090");

s16 func_000D6090_v100(void) {
    s16 r;
    u8 c;
    u16 s;
    r = 0;
    if ((*(s16*)&D_00137E22) != 0 && D_001360B6 == 0 && ((*(u16*)D_00137C56) & 0xC00) == 0 && !(((*(u16*)D_00137C56) & 0x80) && ((*(u16*)D_00137C56) & 4)) && D_00138083 != 1) {
        c = (*(u8*)D_00137BF0);
        if ((c > 0x40 && c < 0x5B) || (c > 0x60 && c < 0x7B)) {
            s = D_001360BA;
            (*(s16 *)&D_001360BA) = 1;
            func_000D5B74();
            func_000B6E30();
            if (c != (*(u8*)D_00137BF0)) {
                (*(u16*)&D_001360BC) = 0;
                (*(u16*)D_001360BE) = 0;
                r = 1;
            } else {
                (*(s16 *)&D_001360BA) = s;
            }
        }
    }
    return r;
}

#if FW_VERSION == 100
typedef struct { u8 pad[0xA]; u16 v; } OffA_F0C94;
extern u8 D_00137BF0[];

s32 func_000D61E0(s16 a0, s16 a1) {
    s16 prev;
    s16 found;
    s16 orig;
    u8 ch;
    u16 attr;
    u16 prevAttr;
    u16 mask;

    prev = orig = a1;
    found = 0;
    if (a0 == 0) {
        a1 = func_000D6518(a1);
    }
    prevAttr = ((OffA_F0C94 *)((u16 *)&D_00137C4C + a1))->v;
    while (1) {
        mask = 7;
        ch = D_00137BF0[a1];
        attr = ((OffA_F0C94 *)((u16 *)&D_00137C4C + a1))->v;
        if ((attr & 0x80) && (attr & 0x3F) == 4) {
            break;
        }
        if ((s16)(prevAttr & mask) == (s16)(attr & mask)) {
        if ((attr & 4) && !(attr & 0x80)) {
            found = 1;
        } else if (ch >= 0x20 && ch < 0x7F) {
            if (!found) {
                if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
                    found = 1;
                }
            }
        } else if (ch == '-') {
        } else {
            break;
        }
        prev = a1;
        prevAttr = attr;
        if (a0 != 0) {
            a1 = func_000D65B0(a1);
            if (a1 >= (s16)D_00137E22) {
                break;
            }
        } else {
            if (a1 <= 0) {
                break;
            }
            a1 = func_000D6518(a1);
        }
        } else {
            break;
        }
    }
    if (found != 0) {
        if (a0 != 0) {
            return a1;
        }
        return prev;
    }
    return orig;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000D61E0);
#endif

extern void func_000D645C();

void func_000D645C() {
    if ((*(s16*)&D_001360BA) > (*(s16*)&D_00137E22)) {
        (*(s16*)&D_001360BA) = D_00137E22;
    }
}

void func_000B6E30(void) {

}

extern void func_000B6E4C_v100() __asm__("func_000B6E4C");

void func_000B6E4C_v100() {
}

void func_000D64DC(void) {
    (*(s16 *)&D_001360BA) = D_00137E22;
    D_001360B8 = 0;
    D_001360B6 = 0;
}

typedef struct W69_6518 W69_6518; struct W69_6518 { s16 p[5]; s16 f; };
extern s16 func_000D6518_v100(s16) __asm__("func_000D6518");

s16 func_000D6518_v100(s16 a) {
    s16 i;
    i = a;
    if (i > 0) {
        i = i - 1;
        while (i > 0) {
            if (((W69_6518 *)(i * 2 + (s32)((s16*)D_00137E1C)))->f != -1) {
                break;
            }
            i = i - 1;
        }
    }
    return i;
}

typedef struct W69_65B0 W69_65B0; struct W69_65B0 { s16 p[5]; s16 f; };
extern s16 func_000D65B0_v100(s16) __asm__("func_000D65B0");

s16 func_000D65B0_v100(s16 a) {
    s16 i;
    i = a;
    if (i < (*(s16*)&D_00137E22)) {
        i = i + 1;
        while (i < (*(s16*)&D_00137E22)) {
            if (((W69_65B0 *)(i * 2 + (s32)((s16*)D_00137E1C)))->f != -1) {
                break;
            }
            i = i + 1;
        }
    } else {
        i = D_00137E22;
    }
    return i;
}

typedef struct W86P W86P; struct W86P { u16 pad[5]; u16 f; };
extern u8 D_001364F8[];
extern u8 D_001360C0;
extern u8 D_00135E8A;
extern u8 D_00135E57;
extern u16 D_00135EBE;
extern s16 D_001360F0;
extern s32 D_0013E7EC;
extern s16 D_00137D22;
extern void func_000D666C_v100(s16 n) __asm__("func_000D666C");

void func_000D666C_v100(s16 n) {
    ((void(*)(s32,u8 *,u8 *))func_000AF820)(n < 0x3D ? n : 0x3C, D_00137BF0, D_00136361);
    D_001360C2 = n;
    D_00135E8A = D_001360C2 < 0x3D ? (*(u8*)&D_001360C2) : 0x3C;
    D_00135EBE = (*(u16*)D_00137C56);
    func_000AFD50(0, 0, n, D_001364F8, &D_001360C0);
    D_00135E57 = D_001360C0;
    D_001360F0 = 1;
    func_000E209C(D_0013E7EC, D_00137BF0, (*(s16*)&D_00137E22));
    func_000DB564(D_00137BF0, D_00135E8A, D_00135E8A, D_001364F8, D_00135E57, D_00135E57, 0);
    (*(u16*)D_001360F4) = ((W86P *)(n * 2 + (s32)((u16*)D_00137E1C)))->f;
    if (D_001360D2 == 8) D_0013AC46 = D_001360BA;
    func_000D9D0C(n);
    (*(u16*)&D_0013AC48) = (*(u16*)D_001360F4);
    func_000DA0C4();
    D_00137D22 = 0;
    if (D_001360C2 < 0x15) {
        D_00137D22 = 2;
        D_00137D2E = (*(u8*)&D_001360C2);
        ((void(*)(s32,u8 *,u8 *))func_000AF820)(D_001360C2, D_00136361, D_00137D2F);
        ((void(*)(s32,u8 *,u8 *))func_000AF820)(D_001360C2 * 2, D_001363C6, D_00137D44);
    }
}

typedef struct { u8 pad[0xA]; u16 v; } OffAU16_F135C;
typedef struct { u8 pad[0xC]; u8 fC; u8 fD; u16 fE; } S6640_F135C;
typedef struct { u8 f0; u8 f1; u16 f2; } S68B0_F135C;

extern s16 D_00138096;
extern u16 D_00135EBC[];
extern s16 D_00137D22;
extern u8 D_00137D26[];
extern u8 D_00137D2C;
extern u8 D_00137D2D;
extern u8 D_00137D2E;
extern u8 D_0013682C[];
extern s16 D_001360C2;
extern s16 D_0013AC48;

extern void func_000D9D0C(s16);
extern void func_000DA138(void);

void func_000D68A8(s16 a0, s16 a1) {
    s16 i;
    s16 j;
    s16 keyEnd;
    s16 outEnd;
    s16 nSeg;
    s16 dst;
    u16 firstAttr;
    s16 segIdx;
    s16 kind;
    u16 curAttr;
    s16 changed;

    if (a1 == 0) {
        func_000AF6B4(D_00137D26, 4, 0);
        func_000AF91C((u8 *)&D_00135E2E, D_00137D26);
    }
    nSeg = a0;
    keyEnd = ((u8 *)&D_00136BC0)[nSeg];
    outEnd = ((u8 *)&D_00136BF3)[nSeg];
    (*(s16 *)&D_001360F4) = ((OffAU16_F135C *)((u16 *)&D_00137E1C + keyEnd))->v;
    if (func_000D236C(0) != 0) {
        (*(s16 *)&D_001360D6) = 1;
    }
    func_000D93F8(0);
    if ((s16)D_001360D2 == 3) {
        D_001365CA |= 0x400;
        ((u8 *)&D_00136C63)[0] = 0;
    }
    firstAttr = D_001365CA;
    if (a1 == 0) {
        func_000D2A08(a0);
        D_001360F0 = a0;
        for (i = 0, j = 1; i < 0x1E; i++, j++) {
            if (i < D_001360BC - nSeg && j < 0x1E) {
                ((OffAU16_F135C *)((u16 *)D_0013808C + i))->v = ((OffAU16_F135C *)((u16 *)D_0013808C + j))->v;
            } else {
                ((OffAU16_F135C *)((u16 *)D_0013808C + i))->v = 0;
            }
        }
    } else {
        D_00138096 &= 0x531F;
    }
    changed = 0;
    if ((*(s16 *)&D_001360DC) != 0 && D_00136BC1 != (*(s16 *)&D_001360DC)) {
        changed = 1;
    }
    (*(s16 *)&D_001360D6) = changed;
    if (func_000D26FC() != 0) {
        (*(s16 *)&D_001360D6) = 1;
    }
    func_000AF820(keyEnd, (s32)&D_00137BF0, (s32)&D_00136361);
    func_000AF820(nSeg * 0xC, (s32)&D_001365C8, (s32)D_0013682C);
    for (i = 1; i <= nSeg; i++) {
        dst = i;
        D_00135E89[dst] = ((u8 *)&D_00136BC0)[i];
        D_00135EBC[dst] = ((OffAU16_F135C *)((u16 *)D_00137C4C + ((u8 *)&D_00136BBF)[i]))->v;
        D_00135E56[dst] = ((u8 *)&D_00136BF3)[i];
    }
    func_000E209C((void *)D_0013E7EC, (s32)&D_00137BF0, (*(s16 *)&D_00137E22));
    if (a1 == 0) {
        for (segIdx = 0; segIdx < a0; segIdx++) {
            curAttr = (segIdx != 0)
                ? ((S6640_F135C *)((u8 *)&D_001365BC + segIdx * 0xC))->fE
                : firstAttr;
            kind = func_000D1FD4(D_001365CE + segIdx * 0xC);
            if (kind == 0) {
                if ((curAttr & 0x2000) != 0) {
                    kind = 0x10;
                } else if ((curAttr & 0x1000) != 0) {
                    kind = 0xE;
                } else {
                    kind = 6;
                }
            }
            if ((s16)D_001360D2 == 3) {
                func_000DB564(
                    (u8 *)&D_00137BF0 + D_00135E89[segIdx],
                    (s16)(((u8 *)&D_00135E8A)[segIdx] - D_00135E89[segIdx]),
                    (s16)(((u8 *)&D_00135E8A)[segIdx] - D_00135E89[segIdx]),
                    (u8 *)&D_00136560 + D_00135E56[segIdx],
                    (s16)(((u8 *)&D_00135E57)[segIdx] - D_00135E56[segIdx]),
                    (s16)(((u8 *)&D_00135E57)[segIdx] - D_00135E56[segIdx]),
                    kind
                );
            } else {
                func_000DB564(
                    (u8 *)&D_00137BF0 + D_00135E89[segIdx],
                    (s16)(((u8 *)&D_00135E8A)[segIdx] - D_00135E89[segIdx]),
                    (s16)((((u8 *)&D_00135E8A)[segIdx] - D_00135E89[segIdx]) - ((S6640_F135C *)((u8 *)&D_001365BC + segIdx * 0xC))->fD),
                    (u8 *)&D_00136560 + D_00135E56[segIdx],
                    (s16)(((u8 *)&D_00135E57)[segIdx] - D_00135E56[segIdx]),
                    ((S6640_F135C *)((u8 *)&D_001365BC + segIdx * 0xC))->fC,
                    kind
                );
            }
        }
    }
    D_001360C2 = keyEnd;
    func_000D9D0C(keyEnd);
    if (a1 == 0) {
        (*(s16 *)&D_001360C0) = outEnd;
        D_001360C2 = keyEnd;
        D_0013AC44 = D_001360C2;
        D_0013AC48 = (*(s16 *)&D_001360F4);
    }
    D_00136CD6 -= keyEnd;
    D_00136CD8 -= keyEnd;
    (*(s16 *)&D_001360BE) -= outEnd;
    func_000AF820(outEnd, (s32)&D_00136560, (s32)D_001364F8);
    func_000AF820((*(s16 *)&D_001360BE), (s32)((u8 *)&D_00136560 + outEnd), (s32)&D_00136560);
    for (i = 1, j = nSeg + i; i <= D_001360BC - nSeg; i++, j++) {
        ((u8 *)&D_00136BC0)[i] = ((u8 *)&D_00136BC0)[j] - (u8)keyEnd;
        ((u8 *)&D_00136BF3)[i] = ((u8 *)&D_00136BF3)[j] - (u8)outEnd;
        if (a1 == 0 && j < 11) {
            func_000AF91C((u8 *)&D_00135E2A + j * 4, (u8 *)&D_00135E2A + i * 4);
        }
    }
    D_001360BC -= nSeg;
    func_000AF820(D_001360BC * 0xC, (s32)((u8 *)&D_001365C8 + nSeg * 0xC), (s32)&D_001365C8);
    (*(s16 *)&D_001360DC) = D_00136BC1;
    D_001360E0 = (*(s16 *)&D_001360DE);
    D_001360E4 = (*(s16 *)&D_001360E2);
    (*(s16 *)&D_001360DE) = (((u8 *)&D_00136C63)[a0] & 0xF) + 1;
    (*(s16 *)&D_001360E2) = ((((u8 *)&D_00136C63)[a0] >> 4) & 0xF) + 1;
    if (a1 == 0) {
        func_000AF820(D_001360BC, (s32)((u8 *)&D_00136C63 + a0), (s32)&D_00136C63);
    }
    if (a1 == 0) {
        func_000D7DE8();
    }
    if (a1 == 0) {
        D_00137D22 = 0;
        i = D_00135E88[D_001360F0];
        j = D_00135E89[D_001360F0] - i;
        if (j < 0x15) {
            D_00137D22 = 2;
            D_00137D2E = j;
            func_000AF820(j, (s32)((u8 *)&D_00136361 + i), (s32)&D_00137D2F);
            func_000AF820(j * 2, (s32)((u8 *)&D_001363C6 + i * 2), (s32)&D_00137D44);
            i = D_001360F0 - 1;
            (*(u16 *)&D_00137D2A) = ((S68B0_F135C *)(D_0013682C + i * 0xC))->f2;
            D_00137D2C = ((S68B0_F135C *)(D_0013682C + i * 0xC))->f0;
            D_00137D2D = ((S68B0_F135C *)(D_0013682C + i * 0xC))->f1;
            if (D_001360F0 < 11 && ((*(u16 *)&D_00137D2A) & 0x400) == 0) {
                D_00137D22 = 1;
            }
            if (D_001360BC == 0) {
                D_00137D24 = 0;
            }
        }
    }
    func_000DA138();
}



extern s16 D_001360C2;
extern s16 D_0013AC48;
typedef struct { u8 pad[0xC]; u16 fC; } S7550_F1EC4;
typedef struct { u8 pad[0xD]; u8 v; } OffDU8_F1EC4;
typedef struct { u8 pad[0xA]; u8 v; } OffAU8_F1EC4;
typedef struct { u8 pad[0xA]; u16 v; } OffAU16_F1EC4;
typedef struct { u8 pad[0xC]; u8 fC; u8 fD; u16 fE; } S6640_F1EC4;

extern u8 D_00135E7D[];
extern u8 D_00135E4D[];
extern s16 D_00137D22;
extern u8 D_00137D26[];
extern u8 D_00137D2C;
extern u8 D_00137D2D;
extern u8 D_00137D2E;

extern void func_000DA16C(s16, s16);

void func_000D7410(void) {
    s16 keyStart;
    s16 i;
    s16 keyLen;
    s16 outStart;
    s16 outLen;
    s16 lastIdx;
    s16 saved174;
    s16 addedSegs;
    u16 firstAttr;
    s16 segIdx;
    u16 curAttr;
    s16 kind;

    if (D_00136106 != 0) {
        firstAttr = ((S7550_F1EC4 *)((u8 *)&D_001374CC + D_00136106 * 0xC))->fC;
    } else {
        firstAttr = D_001365CA;
    }
    func_000D98C4();
    D_001360F0 = D_001360BC;
    D_001360C2 = 0;
    (*(s16 *)&D_001360C0) = 0;
    D_001360F0 = 0;
    if ((s16)D_001360D2 == 8) {
        D_0013AC46 = (*(s16 *)&D_001360BA);
        func_000DA16C(0, D_001360C4);
    }
    if ((s16)D_001360D2 >= 2) {
        func_000AF820((*(s16 *)&D_001360BE), (s32)&D_00136560, (s32)(D_001364F8 + (*(s16 *)&D_001360C0)));
        for (i = 0; i < D_001360BC; i++) {
            keyStart = ((u8 *)&D_00136BC0)[i];
            keyLen = ((u8 *)&D_00136BC1)[i] - keyStart;
            D_001360C2 += keyLen;
            ((OffDU8_F1EC4 *)(D_00135E7D + (D_001360F0 + i)))->v = D_001360C2;
            outStart = ((u8 *)&D_00136BF3)[i];
            outLen = ((u8 *)&D_00136BF4)[i] - outStart;
            (*(s16 *)&D_001360C0) += outLen;
            ((OffAU8_F1EC4 *)(D_00135E4D + (D_001360F0 + i)))->v = (*(s16 *)&D_001360C0);
            ((u16 *)&D_00135EBE)[D_001360F0 + i] = ((OffAU16_F1EC4 *)((u16 *)D_00137C4C + keyStart))->v;
        }
        D_001360F0 = D_001360F0 + D_001360BC;
    }
    addedSegs = 0;
    if ((s16)D_001360D2 == 1) {
        if ((D_0013808A & 4) != 0) {
            func_000B6E30();
        } else {
            func_000D64DC();
        }
        keyStart = 0;
        saved174 = D_001360F0;
        func_000DA16C(keyStart, (*(s16 *)&D_00137E22));
        addedSegs = D_001360F0 - saved174;
    }
    func_000E209C((void *)D_0013E7EC, (s32)&D_00137BF0, (*(s16 *)&D_00137E22));
    if ((s16)D_001360D2 == 1 || (s16)D_001360D2 == 8) {
        func_000DB564(
            (u8 *)&D_00137BF0 + D_00135E89[0],
            (s16)(D_00135E89[D_001360F0] - D_00135E89[0]),
            (s16)(D_00135E89[D_001360F0] - D_00135E89[0]),
            D_001364F8 + D_00135E56[0],
            (s16)(D_00135E56[D_001360F0] - D_00135E56[0]),
            (s16)(D_00135E56[D_001360F0] - D_00135E56[0]),
            0
        );
    } else {
        for (segIdx = 0; segIdx < D_001360F0; segIdx++) {
            curAttr = (segIdx != 0)
                ? ((S6640_F1EC4 *)((u8 *)&D_001365BC + segIdx * 0xC))->fE
                : firstAttr;
            kind = func_000D1FD4(D_001365CE + segIdx * 0xC);
            if (kind == 0) {
                if ((curAttr & 0x2000) != 0) {
                    kind = 0x10;
                } else if ((curAttr & 0x1000) != 0) {
                    kind = 0xE;
                } else {
                    kind = 6;
                }
            }
            func_000DB564(
                (u8 *)&D_00137BF0 + D_00135E89[segIdx],
                (s16)(((u8 *)&D_00135E8A)[segIdx] - D_00135E89[segIdx]),
                (s16)((((u8 *)&D_00135E8A)[segIdx] - D_00135E89[segIdx]) - ((S6640_F1EC4 *)((u8 *)&D_001365BC + segIdx * 0xC))->fD),
                D_001364F8 + D_00135E56[segIdx],
                (s16)(((u8 *)&D_00135E57)[segIdx] - D_00135E56[segIdx]),
                ((S6640_F1EC4 *)((u8 *)&D_001365BC + segIdx * 0xC))->fC,
                kind
            );
        }
    }
    D_0013AC48 = D_00137E24;
    D_00137D22 = 0;
    func_000AF6B4(D_00137D26, 4, 0);
    if ((s16)D_001360D2 == 1 || (s16)D_001360D2 == 8 || addedSegs != 0) {
        if ((*(s16 *)&D_00137E22) < 0x15) {
            D_00137D22 = 2;
            D_00137D2E = (*(s16 *)&D_00137E22);
            func_000AF820((*(s16 *)&D_00137E22), (s32)&D_00137BF0, (s32)((u8 *)&D_00137D2F));
            func_000AF820((*(s16 *)&D_00137E22) * 2, (s32)&D_00137C56, (s32)((u8 *)&D_00137D44));
        }
    } else {
        if (D_001360F0 < 11) {
            func_000AF91C((u8 *)&D_00135E2A + D_001360F0 * 4, D_00137D26);
        }
        keyStart = ((u8 *)&D_00136BBF)[D_001360BC];
        keyLen = ((u8 *)&D_00136BC0)[D_001360BC] - keyStart;
        if (keyLen < 0x15) {
            D_00137D22 = 2;
            D_00137D2E = keyLen;
            func_000AF820(keyLen, (s32)((u8 *)&D_00137BF0 + keyStart), (s32)((u8 *)&D_00137D2F));
            func_000AF820(keyLen * 2, (s32)((u8 *)&D_00137C56 + keyStart * 2), (s32)((u8 *)&D_00137D44));
            lastIdx = D_001360BC - 1;
            (*(u16 *)&D_00137D2A) = ((S6640_F1EC4 *)((u8 *)&D_001365BC + lastIdx * 0xC))->fE;
            D_00137D2C = ((S6640_F1EC4 *)((u8 *)&D_001365BC + lastIdx * 0xC))->fC;
            D_00137D2D = ((S6640_F1EC4 *)((u8 *)&D_001365BC + lastIdx * 0xC))->fD;
            if (D_001360F0 < 11 && ((*(u16 *)&D_00137D2A) & 0x400) == 0) {
                D_00137D22 = 1;
            }
        }
    }
    (*(s16 *)&D_00137E22) = 0;
    func_000AF820(D_001360C2, (s32)&D_00137BF0, (s32)&D_00136361);
    (*(s16 *)&D_001360F4) = ((OffAU16_F1EC4 *)((u16 *)&D_00137E1C + (*(s16 *)&D_001360BA)))->v;
    func_000D9F9C();
    func_000D7DE8();
}



extern s32 func_000D7D4C(s16, u8 *);

s32 func_000D7D4C(s16 a, u8 *b) {
    s32 r;
    if (a >= 3 && ((s32(*)(s32))func_000C3E1C)(b[a - 1]) && !((s32(*)(s32))func_000C3E1C)(b[a - 2])) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

extern s16 D_00138090;
extern void func_000D7DE8();

void func_000D7DE8() {
    if ((*(s16*)&D_00137E22) == 0 && D_001360B6 == 0) {
        func_000D4BD0();
        D_001360D2 = 0;
    }
    D_00138090 = 5;
}

typedef struct { u8 pad[0xA]; u8 v; } OffAU8_F28FC;
typedef struct { u8 pad[0xD]; u8 v; } OffDU8_F28FC;
typedef struct { u8 pad[0xA]; s16 v; } OffAS_F28FC;
typedef struct { u8 pad[0xE]; u16 v; } OffEU16_F28FC;

extern s16 D_001360C2;
extern s16 D_0013AC48;
extern s16 D_00138096;
extern u8 D_00138095;
extern u16 D_0013AC4A;

extern u8 D_00136C64[];
extern u8 D_0013682C[];
extern u8 D_00135E7C[];
extern u8 D_00135E4C[];

void func_000D7E48(s16 a0, s16 a1) {
    s16 keyAdd;
    s16 i;
    s16 dst;
    s16 outAdd;
    s16 segAdd;

    D_00135E89[0] = 0;
    D_00135E56[0] = 0;
    segAdd = 0;
    outAdd = 0;
    keyAdd = 0;
    if (a1 == 0) {
        segAdd = 1;
        keyAdd = D_001360C2;
        outAdd = (*(s16 *)&D_001360C0);
        (*(s16 *)&D_001360F4) = D_0013AC48;
        for (i = 0; i < D_001360BC; i++) {
            ((OffAS_F28FC *)((u16 *)((u8 *)&D_0013808E) + i))->v = ((OffAS_F28FC *)((u16 *)D_0013808C + i))->v;
        }
        D_00138096 = 0;
    }
    D_00138094 = 0;
    D_00138095 = 0;
    (*(s16 *)&(*(s16 *)&D_001360D6)) = 0;
    i = D_001360BC;
    dst = i + segAdd;
    for (; i > 0; i--, dst--) {
        ((u8 *)&D_00136BC0)[dst] = ((u8 *)&D_00136BC0)[i] + (u8)keyAdd;
        ((u8 *)&D_00136BF3)[dst] = ((u8 *)&D_00136BF3)[i] + (u8)outAdd;
    }
    ((u8 *)&D_00136BC0)[0] = 0;
    ((u8 *)&D_00136BF3)[0] = 0;
    func_000D5A34(keyAdd, 0, (*(s16 *)&D_00137E22));
    func_000AF820((*(s16 *)&D_001360BE), (s32)&D_00136560, (s32)((u8 *)&D_00136560 + outAdd));
    func_000AF820(D_001360BC * 0xC, (s32)&D_001365C8, (s32)((u8 *)&D_001365C8 + segAdd * 0xC));
    func_000AF820(segAdd * 0xC, (s32)(D_0013682C + a0 * 0xC), (s32)&D_001365C8);
    func_000AF820((s16)D_00137E24, (s32)&D_00137EF0, (s32)((u8 *)&D_00137EF0 + (*(s16 *)&D_001360F4)));
    for (i = D_00137E22; i > 0; i--) {
        ((OffAS_F28FC *)((u16 *)&D_00137E1C + i + keyAdd))->v = ((OffAS_F28FC *)((u16 *)&D_00137E1C + i))->v;
        if (((OffAS_F28FC *)((u16 *)&D_00137E1C + i))->v != -1) {
            ((OffAS_F28FC *)((u16 *)&D_00137E1C + i + keyAdd))->v += (*(s16 *)&D_001360F4);
        }
    }
    D_001360BC += segAdd;
    D_00137E22 += keyAdd;
    D_001360BA += keyAdd;
    if ((*(s16 *)&D_001360BA) < 0) {
        D_001360BA = 0;
    }
    D_00136CD8 = ((u8 *)&D_00136BC0)[D_001360BC];
    D_00136CD6 = D_00136CD8;
    func_000C67B8(0);
    if (a1 == 0) {
        D_001360F0 = 0;
    }
    for (i = 1; i <= segAdd; i++) {
        ((u8 *)&D_00136BC0)[i] = ((OffDU8_F28FC *)(D_00135E7C + (i + a0)))->v;
        ((u8 *)&D_00136BF3)[i] = ((OffAU8_F28FC *)(D_00135E4C + (i + a0)))->v;
    }
    func_000AF820(outAdd, (s32)D_001364F8, (s32)&D_00136560);
    func_000AF820(keyAdd * 2, (s32)((u8 *)&D_001363C6), (s32)((u8 *)&D_00137C56));
    func_000AF820(keyAdd, (s32)&D_00136361, (s32)&D_00137BF0);
    func_000AF820((*(s16 *)&D_001360F4), (s32)(((u8 *)&D_0013AD14) + (*(s16 *)&D_0013AC4A)), (s32)&D_00137EF0);
    for (i = 1; i <= keyAdd; i++) {
        ((OffAS_F28FC *)((u16 *)&D_00137E1C + i))->v = ((OffEU16_F28FC *)((u16 *)&D_0013AC3C + i))->v;
        if (((OffAS_F28FC *)((u16 *)&D_00137E1C + i))->v != -1) {
            ((OffAS_F28FC *)((u16 *)&D_00137E1C + i))->v -= D_0013AC4A;
        }
    }
    func_000DA138();
    if (a1 == 0) {
        func_000AF820(D_001360BC, (s32)&D_00136C63, (s32)&D_00136C64);
        if ((*(s16 *)&D_001360E4) > 0 && (*(s16 *)&D_001360E4) < 0x11 && (*(s16 *)&D_001360E0) <= (*(s16 *)&D_001360E4)) {
            i = D_001360E0;
            if ((*(s16 *)&D_001360E0) == 0) {
                D_001360E0 = 1;
            }
            ((u8 *)&D_00136C63)[0] = ((((u8)D_001360E4 - 1) << 4) | ((u8)D_001360E0 - 1));
            D_001360E0 = i;
        } else {
            ((u8 *)&D_00136C63)[0] = 0;
        }
    }
    (*(s16 *)&D_001360DC) = D_00136BC1;
    (*(s16 *)&D_001360DE) = (((u8 *)&D_00136C63)[a0] & 0xF) + 1;
    (*(s16 *)&D_001360E2) = ((((u8 *)&D_00136C63)[a0] >> 4) & 0xF) + 1;
    (*(s16 *)&D_001360BE) += outAdd;
    D_00137E24 += (*(s16 *)&D_001360F4);
    D_001360D2 = 2;
}



typedef struct { u8 pad[0xA]; u16 fA; u8 padC[0x2A]; u16 f36; } S33C_F307C;
typedef struct { u16 f0; u16 f2; } RetC9E4_F307C;

extern s16 D_0013629A;
extern s16 D_00138090;
extern s16 D_001360EA;
extern s16 D_001360D4;
extern S33C_F307C *D_001362B8;
extern u16 D_00137BE8;

extern void func_000DFA40(void);
extern void func_000D7E48(s16, s16);
extern u8 D_00138082;
extern s16 D_00138080;
extern void func_000D8A08(void);
extern void func_000DA138(void);

void func_000D85C8(void) {
    if ((s16)D_0013AC34 == 1) {
        if (D_00138082 == 1 && D_001360EA + (*(s16 *)&D_001360C0) <= D_0013629A * 2 && D_001360BC < 0x32) {
            D_0013AC34 = 2;
            D_00138090 = 4;
            func_000DFA40();
        } else {
            D_0013AC34 = 0;
        }
        if (func_000E1ED0((s32)D_0013E7EC) != 0) {
            RetC9E4_F307C *p;
            p = (RetC9E4_F307C *)func_000E1F30((void *)D_0013E7EC);
        }
    } else if ((s16)D_0013AC34 == 2) {
        if ((*(s16 *)&D_001360D2) != 0) {
            func_000D7E48(0, 0);
            D_001360D2 = D_0013AC36;
            if ((s16)D_001360D2 == 1 && D_001360BC != 0) {
                D_001360D2 = 2;
            }
        } else {
            D_001360BC = D_0013AC3A;
            D_00136CD6 = (*(s16 *)&D_0013AC3C);
            D_00136CD8 = D_0013AC3E;
            (*(s16 *)&D_001360BE) = D_0013AC40;
            D_00137E24 = D_0013AC38;
            D_001360D2 = D_0013AC36;
            (*(s16 *)&D_001360E8) = D_0013AC42;
            (*(s16 *)&D_001360C0) = 0;
            D_001360BA = D_00137E22 = D_0013AC44;
        }
        if (D_001360D4 != 0 && (s16)D_001360D2 == 7) {
            D_001360D2 = 1;
            func_000CF254(0);
            D_001362B8->f36 = D_00136106 = 0;
            D_001365CA = D_00137BE8;
            func_000D8CB4(0);
        } else {
            if ((s16)D_001360D2 >= 3 && (s16)D_001360D2 < 8) {
                D_001360D2 = 2;
            }
            func_000DA138();
        }
        if ((s16)D_001360D2 == 8) {
            D_001360BA = D_0013AC46;
            D_001360C4 = D_00137E22;
            (*(s16 *)&D_001360BE) = 0;
            D_001360BC = 0;
        } else if ((s16)D_001360D2 == 1) {
            func_000D5B74();
        }
        D_001360E4 = 0;
        D_001360E0 = 0;
        (*(s16 *)&D_001360E2) = 0;
        (*(s16 *)&D_001360DE) = 0;
        (*(s16 *)&D_001360DC) = 0;
        func_000DFA40();
        func_000D8A08();
        D_0013AC34 = 0;
        D_00138090 = 0;
        D_00138080 = 2;
    } else if (func_000E1ED0((s32)D_0013E7EC) != 0) {
        RetC9E4_F307C *p;
        s16 len;
        p = (RetC9E4_F307C *)func_000E1F30((void *)D_0013E7EC);
        if (p != 0) {
            D_0013AC3A = 0;
            (*(s16 *)&D_0013AC3C) = 0;
            D_0013AC3E = 0;
            D_0013AC40 = 0;
            len = func_000AF598(&D_0014421C);
            if (len > 0) {
                D_0013AC38 = len;
                D_0013AC36 = 1;
            } else {
                D_0013AC38 = 0;
                D_0013AC36 = 0;
            }
            (*(s16 *)&D_001360E8) = 0;
            D_0013AC44 = len;
            D_001362B8->fA = p->f2;
            D_0013AC34 = 2;
            D_00138090 = 6;
        }
        if (func_000E1ED0((s32)D_0013E7EC) != 0) {
            func_000E1F30((void *)D_0013E7EC);
        }
    }
}


extern void func_000D8A08();

void func_000D8A08() {
    s16 i;
    for (i = 0; i < 4; i++) {
        ((u8*)&D_00137BEA)[i] = ((u8*)&D_00137BE2)[i] = ((u8*)&D_00135E2A)[i] = 0;
    }
}

#if FW_VERSION == 100
extern s8 D_00136276;
extern s32 func_000B04A0(s32, u8, u8);

extern s16 func_000E0474(u8);
s16 func_000D8A80(u8 *a0, s16 a1, u16 *a2, u8 *a3) {
    u8 *start;

    start = a3;
    if (a3 != 0) {
        while (a1-- > 0) {
            if (a2 != 0 && (*a2 & 0x30)) {
                *a3++ = *a0++;
            } else if (D_00136276 < 0 && (func_000E0474(*a0) & 0x21)) {
                if (a1 > 0 && (func_000E0474(a0[1]) & 0x21) && func_000B04A0(0, *a0, a0[1])) {
                    func_000B0380(0, (s32)a0, 2, (s32)a3);
                    a0++;
                    if (a2 != 0) {
                        a2++;
                    }
                    a1--;
                } else {
                    func_000B0380(0, (s32)a0, 1, (s32)a3);
                }
                a0++;
                a3 += 2;
            } else {
                *a3++ = func_000B0994(*a0++);
            }
            if (a2 != 0) {
                a2++;
            }
        }
    }
    *a3 = 0;
    return a3 - start;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000D8A80);
#endif

typedef struct { u8 pad[0xA]; u8 fA; u8 fB; u8 padC[8]; s16 f14; } S7550_F3768;
typedef struct { u8 pad[0xA]; u16 v; } OffA_F3768;

extern u8 D_001365D4[];
extern u8 D_00136CDE[];
extern void func_000D9154(s16, s16);
extern u8 D_00136C64[];

s32 func_000D8CB4(s16 a0) {
    s16 i;
    s16 outLen;
    s16 addLen;
    s16 keyLen;
    s16 delta;
    s16 oldLen;
    s16 keyDelta;
    u8 buf[0x70];

    outLen = 0;
    if (a0 == 0) {
        if (D_00136106 != D_00136108 && (s16)D_001360D2 != 3) {
            keyLen = D_00136BC1 - ((S7550_F3768 *)((u8 *)&D_001374CC + D_00136106 * 0xC))->fB;
            outLen = ((S7550_F3768 *)((u8 *)&D_001374CC + D_00136106 * 0xC))->fA;
            func_000AF820(outLen, (s32)((u8 *)&D_00136CDE + ((S7550_F3768 *)((u8 *)&D_001374CC + D_00136106 * 0xC))->f14), (s32)buf);
        } else {
            outLen = 0;
            keyLen = 0;
        }
        func_000B0140(keyLen, (s16)(D_00136BC1 - keyLen), (s32)(buf + outLen), (s32)&addLen);
        outLen += addLen;
    }
    if ((s16)D_001360D2 == 1) {
        D_001360BC = 1;
        D_00136BC1 = D_00137E22;
        (*(s16 *)&D_001360BE) = outLen;
        D_00136BF4 = outLen;
    } else {
        if ((s16)D_001360D2 == 8) {
            func_000D9154(1, outLen);
            oldLen = 0;
            delta = outLen;
            keyDelta = D_001360BA;
            for (i = D_001360BC; i >= 0; i--) {
                ((u8 *)&D_00136BF4)[i] = ((u8 *)&D_00136BF3)[i];
                ((u8 *)&D_00136BC1)[i] = ((u8 *)&D_00136BC0)[i];
            }
            func_000AF820(D_001360BC * 0xC, (s32)&D_001365C8, (s32)&D_001365D4);
            func_000AF820(D_001360BC, (s32)&D_00136C63, (s32)&D_00136C64);
            D_001360BC++;
        } else {
            oldLen = D_00136BF4;
            delta = outLen - oldLen;
            keyDelta = 0;
            if (delta > 0 && D_001360BC >= 2) {
                func_000D9154(0, delta);
                if (D_001360BC == 0) {
                    D_001360BC = 1;
                    (*(s16 *)&D_001360BE) = D_00136BF4;
                    D_00137E22 = D_00136BC1;
                    D_00137E24 = ((OffA_F3768 *)((u16 *)&D_00137E1C + (s16)D_00137E22))->v;
                }
            }
        }
        if ((*(s16 *)&D_001360BA) > (*(s16 *)&D_00137E22)) {
            D_001360BA = D_00137E22;
        }
        func_000AF820((*(s16 *)&D_001360BE) - oldLen, (s32)((u8 *)&D_00136560 + oldLen), (s32)((u8 *)&D_00136560 + outLen));
        (*(s16 *)&D_001360BE) += delta;
        for (i = 1; i <= D_001360BC; i++) {
            ((u8 *)&D_00136BF3)[i] += delta;
            ((u8 *)&D_00136BC0)[i] += keyDelta;
        }
    }
    func_000AF820(outLen, (s32)buf, (s32)&D_00136560);
    return 0;
}


extern void func_000D9154(s16, s16);

typedef struct { u16 pad[5]; u16 f; } OffA_D9154;

void func_000D9154(s16 a, s16 b) {
    while (D_001360BC != 0) {
        if (D_001360BC + a < 0x32 && (*(s16*)D_001360BE) + b < 0x65) break;
        (*(u16*)D_001360BE) = (*(u16*)D_001360BE) - (D_00136BF3[D_001360BC] - D_00136BF2[D_001360BC]);
        D_00137E22 = D_00137E22 - (D_00136BC0[D_001360BC] - D_00136BBF[D_001360BC]);
        (*(u16*)&D_00137E24) = ((OffA_D9154 *)((*(s16*)&D_00137E22) * 2 + (s32)((u16*)D_00137E1C)))->f;
        (*(u16*)&D_001360BC) = (*(u16*)&D_001360BC) - 1;
    }
}

typedef struct W72_C W72_C; struct W72_C { u8 p[0xC]; u16 f; };
extern s32 w72_A75C(s16) __asm__("func_000DA75C");
extern void func_000D9294(void);

void func_000D9294(void) {
    s16 i;
    s16 n;
    i = 0;
    n = 0;
    do {
        if (w72_A75C(D_00136560[i] << 8) != 0) {
            i++;
            n++;
        }
        i++;
        n++;
    } while (n < 100);
    if (n >= 101) {
        i--;
        D_0013655F[i] = 0x20;
    }
    (*(u16*)D_001360BE) = i;
    D_00136BF4 = (*(u16*)D_001360BE);
    D_001365CA = D_001365CA | 0x400;
    D_00136C63 = 0;
    if (D_00136106 != 0) {
        ((W72_C *)(D_001374CC + D_00136106 * 12))->f = ((W72_C *)(D_001374CC + D_00136106 * 12))->f | 0x400;
    }
}

#if FW_VERSION == 100
typedef struct { u8 pad[0xA]; s16 v; } OffA_F3EAC;
extern u8 D_001374D6[];
extern u16 D_0013808C[];
extern u8 D_001380D2[];
extern u8 D_001380F0[];
extern void func_000DA39C(void);

void func_000D93F8(s16 a0) {
    s16 i;
    s16 flags;
    s16 n;
    s16 v1;
    s16 v2;

    flags = 0;
    v2 = 0;
    v1 = 0;
    if (a0 >= 0x1E) {
        (*(s16 *)&D_001360D6) = 0;
        if (a0 == 0 && D_00136106 != 0) {
            func_000AF820(0xC, (s32)((u8 *)&D_001374D6 + D_00136106 * 0xC), (s32)&D_001365C8);
        }
        return;
    }
    if ((*(s16 *)&D_001360D6) != 0) {
        if ((s16)D_001360D2 < 2 || (s16)D_001360D2 == 3 || (s16)D_001360D2 == 8) {
            (*(s16 *)&D_001360D6) = 0;
            return;
        }
        n = D_001360BC;
        if (n > 0x1E) {
            n = 0x1E;
        }
        for (i = 0; i < n; i++) {
            ((OffA_F3EAC *)(D_0013808C + i))->v &= 0xFFDF;
        }
        flags = (flags | ((*(s16 *)&D_001360D6) << 6)) | 0x2000;
        if (D_00138094 != 0) {
            flags |= 0x8000;
        } else if ((*(s16 *)&D_001360D6) < 3) {
            if ((*(s16 *)&D_001360D6) == 1 && a0 == 0) {
                v1 = (*(s16 *)&D_001360E0);
                v2 = D_001360E4;
            } else {
                v1 = (*(s16 *)&D_001360DE);
                v2 = (*(s16 *)&D_001360E2);
            }
            if (v1 > 0 && v1 < 0x11) {
                flags |= 0x400;
            }
            if (v2 < 0x11 && v2 > v1) {
                flags |= 0x800;
            }
        }
    }
    if (a0 == 0) {
        if (((PafOffBC *)((u8 *)&D_001374CC + D_00136106 * 0xC))->fC & 0x200) {
            flags |= 0x4000;
        }
        if (D_00136106 != 0) {
            func_000AF820(0xC, (s32)((u8 *)&D_001374D6 + D_00136106 * 0xC), (s32)&D_001365C8);
            func_000DA39C();
            flags |= 0x1000;
            flags |= 0x100;
        }
    }
    if (flags != 0) {
        i = 0;
        if (a0 != 0) {
            i += a0;
        }
        ((OffA_F3EAC *)(D_0013808C + i))->v = flags;
        if (flags & 0x300) {
            D_001380D2[i] = (((*(u8 *)&D_00137E1C) - 1) << 4) | ((*(u8 *)&D_00137E1A) - 1);
        }
        if (flags & 0xC00) {
            D_001380F0[i] = (((u8)v2 - 1) << 4) | ((u8)v1 - 1);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000D93F8);
#endif

extern u8 D_00136CDE[];
extern u8 D_001374D6[];
extern void func_000D9804();

void func_000D9804() {
    if (D_001360D2 == 2) {
        D_001360DA = D_00136BF4;
        ((void(*)(s16,u8 *,u8 *))func_000AF820)((s16)(*(volatile u16 *)&D_001360DA + 0), D_00136560, D_00136C26);
    }
    ((void(*)(s16,u8 *,u8 *))func_000AF820)(D_00137BDE = D_001360DA, D_00136C26, D_00136CDE);
    ((void(*)(s16,u8 *,u8 *))func_000AF820)(12, D_001365C8, D_001374D6);
    D_001374E0 = 0;
}

extern s32 func_000D26FC(void);

void func_000D98C4(void) {
    volatile s32 v;

    if (D_001360BC != 0) {
        if ((s16) D_001360D2 == 1) {
            func_000D1E2C(0);
        }
        v = *(s16 *) D_001360D6;
        if (*(s16 *) D_001360DC != 0 && D_00136BC1 != (u8) *(s16 *) D_001360DC) {
            v |= 2;
        }
        *(u16 *) D_001360D6 = v;
        if (D_001360BC == 1) {
            *(u16 *) D_001360D6 &= 1;
        }
        if (D_001360BC == 1 || D_00138095 != 0) {
            if (func_000D236C(0)) {
                *(u16 *) D_001360D6 = 1;
            }
        } else if (func_000D26FC()) {
            *(u16 *) D_001360D6 = 2;
        } else if (func_000D236C(1)) {
            *(u16 *) D_001360D6 = 2;
        }
        func_000D93F8(0);
        if ((s16) D_001360D2 == 3) {
            D_001365CA |= 0x400;
            D_00136C63 = 0;
        }
        func_000D2A08(D_001360BC);
    }
}

#if FW_VERSION == 100
typedef struct { u8 pad[0xA]; u16 v; } OffA_F450C;
typedef struct { u16 f0; u16 f2; u8 pad[8]; } StrideC_2;
typedef struct { u8 pad[0xE]; u16 v; } StrideC_E;
typedef struct { u8 pad[0xC]; u16 v; } StrideC_C;

extern u8 D_0013682C[];

void func_000D9A58(void) {
    s16 i;

    for (i = 0; i < 0x1E; i++) {
        ((OffA_F450C *)(D_0013808C + i))->v = 0;
    }
    if ((s16)D_00137D22 == 1) {
        D_00137D22 = 2;
    }
    if ((s16)D_00137D24 == 1) {
        D_00137D24 = 2;
    }
    D_001360E4 = 0;
    D_001360E0 = 0;
    (*(s16 *)&D_001360E2) = 0;
    (*(s16 *)&D_001360DE) = 0;
    (*(s16 *)&D_001360DC) = 0;
    D_00138094 = 0;
    D_00138095 = 0;
    (*(s16 *)&D_001360D6) = 0;
    D_0013810E = 0;
    if (D_001360BC != 0) {
        for (i = 0; i < D_001360BC; i++) {
            ((u8 *)&D_00136C63)[i] = 0;
        }
        for (i = 0; i < 0; i++) {
            ((StrideC_2 *)((u8 *)D_0013682C + i * 0xC))->f2 |= 0x400;
        }
        for (i = 0; i < D_001360BC; i++) {
            ((StrideC_E *)((u8 *)&D_001365BC + i * 0xC))->v |= 0x400;
        }
        for (i = 0; i < D_00136108; i++) {
            ((StrideC_C *)((u8 *)&D_001374CC + i * 0xC))->v |= 0x8400;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000D9A58);
#endif

#if FW_VERSION == 100
typedef struct { u8 pad[0xA]; s16 v; } OffA_S16;
typedef struct { u8 pad[0xE]; s16 v; } OffE_S16;
extern u16 D_0013AC4A;

void func_000D9D0C(s16 a0) {
    s16 i;

    D_00137E22 -= a0;
    (*(s16 *)&D_001360BA) -= a0;
    if ((*(s16 *)&D_001360C4) > a0) {
        D_001360C4 -= a0;
    } else {
        D_001360C4 = 0;
    }
    if ((*(s16 *)&D_001360BA) < 0) {
        (*(s16 *)&D_001360BA) = 0;
    }
    for (i = 1; i <= a0; i++) {
        ((OffE_S16 *)((u16 *)&D_0013AC3C + i))->v = ((OffA_S16 *)((u16 *)&D_00137E1C + i))->v;
        if (((OffE_S16 *)((u16 *)&D_0013AC3C + i))->v != -1) {
            ((OffE_S16 *)((u16 *)&D_0013AC3C + i))->v += D_0013AC4A;
        }
    }
    for (i = 0; i <= (s16)D_00137E22; i++) {
        ((OffA_S16 *)((u16 *)&D_00137E1C + i))->v = ((OffA_S16 *)((u16 *)&D_00137E1C + (i + a0)))->v;
        if (((OffA_S16 *)((u16 *)&D_00137E1C + i))->v != -1) {
            ((OffA_S16 *)((u16 *)&D_00137E1C + i))->v -= (*(s16 *)&D_001360F4);
        }
    }
    func_000D9F9C();
    func_000AF820((s16)D_00137E24, (s32)(((u8 *)&D_00137EF0) + (*(s16 *)&D_001360F4)), (s32)((u8 *)&D_00137EF0));
    func_000D5A34(0, a0, D_00137E22);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000D9D0C);
#endif

extern void func_000AF820(s32, u8 *, u8 *);
extern void func_000D9F9C();

void func_000D9F9C() {
    if ((*(s16*)&D_00137E22) != 0) {
        func_000AF820((*(s16*)D_001360F4), (s32)D_00137EF0, (s32)D_0013AD14);
        func_000AF820(D_001360C2 << 1, (s32)D_00137C56, (s32)D_001363C6);
    } else {
        D_0013AC38 = (*(u16*)&D_00137E24);
        D_0013AC3A = (*(u16*)&D_001360BC);
        D_0013AC3C = (*(u16*)&D_00136CD6);
        D_0013AC3E = (*(u16*)&D_00136CD8);
        D_0013AC40 = (*(u16*)D_001360BE);
        D_0013AC42 = (*(u16*)D_001360E8);
        D_0013AC44 = (*(u16*)&D_001360C2);
    }
    D_0013AC36 = (*(u16*)&D_001360D2);
    (*(u16*)&D_0013AC34) = 1;
    (*(u16*)&D_00137E24) = (*(u16*)&D_00137E24) - (*(u16*)D_001360F4);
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

#if FW_VERSION == 100
typedef struct { u8 pad[0xA]; u16 v; } OffA_F4C20;
extern u8 D_00135E89[];
extern u16 D_00135EBC[];
extern u8 D_001364F8[];
extern u8 D_00135E56[];

void func_000DA16C(s16 a0, s16 a1) {
    s16 outLen;
    s16 start;
    s16 c1;
    s16 c2;
    s16 len;

    while (a0 < a1 && (s16)D_001360F0 < 0x32) {
        c2 = 0;
        c1 = 0;
        start = a0;
        while (a0 < a1) {
            if (((OffA_F4C20 *)((u16 *)&D_00137C4C + a0))->v & 0x80) {
                if (c2 != 0) {
                    break;
                }
                c1++;
            } else {
                if (c1 != 0) {
                    break;
                }
                c2++;
            }
            a0++;
        }
        if (c2 == 0 && c1 == 0) {
            continue;
        }
        len = c2 ? c2 : c1;
        D_001360F0++;
        D_001360C2 += len;
        D_00135E89[D_001360F0] = D_001360C2;
        D_00135EBC[D_001360F0] = ((OffA_F4C20 *)((u16 *)&D_00137C4C + start))->v;
        func_000AFD50(0, start, len, (s32)(D_001364F8 + (*(s16 *)&D_001360C0)), (s32)&outLen);
        (*(s16 *)&D_001360C0) += outLen;
        D_00135E56[D_001360F0] = (*(s16 *)&D_001360C0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000DA16C);
#endif

#if FW_VERSION == 100
typedef struct { u8 pad[0xA]; u16 v; } OffA_F4E50;
typedef struct { u8 f0; u8 f1; u8 pad[0xA]; } StrideC_1;
typedef struct { u8 pad[0xD]; u8 fD; u8 padE[2]; } StrideC_D;
extern u8 D_001365C9;
extern u8 D_00135E89[];
extern u8 D_0013682C[];
extern u16 D_0013808C[];

void func_000DA39C(void) {
    s16 i;
    s16 n;
    s16 j;
    u8 buf0[0x40];
    u8 buf1[0x40];
    u8 len0;
    u8 len1;

    len0 = 0xFF;
    len0 = D_00136BC1 - D_001365C9;
    if (len0 <= 0x3C) {
        func_000AF820(len0, (s32)&D_00137BF0, (s32)buf0);
        buf0[len0] = 0;
    }
    n = D_001360BC;
    if (n > 0x1E) {
        n = 0x1E;
    }
    for (i = 0; i < n; i++) {
        if ((((OffA_F4E50 *)(D_0013808C + i))->v & 0x1000) && i != 0) {
        if (i < 0) {
            len1 = (((u8 *)&D_00135E8A)[i] - D_00135E89[i]) - ((StrideC_1 *)(D_0013682C + i * 0xC))->f1;
            if (len1 == len0 && len1 <= 0x3C) {
                func_000AF820(len1, (s32)(((u8 *)&D_00136361) + D_00135E89[i]), (s32)buf1);
                buf1[len1] = 0;
            } else {
                len1 = 0xFF;
            }
        } else {
            j = i;
            len1 = (((u8 *)&D_00136BC1)[j] - ((u8 *)&D_00136BC0)[j]) - ((StrideC_D *)((u8 *)&D_001365BC + j * 0xC))->fD;
            if (len1 == len0 && len1 <= 0x3C) {
                func_000AF820(len1, (s32)((u8 *)&D_00137BF0 + ((u8 *)&D_00136BC0)[j]), (s32)buf1);
                buf1[len1] = 0;
            } else {
                len1 = 0xFF;
            }
        }
        if (len1 != 0xFF && func_000AF958(buf0, buf1) == 0) {
            ((OffA_F4E50 *)(D_0013808C + i))->v &= 0xFF;
        }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000DA39C);
#endif

extern void func_000DA698(s32, u16);

void func_000DA698(s32 a, u16 b) {
    func_000DA6DC(a, (u8)b, 0);
}

u8 *func_000DA6DC(u8 *arg0, u8 arg1, u8 arg2) {
    while (*arg0 != arg1) {
        if (*arg0++ == arg2) {
            return NULL;
        }
    }
    return arg0;
}

s32 func_000DA75C(s16 a) {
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

extern s16 func_000DA7DC(s16);

s16 func_000DA7DC(s16 a) {
    a = a & 0xFF;
    if (a >= 0x61 && a < 0x7B) {
        a = a - 0x20;
    }
    return a;
}

extern s32 func_000DA83C(s16, u8, u8);

s32 func_000DA83C(s16 a, u8 b, u8 c) {
    s32 r;
    if (a == 0 && c == 0xDE && b == 0xB3) {
        r = 1;
    } else {
        r = func_000DA8CC(b, c);
    }
    return r;
}

extern s32 func_000DA8CC_v100(u8, u8) __asm__("func_000DA8CC");

s32 func_000DA8CC_v100(u8 a, u8 b) {
    s32 r;
    if (b == 0xDE && func_000DA96C(a)) {
        r = 1;
    } else if (b != 0xDE && b != 0xDF) {
        r = 0;
    } else {
        r = func_000DA9D8(a);
    }
    return r;
}

extern s32 func_000DA96C_v100(u8) __asm__("func_000DA96C");

s32 func_000DA96C_v100(u8 a) {
    s32 r;
    if (a >= 0xB6 && a < 0xC5) {
        r = 1;
    } else {
        r = func_000DA9D8(a);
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

extern s32 func_000DAA30(s16);

s32 func_000DAA30(s16 a) {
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

extern s32 func_000DAB78(u16);

s32 func_000DAB78(u16 a) {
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

extern s32 func_000DAC14(u8);

s32 func_000DAC14(u8 a) {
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

extern void func_000DAC94(s32, s32);

void func_000DAC94(s32 a, s32 b) {
    D_0013E6BC = 0;
    D_0013E6C0 = a;
    D_0013E6C4 = b;
    ((void(*)(u8 *,s32))func_000AF7DC)(D_0013E6C8, 0x100);
}

#if FW_VERSION == 100
typedef struct {
    u8 f0[0x1F];
    u8 f1F[0x3D];
    u8 f5C;
    u8 f5D;
    u8 f5E;
    u8 pad5F[5];
} PafCand57A4;

s32 func_000DACF0(s32 a0, u8 *a1, u8 *a2, s16 a3) {
    s32 i;
    s32 count;
    PafCand57A4 *tbl;
    u8 hash;

    tbl = (PafCand57A4 *)D_0013E6C4;
    count = D_0013E6BC;
    for (i = 0, hash = 0; a2[i] != 0; i++) {
        hash += a2[i];
    }
    if (((u8 *)&D_0013E6C8)[hash] == 0) {
        goto add;
    }
    for (i = ((u8 *)&D_0013E6C8)[hash] - 1; i < count; i++) {
        if (a0 == 4 && (tbl[i].f5C & 0x78) == 8) {
            continue;
        }
        if (func_000AF958(tbl[i].f1F, a2) == 0) {
            return 0;
        }
    }
    if (i >= count) {
add:
        if (count < D_0013E6C0) {
            func_000AF5F4(tbl[count].f0, a1);
            func_000AF5F4(tbl[count].f1F, a2);
            tbl[count].f5C = 0;
            switch (a0) {
            case 0:
                tbl[count].f5C |= 0xC0;
                break;
            case 4:
                tbl[count].f5C |= 8;
                tbl[count].f5D = a3 >> 8;
                tbl[count].f5E = a3;
                break;
            case 3:
                tbl[count].f5C |= 0x10;
                break;
            }
            if (((u8 *)&D_0013E6C8)[hash] == 0) {
                if (D_0013E6BC < 0xFF) {
                    ((u8 *)&D_0013E6C8)[hash] = (u8)D_0013E6BC + 1;
                } else {
                    ((u8 *)&D_0013E6C8)[hash] = 0xFF;
                }
            }
            D_0013E6BC++;
            return 1;
        } else {
            return 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000DACF0);
#endif

s32 func_000DB0F0(void) {
    return D_0013E6BC;
}

#if FW_VERSION == 100
extern u8 D_0014423B[][0x44];
extern u8 D_0014424C[][0x44];

s32 func_000DB114(u8 *a0, s32 a1, void *a2) {
    u8 buf[0x20];
    s16 i;
    s16 len;
    u16 n;

    if (!(D_00144FA4 & 2)) {
        return 0;
    }
    if (a1 <= 0) {
        return 0;
    }
    if (a2 != 0) {
        func_000DAC94(a1, (s32)a2);
    } else {
        D_0013E6BC = 0;
    }
    len = 0;
    if (D_0013E7EC != 0) {
        if (a0 == 0) {
            if ((s16)D_00137E22 >= 0x1F || (s16)D_00137E22 < 0) {
                return 0;
            }
            func_000AF820(len = (s16)D_00137E22, (s32)&D_00137BF0, (s32)buf);
            buf[len] = 0;
        } else {
            len = func_000AF598(a0);
            if (len < 0) {
                return 0;
            }
            len = func_000B0A08(a0, len, buf, 0x1E, 2);
            buf[len] = 0;
        }
        n = func_000E1030(D_0013E7EC, (s32)buf, (s32)D_0014423B, 0x32);
        for (i = 0; i < n; i++) {
            func_000DACF0(4, (s32)D_0014423B[i], (s32)D_0014424C[i], i);
            if (func_000DB0F0() >= a1) {
                return a1;
            }
        }
    }
    return func_000DB0F0();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000DB114);
#endif

extern void func_000DB364(s32);

void func_000DB364(s32 a) {
}

typedef struct W72_5C W72_5C; struct W72_5C { u8 p[0x5C]; u8 b5C; u8 b5D; u8 b5E; };
extern void func_000DB384(s32);

void func_000DB384(s32 a) {
    s16 x;
    s16 y;
    u16 z;
    if (a == 0) return;
    func_000CC364();
    func_000E209C(D_0013E7EC, D_00137BF0, (*(s16*)&D_00137E22));
    ((void(*)(s32,u8 *,u8 *))func_000AF820)((*(s16*)&D_00137E22), D_00137BF0, D_0014421C);
    D_0014421C[(*(s16*)&D_00137E22)] = 0;
    if ((((W72_5C *)a)->b5C & 0x78) == 8) {
        z = (((W72_5C *)a)->b5D << 8) + ((W72_5C *)a)->b5E;
        func_000E19A4(D_0013E7EC, z);
        func_000DB364(a);
    } else {
        x = ((s16(*)(s32))func_000AF598)(a);
        y = ((s16(*)(s32))func_000AF598)(a + 0x1F);
        func_000DB564(a, x, x, a + 0x1F, y, y, 0);
        func_000DB364(a);
    }
}

typedef struct W69_B4CC W69_B4CC; struct W69_B4CC { u8 p[0x5C]; u8 b5C; u8 b5D; u8 b5E; };
extern s32 func_000DB4CC(W69_B4CC *);

s32 func_000DB4CC(W69_B4CC *a) {
    s32 t;
    s16 v;
    s32 r;
    t = 0;
    if (a == 0) {
        r = 0;
    } else {
        if ((a->b5C & 0x78) == 8) {
            v = (a->b5D << 8) + a->b5E;
            t = func_000E86AC(D_0013E7EC, (u16)v);
        }
        r = 0;
    }
    return r;
}

void func_000DB564(s32 a, s16 b, s16 c, s32 d, s16 e, s16 f, s16 g) {
    s32 v[7];
    if ((D_00144FA4 & 1) == 0) {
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
        func_000E62CC(D_0013E7EC, v);
    }
}

extern s16 D_0013815A;
extern s16 D_00138158;
typedef struct W70M W70M; struct W70M { char pad[0x78]; };

s32 func_000DB660(s32 a, s16 b, s32 c) {
    s16 res;
    s32 r;
    while (D_0013815A < D_00138158) {
        res = ((s16(*)(s32,s32,struct W70M *,s32))func_000DBACC)(a, b, &((struct W70M*)D_00138160)[D_0013815A], c);
        if (res == 1) {
            r = 1;
            goto e;
        }
        if (D_0013815A == D_00138158 - 1) {
            break;
        }
        (*(u16*)&D_0013815A) = (*(u16*)&D_0013815A) + 1;
    }
    r = 0;
e:
    return r;
}

typedef struct W70L W70L; struct W70L { char pad0[0x1C]; u16 f1C; u16 f1E; u16 f20; char pad1[0x1A]; s32 f3C; u16 f40; s16 f42; char pad2[0x30]; s32 f74; };
extern void func_000DB754(s32, s32, s32, s32);

void func_000DB754(s32 a, s32 b, s32 c, s32 d) {
    u16 i;
    struct W70L* p;
    D_00144FA2 = d;
    D_0013815A = 0;
    for (i = 0; (s16)i < D_00138158; i++) {
        p = (struct W70L*)((s16)i * 0x78 + (s32)((struct W70L*)D_00138160));
        p->f1E = 0;
        p->f20 = 0;
        p->f3C = 0;
        p->f40 = 0;
        p->f42 = -1;
        p->f1C = 0;
        p->f74 = 0;
    }
    func_000DB660(a, (s16)b, c);
}

extern void func_000DB844(s32, s32, s32);

void func_000DB844(s32 a, s32 b, s32 c) {
    func_000DB660(a, (s16)b, c);
}

s32 func_000DB888(s32 a, s16 b, s32 c) {
    s16 r;
    s32 t;
    r = ((s16(*)(s32,s32,u8 *,s32))func_000DBACC)(a, b, D_0013ABB8, c);
    if (r == 1) {
        t = 1;
    } else {
        t = 0;
    }
    return t;
}

extern void func_000DB900(s32, s32, s32, s32);

void func_000DB900(s32 a, s32 b, s32 c, s32 d) {
    D_0013ABD6 = 0;
    D_0013ABD8 = 0;
    D_0013ABD4 = 0;
    D_00144FA2 = d;
    func_000DB888(a, (s16)b, c);
}

extern void func_000DB96C(s32, s32, s32);

void func_000DB96C(s32 a, s32 b, s32 c) {
    func_000DB888(a, (s16)b, c);
}

extern s16 func_000DB9B0(s32);

s16 func_000DB9B0(s32 a) {
    u16 old;
    old = D_00144FA4;
    D_00144FA4 = (u16)a;
    return old;
}

extern s32 func_000DB9EC(u8*, u8*, s16, s16);

s32 func_000DB9EC(u8* a, u8* b, s16 n, s16 m) {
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

#if FW_VERSION == 100
typedef struct DictState_F6580 DictState_F6580;
struct DictState_F6580 {
    u32 f0;
    u8 *base;
    u32 f8;
    u32 fC;
    u32 size;
    s16 *idxTbl;
    u32 curOff;
    s16 curIdx;
    s16 pad1E;
    s16 targetIdx;
    u8 pad22[0xA];
    u8 savedKey[0x10];
    u8 *savedKeyPtr;
    s16 savedKeyLen;
    s16 savedCmp;
    u8 pad44[8];
    s32 (*seekFn)(s32, u32, s32);
    s32 (*readFn)(s32, u8 *, u32);
    u32 f54;
    s32 fd;
    u8 *buf;
    u32 bufCap;
    u8 pad64[8];
    u32 fileOff;
    u32 bufStart;
    u32 bufLen;
};
typedef struct DictOut_F6580 DictOut_F6580;
struct DictOut_F6580 {
    s16 pos;
    s16 f2;
    u8 f4;
    u8 f5;
    u8 f6;
    u8 pad7[0x35];
    u8 *outBuf;
};

extern s16 func_000B45A0();
extern s16 func_000DE69C(u8 *, s16, u8, u8 *, s16, u8 *);
extern s32 func_000EA554();

s32 func_000DBACC(u8 *a0, s16 a1, void *a2_, void *a3_) {
#define a2 ((DictState_F6580 *)a2_)
#define a3 ((DictOut_F6580 *)a3_)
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
    if (a2 == (DictState_F6580 *)&D_0013ABB8) {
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
    idxTbl = a2->idxTbl;
    if (a1 <= 0 || a1 >= 0x11) {
        return ret;
    }
    cmp = -1;
    if (a2->targetIdx == 0 || a2->targetIdx <= a2->curIdx) {
        if (a2->idxTbl != 0) {
            s32 startOff;
            a2->curIdx = 0;
            a2->curOff = 0;
            startOff = -1;
            if (isUserDict) {
                startOff = idxTbl[a0[0]];
            } else {
                u8 *mapTbl = (u8 *)a2->idxTbl - 0x100;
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
        s32 u58_pad;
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
            if (rlen + off > a2->size) {
                rlen = a2->size - off;
            }
            if (off >= a2->bufStart && rlen + off <= a2->bufStart + a2->bufLen) {
                base = a2->buf + (off - a2->bufStart);
            } else {
                if (a2->seekFn(a2->fd, a2->fileOff + off, 0) == -1) {
                    return -1;
                }
                rlen = a2->readFn(a2->fd, a2->buf, a2->bufCap);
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
            if ((*(s16 *)&D_00144FA2) != 0) {
                u8 keyTmp[0x20];
                s32 pen;
                cmp = 1;
                if (keyLen < 0x11) {
                    func_000AF820(keyLen, (s32)keyPtr, (s32)keyTmp);
                    keyTmp[keyLen] = 0;
                    u58_pad = func_000EA554((s32)a0, (s32)keyTmp, 0, (s32)&pen);
                    if (u58_pad > 0 && pen > 0) {
                        cmp = 0;
                    } else if ((*(s16 *)&D_00144FA2) == 2 && u58_pad > 0) {
                        cmp = 0;
                    }
                }
            } else {
                cmp = func_000DB9EC(a0, keyPtr, a1, keyLen);
            }
            if (a2->fd != -2) {
                func_000AF820(keyLen, (s32)keyPtr, (s32)prevKeyBuf);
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
                n = flag ? base[recLen + locOff - 1] : 1;
            }
            if (n <= 0 || n >= 0x22) {
                break;
            }
            a2->curIdx = idx;
            a2->curOff = off + recLen;
            a2->savedKeyLen = prevKeyLen;
            if (a2->fd != -2) {
                if (rawKeyLen != 1 || base[locOff + 1] != 0xFF) {
                    func_000AF820(prevKeyLen, (s32)prevKeyBuf, (s32)a2->savedKey);
                    a2->savedKeyPtr = a2->savedKey;
                }
            } else {
                a2->savedKeyPtr = prevKeyPtr;
            }
            a2->savedCmp = cmp;
            idx++;
            if (idx > a2->targetIdx) {
                u8 *valDst;
                s16 valLen;
                valLen = 0;
                a3->pos = n;
                a3->f2 = 0;
                a3->f4 = a3->f5 = a3->f6 = 0;
                u58_pad = (s32)a3->outBuf;
                valDst = (u8 *)u58_pad + 1;
                if (keyLen > 0) {
                    a3->f4 = keyPtr[0];
                }
                if (keyLen >= 2) {
                    a3->f5 = keyPtr[1];
                }
                if (keyLen >= 3) {
                    a3->f6 = keyPtr[2];
                }
                if (keyLen >= 4) {
                    ((u8 *)u58_pad)[0] = keyLen - 3;
                    func_000AF820((s16)(keyLen - 3), (s32)(keyPtr + 3), (s32)((u8 *)u58_pad + 1));
                    valDst += keyLen - 3;
                } else {
                    ((u8 *)u58_pad)[0] = 0;
                }
                valLen = (u16)recLen - (u16)rawKeyLen - (u16)flag - 1;
                if (isUserDict) {
                    valLen = func_000DE69C(keyPtr, keyLen, hdr, base + (rawKeyLen + locOff) + 1, valLen, valDst);
                } else if (hdr & 0xE0) {
                    valLen = func_000DE69C(keyPtr, keyLen, hdr, base + (rawKeyLen + locOff) + 1, valLen, valDst);
                } else {
                    valLen = func_000B45A0(base + locOff - 1, keyPtr, keyLen, valLen, base + (rawKeyLen + locOff) + 1, valDst);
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
#undef a2
#undef a3
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000DBACC);
#endif

extern void func_000DC5F0(s32, s32);

void func_000DC5F0(s32 a, s32 b) {
    func_000DEAA4(a, b);
}

extern void func_000DC628(s32, s32, s32);

void func_000DC628(s32 a, s32 b, s32 c) {
    ((void(*)(s32,s32,s32))func_000DEB9C)(a, b, c);
}

extern void func_000DC668(s32, s32);

void func_000DC668(s32 a, s32 b) {
    func_000DED0C(a, b);
}

#if FW_VERSION == 100
extern void func_000DC98C(s32, s32);

s32 func_000DC6A0(s32 a0, u8 *a1, u8 *a2) {
    u8 buf0[0x20];
    u8 buf1[0x20];
    u8 buf2[0x40];
    s16 err;
    u16 len0;
    s16 len1;
    s32 found;

    if (func_000DC8FC(a0) != 1) {
        return -1;
    }
    if (((s32(*)(s32,s32))func_000DC98C)((s32)buf0, (s32)buf2) != 1) {
        return -1;
    }
    err = ((s16(*)(s32,s32,s32))func_000DC628)((s32)a1, 0, (s32)buf1);
    if (err != 0) {
        return err;
    }
    err = ((s16(*)(s32,s32))func_000DC5F0)((s32)a2, 0);
    if (err != 0) {
        return err;
    }
    if (func_000DE0D0((s32)buf1, (s32)a2, 6, (s32)&found) != 0) {
        if (found == a0) {
            return found;
        }
        if (func_000DCBF4(a0) != 1) {
            return -1;
        }
        if (a0 < found) {
            return found - 1;
        }
        return found;
    }
    len0 = (*(u8 **)D_0013ABBC)[D_0013ABD0] + 1;
    len1 = func_000AF598(buf1) + func_000AF598(a2) + 3;
    if ((s16)(len0 + (u16)((u16)D_0013ABC0 - (u16)D_0013ABC8)) < len1) {
        return -1;
    }
    if (func_000DCBF4(a0) != 1) {
        return -1;
    }
    return func_000DED0C((s32)buf1, (s32)a2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000DC6A0);
#endif

s32 func_000DC8D8(void) {
    return D_0013ABC4;
}

extern s32 D_0013ABC8;
extern s32 func_000DC8FC(s32);

s32 func_000DC8FC(s32 a) {
    s32 r;
    if (D_0013ABC8 == 0 || (*(s32*)D_0013ABBC) == 0 || a < 0) {
        r = -1;
    } else {
        D_0013ABD0 = 0;
        r = ((s32(*)(s32,s32,s32,s32,s32))func_000DCE84)(a, 1, 0, 0, 0);
    }
    return r;
}

extern void func_000DC98C(s32, s32);

void func_000DC98C(s32 a, s32 b) {
    ((void(*)(s32,s32,s32,s32,s32))func_000DCE84)(-1, 1, a, b, 0);
}

#if FW_VERSION == 100
s32 func_000DC9D0(u8 *a0, u8 *a1) {
    u8 buf0[0x30];
    u8 buf1[0x40];
    u8 buf2[0x30];
    u8 *p = 0;
    s32 idx;
    s32 r;
    s32 cnt;

    if (D_0013ABC8 == 0 || (*(u8 **)D_0013ABBC) == 0) {
        return -1;
    }
    if (a0 == 0 && a1 == 0) {
        return func_000DCBF4(-1);
    }
    if (((s32(*)(s32,s32,s32))func_000DEB9C)((s32)a0, 0, (s32)buf2) != 0) {
        return -1;
    }
    p = buf2;
    func_000DC8FC(0);
    for (idx = 0, cnt = 0; ; idx++) {
        if (((s32(*)(s32,s32,s32,s32,s32))func_000DCE84)(-1, 0, (s32)buf0, (s32)buf1, 0) != 1) {
            return -1;
        }
        if (a1 != 0 && func_000AF958(buf1, a1) != 0) {
            continue;
        }
        if (a0 != 0) {
            if (buf0[0] > *p && a1 != 0) {
                break;
            }
            if (buf0[0] < *p) {
                continue;
            }
            if (func_000AF958(buf0, p) != 0) {
                continue;
            }
        }
        r = func_000DCBF4(idx);
        if (p != 0 && a1 != 0) {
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

extern u8 D_0013802B[];
extern s16 func_000DE69C(u8 *, s16, u8, u8 *, s16, u8 *);

s32 func_000DCBF4(s32 a0) {
    u16 off = 0;
    s32 idx = 0;
    u16 recLen;
    s16 keyLen;
    s16 valLen;
    u16 flag;
    u8 *base;
    u8 hdr;

    if (a0 == -1) {
        D_0013ABC8 = 0;
        D_0013ABC4 = 0;
        func_000DE860();
        func_000DE7E0();
        func_000B7434();
        return 1;
    }
    base = *(u8 **)D_0013ABBC;
    while (off < (u32)D_0013ABC8) {
        recLen = base[off++];
        flag = ((recLen >> 7) ^ 1) & 1;
        recLen &= ~0x80;
        if (base[off] == 0) {
            off += recLen;
            continue;
        }
        if (idx++ == a0) {
            hdr = base[off];
            keyLen = hdr & 0x1F;
            func_000AF820(keyLen, (s32)(base + off + 1), (s32)&D_0013801A);
            ((u8 *)&D_0013801A)[keyLen] = 0;
            valLen = recLen - keyLen - flag - 1;
            valLen = ((s16(*)(u8 *,s16,u8,u8 *,s16,u8 *))func_000DE69C)(base + off + 1, keyLen, hdr, base + (off + keyLen) + 1, valLen, D_0013802B);
            D_0013802B[valLen] = 0;
            func_000B97E8();
            base[off] = 0;
            func_000DE860();
            func_000DD26C();
            func_000DE860();
            func_000DE7E0();
            func_000B7434();
            return 1;
        }
        off += recLen;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000DC9D0);

INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000DCBF4);
#endif

s32 func_000DCE54(void) {
    return D_0013ABC0 - D_0013ABC8;
}

#if FW_VERSION == 100
extern s16 D_00135DAC;

s32 func_000DCE84(s32 a0, s16 a1, s32 a2, s32 a3, s32 a4) {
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
    register s32 t;

    if (D_0013ABC8 == 0 || (*(u8 **)D_0013ABBC) == 0) {
        return -1;
    }
    ret = -1;
    idx = 0;
    base = *(u8 **)D_0013ABBC;
    total = D_0013ABC8;
    while ((u32)D_0013ABD0 < total) {
        recLen = base[D_0013ABD0++];
        flag = (((u16)recLen >> 7) ^ 1) & 1;
        recLen &= ~0x80;
        if (recLen <= 0) {
            return ret;
        }
        hdr = base[D_0013ABD0++];
        keyLen = hdr & 0x1F;
        if (keyLen < 0) {
            return ret;
        }
        if (keyLen == 0) {
            D_0013ABD0 = recLen + D_0013ABD0 - 1;
            continue;
        }
        if (a0 != -1) {
            if (idx++ == a0) {
                D_0013ABD0 -= 2;
                return ((u32)D_0013ABD0 < total) ? 1 : ret;
            }
            D_0013ABD0 = recLen + D_0013ABD0 - 1;
            continue;
        }
        func_000AF820(keyLen, (s32)(base + D_0013ABD0), (s32)buf);
        buf[keyLen] = 0;
        D_0013ABD0 += keyLen;
        valLen = (u16)recLen - (u16)keyLen - (u16)flag - 1;
        if (a3 != 0) {
            valLen = func_000DE69C(buf, keyLen, hdr, base + D_0013ABD0, valLen, (u8 *)a3);
            ((u8 *)a3)[valLen] = 0;
        }
        D_0013ABD0 = (recLen - keyLen - flag) + D_0013ABD0 - 1;
        if (a2 != 0) {
            if (a1 != 0) {
                t = func_000B0380(1, (s32)buf, keyLen, a2);
                D_00135DAC = t;
                keyLen = t;
            } else {
                func_000AF820(keyLen, (s32)buf, a2);
            }
            ((u8 *)a2)[keyLen] = 0;
        }
        ret = 1;
        break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000DCE84);
#endif

extern s32 func_000DD210(s16);

s32 func_000DD210(s16 a) {
    s32 r;
    if ((*(u32*)&D_0013ABC0) - (*(u32*)&D_0013ABC8) < a) {
        r = 0;
    } else {
        r = 1;
    }
    return r;
}

extern s32 func_000DD26C();

s32 func_000DD26C() {
    u32 i;
    u8* p;
    u32 end;
    u32 n;
    s16 x;
    s16 y;
    p = (*(u8**)D_0013ABBC);
    end = (*(u32*)&D_0013ABC8);
    i = 0;
    do {
        x = p[i] & ~0x80;
        y = p[i + 1];
        if (y == 0) {
            n = x + i + 1;
            ((void(*)(u32,u8 *,u8 *))func_000AF820)(end - n, p + n, p + i);
            end = end - x - 1;
        } else {
            i = x + i + 1;
        }
    } while (i < end);
    (*(u32*)&D_0013ABC8) = end;
    return (*(u32*)&D_0013ABC0) - (*(u32*)&D_0013ABC8);
}

extern s16 func_000DD38C_v100(s16, s32) __asm__("func_000DD38C");

s16 func_000DD38C_v100(s16 a, s32 b) {
    s16 r;
    r = -1;
    if ((*(s32*)D_0013ABBC)) {
        r = ((s32(*)(s32,s32,u8 *,s32))func_000DD3F8)(a, b, D_0013ABB8, 1);
    }
    return r;
}

#if FW_VERSION == 100
extern u8 D_00137FAB;
extern s16 D_00138016;
extern s16 D_00138018;
extern u8 D_00137FD4[];
extern void func_000B586C(void);
extern s32 func_000DE56C();

s32 func_000DD3F8(s16 a0, u8 *a1, void *a2_, s16 a3) {
#define a2 ((DictState_F6580 *)a2_)
    u32 off;
    u8 *base;
    u32 size;
    s16 *idxTbl16;
    s32 *idxTbl32;
    s16 argLen;
    s16 isUserDict;
    u8 posMask[0x10];
    s16 ret;
    s16 idx;
    s16 cmp;
    u8 *keyPtr;
    u8 *prevKeyPtr;
    u8 prevKeyBuf[0x10];
    s16 prevKeyLen;
    s16 keyLen;

    argLen = func_000AF598(a1);
    ret = -1;
    base = a2->base;
    isUserDict = 1;
    if (base != (*(u8 **)D_0013ABBC)) {
        isUserDict = 0;
    }
    if ((isUserDict || a2->fd == -2) && base == 0) {
        return ret;
    }
    idx = 0;
    off = 0;
    size = a2->size;
    prevKeyPtr = 0;
    keyPtr = 0;
    prevKeyBuf[0] = 0;
    prevKeyLen = 0;
    if (a2->f0 != 0) {
        idxTbl16 = 0;
        idxTbl32 = (s32 *)a2->idxTbl;
    } else {
        idxTbl16 = a2->idxTbl;
        idxTbl32 = 0;
    }
    if (argLen <= 0 || argLen >= 0x11) {
        return ret;
    }
    func_000B586C();
    if (a3 == 0 && a0 == 2) {
        func_000AF7DC((s32)posMask, 4);
    }
    cmp = -1;
    if (a0 == 2 || a2->targetIdx == 0 || a2->targetIdx <= a2->curIdx) {
        if (a2->idxTbl != 0) {
            s32 startOff;
            a2->curIdx = 0;
            a2->curOff = 0;
            startOff = -1;
            if (isUserDict) {
                if (a2->f0 != 0) {
                    startOff = idxTbl32[a1[0]];
                } else {
                    startOff = idxTbl16[a1[0]];
                }
            } else {
                u8 *mapTbl = (u8 *)a2->idxTbl - 0x100;
                if (a2->f0 != 0) {
                    startOff = idxTbl32[mapTbl[a1[0]]];
                } else {
                    startOff = idxTbl16[mapTbl[a1[0]]];
                }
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
        s32 pad64;
        s16 recLen;
        s16 flag;
        s16 rawKeyLen;
        u8 hdr;
        if (!isUserDict && a2->fd != -2) {
            s16 valLen;
            if (off >= a2->bufStart && off < a2->bufStart + a2->bufLen) {
                valLen = a2->buf[off - a2->bufStart] + 1;
            } else {
                valLen = 0x80;
            }
            if (valLen + off > a2->size) {
                valLen = a2->size - off;
            }
            if (off >= a2->bufStart && valLen + off <= a2->bufStart + a2->bufLen) {
                base = a2->buf + (off - a2->bufStart);
            } else {
                if (a2->seekFn(a2->fd, a2->fileOff + off, 0) == -1) {
                    return -1;
                }
                valLen = a2->readFn(a2->fd, a2->buf, a2->bufCap);
                if (valLen <= 0) {
                    return -1;
                }
                base = a2->buf;
                a2->bufStart = off;
                a2->bufLen = valLen;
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
        if (keyLen < 0) {
            return ret;
        }
        if (keyLen == 0) {
            off += recLen;
            continue;
        }
        if (keyLen == 1 && base[locOff + 1] == 0xFF) {
            rawKeyLen = keyLen;
            keyPtr = prevKeyPtr;
            if (keyPtr == 0) {
                return ret;
            }
            keyLen = prevKeyLen;
        } else {
            if (a0 == 2) {
                cmp = func_000DE56C((s32)a1, (s32)(base + locOff + 1), argLen, keyLen);
            } else {
                cmp = func_000DE56C((s32)(base + locOff + 1), (s32)a1, keyLen, argLen);
            }
            keyPtr = base + locOff + 1;
            if (!isUserDict && a2->fd != -2) {
                func_000AF820(keyLen, (s32)keyPtr, (s32)prevKeyBuf);
                prevKeyPtr = prevKeyBuf;
            } else {
                prevKeyPtr = keyPtr;
            }
            prevKeyLen = keyLen;
        }
        if (cmp == 0) {
            s16 valLen;
            u8 valBuf[0x40];
            valLen = 0;
            if (a0 == 4) {
                if (keyLen < argLen) {
                    goto next_rec;
                }
                ret = 1;
            } else if (a0 == 2) {
                if (argLen < keyLen) {
                    if (ret != 1) {
                        ret = 0;
                    }
                    goto next_rec;
                }
                ret = 1;
            }
            if (a3 != 0) {
                if (a0 != 2) {
                    valLen = (u16)recLen - (u16)rawKeyLen - (u16)flag - 1;
                    valLen = func_000DE69C(keyPtr, keyLen, hdr, base + (rawKeyLen + locOff) + 1, valLen, valBuf);
                }
                D_00137FAA |= 8;
                D_00137FAB |= 8;
            } else {
                D_00137F9E = flag ? base[recLen + locOff - 1] : 1;
                if (D_00137F9E > 0) {
                    if (D_00137F9E < 0x22) {
                    } else {
                    }
                }
                func_000DEA0C();
                if (a0 != 2) {
                    valLen = (u16)recLen - (u16)rawKeyLen - (u16)flag - 1;
                    if (!isUserDict) {
                        if (hdr & 0xE0) {
                            valLen = func_000DE69C(keyPtr, keyLen, hdr, base + (rawKeyLen + locOff) + 1, valLen, valBuf);
                        } else {
                            valLen = func_000B45A0(base + locOff - 1, keyPtr, keyLen, valLen, base + (rawKeyLen + locOff) + 1, valBuf);
                        }
                    } else {
                        valLen = func_000DE69C(keyPtr, keyLen, hdr, base + (rawKeyLen + locOff) + 1, valLen, valBuf);
                    }
                } else {
                    func_000B5EA8((u8 *)&D_00137FA8, posMask);
                }
            }
            if (a0 == 3) {
                D_00138016 = keyLen;
                D_00138018 = valLen;
                func_000AF820(valLen, (s32)valBuf, (s32)D_00137FD4);
                D_00137FD4[D_00138018] = 0;
                ret = off;
            }
next_rec:
            a2->curIdx = idx;
            a2->curOff = off + recLen;
            if (!isUserDict) {
                a2->savedKeyLen = prevKeyLen;
                if (a2->fd != -2) {
                    if (rawKeyLen != 1 || base[locOff + 1] != 0xFF) {
                        func_000AF820(prevKeyLen, (s32)prevKeyBuf, (s32)a2->savedKey);
                        a2->savedKeyPtr = a2->savedKey;
                    }
                } else {
                    a2->savedKeyPtr = prevKeyPtr;
                }
                a2->savedCmp = cmp;
            }
            if (keyLen != argLen && a0 == 4) {
                goto adv;
            }
            if ((a3 != 0 && idx >= a2->targetIdx) || (a3 == 0 && a0 != 2 && idx >= a2->targetIdx)) {
                D_00138018 = valLen;
                func_000AF820(valLen, (s32)valBuf, (s32)D_00137FD4);
                D_00137FD4[D_00138018] = 0;
                a2->targetIdx = idx;
                break;
            }
            idx++;
        } else {
            if (keyPtr == 0) {
                break;
            }
            if (keyPtr[0] > a1[0]) {
                break;
            }
        }
adv:
        off += recLen;
    }
    if (a0 == 2 && a3 == 0) {
        func_000AF820(4, (s32)posMask, (s32)(u8 *)&D_00137FA8);
    }
    return ret;
#undef a2
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000DD3F8);
#endif

#if FW_VERSION == 100
s32 func_000DE0D0(u8 *a0, u8 *a1, s32 a2, s32 *a3) {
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
    s16 cmp;
    s16 flag;
    s16 pos;
    u8 hdr;
    u8 buf[0x40];

    len0 = func_000AF598(a0);
    len1 = func_000AF598(a1);
    recLen = 0;
    total = D_0013ABC8;
    base = *(u8 **)D_0013ABBC;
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
        cmp = func_000DE56C((s32)ptr, (s32)a0, keyLen, len0);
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
        valLen = func_000DE69C(base + off + 1, keyLen, hdr, ptr, valLen, buf);
        if (valLen != len1) {
            continue;
        }
        cmp = func_000DE56C((s32)buf, (s32)a1, valLen, len1);
        if (cmp != 0) {
            continue;
        }
        pos = flag ? *(ptr + recLen - keyLen - 2) : 6;
        if (pos == a2) {
            if (a3 != 0) {
                *a3 = idx - 1;
            }
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0D1F5C", func_000DE0D0);
#endif
#endif
