/* cflags: -O0 */
#include "common.h"
#include "pafmini_decls.h"

extern void func_000CF540(s16, u8 *, s16, s16);

extern void func_000CFD58_v100(s16) __asm__("func_000CFD58");

typedef struct Q88V2 Q88V2; struct Q88V2 { s16 p[5]; s16 a; };
extern void func_000CFA38_v100(void) __asm__("func_000CFA38");

extern s32 func_000D04F8(u8, u8, u8, u8 *);

typedef struct Q88Y Q88Y; struct Q88Y { u8 p[4]; s16 h4; u8 q[0x22]; u16 h28; u8 r[2]; u8 *p2C; };
extern Q88Y *D_001362B8;
extern u16 D_00138090;
extern s16 D_0013627E;
extern void func_000CFF6C(void);
extern void func_000D0364_v100(void) __asm__("func_000D0364");

extern void func_000CF3BC(s16);

extern void func_000D11CC_v100(void) __asm__("func_000D11CC");

extern s16 D_00138086;
extern s32 func_000D5B74_h2(void) __asm__("func_000D5B74");
extern void func_000CFC04_v100(void) __asm__("func_000CFC04");

extern void func_000CE960(void);

typedef struct Q88W Q88W; struct Q88W { s16 a; s16 b; };
extern s16 D_00136CD6;
extern void func_000CF014(void);

extern void func_000D134C_v100(s32) __asm__("func_000D134C");

extern s16 func_000CEEE8(void);

extern void func_000CF254(s16);

typedef struct Q88V Q88V; struct Q88V { s16 p[5]; u16 a; };

extern void func_000CF140(s16);



extern void func_000CFF6C(void);



extern void func_000D0310_v100(void) __asm__("func_000D0310");

extern void func_000D02BC_v100(void) __asm__("func_000D02BC");

extern void func_000CF3BC(s16);
extern void func_000CF37C(s16);

typedef struct Q88S Q88S; struct Q88S { u8 p[4]; s16 h4; u8 q[0x22]; s16 h28; u8 r[2]; s32 w2C; u8 t0[4]; s16 h34; s16 h36; u8 t1[4]; u16 h3C; };

#if FW_VERSION == 100
void func_000CFA38_v100(void) {
    u16 t;
    (*(s16*)D_001360E8) = 1;
    if (D_001360B8 < D_001360B6) {
        D_001360B8 = (*(u16*)&D_001360B8) + 1;
        if (D_001360B8 == D_001360B6 && ((Q88V2 *)((*(s16*)&D_001360BA) * 2 + (s32)D_00137C4C))->a == (*(s16*)&D_0013808A)
            && (((Q88V *)((*(s16*)&D_001360BA) * 2 + (s32)D_00137C4C))->a & 4) && D_00138086 == 0 && (*(s16*)&D_001360BA) != (*(s16*)&D_00137E22)) {
            ((void(*)(void))func_000B6E4C)();
            func_000D645C();
            (*(s16*)&D_001360BA) = func_000D65B0((s16)(t = D_001360BA)), func_000D5B74();
            (*(s16*)&D_001360BA) = t;
            D_001360B8 = 0;
        }
    } else if ((*(s16*)&D_00137E22) > (*(s16*)&D_001360BA)) {
        ((void(*)(void))func_000B6E4C)();
        func_000D645C();
        (*(s16*)&D_001360BA) = func_000D65B0((*(s16*)&D_001360BA));
        if ((D_0013808A & 4) || (*(s16*)&D_001360BA) == (*(s16*)&D_00137E22)) func_000D5B74();
    }
    func_000DFA40();
}

