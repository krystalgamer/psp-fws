/* compiler[100]: 1.5.1 */
/* lang: c */
/* cflags[100]: -O0 -g */
#include "common.h"
#include "paf_decls.h"
#ifndef M2C_AT
#define M2C_AT(expr, T, N) (((struct { u8 pad[N]; T f; } *)(expr))->f)
#endif
typedef struct { u8 pad[0xB]; u8 fB; u16 fC; } PafOffBC;
typedef struct { u8 pad[0xD]; u8 fD; u16 fE; } PafOffDE;

#if FW_VERSION == 100
void func_000EC3B8(s16 arg0) {
    if ((s16) D_00176156 != 8) {
        func_000EC8E0(0);
        func_001454B4();
        D_0017613E = D_00176C45;
        D_00176148 = 0;
        func_000EC630(D_00176140);
    }
    if (arg0 == 0) {
        if (D_0017613E == D_00176148) {
            func_000EC630(1);
            if (D_0017613E == D_00176148) {
                D_0017613E = 0;
            }
        }
        D_0017613E = func_000F1064(D_0017613E);
    } else {
        D_0017613E = func_000F0FCC(D_0017613E);
        if (D_0017613E == 0) {
            D_0017613E = D_00176148;
        }
    }
    func_000EC4D8();
}

void func_000EC4D8(void) {
    s16 sp0;

    D_00176156 = 8;
    sp0 = -1;
    if ((s16) D_00176310 > (s16) D_00176142) {
        sp0 = func_000FA9B8(0, D_00176148, ((u16) D_00176310 - (u16) D_00176142) & 0xFFFF);
    }
    if (sp0 != 0) {
        D_00176140 = 0;
        D_00176142 = 0;
        D_00176148 = (s16) D_00177EA6;
        D_00177EA8 = M2C_AT((((s16) D_00177EA6 * 2) + (u8 *) &D_00177EA0), u16, 0xA);
        sp0 = func_000FA9B8(0, D_00176148, (u16) D_00176310);
        if (sp0 != 0) {
            D_0017613E = D_00177EA6 = D_00176148 = sp0;
            D_00177EA8 = M2C_AT((((s16) D_00177EA6 * 2) + (u8 *) &D_00177EA0), u16, 0xA);
        }
    }
    D_0017618C = 0;
    D_0017618A = 0;
    func_000FA4F4();
}

typedef struct Q88X Q88X; struct Q88X { s32 a, b, c; };
typedef struct Q88Z4 Q88Z4; struct Q88Z4 { u8 p[4]; u8 a; };
typedef struct Q88Z7 Q88Z7; struct Q88Z7 { u8 p[7]; u8 a; };
extern u8 D_00176C40[];
extern u8 D_00176C70[];

void func_000EC630(s16 a) {
    u8 x;
    s16 y;
    s16 i;
    if (D_00176140 != 0) {
        x = ((u8 *) &D_00176C44)[a];
        y = ((u8 *) &D_00176C77)[a];
        if (D_00176140 > a) {
            D_00176148 = D_00176148 + x;
        } else {
            D_00176148 = D_00177EA6;
        }
        if (D_00176140 <= a) {
            D_00176140 = 0;
            (*(s16*)&D_00176142) = 0;
            return;
        }
        D_00176140 = (*(u16*)&D_00176140) - a;
        func_000CA2D4(D_00176140 * 12, &((Q88X*)&D_0017664C)[a], ((Q88X*)&D_0017664C));
        func_000CA2D4(D_00176140, &((s8 *) &D_00176CE7)[a], ((s8 *) &D_00176CE7));
        (*(s16*)&D_00176142) = D_00176142 - y;
        func_000CA2D4((*(s16*)&D_00176142), &((u8 *) &D_001765E4)[y], ((u8 *) &D_001765E4));
        for (i = 1;; i++) {
            if (i > D_00176140) break;
            ((u8 *) &D_00176C44)[i] = ((Q88Z4 *)(i + a + (s32)D_00176C40))->a - x;
            ((u8 *) &D_00176C77)[i] = ((Q88Z7 *)(i + a + (s32)D_00176C70))->a - y;
        }
    }
}

void func_000EC86C(s16 arg0) {
    D_00176148 = 0;
    D_0017618C = 0;
    D_0017618A = 0;
    D_0017613E = (s16) D_00176C45;
    func_000EC630(1);
    D_00176156 = 8;
    func_000E9E30(arg0);
}

void func_000EC8E0(s16 arg0) {
    s16 i;

    for (i = arg0; i < 0x1E; i++) {
        M2C_AT(&D_00178110[i], u16, 0xA) = 0;
    }
}

void func_001448F8(void) {
    func_000E9414();
}

s16 func_000EC978(void) {
    D_00178104 = func_000ECA10(D_00178106);
    func_001449CC();
    if (D_00178106 == 1) {
        func_000FA4F4();
    }
    return D_00178104;
}

void func_001449CC(void) {
    func_000EF684_v100();
    D_00176156 = 0;
}

