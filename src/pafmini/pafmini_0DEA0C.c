/* cflags: -O0 -g */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
extern s32 func_000DA75C();
extern s32 func_000DAB78(u16);
extern s32 func_000DB754();
extern s32 func_000DB844();
extern void func_000E0E78();
extern void func_000E0EC0();
extern void func_000E5904();
extern s32 func_000E5A00();
extern u8 func_000E5B6C();
extern void func_000E5FE4();
extern s32 func_000E75A4();
extern s32 func_000E7728();
extern s32 func_000E8980();
extern u32 func_000E902C(s32 *, u16);
extern void func_000E96FC();
extern s32 func_000EAABC(u8, u8, u8 *, s32);
extern s32 func_000EABB8();
extern u8 *func_000EAC10();
extern u8 *func_000EADAC();
extern u16 func_000EAEC8();
extern s32 func_000EB05C(u8 *, s32, u8, u8, s32);
extern s32 func_000EB194();
extern s32 func_000EB3AC();
extern u8 D_00137FAC[];
extern void func_000DEA0C();

void func_000DEA0C() {
    ((void(*)(s32,u8 *,u8 *))func_000AF820)(4, D_000DEBE4 + D_00137F9E * 6 - 6, ((u8*)&D_00137FA8));
    ((void(*)(s32,u8 *,u8 *))func_000AF820)(2, D_0010BD1A + D_00137F9E * 6, D_00137FAC);
}