void func_000CFC04_v100(void) {
    s16 c;
    (*(s16*)D_001360E8) = 1;
    if (D_001360B6 != 0 && D_001360B8 != 0) {
        c = (*(u16*)D_00136AF6);
    } else {
        c = ((Q88V *)(func_000D6518((*(s16*)&D_001360BA)) * 2 + (s32)D_00137C4C))->a;
    }
    if (D_001360B8 > 0 && D_001360B6 != 0) {
        D_001360B8 = (*(u16*)&D_001360B8) - 1;
    } else if ((*(s16*)&D_001360BA) > 0) {
        func_000D645C();
        if (c == (*(s16*)&D_0013808A) && D_00138086 == 0 && (c & 4) && func_000D5B74_h2()) {
            D_001360B8 = (*(u16*)&D_001360B8) - 1;
        } else {
            (*(s16*)&D_001360BA) = func_000D6518((*(s16*)&D_001360BA));
        }
    }
    func_000DFA40();
}

void func_000CFD58_v100(s16 a) {
    s16 t;
    if (D_001360D2 == 8) {
        func_000D666C((*(s16*)&D_001360BA));
        (*(s16*)D_001360BE) = 0;
        D_001360BC = 0;
        D_001360C8 = 0;
        D_001360C6 = 0;
        (*(s16*)&D_001360C4) = 0, func_000D6090();
        func_000D4258();
        (*(s16*)D_001360DC) = D_00136BC1;
        (*(s16*)D_001360DE) = (D_00136C63 & 0xF) + 1;
        (*(s16*)D_001360E2) = ((D_00136C63 >> 4) & 0xF) + 1, func_000D7DE8();
    } else if (D_001360D2 >= 2) {
        func_000D68A8(a, 0);
        if (func_000D6090()) {
            func_000C67B8(0);
            ((void(*)(void *,void *))func_000AF91C)(D_00135E2E, ((u8*)&D_00137BEA));
            func_000C67B8(1);
            func_000D4258();
        }
        if ((*(s16*)&D_00137E22) == 0 && D_001360B6 == 0) goto end;
        if (D_001360BC != 0) t = 2; else t = 1;
        (*(u16*)&D_001360D2) = t;
        if (D_001360D4 != 0) {
            func_000D16AC(0);
            if (D_00136108 != 0) {
                (*(Q88S **)&D_001362B8)->h36 = D_00136106 = 0;
                D_001360D2 = 7;
                func_000CF8FC(1);
                if (D_00136108 == 1) D_001360D2 = 2;
            }
        }
    } else {
        func_000D7410();
    }
end:
    func_000DFA40();
}

void func_000CFF6C(void) {
    u16 t;
    if (D_001360D2 >= 2 && D_001360D2 < 8) {
        t = (*(u16*)&D_001360D2), func_000D7410();
        (*(u16*)&D_001360D2) = t, func_000AACA4();
    }
}