s32 func_000ECA10(u8 arg0) {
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

s32 func_000ECA88(void *arg0) {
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

u8 func_000ECE20(s16 arg0) {
    u16 sp2;
    s16 sp4;
    s16 sp6;
    s16 sp8;
    sp8 = 0;
    D_00178118 = 0;
    if (D_00178116 == 0) {
    } else if (D_00178119 != 0) {
        if ((*(s16 *) &D_00176156 != 2) && (*(s16 *) &D_00176156 != 7)) {
        } else {
            if ((D_0017618A != 0) && (arg0 == 0)) {
                sp2 = ((PafOffBC *)((D_0017618A * 0xC) + (u8 *) &D_00177550))->fC;
                sp6 = D_00176C45 - ((PafOffBC *)((D_0017618A * 0xC) + (u8 *) &D_00177550))->fB;
                sp4 = 0;
            } else {
                sp2 = ((PafOffDE *)((arg0 * 0xC) + (u8 *) &D_00176640))->fE;
                sp6 = ((&D_00176C45)[arg0] - *((u8 *) &D_00176C44 + arg0)) - ((PafOffDE *)((arg0 * 0xC) + (u8 *) &D_00176640))->fD;
                sp4 = (s16) *((u8 *) &D_00176C44 + arg0);
            }
            if (sp2 & 0x400) {
            } else if (sp6 >= 0x11) {
            } else {
                switch (D_00178119 & 1) {
                default:
                if ((D_0017618A == 0) && (D_00178119 != 3)) {
                        goto block_20;
                    }
                    D_00177E96 = sp2;
                    func_000CA2D4(sp6, sp4 + (u8 *) &D_00177C74, &D_0017809E);
                    *((u8 *) &D_0017809E + sp6) = 0;
                    if (func_000D324C(1) == 0) {
                        D_00178118 = 1;
                    }
                    break;
                case 0:
block_20:
                if (arg0 == 0) {
                    if (D_0017618A == 0) {
                    } else if (D_00178119 & 0xC0) {
                    } else {
                        if (D_00178119 & 4) {
                            sp8 = 4;
                        }
                        if (D_00178119 & 8) {
                            sp8 = 3;
                        }
                        if (func_000D324C(sp8) == 0) {
                        } else {
                            sp6 = D_00176C45 - D_0017755B;
                            D_00177E96 = D_0017755C;
                            func_000CA2D4(sp6, &D_00177C74, &D_0017809E);
                            *((u8 *) &D_0017809E + sp6) = 0;
                            if (func_000D324C(sp8) == 0) {
                                D_00178118 = 1;
                            }
                        }
                    }
                }
                    break;
                }
            }
        }
    }
    D_00178119 = 0;
    return D_00178118;
}

extern u16 D_0017755C;
extern u8 D_0017755B;
extern u8 D_0017664D;
extern u16 D_00177E96;

s32 func_000ED1B0(void) {
    u16 attr;
    s16 len;

    D_00178119 = 0;
    D_00178118 = 0;
    if (D_00178116 == 0) {
        goto ret;
    }
    if ((D_00178117 & 2) && D_0017615A == 0 && (s16)D_00176156 >= 2 && (s16)D_00176156 != 8 && (s16)D_00176156 != 3) {
    if (((PafOffBC *)((u8 *)&D_00177550 + D_0017618A * 0xC))->fC & 0x200) {
        D_00178119 = 3;
        goto ret;
    }
    if (D_0017618A != 0 && (D_0017755C & 0x1000)) {
        D_00178118 = 1;
        goto ret;
    }
    if (D_0017618A != 0) {
        attr = ((PafOffBC *)((u8 *)&D_00177550 + D_0017618A * 0xC))->fC;
        len = ((PafOffBC *)((u8 *)&D_00177550 + D_0017618A * 0xC))->fB;
    } else {
        attr = D_0017664E;
        len = D_0017664D;
    }
    if (attr & 0x1000) {
        D_00178119 = 8;
        goto ret;
    }
    if (!(attr & 0x400) && len <= 0) {
        len = D_00176C45;
        if (len >= 0x11) {
            goto ret;
        }
        D_00177E96 = attr;
        func_000CA2D4(len, (s32)&D_00177C74, (s32)&D_0017809E);
        ((u8 *)&D_0017809E)[len] = 0;
        if (func_000D324C(3) == 0) {
            D_00178119 = 4;
            goto ret;
        }
        if (func_000D324C(0) == 0) {
            D_00178119 |= 1;
            if (D_0017618A != 0) {
                D_00178119 |= 2;
            }
        }
        if (D_0017618A != 0) {
            if (D_0017755B != 0) {
                goto ret;
            }
            D_00177E96 = D_0017755C;
            if (func_000D324C(3) == 0) {
                D_00178118 = 1;
                D_00178119 = 0;
            }
        }
    }
    }
ret:
    return D_00178118;
}

void func_000ED4BC(s16 arg0) {
    s16 saved615A;
    u8 saved8118;

    if (arg0 > 0x1E) {
        arg0 = 0x1E;
    }
    saved615A = D_0017615A;
    saved8118 = D_00178118;
    func_000ED560(arg0, 0);
    if (D_00178116 != 0) {
        func_000ED560(arg0, 1);
    }
    D_0017615A = saved615A;
    D_00178118 = saved8118;
}

typedef struct { u8 pad[0xA]; s16 v; } OffAS_ED560;
typedef struct {
    u8 f0;
    u8 f1;
    u16 f2;
    u16 f4;
    u8 pad6[6];
} Rec_EDB10;

extern u8 D_00178116;
extern u8 D_00178118;
extern s16 D_0017615A;
extern u8 D_00178156[];
extern u8 D_00178174[];
extern u8 D_001781B6;
extern u8 D_001781B7;
extern s16 D_00178194;
extern s16 D_00178198;
extern u8 *D_0017819C;
extern u8 *D_001781A0;
extern Rec_EDB10 *D_001781A4;
extern s16 D_00178196;
extern s16 D_001781B4;
extern s16 D_001781A8;
extern s16 D_001781AA;
extern u8 *D_001781AC;
extern u8 *D_001781B0;
extern s16 D_00176174;
extern u8 D_00175F0C[];
extern u8 D_00175F0D[];
extern u8 D_00175ED9[];
extern u8 D_00175EDA[];
extern u8 D_0017657C[];
extern u8 D_00176C46[];

extern void func_000EDA7C(void);

void func_000ED560(s16 a0, s16 a1) {
    s16 i;
    s16 idx;

    for (i = 0; i < a0; i++) {
        D_00178192 = (((OffAS_ED560 *)((u16 *)D_00178110 + i))->v >> 8) & 0xFF;
        if ((((OffAS_ED560 *)((u16 *)D_00178110 + i))->v & 0x20) != 0) {
            D_00178192 |= 0x100;
        }
        if (a1 != 0) {
            D_00178192 &= 0x1EC;
        } else {
            D_00178192 &= 0x13;
            if (D_00178116 == 0) {
                D_00178192 = 0;
            }
        }
        if ((*(s16 *)&D_00178192) != 0) {
            D_00178118 = 0;
            D_0017615A = 0;
            if ((D_00178192 & 0x20) != 0) {
                D_0017615A = (((OffAS_ED560 *)((u16 *)D_00178110 + i))->v >> 6) & 3;
                if ((D_00178192 & 0x80) != 0) {
                    D_00178118 = 1;
                }
            }
            D_001781B6 = D_00178156[i];
            D_001781B7 = D_00178174[i];
            idx = i;
            D_00178194 = ((u8 *)&D_00176C45)[idx] - ((u8 *)&D_00176C44)[idx];
            D_00178198 = ((u8 *)&D_00176C78)[idx] - ((u8 *)&D_00176C77)[idx];
            D_0017819C = (u8 *)((s32)((u8 *)&D_00176C44)[idx] + (s32)&D_00177C74);
            D_001781A0 = (u8 *)((s32)((u8 *)&D_00176C77)[idx] + (s32)&D_001765E4);
            D_001781A4 = (Rec_EDB10 *)(idx * 0xC + (s32)&D_0017664C);
            D_00178196 = D_001781A4->f1;
            if (D_0017615A != 0) {
                if (i == 0) {
                    D_001781B4 = D_00176C46[0] - D_00176C45;
                    D_001781A8 = D_00175F0D[D_00176174] - D_00175F0C[D_00176174];
                    D_001781AA = D_00175EDA[D_00176174] - D_00175ED9[D_00176174];
                    D_001781AC = (u8 *)((s32)D_00175F0C[D_00176174] + (s32)&D_001763E5);
                    D_001781B0 = (u8 *)((s32)D_00175ED9[D_00176174] + (s32)D_0017657C);
                } else {
                    D_001781B4 = D_00176C46[idx] - ((u8 *)&D_00176C45)[idx];
                    if (idx == 0) {
                        D_001781A8 = D_00175F0D[i] - D_00175F0C[i];
                        D_001781AA = D_00175EDA[i] - D_00175ED9[i];
                        D_001781AC = (u8 *)((s32)D_00175F0C[i] + (s32)&D_001763E5);
                        D_001781B0 = (u8 *)((s32)D_00175ED9[i] + (s32)D_0017657C);
                    } else {
                        D_001781A8 = ((u8 *)&D_00176C44)[idx] - ((u8 *)&D_00176C43)[idx];
                        D_001781AA = ((u8 *)&D_00176C77)[idx] - ((u8 *)&D_00176C76)[idx];
                        D_001781AC = (u8 *)((s32)((u8 *)&D_00176C43)[idx] + (s32)&D_00177C74);
                        D_001781B0 = (u8 *)((s32)((u8 *)&D_00176C76)[idx] + (s32)&D_001765E4);
                    }
                }
            }
            func_000EDA7C();
        }
    }
}


void func_000EDA7C(void) {
    if ((D_00178117 & 4) && (D_00178192 & 0x40)) {
        D_00178022 = 6;
        func_000EDB10();
    }
    if (D_00178192 & 0x20) {
        func_000EDE60();
    }
    if (D_00178192 & 0x10) {
        func_000EE510();
    }
}

extern Rec_EDB10 *D_001781A4;
extern s16 D_00178194;
extern s16 D_00178196;
extern s16 D_00178198;
extern u8 *D_0017819C;
extern u8 *D_001781A0;
extern u8 D_001780AF[];
extern s16 D_00177E9A;
extern s32 func_000DE8D0(u8);
extern s32 func_000D31B8(void);

s32 func_000EDB10(void) {
    s16 i;
    s16 cnt;
    s16 ret;
    u8 ch;
    s16 j;

    ret = -1;
    if ((D_001781A4->f2 & 0x200) && func_000DE8D0(D_0017819C[D_00178194 - 1]) == 1) {
        D_00178194 -= D_001781A4->f1;
        D_00178196 = 0;
        D_00178198 = D_001781A4->f0;
    }
    if (D_00178194 >= 2 && D_00178194 < 0x11) {
        if (D_00178194 == 2 && (D_0017819C[1] == 0xDE || D_0017819C[1] == 0xDF)) {
            goto end;
        }
        if (D_00178198 >= 2 && D_00178198 < 0x33) {
            func_000CA2D4(D_00178194, (s32)D_0017819C, (s32)&D_0017809E);
            func_000CA2D4(D_00178198, (s32)D_001781A0, (s32)D_001780AF);
            ((u8 *)&D_0017809E)[D_00178194] = D_001780AF[D_00178198] = 0;
            if (func_000FB18C((u8 *)&D_0017809E, D_00178194, 0) != 0) {
                goto end;
            }
            for (j = 0; j < D_00178194; j++) {
                if (!(func_000FAF28(((u8 *)&D_0017809E)[j]) & 0x2C)) {
                    break;
                }
            }
            if (j == D_00178194) {
                goto end;
            }
            i = 0;
            cnt = 0;
            while (((u8 *)&D_0017809E)[i] != 0) {
                ch = D_0017819C[i];
                if ((ch >= 0x21 && ch < 0x42) || ch == 0x5F || ch == 0xB0) {
                    cnt++;
                    i++;
                } else {
                    break;
                }
            }
            if (cnt == D_00178194) {
                goto end;
            }
            D_00177E9A = 0;
            if (func_000D31B8() == 0) {
                D_001781A4->f2 = 0x4000;
            }
            ret = 0;
        }
    }
end:
    return ret;
}

extern u8 D_00178117;
extern u8 D_00177E92;
extern u16 D_00177E94;
extern u16 D_00177E96;
extern u16 D_00177E98;
extern u16 D_00177E9C;
extern s16 D_00177E9E;
extern u8 D_001780F3[];

extern s32 func_000FB18C(u8 *, s16, s16);
extern void func_000D2DE4(void);
extern void func_000D354C(s16);

s32 func_000EDE60(void) {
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
    D_00177E9A = 0;
    if (D_00178118 != 0) {
        D_00177E9A = 1;
    }
    if (D_00177E9A == 0 && (D_00178117 & 1) == 0) {
        goto end;
    }
    switch (D_0017615A) {
    case 1:
        D_00177E92 = D_001781A4->f0;
        D_00177E94 = D_00178196;
        D_00177E96 = D_001781A4->f2;
        D_00177E98 = D_001781A4->f4;
        tailKey = D_00178194 - D_00177E94;
        keyOff = 0;
        break;
    case 2:
    case 3:
        D_00177E92 = D_001781A4[1].f0;
        D_00177E94 = D_001781A4[1].f1;
        D_00177E96 = D_001781A4[1].f2;
        D_00177E98 = D_001781A4->f4;
        tailKey = D_001781B4 - D_00177E94;
        keyOff = D_00178194;
        break;
    }
    if ((D_00177E96 & 0x400) != 0) {
        D_00177E96 = 0x8000;
    }
    totalKey = tailKey;
    totalOut = D_00177E92;
    if (D_0017615A == 1) {
        totalKey += D_001781A8;
        totalOut += D_001781AA;
    } else if (D_0017615A == 2) {
        totalKey += D_00178194;
        totalOut += D_00178198;
    } else if (D_0017615A == 3) {
        totalKey += D_001781A8 + D_00178194;
        totalOut += D_001781AA + D_00178198;
    }
    if (totalKey < 0x11 && totalOut < 0x33) {
        keyPos = outPos = 0;
        if ((D_0017615A & 1) != 0) {
            func_000CA2D4(keyPos = D_001781A8, (s32)D_001781AC, (s32)((u8 *)&D_0017809E));
            func_000CA2D4(outPos = D_001781AA, (s32)D_001781B0, (s32)D_001780AF);
            outOff = 0;
        }
        if ((D_0017615A & 2) != 0) {
            func_000CA2D4(D_00178194, (s32)D_0017819C, (s32)(((u8 *)&D_0017809E) + keyPos));
            keyPos += D_00178194;
            func_000CA2D4(D_00178198, (s32)D_001781A0, (s32)(D_001780AF + outPos));
            outPos += D_00178198;
            outOff = D_00178198;
        }
        func_000CA2D4(tailKey, (s32)(D_0017819C + keyOff), (s32)D_001780F3);
        func_000CA2D4(tailKey, (s32)(D_0017819C + keyOff), (s32)(((u8 *)&D_0017809E) + keyPos));
        keyPos += tailKey;
        flags = 0;
        if ((D_00178192 & 0xC) != 0) {
            D_00177E9E = (D_001781B7 & 0xF) + 1;
            (*(s16 *)&D_00177EA0) = ((D_001781B7 >> 4) & 0xF) + 1;
            if (keyPos <= D_00177E9E) {
                flags = 1;
            }
            if ((*(s16 *)&D_00177EA0) > D_00177E9E && keyPos < (*(s16 *)&D_00177EA0)) {
                flags |= 2;
            }
            if (flags != 0) {
                D_00177E9C = D_00177E9E - keyPos;
                func_000CA2D4(keyPos, (s32)((u8 *)&D_0017809E), (s32)((u8 *)&D_001780E2));
                func_000CA2D4((*(s16 *)&D_00177E9C), (s32)(D_0017819C + keyOff + tailKey), (s32)(((u8 *)&D_001780E2) + keyPos));
                ((u8 *)&D_001780E2)[D_00177E9E] = 0;
            }
        }
        func_000CA2D4(D_00177E92, (s32)(D_001781A0 + outOff), (s32)(D_001780AF + outPos));
        outPos += D_00177E92;
        D_001780F3[tailKey] = ((u8 *)&D_0017809E)[keyPos] = D_001780AF[outPos] = 0;
        if (func_000FB18C(((u8 *)&D_0017809E), keyPos, 0) != 0) {
            goto end;
        }
        func_000D2DE4();
        if (flags != 0) {
            func_000D354C(flags);
        }
        ret = 0;
    }
end:
    return ret;
}


s32 func_000EE4B0(void) {
    s32 sp0;

    func_000CA290((s32) &D_0017802C, 4);
    D_0017802E = 4;
    if (func_000D3968() != 0) {
        sp0 = -1;
    } else {
        sp0 = 0;
    }
    return sp0;
}

extern s16 D_00178194;
extern s16 D_00178196;
extern u8 *D_0017819C;
extern u8 *D_001781A0;
extern u8 D_00177E92;
extern u16 D_00177E94;
extern u16 D_00177E96;
extern u16 D_00177E98;
extern u16 D_00177E90;
extern s16 D_00177EA2;
extern u8 D_001780AF[];
extern u8 D_001781B6;
extern u16 D_00177E9C;
extern u8 D_001780F3[];
extern s16 D_00178022;
extern s16 D_00177E9A;
extern void func_000D3798(void);
extern s32 func_000D31B8(void);
extern void func_000D2B68(void);
extern void func_000D354C(s16);

s32 func_000EE510(void) {
    s16 len;
    s16 klen;
    s16 ret;
    s16 mode;

    ret = -1;
    D_00177E92 = D_001781A4->f0;
    D_00177E94 = D_00178196;
    D_00177E96 = D_001781A4->f2;
    D_00177E98 = D_001781A4->f4;
    D_00177E96 &= ~0x400;
    len = D_00178194 - D_00177E94;
    if (len <= 0 || len >= 0x11 || D_00177E92 == 0 || D_00177E92 >= 0x33) {
        if ((D_00177E96 & 0x2800) == 0x2800) {
            D_00177E90 = D_00177E96 & 0x1FF;
            func_000D3798();
        } else if (D_00177E96 & 0x2000) {
            D_00177EA2 = (s8)D_00177E96;
            func_000D3798();
        }
        goto end;
    }
    func_000CA2D4(len, (s32)D_0017819C, (s32)&D_0017809E);
    ((u8 *)&D_0017809E)[len] = 0;
    func_000CA2D4(D_00177E92, (s32)D_001781A0, (s32)D_001780AF);
    D_001780AF[D_00177E92] = 0;
    klen = (((u8)(D_001781B6 >> 4)) & 0xF) + 1;
    func_000CA2D4(klen, (s32)D_0017819C, (s32)&D_001780E2);
    ((u8 *)&D_001780E2)[klen] = 0;
    D_00177E9C = klen - len;
    (*(s16 *)&D_00177EA0) = (((u8)(D_001781B6 >> 4)) & 0xF) + 1;
    func_000CA2D4((*(s16 *)&D_00177EA0), (s32)D_0017819C, (s32)D_001780F3);
    D_001780F3[(*(s16 *)&D_00177EA0)] = 0;
    if ((D_00177E96 & 0x2800) == 0x2800) {
        D_00177E90 = D_00177E96 & 0x1FF;
        func_000D3798();
        func_000EE4B0();
    } else if (D_00177E96 & 0x2000) {
        D_00177EA2 = (s8)D_00177E96;
        func_000D3798();
        func_000EE4B0();
    } else if (D_00177E96 & 0x800) {
        if ((D_00178117 & 8) && len >= 2 && func_000FB18C((u8 *)&D_0017809E, len, 0) == 0) {
            D_00178022 = 6;
            D_00177E9A = 1;
            if (func_000D31B8() == 0) {
                D_001781A4->f2 = 0x4000;
            }
        }
        goto end;
    } else {
        if ((s16)((u16)D_00177E96 & (s16)0x8000) != 0) {
            goto end;
        }
        func_000D2B68();
    }
    mode = 0;
    if (D_00178192 & 1) {
        mode = 1;
    }
    if (D_00178192 & 2) {
        mode |= 2;
    }
    if (mode != 0) {
        func_000D354C(mode);
    }
    ret = 0;
end:
    return ret;
}

extern u16 D_0019D4CC[];
extern u8 D_00131AFE[];
extern u8 D_00131AAC[];
extern s16 D_0019D5F8[];
extern u8 D_0019D5F4[];
extern s32 func_000EEB64(u16);

s32 func_000EE910(u16 a0) {
    u16 i;
    u16 hi;
    u8 *p;
    u16 *tbl;

    i = 0;
    tbl = D_0019D4CC;
    while (tbl[i + 1] != 0) {
        if (tbl[i + 1] == a0) {
            return (s16)tbl[i];
        }
        i += 2;
    }
    hi = a0 >> 8;
    if (hi == 0x25 || hi == 0x24) {
        p = D_00131AFE;
    } else if (hi == 0x21) {
        p = D_00131AAC;
    } else {
        return func_000EEB64(a0);
    }
    while (1) {
        if (*p == 0xFF) {
            return func_000EEB64(a0);
        }
        if (*p++ != 0 && *p == (u8)a0) {
            p--;
            break;
        }
        p++;
    }
    i = 0;
    do {
        if (p < D_00131AAC + D_0019D5F8[i]) {
            break;
        }
        i++;
    } while (i < 3);
    if (i != 0) {
        i--;
    }
    return (s16)((D_0019D5F4[i] << 8) | *p);
}

s32 func_000EEB64(u16 arg0) {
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

void func_000EEC88(void) {
    D_00176D5E = D_00177EA6;
    do {
        D_00177C72 = 1;
        D_0017617E = func_000E1498();
        if (D_0017617E & 2) {
            func_000EEDA8();
        }
    } while (!(D_0017617E & 0x20));
    func_000E126C(0);
}

void func_000EED0C(void) {
    u16 sp0;

    D_0017613E = D_00177EA6;
    D_00176D5C = 0;
    D_00176D5A = 0;
    D_00177C62 = 0;
    D_0017618A = 0;
    D_0017618C = 0;
    func_000E126C(0);
    func_000EEC88();
    if (D_00176140 != 0) {
        sp0 = 2;
    } else {
        sp0 = 1;
    }
    D_00176156 = sp0;
}

extern u8 D_00176658[];
extern u8 D_00176CE8[];
extern u8 D_00176652[];
extern u8 D_0017ACB4[];
typedef struct { u8 pad[0xC]; u8 fC; u8 fD; u16 fE; } S6640_EEDA8;

extern s16 D_00176D58;
extern s16 D_0017614A;
extern s16 D_0017614C;
extern u8 D_00176D19[];
extern u8 D_00176D1A[];
extern u8 D_00177C6A;
extern u8 D_00177C6B;
extern u16 D_00177C6C;


void func_000EEDA8(void) {
    s16 n;
    s16 len;
    u8 keyDiff;

    if (D_00176D58 == 0) {
        return;
    }
    n = D_00176140;
    len = D_00176142;
    if ((s16)D_00176156 == 8) {
        if (n >= 0x32 || len + D_00176D58 >= 0x65) {
            D_00176142 = ((u8 *)&D_00176C77)[D_0017614A];
            D_00176140 = D_0017614A;
            n = D_00176140;
            len = D_00176142;
        }
    } else {
        D_0017614A = D_00176140;
        D_0017614C = D_00176142;
    }
    if (D_00176140 != 0) {
        if (n < 0x32) {
            if (len + D_00176D58 > 0x64) {
            } else {
                goto skip_trunc;
            }
        }
            if (n >= 0x32 || len >= 0x64) {
                return;
            }
            n = 0;
            do {
                if (func_000F5210((s16)(D_00176D1A[n] << 8)) != 0) {
                    n++;
                    len++;
                }
                n++;
                len++;
            } while (len < 0x64);
            if (len >= 0x65) {
                n--;
                D_00176D19[n] = 0x20;
            }
            D_00176D58 = n;
            D_00177C6A = D_00176D58;
            D_00177C6B = 0;
            D_00177C6C = 0x8400;
    }
skip_trunc:;
    if (D_00176140 != D_0017614A) {
        func_000CA2D4((D_00176140 - D_0017614A) * 0xC, (s32)((u8 *)&D_0017664C + D_0017614A * 0xC), (s32)((u8 *)&D_00176658 + D_0017614A * 0xC));
        func_000CA2D4((s16)D_00176142 - D_0017614C, (s32)((u8 *)&D_001765E4 + D_0017614C), (s32)((u8 *)&D_001765E4 + (D_0017614C + D_00176D58)));
        func_000CA2D4(D_00176140 - D_0017614A, (s32)((u8 *)&D_00176CE7 + D_0017614A), (s32)((u8 *)&D_00176CE8 + D_0017614A));
    }
    ((S6640_EEDA8 *)(((u8 *)&D_00176640) + D_0017614A * 0xC))->fC = D_00177C6A;
    ((S6640_EEDA8 *)(((u8 *)&D_00176640) + D_0017614A * 0xC))->fD = D_00177C6B;
    ((S6640_EEDA8 *)(((u8 *)&D_00176640) + D_0017614A * 0xC))->fE = D_00177C6C;
    func_000CA2D4(4, (s32)D_0017ACB4, (s32)(D_00176652 + D_0017614A * 0xC));
    if ((*(s16 *)&D_00177EA0) > 0 && (*(s16 *)&D_00177EA0) < 0x11 && D_00177E9E <= (*(s16 *)&D_00177EA0)) {
        if (D_00177E9E == 0) {
            D_00177E9E = 1;
        }
        ((u8 *)&D_00176CE7)[D_0017614A] = ((((u8)(*(s16 *)&D_00177EA0) - 1) << 4) | ((u8)D_00177E9E - 1));
    } else {
        ((u8 *)&D_00176CE7)[D_0017614A] = 0;
    }
    if (D_00176140 != D_0017614A) {
        keyDiff = (u8)D_00176D5A - ((u8 *)&D_00176C44)[D_0017614A];
        for (n = D_00176140; n >= D_0017614A; n--) {
            ((u8 *)&D_00176C45)[n] = ((u8 *)&D_00176C44)[n] + keyDiff;
            ((u8 *)&D_00176C78)[n] = ((u8 *)&D_00176C77)[n] + (u8)D_00176D58;
            len = n;
            if (len < 10) {
                func_000CA3D0(((u8 *)&D_00175EAE) + len * 4, ((u8 *)&D_00175EB2) + len * 4);
            }
        }
    }
    D_00176140++;
    D_0017614A++;
    ((u8 *)&D_00176C44)[D_0017614A] = D_00176D5A;
    func_000CA2D4(D_00176D58, (s32)D_00176D1A, (s32)((u8 *)&D_001765E4 + D_0017614C));
    D_00176142 += D_00176D58;
    D_0017614C += D_00176D58;
    ((u8 *)&D_00176C77)[D_0017614A] = D_0017614C;
    len = D_0017614A;
    if (len < 11) {
        func_000CA3D0(((u8 *)&D_00177C66), ((u8 *)&D_00175EAE) + len * 4);
    }
    if ((s16)D_00176156 != 8 && D_00176140 == 1) {
        D_00176160 = D_00176C45;
        D_00176162 = D_00177E9E;
        D_00176166 = (*(s16 *)&D_00177EA0);
    }
}


void func_000EF4D8(s16 arg0) {
    s16 t;

    if (D_0017613E < 0x15) {
        arg0 = 0;
    }
    if (arg0 != 0) {
        while (D_00176140 > 0) {
            if (arg0 >= ((u8 *) &D_00176C44)[D_00176140]) {
                break;
            }
            D_00176140--;
        }
        if (D_00176140 > 0) {
            D_00176140--;
        }
        if (D_00176140 > 0) {
            D_00176140--;
        }
    }
    D_00176140 = 0;
    func_000EC8E0(D_00176140);
    D_00176D5C = ((u8 *) &D_00176C44)[D_00176140];
    D_00176D5A = D_00176D5C;
    D_00176142 = ((u8 *) &D_00176C77)[D_00176140];
    func_000E126C(0);
    t = D_00176140;
    if (t < 0xB) {
        func_000CA3D0((M2C_UNK *) ((u8 *) &D_00175EAE + t * 4), &D_00177C6E);
        func_000E126C(1);
    }
    D_0017616C = 0;
}

void func_000EF684_v100(void) {
    s16 i;

    D_00176D5C = 0;
    D_00176D5A = 0;
    D_00176142 = 0;
    D_00176140 = 0;
    D_0017616A = 0;
    D_0017618A = 0;
    D_0017618C = 0;
    D_00176168 = 0;
    D_00176164 = 0;
    D_00176166 = 0;
    D_00176162 = 0;
    D_00176160 = 0;
    D_0017613C = 0;
    D_0017613E = 0;
    D_0017613A = 0;
    D_00177EA6 = 0;
    D_00177EA8 = 0;
    D_0017615A = 0;
    D_00178118 = 0;
    D_00178119 = 0;
    D_00176148 = 0;
    for (i = 0; i < 4; i++) {
        ((u8 *) &D_00177C6E)[i] = ((u8 *) &D_00177C66)[i] = ((u8 *) &D_00175EAE)[i] = 0;
    }
    func_000EC8E0(0);
    D_00177DA8 = 0;
}

extern s16 D_00176192;
extern s16 D_0017616E;
extern s16 D_0017613A;
extern s16 D_0017613C;
extern u8 D_00175FA6[];
extern u8 D_0017600A[];
extern void func_000F04E8(s16, s16, s16);
extern void func_000F0588(s16, s16, s16);
typedef struct { u8 pad[0xA]; s16 v; } OffAS_EF7BC;

extern s16 D_00176180;
extern s16 D_00176182;
extern s16 D_00176170;
extern u16 D_0017810E;
extern u8 D_00177C75[];
extern u8 D_00176198;
extern u8 D_0017619A;

extern void func_000F9C60(void *, void *, s16, void *, void *, s16 *, s16 *, void *);

void func_000EF7BC(s16 a0) {
    s16 i;
    s16 insOff;
    s16 saved13A;
    s16 saved13E;
    s16 addLen;
    s16 remLen;
    s16 diff;
    u8 ch;

    saved13A = D_0017613A;
    insOff = D_00177EA8;
    saved13E = D_0017613E;
    func_000F9C60(&D_00176B14, &D_00176B7A, a0, D_00175FA6, D_0017600A, &D_00176180, &D_00176182, ((u8 *)&D_001760D2));
    if (D_00176180 == 0) {
        goto after_insert;
    }
    if ((s16)D_00177EA6 + D_00176180 >= 0x65 || (s16)D_00177EA8 + D_00176182 >= 0x97) {
fail_clear:
        D_0017613C = 0;
        D_0017613A = 0;
        goto clear_flag;
    }
    if (D_00176180 > D_00176182) {
        diff = D_00176170 - D_0017616E;
        i = D_00176180 - D_00176182;
        if ((D_0017810E & 8) == 0) {
            i *= 2;
        }
        if (i > diff) {
            goto fail_clear;
        }
    }
    if (D_0017613E < (s16)D_00177EA6) {
        insOff = ((OffAS_EF7BC *)((u16 *)&D_00177EA0 + D_0017613E))->v;
        func_000F04E8((s16)(D_0017613E + D_00176180), D_0017613E, (s16)(D_00177EA6 - D_0017613E));
        func_000CA2D4((s16)D_00177EA8 - insOff, (s32)((u8 *)&D_00177F74 + insOff), (s32)((u8 *)&D_00177F74 + (insOff + D_00176182)));
    }
    func_000CA2D4(D_00176180, (s32)D_00175FA6, (s32)((u8 *)&D_00177C74 + D_0017613E));
    func_000CA2D4(D_00176180 * 2, (s32)D_0017600A, (s32)((u8 *)&D_00177CDA + D_0017613E * 2));
    func_000CA2D4(D_00176182, (s32)&D_00176B14, (s32)((u8 *)&D_00177F74 + insOff));
    D_0017613A -= D_00176182;
    if (D_0017613C < D_00176182) {
        D_0017613C = 0;
    } else {
        D_0017613C = D_0017613C - D_00176182;
    }
    D_00177EA8 += D_00176182;
    if (D_00176182 != 0) {
        if ((s16)D_00177EA6 > D_0017613E) {
            for (i = D_00177EA6; i >= D_0017613E; i--) {
                ((OffAS_EF7BC *)((u16 *)&D_00177EA0 + (i + D_00176180)))->v =
                    (((OffAS_EF7BC *)((u16 *)&D_00177EA0 + i))->v != -1)
                        ? (((OffAS_EF7BC *)((u16 *)&D_00177EA0 + i))->v + D_00176182)
                        : -1;
            }
        }
        for (i = 0; i < D_00176180; i++) {
            ((OffAS_EF7BC *)((u16 *)&D_00177EA0 + (D_0017613E + i)))->v =
                (((u8 *)&D_001760D2)[i] != 0xFF)
                    ? (((u8 *)&D_001760D2)[i] + ((OffAS_EF7BC *)((u16 *)&D_00177EA0 + D_0017613E))->v)
                    : -1;
        }
        if (D_0017613E + D_00176180 >= (s16)D_00177EA6 + D_00176180) {
            ((OffAS_EF7BC *)((u16 *)&D_00177EA0 + (D_0017613E + i)))->v = D_00177EA8;
        }
    }
    if (D_0017613E < (s16)D_00177EA6 && ((OffAS_EF7BC *)((u16 *)&D_00177EA2 + D_0017613E))->v != -1 &&
        func_000F5380(((u8 *)&D_00177C74)[D_0017613E], D_00177C75[D_0017613E]) != 0) {
        ((OffAS_EF7BC *)((u16 *)&D_00177EA0 + (++D_0017613E)))->v = -1;
    }
    D_00177EA6 += D_00176180;
    D_0017613E += D_00176180;
    func_000F0588(0, (s16)(saved13A - D_0017613A), D_0017613A);
after_insert:
    if (D_00176198 != 0 && D_0017619A != 0) {
        ch = ((u8 *)&D_00177C74)[saved13E];
        if (ch == 0xDE || ch == 0xDF) {
clear_flag:
            D_00176198 = 0;
            return;
        }
        diff = D_00176190 - D_00176192;
        if (diff != 0) {
            goto clear_flag;
        }
        i = D_00176190 - D_0017618E;
        remLen = D_00176194 - D_00176190;
        if (i != 0) {
            func_000CA2D4(remLen, (s32)(((u8 *)&D_00176514) + (*(s16 *)&D_00176190)), (s32)(((u8 *)&D_00176514) + D_0017618E));
            D_00176190 = D_0017618E;
            D_00176194 -= i;
        }
        func_000CA804(0, saved13E, D_00176180, (s32)D_00175FA6, (s32)&addLen);
        if (addLen != 0) {
            ((void (*)(s16, s16, s16, void *))func_000F0420)(0, addLen, remLen, D_00175FA6);
            D_0017618E = D_00176190;
        }
        ((u8 *)&D_00176514)[(*(s16 *)&D_00176194)] = 0;
        D_00176192 = D_00176190 - diff;
    }
}


typedef struct { u8 pad[0xA]; s16 v; } OffA_F0008;
extern u8 D_00177C73[];
extern u8 D_00177C74[];

void func_000F0008(void) {
    s16 i;
    s16 step;
    s16 diff;
    s16 ch;

    if (D_0017613A != 0 && D_0017613C < D_0017613A) {
        func_000F0588(D_0017613C, (s16)(D_0017613C + 1), (s16)(D_0017613A - D_0017613C));
        D_0017613A--;
        return;
    }
    if (D_0017613E < (s16)D_00177EA6) {
        step = func_000F1064(D_0017613E) - D_0017613E;
        if (D_0017613E + step < (s16)D_00177EA6) {
            diff = ((OffA_F0008 *)((u16 *)&D_00177EA0 + (D_0017613E + step)))->v - ((OffA_F0008 *)((u16 *)&D_00177EA0 + D_0017613E))->v;
            func_000F04E8(D_0017613E, (s16)(D_0017613E + step), (s16)(D_00177EA6 - D_0017613E - step));
            func_000CA2D4((s16)D_00177EA8 - ((OffA_F0008 *)((u16 *)&D_00177EA0 + D_0017613E))->v - diff,
                          (s32)((u8 *)&D_00177F74 + ((OffA_F0008 *)((u16 *)&D_00177EA0 + (D_0017613E + step)))->v),
                          (s32)((u8 *)&D_00177F74 + ((OffA_F0008 *)((u16 *)&D_00177EA0 + D_0017613E))->v));
        } else {
            diff = D_00177EA8 - ((OffA_F0008 *)((u16 *)&D_00177EA0 + D_0017613E))->v;
        }
        for (i = D_0017613E; i <= (s16)D_00177EA6 - step; i++) {
            if (i == D_0017613E) {
                ch = D_00177C74[D_0017613E];
                if (D_0017613E != 0 && func_000F54E4(ch) != 0 && func_000F5380(D_00177C73[D_0017613E], (u8)ch) != 0) {
                    ((OffA_F0008 *)((u16 *)&D_00177EA0 + i))->v = -1;
                    D_0017613E--;
                    continue;
                }
            }
            if (((OffA_F0008 *)((u16 *)&D_00177EA0 + (i + step)))->v == -1) {
                ((OffA_F0008 *)((u16 *)&D_00177EA0 + i))->v = -1;
            } else {
                ((OffA_F0008 *)((u16 *)&D_00177EA0 + i))->v = ((OffA_F0008 *)((u16 *)&D_00177EA0 + (i + step)))->v - diff;
            }
        }
        D_00177EA6 -= step;
        D_00177EA8 -= diff;
    }
}

void func_000F0420(s16 arg0, u16 arg1, s16 arg2, void *arg3) {
    D_00176190 += arg1;
    D_00176194 += arg1;
    func_000CA2D4(arg2, D_0017618E + (u8 *) &D_00176514, (s16) D_00176190 + (u8 *) &D_00176514);
    func_000CA2D4((s16) arg1, arg3, D_0017618E + (u8 *) &D_00176514);
}

void func_000F04E8(s16 arg0, s16 arg1, s16 arg2) {
    func_000CA2D4(arg2, arg1 + (u8 *) &D_00177C74, arg0 + (u8 *) &D_00177C74);
    func_000CA2D4(arg2 * 2, (arg1 * 2) + (u8 *) &D_00177CDA, (arg0 * 2) + (u8 *) &D_00177CDA);
}

void func_000F0588(s16 arg0, s16 arg1, s16 arg2) {
    func_000CA2D4(arg2, arg1 + (u8 *) &D_00176B14, arg0 + (u8 *) &D_00176B14);
    func_000CA2D4(arg2 * 2, (arg1 * 2) + (u8 *) &D_00176B7A, (arg0 * 2) + (u8 *) &D_00176B7A);
}

typedef struct { u8 pad[0xA]; s16 v; } OffAS_F0628;

extern u8 D_00178107;
extern s16 D_0017613C;
extern u16 D_0017810A;
extern s16 D_0017613A;
extern s16 D_00176172;
extern u16 D_00177CD0[];

extern void func_000F0588(s16, s16, s16);
extern void func_000CA1FC(void *, s16, s16);
extern void func_000F04E8(s16, s16, s16);

s32 func_000F0628(void) {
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
    if (D_00178107 == 1) {
        goto end;
    }
    if ((s16)D_00177EA6 == 0) {
        goto end;
    }
    if (D_0017613C != 0) {
        goto end;
    }
    segStart = func_000F0C94(0, D_0017613E);
    attr = ((((OffAS_F0628 *)((u16 *)D_00177CD0 + segStart))->v & 0x80) != 0)
        ? (((OffAS_F0628 *)((u16 *)D_00177CD0 + segStart))->v & 0x3F)
        : 0;
    if (attr != 0 && attr != (D_0017810A & 0xF)) {
        goto end;
    }
    saved13E = D_0017613E;
    saved13C = D_0017613C;
    D_0017613C = ((OffAS_F0628 *)((u16 *)&D_00177EA0 + D_0017613E))->v - ((OffAS_F0628 *)((u16 *)&D_00177EA0 + segStart))->v;
    D_0017613E = segStart;
    segEnd = func_000F0C94(1, D_0017613E);
    segKeys = segEnd - segStart;
    remKeys = D_00177EA6 - segEnd;
    startOff = ((OffAS_F0628 *)((u16 *)&D_00177EA0 + segStart))->v;
    endOff = ((OffAS_F0628 *)((u16 *)&D_00177EA0 + segEnd))->v;
    byteLen = endOff - startOff;
    remBytes = D_00177EA8 - endOff;
    if (segEnd == segStart || D_0017613A + byteLen > D_00176172) {
        D_0017613E = saved13E;
        D_0017613C = saved13C;
        goto end;
    }
    ret = 1;
    func_000F0588(byteLen, 0, D_0017613A);
    func_000CA2D4(byteLen, (s32)&((u8 *)&D_00177F74)[startOff], (s32)&D_00176B14);
    idx = segStart;
    outPos = 0;
    do {
        attr = ((OffAS_F0628 *)((u16 *)D_00177CD0 + idx))->v;
        runStart = ((OffAS_F0628 *)((u16 *)&D_00177EA0 + idx))->v;
        while (1) {
            idx++;
            if (!(idx < segEnd)) {
                break;
            }
            if (attr == ((OffAS_F0628 *)((u16 *)D_00177CD0 + idx))->v) {
                continue;
            }
            break;
        }
        runLen = ((OffAS_F0628 *)((u16 *)&D_00177EA0 + idx))->v - runStart;
        func_000CA1FC((u16 *)&D_00176B7A + outPos, runLen, attr);
        outPos += runLen;
    } while (idx < segEnd);
    func_000F04E8(segStart, segEnd, remKeys);
    func_000CA2D4(remBytes, (s32)&((u8 *)&D_00177F74)[endOff], (s32)&((u8 *)&D_00177F74)[startOff]);
    for (i = 0; i <= remKeys; i++) {
        if (((OffAS_F0628 *)((u16 *)&D_00177EA0 + segStart + i + segKeys))->v == -1) {
            ((OffAS_F0628 *)((u16 *)&D_00177EA0 + segStart + i))->v = -1;
        } else {
            ((OffAS_F0628 *)((u16 *)&D_00177EA0 + segStart + i))->v = ((OffAS_F0628 *)((u16 *)&D_00177EA0 + segStart + i + segKeys))->v - byteLen;
        }
    }
    D_00177EA8 -= byteLen;
    D_00177EA6 -= segKeys;
    D_0017613A += byteLen;
end:
    return ret;
}


s16 func_000F0B44(void) {
    s16 ret = 0;
    u8 c;
    s16 saved;

    if (D_00177EA6 != 0 && D_0017613A == 0 && !(D_00177CDA & 0xC00)
        && (!(D_00177CDA & 0x80) || !(D_00177CDA & 4)) && D_00178107 != 1) {
        c = *(u8 *) &D_00177C74;
        if ((c >= 0x41 && c < 0x5B) || (c >= 0x61 && c < 0x7B)) {
            saved = D_0017613E;
            D_0017613E = 1;
            func_000F0628();
            func_001454B4();
            if (c != *(u8 *) &D_00177C74) {
                D_00176140 = 0;
                D_00176142 = 0;
                ret = 1;
            } else {
                D_0017613E = saved;
            }
        }
    }
    return ret;
}

typedef struct { u8 pad[0xA]; u16 v; } OffA_F0C94;
extern u16 D_00177CD0[];
extern u8 D_00177C74[];
extern s16 func_000F0FCC(s16);
extern s16 func_000F1064(s16);

s32 func_000F0C94(s16 a0, s16 a1) {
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
        a1 = func_000F0FCC(a1);
    }
    prevAttr = ((OffA_F0C94 *)(D_00177CD0 + a1))->v;
    while (1) {
        mask = 7;
        ch = D_00177C74[a1];
        attr = ((OffA_F0C94 *)(D_00177CD0 + a1))->v;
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
            a1 = func_000F1064(a1);
            if (a1 >= (s16)D_00177EA6) {
                break;
            }
        } else {
            if (a1 <= 0) {
                break;
            }
            a1 = func_000F0FCC(a1);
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

void func_000F0F10(void) {
    if ((s16) D_0017613E > (s16) D_00177EA6) {
        D_0017613E = D_00177EA6;
    }
}

void func_001454B4(void) {
}

void func_001454D0(void) {
}

void func_000F0F90(void) {
    D_0017613E = D_00177EA6;
    D_0017613C = 0;
    D_0017613A = 0;
}

s16 func_000F0FCC(s16 arg0) {
    s16 i;

    i = arg0;
    if (i > 0) {
        for (i--; i > 0; i--) {
            if (M2C_AT((s16 *) &D_00177EA0 + i, s16, 0xA) != -1) {
                break;
            }
        }
    }
    return i;
}

s16 func_000F1064(s16 arg0) {
    u16 sp2;
    sp2 = arg0;
    if ((s16) sp2 < D_00177EA6) {
        sp2 += 1;
loop_2:
        if ((s16) sp2 >= D_00177EA6) {
        } else if (M2C_AT((((s16) sp2 * 2) + (u8 *) &D_00177EA0), s16, 0xA) != -1) {
        } else {
            sp2 += 1;
            goto loop_2;
        }
    } else {
        sp2 = (u16) D_00177EA6;
    }
    return (s16) sp2;
}

void func_000F1120(s16 arg0) {
    s32 sp4;
    u8 sp8;
    if (arg0 < 0x3D) {
        sp4 = (s32) arg0;
    } else {
        sp4 = 0x3C;
    }
    func_000CA2D4(sp4, &D_00177C74, &D_001763E5);
    D_00176146 = (u16) arg0;
    if ((s16) D_00176146 < 0x3D) {
        sp8 = (u8) D_00176146;
    } else {
        sp8 = 0x3C;
    }
    D_00175F0E = sp8;
    D_00175F42 = D_00177CDA;
    func_000CA804(0, 0, arg0, &D_0017657C, &D_00176144);
    D_00175EDB = D_00176144;
    D_00176174 = 1;
    func_000FCB50(D_0017E870, &D_00177C74, D_00177EA6);
    func_000F6018(&D_00177C74, D_00175F0E, D_00175F0E, &D_0017657C, D_00175EDB, D_00175EDB, 0);
    D_00176178 = M2C_AT((u8 *) &D_00177EA0 + arg0 * 2, u16, 0xA);
    if ((s16) D_00176156 == 8) {
        D_0017ACCA = D_0017613E;
    }
    func_000F47C0(arg0);
    D_0017ACCC = D_00176178;
    func_000F4B78();
    D_00177DA6 = 0;
    if ((s16) D_00176146 < 0x15) {
        D_00177DA6 = 2;
        D_00177DB2 = (u8) D_00176146;
        func_000CA2D4((s32) (s16) D_00176146, &D_001763E5, &D_00177DB3);
        func_000CA2D4((s16) D_00176146 * 2, &D_0017644A, &D_00177DC8);
    }
}

typedef struct { u8 pad[0xA]; u16 v; } OffAU16_F135C;
typedef struct { u8 pad[0xC]; u8 fC; u8 fD; u16 fE; } S6640_F135C;
typedef struct { u8 f0; u8 f1; u16 f2; } S68B0_F135C;

extern s16 D_0017811A;
extern u16 D_00175F40[];
extern s16 D_00177DA6;
extern s16 D_00177DA8;
extern u8 D_00177DAA[];
extern u16 D_00177DAE;
extern u8 D_00177DB0;
extern u8 D_00177DB1;
extern u8 D_00177DB2;
extern u8 D_001768B0[];
extern s16 D_00176146;
extern s16 D_0017ACCC;

extern void func_000F47C0(s16);
extern void func_000F4BEC(void);

void func_000F135C(s16 a0, s16 a1) {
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
        func_000CA168(D_00177DAA, 4, 0);
        func_000CA3D0((u8 *)&D_00175EB2, D_00177DAA);
    }
    nSeg = a0;
    keyEnd = ((u8 *)&D_00176C44)[nSeg];
    outEnd = ((u8 *)&D_00176C77)[nSeg];
    D_00176178 = ((OffAU16_F135C *)((u16 *)&D_00177EA0 + keyEnd))->v;
    if (func_000ECE20(0) != 0) {
        D_0017615A = 1;
    }
    func_000F3EAC(0);
    if ((s16)D_00176156 == 3) {
        D_0017664E |= 0x400;
        ((u8 *)&D_00176CE7)[0] = 0;
    }
    firstAttr = D_0017664E;
    if (a1 == 0) {
        func_000ED4BC(a0);
        D_00176174 = a0;
        for (i = 0, j = 1; i < 0x1E; i++, j++) {
            if (i < D_00176140 - nSeg && j < 0x1E) {
                ((OffAU16_F135C *)((u16 *)D_00178110 + i))->v = ((OffAU16_F135C *)((u16 *)D_00178110 + j))->v;
            } else {
                ((OffAU16_F135C *)((u16 *)D_00178110 + i))->v = 0;
            }
        }
    } else {
        D_0017811A &= 0x531F;
    }
    changed = 0;
    if (D_00176160 != 0 && D_00176C45 != D_00176160) {
        changed = 1;
    }
    D_0017615A = changed;
    if (func_000ED1B0() != 0) {
        D_0017615A = 1;
    }
    func_000CA2D4(keyEnd, (s32)&D_00177C74, (s32)&D_001763E5);
    func_000CA2D4(nSeg * 0xC, (s32)&D_0017664C, (s32)D_001768B0);
    for (i = 1; i <= nSeg; i++) {
        dst = i;
        D_00175F0D[dst] = ((u8 *)&D_00176C44)[i];
        D_00175F40[dst] = ((OffAU16_F135C *)((u16 *)D_00177CD0 + ((u8 *)&D_00176C43)[i]))->v;
        D_00175EDA[dst] = ((u8 *)&D_00176C77)[i];
    }
    func_000FCB50((void *)D_0017E870, (s32)&D_00177C74, D_00177EA6);
    if (a1 == 0) {
        for (segIdx = 0; segIdx < a0; segIdx++) {
            curAttr = (segIdx != 0)
                ? ((S6640_F135C *)((u8 *)&D_00176640 + segIdx * 0xC))->fE
                : firstAttr;
            kind = func_000ECA88(D_00176652 + segIdx * 0xC);
            if (kind == 0) {
                if ((curAttr & 0x2000) != 0) {
                    kind = 0x10;
                } else if ((curAttr & 0x1000) != 0) {
                    kind = 0xE;
                } else {
                    kind = 6;
                }
            }
            if ((s16)D_00176156 == 3) {
                func_000F6018(
                    (u8 *)&D_00177C74 + D_00175F0D[segIdx],
                    (s16)(((u8 *)&D_00175F0E)[segIdx] - D_00175F0D[segIdx]),
                    (s16)(((u8 *)&D_00175F0E)[segIdx] - D_00175F0D[segIdx]),
                    (u8 *)&D_001765E4 + D_00175EDA[segIdx],
                    (s16)(((u8 *)&D_00175EDB)[segIdx] - D_00175EDA[segIdx]),
                    (s16)(((u8 *)&D_00175EDB)[segIdx] - D_00175EDA[segIdx]),
                    kind
                );
            } else {
                func_000F6018(
                    (u8 *)&D_00177C74 + D_00175F0D[segIdx],
                    (s16)(((u8 *)&D_00175F0E)[segIdx] - D_00175F0D[segIdx]),
                    (s16)((((u8 *)&D_00175F0E)[segIdx] - D_00175F0D[segIdx]) - ((S6640_F135C *)((u8 *)&D_00176640 + segIdx * 0xC))->fD),
                    (u8 *)&D_001765E4 + D_00175EDA[segIdx],
                    (s16)(((u8 *)&D_00175EDB)[segIdx] - D_00175EDA[segIdx]),
                    ((S6640_F135C *)((u8 *)&D_00176640 + segIdx * 0xC))->fC,
                    kind
                );
            }
        }
    }
    D_00176146 = keyEnd;
    func_000F47C0(keyEnd);
    if (a1 == 0) {
        (*(s16 *)&D_00176144) = outEnd;
        D_00176146 = keyEnd;
        D_0017ACC8 = D_00176146;
        D_0017ACCC = D_00176178;
    }
    D_00176D5A -= keyEnd;
    D_00176D5C -= keyEnd;
    D_00176142 -= outEnd;
    func_000CA2D4(outEnd, (s32)&D_001765E4, (s32)D_0017657C);
    func_000CA2D4((s16)D_00176142, (s32)((u8 *)&D_001765E4 + outEnd), (s32)&D_001765E4);
    for (i = 1, j = nSeg + i; i <= D_00176140 - nSeg; i++, j++) {
        ((u8 *)&D_00176C44)[i] = ((u8 *)&D_00176C44)[j] - (u8)keyEnd;
        ((u8 *)&D_00176C77)[i] = ((u8 *)&D_00176C77)[j] - (u8)outEnd;
        if (a1 == 0 && j < 11) {
            func_000CA3D0((u8 *)&D_00175EAE + j * 4, (u8 *)&D_00175EAE + i * 4);
        }
    }
    D_00176140 -= nSeg;
    func_000CA2D4(D_00176140 * 0xC, (s32)((u8 *)&D_0017664C + nSeg * 0xC), (s32)&D_0017664C);
    D_00176160 = D_00176C45;
    D_00176164 = D_00176162;
    D_00176168 = D_00176166;
    D_00176162 = (((u8 *)&D_00176CE7)[a0] & 0xF) + 1;
    D_00176166 = ((((u8 *)&D_00176CE7)[a0] >> 4) & 0xF) + 1;
    if (a1 == 0) {
        func_000CA2D4(D_00176140, (s32)((u8 *)&D_00176CE7 + a0), (s32)&D_00176CE7);
    }
    if (a1 == 0) {
        func_000F289C();
    }
    if (a1 == 0) {
        D_00177DA6 = 0;
        i = D_00175F0C[D_00176174];
        j = D_00175F0D[D_00176174] - i;
        if (j < 0x15) {
            D_00177DA6 = 2;
            D_00177DB2 = j;
            func_000CA2D4(j, (s32)((u8 *)&D_001763E5 + i), (s32)&D_00177DB3);
            func_000CA2D4(j * 2, (s32)((u8 *)&D_0017644A + i * 2), (s32)&D_00177DC8);
            i = D_00176174 - 1;
            D_00177DAE = ((S68B0_F135C *)(D_001768B0 + i * 0xC))->f2;
            D_00177DB0 = ((S68B0_F135C *)(D_001768B0 + i * 0xC))->f0;
            D_00177DB1 = ((S68B0_F135C *)(D_001768B0 + i * 0xC))->f1;
            if (D_00176174 < 11 && (D_00177DAE & 0x400) == 0) {
                D_00177DA6 = 1;
            }
            if (D_00176140 == 0) {
                D_00177DA8 = 0;
            }
        }
    }
    func_000F4BEC();
}


extern s16 D_00176146;
extern s16 D_0017ACCC;
typedef struct { u8 pad[0xC]; u16 fC; } S7550_F1EC4;
typedef struct { u8 pad[0xD]; u8 v; } OffDU8_F1EC4;
typedef struct { u8 pad[0xA]; u8 v; } OffAU8_F1EC4;
typedef struct { u8 pad[0xA]; u16 v; } OffAU16_F1EC4;
typedef struct { u8 pad[0xC]; u8 fC; u8 fD; u16 fE; } S6640_F1EC4;

extern u8 D_00175F01[];
extern u8 D_00175ED1[];
extern s16 D_00177DA6;
extern u8 D_00177DAA[];
extern u16 D_00177DAE;
extern u8 D_00177DB0;
extern u8 D_00177DB1;
extern u8 D_00177DB2;

extern void func_000F4C20(s16, s16);

void func_000F1EC4(void) {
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

    if (D_0017618A != 0) {
        firstAttr = ((S7550_F1EC4 *)((u8 *)&D_00177550 + D_0017618A * 0xC))->fC;
    } else {
        firstAttr = D_0017664E;
    }
    func_000F4378();
    D_00176174 = D_00176140;
    D_00176146 = 0;
    (*(s16 *)&D_00176144) = 0;
    D_00176174 = 0;
    if ((s16)D_00176156 == 8) {
        D_0017ACCA = D_0017613E;
        func_000F4C20(0, D_00176148);
    }
    if ((s16)D_00176156 >= 2) {
        func_000CA2D4((s16)D_00176142, (s32)&D_001765E4, (s32)(D_0017657C + (*(s16 *)&D_00176144)));
        for (i = 0; i < D_00176140; i++) {
            keyStart = ((u8 *)&D_00176C44)[i];
            keyLen = ((u8 *)&D_00176C45)[i] - keyStart;
            D_00176146 += keyLen;
            ((OffDU8_F1EC4 *)(D_00175F01 + (D_00176174 + i)))->v = D_00176146;
            outStart = ((u8 *)&D_00176C77)[i];
            outLen = ((u8 *)&D_00176C78)[i] - outStart;
            (*(s16 *)&D_00176144) += outLen;
            ((OffAU8_F1EC4 *)(D_00175ED1 + (D_00176174 + i)))->v = (*(s16 *)&D_00176144);
            ((u16 *)&D_00175F42)[D_00176174 + i] = ((OffAU16_F1EC4 *)((u16 *)D_00177CD0 + keyStart))->v;
        }
        D_00176174 = D_00176174 + D_00176140;
    }
    addedSegs = 0;
    if ((s16)D_00176156 == 1) {
        if ((D_0017810E & 4) != 0) {
            func_001454B4();
        } else {
            func_000F0F90();
        }
        keyStart = 0;
        saved174 = D_00176174;
        func_000F4C20(keyStart, D_00177EA6);
        addedSegs = D_00176174 - saved174;
    }
    func_000FCB50((void *)D_0017E870, (s32)&D_00177C74, D_00177EA6);
    if ((s16)D_00176156 == 1 || (s16)D_00176156 == 8) {
        func_000F6018(
            (u8 *)&D_00177C74 + D_00175F0D[0],
            (s16)(D_00175F0D[D_00176174] - D_00175F0D[0]),
            (s16)(D_00175F0D[D_00176174] - D_00175F0D[0]),
            D_0017657C + D_00175EDA[0],
            (s16)(D_00175EDA[D_00176174] - D_00175EDA[0]),
            (s16)(D_00175EDA[D_00176174] - D_00175EDA[0]),
            0
        );
    } else {
        for (segIdx = 0; segIdx < D_00176174; segIdx++) {
            curAttr = (segIdx != 0)
                ? ((S6640_F1EC4 *)((u8 *)&D_00176640 + segIdx * 0xC))->fE
                : firstAttr;
            kind = func_000ECA88(D_00176652 + segIdx * 0xC);
            if (kind == 0) {
                if ((curAttr & 0x2000) != 0) {
                    kind = 0x10;
                } else if ((curAttr & 0x1000) != 0) {
                    kind = 0xE;
                } else {
                    kind = 6;
                }
            }
            func_000F6018(
                (u8 *)&D_00177C74 + D_00175F0D[segIdx],
                (s16)(((u8 *)&D_00175F0E)[segIdx] - D_00175F0D[segIdx]),
                (s16)((((u8 *)&D_00175F0E)[segIdx] - D_00175F0D[segIdx]) - ((S6640_F1EC4 *)((u8 *)&D_00176640 + segIdx * 0xC))->fD),
                D_0017657C + D_00175EDA[segIdx],
                (s16)(((u8 *)&D_00175EDB)[segIdx] - D_00175EDA[segIdx]),
                ((S6640_F1EC4 *)((u8 *)&D_00176640 + segIdx * 0xC))->fC,
                kind
            );
        }
    }
    D_0017ACCC = D_00177EA8;
    D_00177DA6 = 0;
    func_000CA168(D_00177DAA, 4, 0);
    if ((s16)D_00176156 == 1 || (s16)D_00176156 == 8 || addedSegs != 0) {
        if ((s16)D_00177EA6 < 0x15) {
            D_00177DA6 = 2;
            D_00177DB2 = D_00177EA6;
            func_000CA2D4((s16)D_00177EA6, (s32)&D_00177C74, (s32)((u8 *)&D_00177DB3));
            func_000CA2D4((s16)D_00177EA6 * 2, (s32)&D_00177CDA, (s32)((u8 *)&D_00177DC8));
        }
    } else {
        if (D_00176174 < 11) {
            func_000CA3D0((u8 *)&D_00175EAE + D_00176174 * 4, D_00177DAA);
        }
        keyStart = ((u8 *)&D_00176C43)[D_00176140];
        keyLen = ((u8 *)&D_00176C44)[D_00176140] - keyStart;
        if (keyLen < 0x15) {
            D_00177DA6 = 2;
            D_00177DB2 = keyLen;
            func_000CA2D4(keyLen, (s32)((u8 *)&D_00177C74 + keyStart), (s32)((u8 *)&D_00177DB3));
            func_000CA2D4(keyLen * 2, (s32)((u8 *)&D_00177CDA + keyStart * 2), (s32)((u8 *)&D_00177DC8));
            lastIdx = D_00176140 - 1;
            D_00177DAE = ((S6640_F1EC4 *)((u8 *)&D_00176640 + lastIdx * 0xC))->fE;
            D_00177DB0 = ((S6640_F1EC4 *)((u8 *)&D_00176640 + lastIdx * 0xC))->fC;
            D_00177DB1 = ((S6640_F1EC4 *)((u8 *)&D_00176640 + lastIdx * 0xC))->fD;
            if (D_00176174 < 11 && (D_00177DAE & 0x400) == 0) {
                D_00177DA6 = 1;
            }
        }
    }
    D_00177EA6 = 0;
    func_000CA2D4(D_00176146, (s32)&D_00177C74, (s32)&D_001763E5);
    D_00176178 = ((OffAU16_F1EC4 *)((u16 *)&D_00177EA0 + D_0017613E))->v;
    func_000F4A50();
    func_000F289C();
}


s32 func_000F2800(s16 arg0, u8 *arg1) {
    if (arg0 >= 3 && func_000DE8D0(arg1[arg0 - 1]) && !func_000DE8D0(arg1[arg0 - 2])) {
        return 1;
    }
    return 0;
}

void func_000F289C(void) {
    if ((*(s16 *) &D_00177EA6 == 0) && (D_0017613A == 0)) {
        func_000EF684_v100();
        D_00176156 = 0;
    }
    D_00178114 = 5;
}

typedef struct { u8 pad[0xA]; u8 v; } OffAU8_F28FC;
typedef struct { u8 pad[0xD]; u8 v; } OffDU8_F28FC;
typedef struct { u8 pad[0xA]; s16 v; } OffAS_F28FC;
typedef struct { u8 pad[0xE]; u16 v; } OffEU16_F28FC;

extern s16 D_00176146;
extern s16 D_0017ACCC;
extern u8 D_00178112[];
extern s16 D_0017811A;
extern u8 D_00178119;
extern u16 D_0017ACCE;

extern u8 D_00176CE8[];
extern u8 D_001768B0[];
extern u8 D_00175F00[];
extern u8 D_00175ED0[];

void func_000F28FC(s16 a0, s16 a1) {
    s16 keyAdd;
    s16 i;
    s16 dst;
    s16 outAdd;
    s16 segAdd;

    D_00175F0D[0] = 0;
    D_00175EDA[0] = 0;
    segAdd = 0;
    outAdd = 0;
    keyAdd = 0;
    if (a1 == 0) {
        segAdd = 1;
        keyAdd = D_00176146;
        outAdd = (*(s16 *)&D_00176144);
        D_00176178 = D_0017ACCC;
        for (i = 0; i < D_00176140; i++) {
            ((OffAS_F28FC *)((u16 *)D_00178112 + i))->v = ((OffAS_F28FC *)((u16 *)D_00178110 + i))->v;
        }
        D_0017811A = 0;
    }
    D_00178118 = 0;
    D_00178119 = 0;
    D_0017615A = 0;
    i = D_00176140;
    dst = i + segAdd;
    for (; i > 0; i--, dst--) {
        ((u8 *)&D_00176C44)[dst] = ((u8 *)&D_00176C44)[i] + (u8)keyAdd;
        ((u8 *)&D_00176C77)[dst] = ((u8 *)&D_00176C77)[i] + (u8)outAdd;
    }
    ((u8 *)&D_00176C44)[0] = 0;
    ((u8 *)&D_00176C77)[0] = 0;
    func_000F04E8(keyAdd, 0, D_00177EA6);
    func_000CA2D4((s16)D_00176142, (s32)&D_001765E4, (s32)((u8 *)&D_001765E4 + outAdd));
    func_000CA2D4(D_00176140 * 0xC, (s32)&D_0017664C, (s32)((u8 *)&D_0017664C + segAdd * 0xC));
    func_000CA2D4(segAdd * 0xC, (s32)(D_001768B0 + a0 * 0xC), (s32)&D_0017664C);
    func_000CA2D4((s16)D_00177EA8, (s32)&D_00177F74, (s32)((u8 *)&D_00177F74 + (*(s16 *)&D_00176178)));
    for (i = D_00177EA6; i > 0; i--) {
        ((OffAS_F28FC *)((u16 *)&D_00177EA0 + i + keyAdd))->v = ((OffAS_F28FC *)((u16 *)&D_00177EA0 + i))->v;
        if (((OffAS_F28FC *)((u16 *)&D_00177EA0 + i))->v != -1) {
            ((OffAS_F28FC *)((u16 *)&D_00177EA0 + i + keyAdd))->v += D_00176178;
        }
    }
    D_00176140 += segAdd;
    D_00177EA6 += keyAdd;
    D_0017613E += keyAdd;
    if (D_0017613E < 0) {
        D_0017613E = 0;
    }
    D_00176D5C = ((u8 *)&D_00176C44)[D_00176140];
    D_00176D5A = D_00176D5C;
    func_000E126C(0);
    if (a1 == 0) {
        D_00176174 = 0;
    }
    for (i = 1; i <= segAdd; i++) {
        ((u8 *)&D_00176C44)[i] = ((OffDU8_F28FC *)(D_00175F00 + (i + a0)))->v;
        ((u8 *)&D_00176C77)[i] = ((OffAU8_F28FC *)(D_00175ED0 + (i + a0)))->v;
    }
    func_000CA2D4(outAdd, (s32)D_0017657C, (s32)&D_001765E4);
    func_000CA2D4(keyAdd * 2, (s32)((u8 *)&D_0017644A), (s32)((u8 *)&D_00177CDA));
    func_000CA2D4(keyAdd, (s32)&D_001763E5, (s32)&D_00177C74);
    func_000CA2D4((*(s16 *)&D_00176178), (s32)(((u8 *)&D_0017AD98) + (*(s16 *)&D_0017ACCE)), (s32)&D_00177F74);
    for (i = 1; i <= keyAdd; i++) {
        ((OffAS_F28FC *)((u16 *)&D_00177EA0 + i))->v = ((OffEU16_F28FC *)((u16 *)&D_0017ACC0 + i))->v;
        if (((OffAS_F28FC *)((u16 *)&D_00177EA0 + i))->v != -1) {
            ((OffAS_F28FC *)((u16 *)&D_00177EA0 + i))->v -= D_0017ACCE;
        }
    }
    func_000F4BEC();
    if (a1 == 0) {
        func_000CA2D4(D_00176140, (s32)&D_00176CE7, (s32)&D_00176CE8);
        if (D_00176168 > 0 && D_00176168 < 0x11 && D_00176164 <= D_00176168) {
            i = D_00176164;
            if (D_00176164 == 0) {
                D_00176164 = 1;
            }
            ((u8 *)&D_00176CE7)[0] = ((((u8)D_00176168 - 1) << 4) | ((u8)D_00176164 - 1));
            D_00176164 = i;
        } else {
            ((u8 *)&D_00176CE7)[0] = 0;
        }
    }
    D_00176160 = D_00176C45;
    D_00176162 = (((u8 *)&D_00176CE7)[a0] & 0xF) + 1;
    D_00176166 = ((((u8 *)&D_00176CE7)[a0] >> 4) & 0xF) + 1;
    D_00176142 += outAdd;
    D_00177EA8 += D_00176178;
    D_00176156 = 2;
}


typedef struct { u8 pad[0xA]; u16 fA; u8 padC[0x2A]; u16 f36; } S33C_F307C;
typedef struct { u16 f0; u16 f2; } RetC9E4_F307C;

extern s16 D_0017631E;
extern s16 D_00178114;
extern s16 D_0017616E;
extern s16 D_00176158;
extern S33C_F307C *D_0017633C;
extern u16 D_00177C6C;

extern void func_000FA4F4(void);
extern void func_000F28FC(s16, s16);
extern void func_000E9D08(s32);
extern void func_000F4BEC(void);

void func_000F307C(void) {
    if ((s16)D_0017ACB8 == 1) {
        if (D_00178106 == 1 && D_0017616E + (*(s16 *)&D_00176144) <= D_0017631E * 2 && D_00176140 < 0x32) {
            D_0017ACB8 = 2;
            D_00178114 = 4;
            func_000FA4F4();
        } else {
            D_0017ACB8 = 0;
        }
        if (func_000FC984((s32)D_0017E870) != 0) {
            RetC9E4_F307C *p;
            p = (RetC9E4_F307C *)func_000FC9E4((void *)D_0017E870);
        }
    } else if ((s16)D_0017ACB8 == 2) {
        if ((*(s16 *)&D_00176156) != 0) {
            func_000F28FC(0, 0);
            D_00176156 = D_0017ACBA;
            if ((s16)D_00176156 == 1 && D_00176140 != 0) {
                D_00176156 = 2;
            }
        } else {
            D_00176140 = D_0017ACBE;
            D_00176D5A = (*(s16 *)&D_0017ACC0);
            D_00176D5C = D_0017ACC2;
            D_00176142 = D_0017ACC4;
            D_00177EA8 = D_0017ACBC;
            D_00176156 = D_0017ACBA;
            D_0017616C = D_0017ACC6;
            (*(s16 *)&D_00176144) = 0;
            D_0017613E = D_00177EA6 = D_0017ACC8;
        }
        if (D_00176158 != 0 && (s16)D_00176156 == 7) {
            D_00176156 = 1;
            func_000E9D08(0);
            D_0017633C->f36 = D_0017618A = 0;
            D_0017664E = D_00177C6C;
            func_000F3768(0);
        } else {
            if ((s16)D_00176156 >= 3 && (s16)D_00176156 < 8) {
                D_00176156 = 2;
            }
            func_000F4BEC();
        }
        if ((s16)D_00176156 == 8) {
            D_0017613E = D_0017ACCA;
            D_00176148 = D_00177EA6;
            D_00176142 = 0;
            D_00176140 = 0;
        } else if ((s16)D_00176156 == 1) {
            func_000F0628();
        }
        D_00176168 = 0;
        D_00176164 = 0;
        D_00176166 = 0;
        D_00176162 = 0;
        D_00176160 = 0;
        func_000FA4F4();
        func_000F34BC();
        D_0017ACB8 = 0;
        D_00178114 = 0;
        D_00178104 = 2;
    } else if (func_000FC984((s32)D_0017E870) != 0) {
        RetC9E4_F307C *p;
        s16 len;
        p = (RetC9E4_F307C *)func_000FC9E4((void *)D_0017E870);
        if (p != 0) {
            D_0017ACBE = 0;
            (*(s16 *)&D_0017ACC0) = 0;
            D_0017ACC2 = 0;
            D_0017ACC4 = 0;
            len = func_000CA04C(&D_001842A0);
            if (len > 0) {
                D_0017ACBC = len;
                D_0017ACBA = 1;
            } else {
                D_0017ACBC = 0;
                D_0017ACBA = 0;
            }
            D_0017616C = 0;
            D_0017ACC8 = len;
            D_0017633C->fA = p->f2;
            D_0017ACB8 = 2;
            D_00178114 = 6;
        }
        if (func_000FC984((s32)D_0017E870) != 0) {
            func_000FC9E4((void *)D_0017E870);
        }
    }
}


void func_000F34BC(void) {
    s16 sp0;

    sp0 = 0;
    while (sp0 < 4) {
        ((u8 *) &D_00177C6E)[sp0] = ((u8 *) &D_00177C66)[sp0] = ((u8 *) &D_00175EAE)[sp0] = 0;
        sp0 = (u16) sp0 + 1;
    }
}

extern s8 D_001762FA;
extern s32 func_000CAF54(s32, u8, u8);

s16 func_000F3534(u8 *a0, s16 a1, u16 *a2, u8 *a3) {
    u8 *start;

    start = a3;
    if (a3 != 0) {
        while (a1-- > 0) {
            if (a2 != 0 && (*a2 & 0x30)) {
                *a3++ = *a0++;
            } else if (D_001762FA < 0 && (func_000FAF28(*a0) & 0x21)) {
                if (a1 > 0 && (func_000FAF28(a0[1]) & 0x21) && func_000CAF54(0, *a0, a0[1])) {
                    func_000CAE34(0, (s32)a0, 2, (s32)a3);
                    a0++;
                    if (a2 != 0) {
                        a2++;
                    }
                    a1--;
                } else {
                    func_000CAE34(0, (s32)a0, 1, (s32)a3);
                }
                a0++;
                a3 += 2;
            } else {
                *a3++ = func_000CB448(*a0++);
            }
            if (a2 != 0) {
                a2++;
            }
        }
    }
    *a3 = 0;
    return a3 - start;
}

typedef struct { u8 pad[0xA]; u8 fA; u8 fB; u8 padC[8]; s16 f14; } S7550_F3768;
typedef struct { u8 pad[0xA]; u16 v; } OffA_F3768;

extern u8 D_00176658[];
extern u8 D_00176CE8[];

s32 func_000F3768(s16 a0) {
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
        if (D_0017618A != D_0017618C && (s16)D_00176156 != 3) {
            keyLen = D_00176C45 - ((S7550_F3768 *)((u8 *)&D_00177550 + D_0017618A * 0xC))->fB;
            outLen = ((S7550_F3768 *)((u8 *)&D_00177550 + D_0017618A * 0xC))->fA;
            func_000CA2D4(outLen, (s32)((u8 *)&D_00176D62 + ((S7550_F3768 *)((u8 *)&D_00177550 + D_0017618A * 0xC))->f14), (s32)buf);
        } else {
            outLen = 0;
            keyLen = 0;
        }
        func_000CABF4(keyLen, (s16)(D_00176C45 - keyLen), (s32)(buf + outLen), (s32)&addLen);
        outLen += addLen;
    }
    if ((s16)D_00176156 == 1) {
        D_00176140 = 1;
        D_00176C45 = D_00177EA6;
        D_00176142 = outLen;
        D_00176C78 = outLen;
    } else {
        if ((s16)D_00176156 == 8) {
            func_000F3C08(1, outLen);
            oldLen = 0;
            delta = outLen;
            keyDelta = D_0017613E;
            for (i = D_00176140; i >= 0; i--) {
                ((u8 *)&D_00176C78)[i] = ((u8 *)&D_00176C77)[i];
                ((u8 *)&D_00176C45)[i] = ((u8 *)&D_00176C44)[i];
            }
            func_000CA2D4(D_00176140 * 0xC, (s32)&D_0017664C, (s32)&D_00176658);
            func_000CA2D4(D_00176140, (s32)&D_00176CE7, (s32)&D_00176CE8);
            D_00176140++;
        } else {
            oldLen = D_00176C78;
            delta = outLen - oldLen;
            keyDelta = 0;
            if (delta > 0 && D_00176140 >= 2) {
                func_000F3C08(0, delta);
                if (D_00176140 == 0) {
                    D_00176140 = 1;
                    D_00176142 = D_00176C78;
                    D_00177EA6 = D_00176C45;
                    D_00177EA8 = ((OffA_F3768 *)((u16 *)&D_00177EA0 + (s16)D_00177EA6))->v;
                }
            }
        }
        if (D_0017613E > (s16)D_00177EA6) {
            D_0017613E = D_00177EA6;
        }
        func_000CA2D4((s16)D_00176142 - oldLen, (s32)((u8 *)&D_001765E4 + oldLen), (s32)((u8 *)&D_001765E4 + outLen));
        D_00176142 += delta;
        for (i = 1; i <= D_00176140; i++) {
            ((u8 *)&D_00176C77)[i] += delta;
            ((u8 *)&D_00176C44)[i] += keyDelta;
        }
    }
    func_000CA2D4(outLen, (s32)buf, (s32)&D_001765E4);
    return 0;
}


void func_000F3C08(s16 arg0, s16 arg1) {
loop_1:
    if (D_00176140 == 0) {
        return;
    }
    if ((((s16) D_00176140 + arg0) < 0x32) && (((s16) D_00176142 + arg1) < 0x65)) {
        return;
    }
    D_00176142 = (u16) D_00176142 - (*((u8 *) &D_00176C77 + D_00176140) - *((u8 *) &D_00176C76 + D_00176140));
    D_00177EA6 -= *((u8 *) &D_00176C44 + D_00176140) - *((u8 *) &D_00176C43 + D_00176140);
    D_00177EA8 = M2C_AT((((s16) D_00177EA6 * 2) + (u8 *) &D_00177EA0), u16, 0xA);
    D_00176140 = (u16) D_00176140 - 1;
    goto loop_1;
}

void func_000F3D48(void) {
    s16 sp0;
    u16 sp2;

    sp0 = 0;
    sp2 = 0;
    do {
        if (func_000F5210((s16) (*((u8 *) &D_001765E4 + sp0) << 8)) != 0) {
            sp0 = (u16) sp0 + 1;
            sp2 += 1;
        }
        sp0 = (u16) sp0 + 1;
        sp2 += 1;
    } while ((s16) sp2 < 0x64);
    if ((s16) sp2 >= 0x65) {
        sp0 = (u16) sp0 - 1;
        *((u8 *) &D_001765E3 + sp0) = 0x20;
    }
    D_00176142 = (u16) sp0;
    D_00176C78 = (u8) D_00176142;
    D_0017664E |= 0x400;
    D_00176CE7 = 0;
    if (D_0017618A != 0) {
        M2C_AT(((D_0017618A * 0xC) + (u8 *) &D_00177550), s16, 0xC) = (s16) (M2C_AT(((D_0017618A * 0xC) + (u8 *) &D_00177550), u16, 0xC) | 0x400);
    }
}

typedef struct { u8 pad[0xA]; s16 v; } OffA_F3EAC;
extern u8 D_00178156[];
extern u8 D_00178174[];
extern void func_000F4E50(void);

void func_000F3EAC(s16 a0) {
    s16 i;
    s16 flags;
    s16 n;
    s16 v1;
    s16 v2;

    flags = 0;
    v2 = 0;
    v1 = 0;
    if (a0 >= 0x1E) {
        D_0017615A = 0;
        if (a0 == 0 && D_0017618A != 0) {
            func_000CA2D4(0xC, (s32)((u8 *)&D_0017755A + D_0017618A * 0xC), (s32)&D_0017664C);
        }
        return;
    }
    if (D_0017615A != 0) {
        if ((s16)D_00176156 < 2 || (s16)D_00176156 == 3 || (s16)D_00176156 == 8) {
            D_0017615A = 0;
            return;
        }
        n = D_00176140;
        if (n > 0x1E) {
            n = 0x1E;
        }
        for (i = 0; i < n; i++) {
            ((OffA_F3EAC *)(D_00178110 + i))->v &= 0xFFDF;
        }
        flags = (flags | (D_0017615A << 6)) | 0x2000;
        if (D_00178118 != 0) {
            flags |= 0x8000;
        } else if (D_0017615A < 3) {
            if (D_0017615A == 1 && a0 == 0) {
                v1 = D_00176164;
                v2 = D_00176168;
            } else {
                v1 = D_00176162;
                v2 = D_00176166;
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
        if (((PafOffBC *)((u8 *)&D_00177550 + D_0017618A * 0xC))->fC & 0x200) {
            flags |= 0x4000;
        }
        if (D_0017618A != 0) {
            func_000CA2D4(0xC, (s32)((u8 *)&D_0017755A + D_0017618A * 0xC), (s32)&D_0017664C);
            func_000F4E50();
            flags |= 0x1000;
            flags |= 0x100;
        }
    }
    if (flags != 0) {
        i = 0;
        if (a0 != 0) {
            i += a0;
        }
        ((OffA_F3EAC *)(D_00178110 + i))->v = flags;
        if (flags & 0x300) {
            D_00178156[i] = (((*(u8 *)&D_00177EA0) - 1) << 4) | ((*(u8 *)&D_00177E9E) - 1);
        }
        if (flags & 0xC00) {
            D_00178174[i] = (((u8)v2 - 1) << 4) | ((u8)v1 - 1);
        }
    }
}

void func_000F42B8(void) {
    if ((s16) D_00176156 == 2) {
        func_000CA2D4((s16)(D_0017615E = D_00176C78), &D_001765E4, &D_00176CAA);
    }
    func_000CA2D4(D_00177C62 = D_0017615E, &D_00176CAA, &D_00176D62);
    func_000CA2D4(0xC, &D_0017664C, &D_0017755A);
    D_00177564 = 0;
}

void func_000F4378(void) {
    /* volatile: keeps the word load of v for the 16-bit store below (cc1plus narrows it to lhu) */
    volatile s32 v;

    if (D_00176140 != 0) {
        if ((s16) D_00176156 == 1) {
            func_000EC8E0(0);
        }
        v = D_0017615A;
        if (D_00176160 != 0 && D_00176C45 != (u8) D_00176160) {
            v |= 2;
        }
        D_0017615A = v;
        if (D_00176140 == 1) {
            D_0017615A &= 1;
        }
        if (D_00176140 == 1 || D_00178119 != 0) {
            if (func_000ECE20(0)) {
                D_0017615A = 1;
            }
        } else if (func_000ED1B0()) {
            D_0017615A = 2;
        } else if (func_000ECE20(1)) {
            D_0017615A = 2;
        }
        func_000F3EAC(0);
        if ((s16) D_00176156 == 3) {
            D_0017664E |= 0x400;
            D_00176CE7 = 0;
        }
        func_000ED4BC(D_00176140);
    }
}

typedef struct { u8 pad[0xA]; u16 v; } OffA_F450C;
typedef struct { u16 f0; u16 f2; u8 pad[8]; } StrideC_2;
typedef struct { u8 pad[0xE]; u16 v; } StrideC_E;
typedef struct { u8 pad[0xC]; u16 v; } StrideC_C;

extern u8 D_001768B0[];

void func_000F450C(void) {
    s16 i;

    for (i = 0; i < 0x1E; i++) {
        ((OffA_F450C *)(D_00178110 + i))->v = 0;
    }
    if ((s16)D_00177DA6 == 1) {
        D_00177DA6 = 2;
    }
    if ((s16)D_00177DA8 == 1) {
        D_00177DA8 = 2;
    }
    D_00176168 = 0;
    D_00176164 = 0;
    D_00176166 = 0;
    D_00176162 = 0;
    D_00176160 = 0;
    D_00178118 = 0;
    D_00178119 = 0;
    D_0017615A = 0;
    D_00178192 = 0;
    if (D_00176140 != 0) {
        for (i = 0; i < D_00176140; i++) {
            ((u8 *)&D_00176CE7)[i] = 0;
        }
        for (i = 0; i < 0; i++) {
            ((StrideC_2 *)((u8 *)D_001768B0 + i * 0xC))->f2 |= 0x400;
        }
        for (i = 0; i < D_00176140; i++) {
            ((StrideC_E *)((u8 *)&D_00176640 + i * 0xC))->v |= 0x400;
        }
        for (i = 0; i < D_0017618C; i++) {
            ((StrideC_C *)((u8 *)&D_00177550 + i * 0xC))->v |= 0x8400;
        }
    }
}

typedef struct { u8 pad[0xA]; s16 arr[1]; } PafImeBufA;
typedef struct { u8 pad[0xE]; s16 arr[1]; } PafImeBufE;
extern u16 D_0017ACCE;

void func_000F47C0(s16 a0) {
    s16 i;

    D_00177EA6 -= a0;
    D_0017613E -= a0;
    if (D_00176148 > a0) {
        D_00176148 -= a0;
    } else {
        D_00176148 = 0;
    }
    if (D_0017613E < 0) {
        D_0017613E = 0;
    }
    for (i = 1; i <= a0; i++) {
        ((PafImeBufE *)((u16 *)&D_0017ACC0 + i))->arr[0] = ((PafImeBufA *)((u16 *)&D_00177EA0 + i))->arr[0];
        if (((PafImeBufE *)((u16 *)&D_0017ACC0 + i))->arr[0] != -1) {
            ((PafImeBufE *)((u16 *)&D_0017ACC0 + i))->arr[0] += D_0017ACCE;
        }
    }
    for (i = 0; i <= (s16)D_00177EA6; i++) {
        ((PafImeBufA *)((u16 *)&D_00177EA0 + i))->arr[0] = ((PafImeBufA *)((u16 *)&D_00177EA0 + (i + a0)))->arr[0];
        if (((PafImeBufA *)((u16 *)&D_00177EA0 + i))->arr[0] != -1) {
            ((PafImeBufA *)((u16 *)&D_00177EA0 + i))->arr[0] -= D_00176178;
        }
    }
    func_000F4A50();
    func_000CA2D4((s16)D_00177EA8, (s32)(((u8 *)&D_00177F74) + (s16)D_00176178), (s32)((u8 *)&D_00177F74));
    func_000F04E8(0, a0, D_00177EA6);
}

void func_000F4A50(void) {
    if (D_00177EA6 != 0) {
        func_000CA2D4((s16) D_00176178, &D_00177F74, &D_0017AD98);
        func_000CA2D4(D_00176146 * 2, &D_00177CDA, &D_0017644A);
    } else {
        D_0017ACBC = D_00177EA8;
        D_0017ACBE = D_00176140;
        D_0017ACC0 = D_00176D5A;
        D_0017ACC2 = D_00176D5C;
        D_0017ACC4 = D_00176142;
        D_0017ACC6 = D_0017616C;
        D_0017ACC8 = (u16) D_00176146;
    }
    D_0017ACBA = D_00176156;
    D_0017ACB8 = 1;
    D_00177EA8 -= (u16) D_00176178;
}

void func_000F4B78(void) {
    if ((D_0017ACCC < 0x65) && (D_00176146 < 0x3D)) {

    } else {
        D_0017ACB8 = 0;
    }
    if (D_00176146 >= 0x3D) {
        D_00176146 = 0x3C;
    }
}

void func_000F4BEC(void) {
    D_0017618A = 0;
    D_0017616A = 0;
    D_0017618C = 0;
}

typedef struct { u8 pad[0xA]; u16 v; } OffA_F4C20;
extern u16 D_00177CD0[];
extern u8 D_00175F0D[];
extern u16 D_00175F40[];
extern u8 D_0017657C[];
extern u8 D_00175EDA[];

void func_000F4C20(s16 a0, s16 a1) {
    s16 outLen;
    s16 start;
    s16 c1;
    s16 c2;
    s16 len;

    while (a0 < a1 && (s16)D_00176174 < 0x32) {
        c2 = 0;
        c1 = 0;
        start = a0;
        while (a0 < a1) {
            if (((OffA_F4C20 *)(D_00177CD0 + a0))->v & 0x80) {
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
        D_00176174++;
        D_00176146 += len;
        D_00175F0D[D_00176174] = D_00176146;
        D_00175F40[D_00176174] = ((OffA_F4C20 *)(D_00177CD0 + start))->v;
        func_000CA804(0, start, len, (s32)(D_0017657C + (*(s16 *)&D_00176144)), (s32)&outLen);
        (*(s16 *)&D_00176144) += outLen;
        D_00175EDA[D_00176174] = (*(s16 *)&D_00176144);
    }
}

typedef struct { u8 pad[0xA]; u16 v; } OffA_F4E50;
typedef struct { u8 f0; u8 f1; u8 pad[0xA]; } StrideC_1;
typedef struct { u8 pad[0xD]; u8 fD; u8 padE[2]; } StrideC_D;
extern u8 D_0017664D;
extern u8 D_00175F0D[];
extern u8 D_001768B0[];

void func_000F4E50(void) {
    s16 i;
    s16 n;
    s16 j;
    u8 buf0[0x40];
    u8 buf1[0x40];
    u8 len0;
    u8 len1;

    len0 = 0xFF;
    len0 = D_00176C45 - D_0017664D;
    if (len0 <= 0x3C) {
        func_000CA2D4(len0, (s32)&D_00177C74, (s32)buf0);
        buf0[len0] = 0;
    }
    n = D_00176140;
    if (n > 0x1E) {
        n = 0x1E;
    }
    for (i = 0; i < n; i++) {
        if ((((OffA_F4E50 *)(D_00178110 + i))->v & 0x1000) && i != 0) {
        if (i < 0) {
            len1 = (((u8 *)&D_00175F0E)[i] - D_00175F0D[i]) - ((StrideC_1 *)(D_001768B0 + i * 0xC))->f1;
            if (len1 == len0 && len1 <= 0x3C) {
                func_000CA2D4(len1, (s32)(((u8 *)&D_001763E5) + D_00175F0D[i]), (s32)buf1);
                buf1[len1] = 0;
            } else {
                len1 = 0xFF;
            }
        } else {
            j = i;
            len1 = (((u8 *)&D_00176C45)[j] - ((u8 *)&D_00176C44)[j]) - ((StrideC_D *)((u8 *)&D_00176640 + j * 0xC))->fD;
            if (len1 == len0 && len1 <= 0x3C) {
                func_000CA2D4(len1, (s32)((u8 *)&D_00177C74 + ((u8 *)&D_00176C44)[j]), (s32)buf1);
                buf1[len1] = 0;
            } else {
                len1 = 0xFF;
            }
        }
        if (len1 != 0xFF && func_000CA40C(buf0, buf1) == 0) {
            ((OffA_F4E50 *)(D_00178110 + i))->v &= 0xFF;
        }
        }
    }
}

void func_000F514C(s32 arg0, s16 arg1) {
    func_000F5190(arg0, (u8) arg1, 0);
}
#endif