s32 func_000DEAA4(s32 a, s16* b) {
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
    n = ((s16(*)(s32))func_000AF598)(a);
    if (n >= 0x33) {
        r = -4;
        goto e;
    }
    if (n == 0) {
        r = -5;
        goto e;
    }
    if (((s32(*)(s32,s32,s16 *))func_000E0994)(a, n, b) != 0) {
        *b = func_000E0ACC(a, n, *b);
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

#if FW_VERSION == 100
extern u8 D_0013801A[];
extern u8 D_0013802B[];
extern void *D_0013ABCC;

s32 func_000DED0C(u8 *a0, u8 *a1) {
    s16 len0;
    s16 len1;
    s16 recLen;
    u8 *dst;
    u8 buf0[0x20];
    s16 ret;
    u8 buf1[0x40];
    s32 mode;
    u16 outCode;

    mode = 6;
    if (*(s32 *)D_0013ABBC == 0) {
        return -6;
    }
    ret = func_000DC628(a0, 0, buf0);
    if (ret != 0) {
        return ret;
    }
    ret = func_000DC5F0(a1, 0);
    if (ret != 0) {
        return ret;
    }
    func_000AF5F4(D_0013801A, buf0);
    func_000AF5F4(D_0013802B, a1);
    D_00137F9E = (u16)mode;
    len0 = func_000AF598(buf0);
    len1 = func_000AF598(a1);
    if (func_000DE0D0(buf0, a1, 6, 0) != 0) {
        ret = -6;
    } else {
        func_000AF5F4(buf1, a1);
        recLen = len0 + len1 + 2;
        if (func_000DD210(recLen) == 0 && func_000DD26C() < (u32)recLen) {
            func_000DE860();
            ret = -1;
            goto end;
        }
        if (D_0013ABC8 == 0) {
            func_000AF6B4(D_0013ABCC, 0x200, 0xFF);
        }
        D_0013ABC4 = 0;
        dst = (u8 *)func_000DE3B0(buf0, recLen, &outCode);
        *dst = (u8)(recLen - 1);
        *dst |= (s8)-0x80;
        dst++;
        *dst = (u8)len0;
        dst++;
        func_000AF820(len0, buf0, dst);
        dst += len0;
        func_000AF820(len1, buf1, dst);
        dst += len1;
        D_0013ABC8 += recLen;
        D_0013ABD4 = 0;
        func_000DE860();
        func_000DE7E0();
        ret = outCode;
    }
    if (D_00138092 != 0) {
        func_000B586C();
        D_00137FAA = 8;
        D_00137FAB = 8;
        func_000B8EB4();
    }
    if (len0 == 1 && buf0[0] >= 0xB1 && buf0[0] < 0xDD) {
        if (D_00138092 == 0) {
            func_000DEA0C();
        }
        func_000B5EA8(&D_00137FA8, &((u32 *)(D_00106A98 + 0x230))[buf0[0]]);
    }
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000DED0C);
#endif

extern s16 func_000DF054(u8, s16);

s16 func_000DF054(u8 c, s16 m) {
    s16 r;
    r = 2;
    if (m >= 4) goto e;
    if (m == 0) {
        D_00136278 = 0;
        D_0013627A = 0;
        D_0013627B = 0;
        D_0013627C = 0;
        ((void(*)(u8 *,s32))func_000AF7DC)(((u8*)&D_00136100), 5);
    }
    if (c > 0x40 && c < 0x5B) goto e;
    ((u8*)&D_00136100)[0] = c;
    if (m == 0) {
        r = 1;
        goto e;
    }
    if (m == 1 && (D_00136278 & 0x7C00) == 0x3800) {
        ((u8*)&D_00136100)[0] = 0xDD;
        if (c == 0x27) {
            r = 1;
            goto e;
        }
        r = 5;
    }
e:
    if (D_0013627B != 0) r = r | 0x8000;
    return r;
}

#if FW_VERSION == 100
typedef struct {
    u8 pad[0xA];
    u16 v;
} OffA_U16;

extern s16 D_00136292;
extern s16 D_001360D0;
extern u8 D_00137BEF[];
extern u16 D_00137C4A[];
extern s16 D_00138086;
extern u8 D_00136101;
extern u8 D_00138083;
extern u8 D_00136100;
extern s16 func_000DA7DC(s16);
extern void func_000DF978(void);
extern void func_000DF9B0(void);

#define PM_G28E (*(s16 *)&D_0013628E)
#define PM_G294 (*(s16 *)&D_00136294)
#define PM_G0BA (*(s16 *)&D_001360BA)

void func_000DF1AC(u8 *a0, u16 *a1, s16 a2, u8 *a3, u16 *a4, s16 *a5, s16 *a6, u8 *a7) {
    s16 r;
    s16 n;
    s16 ch;
    s16 up;
    s16 mode;
    s16 attr;
    s16 skip;
    s16 i;
    s16 step;
    s16 flag;
    u8 prevCh;
    s16 prevAttr;

    skip = 0;
    step = 0;
    D_00136290 = 0;
    PM_G294 = 0;
    D_00136292 = 0;
    PM_G28E = 0;
    if (a2 < 0) {
        mode = 1;
    } else if (a2 & 0x4000) {
        mode = 2;
    } else {
        mode = 0;
    }
    a2 &= 0x3FFF;
    while (D_00136292 < a2) {
        if (mode == 2 && PM_G28E >= *a5) {
            break;
        }
        ch = a0[D_00136292];
        attr = a1[D_00136292];
        if (ch >= 0x30 && ch < 0x3A) {
            attr |= 0x100;
        }
        D_001360D0 = 0;
        if ((attr & 0xC00) || ((attr & 0x80) && (attr & 0x34))) {
            D_001360D0 = 1;
        }
        up = func_000DA7DC(ch);
        if (D_00136292 == PM_G294) {
            if (ch >= 0xA1 && ch < 0xE0) {
                a3[PM_G28E] = ch;
                a4[PM_G28E] = attr;
                PM_G28E++;
                D_00136292++;
                flag = 0;
                if (func_000DAA30(ch) != 0) {
                    if (D_00136290 != 0) {
                        prevCh = a3[D_00136290 - 1];
                        prevAttr = a4[D_00136290 - 1];
                    } else {
                        prevCh = D_00137BEF[PM_G0BA];
                        prevAttr = ((OffA_U16 *)(D_00137C4A + PM_G0BA))->v;
                    }
                    if (((s32(*)(u8, u8))func_000DA8CC)(prevCh, ch) != 0 || (prevCh == 0xB3 && ch == 0xDE && (prevAttr & 0xA) == 2)) {
                        if (PM_G0BA + D_00136290 > 0) {
                            prevAttr = ((OffA_U16 *)(D_00137C4A + (PM_G0BA + D_00136290)))->v;
                            if (((prevAttr & 0x80) && (((prevAttr & 0x80) ? (prevAttr & 0x3F) : 0) == D_00138086)) ||
                                (!(prevAttr & 0x80) && D_00138086 == 0)) {
                                flag = 1;
                            }
                        }
                    }
                }
                if (flag != 0) {
                    a7[D_00136290] = 0xFF;
                } else {
                    func_000DF978();
                }
                goto next;
            }
            if (D_00138083 == 1 || D_001360D0 != 0) {
                if (D_001360D0 != 0 || (up >= 0x20 && up < 0x7F)) {
                    a3[PM_G28E] = ch;
                    a4[PM_G28E] = attr;
                    func_000DF978();
                    PM_G28E++;
                    D_00136292++;
                    goto next;
                }
                break;
            }
        }
        r = func_000DF054(up, step);
        if (r < 0 && mode > 0) {
            D_00136100 = 0xDD;
            D_00136101 = 0;
            r = 1;
        }
        r &= 0x7FFF;
        if (r == 1 || r == 5) {
            for (i = 0; i < skip; i++) {
                a4[PM_G28E] = attr;
                a3[PM_G28E++] = 0xAF;
                func_000DF978();
                D_00136290++;
                PM_G294++;
            }
            n = ((s32(*)(u8 *, u8 *))func_000AF5F4)(&a3[D_00136290], &D_00136100);
            ((void(*)(s32, s16, s16))func_000AF748)((s32)&a4[D_00136290], n, attr);
            if ((attr & 0x100) && a3[D_00136290] == 0xDD) {
                a4[D_00136290] = attr & ~0x100;
            }
            PM_G28E += n;
            func_000DF9B0();
            if (r != 5) {
                D_00136292++;
            }
            skip = 0;
            step = 0;
next:
            PM_G294 = D_00136292;
            D_00136290 = PM_G28E;
            continue;
        }
        if (r == 3) {
            D_00136292++;
            step++;
        } else if (r == 4) {
            skip++;
            step = 0;
        } else {
            break;
        }
    }
    *a5 = D_00136290;
    *a6 = PM_G294;
    D_001360D0 = 0;
}
#undef PM_G28E
#undef PM_G294
#undef PM_G0BA
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000DF1AC);
#endif

extern void func_000DF978();

void func_000DF978() {
    D_0013604E[D_00136290] = D_00136294;
}

extern void func_000DF9B0();

void func_000DF9B0() {
    s16 n;
    u8 *p;
    p = (u8 *)(D_00136290 + (s32)D_0013604E);
    *p = D_00136294;
    n = D_0013628E - (*(u16*)&D_00136290) - 1;
    if (n > 0) {
        ((void(*)(u8 *,s32,s32))func_000AF6B4)(p + 1, n, 0xFF);
    }
}

#if FW_VERSION == 100
extern u8 D_00136116;
extern s16 D_0013610E;
extern s16 D_00136112;
extern u8 D_00136114;
extern s16 D_00136286;

void func_000DFA40(void) {
    s16 pos;
    s16 outLen;
    s16 curPos;
    s16 hasUnder;
    s16 prevLen;

    curPos = 0;
    if (D_00136115 != 0) {
        return;
    }
    if (D_00136116 != 0) {
        D_00136116 = 0;
    }
    pos = 0;
    hasUnder = 0;
    if (D_001360D2 == 8) {
        func_000AFD50(0, 0, (s16)D_001360BA, (u8 *)(pos + (s32)D_00136490), &outLen);
        pos += (D_001360F2 = outLen);
        curPos = pos;
        func_000AFD50(0, (s16)D_001360BA, (s16)(D_001360C4 - D_001360BA), (u8 *)(pos + (s32)D_00136490), &outLen);
        pos += outLen;
        if (D_001360BC != 0) {
            func_000AF820(*(s16 *)D_001360BE, D_00136560, (u8 *)(pos + (s32)D_00136490));
        }
        pos += *(s16 *)D_001360BE;
    } else {
        D_0013610A = -1;
        if (D_001360D2 >= 2) {
            func_000AF820(*(s16 *)D_001360BE, D_00136560, (u8 *)(pos + (s32)D_00136490));
            pos += *(s16 *)D_001360BE;
            curPos = pos;
        } else if (D_001360D2 < 2) {
            func_000AFD50(0, 0, (s16)D_001360BA, (u8 *)(pos + (s32)D_00136490), &outLen);
            pos += outLen;
            if ((s16)D_001360BA != (s16)D_00137E22) {
                func_000AFD50(0, (s16)D_001360BA, (s16)(D_00137E22 - D_001360BA), (u8 *)(pos + (s32)D_00136490), &outLen);
                if (D_001360B6 == 0 || D_001360B8 == D_001360B6) {
                    curPos = pos;
                    D_00136284 = 1;
                    if (func_000DA75C((s16)((u8)D_00136490[pos] << 8)) != 0) {
                        D_00136284 = 2;
                    }
                }
                pos += outLen;
            } else {
                if (D_001360B6 == 0 || D_001360B8 == D_001360B6) {
                    curPos = pos;
                    D_00136284 = 0;
                    if (pos != 0 && D_0013808E != 0) {
                        D_00136490[pos] = 0x5F;
                        hasUnder = 1;
                    }
                }
            }
        }
    }
    if (D_0013610A == -1) {
        D_0013610A = (*(s16 *)D_0013610C = curPos);
    }
    D_0013610E = curPos;
    D_00136112 = D_001360D2;
    D_00136114 = 1;
    prevLen = D_001360EA;
    D_001360EA = pos;
    pos += hasUnder;
    D_00136110 = pos;
    if (pos != 0 || prevLen != 0) {
        D_00136490[pos] = 0;
        func_000E05CC(D_00136490);
        D_00136280 |= 0x100;
        if ((D_00136286 = pos) != 0) {
            func_000AF820(pos, D_00136490, D_001362BC);
        }
    }
    if (curPos > pos) {
        curPos = pos;
    }
    D_00136282 = curPos;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000DFA40);
#endif

#if FW_VERSION == 100
typedef struct Tbl_DFF04 Tbl_DFF04;
struct Tbl_DFF04 {
    u8 pad[0xA];
    s16 fA;
};
extern u8 D_00137EF0[];
extern u8 D_00137BF0[];

s32 func_000DFF04(s16 a0, s16 a1, u16 a2) {
    s16 rem;
    u16 curAttr;
    u8 *p;
    u8 c0;
    u8 c1;
    s16 isWide;
    u16 origAttr;
    s16 runA;
    u16 runB;
    u16 width;
    s16 pos;
    s16 runLen;

    runA = 0;
    runB = 0;
    width = 0;
    pos = 0;
    while (pos < a1) {
        curAttr = ((Tbl_DFF04 *)&D_00137C4C[a0 + pos])->fA;
        runLen = 0;
        do {
            if (pos + ++runLen >= a1) {
                break;
            }
        } while ((s16)curAttr == ((Tbl_DFF04 *)&D_00137C4C[a0 + pos + runLen])->fA);
        origAttr = curAttr;
        if ((curAttr & 0x80) == 0) {
            curAttr = D_0013808A & 0xF0E;
        }
        if ((curAttr & 4) || (curAttr & 0x30)) {
            p = (u8 *)(((Tbl_DFF04 *)&((s16 *)D_00137E1C)[a0 + pos])->fA + (s32)D_00137EF0);
            runA = runLen;
            if (a0 + pos + runLen == (s16)D_00137E22) {
                runB = (u16)D_00137E24 - ((Tbl_DFF04 *)&((s16 *)D_00137E1C)[a0 + pos])->fA;
            } else {
                runB = ((Tbl_DFF04 *)&((s16 *)D_00137E1C)[a0 + pos + runLen])->fA - ((Tbl_DFF04 *)&((s16 *)D_00137E1C)[a0 + pos])->fA;
            }
        } else {
            p = (u8 *)((a0 + pos) + (s32)D_00137BF0);
        }
        if ((origAttr & 0x80) == 0 && (D_0013808A & 4)) {
            pos += runA;
            runLen = runB;
        } else {
            pos += runLen;
        }
        if ((curAttr & 8) || (curAttr & 0x30)) {
            width += runLen;
            if (width > (u16)a2) {
                if ((D_0013808A & 4) && (origAttr & 0x80) == 0) {
                    return func_000E03A4(runA, pos, (s16)a2);
                }
                pos -= (u16)(width - a2);
                return pos;
            }
        } else {
            isWide = 0;
            if ((curAttr & 2) == 0 && (curAttr & 4) == 0) {
                isWide++;
            }
            rem = runLen;
            do {
                c0 = *p++;
                c1 = *p++;
                rem -= 2;
                if (func_000DA83C(isWide, c0, c1) == 0) {
                    p--;
                    rem++;
                }
                width += 2;
                if (width > (u16)a2) {
                    if ((D_0013808A & 4) && (origAttr & 0x80) == 0) {
                        return func_000E03A4(runA, pos, (s16)a2);
                    }
                    pos = pos - rem - 1;
                    return pos;
                }
            } while (rem > 0);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000DFF04);
#endif

typedef struct W70B W70B; struct W70B { u16 pad[5]; u16 f; };
extern s16 func_000E03A4(u16, u16, u16);

s16 func_000E03A4(u16 a, u16 b, u16 c) {
    u16 i;
    u16 v;
    b = b - a;
    i = b;
    while (1) {
        v = ((struct W70B*)(((u16*)D_00137E1C) + (s16)b))->f;
        if (v != 0xFFFF) {
            if ((D_0013808A & 8) == 0) {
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

extern s16 func_000E0474(u8);

s16 func_000E0474(u8 c) {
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

extern s32 func_000DAB78(u16);
extern void func_000E05CC_v100(u8*) __asm__("func_000E05CC");

void func_000E05CC_v100(u8* p) {
    s16 x;
    if (D_00136298 == 1) {
        return;
    }
    while (*p != 0) {
        x = *p++ << 8;
        if (func_000DA75C(x) != 0) {
            if (func_000DAB78((u16)(x + *p++)) != 0) {
                p--;
                p--;
                *p++ = 0x81;
                *p++ = 0xA1;
            }
        }
    }
}

extern s32 func_000E06D8(u8 *, s16, s16);

s32 func_000E06D8(u8 *p, s16 n, s16 f) {
    u8 a;
    u8 b;
    u8 c;
    u8 *t;
    s16 st;
    u8 *start;
    s32 r;
    st = f ? 2 : 0;
    start = p;
    t = ((u8*)D_0010BC9A);
    do {
        a = *p++;
        do {
            if (*t == 0xFF) {
                (*(u16*)&D_0013E7C8) = (u16)(s32)p - (u16)(s32)start - 1;
                r = 1;
                goto e;
            }
            b = *t++;
            c = *t++;
        } while (a < b || a > c);
        t = ((u8*)D_000DEB5C) + st;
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

extern s32 func_000E08A0(u8*, s16, s16);

s32 func_000E08A0(u8* a, s16 b, s16 c) {
    u16 i;
    s32 r;
    if (c >= b) {
        r = -1;
    } else {
        for (i = 0; (s16)i < b; i++) {
            if (func_000E0828(a[(s16)i]) != 0) {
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

s16 func_000E0ACC(u8 *s, s16 a, s16 b) {
    s16 i;
    s16 cnt;
    i = 0;
    cnt = 0;
    for (; i <= b; i++) {
        if (func_000E0828(s[i])) {
            i++;
        }
        cnt++;
    }
    return cnt - 1;
}

extern s32 func_000E0B80(u8);

s32 func_000E0B80(u8 a) {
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
extern char* func_000E0C68(s32, s32, struct W70P*);

char* func_000E0C68(s32 a, s32 b, struct W70P* c) {
    struct W70N* q;
    char* r;
    q = c->f4;
    if (c->f4 == 0 || c->f0 == 0) {
        r = 0;
        goto e;
    }
    func_000EADAC(c->f4, 0, c->f0);
    func_000EAC10(D_00144FA8, c, 0x20);
    func_000E5EC4(c);
    func_000E5904(c);
    q->f3A75 = 1;
    q->f39F0 = func_000E8C38(a, q->blk);
    if (q->f39F0 == 0) {
        r = 0;
    } else {
        b = 0;
        r = D_00144FA8;
    }
e:
    return r;
}

extern void func_000E0D64(s32);

void func_000E0D64(s32 a) {
    func_000E0D9C(a);
    func_000E5904(a);
}

typedef struct W70G W70G; struct W70G { char pad[0x39F4]; char blk[0x81]; u8 f3A75; char pad2[0x3BDC - 0x3A76]; s16 f3BDC; };
typedef struct W70D W70D; struct W70D { s32 p0; struct W70G* f4; s32 p8; s32 fC; };

void func_000E0D9C(struct W70D* a) {
    struct W70G* p;
    u8* q;
    u16 x;
    p = a->f4;
    x = 0;
    func_000EADAC(p->blk, 0, 0x84);
    p->f3A75 = 1;
    p->f3BDC = 0;
    q = func_000E74A8(a->fC, 0);
    if (q != 0) {
        if (q[5] == *((u8*)&x + 1) && q[4] == *(u8*)&x) {
        } else {
            func_000E6058(a, 0, 0, 0, 0, 0, 0);
        }
    }
}

typedef struct W69_E78 W69_E78; struct W69_E78 { s32 pad; struct W69_E78b *q; };
typedef struct W69_E78b W69_E78b; struct W69_E78b { u8 pad[0x39F0]; s32 f; };
extern void func_000E0E78(W69_E78 *);

void func_000E0E78(W69_E78 *a) {
    W69_E78b *q;
    q = a->q;
    func_000E8F54(q->f);
    q->f = 0;
}

typedef struct W72_Q W72_Q; struct W72_Q { u8 p[0x3C]; u8 *f; };
extern void func_000E0EC0(u8 *, u32, u32);

void func_000E0EC0(u8 *a, u32 b, u32 c) {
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
        func_000EAC10(tmp, pb, 0x41);
        func_000EAC10(pb, pc, 0x41);
        func_000EAC10(pc, tmp, 0x41);
        ec[i].f = pc;
        eb[i].f = pb;
    }
}

#if FW_VERSION == 100
typedef struct Elem_E1030 Elem_E1030;
struct Elem_E1030 {
    u16 f0;
    u16 f2;
    u8 f4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_E1030 Slot_E1030;
struct Slot_E1030 {
    Elem_E1030 e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct Dict_E1030 Dict_E1030;
struct Dict_E1030 {
    u32 f0;
    s32 f4;
};
typedef struct Sub_E1030 Sub_E1030;
struct Sub_E1030 {
    u8 pad0[0x39F0];
    Dict_E1030 *dict;
    Slot_E1030 curSlot;
    u8 hash[0x100];
    u16 tbl[0x32];
    u16 count;
    u16 pad3BDE;
    Slot_E1030 slots[0x32];
};
typedef struct Ctx_E1030 Ctx_E1030;
struct Ctx_E1030 {
    u32 f0;
    Sub_E1030 *f4;
};
typedef struct Out_E1030 Out_E1030;
struct Out_E1030 {
    u8 key[0x11];
    u8 val[0x33];
};

extern s32 func_000E47E0();
extern s32 func_000E7C88();
extern s32 func_000E809C();
typedef struct Sub_E25C0 Sub_E25C0;
extern s32 func_000E25C0(Sub_E25C0 *, Slot_E1030 *, u16, u8 *, u32, u32);
extern void func_000E306C();
extern void func_000E346C();
extern s32 func_000E5C0C();

u32 func_000E1030(Ctx_E1030 *a0, u8 *a1, Out_E1030 *a2, u16 a3) {
    u32 total;
    Sub_E1030 *sub;
    u32 keyLen;
    u16 prevCount;
    u16 flags;
    Slot_E1030 savedSlot;

    sub = a0->f4;
    total = 0;
    if (a0 == 0 || a1 == 0) {
        return 0;
    }
    sub->count = 0;
    func_000EADAC(sub->hash, 0xFF, 0x100);
    keyLen = func_000EABB8((s32)a1);
    if (keyLen > 0x10) {
        return 0;
    }
    total = func_000E47E0((s32)a0, (s32)a1, keyLen, 5, 5, 5);
    if (total < a3) {
        total += func_000E7C88((s32)a0, (s32)a1, keyLen, a3, 5);
    }
    if (total < a3) {
        total += func_000E809C((s32)a0, (s32)a1, keyLen, total + 5, 5);
    }
    if (total < a3) {
        prevCount = sub->count;
        flags = func_000E902C((s32 *)sub->dict, sub->curSlot.e[sub->curSlot.f81 - 1].f0);
        func_000E25C0((s32)sub, 0, 0, (s32)a1, keyLen, a3);
        if (prevCount == sub->count && !(flags & 0x100)) {
            savedSlot = sub->curSlot;
            func_000EADAC(&sub->curSlot, 0, sizeof(Slot_E1030));
            sub->curSlot.f81 = 1;
            func_000E25C0((s32)sub, 0, 0, (s32)a1, keyLen, a3);
            sub->curSlot = savedSlot;
        }
    }
    {
        Slot_E1030 *slots;
        u32 i;
        s32 isPart;
        s32 rem;
        u32 j;

        for (i = 0; i < sub->count; i++) {
            slots = sub->slots;
            if (slots[i].f81 >= 2) {
                continue;
            }
            if (slots[i].f82 < 0x60C) {
                continue;
            }
            flags = func_000E902C((s32 *)sub->dict, slots[i].e[slots[i].f81 - 1].f0);
            if (!(flags & 0x400) && !(flags & 0x800) && !(flags & 0x1000)) {
                continue;
            }
            savedSlot = slots[i];
            isPart = savedSlot.f80 < keyLen;
            if ((flags & 0x400) || (((flags & 0x800) || (flags & 0x1000)) && isPart)) {
                if (i != sub->count) {
                    slots[i] = slots[sub->count - 1];
                    if (sub->dict->f4 != -1) {
                        func_000E0EC0((s32)sub, i, sub->count - 1);
                        for (j = 0; j < 2; j++) {
                            savedSlot.e[j].f3C = slots[sub->count - 1].e[j].f3C;
                        }
                    }
                }
                sub->count--;
                i--;
            }
            rem = keyLen - savedSlot.f80;
            if (rem < 0) {
                rem = 0;
            }
            func_000E25C0((s32)sub, (s32)&savedSlot, flags, (s32)(a1 + savedSlot.f80), rem, a3);
        }
    }
    func_000E306C((s32)sub);
    func_000E346C((s32)sub);
    if (sub->count > a3) {
        sub->count = a3;
    }
    {
        u8 *rec;
        Slot_E1030 *sl;
        Elem_E1030 *e;
        u32 j;
        u32 i;
        Out_E1030 *out;
        u32 valPos;
        u32 keyPos;
        u32 n;
        u32 len;
        u8 *p;
        u8 *kp;

        j = 0;
        rec = 0;
        for (i = 0; i < sub->count; i++) {
            keyPos = 0;
            valPos = 0;
            out = &a2[i];
            sl = &sub->slots[sub->tbl[i]];
            for (j = 0; j < sl->f81; j++) {
                e = &sl->e[j];
                rec = e->f3C;
                if (rec[0] & 0x10) {
                    len = e->f7;
                    p = e->f8;
                } else {
                    len = e->f7;
                    p = rec + (rec[0] & 0xF) + 1;
                }
                if (valPos + len > 0x32) {
                    len = 0x32 - valPos;
                    while (func_000E5C0C((s32)p, len - 1) == 1) {
                        len--;
                    }
                }
                func_000EAC10((s32)(out->val + valPos), (s32)p, len);
                valPos += len;
                for (n = 0; n < 3; n++) {
                    if (keyPos + n > 0x10) {
                        break;
                    }
                    if (sl->e[j].f4[n] == 0) {
                        break;
                    }
                }
                func_000EAC10((s32)(out->key + keyPos), (s32)sl->e[j].f4, n);
                keyPos += n;
                n = rec[0] & 0xF;
                kp = rec + 1;
                if (kp != 0 && keyPos + n > 0x10) {
                    n = 0x10 - keyPos;
                    while (func_000E5C0C((s32)kp, n - 1) == 1) {
                        n--;
                    }
                }
                if (kp != 0 && n != 0) {
                    func_000EAC10((s32)(out->key + keyPos), (s32)kp, n);
                    keyPos += n;
                }
            }
            out->val[valPos] = 0;
            out->key[keyPos] = 0;
        }
    }
    return sub->count;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E1030);
#endif

#if FW_VERSION == 100
typedef struct Elem_E19A4 Elem_E19A4;
struct Elem_E19A4 {
    u16 f0;
    u16 f2;
    u8 f4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_E19A4 Slot_E19A4;
struct Slot_E19A4 {
    Elem_E19A4 e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct Sub_E19A4 Sub_E19A4;
struct Sub_E19A4 {
    u8 pad0[0x39F0];
    void *dict;
    Slot_E19A4 prevSlot;
    u8 pad3A78[0x3B70 - 0x3A78];
    struct {
        u32 pad0[2];
        u16 tbl[0x32];
    } s3B70;
    u16 count;
    u16 pad3BDE;
    Slot_E19A4 slots[0x32];
};
typedef struct Ctx_E19A4 Ctx_E19A4;
struct Ctx_E19A4 {
    u32 f0;
    Sub_E19A4 *f4;
    u32 f8;
    s32 fC;
    s32 f10;
};

void func_000E19A4(Ctx_E19A4 *ctx, u16 idx) {
    Sub_E19A4 *sub;
    Slot_E19A4 *slot;
    u8 n;
    u16 flg;

    sub = ctx->f4;
    if (sub->count <= idx) {
        return;
    }
    idx = sub->s3B70.tbl[idx];
    slot = &sub->slots[idx];
    n = slot->f81;
    {
        u32 i;
        for (i = 0; i < n; i++) {
            Elem_E19A4 *elem = &slot->e[i];
            u8 *f = elem->f3C;
            s32 r;
            if (f[0] & 0x10) {
                r = func_000E6F2C(ctx->fC, elem->f0, elem->f2, elem->f4, f + 1, f[0] & 0xF, elem->f8, elem->f7);
            } else {
                r = func_000E6F2C(ctx->fC, elem->f0, elem->f2, elem->f4, f + 1, f[0] & 0xF, f + (f[0] & 0xF) + 1, elem->f7);
            }
            if (r != 0) {
                if (func_000E5A00(ctx, 0, 0, 1) == 0) {
                    func_000E5904(ctx);
                }
            }
        }
    }
    if (ctx->f10 != 0) {
        u32 i;
        u8 *f;
        u8 *str;
        s32 len;
        s32 totalChars;
        s32 totalBytes;
        i = 0;
        totalChars = 0;
        totalBytes = 0;
        f = 0;
        for (i = 0; i < n; i++) {
            f = slot->e[i].f3C;
            if (f[0] & 0x10) {
                str = slot->e[i].f8;
                len = slot->e[i].f7;
            } else {
                str = f + (f[0] & 0xF) + 1;
                len = slot->e[i].f7;
            }
            totalChars += func_000E5B6C(str, len);
            totalBytes += len;
        }
        if (func_000E5A00(ctx, totalBytes, totalChars, 0) == 0) {
            func_000E5904(ctx);
        }
    }
    flg = func_000E902C(sub->dict, slot->e[n - 1].f0);
    if (flg & 0x100) {
        func_000E6058(ctx, 0, 0, 0, 0, 0, 0);
        func_000E0D9C(ctx);
        return;
    }
    {
        Slot_E19A4 *prevSlot;
        Elem_E19A4 *dstElem;
        Elem_E19A4 *srcElem;
        u8 i = 0;
        prevSlot = &sub->prevSlot;
        prevSlot->f81 = n;
        prevSlot->f82 = slot->f82;
        prevSlot->f80 = slot->f80;
        for (i = 0; i < n; i++) {
            dstElem = &prevSlot->e[i];
            srcElem = &slot->e[i];
            dstElem->f2 = srcElem->f2;
            dstElem->f0 = srcElem->f0;
            dstElem->f7 = srcElem->f7;
            dstElem->f3C = srcElem->f3C;
            func_000EAC10(dstElem->f4, srcElem->f4, 3);
            func_000EAC10(dstElem->f8, srcElem->f8, srcElem->f7);
            dstElem->f8[srcElem->f7] = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E19A4);
#endif

extern void func_000E1E6C(s32, s32, s32);

void func_000E1E6C(s32 a, s32 b, s32 c) {
    func_000E7820(a, b, func_000EABB8((s8 *)b), c, func_000EABB8((s8 *)c));
}

extern void func_000E1ED0(s32);

void func_000E1ED0(s32 a) {
    func_000E5B18(a);
}

extern void func_000E1F00(s32);

void func_000E1F00(s32 a) {
    func_000E5904(a);
}

typedef struct W72_S W72_S; struct W72_S { u8 p[0x88]; u8 b88; u8 p2[0x9D]; u16 h126; u8 b128[4]; u8 *f12C; };
typedef struct W72_A W72_A; struct W72_A { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; W72_S *f14; };
extern u8 *func_000E1F30(W72_A *);

u8 *func_000E1F30(W72_A *a) {
    W72_S *s;
    s32 b;
    s32 p;
    u32 i;
    s32 t;
    b = a->f4;
    s = a->f14;
    if (s == 0) return 0;
    if (func_000E5B18(a) == 0) return 0;
    p = b + 0x39F4;
    s->f12C = (u8 *)s + 0x130;
    func_000E23DC(s, p);
    b = a->f4;
    for (i = 0; i < s->h126; i++) {
        t = func_000E61BC(a);
        if (t == 0) break;
    }
    t = func_000E74A8(a->fC, 0);
    if (t == 0) func_000E6058(a, 0, 0, 0, 0, 0, 0);
    s->b88 = 0;
    s->h126 = 0;
    func_000EADAC((u8 *)s + 0x8C, 0, 0x98);
    return (u8 *)s + 0x128;
}

typedef struct W70H W70H; struct W70H { char pad[0x124]; u8 f124; u8 pad2; u16 f126; u16 f128; u16 f12A; };
typedef struct W70I W70I; struct W70I { s32 p0; struct W70J* f4; };
typedef struct W70J W70J; struct W70J { char pad[0x39F4]; char blk[4]; };
typedef struct W70K W70K; struct W70K { s32 p0; char* f4; char pad[0xC]; struct W70H* f14; };

s32 func_000E209C(struct W70K* a, s32 b, u32 c) {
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
    func_000E5978(a, b, c);
    p->f124 = 1;
    func_000E2180(z, p);
    r = 1;
e:
    return r;
}

#if FW_VERSION == 100
typedef struct Elem_E2180 Elem_E2180;
struct Elem_E2180 {
    u16 f0;
    u16 f2;
    u8 f4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_E2180 Slot_E2180;
struct Slot_E2180 {
    Elem_E2180 e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct OutItem_E2180 OutItem_E2180;
struct OutItem_E2180 {
    u16 f0;
    u16 f2;
    u8 f4[0x14];
    u8 f18[0x34];
};
typedef struct Out_E2180 Out_E2180;
struct Out_E2180 {
    u8 pad0[0x88];
    u8 count;
    u8 pad89[3];
    OutItem_E2180 items[2];
};

s32 func_000E2180(Slot_E2180 *slot, Out_E2180 *out) {
    OutItem_E2180 *dst;
    Elem_E2180 *src;
    s32 extraLen;
    u32 i;
    u8 strLen;

    if (out == 0 || slot == 0) {
        return 0;
    }
    out->count = slot->f81;
    for (i = 0; i < out->count; i++) {
        src = &slot->e[i];
        dst = &out->items[i];
        dst->f0 = slot->e[i].f0;
        if (slot->e[i].f3C == 0 || dst->f0 == 0) {
            dst->f4[0] = 0;
            dst->f18[0] = 0;
            continue;
        }
        func_000EAC10(dst->f4, src->f4, 3);
        extraLen = src->f3C[0] & 0xF;
        if (extraLen > 0) {
            func_000EAC10(&dst->f4[3], src->f3C + 1, extraLen);
        }
        dst->f4[extraLen + 3] = 0;
        if (src->f3C[0] & 0x10) {
            func_000EAC10(dst->f18, src->f8, src->f7);
            dst->f18[src->f7] = 0;
        } else {
            strLen = src->f7;
            func_000EAC10(dst->f18, src->f3C + (src->f3C[0] & 0xF) + 1, strLen);
            dst->f18[strLen] = 0;
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E2180);
#endif

typedef struct W86D W86D; struct W86D { u16 h0; u16 h2; u8 b4; u8 b5; u8 b6; u8 n7; u8 pad[0x34]; u8 *f; };
typedef struct W86S W86S; struct W86S { u16 h0; u16 pad; u8 b4; u8 b5; u8 b6; };
typedef struct W86B W86B; struct W86B { W86D ec[2]; u8 pad; u8 n; };
typedef struct W86C W86C; struct W86C { u8 pad[0x88]; u8 n; };

s32 func_000E23DC(W86C *a, W86B *b) {
    W86D *dst;
    W86S *src;
    u8 *ptr;
    s32 n;
    u32 i;
    b->n = a->n;
    for (i = 0; i < b->n; i++) {
        src = (W86S *)(i * 0x4C + (s32)a + 0x8C);
        dst = &b->ec[i];
        func_000EADAC(&b->ec[i], 0, 0x40);
        dst->h0 = src->h0;
        dst->n7 = func_000EABB8((u8 *)src + 0x18);
        dst->h2 = 0xFF;
        dst->b4 = src->b4;
        dst->b5 = src->b5;
        dst->b6 = src->b6;
        ptr = (u8 *)a + i * 66;
        dst->f = ptr;
        n = func_000EABB8((u8 *)src + 4) - 3;
        if (n < 0) n = 0;
        *ptr = n;
        if (n > 0) func_000EAC10(ptr + 1, (u8 *)src + 7, n);
        func_000EAD3C(ptr + n + 1, (u8 *)src + 0x18);
    }
    return 1;
}

#if FW_VERSION == 100
typedef struct ConnEntry_E25C0 ConnEntry_E25C0;
struct ConnEntry_E25C0 {
    u16 score;
    u16 pos;
};
typedef struct WordRec_E25C0 WordRec_E25C0;
struct WordRec_E25C0 {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 f3;
    u32 f4;
};
struct Sub_E25C0 {
    u8 recBuf[0x64][0x41];
    u8 pad1964[0x39F0 - 0x1964];
    Dict_E1030 *dict;
    Slot_E1030 curSlot;
    u8 hash[0x100];
    u16 tbl[0x32];
    u16 count;
    u16 pad3BDE;
    Slot_E1030 slots[0x32];
};

extern s32 func_000E9A90(s32, u16, s32 *);
extern s32 func_000E91B8(s32 *, u16, s32 *);
extern void *func_000E9D44();
extern u32 func_000E9BAC(u8 *, u16, u8, u32 *);
extern s32 func_000E9284(s32 *, u16, u8, s32 **);
extern void *func_000E9F3C();
extern s32 func_000E95C8(s32, s32);
extern s32 func_000E9A40();
extern s32 func_000E93DC(s32 *, s32, s32 *);
extern u32 func_000E944C(s32 *, u16, s32);
extern s32 func_000EA554();

s32 func_000E25C0(Sub_E25C0 *a0, Slot_E1030 *a1, u16 a2, u8 *a3, u32 a4, u32 a5) {
    u8 *connPtr;
    ConnEntry_E25C0 *connEntry;
    u8 *wordBlk;
    WordRec_E25C0 *wordRec;
    u8 *rec;
    u32 i;
    u32 connCount;
    s32 hasPrev;
    s32 isSpec;
    s32 matched;
    u16 baseScore;
    u16 score;
    u32 maxScore;
    Slot_E1030 *dstSlot;
    u16 slotIdx;
    u32 added;
    u32 k;
    u32 wordCount;
    u16 flags;
    u8 c0;
    u8 c1;
    u8 ch;
    s32 isWild;
    Elem_E1030 *e;
    u8 *f4;
    u16 connScore;
    u16 connPos;
    u32 connHandle;
    u32 wordHandle;
    u8 chars[0x10];
    s32 j;
    s32 charCount;
    u8 keyBuf[0x20];
    u16 pen;
    s32 extraLen;
    s32 elemIdx;
    register s32 tmp;

    connHandle = 0;
    wordHandle = 0;
    connPtr = 0;
    connEntry = 0;
    wordBlk = 0;
    wordRec = 0;
    rec = 0;
    added = 0;
    c1 = 0;
    hasPrev = (a1 != 0);
    isSpec = 0;
    if (a1 == 0) {
        a1 = &a0->curSlot;
    }
    if (a0->count < a5) {
        slotIdx = a0->count;
        dstSlot = &a0->slots[slotIdx];
        maxScore = 0xFFFFFFFF;
    } else {
        slotIdx = func_000EAEC8((s32)a0);
        dstSlot = &a0->slots[slotIdx];
        maxScore = dstSlot->f82;
    }
    if (a4 != 0) {
        c0 = a3[0];
        isWild = 0;
        if (a4 >= 2) {
            c1 = a3[1];
        }
    } else {
        c0 = 0xA0;
        isWild = 1;
    }
    if (a0->dict->f4 != -1) {
        connCount = func_000E9A90(a0->dict, a1->e[a1->f81 - 1].f0, &connHandle);
        if (connHandle == 0) {
            a0->count = 0;
            return 0;
        }
    } else {
        connPtr = 0;
        connCount = func_000E91B8(a0->dict, a1->e[a1->f81 - 1].f0, &connPtr);
        if (connPtr == 0) {
            a0->count = 0;
            return 0;
        }
        connEntry = (ConnEntry_E25C0 *)(connPtr + 4);
    }
    for (i = 0; i < connCount; i++) {
        if (a0->dict->f4 != -1) {
            connEntry = (ConnEntry_E25C0 *)func_000E9D44(a0->dict, connHandle, i);
            if (connEntry == 0) {
                a0->count = 0;
                return 0;
            }
            connScore = connEntry->score;
            connPos = connEntry->pos;
        } else {
            connScore = connEntry[i].score;
            connPos = connEntry[i].pos;
        }
        flags = func_000E902C((s32 *)a0->dict, connPos);
        if (!hasPrev) {
            isSpec = 0;
            if ((flags & 0x400) || (flags & 0x800) || (flags & 0x1000)) {
                isSpec = 1;
            }
            baseScore = connScore;
        } else {
            if ((a2 & 0x400) || (a2 & 0x800)) {
                if ((flags & 0xFF) < 0x15) {
                    continue;
                }
            } else if (a2 & 0x1000) {
                if ((flags & 0xFF) < 0x1B) {
                    continue;
                }
            }
            baseScore = a1->f82 + connScore;
            isSpec = 0;
        }
        if (a0->count >= a5 && baseScore > maxScore) {
            break;
        }
        charCount = func_000EAABC(c0, c1, chars, 3);
        for (j = 0; j < charCount; j++) {
            ch = chars[j];
            if (a0->dict->f4 != -1) {
                wordCount = func_000E9BAC(a0->dict, connPos, ch, &wordHandle);
            } else {
                wordCount = func_000E9284(a0->dict, connPos, ch, &wordBlk);
            }
            for (k = 0; k < wordCount; k++) {
                if (a0->dict->f4 != -1) {
                    wordRec = (WordRec_E25C0 *)func_000E9F3C(a0->dict, wordHandle, k);
                    if (wordRec == 0) {
                        a0->count = 0;
                        return 0;
                    }
                } else {
                    wordRec = (WordRec_E25C0 *)func_000E95C8(wordBlk, k);
                }
                if (hasPrev) {
                    score = baseScore + wordRec->f1;
                } else {
                    score = wordRec->f1 + baseScore + 0xA44;
                }
                if (score < maxScore) {
                    rec = 0;
                    if (a4 == 0) {
                        matched = a4;
                        goto add_slot;
                    }
                    keyBuf[0] = ch;
                    keyBuf[1] = wordRec->f2;
                    keyBuf[2] = wordRec->f3;
                    keyBuf[3] = 0;
                    if (a4 >= 3) {
                        if (a0->dict->f4 != -1) {
                            elemIdx = hasPrev ? a1->f81 : 0;
                            rec = a0->recBuf[slotIdx + elemIdx * 0x32];
                            if (func_000E9A40(a0->dict, wordRec->f4, rec) == 0) {
                                a0->count = 0;
                                return 0;
                            }
                        } else {
                            func_000E93DC(a0->dict, wordRec->f4, &rec);
                        }
                        if ((extraLen = rec[0] & 0xF) > 0) {
                            func_000EAC10((s32)(keyBuf + 3), (s32)(rec + 1), extraLen);
                        }
                        keyBuf[3 + extraLen] = 0;
                    }
                    matched = func_000EA554((s32)a3, (s32)keyBuf, isSpec, (s32)&pen);
                    if (matched > 0) {
                        score += pen;
add_slot:
                        if (hasPrev) {
                            func_000EAC10((s32)dstSlot, (s32)a1, 0x40);
                            dstSlot->f81 = a1->f81;
                            dstSlot->f80 += (u8)matched;
                            if (a0->dict->f4 != -1) {
                                dstSlot->e[0].f3C = a0->recBuf[slotIdx];
                                func_000EAC10((s32)dstSlot->e[0].f3C, (s32)a1->e[0].f3C, 0x41);
                            }
                        } else {
                            dstSlot->f81 = 0;
                            dstSlot->f80 = matched;
                        }
                        if (rec == 0) {
                            if (a0->dict->f4 != -1) {
                                rec = a0->recBuf[slotIdx + dstSlot->f81 * 0x32];
                                if (func_000E9A40(a0->dict, wordRec->f4, rec) == 0) {
                                    a0->count = 0;
                                    return 0;
                                }
                            } else {
                                func_000E93DC(a0->dict, wordRec->f4, &rec);
                            }
                        }
                        e = &dstSlot->e[dstSlot->f81];
                        f4 = e->f4;
                        e->f3C = rec;
                        e->f0 = connPos;
                        e->f2 = wordRec->f1;
                        e->f7 = 0;
                        *(u8 *)(e->f8) = 0;
                        if (isWild) {
                            tmp = func_000E944C(a0->dict, connPos, k);
                            f4[0] = tmp;
                        } else {
                            f4[0] = ch;
                        }
                        f4[1] = wordRec->f2;
                        f4[2] = wordRec->f3;
                        dstSlot->f82 = score;
                        dstSlot->f81++;
                        if (a0->count < a5) {
                            a0->tbl[a0->count] = slotIdx;
                            a0->count++;
                        }
                        added++;
                        if (a0->count < a5) {
                            slotIdx = a0->count;
                            dstSlot = &a0->slots[slotIdx];
                            maxScore = 0xFFFFFFFF;
                        } else {
                            slotIdx = func_000EAEC8((s32)a0);
                            dstSlot = &a0->slots[slotIdx];
                            maxScore = dstSlot->f82;
                        }
                    }
                } else {
                    if (a0->count >= a5) {
                        break;
                    }
                }
            }
        }
    }
    return a0->count;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E25C0);
#endif

#if FW_VERSION == 100
typedef struct Elem_Sort Elem_Sort;
struct Elem_Sort {
    u16 f0;
    u16 f2;
    u8 f4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_Sort Slot_Sort;
struct Slot_Sort {
    Elem_Sort e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct PafImeSortSub PafImeSortSub;
struct PafImeSortSub {
    u8 pad0[0x3A70];
    struct {
        u32 pad0[2];
        u8 hash[0x100];
    } s3A70;
    u16 tbl[0x32];
    u16 count;
    u16 pad3BDE;
    Slot_Sort slots[0x32];
};

extern void func_000E3A64(PafImeSortSub *, u32, u32);
extern s32 func_000E3C0C(Slot_Sort *, Slot_Sort *);
extern s32 func_000E40E8(Slot_Sort *, Slot_Sort *);
extern s32 func_000EB330();
extern s32 func_000EB570(u8 *, u8 *, u8 *, u8 *, u8 *);
extern s32 func_000EBC10();

void func_000E306C(PafImeSortSub *sub) {
    Slot_Sort *slots;
    Slot_Sort *curSlot;
    Elem_Sort *elem;
    u32 i;
    u32 j;
    u8 sum;
    u8 elemSum;
    u8 hval;
    u32 k;
    u8 outCount;
    u32 keyLen;
    u32 strLen;

    slots = sub->slots;
    sum = 0;
    elemSum = 0;
    outCount = 0;
    if (sub->count == 0) {
        return;
    }
    func_000EADAC(sub->s3A70.hash, 0xFF, 0x100);
    for (i = 0; i < sub->count; i++) {
        curSlot = &slots[i];
        sum = 0;
        keyLen = func_000EBC10(curSlot, 0);
        strLen = 0;
        for (k = 0; k < curSlot->f81; k++) {
            elemSum = 0;
            elem = &curSlot->e[k];
            func_000EB570(elem->f4, elem->f3C, elem->f8, &elem->f7, &elemSum);
            strLen += elem->f7;
            sum += elemSum;
        }
        if (keyLen < 17 && strLen < 51) {
            hval = sub->s3A70.hash[sum];
            if (hval != 0xFF) {
                if (hval == 0x32) {
                    s32 found = 0;
                    for (j = 0; j < outCount; j++) {
                        Slot_Sort *other = &slots[sub->tbl[j]];
                        if (func_000E40E8(curSlot, other) != 0) {
                            found = 1;
                            if (other->f82 <= curSlot->f82) {
                                break;
                            }
                            sub->tbl[j] = i;
                            break;
                        }
                    }
                    if (!found) {
                        sub->tbl[outCount] = i;
                        outCount++;
                    }
                } else {
                    u32 idx = sub->tbl[hval];
                    Slot_Sort *other = &slots[idx];
                    if (func_000E40E8(curSlot, other) != 0) {
                        if (other->f82 <= curSlot->f82) {
                            continue;
                        }
                        sub->tbl[hval] = i;
                    } else {
                        sub->s3A70.hash[sum] = 0x32;
                        sub->tbl[outCount] = i;
                        outCount++;
                    }
                }
            } else {
                sub->s3A70.hash[sum] = outCount;
                sub->tbl[outCount] = i;
                outCount++;
            }
        }
    }
    sub->count = outCount;
}

void func_000E346C(PafImeSortSub *sub) {
    u32 i;
    u32 runStart;
    u16 key;
    Slot_Sort *slot;

    if (sub->count >= 2) {
        func_000E3684(sub, 0, (u16)(sub->count - 1));
        runStart = 0;
        slot = &sub->slots[sub->tbl[0]];
        key = slot->f82;
        for (i = 1; i < sub->count; i++) {
            slot = &sub->slots[sub->tbl[i]];
            if (slot->f82 == key) {
                while (i < sub->count) {
                    slot = &sub->slots[sub->tbl[i]];
                    if (slot->f82 != key) {
                        break;
                    }
                    i++;
                }
                func_000E3A64(sub, runStart, i - 1);
            }
            runStart = i;
            key = slot->f82;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E306C);

INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E346C);
#endif

extern void func_000E3634(s32, u16, u16);

void func_000E3634(s32 a, u16 b, u16 c) {
    func_000E3684((PafImeSortSub *)a, b, c);
}

#if FW_VERSION == 100
void func_000E3684(PafImeSortSub *sub, u16 left, u16 right) {
    Slot_Sort *slots;
    s32 i;
    s32 j;
    u32 pivot;
    u16 tmp;

    i = left;
    j = right;
    slots = sub->slots;
    if (left < 51 && right < 51) {
        if (right - left >= 3) {
            pivot = (slots[sub->tbl[i]].f82 + slots[sub->tbl[(i + j) / 2]].f82 + slots[sub->tbl[j]].f82) / 3;
        } else {
            pivot = (slots[sub->tbl[i]].f82 + slots[sub->tbl[j]].f82) / 2;
        }
        while (i < j) {
            while (slots[sub->tbl[i]].f82 < pivot) {
                i++;
            }
            while (slots[sub->tbl[j]].f82 > pivot) {
                j--;
            }
            if (i < j) {
                tmp = sub->tbl[i];
                sub->tbl[i] = sub->tbl[j];
                sub->tbl[j] = tmp;
                i++;
                if (i != j - 1) {
                    j--;
                }
            }
        }
        if (left < i - 1) {
            func_000E3634((s32)sub, left, (u16)(i - 1));
        }
        if (right > j + 1) {
            func_000E3634((s32)sub, (u16)(j + 1), right);
        }
    }
}

void func_000E3A64(PafImeSortSub *sub, u32 start, u32 end) {
    Slot_Sort *slots;
    u32 i;
    u32 j;
    s32 tmp;

    if (start < 51 && end < 51) {
        slots = sub->slots;
        for (i = start; i < end; i++) {
            for (j = end; j > i; j--) {
                if (func_000E3C0C(&slots[sub->tbl[j - 1]], &slots[sub->tbl[j]]) > 0) {
                    tmp = sub->tbl[j - 1];
                    sub->tbl[j - 1] = sub->tbl[j];
                    sub->tbl[j] = tmp;
                }
            }
        }
    }
}

s32 func_000E3C0C(Slot_Sort *a0, Slot_Sort *a1) {
    s32 done = 0;
    u8 *p0 = 0;
    u8 *p1 = 0;
    s32 pos = 0;
    s32 endPos = 0;
    s32 len0 = 0;
    s32 len1 = 0;
    s32 base0 = 0;
    s32 base1 = 0;
    u32 idx0 = 0;
    u32 idx1 = 0;
    s32 diff = 0;
    u8 c0;
    u8 c1;

    if (a0->e[idx0].f3C[0] & 0x10) {
        Elem_Sort *e = &a0->e[idx0];
        len0 = e->f7;
        p0 = e->f8;
        idx0++;
    } else {
        u8 *f = a0->e[idx0].f3C;
        len0 = a0->e[idx0].f7;
        p0 = f + (f[0] & 0xF) + 1;
        idx0++;
    }
    if (a1->e[idx1].f3C[0] & 0x10) {
        Elem_Sort *e = &a1->e[idx1];
        len1 = e->f7;
        p1 = e->f8;
        idx1++;
    } else {
        u8 *f = a1->e[idx1].f3C;
        len1 = a1->e[idx1].f7;
        p1 = f + (f[0] & 0xF) + 1;
        idx1++;
    }
    do {
        endPos = (len0 < len1) ? len0 : len1;
        for (; pos < endPos; pos++) {
            c0 = p0[pos - base0];
            c1 = p1[pos - base1];
            diff = c0 - c1;
            if (diff != 0) {
                return diff;
            }
        }
        done = 1;
        if (idx0 < a0->f81 && len0 == endPos) {
            base0 = len0;
            if (a0->e[idx0].f3C[0] & 0x10) {
                Elem_Sort *e = &a0->e[idx0];
                len0 += e->f7;
                p0 = e->f8;
                idx0++;
            } else {
                u8 *f = a0->e[idx0].f3C;
                len0 += a0->e[idx0].f7;
                p0 = f + (f[0] & 0xF) + 1;
                idx0++;
            }
            done = 0;
        }
        if (idx1 < a1->f81 && len1 == endPos) {
            base1 = len1;
            if (a1->e[idx1].f3C[0] & 0x10) {
                Elem_Sort *e = &a1->e[idx1];
                len1 += a1->e[idx1].f7;
                p1 = e->f8;
                idx1++;
            } else {
                u8 *f = a1->e[idx1].f3C;
                len1 += a1->e[idx1].f7;
                p1 = f + (f[0] & 0xF) + 1;
                idx1++;
            }
            done = 0;
        }
    } while (done == 0);
    return diff ? diff : (len0 - len1);
}

s32 func_000E40E8(Slot_Sort *a0, Slot_Sort *a1) {
    s32 done = 0;
    u8 *p0 = 0;
    u8 *p1 = 0;
    s32 pos = 0;
    s32 endPos = 0;
    s32 len0 = 0;
    s32 len1 = 0;
    s32 base0 = 0;
    s32 base1 = 0;
    u32 idx0 = 0;
    u32 idx1 = 0;

    if (a0->e[idx0].f3C[0] & 0x10) {
        Elem_Sort *e = &a0->e[idx0];
        len0 = e->f7;
        p0 = e->f8;
        idx0++;
    } else {
        u8 *f = a0->e[idx0].f3C;
        len0 = a0->e[idx0].f7;
        p0 = f + (f[0] & 0xF) + 1;
        idx0++;
    }
    if (a1->e[idx1].f3C[0] & 0x10) {
        Elem_Sort *e = &a1->e[idx1];
        len1 = e->f7;
        p1 = e->f8;
        idx1++;
    } else {
        u8 *f = a1->e[idx1].f3C;
        len1 = a1->e[idx1].f7;
        p1 = f + (f[0] & 0xF) + 1;
        idx1++;
    }
    do {
        endPos = (len0 < len1) ? len0 : len1;
        for (; pos < endPos; pos++) {
            if (p0[pos - base0] != p1[pos - base1]) {
                return 0;
            }
        }
        done = 1;
        if (idx0 < a0->f81 && len0 == endPos) {
            base0 = len0;
            if (a0->e[idx0].f3C[0] & 0x10) {
                Elem_Sort *e = &a0->e[idx0];
                len0 += e->f7;
                p0 = e->f8;
                idx0++;
            } else {
                u8 *f = a0->e[idx0].f3C;
                len0 += a0->e[idx0].f7;
                p0 = f + (f[0] & 0xF) + 1;
                idx0++;
            }
            done = 0;
        }
        if (idx1 < a1->f81 && len1 == endPos) {
            base1 = len1;
            if (a1->e[idx1].f3C[0] & 0x10) {
                Elem_Sort *e = &a1->e[idx1];
                len1 += a1->e[idx1].f7;
                p1 = e->f8;
                idx1++;
            } else {
                u8 *f = a1->e[idx1].f3C;
                len1 += a1->e[idx1].f7;
                p1 = f + (f[0] & 0xF) + 1;
                idx1++;
            }
            done = 0;
        }
    } while (done == 0);
    return len0 == len1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E3684);

INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E3A64);

INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E3C0C);

INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E40E8);
#endif

#if FW_VERSION == 100
typedef struct Rec_E4588 Rec_E4588;
struct Rec_E4588 {
    u32 f0;
    u16 f4;
    u8 f6;
    u8 f7;
    u8 f8[1];
};
typedef struct Elem_E4588 Elem_E4588;
struct Elem_E4588 {
    u16 f0;
    u16 f2;
    u8 pad4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_E4588 Slot_E4588;
struct Slot_E4588 {
    Elem_E4588 e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};

s32 func_000E4588(Slot_E4588 *slot, Rec_E4588 *a1, Rec_E4588 *a2) {
    s32 ret;
    s32 i;
    Rec_E4588 *ptrs[2];
    s32 count;
    Elem_E4588 *elem;
    u8 *str;

    count = slot->f81;
    if (a1 == 0 || count <= 0) {
        return 0;
    }
    ret = 1;
    ptrs[0] = a1;
    ptrs[1] = a2;
    for (i = 0; i < count; i++) {
        if (ptrs[i] == 0) {
            ret = 0;
            break;
        }
        elem = &slot->e[i];
        if (elem == 0 || elem->f3C == 0) {
            ret = 0;
            break;
        }
        if (elem->f3C[0] & 0x10) {
            str = elem->f8;
        } else {
            str = elem->f3C + (elem->f3C[0] & 0xF) + 1;
        }
        if (count < 2) {
            if (((u8 *)ptrs[i])[5] != ((u8 *)elem)[1] || ((u8 *)ptrs[i])[4] != ((u8 *)elem)[0]) {
                ret = 0;
                break;
            }
        }
        if (func_000EB330((u8 *)ptrs[i] + (((u8 *)ptrs[i])[8] & 0xF) + 9, ptrs[i]->f6, str, elem->f7) == 0) {
            ret = 0;
            break;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E4588);
#endif

#if FW_VERSION == 100
extern u8 *func_000E74A8();
typedef struct HistRec_FF294 HistRec_FF294;
struct HistRec_FF294 {
    u8 f0;
    u8 f1;
    u8 f2;
    u8 f3;
    u16 f4;
    u8 f6;
    u8 f7;
    u8 f8[1];
};
typedef union U16Bytes_FF294 U16Bytes_FF294;
union U16Bytes_FF294 {
    u16 h;
    struct {
        u8 lo;
        u8 hi;
    } b;
};
typedef struct Ctx_FF294 Ctx_FF294;
struct Ctx_FF294 {
    u32 f0;
    Sub_E25C0 *f4;
    u32 f8;
    void *fC;
};
typedef struct ConnEntryB_FF294 ConnEntryB_FF294;
struct ConnEntryB_FF294 {
    u16 score;
    u8 posLo;
    u8 posHi;
};

s32 func_000E47E0(Ctx_FF294 *a0, u8 *a1, u32 a2, u32 a3, s32 a4, s32 a5) {
    HistRec_FF294 *nextRec;
    HistRec_FF294 *curRec;
    HistRec_FF294 *rec;
    HistRec_FF294 *prevRec;
    s32 kind;
    u8 slotKind[0x32];
    U16Bytes_FF294 zero;
    s32 isBoundary;
    Slot_E1030 *curSlot;
    s32 curElemCount;
    s32 specType;
    Sub_E25C0 *sub;
    u8 *connPtr;
    ConnEntryB_FF294 *connEntry;
    u32 ci;
    u32 connCount;
    s32 isSpec;
    s32 matched;
    u16 score;
    u32 maxScore;
    Slot_E1030 *dstSlot;
    u16 slotIdx;
    s32 cnt1;
    s32 cnt2;
    Elem_E1030 *e;
    u8 *f4;
    u16 recCost;
    u16 flags;
    u16 connScore;
    U16Bytes_FF294 posU;
    U16Bytes_FF294 curPosU;
    u32 connHandle;
    u8 keyBuf[0x20];
    u16 pen;
    union {
        s32 extraLen;
        u8 *remKey;
        Slot_E1030 *slots;
    } uF4;
    union {
        u8 *recData;
        s32 remLen;
        u8 *p;
    } uF8;
    U16Bytes_FF294 prevPosU;
    u16 prevFlags;
    union {
        u8 keyBuf2[0x20];
        struct {
            u8 *p0;
            u8 *p1;
        } pair;
    } u100;
    union {
        u16 pen2;
        u8 *rptr;
    } u120;
    union {
        s32 matched2;
        u32 idx;
    } u124;
    union {
        s32 extraLen2;
        u32 len;
    } u128;
    union {
        u8 *recData2;
        s32 ok;
        u32 j;
    } u12C;

    connHandle = 0;
    nextRec = 0;
    curRec = 0;
    rec = 0;
    prevRec = 0;
    zero.h = 0;
    isBoundary = 1;
    sub = a0->f4;
    connPtr = 0;
    connEntry = 0;
    cnt1 = 0;
    cnt2 = 0;
    func_000EADAC(slotKind, 0, 0x32);
    curRec = (HistRec_FF294 *)func_000E74A8((s32)a0->fC, 0);
    if (curRec == 0) {
        return 0;
    }
    nextRec = (HistRec_FF294 *)func_000E74A8((s32)a0->fC, (s32)curRec);
    curSlot = &sub->curSlot;
    curElemCount = curSlot->f81;
    if (curElemCount > 0) {
        curPosU.h = curSlot->e[curElemCount - 1].f0;
    } else {
        curPosU.h = 0;
    }
    if (sub->count < a3) {
        slotIdx = sub->count;
        dstSlot = &sub->slots[slotIdx];
        maxScore = 0xFFFFFFFF;
    } else {
        slotIdx = func_000EAEC8(sub);
        dstSlot = &sub->slots[slotIdx];
        maxScore = dstSlot->f82;
    }
    if (sub->dict->f4 != -1) {
        connCount = func_000E9A90((s32)sub->dict, curPosU.h, (s32 *)&connHandle);
        if (connHandle == 0) {
            sub->count = 0;
            return 0;
        }
    } else {
        connPtr = 0;
        connCount = func_000E91B8((void **)sub->dict, curPosU.h, &connPtr);
        if (connPtr == 0) {
            sub->count = 0;
            return 0;
        }
        connEntry = (ConnEntryB_FF294 *)(connPtr + 4);
    }
    while (curRec != 0) {
        prevRec = rec;
        rec = curRec;
        curRec = nextRec;
        if (curRec != 0) {
            nextRec = (HistRec_FF294 *)func_000E74A8((s32)a0->fC, (s32)curRec);
        }
        if (*((u8 *)rec + 5) == zero.b.hi && *((u8 *)rec + 4) == zero.b.lo) {
            continue;
        }
        posU.b.hi = *((u8 *)rec + 5);
        posU.b.lo = *((u8 *)rec + 4);
        flags = func_000E902C(sub->dict, posU.h);
        specType = 0;
        if (flags & 0x400) {
            specType = 1;
        } else if (flags & 0x800) {
            specType = 2;
        } else if (flags & 0x1000) {
            specType = 3;
        }
        isSpec = specType > 0;
        if (a2 == 0) {
            matched = a2;
        } else {
            keyBuf[0] = rec->f1;
            keyBuf[1] = rec->f2;
            keyBuf[2] = rec->f3;
            keyBuf[3] = 0;
            if (a2 >= 3) {
                uF8.recData = rec->f8;
                if ((uF4.extraLen = uF8.recData[0] & 0xF) > 0) {
                    func_000EAC10((s32)(keyBuf + 3), (s32)(uF8.recData + 1), uF4.extraLen);
                }
                keyBuf[3 + uF4.extraLen] = 0;
            }
            matched = func_000EA554((s32)a1, (s32)keyBuf, isSpec, (s32)&pen);
            if (matched <= 0) {
                continue;
            }
        }
        if (specType > 0) {
            if (prevRec == 0) {
                continue;
            }
            prevPosU.b.hi = *((u8 *)prevRec + 5);
            prevPosU.b.lo = *((u8 *)prevRec + 4);
            prevFlags = func_000E902C(sub->dict, prevPosU.h);
            if (((prevFlags & 0xFF) >= 0x15 && specType == 1) ||
                ((prevFlags & 0xFF) >= 0x15 && specType == 2) ||
                ((prevFlags & 0xFF) >= 0x1B && specType == 3)) {
                uF8.remLen = a2 - matched;
                if (uF8.remLen < 0) {
                    uF8.remLen = 0;
                }
                uF4.remKey = a1 + matched;
                if (uF8.remLen <= 0) {
                    matched += uF8.remLen;
                } else {
                    u100.keyBuf2[0] = prevRec->f1;
                    u100.keyBuf2[1] = prevRec->f2;
                    u100.keyBuf2[2] = prevRec->f3;
                    u100.keyBuf2[3] = 0;
                    if (uF8.remLen >= 3) {
                        u12C.recData2 = prevRec->f8;
                        if ((u128.extraLen2 = u12C.recData2[0] & 0xF) > 0) {
                            func_000EAC10((s32)(u100.keyBuf2 + 3), (s32)(u12C.recData2 + 1), u128.extraLen2);
                        }
                        u100.keyBuf2[3 + u128.extraLen2] = 0;
                    }
                    u124.matched2 = func_000EA554((s32)uF4.remKey, (s32)u100.keyBuf2, 0, (s32)&u120.pen2);
                    if (u124.matched2 > 0) {
                        matched += u124.matched2;
                    } else {
                        continue;
                    }
                }
            } else {
                if (a2 != (u32)matched) {
                    continue;
                }
                specType = 0;
            }
        }
        kind = 0;
        if (curRec != 0) {
            isBoundary = (*((u8 *)curRec + 5) == zero.b.hi && *((u8 *)curRec + 4) == zero.b.lo);
            if (!isBoundary && curPosU.h != zero.h && cnt1 < a4) {
                u12C.ok = 1;
                if (curElemCount >= 2) {
                    u100.pair.p0 = nextRec;
                    u100.pair.p1 = curRec;
                } else {
                    u100.pair.p0 = curRec;
                    u100.pair.p1 = 0;
                }
                u12C.ok = func_000E4588((Slot_E4588 *)curSlot, (Rec_E4588 *)u100.pair.p0, (Rec_E4588 *)u100.pair.p1);
                if (u12C.ok != 0) {
                    kind = 1;
                }
            }
            if (kind == 0 && a2 == 0) {
                if (*((u8 *)curRec + 5) != curPosU.b.hi || *((u8 *)curRec + 4) != curPosU.b.lo) {
                    continue;
                }
                if (cnt2 >= a5) {
                    continue;
                }
                kind = 2;
            }
        }
        if (kind == 0) {
            if (a2 == 0) {
                continue;
            }
            if (cnt2 >= a5) {
                continue;
            }
            kind = 3;
        }
        if (kind != 1) {
            for (ci = 0; ci < connCount; ci++) {
                if (sub->dict->f4 != -1) {
                    connEntry = (ConnEntryB_FF294 *)func_000E9D44(sub->dict, connHandle, ci);
                    if (connEntry == 0) {
                        sub->count = 0;
                        return 0;
                    }
                    if (*((u8 *)rec + 5) == *(&connEntry->posHi) && *((u8 *)rec + 4) == *(&connEntry->posLo)) {
                        break;
                    }
                } else {
                    if (*((u8 *)rec + 5) == *(&connEntry[ci].posHi) && *((u8 *)rec + 4) == *(&connEntry[ci].posLo)) {
                        break;
                    }
                }
            }
            if (ci >= connCount) {
                continue;
            }
            if (sub->dict->f4 != -1) {
                connScore = connEntry->score;
            } else {
                connScore = connEntry[ci].score;
            }
        } else {
            connScore = 0;
        }
        if (flags & 0x200) {
            continue;
        }
        switch (kind) {
        case 1:
            posU.b.hi = *((u8 *)curRec + 5);
            posU.b.lo = *((u8 *)curRec + 4);
            prevFlags = func_000E902C(sub->dict, posU.h);
            if ((prevFlags & 0xFF) >= 0x15 && (flags & 0xFF) < 0x15) {
                score = cnt1 + 0x206;
            } else {
                score = cnt1;
            }
            break;
        case 2:
            recCost = rec->f7;
            score = recCost + cnt2 + 0xA44;
            break;
        case 3:
        default:
            score = cnt2 + 0x409;
            break;
        }
        if (score < maxScore) {
            Slot_E1030 tmpSlot;
            u8 hashSum;
            u8 elemHash;
            u8 hVal;
            s32 dup;
            u32 k;
            tmpSlot.f81 = 0;
        tmpSlot.f80 = matched;
        e = &tmpSlot.e[tmpSlot.f81];
        f4 = e->f4;
        e->f3C = rec->f8;
        e->f7 = 0;
        e->f7 = rec->f6;
        *(u8 *)(e->f8) = 0;
        *((u8 *)e + 1) = *((u8 *)rec + 5);
        *((u8 *)e) = *((u8 *)rec + 4);
        e->f2 = rec->f7;
        f4[0] = rec->f1;
        f4[1] = rec->f2;
        f4[2] = rec->f3;
        tmpSlot.f82 = score;
        tmpSlot.f81++;
        if (specType > 0) {
            e = &tmpSlot.e[tmpSlot.f81];
            tmpSlot.f80 += (u8)matched;
            f4 = e->f4;
            e->f3C = prevRec->f8;
            e->f7 = 0;
            e->f7 = prevRec->f6;
            *(u8 *)(e->f8) = 0;
            *((u8 *)e + 1) = *((u8 *)prevRec + 5);
            *((u8 *)e) = *((u8 *)prevRec + 4);
            e->f2 = prevRec->f7;
            f4[0] = prevRec->f1;
            f4[1] = prevRec->f2;
            f4[2] = prevRec->f3;
            tmpSlot.f81++;
        }
        hashSum = 0;
        elemHash = 0;
        for (u124.idx = 0; u124.idx < tmpSlot.f81; u124.idx++) {
            u120.rptr = tmpSlot.e[u124.idx].f3C;
            uF8.p = u120.rptr + (u120.rptr[0] & 0xF) + 1;
            u128.len = e->f7;
            for (u12C.j = 0; u12C.j < u128.len; u12C.j++) {
                elemHash += *uF8.p++;
            }
            hashSum += elemHash;
        }
        hVal = sub->hash[hashSum];
        if (hVal != 0xFF) {
            dup = 0;
            uF4.slots = sub->slots;
            for (u12C.j = 0; u12C.j < slotIdx; u12C.j++) {
                if (func_000E40E8((Slot_Sort *)&tmpSlot, (Slot_Sort *)&uF4.slots[u12C.j]) != 0) {
                    dup = 1;
                    if (tmpSlot.f82 > uF4.slots[u12C.j].f82) {
                        break;
                    }
                    func_000EAC10((s32)&uF4.slots[u12C.j], (s32)&tmpSlot, sizeof(Slot_E1030));
                    k = slotKind[u12C.j];
                    if (k == 1) {
                        cnt1--;
                    } else {
                        cnt2--;
                    }
                    if (kind == 1) {
                        cnt1++;
                    } else {
                        cnt2++;
                    }
                    slotKind[slotIdx] = kind;
                    break;
                }
            }
            if (dup != 0) {
                continue;
            }
        } else {
            sub->hash[hashSum] = 0x32;
        }
        func_000EAC10((s32)dstSlot, (s32)&tmpSlot, sizeof(Slot_E1030));
        if (sub->dict->f4 != -1) {
            for (k = 0; k < tmpSlot.f81; k++) {
                dstSlot->e[k].f3C = sub->recBuf[slotIdx + k * 0x32];
                func_000EAC10((s32)dstSlot->e[k].f3C, (s32)tmpSlot.e[k].f3C, 0x41);
            }
        }
        if (sub->count < a3) {
            sub->tbl[sub->count] = slotIdx;
            sub->count++;
        }
        if (kind == 1) {
            cnt1++;
        } else {
            cnt2++;
        }
        slotKind[slotIdx] = kind;
        if (cnt1 >= a4 && sub->count >= a3) {
            break;
        }
        if (sub->count < a3) {
            slotIdx = sub->count;
            dstSlot = &sub->slots[slotIdx];
            maxScore = 0xFFFFFFFF;
        } else {
            slotIdx = func_000EAEC8(sub);
            dstSlot = &sub->slots[slotIdx];
            maxScore = dstSlot->f82;
        }
        }
    }
    return sub->count;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E47E0);
#endif

typedef struct W69_5904 W69_5904; struct W69_5904 { u8 p[0x10]; s32 f10; s32 f14; };

void func_000E5904(W69_5904 *a) {
    W69_5904 *p;
    p = a;
    if (p && p->f10 && p->f14) {
        func_000EADAC(p->f14, 0, p->f10);
    }
}

typedef struct W69_5978b W69_5978b; struct W69_5978b { u8 p[0x130]; u8 buf[1]; };
typedef struct W69_5978 W69_5978; struct W69_5978 { u8 p[0x14]; W69_5978b *f14; };

s32 func_000E5978(W69_5978 *a, u8 *b, s32 c) {
    W69_5978b *p;
    s32 r;
    p = a->f14;
    if (p == 0) {
        r = 0;
    } else {
        func_000EAC10(p->buf, b, c);
        p->buf[c] = 0;
        r = 1;
    }
    return r;
}

typedef struct W70U W70U; struct W70U { char pad[0x126]; u16 f126; u16 f128; u16 f12A; };
typedef struct W70V W70V; struct W70V { char pad[0x14]; struct W70U* f14; };

s32 func_000E5A00(struct W70V* a, s32 b, s32 c, s32 d) {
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

s32 func_000E5B18(W69_5B18 *a) {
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

extern u8 func_000E5B6C(s32, u32);

u8 func_000E5B6C(s32 a, u32 n) {
    u32 i;
    u8 cnt;
    s32 r;
    i = 0;
    cnt = 0;
    for (; i < n; cnt++) {
        r = func_000E5C0C(a, i);
        if (r == 1) {
            i = i + 2;
        } else {
            i = i + 1;
        }
    }
    return cnt;
}

extern s32 func_000E5D78(u8 *, s32);

s32 func_000E5C0C(u8 *s, s32 i) {
    s32 r;

    if (i > 0 && func_000E5D78(s, i - 1)) {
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

extern s32 func_000E5D78(u8 *, s32);

s32 func_000E5D78(u8 *s, s32 p) {
    s32 i;
    if (!((s[p] > 0x80 && s[p] < 0xA0) || (s[p] >= 0xE0 && s[p] < 0xFD))) return 0;
    i = p;
    while (--i >= 0 && ((s[i] > 0x80 && s[i] < 0xA0) || (s[i] >= 0xE0 && s[i] < 0xFD))) {}
    return (p - i) & 1;
}

typedef struct W70Y W70Y; struct W70Y { s32 f0; };
typedef struct W70X W70X; struct W70X { s32 p0; s32 p4; struct W70Y* f8; struct W70Y* fC; };

void func_000E5EC4(struct W70X* a) {
    struct W70X* p;
    struct W70Y* q;
    u8* r;
    u16 x;
    p = a;
    if (p->f8 != 0) {
        q = p->fC;
        if (q != 0) {
            if (q->f0 == 0) {
                func_000E7728(p->fC, p->f8);
                func_000E6058(a, 0, 0, 0, 0, 0, 0);
            } else {
                x = 0;
                r = func_000E74A8(a->fC, 0);
                if (r != 0) {
                    if (r[5] == *((u8*)&x + 1) && r[4] == *(u8*)&x) {
                    } else {
                        func_000E6058(a, 0, 0, 0, 0, 0, 0);
                    }
                }
            }
        }
    }
}

typedef struct W69_5FE4 W69_5FE4; struct W69_5FE4 { u8 p[8]; s32 f8; s32 fC; };

void func_000E5FE4(W69_5FE4 *a) {
    W69_5FE4 *p;
    p = a;
    if (p->f8) {
        func_000E7728(p->fC, p->f8);
        func_000E6058(a, 0, 0, 0, 0, 0, 0);
    }
}

typedef struct W72_6058 W72_6058; struct W72_6058 { u8 p[0xC]; s32 f0C; };

s32 func_000E6058(W72_6058 *a, u16 b, u16 c, u8 *d, u32 e, u8 *f, u8 *g) {
    u8 buf[0x10];
    s32 r;
    u8 *p;
    func_000EADAC(buf, 0, 4);
    if (b == 0) {
        r = func_000E6F2C(a->f0C, b, c, buf, buf, 0, buf, 0);
    } else {
        if (e < 4) {
            func_000EAC10(buf, d, e);
            e = 0;
            p = (u8 *)D_000DEDDC;
        } else {
            func_000EAC10(buf, d, 3);
            p = d + 3;
            e = e - 3;
        }
        r = func_000E6F2C(a->f0C, b, c, buf, p, e, f, (u8)(s32)g);
    }
    if (r != 0) {
        if (func_000E5A00(a, 0, 0, 1) == 0) func_000E5904(a);
    }
    return r;
}

typedef struct W70S W70S; struct W70S { s32 f0; s32 f4; s32 f8; };
typedef struct W70T W70T; struct W70T { char pad[0xC]; struct W70S* fC; };

u8* func_000E61BC(struct W70T* a) {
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

#if FW_VERSION == 100
extern u8 D_000DEDBC[];
extern u16 D_000DEDC4[];
extern u8 D_000DEDD0[][2];

typedef struct Rec_E62CC Rec_E62CC;
struct Rec_E62CC {
    u8 f0;
    u8 f1[3];
    u16 f4;
    u8 f6;
    u8 f7;
    u8 f8[1];
};
typedef struct Elem_E62CC Elem_E62CC;
struct Elem_E62CC {
    u16 f0;
    u16 f2;
    u8 f4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_E62CC Slot_E62CC;
struct Slot_E62CC {
    Elem_E62CC e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct Sub_E62CC Sub_E62CC;
struct Sub_E62CC {
    u8 pad0[0x39F0];
    void *dict;
    Slot_E62CC prevSlot;
};
typedef struct Ctx_E62CC Ctx_E62CC;
struct Ctx_E62CC {
    u32 f0;
    Sub_E62CC *f4;
    u32 f8;
    s32 fC;
};
typedef struct Arg_E62CC Arg_E62CC;
struct Arg_E62CC {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    s32 f10;
    u8 *f14;
    u8 *f18;
};

void func_000E62CC(Ctx_E62CC *ctx, Arg_E62CC *arg) {
    Sub_E62CC *sub;
    Rec_E62CC *rec;
    u16 pos1;
    u16 pos2;
    u16 prio;
    s32 remKey;
    s32 remStr;
    s32 tailKey = 0;
    s32 tailStr = 0;
    s32 isSpec;
    u16 flags;
    s32 j;
    union {
        u16 h;
        struct {
            u8 a;
            u8 b;
        } s;
    } zero;

    sub = ctx->f4;
    if (arg->f10 == 0) {
        func_000E7820(ctx, arg->f14, arg->f0, arg->f18, arg->f4);
        return;
    }
    pos1 = func_000E6B98(arg->f10);
    pos2 = pos1;
    remKey = arg->f0 - arg->f8;
    remStr = arg->f4 - arg->fC;
    flags = func_000E902C(sub->dict, pos2);
    isSpec = 0;
    if ((flags & 0x400) || (flags & 0x800) || (flags & 0x1000)) {
        isSpec = 1;
    }
    if (func_000E5A00(ctx, arg->f4, func_000E5B6C(arg->f18, arg->f4), 0) == 0) {
        func_000E5904(ctx);
    }
    if (arg->f8 >= 17 || arg->fC >= 51 || arg->f8 == 0 || arg->fC == 0 || remKey >= 17 || remStr >= 51 || (isSpec != 0 && (arg->f0 >= 17 || arg->f4 >= 51))) {
        zero.h = 0;
        j = func_000E74A8(ctx->fC, 0);
        if (j != 0 && (*((u8 *)j + 5) != zero.s.b || *((u8 *)j + 4) != zero.s.a)) {
            func_000E6058(ctx, 0, 0, 0, 0, 0, 0);
        }
        func_000E0D64(ctx);
        return;
    }
    if (arg->fC > 0) {
        prio = 100;
        func_000E6058(ctx, pos1, prio, arg->f14, arg->f8, arg->f18, arg->fC);
    }
    if (remStr > 0) {
        u16 tailPos;
        s32 tblLen;
        s32 matched;
        s32 dummy;
        u8 *remKeyPtr;

        remKeyPtr = arg->f14 + arg->f8;
        tailPos = 0;
        tailKey = remKey;
        tblLen = 6;
        dummy = 0;
        while (remKey > 0) {
            matched = 0;
            for (j = 0; j < tblLen; j++) {
                if (D_000DEDBC[j] == remKeyPtr[remKey - 1]) {
                    remKey--;
                    matched = 1;
                    if (dummy == 0) {
                        tailPos = D_000DEDC4[j];
                    }
                    break;
                }
            }
            if (!matched) {
                break;
            }
        }
        if (remKey < 0) {
            remKey = 0;
        }
        tailKey = tailKey - remKey;
        if (tailKey < 0) {
            tailKey = 0;
        }
        tailStr = remStr;
        tblLen = 6;
        matched = 1;
        while (remStr >= 2 && matched) {
            matched = 0;
            for (j = 0; j < tblLen; j++) {
                if (func_000EAC94(arg->f18 + arg->fC + remStr - 2, D_000DEDD0[j], 2) == 0) {
                    remStr -= 2;
                    matched = 1;
                    break;
                }
            }
        }
        if (remStr < 0) {
            remStr = 0;
        }
        tailStr = tailStr - remStr;
        if (tailStr < 0) {
            tailStr = 0;
        }
        if (remKey != 0 && remStr != 0) {
            prio = 0xFF;
            pos1 = func_000E6D84(arg->f14 + arg->f8, (u8)remKey);
            if (tailStr == 0) {
                remKey += tailKey;
                tailKey = 0;
            }
            if (tailKey == 0) {
                remStr += tailStr;
                tailStr = 0;
            }
            func_000E6058(ctx, pos1, prio, arg->f14 + arg->f8, remKey, arg->f18 + arg->fC, remStr);
        }
        if (tailKey != 0 && tailStr != 0) {
            prio = 0xFF;
            func_000E6058(ctx, tailPos, prio, arg->f14 + arg->f8 + remKey, tailKey, arg->f18 + arg->fC + remStr, tailStr);
        }
    }
    {
        s32 nPrev;
        s32 dstIdx;
        s32 k;

        if (remStr > 0 && tailStr == 0) {
            u16 flg = func_000E902C(sub->dict, pos2);
            if ((flg & 0x400) || (flg & 0x800)) {
                nPrev = 2;
            } else {
                nPrev = 1;
            }
        } else {
            nPrev = 1;
        }
        rec = 0;
        for (k = 0; k < nPrev; k++) {
            rec = (Rec_E62CC *)func_000E74A8(ctx->fC, rec);
            if (rec != 0 && sub != 0) {
                union {
                    u16 h;
                    struct {
                        u8 a;
                        u8 b;
                    } s;
                } code;
                u16 flg;
                code.s.b = *((u8 *)rec + 5);
                code.s.a = *((u8 *)rec + 4);
                flg = func_000E902C(sub->dict, code.h);
                if (flg & 0x100) {
                    func_000E6058(ctx, 0, 0, 0, 0, 0, 0);
                    code.h = 0;
                }
                dstIdx = nPrev - k - 1;
                func_000EADAC(&sub->prevSlot.e[dstIdx], 0, 0x40);
                sub->prevSlot.f81 = (u8)nPrev;
                sub->prevSlot.e[dstIdx].f0 = code.h;
                sub->prevSlot.e[dstIdx].f7 = rec->f6;
                sub->prevSlot.e[dstIdx].f2 = rec->f7;
                sub->prevSlot.e[dstIdx].f4[0] = rec->f1[0];
                sub->prevSlot.e[dstIdx].f4[1] = rec->f1[1];
                sub->prevSlot.e[dstIdx].f4[2] = rec->f1[2];
                sub->prevSlot.e[dstIdx].f3C = rec->f8;
            } else {
                func_000E0D64(ctx);
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E62CC);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0DEA0C", D_000DEB5C);

INCLUDE_RODATA("nonmatchings/pafmini_0DEA0C", D_000DEB90);

INCLUDE_RODATA("nonmatchings/pafmini_0DEA0C", D_000DEB9C);

INCLUDE_RODATA("nonmatchings/pafmini_0DEA0C", D_000DEBD0);

INCLUDE_RODATA("nonmatchings/pafmini_0DEA0C", D_000DEBE4);

INCLUDE_RODATA("nonmatchings/pafmini_0DEA0C", D_0010BE14);

INCLUDE_RODATA("nonmatchings/pafmini_0DEA0C", D_0010BE4C);

INCLUDE_RODATA("nonmatchings/pafmini_0DEA0C", D_000DED28);

INCLUDE_RODATA("nonmatchings/pafmini_0DEA0C", D_0010BED0);

INCLUDE_RODATA("nonmatchings/pafmini_0DEA0C", D_000DEDBC);

INCLUDE_RODATA("nonmatchings/pafmini_0DEA0C", D_000DEDC4);

INCLUDE_RODATA("nonmatchings/pafmini_0DEA0C", D_000DEDD0);

INCLUDE_RODATA("nonmatchings/pafmini_0DEA0C", D_000DEDDC);

u16 func_000E6B98(s32 arg0) {
    u16 r;
    switch (arg0) {
    case 0:
    default:
        r = 0;
        break;
    case 1:
        r = 2;
        break;
    case 2:
        r = 18;
        break;
    case 3:
        r = 16;
        break;
    case 4:
        r = 15;
        break;
    case 5:
        r = 13;
        break;
    case 6:
        r = 28;
        break;
    case 7:
        r = 37;
        break;
    case 8:
        r = 38;
        break;
    case 9:
        r = 55;
        break;
    case 10:
        r = 2;
        break;
    case 11:
        r = 51;
        break;
    case 12:
        r = 53;
        break;
    case 13:
        r = 54;
        break;
    case 14:
        r = 58;
        break;
    case 15:
        r = 71;
        break;
    case 16:
        r = 40;
        break;
    case 17:
        r = 91;
        break;
    case 18:
        r = 93;
        break;
    case 19:
        r = 94;
        break;
    case 20:
        r = 95;
        break;
    case 21:
        r = 97;
        break;
    case 22:
        r = 0;
        break;
    case 23:
        r = 98;
        break;
    case 24:
        r = 99;
        break;
    case 25:
        r = 100;
        break;
    case 26:
        r = 90;
        break;
    case 27:
        r = 103;
        break;
    case 28:
        r = 110;
        break;
    case 29:
        r = 114;
        break;
    case 30:
        r = 115;
        break;
    case 31:
        r = 128;
        break;
    case 32:
        r = 135;
        break;
    case 33:
        r = 47;
        break;
    case 200:
        r = 391;
        break;
    }
    return r;
}

extern u16 func_000E6D84(u8 *, u8);

u16 func_000E6D84(u8 *a, u8 n) {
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
        keys = D_0010BE4C;
        vals = D_0010BED0;
    } else {
        cnt = 0x37;
        keys = D_0010BE14;
        vals = D_000DED28;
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
        r = func_000E6B98(0x10);
    }
    return r;
}

#if FW_VERSION == 100
typedef struct Ring_E6F2C Ring_E6F2C;
struct Ring_E6F2C {
    u32 size;
    u32 head;
    u32 tail;
};
typedef struct Entry_E6F2C Entry_E6F2C;
struct Entry_E6F2C {
    u8 prevLen;
    u8 key[3];
    u16 tag;
    u8 valLen;
    u8 flags;
    u8 data[1];
};

s32 func_000E6F2C(s32 ring_, u16 tag, u16 flags, u8 *key3, u8 *ext, u8 extLen, u8 *val, u8 valLen) {
    #define ring ((Ring_E6F2C *)ring_)
    u8 *nextPos = 0;
    u32 payloadLen;
    u32 entrySize;
    s32 freeSpace;
    u8 *head = 0;
    u8 *tail = 0;

    if (ring == 0) {
        return 0;
    }
    if (valLen > 0x32 || extLen > 0xD) {
        return 0;
    }
    payloadLen = extLen + valLen + 1;
    if (payloadLen + 8 >= 0x100) {
        return 0;
    }
    entrySize = payloadLen + 9;
    if (ring->tail == 0) {
        ring->tail = ring->head;
        freeSpace = ((u32)ring + ring->size) - ((u32)ring + ring->tail);
        if (freeSpace < (s32)entrySize) {
            ring->tail = 0;
            return 0;
        }
        head = (u8 *)ring + ring->head;
        tail = (u8 *)ring + ring->tail;
    } else {
        head = (u8 *)ring + ring->head;
        tail = (u8 *)ring + ring->tail;
        freeSpace = ((u32)ring + ring->size) - ((u32)ring + ring->tail);
        if (freeSpace < (s32)entrySize) {
            u8 prevLen = *tail;
            if (prevLen == 0) {
                return func_000E7728(ring, ring->size);
            }
            while (tail <= head && head < tail + entrySize - 1) {
                head = (u8 *)func_000E75A4((s32)ring, (s32)head);
                if (head == 0) {
                    return 0;
                }
                ring->head = head - (u8 *)ring;
            }
            while (head >= (u8 *)ring + 0xC && head < (u8 *)ring + entrySize + 0xB) {
                head = (u8 *)func_000E75A4((s32)ring, (s32)head);
                if (head == 0) {
                    return 0;
                }
                ring->head = head - (u8 *)ring;
            }
            *tail = 0xFF;
            tail = (u8 *)ring + 0xC;
            *tail = prevLen + (u8)freeSpace;
            ring->tail = tail - (u8 *)ring;
        } else {
            while (tail <= head && head < tail + entrySize - 1) {
                head = (u8 *)func_000E75A4((s32)ring, (s32)head);
                if (head == 0) {
                    return 0;
                }
                ring->head = head - (u8 *)ring;
            }
        }
    }
    nextPos = tail + payloadLen + 8;
    *nextPos = (u8)(payloadLen + 8);
    *(tail + 5) = ((u8 *)&tag)[1];
    *(tail + 4) = ((u8 *)&tag)[0];
    ((Entry_E6F2C *)tail)->flags = (u8)flags;
    func_000EADAC(tail + 1, 0, 3);
    {
        s32 i;
        for (i = 0; i < 3; i++) {
            ((Entry_E6F2C *)tail)->key[i] = key3[i];
            if (key3[i] == 0) break;
        }
        i = 0;
        func_000EAC10(tail + i + 8, &extLen, 1);
        i++;
        ((Entry_E6F2C *)tail)->valLen = valLen;
        if (extLen != 0) {
            func_000EAC10(tail + i + 8, ext, extLen);
            i += extLen;
        }
        func_000EAC10(tail + i + 8, val, valLen);
    }
    tail = nextPos;
    ring->head = head - (u8 *)ring;
    ring->tail = tail - (u8 *)ring;
    return 1;
    #undef ring
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E6F2C);
#endif

typedef struct W70Q W70Q; struct W70Q { s32 f0; s32 f4; s32 f8; };

u8* func_000E74A8(struct W70Q* a, u8* b) {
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
extern s32 func_000E75A4(struct w72S *, s32);

s32 func_000E75A4(struct w72S *o, s32 p) {
    if (o == 0) return 0;
    if (o->a == 0) return 0;
    if (p == 0) {
        if (o->c == 0) return 0;
        p = (s32)o + o->b;
        return p;
    }
    if (p == (s32)o + o->c && p != (s32)o + o->b) return 0;
    p = p + func_000E76E8(p);
    if (*(u8 *)p == 0xFF) p = (s32)o + 0xC;
    if (p == (s32)o + o->c) return 0;
    return p;
}

typedef struct W69_S W69_S; struct W69_S { u8 pad[6]; u8 b6; };

s32 func_000E76E8(void *p) {
    return (*((u8 *)p + 8) & 0xF) + ((W69_S *)p)->b6 + 9;
}

typedef struct W69_7728 W69_7728; struct W69_7728 { s32 f0; s32 f4; s32 f8; };

s32 func_000E7728(W69_7728 *a, u32 b) {
    s32 r;
    if (a == 0) {
        r = 0;
    } else if (b < 0x19) {
        r = 0;
    } else {
        func_000EADAC(a, 0, b);
        a->f0 = b;
        a->f4 = 0xC;
        a->f8 = 0;
        r = 1;
    }
    return r;
}

extern s32 func_000E77BC(u8 *);

s32 func_000E77BC(u8 *p) {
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

#if FW_VERSION == 100
extern u8 D_000DEDBC[];
extern u16 D_000DEDC4[];

typedef struct Node_E7820 Node_E7820;
struct Node_E7820 {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 b4;
    u8 b5;
    u8 b6;
    u8 b7;
    u8 f8[1];
};
typedef struct Elem_E7820 Elem_E7820;
struct Elem_E7820 {
    u8 b0;
    u8 b1;
    u8 pad2[0x3E];
};
typedef struct Slot_E7820 Slot_E7820;
struct Slot_E7820 {
    Elem_E7820 e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct Sub_E7820 Sub_E7820;
struct Sub_E7820 {
    u8 pad0[0x39F0];
    void *f39F0;
    u16 f39F4;
    u16 f39F6;
    u8 f39F8;
    u8 f39F9;
    u8 f39FA;
    u8 f39FB;
    u8 pad39FC[0x3A30 - 0x39FC];
    void *f3A30;
    u8 pad3A34[0x3A75 - 0x3A34];
    u8 f3A75;
    u8 pad3A76[0x3B70 - 0x3A76];
    struct {
        u8 pad0[8];
        u16 tbl[0x32];
    } s3B70;
    u16 count;
    u16 pad3BDE;
    Slot_E7820 slots[0x32];
};
typedef struct Ctx_E7820 Ctx_E7820;
struct Ctx_E7820 {
    u32 f0;
    Sub_E7820 *f4;
    u32 f8;
    void *fC;
};

void func_000E7820(s32 a0_, s32 src1_, s32 len1, s32 src2_, s32 len2) {
    #define a0 ((Ctx_E7820 *)a0_)
    #define src1 ((u8 *)src1_)
    #define src2 ((u8 *)src2_)
    u16 pos;
    u16 flag;
    Sub_E7820 *sub = a0->f4;
    Node_E7820 *node;
    Slot_E7820 *slot;
    u32 i;

    flag = 0xFF;
    if (len1 > 0x10 || len2 > 0x32 || len1 == 0 || len2 == 0) {
        Node_E7820 *cur;
        u16 tag;
        tag = 0;
        cur = (Node_E7820 *)func_000E74A8(a0->fC, 0);
        if (cur != 0) {
            if (*((u8 *)cur + 5) != ((u8 *)&tag)[1] || *((u8 *)cur + 4) != ((u8 *)&tag)[0]) {
                func_000E6058(a0, 0, 0, 0, 0, 0, 0);
            }
        }
    } else {
        pos = 0;
        for (i = 0; i < sub->count; i++) {
            slot = &sub->slots[sub->s3B70.tbl[i]];
            if (func_000EB3AC(slot, src2, len2) != 0) {
                ((u8 *)&pos)[1] = *((u8 *)&slot->e[slot->f81 - 1] + 1);
                ((u8 *)&pos)[0] = *((u8 *)&slot->e[slot->f81 - 1] + 0);
                func_000E19A4(a0, (u16)i);
                return;
            }
        }
        if (pos == 0) {
            if (len1 > 0) {
                s32 n;
                u16 pad2C;
                s32 j;
                u8 ch;
                s32 matched = 0;
                ch = src1[len1 - 1];
                n = 6;
                for (j = 0; j < n; j++) {
                    if (D_000DEDBC[j] == ch) {
                        pos = D_000DEDC4[j];
                        matched = 1;
                        break;
                    }
                }
                if (matched == 0 && pos == 0) {
                    pos = func_000E6B98(6);
                }
            } else {
                if (pos == 0) {
                    pos = func_000E6B98(6);
                }
            }
        }
        func_000E6058(a0, pos, flag, src1, len1, src2, len2);
    }
    if (func_000E5A00(a0, (u8)len2, func_000E5B6C(src2, len2), 0) == 0) {
        func_000E5904(a0);
    }
    node = (Node_E7820 *)func_000E74A8(a0->fC, 0);
    if (node != 0 && sub != 0) {
        u16 tag;
        u16 flags;
        ((u8 *)&tag)[1] = *((u8 *)node + 5);
        ((u8 *)&tag)[0] = *((u8 *)node + 4);
        flags = func_000E902C(sub->f39F0, tag);
        if (flags & 0x100) {
            func_000E6058(a0, 0, 0, 0, 0, 0, 0);
            tag = 0;
        }
        func_000EADAC(&sub->f39F4, 0, 0x40);
        sub->f3A75 = 1;
        sub->f39F4 = tag;
        sub->f39FB = node->b6;
        sub->f39F6 = node->b7;
        sub->f39F8 = node->b1;
        sub->f39F9 = node->b2;
        sub->f39FA = node->b3;
        sub->f3A30 = node->f8;
    }
    #undef a0
    #undef src1
    #undef src2
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E7820);
#endif

#if FW_VERSION == 100
typedef struct Elem_E7C88 Elem_E7C88;
struct Elem_E7C88 {
    u16 f0;
    u16 f2;
    u8 pad4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_E7C88 Slot_E7C88;
struct Slot_E7C88 {
    Elem_E7C88 e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct Sub_E7C88 Sub_E7C88;
struct Sub_E7C88 {
    u8 buf[100][0x41];
    u8 pad1964[0x39F4 - 0x1964];
    u32 f39F4;
    u8 pad39F8[0x3B70 - 0x39F8];
    struct {
        u8 pad0[8];
        u16 tbl[0x32];
    } s3B70;
    u16 count;
    u16 pad3BDE;
    Slot_E7C88 slots[0x32];
};
typedef struct Ctx_E7C88 Ctx_E7C88;
struct Ctx_E7C88 {
    u32 f0;
    Sub_E7C88 *f4;
};

extern s32 func_000DB900(u8 *, s32, Elem_E7C88 *, s32);
extern s32 func_000DB96C(u8 *, s32, Elem_E7C88 *);

s32 func_000E7C88(Ctx_E7C88 *a0, u8 *src, u32 len, u32 maxCnt, s32 limit) {
    u16 score;
    void *p39F4;
    s32 found;
    Sub_E7C88 *sub = a0->f4;
    Slot_E7C88 *slot;
    s32 nFound = 0;
    u16 idx;
    Elem_E7C88 *elem;
    s32 i;
    s32 nVar;
    u8 outBuf[0x20];
    s32 outLen;
    u8 c0;
    u8 c1;
    u8 prevBuf[0x10];

    score = 0;
    if (sub->count < maxCnt) {
        idx = sub->count;
    } else {
        idx = func_000EAEC8(sub);
    }
    slot = &sub->slots[idx];
    p39F4 = &sub->f39F4;
    slot->f81 = 0;
    slot->f80 = (u8)len;
    elem = &slot->e[slot->f81];
    elem->f3C = sub->buf[idx + slot->f81 * 50];
    nVar = 1;
    c0 = 0;
    c1 = 0;
    if (len != 0) {
        c0 = src[0];
        if (len >= 2) {
            c1 = src[1];
        }
    }
    nVar += func_000EAABC(c0, c1, prevBuf, 3);
    for (i = 0; i < nVar; i++) {
        outLen = func_000E8980(i, src, len, prevBuf, outBuf);
        if (outLen <= 0) continue;
        found = func_000DB900(outBuf, outLen, elem, (i < 2) ? i : 2);
        while (found != 0) {
            score = func_000E6B98(elem->f0);
            elem->f7 = func_000EABB8(&elem->f3C[elem->f3C[0] + 1]);
            *((u8 *)elem + 8) = 0;
            elem->f0 = score;
            elem->f2 = 0xFF;
            slot->f82 = (u16)nFound + 0x60C;
            slot->f81 = 1;
            if (sub->count < maxCnt) {
                sub->s3B70.tbl[sub->count] = idx;
                sub->count++;
            }
            nFound++;
            if (nFound >= limit) {
                return sub->count;
            }
            if (sub->count < maxCnt) {
                idx = sub->count;
            } else {
                idx = func_000EAEC8(sub);
            }
            slot = &sub->slots[idx];
            slot->f81 = 0;
            elem = &slot->e[slot->f81];
            elem->f3C = sub->buf[idx + slot->f81 * 50];
            slot->f80 = (u8)outLen;
            found = func_000DB96C(outBuf, outLen, elem);
        }
    }
    return sub->count;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E7C88);
#endif

#if FW_VERSION == 100
typedef struct Dict_E809C Dict_E809C;
struct Dict_E809C {
    u32 f0;
    s32 fd;
};
typedef struct Elem_E809C Elem_E809C;
struct Elem_E809C {
    u16 f0;
    u16 f2;
    u8 pad4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
typedef struct Slot_E809C Slot_E809C;
struct Slot_E809C {
    Elem_E809C e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
typedef struct Sub_E809C Sub_E809C;
struct Sub_E809C {
    u8 buf[100][0x41];
    u8 pad1964[0x39F0 - 0x1964];
    Dict_E809C *dict;
    Slot_E809C prevSlot;
    u8 pad3A78[0x3B70 - 0x3A78];
    struct {
        u8 pad0[8];
        u16 tbl[0x32];
    } s3B70;
    u16 count;
    u16 pad3BDE;
    Slot_E809C slots[0x32];
};
typedef struct Ctx_E809C Ctx_E809C;
struct Ctx_E809C {
    u32 f0;
    Sub_E809C *f4;
};

s32 func_000E809C(Ctx_E809C *a0, u8 *src, u32 len, u32 maxCnt, s32 limit) {
    u16 score;
    Slot_E809C *prevSlot;
    s32 found;
    Sub_E809C *sub;
    u8 *tblBase;
    u8 *tblPtr;
    u32 j;
    u32 tblCnt;
    Slot_E809C *slot;
    s32 nFound;
    u16 idx;
    Elem_E809C *elem;
    s32 i;
    s32 nVar;
    u8 outBuf[0x20];
    s32 outLen;
    u8 c0;
    u8 c1;
    u8 prevBuf[0x10];
    u32 dictOff = 0;

    sub = a0->f4;
    tblBase = 0;
    tblPtr = 0;
    nFound = 0;
    score = 0;
    if (sub->count < maxCnt) {
        idx = sub->count;
    } else {
        idx = func_000EAEC8(sub);
    }
    slot = &sub->slots[idx];
    prevSlot = &sub->prevSlot;
    if (sub->dict->fd != -1) {
        tblCnt = func_000E9A90(sub->dict, prevSlot->e[prevSlot->f81 - 1].f0, &dictOff);
        if (dictOff == 0) {
            sub->count = 0;
            return 0;
        }
    } else {
        tblCnt = func_000E91B8(sub->dict, prevSlot->e[prevSlot->f81 - 1].f0, &tblBase);
        if (tblBase != 0) {
            tblPtr = tblBase + 4;
        }
    }
    slot->f81 = 0;
    slot->f80 = (u8)len;
    elem = &slot->e[slot->f81];
    elem->f3C = sub->buf[idx + slot->f81 * 50];
    nVar = 1;
    c0 = 0;
    c1 = 0;
    if (len != 0) {
        c0 = src[0];
        if (len >= 2) {
            c1 = src[1];
        }
    }
    nVar += func_000EAABC(c0, c1, prevBuf, 3);
    for (i = 0; i < nVar; i++) {
        outLen = func_000E8980(i, src, len, prevBuf, outBuf);
        if (outLen <= 0) continue;
        found = ((s32 (*)(u8 *, s32, Elem_E809C *, s32))func_000DB754)(outBuf, outLen, elem, (i < 2) ? i : 2);
        while (found != 0) {
            score = func_000E6B98(elem->f0);
            for (j = 0; j < tblCnt; j++) {
                if (sub->dict->fd != -1) {
                    tblPtr = (u8 *)func_000E9D44(sub->dict, dictOff, j);
                    if (tblPtr == 0) {
                        sub->count = 0;
                        return 0;
                    }
                    if (((u8 *)&score)[1] == *(tblPtr + 3) && ((u8 *)&score)[0] == *(tblPtr + 2)) {
                        break;
                    }
                } else {
                    if (((u8 *)&score)[1] == *(tblPtr + (j << 2) + 3) && ((u8 *)&score)[0] == *(tblPtr + (j << 2) + 2)) {
                        break;
                    }
                }
            }
            if (j >= tblCnt) {
                found = ((s32 (*)(u8 *, s32, Elem_E809C *))func_000DB844)(outBuf, outLen, elem);
                continue;
            }
            elem->f7 = func_000EABB8(&elem->f3C[elem->f3C[0] + 1]);
            *((u8 *)elem + 8) = 0;
            elem->f0 = score;
            elem->f2 = 0xFF;
            slot->f82 = (u16)nFound + 0xB3E;
            slot->f81 = 1;
            if (sub->count < maxCnt) {
                sub->s3B70.tbl[sub->count] = idx;
                sub->count++;
            }
            nFound++;
            if (nFound >= limit) {
                return sub->count;
            }
            if (sub->count < maxCnt) {
                idx = sub->count;
            } else {
                idx = func_000EAEC8(sub);
            }
            slot = &sub->slots[idx];
            slot->f81 = 0;
            elem = &slot->e[slot->f81];
            elem->f3C = sub->buf[idx + slot->f81 * 50];
            slot->f80 = (u8)outLen;
            found = ((s32 (*)(u8 *, s32, Elem_E809C *))func_000DB844)(outBuf, outLen, elem);
        }
    }
    return sub->count;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E809C);
#endif

#if FW_VERSION == 100
typedef struct Slot_E86AC Slot_E86AC;
struct Slot_E86AC {
    u8 pad[0x81];
    u8 f81;
    u8 pad82[2];
};
typedef struct Sub_E86AC Sub_E86AC;
struct Sub_E86AC {
    u8 pad0[0x39F0];
    void *f39F0;
    u8 pad39F4[0x3B70 - 0x39F4];
    struct {
        u8 pad0[8];
        u16 tbl[0x32];
    } s3B70;
    u16 count;
    u16 pad3BDE;
    Slot_E86AC slots[0x32];
};
typedef struct Ctx_E86AC Ctx_E86AC;
struct Ctx_E86AC {
    u32 f0;
    Sub_E86AC *f4;
    u32 f8;
    void *fC;
};

s32 func_000E86AC(s32 a0, u16 idx) {
    s32 ret;
    Sub_E86AC *sub;
    Slot_E86AC *slot;
    u16 flags;
    u16 k;
    void *list;
    void *cur;
    void *next;

    if (a0 == 0) return 0;
    sub = ((Ctx_E86AC *)a0)->f4;
    if (sub->count <= idx) return 0;
    k = sub->s3B70.tbl[idx];
    if (k >= 0x32) return 0;
    slot = &sub->slots[k];
    if (slot == 0) return 0;
    list = ((Ctx_E86AC *)a0)->fC;
    if (list == 0) return 0;
    ret = 0;
    cur = (void *)func_000E75A4((s32)list, 0);
    while (cur != 0) {
        u8 buf1[0x30];
        u8 buf2[0x30];
        s32 len1;
        s32 len2;
        void *pair[2];
        u16 code;
        next = (void *)func_000E75A4((s32)list, (s32)cur);
        pair[0] = cur;
        pair[1] = (slot->f81 >= 2) ? next : 0;
        len1 = func_000EBC10(slot, buf1);
        len2 = func_000EBDC4(pair, 2, buf2);
        if (len1 == len2 && len1 > 0 && func_000EAC94(buf1, buf2, len1) == 0 && func_000E4588(slot, pair[0], pair[1]) != 0) {
            if (func_000E77BC(pair[0]) != 0) {
                ret = 1;
            }
            if (pair[1] != 0) {
                ((u8 *)&code)[1] = *((u8 *)pair[1] + 5);
                ((u8 *)&code)[0] = *((u8 *)pair[1] + 4);
                flags = func_000E902C(sub->f39F0, code);
                if ((flags & 0x400) || (flags & 0x800) || (flags & 0x1000)) {
                    func_000E77BC(pair[1]);
                }
            }
        }
        cur = next;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E86AC);
#endif

extern void func_000E8950(s32);

void func_000E8950(s32 a) {
    func_000E5FE4(a);
}

#if FW_VERSION == 100
s32 func_000E8980(s32 a0, u8 *src, s32 len, u8 *prev, u8 *dst) {
    s32 outLen = len;
    if (a0 > 0) {
        u8 c0 = 0;
        u8 c1 = 0;
        if (len > 0) {
            c0 = src[0];
            if (len >= 2) {
                c1 = src[1];
            }
        }
        if ((c0 == 0xCA || c0 == 0xCB || c0 == 0xCC || c0 == 0xCD || c0 == 0xCE) && c1 == 0xDE && prev[a0 - 1] == 0xB3) {
            if (c0 == 0xCC) {
                func_000EAC10(dst, src, len);
            } else {
                switch (c0) {
                case 0xCA: dst[2] = 0xA7; break;
                case 0xCB: dst[2] = 0xA8; break;
                case 0xCD: dst[2] = 0xAA; break;
                case 0xCE: dst[2] = 0xAB; break;
                default: return -1;
                }
                func_000EAC10(dst + 3, src + 2, len - 2);
                outLen++;
            }
            dst[1] = c1;
        } else {
            func_000EAC10(dst, src, len);
        }
        dst[0] = prev[a0 - 1];
        dst[outLen] = 0;
        return outLen;
    }
    func_000EAC10(dst, src, outLen);
    dst[outLen] = 0;
    return outLen;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E8980);
#endif

#if FW_VERSION == 100
typedef struct Cb_E8C38 Cb_E8C38;
struct Cb_E8C38 {
    void *fnC;
    void *fn10;
    void *fn14;
    void *fn18;
};
typedef struct Hdr_E8C38 Hdr_E8C38;
struct Hdr_E8C38 {
    u8 b0;
    u8 b1;
    u8 b2;
    u8 b3;
    u8 pad4[0xA];
    u16 count;
    u8 pad10[0x10];
};
typedef struct Param_E8C38 Param_E8C38;
struct Param_E8C38 {
    s32 mode;
    s32 size;
    Hdr_E8C38 *buf;
    Cb_E8C38 cb;
};
typedef struct Dict_E8C38 Dict_E8C38;
struct Dict_E8C38 {
    Hdr_E8C38 *buf;
    s32 fd;
    u32 pad8;
    Cb_E8C38 cb;
    u32 fileSize;
    u8 tbl[0x1CB8 - 0x20];
    u16 count;
};

s32 func_000E8C38(s32 a0, char *d_) {
    u32 endianTest = 0x01020304;
    s32 isBigEndian;
    Hdr_E8C38 hdr;
    Param_E8C38 *p = (Param_E8C38 *)a0;
    u32 tblBytes;
    u8 f0, f1, f3;
    #define d ((Dict_E8C38 *)d_)

    if (p == 0 || d == 0) {
        return 0;
    }
    func_000EADAC(d, 0, 0x208C);
    if (p->mode == -1) {
        if (p->buf == 0 || p->size <= 0) {
            return 0;
        }
        d->fd = -1;
        d->buf = p->buf;
        f0 = d->buf->b0;
        f1 = d->buf->b1;
        f3 = d->buf->b3;
    } else {
        if (p->cb.fnC == 0 || p->cb.fn10 == 0 || p->cb.fn14 == 0 || p->cb.fn18 == 0) {
            return 0;
        }
        if ((d->fd = func_000E969C(p)) == -1) {
            return 0;
        }
        d->cb = p->cb;
        if (func_000E9918((s32)d, (s32)&hdr) == 0) {
            goto fail;
        }
        f0 = hdr.b0;
        f1 = hdr.b1;
        f3 = hdr.b3;
        d->count = hdr.count;
        if (d->count >= 0x263) {
            goto fail;
        }
        tblBytes = d->count * 12;
        if (func_000E974C((s32)d, 0x10, tblBytes, (s32)d->tbl) != tblBytes) {
            goto fail;
        }
        d->fileSize = func_000E981C(d);
    }
    isBigEndian = (*(u8 *)&endianTest != 4);
    if ((f0 & 0x80) > 0) {
        if (isBigEndian == 1) {
            goto check_endian;
        }
        goto fail;
    } else if (isBigEndian == 0) {
check_endian:
        if (isBigEndian != 0) {
            goto fail;
        }
        if ((f1 & 4) && (f1 & 1) && (f1 & 8)) {
            return (s32)d;
        }
    }
fail:
    if (d->fd != -1) {
        func_000E96FC(d);
    }
    return 0;
    #undef d
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E8C38);
#endif

typedef struct W69_8F54 W69_8F54; struct W69_8F54 { s32 f0; s32 f4; };

void func_000E8F54(W69_8F54 *a) {
    if (a->f4 != -1) {
        func_000E96FC(a);
        a->f4 = -1;
    } else {
        func_000EADAC(a, 0, 0x208C);
    }
}

typedef struct W69_8FB8b W69_8FB8b; struct W69_8FB8b { u8 p[0xE]; u16 fE; };
typedef struct W69_8FB8 W69_8FB8; struct W69_8FB8 { W69_8FB8b *f0; s32 f4; u8 p[0x1CB8 - 8]; u16 f1CB8; };

s32 func_000E8FB8(W69_8FB8 *a) {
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
extern u32 func_000E902C(s32 *, u16);

u32 func_000E902C(s32 *a, u16 b) {
    s32 base;
    u8 *p;
    u16 buf[8];
    W72_T *tbl;
    u32 r;
    if (((W72_O *)a)->f4 != -1) {
        if (w72_8FB8(a) <= b) goto z;
        tbl = (W72_T *)((u8 *)a + 0x20);
        if (tbl[b].f0 == 0) goto z;
        if (func_000E9960(a, tbl[b].f0, buf) == 0) goto z;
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
extern s32 func_000E91B8(s32*, u16, s32*);

s32 func_000E91B8(s32* a, u16 b, s32* c) {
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
extern s32 func_000E9284(s32 *, u16, u8, s32 **);

s32 func_000E9284(s32 *a, u16 i, u8 c, s32 **out) {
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

extern s32 func_000E93DC(s32 *, s32, s32 *);

s32 func_000E93DC(s32 *a, s32 b, s32 *c) {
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
extern u32 func_000E944C(s32 *, u16, s32);

u32 func_000E944C(s32 *a, u16 b, s32 c) {
    W72_T2 *tbl;
    u8 v;
    s32 base;
    u8 *p;
    u32 r;
    if (((W72_O *)a)->f4 != -1) {
        if (w72_8FB8b(a) <= b) goto z;
        tbl = (W72_T2 *)((u8 *)a + 0x20);
        v = func_000EA138(a, tbl[b].f8, c);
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

extern s32 func_000E95C8(s32, s32);

s32 func_000E95C8(s32 a, s32 b) {
    return b * 8 + a + 4;
}

extern s32 func_000E9600(s32 *, s32);

s32 func_000E9600(s32 *a, s32 b) {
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

extern void func_000E9658(s32, s32, s32);

void func_000E9658(s32 a, s32 b, s32 c) {
    func_000E9898(a, b, 8, c);
}

typedef struct W69_969C W69_969C; struct W69_969C { s32 f0; u8 p[8]; s32 (*fn)(s32, s32); };
extern s32 func_000E969C(W69_969C *);

s32 func_000E969C(W69_969C *a) {
    s32 r;
    if (a == 0) {
        r = -1;
    } else {
        r = a->fn(a->f0, 1);
    }
    return r;
}

typedef struct W69_96FC W69_96FC; struct W69_96FC { u8 p0[4]; s32 f4; u8 p8[8]; void (*fn)(s32); };

void func_000E96FC(W69_96FC *a) {
    if (a->f4 != -1) {
        a->fn(a->f4);
    }
}

typedef struct W70C W70C; struct W70C { s32 p0; s32 f4; s32 p8[3]; s32 (*f14)(s32, s32, s32); s32 (*f18)(s32, s32, s32); };

s32 func_000E974C(struct W70C* a, s32 b, s32 c, s32 d) {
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
extern s32 func_000E981C(W69_981C *);

s32 func_000E981C(W69_981C *a) {
    s32 r;
    if (a == 0 || a->f4 == -1) {
        r = 0;
    } else {
        r = a->fn(a->f4, 0, 2);
    }
    return r;
}

s32 func_000E9898(s32 a, s32 b, s32 c, s32 d) {
    s32 r;
    if (d == 0) {
        r = 0;
    } else {
        if (func_000E974C(a, b, c, d) != c) {
            r = 0;
        } else {
            r = 1;
        }
    }
    return r;
}

extern s32 func_000E9918(s32, s32);

s32 func_000E9918(s32 a, s32 b) {
    s32 r;
    r = func_000E9898(a, 0, 0x1C, b);
    return r;
}

s32 func_000E9960(s32 a, s32 b, s32 c) {
    s32 r;
    r = func_000E9898(a, b, 8, c);
    return r;
}

s32* func_000E99AC(s32 a, s32 b) {
    s32* p;
    p = (s32*)(a + 0x207C);
    if (b != *p) {
        if (func_000E9898(a, b, 12, p + 1) == 0) {
            return 0;
        }
        *p = b;
    }
    return p + 1;
}

extern s32 func_000E9A40(s32, s32, s32);

s32 func_000E9A40(s32 a, s32 b, s32 c) {
    s32 r;
    r = func_000E974C(a, b, 0x41, c) != 0;
    return r;
}

typedef struct W70W W70W; struct W70W { s32 f0; s32 p[2]; };
extern s32 func_000E9A90(s32, u16, s32*);

s32 func_000E9A90(s32 a, u16 b, s32* c) {
    struct W70W* p;
    u16 v[8];
    u32 n;
    s32 r;
    if (c == 0) {
        goto z;
    }
    *c = 0;
    n = func_000E8FB8(a);
    if (b >= n) {
        goto z;
    }
    p = (struct W70W*)(a + 0x20);
    if (func_000E9960(a, p[b].f0, v) == 0) {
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
extern u32 func_000E9BAC(u8 *, u16, u8, u32 *);

u32 func_000E9BAC(u8 *a, u16 n, u8 c, u32 *out) {
    W74D *base;
    u32 *q;
    W74F *p;
    u8 t;
    u32 v;

    if (out == 0) goto z;
    if (w74d_8FB8(a) <= n) goto z;
    base = (W74D *)(a + 0x20);
    p = func_000EA4B8(a, base[n].b);
    if (p != 0) {
        v = 0;
        for (;;) {
            if ((t = p->b[3]) == 0) break;
            if (t == c) {
                v = *(u32 *)p & 0xFFFFFF;
                break;
            }
            p = func_000EA500(a, base[n].b);
            if (p == 0) goto z;
        }
        if (v == 0) return 0;
        q = func_000E99AC(a, v);
        if (q != 0) {
            *out = v;
            return *q;
        }
    }
z:
    return 0;
}

#if FW_VERSION == 100
typedef struct Hdr_E9D44 Hdr_E9D44;
struct Hdr_E9D44 {
    u16 unk0;
    u16 count;
    u8 pad4[0xC];
};
typedef struct Cache_E9D44 Cache_E9D44;
struct Cache_E9D44 {
    u32 base;
    u32 avail;
    u32 lo;
    u32 hi;
    u32 data[0x50];
};

void *func_000E9D44(void *arg0, u32 arg1, u32 arg2) {
    Hdr_E9D44 hdr;
    u32 avail;
    u32 addr;
    u32 cnt;
    u32 n;
    u32 lo = -1;
    u32 hi = 0;
    Cache_E9D44 *c = (Cache_E9D44 *) ((u8 *) arg0 + 0x1CBC);

    if (arg1 != c->base) {
        if (func_000E9960((s32) arg0, arg1, (s32) &hdr) == 0) {
            return 0;
        }
        avail = hdr.count;
    } else {
        lo = c->lo;
        hi = c->hi;
        avail = c->avail;
    }
    if (arg2 < lo || hi < arg2) {
        if (arg2 >= avail) {
            return 0;
        }
        lo = arg2;
        cnt = (avail - lo) <= 0x50 ? (avail - lo) : 0x50;
        addr = (lo << 2) + arg1 + 4;
        n = cnt << 2;
        if (func_000E974C((s32) arg0, addr, n, (s32) c->data) != n) {
            return 0;
        }
        hi = lo + cnt - 1;
    }
    c->base = arg1;
    c->lo = lo;
    c->hi = hi;
    c->avail = avail;
    return &c->data[arg2 - c->lo];
}

typedef struct Entry_E9F3C Entry_E9F3C;
struct Entry_E9F3C {
    u32 a;
    u32 b;
};
typedef struct Cache_E9F3C Cache_E9F3C;
struct Cache_E9F3C {
    u32 base;
    u32 avail;
    u32 lo;
    u32 hi;
    Entry_E9F3C data[0x28];
};

void *func_000E9F3C(void *arg0, u32 arg1, u32 arg2) {
    u32 *hdr;
    u32 avail;
    u32 addr;
    u32 cnt;
    u32 n;
    u32 lo = -1;
    u32 hi = 0;
    Cache_E9F3C *c = (Cache_E9F3C *) ((u8 *) arg0 + 0x1E0C);

    if (arg1 != c->base) {
        hdr = (u32 *) func_000E99AC((s32) arg0, arg1);
        if (hdr == 0) {
            return 0;
        }
        avail = *hdr;
    } else {
        lo = c->lo;
        hi = c->hi;
        avail = c->avail;
    }
    if (arg2 < lo || hi < arg2) {
        if (arg2 >= avail) {
            return 0;
        }
        lo = arg2;
        cnt = (avail - lo) <= 0x28 ? (avail - lo) : 0x28;
        addr = (lo << 3) + arg1 + 4;
        n = cnt << 3;
        if (func_000E974C((s32) arg0, addr, n, (s32) c->data) != n) {
            return 0;
        }
        hi = lo + cnt - 1;
    }
    c->base = arg1;
    c->lo = lo;
    c->hi = hi;
    c->avail = avail;
    return &c->data[arg2 - c->lo];
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E9D44);

INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000E9F3C);
#endif

typedef struct {
    u32 base;
    u32 lo;
    u32 hi;
    u8 data[0x14];
} PafO0ByteCache;
struct EA138_h { u8 _0[0x1C]; u32 f1C; };

u8 func_000EA138(s32 *arg0, s32 arg1, s32 arg2) {
    u32 avail;
    u32 addr;
    u32 cnt;
    u32 n;
    u32 lo = -1;
    u32 hi = 0;
    PafO0ByteCache *c = (PafO0ByteCache *) ((u8 *) arg0 + 0x1F5C);

    if (arg1 == c->base) {
        lo = c->lo;
        hi = c->hi;
    }
    if (arg2 < lo || hi < arg2) {
        avail = ((struct EA138_h *) arg0)->f1C - arg1;
        if (arg2 >= avail) {
            return 0xFF;
        }
        lo = arg2;
        cnt = (avail - lo) < 0x14 ? (avail - lo) : 0x14;
        addr = arg1 + lo;
        n = cnt;
        if (func_000E974C((struct W70C *) arg0, addr, n, (s32) c->data) != n) {
            return 0xFF;
        }
        hi = lo + cnt - 1;
    }
    c->base = arg1;
    c->lo = lo;
    c->hi = hi;
    return c->data[arg2 - c->lo];
}

#if FW_VERSION == 100
typedef struct PafO0Ctx_EA2F4 PafO0Ctx_EA2F4;
struct PafO0Ctx_EA2F4 {
    u8 pad[0x1C];
    u32 f1C;
};
typedef struct PafO0WordCache PafO0WordCache;
struct PafO0WordCache {
    u32 base;
    u32 unk4;
    u32 lo;
    u32 hi;
    u32 data[0x3C];
};

void *func_000EA2F4(void *arg0, u32 arg1, u32 arg2) {
    u32 avail;
    u32 addr;
    u32 cnt;
    u32 n;
    u32 lo = -1;
    u32 hi = 0;
    PafO0WordCache *c = (PafO0WordCache *) ((u8 *) arg0 + 0x1F7C);

    if (arg1 == c->base) {
        lo = c->lo;
        hi = c->hi;
    }
    if (arg2 < lo || hi < arg2) {
        avail = (((PafO0Ctx_EA2F4 *) arg0)->f1C - arg1) >> 2;
        if (arg2 >= avail) {
            return 0;
        }
        lo = arg2;
        cnt = (avail - lo) <= 0x3C ? (avail - lo) : 0x3C;
        addr = arg1 + (lo << 2);
        n = cnt << 2;
        if (func_000E974C((s32) arg0, addr, n, (s32) c->data) != n) {
            return 0;
        }
        hi = lo + cnt - 1;
    }
    c->base = arg1;
    c->lo = lo;
    c->hi = hi;
    return &c->data[arg2 - c->lo];
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000EA2F4);
#endif

typedef struct W69_A4B8 W69_A4B8; struct W69_A4B8 { u8 pad[0x1F80]; s32 f; };

void func_000EA4B8(W69_A4B8 *a, s32 b) {
    a->f = 0;
    ((void(*)(W69_A4B8 *,s32,s32))func_000EA2F4)(a, b, a->f);
}

typedef struct W69_A500 W69_A500; struct W69_A500 { u8 pad[0x1F80]; s32 f; };

void func_000EA500(W69_A500 *a, s32 b) {
    a->f = a->f + 1;
    ((void(*)(W69_A500 *,s32,s32))func_000EA2F4)(a, b, a->f);
}

#if FW_VERSION == 100
typedef struct Rule_EA554 Rule_EA554;
struct Rule_EA554 {
    u32 mask;
    u8 ch;
    u8 pad5;
    s16 cost;
};
extern u8 D_000DF104[];
extern Rule_EA554 D_000DF294[];
extern u8 D_000DF394[];
extern u32 D_0010C14C[];

s32 func_000EA554(u8 *s1, u8 *s2, s32 prefixMode, s32 *outScore) {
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
            if (inMulti == 0 && (rule = D_000DF104[*s1]) != 0) {
                if (D_000DF294[rule].ch != *s2) {
                    if (*s1 == 0xC1 && *s2 == 0xC3 && s2[1] == 0xA8) {
                        rule = 0x11;
                        s2++;
                    } else if ((D_000DF394[*s1] & 0x10) && (D_000DF394[s1[1]] & 4) && *s2 == 0xB3 && s1[1] == s2[1]) {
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
                        if (D_000DF394[s1[-1]] & 0xC) {
                            prev = (s1 - start >= 2) ? s1[-2] : 0;
                        } else {
                            prev = s1[-1];
                        }
                        if (!(D_000DF394[prev] & 2) || (D_0010C14C[prev] & D_000DF294[rule].mask) == 0) {
                            return -1;
                        }
                    }
                }
            } else {
                return -1;
            }
        } else {
            if (inMulti == 0 && D_000DF104[*s1] == 0xB && s1[1] != 0 && (D_000DF394[s2[1]] & 0xC) && !(D_000DF394[s1[1]] & 0xC)) {
                rule = 0xB;
                s2++;
            }
        }
        inMulti = (inMulti == 0) ? (D_000DF394[*s1] & 1) : 0;
        if (rule > 0) {
            score += D_000DF294[rule].cost;
        }
        s1++;
        s2++;
    }
    *outScore = score;
    return s1 - start;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000EA554);
#endif

extern s32 func_000EAABC(u8, u8, u8*, s32);

s32 func_000EAABC(u8 a, u8 b, u8* c, s32 d) {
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

s32 func_000EABB8(s8 *s) {
    s32 i;
    i = 0;
    while (s[i]) {
        i = i + 1;
    }
    return i;
}

u8 *func_000EAC10(u8 *d, u8 *s, s32 n) {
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

u8 *func_000EAD3C(u8 *a, u8 *s) {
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

u8 *func_000EADAC(u8 *a, s32 b, s32 n) {
    u8 *p;
    p = a;
    while (--n != -1) {
        *a = b;
        a++;
    }
    return p;
}

extern s32 func_000EAE20(u8 *, u8 *);

s32 func_000EAE20(u8 *a, u8 *b) {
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
extern u16 func_000EAEC8(W69_AEC8 *);

u16 func_000EAEC8(W69_AEC8 *a) {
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

extern s32 func_000EAF74(s32, s32, u8, u8, s32);

s32 func_000EAF74(s32 a, s32 b, u8 c, u8 d, s32 e) {
    s32 r;
    if (b < 2) {
        r = 0;
    } else {
        r = func_000EB05C(a, b, c, d, e);
    }
    return r;
}

extern s32 func_000EAFF4(s32, s32, s32, s32);

s32 func_000EAFF4(s32 a, s32 b, s32 c, s32 d) {
    s32 r;
    if (b >= 4) {
        r = func_000EB194(a, b, c, d);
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

s32 func_000EB194(s32 a, s32 b, u8 *c, s32 d) {
    s32 r;
    s32 t;
    r = 0;
    if (c == 0) {
        t = 0;
    } else {
        if (b == 3) {
            goto skip;
        }
        r = func_000EB23C(a + 3, b - 3, (s32)(c + 1), *c & 0xF, d);
skip:
        t = r;
    }
    return t;
}

s32 func_000EB23C(u8* a, s32 b, u8* c, s32 d, s32 e) {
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
extern s32 func_000EB3AC(W86A *a, u8 *b, u32 c);

s32 func_000EB3AC(W86A *a, u8 *b, u32 c) {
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
            if (((s32(*)(u8 *,u8 *,u32))func_000EAC94)(b + off, p->d, p->n) != 0) {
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
            if (((s32(*)(u8 *,u8 *,u32))func_000EAC94)(b + off, (u8 *)((*q & 0xF) + (s32)q + 1), len) != 0) {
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

#if FW_VERSION == 100
extern u8 D_000DF494[];
extern u8 D_000DF508[];
extern u8 D_0010C6B4[];

s32 func_000EB570(u8 *key3, u8 *entry, u8 *outBuf, u8 *outLen, u8 *outSum) {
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
            u8 *tbl = isKata ? D_000DF494 : D_000DF508;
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
                            pair[0] = D_0010C6B4[0];
                            pair[1] = D_0010C6B4[1];
                        } else {
                            pair[1] += 1;
                        }
                    } else if (nextCh == 0xDF) {
                        pair[1] += 2;
                    }
                    func_000EAC10(outBuf + *outLen, pair, 2);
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
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000EB570);
#endif

typedef struct W74G W74G; struct W74G { u8 h[4]; u8 p[3]; u8 d[0x35]; u8 *f; };
typedef struct W74H W74H; struct W74H { W74G e[2]; u8 pad; u8 n; };
extern s32 func_000EBC10(W74H *, u8 *);

s32 func_000EBC10(W74H *a, u8 *buf) {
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
                if (buf) func_000EAC10(buf + pos, s + 1, len);
                pos += len;
            }
        }
    }
    if (buf) buf[pos] = 0;
    return pos;
}

#if FW_VERSION == 100
typedef struct W_EBDC4 W_EBDC4;
struct W_EBDC4 {
    u8 b0;
    u8 p[3];
    u8 b4;
    u8 b5;
    u16 pad6;
    u8 f[4];
};

s32 func_000EBDC4(W_EBDC4 **arr, u32 count, u8 *buf) {
    u32 i;
    u32 j;
    s32 pos;
    W_EBDC4 *e;
    u16 tag = 0;
    s32 len;
    u8 *s;

    pos = 0;
    for (i = 0; i < count; i++) {
        e = arr[i];
        if (e == 0) break;
        if (*((u8 *)e + 5) == ((u8 *)&tag)[1] && *((u8 *)e + 4) == ((u8 *)&tag)[0]) break;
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
                if (buf) func_000EAC10(buf + pos, s + 1, len);
                pos += len;
            }
        }
    }
    if (buf) buf[pos] = 0;
    return pos;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0DEA0C", func_000EBDC4);
#endif
#endif