#if FW_VERSION == 100
struct S_7C4A { u8 pad[10]; s16 val; };
extern s16 D_00137C4A[];
void func_000CFFD8(s16 ch, s16 fl) {
    u8 in[4];
    u8 out[4];
    s16 len;
    s16 saved90;
    s16 kind;
    s16 saved8A;
    u16 ct;
    len = 1;
    if (fl == 0) {
        kind = D_0013808A;
    } else {
        kind = 0;
    }
    saved8A = D_0013808A;
    if (func_000DA75C(ch)) {
        in[0] = ch >> 8;
        in[1] = (u8)ch;
        len = func_000B0A08(in, 1, out, 2, 0);
        if (len == -1) return;
        if ((u16)ch >= 0x8340 && (u16)ch <= 0x8396) {
            kind = 2;
        } else if ((u16)ch >= 0x8260 && (u16)ch <= 0x829A) {
            kind = 4;
        } else {
            kind = 1;
            if ((u16)ch == 0x814A || (u16)ch == 0x814B) {
                if ((s16)D_001360BA > 0 && ((struct S_7C4A *)(D_00137C4A + (s16)D_001360BA))->val == 2) {
                    kind = 2;
                }
            }
        }
    } else {
        ct = func_000E0474((u8)ch);
        if (ct & 1) {
            kind = 2;
        } else if (ct & 2) {
            kind = 4;
        } else {
            kind = 1;
        }
        kind |= 8;
        out[0] = (u8)ch;
    }
    D_001360CC = out[0];
    if (func_000CDB6C(D_001360CC) == -2) {
        func_000CD7E4();
        return;
    }
    if (fl != 0 && kind != 0) {
        D_0013808A = kind;
    }
    func_000CFF6C();
    saved90 = D_00138090;
    func_000CDF84();
    if (saved90 == 0 && *(s16 *)&D_00138090 != 0) {
        saved90 = D_00138090;
    }
    if (len == 2) {
        D_001360CC = out[1];
        func_000CDF84();
    }
    D_00138090 = saved90;
    D_0013808A = saved8A;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AD549", func_000CFFD8);
#endif

void func_000D02BC_v100(void) {
    D_00136115 = 1;
    func_000CFFD8((*(Q88S **)&D_001362B8)->h4, 0);
    D_00136115 = 0, func_000DFA40();
}

void func_000D0310_v100(void) {
    D_00136115 = 1;
    func_000CFFD8((*(Q88S **)&D_001362B8)->h4, 1);
    D_00136115 = 0, func_000DFA40();
}

void func_000D0364_v100(void) {
    s16 i;
    u8 *p;
    s16 len;
    s16 sv;
    s16 ch;
    s16 k;
    s16 fl;
    p = D_001362B8->p2C;
    len = D_001362B8->h28;
    fl = D_001362B8->h4 == 1;
    if (p != 0) {
        if (len == 0) return;
        D_00136115 = 1, func_000CFF6C();
        sv = D_00138090;
        i = 0;
        k = 0;
        do {
            if (i >= len) break;
            if (func_000E0828(p[i])) {
                ch = (p[i] << 8) + p[i + 1];
                i += 2;
            } else {
                ch = p[i];
                i++;
            }
            func_000CFFD8(ch, fl);
        } while ((s16)(k = k + 1) < D_0013627E);
        D_00138090 = sv;
        D_00136115 = 0, func_000DFA40();
    }
}

s32 func_000D04F8(u8 a, u8 b, u8 c, u8 *out) {
    s32 r;
    if (func_000DA8CC(b, c)) {
        if ((a == 0xDE && c == 0xDE) || (a == 0xDF && c == 0xDF)) {
            r = 0;
            goto end;
        }
        out[0] = b;
        out[1] = a;
        r = 2;
        goto end;
    } else {
        if ((a == 0xDE && func_000DA96C(b)) || (a == 0xDF && func_000DA9D8(b))) {
            out[0] = b;
            out[1] = a;
            r = 2;
            goto end;
        }
        if (a == 0xDE && b == 0xAF) {
            out[0] = 0xC2;
            out[1] = 0xDE;
            r = 2;
            goto end;
        }
        r = 0;
    }
end:
    return r;
}

s16 func_000D0694(s16 mode, u8 c1, u8 c2, s16 attr) {
    s16 ret;
    s16 cls;
    s16 flag;
    flag = attr & 8;
    ret = -1;
    switch (c1) {
    case 0xB6: case 0xB7: case 0xB8: case 0xB9: case 0xBA:
    case 0xBB: case 0xBC: case 0xBD: case 0xBE: case 0xBF:
    case 0xC0: case 0xC1: case 0xC2: case 0xC3: case 0xC4:
        if (c2 == 0xDE && (mode == 0x64 || mode == 0x67)) {
            ret = 0;
        } else if (c1 == 0xC2 && c2 != 0xDE && (mode == 0x65 || mode == 0x67)) {
            ret = 3;
        } else if (mode == 0x64 || mode == 0x67) {
            ret = 1;
        } else if (mode == 0x66) {
            ret = flag ? 5 : 6;
        }
        break;
    case 0xCA: case 0xCB: case 0xCC: case 0xCD: case 0xCE:
        if (mode == 0x64 || mode == 0x67) {
            if (c2 == 0xDE) {
                ret = 2;
            } else if (c2 == 0xDF) {
                ret = 0;
            } else {
                ret = 1;
            }
        } else if (mode == 0x66) {
            ret = flag ? 5 : 6;
        }
        break;
    case 0xB1: case 0xB2: case 0xB3: case 0xB4: case 0xB5:
    case 0xD4: case 0xD5: case 0xD6:
        if (mode == 0x65 || mode == 0x67) {
            ret = 3;
        } else if (mode == 0x66) {
            ret = flag ? 5 : 6;
        }
        break;
    case 0xA7: case 0xA8: case 0xA9: case 0xAA: case 0xAB:
    case 0xAC: case 0xAD: case 0xAE:
        if (mode == 0x65 || mode == 0x67) {
            ret = 4;
        } else if (mode == 0x66) {
            ret = flag ? 5 : 6;
        }
        break;
    case 0xAF:
        if (mode == 0x67) {
            ret = 1;
        } else if (mode == 0x65) {
            ret = 4;
        } else if (mode == 0x66) {
            ret = flag ? 5 : 6;
        }
        break;
    default:
        cls = func_000E0474(c1);
        if ((cls & 0xC) && !(cls & 0x20)) {
            if (mode == 0x66) {
                ret = flag ? 5 : 6;
            }
        } else if (cls & 0x21) {
            if (mode == 0x66) {
                ret = flag ? 5 : 6;
            }
        } else if (cls == 2) {
            if (mode == 0x65) {
                ret = 4;
            } else if (mode == 0x66) {
                ret = flag ? 5 : 6;
            } else if (mode == 0x67) {
                ret = 4;
            }
        } else if (cls == 0x42) {
            if (mode == 0x65) {
                ret = 3;
            } else if (mode == 0x66) {
                ret = flag ? 5 : 6;
            } else if (mode == 0x67) {
                ret = 3;
            }
        }
        break;
    }
    return ret;
}

extern s16 D_00137C4C[];
extern s16 D_00137C4E[];
extern u8 D_00137BF0[];
extern u8 D_00137BF1[];
extern u16 D_0013808A;
extern u8 D_000DEBD0[];
extern u8 D_0010BD09[];
struct S_D0B { u8 pad[10]; u16 val; };
struct S_D0B_CTX { u8 pad[4]; u16 f4; u8 pad2[2]; s16 f8; };
void func_000D0BE4(void) {
    u8 c2;
    u8 c1;
    s16 changed;
    s16 i;
    s16 cls;
    u8 out[16];
    s16 flag;
    s16 mode;
    u16 saved8A;
    u16 attr;
    u16 saved86;
    u16 tmp_attr;
    changed = 0;
    *(u16 *)out = 0;
    if ((*(s16 *)&D_001360BA) != *(s16 *)&D_00137E22 &&
        !(((struct S_D0B *)(D_00137C4C + (*(s16 *)&D_001360BA)))->val & 0x80)) {
        c1 = D_00137BF0[(*(s16 *)&D_001360BA)];
        attr = ((struct S_D0B *)(D_00137C4C + (*(s16 *)&D_001360BA)))->val;
        if ((*(s16 *)&D_001360BA) < *(s16 *)&D_00137E22 - 1) {
            c2 = D_00137BF1[(*(s16 *)&D_001360BA)];
        } else {
            c2 = 0;
        }
        flag = attr & 8;
        mode = (*(struct S_D0B_CTX **)&D_001362B8)->f4;
        saved8A = D_0013808A;
        if (mode >= 0x64 && mode <= 0x67) {
            mode = func_000D0694(mode, c1, c2, attr);
        }
        switch (mode) {
        case -1:
            return;
        case 0:
            if (func_000DA8CC(c1, c2) != 0) {
                changed = 1;
                out[1] = c1;
            }
            break;
        case 1:
            changed = func_000D04F8(0xDE, c1, c2, out);
            break;
        case 2:
            changed = func_000D04F8(0xDF, c1, c2, out);
            break;
        case 3:
            cls = func_000E0474(c1);
            if (cls == 0x42) {
                changed = 1;
                out[1] = c1 + 0x20;
            } else if (cls == 1) {
                for (i = 0; i < 9; i++) {
                    if (D_0010BD09[i * 2] == c1) {
                        out[1] = D_000DEBD0[i * 2];
                        changed = 1;
                        break;
                    }
                }
            } else if (flag == 0 && c1 == 0xC2 && c2 == 0xDE) {
                changed = 1;
                out[1] = 0xAF;
            }
            break;
        case 4:
            cls = func_000E0474(c1);
            if (cls == 2) {
                changed = 1;
                out[1] = c1 - 0x20;
            } else if (cls == 1) {
                for (i = 0; i < 9; i++) {
                    if (D_000DEBD0[i * 2] == c1) {
                        out[1] = D_0010BD09[i * 2];
                        changed = 1;
                        break;
                    }
                }
            }
            break;
        case 5:
        case 6:
            cls = func_000E0474(c1);
            if (cls & 0xE) {
                if (mode == 5) {
                    ((struct S_D0B *)(D_00137C4C + (*(s16 *)&D_001360BA)))->val &= ~8;
                } else {
                    ((struct S_D0B *)(D_00137C4C + (*(s16 *)&D_001360BA)))->val |= 8;
                }
            } else if ((cls & 1) && (attr & 2)) {
                tmp_attr = attr;
                if (mode == 5) {
                    tmp_attr &= ~8;
                } else {
                    tmp_attr |= 8;
                }
                ((struct S_D0B *)(D_00137C4C + (*(s16 *)&D_001360BA)))->val = tmp_attr;
                if (func_000DA8CC(c1, c2) != 0) {
                    ((struct S_D0B *)(D_00137C4E + (*(s16 *)&D_001360BA)))->val = tmp_attr;
                }
            }
            L_brk:
            break;
        default:
            (*(struct S_D0B_CTX **)&D_001362B8)->f8 = -1;
            return;
        }
        if (changed != 0) {
            D_0013808A = attr;
            saved86 = D_00138086;
            D_00138086 = 0;
            func_000B3690();
            if (out[0] != 0) {
                D_001360CC = out[0];
                D_00136115 = 1;
                func_000CDF84();
                D_00136115 = 0;
            }
            D_001360CC = out[1];
            func_000CDF84();
            ((void (*)(void))func_000CFC04)();
            D_0013808A = saved8A;
            D_00138086 = saved86;
            func_000DFA40();
        } else {
            func_000DFA40();
        }
    }
}

void func_000D11CC_v100(void) {
    s16 old;
    s16 t;
    old = D_001360BA;
    if ((*(s16*)&D_001360BA) != 0) (*(s16*)D_001360E8) = 1;
    if (!(D_0013808A & 4) && (*(s16*)&D_001360BA) == (*(s16*)&D_00137E22)) {
    } else {
        func_000D5B74();
    }
    if ((*(s16*)&D_001360BA) != 0) {
        t = (*(u16*)&D_001360B8);
        D_001360B8 = (*(u16*)&D_001360B6);
        (*(s16*)&D_001360BA) = func_000D6518((*(s16*)&D_001360BA)), func_000D5554();
        D_001360B8 = t;
    }
    if ((*(s16*)&D_001360BA) != 0) (*(s16*)D_001360E8) = 1;
    if (D_001360B6 == 0 && (*(s16*)&D_001360BA) == (*(s16*)&D_00137E22)) func_000D5B74();
    if (old != (*(s16*)&D_001360BA)) func_000D4A24((*(s16*)&D_001360BA));
    if ((*(s16*)&D_00137E22) == 0 && D_001360B6 == 0) {
        D_001360D2 = 0, func_000D4BD0();
    }
    func_000DFA40();
}

void func_000D134C_v100(s32 a) {
    if ((*(s16*)&D_001360BA) == (*(s16*)&D_00137E22) && D_001360B8 == D_001360B6) return;
    if ((*(s16*)D_001360E8) != 0) func_000D4A24((*(s16*)&D_001360BA));
    func_000D5B74();
    func_000D5554();
    if (a != 0) {
        while ((*(s16*)&D_001360BA) < (*(s16*)&D_00137E22)) func_000D5554();
    }
    if (D_001360B6 == 0 && (*(s16*)&D_001360BA) == (*(s16*)&D_00137E22)) func_000D5B74();
    if ((*(s16*)&D_00137E22) == 0 && D_001360B6 == 0) D_001360D2 = 0;
    func_000DFA40();
}
#endif
