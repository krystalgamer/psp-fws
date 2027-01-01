/* compiler[100]: 1.5.1 */
/* compiler[150-152]: 1.3.1 */ /* prebuilt library: paf.prx .comment has 11 objects from psp-gcc 1.4.0.internal (same cc1 as 1.3.1) */
/* cflags[100]: -O0 -gstabs */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
s32 func_000B04A0(s16 arg0, u8 arg1, u8 arg2);
s32 func_000B8B14(s16 a, s32 b);
s32 func_000BB6C4(void);
s32 func_000C3CB4(s32 p, s16 b);
extern s32 D_000DB3B8[];
extern s32 D_00134814;
extern s32 D_001348C8;
struct S_1348CC;
extern struct S_1348CC *D_001348CC;
extern u16 D_001348DE;
extern u16 D_001348FC;
extern s32 D_00134908;
extern s16 D_0013490C;
extern u8 D_00134924;
extern u8 D_0013499E;
extern u8 D_00134A18;
struct S_BC610;
extern struct S_BC610 D_00134B64[];
extern u16 D_00135954;
extern u16 D_00135D96;
extern u16 D_00135D98;
extern u16 D_00135D9E;
extern u16 D_00135DA0;
extern s32 D_00135DD4;
extern s32 D_00135DD8;
extern s32 D_0013629C;
extern s32 D_001362A0;
extern u8 D_00136CDE;
extern u16 D_00137D20;
extern s16 D_00137D22;
extern s16 D_00137D24;
extern u16 D_00137E0C;
extern u8 D_0013802B;
extern u16 D_0013813E;
extern u16 D_00138140;
extern u16 D_00138142;
extern u16 D_00138152;
extern u16 D_00138154;
extern u16 D_00138156;
struct S4W_CBD74;
extern struct S4W_CBD74 D_0013ADAC;
struct S_134810 { u8 _0[4]; s32 f04; s32 f08; s32 f0C; s32 f10; s32 f14; s16 f18; s16 f1A; u8 _2a[8]; u16 f24; s16 f26; u8 _2b[4]; union { s16 f2C; u16 f2Cu; }; u8 _3[4]; u8 f32; u8 f33; u8 f34; };
extern struct S_134810 *D_00134810;

s16 func_000AF598(u8 *arg0) {
    u16 n = 0;
    while (*arg0 != 0) {
        n++;
        arg0++;
    }
    return n;
}

s16 func_000AF5F4(u8 *arg0, u8 *arg1) {
    return func_000AF630(arg0, arg1, 0);
}

s16 func_000AF630(s32 arg0, s32 arg1, u8 arg2) {
    u16 n = 0;
    while (1) {
        if ((*(u8 *)arg0 = *(u8 *)arg1) == arg2) {
            break;
        }
        arg0++;
        arg1++;
        n++;
    }
    return n;
}

void func_000AF6B4(s32 arg0, s16 arg1, u8 arg2) {
    if ((u16)arg1 > 0x8000) {
        return;
    }
    while (--arg1 != -1) {
        *(u8 *)(arg0++) = arg2;
    }
}


void func_000AF748(u16 *arg0, s16 arg1, s16 arg2) {
    if ((u16)arg1 > 0x8000) {
        return;
    }
    while (--arg1 != -1) {
        *arg0++ = arg2;
    }
}

void func_000AF7DC(s32 arg0, s16 arg1) {
    func_000AF6B4(arg0, arg1, 0);
}


void func_000AF820(s32 arg0, u8 *arg1, u8 *arg2) {
    if (arg0 <= 0x8000 && arg0 > 0) {
        if (!(arg1 < arg2)) {
            while (--arg0 != -1) {
                *arg2++ = *arg1++;
            }
        } else {
            while (--arg0 != -1) {
                arg2[arg0] = arg1[arg0];
            }
        }
    }
}

void func_000AF91C(u8 *arg0, u8 *arg1) {
    func_000AF820(4, arg0, arg1);
}

s32 func_000AF958(u8 *arg0, u8 *arg1) {
    while (*arg0 != 0 && *arg0 == *arg1) {
        arg0++;
        arg1++;
    }
    if (*arg0 == *arg1) {
        return 0;
    }
    if (*arg0 > *arg1) {
        return 1;
    }
    return -1;
}

s32 func_000AFA1C(u8 *arg0, u8 *arg1, s16 arg2) {
    s16 i;
    for (i = 0; i < arg2; i++) {
        if (arg0[i] != arg1[i]) {
            return (s16)(arg0[i] - arg1[i]);
        }
    }
    return 0;
}


s32 func_000AFADC(u8 *arg0, u8 *arg1) {
    while (*arg0 != 0) {
        if (*arg0 != *arg1) {
            if (*arg0 == 0xFD) {
                return 0;
            }
            return -1;
        }
        arg0++;
        arg1++;
    }
    if (*arg1) {
        return 0;
    }
    return 1;
}

s32 func_000AFB98(u8 *arg0, u8 *arg1, s16 arg2) {
    s16 i;
    s32 r;
    i = 0;
    while (*arg0 != 0 && *arg0 == *arg1 && i < arg2) {
        arg0++;
        arg1++;
        i++;
    }
    if (i == arg2) {
        r = 0;
    } else if (*arg0 > *arg1) {
        r = 1;
    } else {
        r = -1;
    }
    return r;
}

s16 func_000AFC80(u8 *arg0, u8 *arg1) {
    s16 r;
    while (*arg0 != 0) {
        arg0++;
    }
    r = *arg0 << 8;
    while (*arg1 != 0) {
        r = ((u16)r & 0xFF00) + *arg0;
        *arg0++ = *arg1++;
    }
    *arg0 = 0;
    return r;
}

struct S_EA0 { u8 _0[0xA]; s16 f0A; };
extern u16 D_00137C56;
void func_000B08F4(u8 *, s16, u8 *);

void func_000AFD50(s16 arg0, s16 arg1, s16 arg2, s32 arg3_i, s32 arg4_i) {
    s16 f10;
    s16 f12;
    u8 *f14;
    s16 f18;
    s16 f1A;
    s16 f1C;
    s16 f1E;
    s16 f20;
    s16 f22;
    s16 *f24;
    u8 *f28;

    f1C = 0;
    f1A = 0;
    f24 = (s16 *)(arg1 * 2 + (s32)&D_00137C56);
    f28 = (u8 *)(arg1 + (s32)D_00137BF0);
    f1E = 0;
    f20 = 0;
    while (f20 < arg2) {
        f10 = f24[f20];
        f22 = 0;
        do {
            if (++f22 + f20 >= arg2) {
                break;
            }
        } while (f10 == f24[f20 + f22]);
        f18 = f10;
        if (!(f18 & 0x80) && arg0 == 2) {
            f10 = 1;
        }
        if ((f10 & 4) || (f10 & 0x30)) {
            f14 = (u8 *)(((struct S_EA0 *)&((u16 *)D_00137E1C)[arg1 + f20])->f0A + (s32)&D_00137EF0);
            f1A = f22;
            if (arg1 + f20 + f22 != (s16)D_00137E22) {
                f1C = ((struct S_EA0 *)&((u16 *)D_00137E1C)[arg1 + f20 + f22])->f0A - ((struct S_EA0 *)&((u16 *)D_00137E1C)[arg1 + f20])->f0A;
            } else {
                f1C = D_00137E24 - ((struct S_EA0 *)&((u16 *)D_00137E1C)[arg1 + f20])->f0A;
            }
        } else {
            f14 = f28 + f20;
        }
        if (!(f18 & 0x80) && (f18 & 4) && arg0 == 0) {
            f20 += f1A;
            f22 = f1C;
        } else {
            f20 += f22;
        }
        if (((f10 & 8) || (f10 & 0x30)) && (!(f10 & 2) || (f10 & 0x80) || arg0 != 2)) {
            func_000B08F4(f14, f22, (u8 *)arg3_i + f1E);
            f1E += f22;
        } else {
            if (!((f10 & 4) || (f10 & 2)) || (arg0 == 2 && (!(f10 & 0x80) || !(f10 & 2)))) {
                f12 = 1;
            } else {
                f12 = 0;
            }
            f1E += func_000B0380(f12, (s32)f14, f22, (s32)((u8 *)arg3_i + f1E));
        }
    }
    *(s16 *)arg4_i = f1E;
}

void func_000B0140(s16 arg0, s16 arg1, s32 arg2, s32 arg3) {
    func_000AFD50(2, arg0, arg1, arg2, arg3);
}


s16 func_000B019C(s16 a, u8 *src, s16 n, s32 unused, u8 *dst) {
    s16 i;
    s16 o;
    u16 w;
    u8 c;
    u8 d;
    i = 0;
    o = 0;
    while (i < n) {
        if ((c = src[i]) == 0) break;
        w = c << 8;
        if (i + 1 >= n) {
            d = 0;
        } else {
            d = src[i + 1];
        }
        if (((s32 (*)(s16, s32, s32))func_000B04A0)(a, c, d)) {
            i++;
            w = w + d;
        } else {
            w = w + 0x20;
        }
        i++;
        if (a == 0) {
            w = ((w << 8) & 0xFF00) | ((w >> 8) & 0xFF);
        }
        w = func_000B03DC(func_000B05F4(w));
        if (dst) {
            dst[o++] = w >> 8;
            dst[o++] = w;
        } else {
            o += 2;
        }
    }
    return o;
}

s16 func_000B0380(s16 arg0, s32 arg1, s16 arg2, s32 arg3) {
    return func_000B019C(arg0, arg1, arg2, 0, arg3);
}

u16 func_000B03DC(u16 arg0) {
    if (arg0 & 0x100) {
        arg0 += 0x1F;
    } else {
        arg0 += 0x7D;
    }
    if ((arg0 & 0xFF) >= 0x7F) {
        arg0 += 1;
    }
    arg0 -= 0x2100;
    arg0 = (((arg0 >> 1) & 0x7F00) | (arg0 & 0xFF)) + 0x8100;
    if (arg0 > 0x9FFF) {
        arg0 += 0x4000;
    }
    return arg0;
}

s32 func_000B04A0(s16 arg0, u8 arg1, u8 arg2) {
    s32 r;

    if (arg0 == 0 && arg1 == 0xB3 && arg2 == 0xDE) {
        r = 1;
    } else {
        r = func_000B0530(arg1, arg2);
    }
    return r;
}

s32 func_000B0530(u8 arg0, u8 arg1) {
    if (arg1 == 0xDE && arg0 >= 0xB6 && arg0 < 0xC5) {
        return 1;
    }
    if (arg1 != 0xDE && arg1 != 0xDF) {
        return 0;
    }
    if (arg0 >= 0xCA && arg0 < 0xCF) {
        return 1;
    }
    return 0;
}

extern u8 D_00137F87;
extern u16 D_001083A4[];
extern s16 D_001083A6[];
extern u8 D_000DB3A4[];
extern s16 D_000DB3A8[];
extern u8 D_001083D4[];
extern u8 D_00108426[];

s32 func_000B05F4(u16 arg0) {
    s16 i;
    s16 base;
    u8 *p;

    i = 0;
    D_00137F87 = 0;
    while (D_001083A4[i] != 0) {
        if (D_001083A4[i] == arg0) {
            return D_001083A6[i];
        }
        i += 2;
    }
retry:
    i = 0;
    do {
        if ((u8)(arg0 >> 8) == D_000DB3A4[i]) {
            goto found;
        }
    } while (++i < 3);
    if (D_00137F87 == 1) {
        return -1;
    }
    D_00137F87 = 1;
    arg0 = ((arg0 & 0xFF) * 0x100) | (u8)(arg0 >> 8); goto retry;
found:
    p = D_001083D4 + D_000DB3A8[i];
    i = -2;
    do {
        i += 2;
        if (p[i] == 0) {
            if (arg0 >= 0x2030 && arg0 < 0x207B) {
            } else {
                if (D_00137F87 == 1) {
                    return -1;
                }
                D_00137F87 = 1;
                arg0 = (((u8)arg0) * 0x100) + (u8)(arg0 >> 8); goto retry;
            }
            return (s16)((arg0 & 0xFF) + 0x2300);
        }
    } while (p[i] == 0xFF || (arg0 & 0xFF) != p[i]);
    if (&p[i] >= D_00108426) {
        base = 0x2500;
    } else {
        base = 0x2100;
    }
    if (base == 0x2500 && D_00137F87 == 1) {
        base = 0x2400;
    }
    return (s16)(p[i + 1] + base);
}

extern void func_000B08F4(u8 *src, s16 n, u8 *dst);

void func_000B08F4(u8 *src, s16 n, u8 *dst) {
    if (dst != 0) { while (n-- > 0) { register u8 c = func_000B0994(*src++); *dst++ = c; continue; } }
}

extern u8 D_001084D0[];

u8 func_000B0994(u8 arg0) {
    if (arg0 < 0x18) {
        return arg0;
    }
    if (arg0 >= 0x1D) {
        return arg0;
    }
    return D_001084D0[arg0];
}

extern s16 D_0013E7C8;
extern s32 func_000DA75C(s32);

s32 func_000B0A08(u8 *src, s16 n, u8 *dst, s16 max, s16 mode) {
    s16 i;
    s16 j;
    s16 t;
    u8 c;
    u8 d;
    D_0013E7C8 = 0;
    j = 0;
    for (i = 0; i <= n && j < max; i++) {
        c = src[i];
        if (c == 0) {
            dst[j] = c; goto done;
        }
        t = c;
        t = (u16)t << 8;
        if (func_000DA75C(t)) {
            i++;
            c = src[i];
            t = t + c;
            t = func_000DAA94(t);
            t = func_000D3E5C(t);
            if (t == -1) {
                if (mode == 0) return -1;
                if (mode == 1) break;
                if (j > n - 2) break;
                dst[j] = *(src + i - 1);
                j++;
                dst[j] = src[i];
                j++; goto cont;
            }
            c = t;
            d = ((u16)t & 0xFF00) >> 8;
            if (d != 0x20) {
                dst[j] = c;
                j++;
                c = d;
            }
        }
        (*(u16*)&D_0013E7C8)++;
        if (c < 0x20) {
            if (mode == 0) return -1;
            break;
        }
        dst[j] = c;
        j++;
    cont:;
    }
done:
    return j;
}

s32 func_000B0CC4(s32 arg0) {
    if (arg0 == 0) {
        return -1;
    }
    func_000B0DB8();
    if (func_000B119C(arg0) == -1) {
        return -1;
    }
    return 0;
}

s32 func_00098308(s32 arg0) {
    if (arg0 == 0) {
        return -1;
    }
    func_000B0F74(arg0);
    return 0;
}

s32 func_00098334(void) {
    func_00098B94();
    return 0;
}

extern u8 D_0013ADBC[];
extern u8 D_0013ADF8[];
extern u8 D_0013AEA8[];
extern u8 D_0013B0A8[];
extern u8 D_0013B4A8[];
extern u8 D_0013CEA8[];

void func_000B0DB8(void) {
    u32 sz;
    s32 n;
    s32 *p;
    s32 i;
    sz = 0x107AC;
    p = (s32 *)D_001347FC;
    n = sz >> 2;
    for (i = 0; i < n; i++) {
        *p++ = 0;
    }
    func_000AF7DC((s32)p, sz % 4);
    (*(s16 *)&D_001348FC) = -1;
    D_0013627E = 0x32;
    D_00136298 = 1;
    D_0013629A = 0x1E;
    (*(s16 *)&D_00137E0C) = 3;
    D_00138083 = 1;
    (*(s16*)&D_0013808A) = 1;
    D_00138084 = 0;
    (*(s16*)&D_0013808A) = 1;
    D_0013808E = 1;
    D_001360D4 = 1;
    D_00138092 = 1;
    D_00138093 = 0xF, func_000D9A58();
    func_000CC3F4();
    (*(u8 **)&D_00134810) = D_0013ADBC;
    (*(u8 * *)&D_00134814) = D_0013ADF8;
    (*(u8 * *)&D_00135DD4) = D_0013AEA8;
    (*(u8 * *)&D_00135DD8) = D_0013B0A8;
    (*(u8 * *)&D_00134908) = D_0013B4A8;
    (*(u8 * *)&D_001348CC) = D_0013CEA8;
    (*(s16*)&D_00144FA4) = 3;
}

struct S_AA284 { u16 a; u16 b; union { u16 c; s16 cs; u8 c8; }; u16 d; u16 e; u16 f[3]; u16 g; u8 _x[0x2A]; u16 h3C; u16 h3E; };
extern struct S_AA284 *D_001362B8;
extern u16 D_00136118;

void func_000B0F74(s32 arg0) {
    D_001362B8 = (struct S_AA284 *)arg0;
    D_00136118 = *(u16 *)arg0; func_000CBB7C();
    func_000B0FC4();
}

struct S0FC4 { u8 _0[2]; s16 h2; u8 _4[4]; s16 h8; s16 hA; s32 wC; s16 h10; u8 _12[2]; s32 w14; s16 h18; u8 _1a[2]; s32 w1C; s16 h20; u8 _22[2]; s32 w24; u8 _28[0x16]; u16 h3E; };
extern void func_000B0FC4(void);

void func_000B0FC4(void) {
    s16 v;
    if (((*(struct S0FC4 **)&D_001362B8)->h3E & 0x100) && (v = (*(struct S0FC4 **)&D_001362B8)->h18) != 0) {
        func_000AF820(v, (*(s32*)D_001362A4), (*(struct S0FC4 **)&D_001362B8)->w1C);
    }
    if ((*(s16*)&D_00136118) == 0x109 && ((*(struct S0FC4 **)&D_001362B8)->h8 == 2 || (*(struct S0FC4 **)&D_001362B8)->h8 == 1)) {
        if ((v = (*(struct S0FC4 **)&D_001362B8)->hA) != 0) {
            func_000AF820(v, (*(s32 *)&D_0013629C), (*(struct S0FC4 **)&D_001362B8)->wC);
        }
        if ((v = (*(struct S0FC4 **)&D_001362B8)->h10) != 0) {
            func_000AF820(v, (*(s32 *)&D_001362A0), (*(struct S0FC4 **)&D_001362B8)->w14);
        }
    }
    if ((*(s16*)&D_00136118) == 0x109 && (u32)((*(struct S0FC4 **)&D_001362B8)->h2 - 0x104) < 2) {
        if ((*(struct S0FC4 **)&D_001362B8)->h8 == -1) goto fin;
        if ((v = (*(struct S0FC4 **)&D_001362B8)->h20) != 0) {
            func_000AF820(v, (*(s32*)D_001362A8), (*(struct S0FC4 **)&D_001362B8)->w24);
        }
    }
fin:;
}

s32 func_000B119C(s32 arg0) {
    func_000B12C0(arg0);
    if (func_000B7250() == -1) {
        return -1;
    }
    func_000B1B88();
    return 0;
}

u8 *func_000B1200(u8 *arg0, s16 arg1, u16 **arg2) {
    s16 i;
    for (i = 0; i < arg1; i++) {
        if (arg2[i]) {
            *arg2[i] = (arg0[1] << 8) + arg0[0];
        }
        arg0 += 2;
    }
    return arg0;
}

struct S4W_CBD74 { s32 a, b, c, d; };
struct S_CBD74_14 { s32 f00; s32 f04; s32 f08; struct S4W_CBD74 *f0C; };
struct S_CBD74_18 { u32 f00; s32 f04; };
struct S_CBD74_Arg {
    s32 f00;
    s32 f04;
    s32 f08;
    struct S4W_CBD74 *f0C;
    s16 f10;
    s16 _12;
    struct S_CBD74_14 *f14;
    struct S_CBD74_18 f18[2];
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
    s32 f40;
    struct S4W_CBD74 *f44;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
};
struct S_CBD74_220 { s32 f00; s32 f04; struct S4W_CBD74 f08; };
struct S_CBD74_Local { s32 f00; s32 f04; s32 f08; s32 f0C; s32 f10; s32 f14; s32 f18; s32 f1C; };
struct Q47_C;
extern s32 D_00134800, D_00134804, D_00134808, D_0013480C;
extern struct S4W_CBD74 D_0013ADAC;
extern s32 D_00138138;
extern u8 *D_0013814C;
extern u16 D_0013813E, D_00138140, D_00138142, D_00137E1E, D_00137E0C, D_00138152, D_00138154, D_00138156;
extern s16 D_0013813C, D_00138150, D_00138158;
extern u8 D_00136276;
extern struct Q47_C D_0013819C[];
extern u8 D_001381B4[], D_001381BC[], D_001383B8[];
extern s32 D_0013ABC0, D_0013ABC4, D_0013ABC8, D_0013ABCC, D_0013AC10;
extern s32 D_0013E7CC, D_0013E7D0, D_0013E7D4, D_0013E7D8, D_0013E7DC, D_0013E7E0, D_0013E7E4, D_0013E7E8, D_0013E7EC;
extern u8 D_0013E7F0[], D_00143E1C[];

#define ARG ((struct S_CBD74_Arg *)arg0)
void func_000B12C0(s32 arg0) {
    s16 f04;
    s32 f08;
    s16 f0C;
    struct S_CBD74_Local f10;
    s16 *f30;
    u16 *f40[8];
    u8 **f60;
    s16 f64;
    s16 f66;

    (*(s32 *)D_001347FC) = ARG->f00;
    if ((*(s32 *)D_001347FC) != -1 && ARG->f0C != 0 && ARG->f0C != (struct S4W_CBD74 *)-1) {
        D_0013ADAC = *ARG->f0C;
    }
    D_00134800 = -1;
    D_00134804 = ARG->f08;
    D_00134808 = ARG->f04;
    D_0013480C = 0;
    for (f04 = 0; f04 < 2; f04++) {
        f08 = ARG->f18[f04].f04;
        if (ARG->f18[f04].f00 >= 7 && f08 != 0) {
            s16 f68 = 0;
            f66 = 0;
            if (f04 == 0) {
                f30 = &D_0013813C;
                f40[0] = (u16 *)&D_00138142;
                f40[1] = (u16 *)&D_00138140;
                f40[2] = (u16 *)&D_0013813E;
                f40[3] = (u16 *)&f66;
                f40[4] = (u16 *)&f68;
                f60 = (u8 **)&D_00138138;
                f64 = 5;
            } else {
                f30 = &D_00138150;
                f40[0] = (u16 *)&D_00138154;
                f40[1] = (u16 *)&D_00138156;
                f40[2] = (u16 *)&D_00138152;
                f40[3] = 0;
                f40[4] = 0;
                f60 = (u8 **)&D_0013814C;
                f64 = 3;
            }
            *f30 = ARG->f18[f04].f00 - f64 * 2;
            *f60 = func_000B1200((u8 *)f08, f64, f40);
            if (f04 == 0) {
                if (f66 > 0) {
                    D_00137E1E = f66 - 1;
                }
                if (f68 > 0) {
                    D_00137E0C = f68 - 1;
                }
            }
        }
    }
    for (f04 = 0; f04 < 5; f04++) {
        *(s32 *)(f04 * 0x78 + (s32)D_001381B4) = -1;
        *(s32 *)(f04 * 0x78 + (s32)&D_001381B8) = -1;
        *(s32 *)(f04 * 0x78 + (s32)D_001381BC) = (s32)(f04 * 0x800 + (s32)D_001383B8);
    }
    D_00138158 = ARG->f10;
    if (D_00138158 > 0) {
        s16 cnt = 0;
        for (f04 = 0; f04 < D_00138158; f04++) {
            if (f04 >= 5) {
                break;
            }
            if (ARG->f14[f04].f00 == -1) {
                f08 = ARG->f14[f04].f08;
                if (f08 != 0 && f08 != -1 && ARG->f14[f04].f04 > 0 && !(f08 & 3)) {
                    if (func_000B2C58(0, -1, f08, ARG->f14[f04].f04, (s32)(cnt * 0x78 + (s32)&D_00138160)) == 1) {
                        cnt++;
                    }
                }
            } else {
                if (ARG->f14[f04].f0C != 0 && ARG->f14[f04].f0C != (struct S4W_CBD74 *)-1) {
                    ((struct S_CBD74_220 *)(cnt * 0x78 + (s32)D_0013819C))->f08 = *ARG->f14[f04].f0C;
                }
                if (func_000B2C58(0, ARG->f14[f04].f00, 0, 0, (s32)(cnt * 0x78 + (s32)&D_00138160)) == 1) {
                    cnt++;
                }
            }
        }
        D_00138158 = cnt;
    } else {
        D_00138158 = 0;
    }
    D_0013AC10 = -2;
    f08 = ARG->f2C;
    if (f08 != 0 && f08 != -1) {
        f0C = 0x204;
        if (ARG->f28 > f0C && f08 != 0) {
            u16 f68;
            f40[0] = &f68;
            f40[1] = (u16 *)&f66;
            D_0013ABC0 = ARG->f28 - f0C;
            D_0013ABCC = (s32)func_000B1200((u8 *)f08, 2, f40);
            if (f68 == 0) {
                func_000AF6B4((u8 *)D_0013ABCC, 0x200, 0xFF);
            }
            (*(s32 *)&D_0013ABBC) = D_0013ABCC + 0x200;
            D_0013ABC8 = f68;
            D_0013ABC4 = (u16)f66;
        }
    }
    if (ARG->f48 != -1 && ARG->f48 > 0 && ARG->f48 < 0x33) {
        D_0013627E = ARG->f48;
    }
    if (ARG->f4C != -1 && ARG->f4C < 2) {
        D_0013808E = ARG->f4C;
    }
    if (ARG->f50 != -1) {
        D_001360D4 = ARG->f50;
    }
    if (ARG->f54 != -1) {
        D_00136276 = ARG->f54;
    }
    if (ARG->f30 >= 0xC00 && ARG->f34 != 0) {
        D_0013E7CC = 0x562C;
        D_0013E7D0 = (s32)D_0013E7F0;
        D_0013E7D4 = ARG->f30;
        D_0013E7D8 = ARG->f34;
        D_0013E7DC = 0x400;
        D_0013E7E0 = (s32)D_00143E1C;
        D_0013E7E4 = 0;
        D_0013E7E8 = 0;
        f10.f00 = ARG->f38;
        f10.f04 = ARG->f3C;
        f10.f08 = ARG->f40;
        if (ARG->f44 != 0 && ARG->f44 != (struct S4W_CBD74 *)-1) {
            f10.f0C = ARG->f44->a;
            f10.f10 = ARG->f44->b;
            f10.f18 = ARG->f44->d;
            f10.f14 = ARG->f44->c;
        }
        D_0013E7EC = func_000E0C68((s32)&f10, 0, &D_0013E7CC);
    }
}
#undef ARG

void func_000B1B88(void) {
}


u8 *func_000B1BA4(u8 *arg0, s16 arg1, u16 *arg2) {
    s16 i;
    for (i = 0; i < arg1; i++) {
        *arg0++ = arg2[i];
        *arg0++ = arg2[i] >> 8;
    }
    return arg0;
}

#if FW_VERSION == 100
extern s16 D_00137D22;
extern s16 D_00138080;
extern s32 D_0013E7EC;
void func_00098B94(void) {
    func_000B8CE4();
    func_000B9DB0();
    func_000DE7E0();
    func_000B758C();
    func_000B4448();
    func_000B6348();
    func_000CC3F4();
    D_00137D22 = 0;
    D_00138080 = 0;
    if (D_0013E7EC) {
        func_000E0E78((void *)D_0013E7EC);
        D_0013E7EC = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_00098B94);
#endif

extern u8 D_00137FA2[];
extern u8 D_00137FA6[];
extern u8 D_00137FA9;
extern u8 D_00137FAC;
extern s16 D_00137F8C;
extern s16 D_00137F92;
extern u8 D_00137F8A;

s32 func_000B1CEC(void) {
    s16 i;
    u8 a[4];
    u8 b[2];

    for (i = 3; i >= 0; i--) {
        a[i] = D_00137FA2[i] & ((u8 *)&D_00137FA8)[i];
    }
    for (i = 1; i >= 0; i--) {
        b[i] = D_00137FA6[i] & (&D_00137FAC)[i];
    }
    if (a[2] != 0 || a[3] != 0) {
        if (((a[3] & 0x60) && (b[0] + b[1]) != 0) || ((a[3] & 0x9F) + a[2]) != 0) {
            if ((a[3] & 2) && (D_00137FA6[0] & 0xF)) {
                if (b[0] & 0xF) {
                    return 1;
                }
                return 0;
            }
            if (D_00137F8C == 0 && ((*(u8 *)&D_00137FA8) & 1) && a[2] == 0) {
                return 0;
            }
            if (a[2] & 1) {
                if ((!(D_00137FA9 & 0x10) && ((D_00137F8A & D_00137FA9) & 0xFF)) || (a[2] & 0xFE) || a[3]) {
                    return 1;
                }
                return 0;
            }
            if (D_00137F92 != 0 && (D_00137FA2[0] & 2) != ((*(u8 *)&D_00137FA8) & 2)) {
                return 0;
            }
            return 1;
        }
    }
    return 0;
}

struct Buf_CCA28_In { u8 arr[20]; };
struct Buf_CCA28 { s16 _0; u8 _2; u8 f03; u8 f04; struct Buf_CCA28_In in; };
extern u8 D_001359BC[], D_001359BE, D_001359C3;
extern struct Buf_CCA28 *D_00135994;
extern u8 D_001359C2;
void func_000A60AC(void);

void func_000B1F74(void) {
    func_000A60AC();
    D_001359BC[0] = 0x20;
    D_001359BE = D_00135994->f04;
    D_001359C2 = D_00135994->f04 - D_00135994->f03;
    D_001359C3 = D_001359C2;
    if (D_00135994->f04 < 0x14) {
        D_00135994->in.arr[D_00135994->f04] = 0;
    }
}

struct S_B2028 { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; };
extern s32 D_00134800;
extern s32 (*D_0013ADB4)(s32, s32, s32);
extern s32 func_000B2028(struct S_B2028 *arg0, s32 arg1);

s32 func_000B2028(struct S_B2028 *arg0, s32 arg1) {
    if (D_00134800 == -2) {
        if (arg1 < 0 || arg1 > arg0->fC) {
            return 0;
        } else {
            arg0->f10 = arg1;
            return arg0->f8 + arg1;
        }
    }
    if (D_0013ADB4(arg0->f4, arg1, 0) == -1) {
        return 0;
    }
    arg0->f10 = arg1;
    return -1;
}

extern s32 (*D_0013ADB8)(s32, s32, s32);
extern s16 func_000B210C(struct S_B2028 *arg0, s32 arg1, u16 arg2);

s16 func_000B210C(struct S_B2028 *arg0, s32 arg1, u16 arg2) {
    if (arg0->f4 == -1 || arg0->f4 == -2) {
        return -1;
    }
    return D_0013ADB8(arg0->f4, arg1, arg2);
}


s32 func_000B21AC(struct S_B2028 *arg0, s32 arg1, s32 arg2, s16 arg3) {
    s32 r = 0;
    r = func_000B2028(arg0, arg2);
    if (r != 0) {
        if (arg0->f4 != -2) {
            func_000B210C(arg0, arg1, arg3);
            r = arg1;
        }
    } else {
        r = 0;
    }
    return r;
}

struct Q2240 { s32 a, b, c, d; };
struct A2240 { s32 f0, f4, f8; struct Q2240 *fC; };
struct L2240 { u8 pad[0x44]; struct Q2240 q; u8 pad2[8]; void *p; u8 pad3[0x20]; };
extern u8 D_001383B8[];

s32 func_000B2240(s32 a) {
#define arg0 ((struct A2240 *)a)
    struct L2240 s;
    s32 r;
    if (arg0 == 0) {
        r = 0;
    } else {
        func_000B0DB8();
        if (arg0->f0 == -1) {
            r = func_000B2C58(2, -1, arg0->f8, arg0->f4, (s32)&s);
        } else {
            s.q = *arg0->fC;
            s.p = D_001383B8;
            r = func_000B2C58(2, arg0->f0, 0, 0, (s32)&s);
        }
    }
    return r;
}

#undef arg0

struct S_CCDD0_ops {
    s32 (*f00)(s32, s32);
    void (*f04)(s32);
    s32 (*f08)(s32, s32, s32);
    s32 (*f0C)(s32, void *, s32);
};
struct S_CCDD0 {
    s32 f00;
    u32 f04;
    u8 *f08;
    struct S_CCDD0_ops *f0C;
};

s32 func_000B231C(struct S_CCDD0 *arg0, s32 arg1, void *arg2) {
    u8 *hdr;
    u8 buf[0xD8];
    u8 *src;
    s32 fd;
    struct S_CCDD0_ops *ops;

    if (arg0 == 0 || arg2 == 0) {
        return 0;
    }
    if (arg0->f00 == -1) {
        if (arg0->f04 < 0xD8) {
            return 0;
        }
        if (arg0->f08 == 0) {
            return 0;
        }
        if (((u32)arg0->f08 & 3) != 0) {
            return 0;
        }
        hdr = arg0->f08;
    } else {
        ops = arg0->f0C;
        if (ops == 0 || ops->f00 == 0 || ops->f04 == 0 || ops->f08 == 0 || ops->f0C == 0) {
            return 0;
        }
        fd = ops->f00(arg0->f00, 1);
        if (fd == -1) {
            return 0;
        }
        if (ops->f08(fd, 0, 0) == -1) {
            ops->f04(fd);
            return 0;
        }
        if (ops->f0C(fd, buf, 0xD8) != 0xD8) {
            ops->f04(fd);
            return 0;
        }
        hdr = buf;
        ops->f04(fd);
    }
    if (*(s32 *)hdr != 0x41544144) {
        return 0;
    }
    switch (arg1) {
        case 0x40040001:
            src = hdr + 4; break;
        case 0x40040002:
            src = hdr + 8; break;
        case (s32)0x90400002:
            src = hdr + 0xC; break;
        case 0x40040003:
            src = hdr + 0x4C; break;
        case 0x40040004:
            src = hdr + 0x50; break;
        case (s32)0x90400005:
            src = hdr + 0x54; break;
        case (s32)0x90180006:
            src = hdr + 0x94; break;
        default:
            return 0;
    }
    func_000AF820((arg1 & 0xFF0000) >> 16, (s32)src, (s32)arg2);
    return 1;
}

extern u32 D_000DB408[];

s32 func_000B26B4(s32 arg0, s32 arg1, s32 arg2) {
    u32 crc = arg0;
    s32 i;
    for (i = 0; i < arg2; i++) {
        crc = D_000DB408[(((u8 *)arg1)[i] ^ crc) & 0xFF] ^ (crc >> 8);
    }
    return crc;
}

s32 func_000B2758(s32 arg0, s32 arg1, s32 arg2) {
    return ~func_000B26B4(arg0, arg1, arg2);
}

extern s32 func_000B279C(u8 *p);

s32 func_000B279C(u8 *p) {
    *p = 0x73;
    *(p + 1) = 0x41;
    *(p + 2) = 0x6A;
    *(p + 3) = 0x77;
    *(p + 4) = 0x48;
    *(p + 5) = 0x47;
    *(p + 6) = 0x41;
    *(p + 7) = 0x43;
    *(p + 8) = 0x4B;
    *(p + 9) = 0x71;
    *(p + 10) = 0x4C;
    *(p + 11) = 0x65;
    *(p + 12) = 0x34;
    *(p + 13) = 0x50;
    *(p + 14) = 0x4A;
    *(p + 15) = 0x54;
    *(p + 16) = 0x65;
    *(p + 17) = 0x42;
    *(p + 18) = 0x30;
    *(p + 19) = 0x52;
    *(p + 20) = 0x4E;
    *(p + 21) = 0x4A;
    *(p + 22) = 0x4F;
    *(p + 23) = 0x35;
    *(p + 24) = 0x31;
    *(p + 25) = 0x39;
    *(p + 26) = 0x67;
    *(p + 27) = 0x62;
    *(p + 28) = 0x63;
    *(p + 29) = 0x6F;
    *(p + 30) = 0x4F;
    *(p + 31) = 0;
    return func_000AF598(p);
}

extern s32 func_000B29C4(u8 *p);

s32 func_000B29C4(u8 *p) {
    *p = 0x48;
    *(p + 1) = 0x30;
    *(p + 2) = 0x38;
    *(p + 3) = 0x41;
    *(p + 4) = 0x32;
    *(p + 5) = 0x73;
    *(p + 6) = 0x56;
    *(p + 7) = 0x5A;
    *(p + 8) = 0x74;
    *(p + 9) = 0x67;
    *(p + 10) = 0x47;
    *(p + 11) = 0x42;
    *(p + 12) = 0x34;
    *(p + 13) = 0x4C;
    *(p + 14) = 0x4F;
    *(p + 15) = 0x74;
    *(p + 16) = 0x4F;
    *(p + 17) = 0x4A;
    *(p + 18) = 0x6F;
    *(p + 19) = 0x33;
    *(p + 20) = 0x55;
    *(p + 21) = 0x33;
    *(p + 22) = 0x36;
    *(p + 23) = 0x73;
    *(p + 24) = 0x78;
    *(p + 25) = 0x43;
    *(p + 26) = 0x6A;
    *(p + 27) = 0x79;
    *(p + 28) = 0x71;
    *(p + 29) = 0x39;
    *(p + 30) = 0x41;
    *(p + 31) = 0;
    return func_000AF598(p);
}

void func_000B2BEC(u32 arg0, u8 *arg1) {
    *arg1 = arg0 >> 24;
    *(arg1 + 1) = arg0 >> 16;
    *(arg1 + 2) = arg0 >> 8;
    *(arg1 + 3) = arg0;
}

struct Dict_CD70C {
    u32 f00; u32 f04; u32 f08; u32 f0C;
    u32 f10; u32 f14; u32 f18; u32 f1C;
    u32 f20; u32 f24; u32 f28; u32 f2C;
    u32 f30; u32 f34; u32 f38; u32 f3C;
    u32 f40;
    s32 (*open_fn)(s32, s32);
    void (*close_fn)(s32);
    s32 (*seek_fn)(s32, s32, s32);
    s32 (*read_fn)(s32, void *, s32);
    s32 f54;
    s32 f58;
    u8 *f5C;
    s32 f60;
    u8 *f64;
    u8 *f68;
    u32 f6C;
};
struct DictHdr_CD70C {
    u32 magic;
    u32 f04;
    u32 f08;
    u8 _0C[0x44];
    u32 f50;
    u8 _54[0x58];
    u32 fAC;
    u32 fB0;
    u32 fB4;
    u32 fB8;
    u32 fBC;
    u32 fC0;
    u32 fC4;
};
struct Q47_D;
extern struct Q47_D D_001381D4[];
s16 func_000B45A0(s32, u8 *, s16, s16, u8 *, u8 *);

#define D4 ((struct Dict_CD70C *)arg4)
s32 func_000B2C58(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u16 f014;
    u8 *f018;
    u32 f01C;
    u32 f020;
    u32 f024;
    u32 f028;
    u32 f02C;
    u32 f030;
    u32 f034;
    u32 f038;
    u32 f03C;
    u32 f040;
    u32 f044;
    u32 f048;
    s16 f04C;
    s16 f04E;
    struct DictHdr_CD70C *f050;
    u8 f060[0xE0];
    s32 f140;
    s16 f144;
    u32 f148;
    s32 f14C;
    u8 f150[0x10];
    u8 f160[0x20];
    u32 f180;
    u32 f184;
    s16 f188;
    u8 f190[0x80];
    u32 f210;
    u32 f214;
    u8 f220[0x10];
    u8 f230[0x20];
    u32 f250;
    s16 f254;
    s16 f256;
    s16 f258;
    u8 f25A;
    s16 f25C;
    u8 f260[0x80];

    f04E = 0x45;
    f144 = 0;
    f140 = -1;
    if (arg1 == -1) {
        if (arg2 == 0 || (arg2 & 3) || (u32)arg3 > 0x10000 || (u32)arg3 < 0xD8) {
            goto cleanup;
        }
        if (arg0 != 0) {
            f14C = -1;
            f148 = ((((u8 *)arg2 + arg3)[-4] << 24) + (((u8 *)arg2 + arg3)[-3] << 16) +
                    (((u8 *)arg2 + arg3)[-2] << 8) + ((u8 *)arg2 + arg3)[-1]);
            f14C = func_000B26B4(f14C, (u8 *)arg2, arg3 - 0xC);
            if (arg0 == 2) {
                f180 = f14C;
                f188 = func_000B29C4(f160);
                f180 = func_000B26B4(f180, f160, f188);
                func_000B2BEC(f180, f150);
                f180 = -1;
                f180 = ~func_000B26B4(f180, f150, 4);
                f184 = ((((u8 *)arg2 + arg3)[-8] << 24) + (((u8 *)arg2 + arg3)[-7] << 16) +
                        (((u8 *)arg2 + arg3)[-6] << 8) + ((u8 *)arg2 + arg3)[-5]);
                if (f180 != f184) {
                    return 0;
                }
                f180 = -1;
                f180 = func_000B26B4(f180, (u8 *)arg2 + 0xC, 0x40);
                f188 = func_000B279C(f160);
                f180 = func_000B26B4(f180, f160, f188);
                f184 = ((((u8 *)arg2 + arg3)[-0xC] << 24) + (((u8 *)arg2 + arg3)[-0xB] << 16) +
                        (((u8 *)arg2 + arg3)[-0xA] << 8) + ((u8 *)arg2 + arg3)[-9]);
                if (f180 != f184) {
                    return 0;
                }
            }
            f14C = ~func_000B26B4(f14C, (u8 *)arg2 + arg3 - 0xC, 8);
            if (f14C != (s32)f148) {
                goto cleanup;
            }
        }
        f050 = (struct DictHdr_CD70C *)arg2;
    } else {
        if (D4 == 0) {
            goto cleanup;
        }
        if (D4->open_fn == 0 || D4->close_fn == 0 || D4->seek_fn == 0 || D4->read_fn == 0) {
            goto cleanup;
        }
        f140 = D4->open_fn(arg1, 1);
        if (f140 == -1) {
            goto cleanup;
        }
        if (D4->seek_fn(f140, 0, 2) > 0x10000 || (u32)D4->seek_fn(f140, 0, 2) < 0xD8) {
            goto cleanup;
        }
        if (arg0 != 0) {
            f180 = -1;
            f14C = D4->seek_fn(f140, 0, 2);
            if (f14C == -1) {
                goto cleanup;
            }
            if (D4->seek_fn(f140, -0xC, 2) == -1) {
                goto cleanup;
            }
            if (D4->read_fn(f140, f190, 0xC) != 0xC) {
                goto cleanup;
            }
            f184 = (f190[8] << 24) + (f190[9] << 16) + (f190[10] << 8) + f190[11];
            f148 = (f190[0] << 24) + (f190[1] << 16) + (f190[2] << 8) + f190[3];
            f210 = (f190[4] << 24) + (f190[5] << 16) + (f190[6] << 8) + f190[7];
            if (D4->seek_fn(f140, 0, 0) == -1) {
                goto cleanup;
            }
            f14C -= 0xC;
            while (f14C > 0) {
                if ((u32)f14C > 0x80) {
                    f214 = D4->read_fn(f140, f190, 0x80);
                } else {
                    f214 = D4->read_fn(f140, f190, f14C);
                }
                if (f214 != 0) {
                    f180 = func_000B26B4(f180, f190, f214);
                    f14C -= f214;
                    continue;
                } else {
                    goto cleanup;
                }
            }
            if (arg0 == 2) {
                f214 = f180;
                f188 = func_000B29C4(f230);
                f214 = func_000B26B4(f214, f230, f188);
                func_000B2BEC(f214, f220);
                f214 = -1;
                f214 = ~func_000B26B4(f214, f220, 4);
                if (f214 != f210) {
                    return 0;
                }
                if (D4->seek_fn(f140, 0xC, 0) == -1) {
                    goto cleanup;
                }
                f250 = 0x40;
                if (D4->read_fn(f140, f190, f250) != (s32)f250) {
                    goto cleanup;
                }
                f214 = -1;
                f214 = func_000B26B4(f214, f190, f250);
                f188 = func_000B279C(f230);
                f214 = func_000B26B4(f214, f230, f188);
                if (f214 != f148) {
                    return 0;
                }
            }
            if (D4->seek_fn(f140, -0xC, 2) == -1) {
                goto cleanup;
            }
            if (D4->read_fn(f140, f190, 8) != 8) {
                goto cleanup;
            }
            f180 = ~func_000B26B4(f180, f190, 8);
            if (f180 != f184) {
                goto cleanup;
            }
        }
        if (D4->seek_fn(f140, 0, 0) == -1) {
            goto cleanup;
        }
        if (D4->read_fn(f140, f060, 0xD8) != 0xD8) {
            goto cleanup;
        }
        f050 = (struct DictHdr_CD70C *)f060;
    }
    f04C = 0;
    if (f050->magic != 0x41544144) {
        goto cleanup;
    }
    f01C = f050->f04;
    f020 = f050->f08;
    f024 = f050->fB0;
    f028 = f050->fB4;
    f02C = f050->fB8;
    f030 = f050->fBC;
    f034 = f050->fC0;
    f038 = f050->fC4;
    f03C = f050->f50;
    f040 = f050->fAC;
    if ((u32)arg3 < f01C && arg1 == -1) {
        goto cleanup;
    }
    if (f020 == 0) {
        goto cleanup;
    }
    if (f024 < 0xD8 || f024 + f028 > f01C || f02C < 0xD8 || f02C + f030 > f01C || f034 < 0xD8 || f034 + f038 > f01C) {
        goto cleanup;
    }
    f048 = 2;
    if (f048 == 2 && f038 > (u32)(f04E + 0x7FFF)) {
        goto cleanup;
    }
    if (arg4 == 0) {
        arg4 = (s32)&D_00138160;
        D4->f5C = D_001383B8;
        (*(s32 *)D_001381D4) = 0;
    }
    if (f028 != 0xB0) {
        goto cleanup;
    }
    if (arg1 != -1) {
        if (D4->seek_fn(f140, f024, 0) == -1) {
            goto cleanup;
        }
        D4->f64 = D4->f5C;
        if (D4->read_fn(f140, D4->f64, f028) != (s32)f028) {
            goto cleanup;
        }
    }
    if (f02C % f048 != 0) {
        goto cleanup;
    }
    if ((f030 - 0x100) % f048 != 0) {
        goto cleanup;
    }
    f044 = (f030 - 0x100) / f048;
    if (arg1 != -1) {
        if (D4->seek_fn(f140, f02C, 0) == -1) {
            goto cleanup;
        }
        D4->f68 = D4->f5C + 0xB0;
        if (D4->read_fn(f140, D4->f68, f030) != (s32)f030) {
            goto cleanup;
        }
        D4->f5C = D4->f5C + f030 + 0xB0;
        D4->f60 = 0x800 - (f028 + f030);
        if (D4->f60 < 0x80) {
            goto cleanup;
        }
    }
    if (f048 == 4) {
        if (arg1 == -1) {
            f250 = (u32)((u8 *)arg2 + f02C);
            f214 = (u32)((u8 *)arg2 + f02C + 0x100);
        } else {
            f250 = (u32)D4->f68;
            f214 = (u32)(D4->f68 + 0x100);
        }
        f210 = *(u32 *)f214;
        if (f210 != 0xFFFFFFFF) {
            goto cleanup;
        }
        for (f014 = 1; f014 < f044; f014++) {
            f210 = ((u32 *)f214)[f014];
            if (f210 == 0xFFFFFFFF) {
                goto cleanup;
            }
            if (f210 > f038) {
                goto cleanup;
            }
        }
        for (f014 = 0; f014 < 0x100; f014++) {
            if (((u8 *)f250)[f014] >= f044) {
                goto cleanup;
            }
            if (((u8 *)f250)[f014] != 0) {
                f210 = ((u32 *)f214)[((u8 *)f250)[f014]];
                if (arg1 != -1) {
                    if (D4->seek_fn(f140, f034 + f210, 0) == -1) {
                        goto cleanup;
                    }
                    if (D4->read_fn(f140, f220, 3) <= 0) {
                        goto cleanup;
                    }
                    if ((u8)f014 != f220[2]) {
                        goto cleanup;
                    }
                } else {
                    if ((u8)f014 != ((u8 *)(f034 + f210 + (u32)arg2))[2]) {
                        goto cleanup;
                    }
                }
            }
        }
    } else {
        if (arg1 == -1) {
            f250 = (u32)((u8 *)arg2 + f02C);
            f214 = (u32)((u8 *)arg2 + f02C + 0x100);
        } else {
            f250 = (u32)D4->f68;
            f214 = (u32)(D4->f68 + 0x100);
        }
        f188 = *(u16 *)f214;
        if ((u16)f188 != 0xFFFF) {
            goto cleanup;
        }
        for (f014 = 1; f014 < f044; f014++) {
            f188 = ((u16 *)f214)[f014];
            if ((u16)f188 == 0xFFFF) {
                goto cleanup;
            }
            if ((u16)f188 > (u16)f038) {
                goto cleanup;
            }
        }
        for (f014 = 0; f014 < 0x100; f014++) {
            if (((u8 *)f250)[f014] >= f044) {
                goto cleanup;
            }
            if (((u8 *)f250)[f014] != 0) {
                f188 = ((u16 *)f214)[((u8 *)f250)[f014]];
                if (arg1 != -1) {
                    if (D4->seek_fn(f140, (u16)f188 + f034, 0) == -1) {
                        goto cleanup;
                    }
                    if (D4->read_fn(f140, f220, 3) <= 0) {
                        goto cleanup;
                    }
                    if ((u8)f014 != f220[2]) {
                        goto cleanup;
                    }
                } else {
                    if ((u8)f014 != ((u8 *)((u16)f188 + f034 + (u32)arg2))[2]) {
                        goto cleanup;
                    }
                }
            }
        }
    }
    if (arg0 == 2) {
        f018 = (u8 *)arg2 + f034;
        f044 = 0;
        f014 = 0;
        while (f014 < f038) {
            s16 f2E0;
            s16 f2E2;
            s16 f2E4;
            if (arg1 != -1) {
                if (D4->seek_fn(f140, f014 + f034, 0) == -1) {
                    goto cleanup;
                }
                f2E0 = D4->read_fn(f140, f260, 0x80);
                if (f2E0 <= 0) {
                    goto cleanup;
                }
                f018 = f260;
                f2E2 = 0;
            } else {
                f2E0 = 0;
                f2E2 = f014;
            }
            f188 = (f018[f2E2] & ~0x80) + 1;
            if (arg1 != -1 && f2E0 < f188) {
                goto cleanup;
            }
            if (f188 <= 0 || f188 > f04E) {
                goto cleanup;
            }
            f258 = (u16)~(s8)f018[f2E2] >> 15;
            f25A = f018[f2E2 + 1];
            f254 = f25A & 0x1F;
            if (f254 <= 0 || f254 >= 0x11) {
                goto cleanup;
            }
            if (f018[f2E2 + 2] == 0xFF) {
                if (f254 != 1) {
                    goto cleanup;
                }
            } else {
                func_000AF820(f254, (s32)(f018 + f2E2 + 2), (s32)f230);
                f230[f254] = 0;
                f04C = f254;
            }
            if (func_000DEB9C(f230, 0, 0) != 0) {
                goto cleanup;
            }
            f256 = (u16)((u16)f188 - (u16)f258) - (u16)f254 - 2;
            if (!(f25A & 0xE0)) {
                f2E4 = func_000B45A0((s32)(f018 + f2E2), f230, f04C, f256, (f2E2 + f254) + f018 + 2, f190);
                if (f2E4 <= 0 || f2E4 >= 0x33) {
                    goto cleanup;
                }
                if (func_000DEAA4(f190, 0) != 0) {
                    goto cleanup;
                }
            } else if ((f25A & 0x20) && f256 != 0) {
                goto cleanup;
            }
            if (f258 != 0) {
                f25C = f018[f2E2 + f254 + f256 + 2];
                if (f25C <= 0 || f25C >= 0x22) {
                    goto cleanup;
                }
            }
            f014 += f188;
            f044++;
        }
        if (f044 != f03C) {
            goto cleanup;
        }
    }
    if (D4 != 0) {
        D4->f00 = (f048 == 4);
        D4->f0C = f03C;
        D4->f08 = f038;
        D4->f10 = f038;
        if (arg1 == -1) {
            D4->f24 = (u32)((u8 *)arg2 + f024);
            D4->f28 = (u32)((u8 *)arg2 + f02C);
            D4->f14 = (u32)((u8 *)arg2 + f02C + 0x100);
            D4->f04 = (u32)((u8 *)arg2 + f034);
        } else {
            D4->f24 = (u32)D4->f64;
            D4->f28 = (u32)D4->f68;
            D4->f14 = (u32)(D4->f68 + 0x100);
            D4->f04 = 0;
            D4->f6C = f034;
        }
    }
    f144 = 1;
cleanup:
    if (arg0 == 0) {
        D4->f58 = -1;
        if (f140 != -1) {
            if (f144 != 0) {
                D4->f54 = arg1;
                D4->f58 = f140;
            } else {
                D4->close_fn(f140);
            }
        } else {
            D4->f58 = -2;
        }
    } else if (f140 != -1) {
        D4->close_fn(f140);
    }
    return f144;
}
#undef D4

extern s16 D_00138158;
extern s16 func_000B4294(s16 a, s32 b, s16 c);

s16 func_000B4294(s16 a, s32 b, s16 c) {
    s16 res;
    s16 t;
    u8 buf[16];
    s16 i;
    s16 lo;
    s16 hi;
    res = -1;
    if (c != -1) {
        lo = c;
        hi = c;
    } else {
        lo = 0;
        hi = D_00138158 - 1;
    }
    ((void(*)(u8 *,s32))func_000AF7DC)(buf, 4);
    for (i = lo; i <= hi; i++) {
        t = ((s16(*)(s32,s32,u8 *,s32))func_000DD3F8)(a, b, &D_00138160[i * 120], 0);
        if (res != -1 && t == -1) continue;
        if (t != -1) {
            func_000B5EA8(((u8*)&D_00137FA8), buf);
            if (res != 1) res = t;
        }
        if (c == -1 && a != 2 && t != -1) {
            D_0013815A = i; break;
        }
    }
    func_000AF820(4, (s32)buf, (s32)((u8*)&D_00137FA8));
    return res;
}

struct S4448A { void (*f)(s32); u8 _4[0x74]; };
struct S4448B { s32 a; u8 _4[0x74]; };
extern void func_000B4448(void);

void func_000B4448(void) {
    s32 i;
    for (i = 0; i < D_00138158; i++) {
        if (D_001381B8[i].a == -1 || D_001381B8[i].a == -2) continue;
        if (D_001381A8[i].f) {
            D_001381A8[i].f(D_001381B8[i].a);
        }
        D_001381B8[i].a = -1;
    }
}

s16 func_000B45A0(s32 arg0, u8 *arg1, s16 arg2, s16 arg3, u8 *arg4, u8 *arg5) {
    u8 *f14;
    s16 f18;
    s16 f1A;
    s16 f1C;

    f14 = arg4;
    if ((*f14 & 0xF0) == 0x10) {
        f18 = (*f14 & 7) + 1;
        f1A = func_000B0380((*f14 & 8) == 0, (s32)arg1, f18, (s32)arg5);
        f14++;
        f1C = 1;
    } else {
        f1A = 0;
        f1C = 0;
    }
    for (; (*f14 & ~0x1F) != 0 && f1C < arg3; f1C++) {
        arg5[f1A++] = *f14++;
    }
    if (f1C < arg3 && (*f14 & 0xF0) == 0x10) {
        f18 = (*f14 & 7) + 1;
        f1A = func_000B0380((*f14 & 8) == 0, (s32)(arg1 + (arg2 - f18)), f18, (s32)(arg5 + f1A)) + f1A;
    }
    arg5[f1A] = 0;
    return f1A;
}

struct S478 { u8 _0[0x2C]; u16 w; };
extern s16 D_00135DD0;
extern u16 D_001348FA;
extern u8 D_001348FE[];

s32 func_000B478C(s32 a) {
    u16 hi, lo;
    s16 mid, r;
    s16 d;
    s32 ret;
    if (D_00135DD0 == 0) {
        D_001348FA = -1;
        ret = -1; goto end;
    }
    lo = 0;
    hi = ((struct S478 *)D_00134810)->w;
    while (1) {
        if ((d = hi - lo) < 6) goto fin;
        mid = ((s16)lo + (s16)hi) / 2;
        func_000B4988(mid);
        r = func_000AF958(D_001348FE, (u8 *)a);
        if (r > 0) {
            hi = mid; continue;
        }
        if (r < 0) {
            lo = mid; continue;
        }
        D_001348FA = mid;
        ret = 0; goto end;
    }
fin:
    ret = ((s32(*)(s32,s32,s32))func_000B48C0)(d, (s16)lo, a);
end:
    return ret;
}

extern u16 D_001348FA;
extern u8 D_001348FE[];

s16 func_000B48C0(s16 arg0, s16 arg1, s32 arg2) {
    s16 i, r;
    r = -1;
    for (i = 0; i < arg0; i++) {
        func_000B4988((s16)(arg1 + i));
        if (func_000AF958(D_001348FE, (u8 *)arg2) > 0) {
            r = 0; break;
        }
    }
    D_001348FA = arg1 + i - 1;
    return r;
}

struct Q_B4988_S { u8 b0, b1, b2, b3, b4; };
extern u8 D_001348FE[];

void func_000B4988(s16 a) {
    u8 t;
    s16 j;
    s16 n;
    t = (*(struct Q_B4988_S * *)&D_00134908)[a].b0;
    if (t < 16) {
        n = 9;
        for (j = a - 1;; j--) {
            if (j < 0) break;
            if (!((*(struct Q_B4988_S * *)&D_00134908)[j].b0 < 16)) {
                func_000AF820(t, (s32)&(*(struct Q_B4988_S * *)&D_00134908)[a] - 5, (s32)D_001348FE);
                break;
            }
        }
        func_000AF820(4, (s32)&(*(struct Q_B4988_S * *)&D_00134908)[a] + 1, (s32)&D_001348FE[t]);
    } else {
        n = 5;
        func_000AF820(5, (s32)&(*(struct Q_B4988_S * *)&D_00134908)[a], (s32)D_001348FE);
    }
    D_001348FE[n] = 0;
}

extern s16 func_000B4C7C(u8 *, u8 *);
extern s16 func_000B5F2C(u8 *);
extern s16 func_000B6104(void);
extern u16 D_00138018;
extern u8 D_00137FD4, D_00135DF7;

s16 func_000B4B14(u8 *arg0, s32 arg1) {
    s32 p = arg1;
    s16 n1, n2;
    n1 = func_000B4C7C(arg0, p);
    p = p + n1;
    n2 = func_000B5F2C(p);
    p = p + n2, func_000B6104();
    D_00138018 = ((s16(*)(s32,s32))func_000AF5F4)((s32)&D_00137FD4, (s32)&D_00135DF7);
    return (s16)((u16)n1 + (u16)n2);
}

extern u8 D_00135DF7;

s32 func_000B4BB8(s16 arg0, s32 arg1) {
    s16 n, r;
    if (!arg1) {
        D_00135DF7 = 0;
        return 0;
    }
    if (arg0 == 0 || arg0 == 1) {
        n = func_000AF598((u8 *)arg1);
        r = func_000B0380(arg0, arg1, n, (s32)&D_00135DF7);
        (&D_00135DF7)[r] = 0;
        return 0;
    }
    return -1;
}

s16 func_000B4C7C(u8 *arg0, u8 *arg1) {
    s16 f8;
    s16 fA;
    s16 fC;
    s16 fE;
    u8 *f10;

    f8 = 0;
    if (*arg1 == 0xFF) {
        f8 = 1;
        func_000B4BB8(1, (s32)arg0);
    } else if ((*arg1 & 0xF0) == 0) {
        func_000B4BB8(0, (s32)arg0);
    } else {
        fE = 0;
        f10 = arg1;
        if ((*arg1 & 0xF0) == 0x10) {
            if (arg0 != 0) {
                fC = (*arg1 & 7) + 1;
                fE = func_000B0380((*arg1 & 8) == 0, (s32)arg0, fC, (s32)&D_00135DF7);
            }
            arg1++;
        }
        while (*arg1 & ~0x1F) {
            (&D_00135DF7)[fE] = *arg1++;
            fE++;
        }
        if ((*arg1 & 0xF0) == 0x10) {
            if (arg0 != 0) {
                fA = func_000AF598(arg0);
                fC = (*arg1 & 7) + 1;
                fE += func_000B0380((*arg1 & 8) == 0, (s32)(arg0 + (fA - fC)), fC, (s32)(&D_00135DF7 + fE));
            }
            arg1++;
        }
        f8 = arg1 - f10;
        (&D_00135DF7)[fE] = 0;
    }
    return f8;
}

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB27C);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_001083D4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_001084D0);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3A4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3A8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3B8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3C4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3C8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB408);

extern u16 D_001348DE;
extern u16 D_001348F6;
extern u16 D_00137FCE;
struct S_CF960_V { s16 v; };
extern u8 D_00137FAE[];
extern u8 D_00137FAF;
extern u8 D_00137F9A[];
extern s16 D_00137FD2;
extern s16 D_0013ABD6;
extern s16 D_0013815A;
void func_000B5828(void);
s32 func_000B5670(void);
void func_000B7700(void);

s16 func_000B4EAC(void) {
    s16 r0;
    s16 r2;
    s16 r4;
    s16 r6;
    s16 r8;

    func_000B5828();
    D_00137FCE = 0;
    D_001348F6 = 0;
    (*(s16 *)D_001348D6) = 0;
    r0 = -1;
    if (func_000AF598(D_00137FAE) > 0x10) {
        return -1;
    }
    switch (D_00137F96) {
        case 1:
            if (D_00137FAF == 0) {
                r0 = func_000B55D4(D_00137FAE[0]);
                if (r0 != -1) {
                    break;
                }
            }
            func_000AF7DC(D_00137F9A, 4);
            if (D_00137FD2 != -1) {
                if ((((struct S_CF960_V *)&D_00137FD2)->v = ((s16 (*)(s32, s32))func_000B8B14)(2, (s32)D_00137FAE)) == 1) {
                    func_000B5EA8(&D_00137FA8, D_00137F9A);
                }
            }
            r8 = D_00137FD2;
            if (D_0013ABD6 != -1) {
                if ((((struct S_CF960_V *)&D_0013ABD6)->v = func_000DD38C(2, D_00137FAE)) == 1) {
                    func_000B5EA8(&D_00137FA8, D_00137F9A);
                }
            }
            if ((D_00137FD2 == -1 && D_0013ABD6 == 0) ||
                (D_00137FD2 != 1 && D_0013ABD6 == 1)) {
                r8 = D_0013ABD6;
            }
            r6 = func_000B4294(2, D_00137FAE, -1);
            if (r6 == 1) {
                func_000B5EA8(&D_00137FA8, D_00137F9A);
            }
            r0 = func_000B5478(0, D_00137FAE);
            if (r0 == 1) {
                func_000B5EA8(&D_00137FA8, D_00137F9A);
            }
            if (r0 == -1 || r6 == 1) {
                D_00137F9A[0] |= 0x40;
                r0 = r6;
            }
            if (r0 != 1 && r8 == 1) {
                D_00137F9A[0] |= 0x40;
            }
            if (r0 == -1 || D_0013ABD6 == 1) {
                r0 = D_0013ABD6;
                D_00137FCE = 0;
            }
            if ((r0 == -1 && r8 != -2) || (r0 == 0 && r8 == 1)) {
                D_001348F6 = 0;
                D_00137FCE = 0;
                r0 = r8;
            }
            r4 = func_000B9840(4, D_00137FAE);
            if (r4 != -1) {
                D_00137FCE = r4;
            }
            if (D_0013ABD6 == 1 && D_00137FD2 != 1) {
                D_00137FCE = 0; break;
            }
            break;
        case 2:
            r2 = r0 = func_000B5478(1, D_00137FAE);
            if (r2 != 1) {
                D_001348DC = 0;
                (*(s16 *)&D_001348DE) = -1;
            }
            if (r0 == 1) {
                r0 = func_000B5670();
            }
            if (r0 != 1) {
                r0 = -1, func_000B7700();
            }
            break;
        case 3:
            r0 = -1;
            r0 = ((s16 (*)(s32, s32))func_000B8B14)(3, (s32)D_00137FAE);
            if (r0 != -1) { r0 = 1; break; }
            break;
        case 4:
            r0 = func_000B5670(); break;
        case 5:
        case 6:
            r0 = func_000B4294(D_00137F96 == 5 ? 3 : 4, D_00137FAE, D_0013815A);
            if (r0 != -1) { r0 = 1; break; }
            break;
        case 7:
        case 8:
            r0 = func_000DD38C(D_00137F96 == 7 ? 3 : 4, D_00137FAE);
            if (r0 != -1) { r0 = 1; break; }
            break;
        default:
            r0 = -1;
            break;
    }
    return r0;
}

extern u16 D_001348DA;
extern u16 D_001348D8;
extern u8 D_0013805E;

void func_000B5444(void) {
    D_001348DA = 0;
    D_001348D8 = 0;
    D_0013805E = 0;
}

extern u8 D_00135DDC[];
extern u16 D_001348F6;
extern u16 D_00137FCE;

s32 func_000B5478(s16 arg0, s32 arg1) {
    s32 r;
    func_000AF5F4((s32)D_00135DDC, arg1);
    if (func_000B59A8() == -1) {
        r = -1;
    } else if (func_000B7740(arg0) == 0) {
        D_00137FCE = D_001348F6;
        r = 1;
    } else if (D_001348F8 == 0 || func_000B555C((*(s16*)&D_001348FA) + 1) >= 0) {
        r = 0;
    } else {
        r = -1;
    }
    return r;
}

extern struct S_134810 *D_00134810;
extern u8 D_00135DDC[];
extern u8 D_001348FE[];

s32 func_000B555C(s16 arg0) {
    if (arg0 == D_00134810->f2C) {
        return -1;
    }
    func_000B4988(arg0);
    return func_000AFADC((s32)D_00135DDC, (s32)D_001348FE);
}

extern u8 D_00134818[];
extern u8 D_00137F9A[];

s32 func_000B55D4(u8 arg0) {
    s16 idx;
    if (arg0 < 0xB1 || arg0 >= 0xDD) {
        return -1;
    }
    idx = arg0 * 4 - 0x2C4;
    func_000AF91C(idx + (s32)D_00134818, (s32)D_00137F9A);
    return 1;
}

extern u16 D_00138012;
extern s32 func_000B5670(void);

s32 func_000B5670(void) {
    s32 ret;
    u8 *p;
    if ((*(s16*)&D_00138012) == 0) {
        (*(s16*)&D_001348DA) = 0;
        D_001348D8 = 0;
    }
    while (D_001348D8 < D_001348DC) {
        func_000B5828();
        if (!((*(s16*)&D_00138012) > (*(s16*)&D_001348DA))) p = D_00137FAE; else p = 0;
        D_001348D8 = func_000B4B14(p, (s16)D_001348D8 + (*(s32*)D_001348E0)) + D_001348D8;
        if ((*(s16*)&D_00138012) <= (*(s16*)&D_001348DA)) {
            if (D_00135DD2 == 1 || func_000B1CEC() == 1 || D_00137F88 == 2) {
                if (D_00137F88 == 1) goto nx;
                (*(s16*)&D_00138012) = (*(s16*)&D_001348DA);
                (*(s16*)&D_001348DA)++;
                ret = 1; goto end;
            }
        }
    nx:
        (*(s16*)&D_001348DA)++;
    }
    func_000B5828();
    ret = -1;
end:
    return ret;
}

extern u8 D_00137FD4;
extern u16 D_00138018;
extern u8 D_00135DEF;

void func_000B5828(void) {
    func_000B586C();
    D_00137FD4 = 0;
    D_00138018 = 0;
    D_00135DEF = 0;
}

extern u8 D_00137FAC;
extern u8 D_00137FAD;
extern u8 D_00137FA9;
extern u8 D_00137FAB;

void func_000B586C(void) {
    D_00137FAB = 0;
    D_00137FAA = 0;
    D_00137FA9 = 0;
    *(u8 *)&D_00137FA8 = 0;
    D_00137FAD = 0;
    D_00137FAC = 0;
}

extern u16 D_001348D4;

s16 func_000B58B8(u16 arg0, s16 arg1) {
    s16 r;
    s16 t;
    r = 0;
    if (D_001348D4 == arg0 && (*(s16 *)&D_001348DE) == (*(s16*)&D_001348FA)) {
        if (arg1 != 0) {
            goto end;
        }
    } else {
        t = func_000B5B50(arg0);
        D_001348D4 = arg0;
        (*(s16 *)&D_001348DE) = D_001348FA;
        if (t == -1) {
            r = -1; goto end;
        }
    }
    if (arg1 == 0 || arg1 == 2) {
        func_000B5E20();
    }
end:
    return r;
}


s32 func_000B59A8(void) {
    s32 r;
    func_000B478C((s32)D_00135DDC);
    if ((*(s16*)&D_001348FA) <= -1 || (*(s16*)&D_001348FA) > D_00134810->f2C) {
        r = -1;
    } else if ((*(s16 *)&D_001348FC) != -1 && (*(s16*)&D_001348FA) == (*(s16 *)&D_001348FC)) {
        r = 0;
    } else if (func_000B5A80() == -1) {
        r = -1;
    } else {
        r = 0;
    }
    return r;
}

extern u8 D_001347FC[];
struct S_1348CC;
extern struct S_1348CC *D_001348CC;
extern s16 D_00135DD0;
extern u8 D_0013CEA8[];
struct S_8 { s32 w0; s16 h4; s16 h6; };
extern u16 D_001348FA, D_001348FC;

s32 func_000B5A80(void) {
    s32 r;
    if (D_00135DD0 == 0) {
        return -1;
    }
    r = func_000B21AC((s32)D_001347FC, (s32)D_0013CEA8, (*(struct S_8 * *)&D_001348C8)[(*(s16*)&D_001348FA)].w0, (*(struct S_8 * *)&D_001348C8)[(*(s16*)&D_001348FA)].h4);
    if (r == 0) {
        return -1;
    }
    D_001348CC = (struct S_1348CC *)r;
    D_001348FC = D_001348FA;
    return 0;
}

struct T5B50 { u8 p[0x30]; u16 f30; };
struct S5B50 { s32 w0; s16 h4; s16 h6; };
extern s32 D_001348D0;
extern u8 D_0013DEA8[];

s32 func_000B5B50(u16 arg0) {
    u16 a;
    s32 b;
    s32 r;
    a = ((struct T5B50 *)D_00134810)->f30 + 0x11;
    b = arg0;
    D_001348D0 = func_000B21AC((s32)D_001347FC, (s32)D_0013DEA8, (*(struct S5B50 * *)&D_001348C8)[(*(s16*)&D_001348FA)].w0 + (*(struct S5B50 * *)&D_001348C8)[(*(s16*)&D_001348FA)].h4 + b, (s16)a);
    if (D_001348D0 == 0) {
        r = -1;
    } else if (func_000B5C50(D_001348D0) == -1) {
        r = -1;
    } else {
        r = 0;
    }
    return r;
}

struct S5C50 { u8 _0[0x32]; u8 b32; };

s32 func_000B5C50(u8 *p) {
    s16 i;
    s16 j;
    s32 ret;
    j = 0;
    i = 0;
    if (D_001348F8 == 1) {
        while (1) {
            D_001348E4[i] = p[j];
            if (i >= 17) { D_001348E4[0] = 0; goto fail; }
            if ((D_001348E4[i] & 0xE0) == 0) {
                D_001348E4[i] = (*(struct S5C50 **)&D_00134810)->b32;
                j--; goto nx;
            }
            i++; j++;
        }
nx:
        i++; j++;
    }
    D_001348E4[i] = 0;
    D_001348DC = (p[j] & 0xF) + 1;
    j++;
    if (p[j - 1] & 0x10) {
        D_001348DC += p[j] << 4;
        j++;
    }
    if (D_001348DC > 0x800) goto fail;
    (*(u8 **)D_001348E0) = p + j;
    ret = 0; goto end;
fail:
    D_001348DC = 0;
    ret = -1;
end:
    return ret;
}

#if FW_VERSION == 100
void func_000B5E20(void) {
    s16 pos;

    func_000AF7DC((s32) &D_00137FA8, 4);
    pos = 0;
    while (pos < D_001348DC) {
        pos = func_000B4B14(0, pos + *(s32 *) D_001348E0) + (u16) pos;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5E20);
#endif

void func_000B5EA8(u8 *arg0, u8 *arg1) {
    s16 i;
    for (i = 0; i < 4; i++) {
        arg1[i] = arg1[i] | arg0[i];
    }
}

struct S_D09E0_In { u8 arr[8]; };
struct S_D09E0_Mid { s32 _0; struct S_D09E0_In in; };
struct S_D09E0_Sub { s32 _0[12]; struct S_D09E0_Mid mid; };
extern u8 D_00135DF0[];

s16 func_000B5F2C(u8 *arg0) {
    u8 f4;
    s16 f6;
    s16 f8;
    u8 fA;

    f8 = 0;
    D_00135DF0[f8++] = f4 = *arg0++;
    f6 = 1;
    switch (fA = f4 & 3) {
        case 0:
            break;
        case 1:
        case 2:
        case 3:
            if (f4 & 4) {
                D_00135DF0[f8++] = ((struct S_D09E0_Sub *)D_00134810)->mid.in.arr[fA];
            } else {
                D_00135DF0[f8++] = *arg0++;
                f6++;
            }
            break;
    }
    if (f4 & 8) {
        if ((f4 & 7) == 4) {
            D_00135DF0[f8++] = D_00134810->f34;
        } else {
            D_00135DF0[f8++] = *arg0++;
            f6++;
        }
    }
    D_00135DF0[f8] = 0xFF;
    return f6;
}

extern u8 D_00137FAB;
extern u8 D_00135DEF;
extern u8 D_00135DF0[];
void func_000B6580(u8);
void func_000B66EC(u8);

s16 func_000B6104(void) {
    u8 b0;
    u8 b1;
    u8 b2;
    s16 idx;

    b2 = 0;
    b1 = 0;
    b0 = D_00135DF0[0];
    idx = 1;
    switch (b0 & 3) {
        case 0:
            (*(u8 *)&D_00137FAA) |= 8; break;
        case 1:
            b1 = D_00135DF0[idx];
            func_000B6580(b1);
            if ((s8)b1 < 0) {
                (*(u8 *)&D_00137FA8) |= 1;
            }
            idx++; break;
        case 2:
            b1 = D_00135DF0[idx];
            if ((s8)b1 < 0) {
                func_000B66EC(b1);
            } else if (b1 & 0x40) {
                D_00137FAB |= 2;
                D_00137FAC |= b1 & 0x1F;
                if (b1 & 0x20) {
                    (*(u8 *)&D_00137FA8) |= 1;
                }
            } else {
                D_00137FA9 |= 0x10;
                if (b1 & 0x10) {
                    D_00137FA9 |= 1;
                } else {
                    D_00137FA9 |= b1 & 0xF;
                }
                D_00135DEF = b1 & 0xF;
                (*(u8 *)&D_00137FAA) |= 8;
            }
            idx++; break;
        case 3:
            b1 = D_00135DF0[idx];
            if (b1 & 1) {
                D_00137FAB |= 1;
            }
            if (b1 & 2) {
                D_00137FAB |= 4;
            }
            if (b1 & 4) {
                D_00137FAB |= 8;
            }
            if (b1 & 8) {
                (*(u8 *)&D_00137FAA) |= 8;
            }
            if (b1 & 0x10) {
                (*(u8 *)&D_00137FAA) |= 2;
            }
            if (b1 & 0x20) {
                D_00137FA9 |= 2;
            }
            if (b1 & 0x40) {
                D_00137FA9 |= 4;
                (*(u8 *)&D_00137FAA) |= 1;
            }
            if ((s8)b1 < 0) {
                D_00137FA9 |= 8;
                (*(u8 *)&D_00137FAA) |= 1;
            }
            idx++;
            break;
    }
    if (b0 & 8) {
        if ((b0 & 7) == 4) {
            b2 = D_00134810->f34;
        } else {
            b2 = D_00135DF0[idx];
        }
        if (b2 & 1) {
            D_00137FA9 |= -0x80;
        }
        if ((s8)b2 < 0) {
            (*(u8 *)&D_00137FA8) |= 0x20;
        }
        (*(u8 *)&D_00137FA8) |= b2 & 0xE;
        D_00137FA9 |= (b2 & 0x30) << 1;
        idx++;
    }
    return idx;
}

extern u8 D_00137FAC;
extern void func_000B6580(u8 a);

void func_000B6580(u8 a) {
    u8 v;
    v = D_00137FAB;
    switch (a & 0x70) {
    case 0x10:
        v |= -128; break;
    case 0x20:
        v |= 0x40;
        ((void(*)(s32))func_000B67F8)(a);
        break;
    case 0x30:
        v |= 0x20;
        D_00137FAC |= 0x40; break;
    case 0x40:
        v |= 0x10; break;
    case 0x50:
        v |= 8; break;
    case 0x60:
        v |= 4;
        break;
    }
    D_00137FAB = v;
}

extern u8 D_00135DEF;

void func_000B66EC(u8 arg0) {
    u8 v;
    v = (*(u8*)&D_00137FAA);
    switch (arg0) {
    case 0x81:
        v |= 0x80; break;
    case 0x82:
        D_00135DEF = 0x10;
        v |= 0x40; break;
    case 0x83:
        D_00135DEF = 0x20;
        v |= 0x40; break;
    case 0x85:
        D_00135DEF = 0x40;
        v |= 0x40; break;
    case 0x84:
        v |= 0x10; break;
    case 0x86:
        v |= 0x20; break;
    case 0x87:
        v |= 4;
    }
    (*(u8*)&D_00137FAA) = v;
}

extern u8 D_000DB9D4[];
extern u8 D_00108B0D[];

void func_000B67F8(u8 arg0) {
    u8 i = arg0 & 0xF;
    (&D_00137FAC)[D_000DB9D4[i * 2]] |= D_00108B0D[i * 2];
}

extern u8 D_00137FA9;
extern u8 D_00137FAB;
extern u8 D_00137FAD;

void func_000B688C(void) {
    s16 f0;
    s16 f2;
    u8 f4;
    u8 f5;
    u8 f6;
    u8 f7;
    u8 f8;

    f4 = *(u8 *)&D_00137FAA;
    f5 = D_00137FAB;
    f0 = 0;
    if (D_00137FA9 & 0x10) {
        D_00135DF0[f0++] = 2;
        D_00135DF0[f0++] = 1;
    } else {
        if (f5 & 2) {
            D_00135DF0[f0++] = 2;
            D_00135DF0[f0++] = 0x40;
            D_00135DF0[1] |= (*(u8 *)&D_00137FAC) & 0x1F;
        }
        if (f4 & 8) {
            f2 = 0;
            D_00135DF0[f0++] = 3;
            D_00135DF0[f0++] = 8;
            if (f5 & 1) {
                f2 = 1;
                D_00135DF0[1] |= 1;
            }
            if (f5 & 4) {
                f2 = 1;
                D_00135DF0[1] |= 2;
            }
            if (f5 & 8) {
                f2 = 1;
                D_00135DF0[1] |= 4;
            }
            if (f4 & 2) {
                f2 = 1;
                D_00135DF0[1] |= 0x10;
            }
            if (f2 == 0) {
                f0 = 0;
                D_00135DF0[f0++] = 0;
            }
        } else if (f4 & 2) {
            D_00135DF0[f0++] = 3;
            D_00135DF0[f0++] = 0x10;
        } else if (f4 & 1) {
            D_00135DF0[f0++] = 0;
        } else if (f4 & 0x34) {
            D_00135DF0[f0++] = 0;
        } else if (f4 & 0x40) {
            D_00135DF0[f0++] = 2;
            D_00135DF0[f0++] = 0x85;
        } else if (f4 & 0x80) {
            D_00135DF0[f0++] = 2;
            D_00135DF0[f0++] = 0x81;
        } else if (f5 & 4) {
            D_00135DF0[f0++] = 1;
            D_00135DF0[f0++] = 0x60;
        } else if (f5 & 0x88) {
            D_00135DF0[f0++] = 1;
            D_00135DF0[f0++] = 0x50;
        } else if (f5 & 0x10) {
            D_00135DF0[f0++] = 1;
            D_00135DF0[f0++] = 0x40;
        } else if (f5 & 0x20) {
            D_00135DF0[f0++] = 1;
            D_00135DF0[f0++] = 0x32;
        } else if (f5 & 0x40) {
            D_00135DF0[f0++] = 1;
            D_00135DF0[f0++] = 0x20;
            f6 = *(u8 *)&D_00137FAC;
            f7 = D_00137FAD;
            f8 = D_00135DF0[1];
            if (f6 & 1) {
                f8 |= 7;
            } else if (f6 & 2) {
                f8 |= 7;
            } else if (f6 & 4) {
                f8 |= 6;
            } else if (f6 & 8) {
                f8 |= 5;
            } else if (f6 & 0x10) {
                f8 |= 4;
            } else if (f6 & 0x20) {
                f8 |= 3;
            } else if (f6 & 0x40) {
                f8 |= 2;
            } else if (f6 & 0x80) {
                f8 |= 1;
            } else if (f7 & 4) {
                f8 |= 0xE;
            } else if (f7 & 8) {
                f8 |= 0xD;
            } else if (f7 & 0x10) {
                f8 |= 0xC;
            } else if (f7 & 0x20) {
                f8 |= 0xB;
            } else if (f7 & 0x40) {
                f8 |= 0xA;
            } else if (f7 & 0x80) {
                f8 |= 9;
            } else {
                f0 = 0;
            }
            D_00135DF0[1] = f8;
        }
    }
    D_00135DF0[f0] = 0xFF;
}

extern u8 D_00135DF0[];
extern u16 D_000DB806[];

s16 func_000B701C(void) {
    s16 r = 0;
    if (D_00137F9E > 0 && D_00137F9E < 0x22) {
        func_000AF820(2, (s32)&D_000DB806[D_00137F9E], (s32)D_00135DF0);
        r = (D_00135DF1 == 0xFF) ? 1 : 2;
    }
    D_00135DF0[r] = 0xFF;
    return r;
}

extern u8 D_00135DF0[];

s16 func_000B70DC(void) {
    s16 i = 0;
    for (i = 0; D_00135DF0[i] != 0xFF; i++) {
    }
    if (D_00135DF0[0] & 8) {
        i--;
    }
    D_00135DF0[i++] = 0;
    D_00135DF0[i] = 0xFF;
    return i;
}

u8 func_000B718C(void) {
    u8 b0;
    u8 b1;
    s16 s2;

    b1 = 0;
    b0 = D_00135DF0[0];
    s2 = 1;
    switch (b0 & 3) {
        case 0:
            break;
        case 1:
        case 2:
        case 3:
            s2++;
            break;
    }
    if (b0 & 8) {
        if ((b0 & 7) == 4) {
            b1 = D_00134810->f34;
        } else {
            b1 = D_00135DF0[s2];
        }
    }
    return b1;
}

extern s32 D_00134800;
extern void func_000B7434(void);
extern s32 func_000B7250(void);

s32 func_000B7250(void) {
    s32 ret;
    if (D_00135DD0 == 1) { ret = 1; goto end; }
    if ((*(s32*)D_001347FC) != -1) {
        D_00134800 = (*(s32 (**)( s32, s32 ))&D_0013ADAC)((*(s32*)D_001347FC), 1);
        if (D_00134800 == -1) { ret = -1; goto end; }
    } else {
        if (D_00134804 == 0 || D_00134808 <= 0) { ret = -1; goto end; }
        D_00134800 = -2;
    }
    if ((D_0013480C = 0, func_000B7608()) == -1) { ret = -1; goto end; }
    if (func_000B7DD4() == -1) { ret = -1; goto end; }
    if (func_000B7E6C() == -1) { ret = -1; goto end; }
    if (func_000B8040() == -1) { ret = -1; goto end; }
    if (func_000B7F04() == -1) { ret = -1; goto end; }
    if (func_000B7FA0() == -1) { ret = -1; goto end; }
    func_000B7700();
    (*(s16*)&D_001348FA) = -1;
    D_00135DD0 = 1, func_000B7434();
    ret = 1;
end:
    return ret;
}

struct S7434 { u8 _0[0x78]; };
struct S7434v { s32 v; u8 _4[0x74]; };
extern u8 D_00134818[];
extern struct S7434v D_00138184[];
extern void func_000B7434(void);

void func_000B7434(void) {
    s16 i, j;
    if ((*(s32 *)&D_00134814)) {
        func_000AF820(0xB0, (u8 *)(*(s32 *)&D_00134814), D_00134818);
    }
    D_00137FAF = 0;
    for (i = 0xB1; i < 0xDD; i++) {
        (*(u8*)D_00137FAE) = i;
        if (func_000DD38C(2, &(*(u8*)D_00137FAE)) == 1) {
            ((void(*)(s32,s32))func_000B5EA8)((s32)&(*(u8*)&D_00137FA8), (s32)&((s32*)D_00106A98)[0x8C + i]);
        }
        for (j = 0; j < D_00138158; j++) {
            ((void(*)(s32,s32))func_000B5EA8)(D_00138184[j].v + i * 4 - 0x2C4, (s32)&((s32*)D_00106A98)[0x8C + i]);
        }
    }
}

extern s32 D_00134800;
extern s16 D_00135DD0;
extern void (*D_0013ADB0)(s32);

s32 func_000B758C(void) {
    if (D_00135DD0 != 1) {
        return 0;
    }
    if (D_00134800 != -2) {
        D_0013ADB0(D_00134800);
    }
    D_00135DD0 = 0;
    return 1;
}

extern u8 D_0013ADBC[];
struct S7608 { u8 p[0x38]; s32 f38; };

s32 func_000B7608(void) {
    u8 c;
    s32 r;
    D_00134810 = (struct S_134810 *)func_000B21AC((s32)D_001347FC, (s32)D_0013ADBC, 0, 0x3C);
    if (D_00134810 == 0) {
        r = -1;
    } else if (((struct S7608 *)D_00134810)->f38 != -1) {
        r = -1;
    } else {
        c = D_00134810->_0[0];
        if ((s8)c < 0) {
            r = -1;
        } else if (c & 0x20) {
            r = -1;
        } else if (D_00134810->f2C > 0x200) {
            r = -1;
        } else {
            r = 0;
        }
    }
    return r;
}

extern u16 D_001348FC;
extern u16 D_001348DE;
extern u16 D_001348D4;

void func_000B7700(void) {
    D_001348FC = -1;
    D_001348DE = -1;
    D_001348D4 = -1;
}

struct S77P { u8 _0[0x32]; u8 f32; };
struct S77C { s16 h; s16 h2; };
struct S77A { s32 w0; s16 h4; s16 h6; };
extern u8 D_00135DDC[];
extern s32 func_000B7740(s16);

s32 func_000B7740(s16 a) {
    u8 b2;
    s16 i, w6, w8, A, C, E;
    u8 sv;
    s32 ret;
    sv = (*(struct S77P **)&D_00134810)->f32;
    D_001348F8 = 1;
    (*(s16*)D_001348D6) = 0; if ((s16)func_000B7BA4() == -1) { ret = -1; goto end; }
    A = 1;
    i = 0;
    E = (*(struct S77A * *)&D_001348C8)[(*(s16*)&D_001348FA)].h4 / 4;
    for (;; i++) {
        b2 = D_00135DDC[i];
        C = *(u16 *)((u8 *)(*(struct S77C * *)&D_001348CC) + A * 4) + *(u16 *)((*(u8 * *)&D_00135DD4) + b2 * 2);
        if (C >= E) { ret = -1; goto end; }
        w6 = *(u16 *)((u8 *)(*(struct S77C * *)&D_001348CC) + C * 4 + 2);
        if (!func_000B7C38(w6, C, A)) {
            if (b2 == sv) {
                w8 = ((s16(*)(s16,s16,s16,s16))func_000B7CDC)(a, w6, C, A);
                if (!w8) { ret = 0; goto end; }
                if (w8 == -2) goto L792C;
            }
            ret = -1; goto end;
        } else {
            if (*(s16 *)((u8 *)(*(struct S77C * *)&D_001348CC) + C * 4) < 0) goto L792C;
            A = C;
        }
    }
L792C:
    if (b2 != sv) (*(s16*)D_001348D6) = func_000B7A00(a, 1, C);
    if (func_000B58B8((*(u16*)D_001348D6), a) == -1) { ret = -1; goto end; }
    w8 = func_000AFADC(D_00135DDD + i, D_001348E4);
    if (w8 == 1) { ret = 0; goto end; }
    if (w8 == 0) D_001348F8 = 0;
    ret = -1;
end:
    return ret;
}

// symbol: func_000B7A00

u16 func_000B7A00(s16 arg0, s16 arg1, s16 arg2) {
    u16 sp6;
    u16 sp8;

    if (arg1 == 1) {
        sp8 = (u16) arg2;
    } else {
        sp8 = *(u16 *)((*(u8 * *)&D_001348CC) + arg2 * 4) + *(u16 *)((*(u8 * *)&D_00135DD4) + ((struct B7W *)(*(u8 **)&D_00134810))->f * 2);
    }
    sp6 = *(u16 *)((*(u8 * *)&D_001348CC) + sp8 * 4 + 2);
    if ((s16) sp6 & 0xF000) {
        D_001348F6 = (s16) ((s32) (sp6 & 0x7000) >> 0xC);
    }
    if ((arg0 == 0) && (arg1 == 0)) {
        if ((sp6 & 0x8FF) == 0x8FF) {
            func_000AF6B4((s32) &D_00137FA8, 4, 0xFFU);
        } else {
            sp6 &= 0xFF;
            D_00137FAA = (s8) (*(u16 *)((*(u8 * *)&D_00135DD8) + (s16) sp6 * 2) >> 8);
            D_00137FAB = *(s8 *)((*(u8 * *)&D_00135DD8) + (s16) sp6 * 2) & 0xFF & ~0;
        }
    }
    return (u16) (*(s16 *)((*(u8 * *)&D_001348CC) + sp8 * 4) * 0xFFFF);
}

extern u8 D_00135DDC[];
extern u8 D_00135DDD[];

s16 func_000B7BA4(void) {
    s16 n = func_000AF598(D_00135DDC);
    if (n >= 0x12) {
        return -1;
    }
    D_00135DDC[n] = D_00134810->f32;
    D_00135DDD[n] = 0;
    return n + 1;
}

struct S_1348CC { s16 h; s16 h2; };
extern struct S_1348CC *D_001348CC;

s16 func_000B7C38(s16 arg0, s16 arg1, s16 arg2) {
    s16 r = -1;
    if ((arg0 & 0x800) || (arg0 & 0x3FF) != arg2 || arg1 > D_001348CC->h || D_001348CC[arg1].h == 0) {
        r = 0;
    }
    return r;
}

struct E7CDC { s16 h0; u16 h2; };

s32 func_000B7CDC(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    s32 r;
    D_001348F8 = 0;
    if (((struct E7CDC *)D_001348CC)[arg2].h0 < 0 && (arg1 & 0x800) && (*(u16 *)((s32) & ((struct E7CDC *)D_001348CC)[arg3] + 2) & 0x400)) {
    } else {
        r = -1; goto end;
    }
    (*(s16*)D_001348D6) = func_000B7A00(arg0, 0, arg3);
    if (arg0 == 0) {
        r = 0;
    } else {
        r = -2;
    }
end:
    return r;
}

extern u8 D_001347FC[];
extern u8 D_0013ADF8[];
extern s32 D_00134814;

s32 func_000B7DD4(void) {
    if (D_00134810->f18 >= 0xB1) {
        return -1;
    }
    D_00134814 = func_000B21AC((s32)D_001347FC, (s32)D_0013ADF8, D_00134810->f04, 0xB0);
    if (D_00134814 == 0) {
        return -1;
    }
    return 0;
}

extern u8 D_001347FC[];
extern u8 D_0013B0A8[];
extern s32 D_00135DD8;

s32 func_000B7E6C(void) {
    if (D_00134810->f1A >= 0x201) {
        return -1;
    }
    D_00135DD8 = func_000B21AC((s32)D_001347FC, (s32)D_0013B0A8, D_00134810->f08, 0x200);
    if (D_00135DD8 == 0) {
        return -1;
    }
    return 0;
}

extern u8 D_0013B4A8[];
extern s32 D_00134908;

s32 func_000B7F04(void) {
    D_00134908 = func_000B21AC((s32)D_001347FC, (s32)D_0013B4A8, D_00134810->f10, (s16)(D_00134810->f24 * D_00134810->f2Cu));
    if (D_00134908 == 0) {
        return -1;
    }
    return 0;
}

extern u8 D_0013BEA8[];
extern s32 D_001348C8;

s32 func_000B7FA0(void) {
    D_001348C8 = func_000B21AC((s32)D_001347FC, (s32)D_0013BEA8, D_00134810->f14, (s16)(D_00134810->f26 * (D_00134810->f2C + 1)));
    if (D_001348C8 == 0) {
        return -1;
    }
    return 0;
}

extern u8 D_001347FC[];
extern u8 D_0013AEA8[];
extern s32 D_00135DD4;

s32 func_000B8040(void) {
    D_00135DD4 = func_000B21AC((s32)D_001347FC, (s32)D_0013AEA8, D_00134810->f0C, 0x200);
    if (D_00135DD4 == 0) {
        return -1;
    }
    return 0;
}

struct S_D2B68 { u8 _0[4]; s16 f4; u8 _6[0x72]; };
extern u16 D_00137E12;
extern u16 D_00137E14;
extern s16 D_0013ABD8;
extern struct Q47_B D_0013817C[];
extern u16 D_001348DC;
extern u8 D_0013801A;
extern u16 D_00137FD0;
extern u8 D_0013802B;
void func_000B5828(void);
s32 func_000B8EB4(void);

s16 func_000B80B4(void) {
    s16 ret;
    s16 i;
    s16 off;
    s16 idx;

    ret = -1;
    if (D_00137E12 & 0x4000) {
        if ((s16)(D_00137E14 & -0x8000)) {
            D_0013ABD8 = D_00137E12 & 0x1FF;
            if (func_000DD38C(4, (s32)&D_0013801A) == -1) {
                goto end;
            }
        } else if (D_00137E14 & 0x4000) {
            idx = D_00137E14 & 0xFF;
            ((struct S_D2B68 *)(idx * 0x78 + (s32)D_0013817C))->f4 = D_00137E12 & 0x1FF;
            if (func_000B4294(4, (s32)&D_0013801A, idx) == -1) {
                goto end;
            }
        } else {
            D_00137FD0 = D_00137E12 & 0x1FF;
            if (func_000B8B14(4, (s32)&D_0013801A) == -1) {
                goto end;
            }
        }
        (*(u8 *)&D_00137FA8) &= ~0x10;
        func_000AF5F4(&D_0013802B, &D_00137FD4);
    } else {
        (*(s16 *)&D_00138012) = D_00137E12 & 0x1FF;
        D_00137FCE = 0;
        if (func_000B5478(2, (s32)&D_0013801A) != 1) {
            goto end;
        }
        off = 0;
        for (i = 0; i <= (*(s16 *)&D_00138012) && off < D_001348DC; i++) {
            func_000B5828();
            off = func_000B4B14(&D_0013801A, (s32)(off + (*(u8 **)D_001348E0))) + off;
        }
    }
    if (func_000B8EB4() != 0) {
        goto end;
    }
    ret = 0;
end:
    return ret;
}

extern s16 D_00137F9E;
extern u8 D_0013806F[];
void func_000B586C(void);
void func_000B688C(void);

s16 func_000B8330(void) {
    u16 off;
    s16 i;
    s16 max;
    s16 ret;
    s16 flag;
    s16 r;

    ret = -1;
    flag = 0;
    r = -1, func_000B586C();
    if ((D_00137E12 & 0x800) || (s16)(D_00137E12 & -0x8000)) {
        D_00137F9E = 6;
    } else if (D_00137E12 & 0x1000) {
        D_00137F9E = 1;
    } else if (D_00137E12 & 0x2000) {
        D_00137F9E = 0x10;
    } else if (D_00137E12 & 0x4000) {
        s16 t;
        if (D_00137E14 & 0x4000) {
            s16 idx;
            idx = D_00137E14 & 0xFF;
            ((struct S_D2B68 *)(idx * 0x78 + (s32)D_0013817C))->f4 = D_00137E12 & 0x1FF;
            t = func_000B4294(4, (s32)&D_0013801A, idx);
        } else {
            D_00137FD0 = D_00137E12 & 0x1FF, func_000B5828();
            t = func_000B8B14(4, (s32)D_0013806F);
        }
        if (t != -1) {
            (*(u8 *)&D_00137FA8) = 0;
            D_00137FA9 &= 0x1F;
        }
        D_00137F9E = -1, func_000B688C();
        if (D_00135DF0[0] == 0xFF) {
            D_00137F9E = 6;
        }
    } else {
        func_000AF5F4(&D_00137FAE, D_0013806F);
        r = func_000B5478(1, (s32)D_0013806F);
        if (r == 1) {
            max = D_00137E12 & 0x1FF;
            off = 0;
            for (i = 0; i <= max && off < D_001348DC; i++) {
                func_000B5828();
                off = func_000B4B14(D_0013806F, (s32)(off + (*(u8 **)D_001348E0))) + off;
            }
            if (D_0013806F[0] == 0xC6 && func_000AF598(D_0013806F) == 1 && (*(u8 *)&D_00137FAA) == 4) {
                D_00137F9E = 6;
            } else {
                D_00137F9E = -1;
            }
        } else {
            D_00137F9E = 6;
        }
    }
    if (D_00137F9E != -1) {
        func_000B701C();
    } else {
        func_000B70DC();
        goto check_extra;
    }
do_update:
    func_000B586C();
    func_000B6104();
    if (flag == 1) {
        goto done_check;
    }
check_extra:
    if (D_00137FAA & 0x31) {
        D_00137F9E = 1, func_000B701C();
        flag = 1; goto do_update;
    }
done_check:
    if (func_000B8EB4() != 0) {
        goto end;
    }
    ret = 0;
end:
    return ret;
}

extern u8 D_00137FA9;
extern u8 D_00137FAB;
extern u8 D_0013801A;
extern u8 D_0013805E;
extern s16 D_00137E18;

s32 func_000B8704(void) {
    *(u8 *)&D_00137FA8 = 0x10;
    D_00137FA9 = 0;
    D_00137FAB = 8;
    D_00137FAA = 8; if (func_000B8EB4() != 0) {
        return -1;
    }
    func_000AF5F4((s32)&D_0013805E, (s32)&D_0013801A);
    D_00137E18 = 0;
    func_000B8A98(1);
    return 0;
}

extern s16 D_00135DD2;
extern s16 D_00137F96;
extern u16 D_0013815C;
extern s16 D_0013815A;
s16 func_000B4EAC(void);
void func_000B5EA8(u8 *, u8 *);

s32 func_000B8798(s16 arg0) {
    s16 r;
    u8 b1;
    u8 b2;
    s16 t;
    u8 buf[4];

    if ((arg0 == 2 && (D_00137E12 & 0x1000)) || (arg0 == 3 && (D_00137E12 & 0x2000))) {
        return 0;
    }
    (*(s16 *)&D_00138012) = D_00137E12 & 0x1FF;
    D_001348DA = 0;
    (*(s16 *)&D_001348D8) = 0;
    func_000AF5F4(&D_00137FAE, &D_0013801A);
    D_00135DD2 = 1;
    func_000AF7DC((s32)buf, 4);
    D_00137F96 = 3;
    t = func_000B8B14(2, (s32)&D_00137FAE);
    if (t == 1) {
        func_000AF820(4, (s32)&D_00137FA8, (s32)buf);
    }
    D_00137F96 = 2, r = func_000B4EAC();
    if (r == 1) {
        func_000B5EA8((u8 *)&D_00137FA8, buf);
    }
    if (t == 1) {
        r = t;
    }
    D_00137F96 = 6;
    D_0013815A = D_0013815C;
    ((struct S_D2B68 *)(D_0013815A * 0x78 + (s32)D_0013817C))->f4 = (*(s16 *)&D_00138012), t = func_000B4EAC();
    if (t == 1) {
        func_000B5EA8((u8 *)&D_00137FA8, buf);
        r = t;
    }
    b1 = buf[1];
    b2 = buf[2];
    D_00135DD2 = 0;
    if (r != 1) {
        return -1;
    }
    switch (arg0) {
        case 0:
            if (b2 & 8) {
                return 0;
            }
            break;
        case 1:
            if ((b2 & 1) && (b1 & 8)) {
                return 0;
            }
            break;
        case 2:
            if (b2 & 0x10) {
                return 0;
            }
            break;
        case 3:
            if (b2 & 4) {
                return 0;
            }
            break;
        case 4:
            if ((b2 & 1) && (b1 & 4)) {
                return 0;
            }
            break;
    }
    return -1;
}

s32 func_000B8A98(u16 arg0) {
    if ((arg0 & 1) && (D_00137E18 >= 0) && (D_00137E18 < 9)) {
        func_000B9934((s32) &D_0013805E, (s32) D_00137E18);
    }
    return 0;
}

extern s32 D_00138138;

s32 func_000B8B14(s16 a, s32 b) {
    s16 r;
    s32 ret;
    if (D_00138138 == 0 || (*(s16 *)&D_0013813E) == 0) {
        ret = -1; goto end;
    }
    D_00138144 = -1;
    (*(s16*)D_00138148) = -1;
    D_00138146 = 0;
    r = func_000B9130(a, (*(s16 *)&D_0013813E), 0, b);
    if (a == 3 || a == 4) {
        if ((*(s16*)D_00138148) >= 0) goto skip;
    }
    if ((*(s16 *)&D_00138142) == 0) {
        goto skip;
    } else {
        r = func_000B9130(a, (*(s16 *)&D_00138140), (*(s16 *)&D_00138142), b);
    }
skip:
    ret = r;
end:
    return ret;
}

s16 func_000B8C40(u8 *arg0, u8 *arg1) {
    s16 i = 0;
    while (1) {
        if (*arg0 == 0xFD) {
            break;
        }
        if (i >= 0x11) {
            i = 0; break;
        }
        arg1[i] = *arg0++;
        i++;
    }
    arg1[i] = 0;
    return i;
}

extern s32 D_00138138;
extern u16 D_00138142, D_00138140, D_0013813E, D_00137E1E, D_00137E0C;

void func_000B8CE4(void) {
    u16 a[5];
    if (D_00138138) {
        a[0] = D_00138142;
        a[1] = D_00138140;
        a[2] = D_0013813E;
        a[3] = D_00137E1E + 1;
        a[4] = D_00137E0C + 1;
        func_000B1BA4(D_00138138 - 10, 5, a);
    }
}

extern void func_000B8D78(void);

void func_000B8D78(void) {
    s16 i;
    i = (*(u16 *)&D_0013813E);
    while (1) {
        if (i > D_0013813C) break;
        if (i >= (*(s16 *)&D_00138140)) {
            (*(u16 *)&D_00138140) = (*(u16 *)&D_0013813E);
            (*(u16 *)&D_00138142) = 0; break;
        }
        if ((*(u8 **)&D_00138138)[i] == 0xFE) {
            (*(u16 *)&D_00138142) = i + 2;
            if ((*(u8 **)&D_00138138)[(*(s16 *)&D_00138142)] <= 2) (*(u16 *)&D_00138142) += 1;
            if ((*(s16 *)&D_00138142) >= (*(s16 *)&D_00138140)) {
                (*(u16 *)&D_00138140) = (*(u16 *)&D_0013813E);
                (*(u16 *)&D_00138142) = 0; break;
            }
            break;
        }
        i++;
    }
    func_000B8CE4();
}

extern void func_000B8D78(void);
extern s32 func_000B8EB4(void);

s32 func_000B8EB4(void) {
    s16 p;
    s16 st;
    u16 a;
    u16 b;
    if ((*(u8 **)&D_00138138) == 0) {
        (*(s16 *)&D_0013813E) = 0;
        (*(u16 *)&D_00138140) = 0;
        (*(u16 *)&D_00138142) = 0;
        return -1;
    }
    a = func_000AF598(((u8*)&D_0013801A));
    b = func_000AF598(((u8 *)&D_0013802B));
    if (a == 0 || b == 0) return -1;
top:
    if ((*(s16 *)&D_0013813E) != 0) (*(u16 *)&D_0013813E) = (*(u16 *)&D_0013813E) + 1;
    p = st = (*(u16 *)&D_0013813E);
    if (p + a + b + 10 > D_0013813C) {
        (*(s16 *)&D_0013813E) = 0;
        (*(u16 *)&D_00138140) = p - 1; goto top;
    }
    func_000AF820(a, (s32)((u8*)&D_0013801A), p + (s32)(*(u8 **)&D_00138138));
    p = p + a;
    (*(u8 **)&D_00138138)[p++] = -3;
    func_000AF91C((s32)((u8*)&D_00137FA8), p + (s32)(*(u8 **)&D_00138138));
    p = p + 4;
    if (D_00137FAB & 0x62) {
        func_000AF820(2, (s32)((u8*)&D_00137FAC), p + (s32)(*(u8 **)&D_00138138));
        p = p + 2;
    }
    func_000AF820(b, (s32)((u8 *)&D_0013802B), p + (s32)(*(u8 **)&D_00138138));
    p = p + b;
    (*(u8 **)&D_00138138)[p++] = -2;
    (*(u8 **)&D_00138138)[p] = (u8)p - (u8)st + 1;
    (*(s16 *)&D_0013813E) = p, func_000B8D78();
    return 0;
}

extern s16 D_00138144;
extern s16 D_00138146;
extern s16 D_00138016;
void func_000B9728(s16);
s16 func_000B8C40(u8 *, u8 *);
void func_000B9564(void);

s32 func_000B9130(s16 arg0, s16 arg1, s16 arg2, u8 *arg3) {
    s16 len;
    s16 ret;
    s16 sz;
    s16 off;
    u8 buf[0x20];

    ret = -1;
    while (arg1 > arg2) {
        sz = (*(u8 **)&D_00138138)[arg1] - 1;
        if (arg1 < sz || sz < 8 || sz >= 0x4B || (*(u8 **)&D_00138138)[arg1 - 1] != 0xFE) {
            func_000B9728(arg1);
            return -1;
        }
        arg1 -= sz;
        if (*arg3 != (*(u8 **)&D_00138138)[arg1]) {
            goto next;
        }
        len = func_000B8C40((*(u8 **)&D_00138138) + arg1, buf);
        D_00138016 = len;
        if (D_00138016 == 0) {
            return -1;
        }
        if (buf[0] == 0) {
            goto next;
        }
        if (arg0 == 0 && func_000AF958(buf, arg3) == 0) {
            (*(s16 *)D_00138148) = (u16)arg1 + (u16)len + 1, func_000B9564();
            if (func_000AF958(&D_00137FD4, &D_0013802B) == 0) {
                (*(u8 **)&D_00138138)[arg1] = 0;
            }
        } else if (arg0 == 5 && func_000AFADC((s32)arg3, (s32)buf) == 0 && func_000AF958(arg3, buf) != 0 &&
                   D_00138016 <= (*(s16 *)D_00137E1C)) {
            (*(u8 **)&D_00138138)[arg1] = 0;
        } else if (arg0 == 2) {
            ret = func_000AFADC((s32)arg3, (s32)buf);
            if (ret == 1) {
                off = (u16)arg1 + (u16)len + 1;
                func_000B5EA8((*(u8 **)&D_00138138) + off, (u8 *)&D_00137FA8);
                D_00138144 = ret;
            } else if (ret == 0 && D_00138144 != 1) {
                D_00138144 = ret;
            }
        } else if ((arg0 == 3 && func_000AFADC((s32)buf, (s32)arg3) >= 0) ||
                   (arg0 == 4 && func_000AF958(buf, arg3) == 0)) {
            if (D_00138146 >= (s16)D_00137FD0) {
                (*(s16 *)D_00138148) = (u16)arg1 + (u16)len + 1;
                D_00137FD0 = D_00138146, func_000B9564();
                break;
            }
            D_00138146++;
        }
    next:
        arg1--;
    }
    if (D_00138144 != -1) {
        ret = D_00138144;
    }
    if (arg0 == 2) {
        return ret;
    }
    return (*(s16 *)D_00138148);
}

extern s32 D_00138138;
extern u8 D_00137FAB;
extern u8 D_00137FAC;

void func_000B9564(void) {
    func_000B5828();
    func_000AF91C((*(s16*)D_00138148) + D_00138138, (s32)&D_00137FA8);
    *(u8 *)&D_00137FA8 |= 0x40;
    (*(u16*)D_00138148) += 4;
    if (D_00137FAB & 0x62) {
        func_000AF820(2, (*(s16*)D_00138148) + D_00138138, (s32)&D_00137FAC);
        (*(u16*)D_00138148) += 2;
    }
    (*(s16*)&D_00138018) = func_000AF630((s32)&D_00137FD4, (*(s16*)D_00138148) + D_00138138, 0xFE);
    (&D_00137FD4)[(*(s16*)&D_00138018)] = 0;
}

extern u16 D_00137FD0;
extern u8 D_0013801A, D_0013802B, D_00137FD4;

s32 func_000B9670(void) {
    s16 r;
    u16 save;
    save = D_00137FD0;
    D_00137FD0 = 0;
    r = 1;
    while (1) {
        r = ((s16 (*)(s32, s32))func_000B8B14)(4, (s32)&D_0013801A);
        if (r == -1) {
            break;
        }
        if (func_000AF958(&D_00137FD4, &D_0013802B) == 0) {
            break;
        }
        D_00137FD0++;
    }
    D_00137FD0 = save;
    return r;
}

extern u16 D_00138142, D_00138140, D_0013813E;

void func_000B9728(s16 arg0) {
    if (arg0 <= (*(s16 *)&D_0013813E)) {
        D_00138140 = 0;
        D_0013813E = 0;
        D_00138142 = 0;
    } else if (arg0 < (*(s16 *)&D_00138140)) {
        D_00138142 = arg0 + 1;
    } else if (arg0 == (*(s16 *)&D_00138140)) {
        D_00138142 = 0;
        D_00138140 = D_0013813E;
    }
    func_000B8CE4();
}

extern u8 D_0013801A;

s16 func_000B97E8(void) {
    s16 i;
    i = 1; if (func_000B9670() != -1) {
        i = 0;
        func_000B8B14(0, (s32)&D_0013801A);
    }
    return i;
}

extern u8 *D_0013814C;

s32 func_000B9840(s16 arg0, s32 arg1) {
    s16 t;
    s32 r;
    if (D_0013814C == 0 || (*(s16 *)&D_00138152) == 0) {
        r = -1;
    } else {
        t = func_000B9AD0(arg0, (*(s16 *)&D_00138152), 0, arg1);
        if (arg0 == 4 && t != -1) {
        } else if ((*(s16 *)&D_00138154) == 0) {
        } else {
            t = func_000B9AD0(arg0, (*(s16 *)&D_00138156), (*(s16 *)&D_00138154), arg1);
        }
        r = t;
    }
    return r;
}

extern u8 *D_0013814C;

s32 func_000B9934(u8 *a, s16 b) {
    s16 j;
    s16 k;
    u16 n;
    s32 r;
    if (!D_0013814C) {
        (*(s16 *)&D_00138152) = 0;
        (*(s16 *)&D_00138156) = 0;
        (*(s16 *)&D_00138154) = 0;
        r = -1;
    } else {
        n = func_000AF598(a);
        if (n < 2) {
            r = 0;
        } else {
            func_000B9840((s16)0, (s32)a);
            for (;;) {
                if ((*(s16 *)&D_00138152)) (*(s16 *)&D_00138152)++;
                j = k = (*(s16 *)&D_00138152);
                if (j + n + 3 > D_00138150) {
                    (*(s16 *)&D_00138152) = 0;
                    (*(s16 *)&D_00138156) = j - 1;
                } else break;
            }
            func_000AF820(n, (s32)a, (s32)(j + D_0013814C));
            j = j + n;
            D_0013814C[j++] = b;
            D_0013814C[j] = (u8)j - (u8)k + 1;
            (*(s16 *)&D_00138152) = j, func_000B9E24();
            r = 0;
        }
    }
    return r;
}


s32 func_000B9AD0(s16 a, s16 b, s16 c, u8 *p) {
    s16 q;
    s16 m;
    s16 r = -1;
    u8 buf[0x20];
    for (; b > c; b--) {
        m = D_0013814C[b] - 1;
        if (b < m || m < 3 || m >= 0x13 || D_0013814C[b - 1] >= 0x20) {
            func_000B9F3C(b);
            return -1;
        }
        b -= m;
        if (*p != D_0013814C[b]) { continue; }
        {
            q = func_000B9D00(&D_0013814C[b], buf);
            if (q == -1) return -1;
            if (q == 0) continue;
            if (a == 0 && func_000AF958(buf, p) == 0) {
                r = 0;
                D_0013814C[b] = 0; break;
            }
            if (a == 4 && func_000AF958(buf, p) == 0) {
                r = D_0013814C[b + q]; break;
            }
        }
    }
    return r;
}

s16 func_000B9D00(u8 *arg0, u8 *arg1) {
    s16 i = 0;
    while (*arg0 >= 0x20) {
        if (i >= 0x11) {
            return -1;
        }
        arg1[i] = *arg0;
        i++;
        arg0++;
    }
    arg1[i] = 0;
    return i;
}

extern u8 *D_0013814C;
extern u16 D_00138152;
extern u16 D_00138154;
extern u16 D_00138156;

void func_000B9DB0(void) {
    u16 loc[3];
    if (D_0013814C != 0) {
        loc[0] = D_00138154;
        loc[1] = D_00138156;
        loc[2] = D_00138152;
        func_000B1BA4((s32)(D_0013814C - 6), 3, loc);
    }
}

extern s16 D_00138150;
extern u8 *D_0013814C;

void func_000B9E24(void) {
    s16 i;
    s16 flag;
    flag = 0;
    i = (*(u16 *)&D_00138152);
    for (;; i++) {
        if (i > D_00138150) {
            break;
        }
        if (!(i < (*(s16 *)&D_00138156))) {
            (*(u16 *)&D_00138156) = (*(u16 *)&D_00138152);
            (*(u16 *)&D_00138154) = 0; break;
        }
        if (D_0013814C[i] >= 0x20) {
            if (flag) {
                (*(u16 *)&D_00138154) = i;
                if (!((*(s16 *)&D_00138154) < (*(s16 *)&D_00138156))) {
                    (*(u16 *)&D_00138156) = (*(u16 *)&D_00138152);
                    (*(u16 *)&D_00138154) = 0; break;
                }
                break;
            }
        } else {
            flag = 1;
        }
    }
    func_000B9DB0();
}

extern u16 D_00138152, D_00138154, D_00138156;

void func_000B9F3C(s16 arg0) {
    if (arg0 <= (*(s16 *)&D_00138152)) {
        D_00138156 = 0;
        D_00138152 = 0;
        D_00138154 = 0;
    } else if (arg0 < (*(s16 *)&D_00138156)) {
        D_00138154 = arg0 + 1;
    } else if (arg0 == (*(s16 *)&D_00138156)) {
        D_00138154 = 0;
        D_00138156 = D_00138152;
    }
    func_000B9DB0();
}

extern u8 D_00136BC1;
struct S_DAF0 { s16 a[4]; };
extern const struct S_DAF0 D_000DB8A0;
s32 func_000BA1A4(s16);
s32 func_000C4494(s16);
void func_000CF540(s16, u8 *, s16, s16);

s32 func_000B9FFC(s16 arg0) {
    s16 s2;
    s16 s4;

    s2 = func_000BA1A4(arg0);
    if (s2 == -1) {
        return 1;
    }
    D_00136CDA = D_00136BC1;
    D_00138012 = -0x7A00;
    if (func_000C4080(0, s2) == 1) {
        func_000C4494(s2);
    }
    if (arg0 == 7 || arg0 == 5) {
        struct S_DAF0 arr;
        s16 i;
        s4 = (arg0 == 5);
        arr = D_000DB8A0;
        for (i = 0; arr.a[i] != -1; i++) {
            func_000CF540(arr.a[i], &D_00137FD4, (s16)D_00138018, s4);
            if (func_000C4080(0, s2) == 1) {
                func_000C4494(s2);
            }
        }
    }
    return 0;
}

struct S_D4C58 { u8 _0[0xA]; s16 fA; };
s32 func_000C3E1C(u8);
s16 func_000D8A80(u8 *, s16, s32, u8 *);

s32 func_000BA1A4(s16 arg0) {
    s16 n;
    s16 len;
    u8 *buf;
    s16 ret;
    s16 i;
    s32 zero = 0;

    len = D_00136BC1;
    if (arg0 == 5 || arg0 == 7) {
        n = ((struct S_D4C58 *)(len * 2 + (s32)&D_00137E1C))->fA;
        if (n == -1) {
            for (n = len; ((struct S_D4C58 *)(n * 2 + (s32)&D_00137E1C))->fA == -1; n++) {
            }
            n = ((struct S_D4C58 *)(n * 2 + (s32)&D_00137E1C))->fA;
        }
        buf = (u8 *)&D_00137EF0;
    } else {
        n = len;
        buf = D_00137BF0;
    }
    ret = len;
    if (n >= 2 && func_000C3E1C(buf[n - 1]) == 1) {
        n--;
        ret--;
    }
    if (n >= 0x1F) {
        return -1;
    }
    if (arg0 == 3 || arg0 == 4) {
        for (i = 0; i < n; i++) {
            if ((u16)func_000E0474(buf[i]) & 0x21) {
                break;
            }
        }
        if (i >= n) {
            return -1;
        }
        D_00138018 = func_000B0380(arg0 == 3, (s32)buf, n, (s32)&D_00137FD4);
    } else if (arg0 == 5) {
        D_00138018 = func_000B0380(0, (s32)buf, n, (s32)&D_00137FD4);
    } else {
        if (arg0 == 6) {
            for (i = 0; i < n; i++) {
                if ((u16)func_000E0474(buf[i]) & 0x21) {
                    break;
                }
            }
            if (i >= n) {
                return -1;
            }
        }
        D_00138018 = func_000D8A80(buf, n, zero, &D_00137FD4);
    }
    return ret;
}

struct S_D4FB8 { u8 _0[0xA]; u16 fA; };
extern u8 D_00137BF0[];
extern s16 D_00137F8E;
extern u8 D_000DB99C[];

s32 func_000BA504(s16 arg0, s16 arg1) {
    s16 f4;
    s16 f6;
    u8 f8;
    s16 fA;

    f4 = arg0;
    while (f4 < arg1 + 1 && !(((struct S_D4FB8 *)(f4 * 2 + (s32)(u8 *)D_00137C4C))->fA & 0x80)) {
        f8 = D_00137BF0[f4];
        if ((f8 >= 'A' && f8 <= 'Z') || (f8 >= 'a' && f8 <= 'z')) {
        } else {
            if (D_00137F8E >= f4 || f8 >= 0xA6) {
                break;
            }
            fA = 0x11;
            for (f6 = 0; f6 < fA; f6++) {
                if (f8 == D_000DB99C[f6]) {
                    break;
                }
            }
            if (f6 < fA) {
                break;
            }
            if (f8 == ',' || f8 == '.' || f8 == 0xA1 || f8 == 0xA4) {
                break;
            }
        }
        f4++;
    }
    return f4 >= arg1 + 1;
}

extern s16 D_00137F8E;
extern s16 func_000BA6DC(s16 a);

s16 func_000BA6DC(s16 a) {
    s16 r = -1;
    if (a == 1) {
        D_00137F9C |= 8;
        D_00137F9D |= 8;
        r = 1;
    } else if (a == 2) {
        D_00138012 |= 0x800;
        func_000AF7DC((s32)&(*(u8*)&D_00137FA8), 4);
        (*(u8*)&D_00137FAA) = 8;
        D_00137FAB = 8;
        (*(s16*)&D_00138018) = func_000B0380(1, (s32)(D_00137F8E + D_00137BF0), (s16)((*(u16*)D_00137F90) - (*(u16*)&D_00137F8E) + 1), (s32)((u8*)&D_00137FD4));
        ((u8*)&D_00137FD4)[(*(s16*)&D_00138018)] = 0, r = func_000BAF0C();
    }
    return r;
}

extern s16 D_001358E8;
struct S_D52C4_V { s16 v; };
struct S_D52C4_78 {
    u8 _00[4];
    u16 f04;
    u8 _06[0x72];
};
extern s16 D_00135DB0;
extern u8 D_00137FA4;
extern s16 D_00137F98;
extern u8 D_000DB994[];
extern u8 D_00137F9C;
extern s16 D_0013ABD8;
extern u16 D_00138014;
s32 func_000BB1A8(void);
s16 func_000C9DC8(void);
s16 func_000BA6DC(s16);

s32 func_000BA810(s16 arg0, s16 arg1, s16 arg2) {
    s16 r;
    s16 i;
    s16 len;
    u8 ch;

    D_00137F8E = D_00136CD6 + arg0;
    (*(s16 *)D_00137F90) = D_00136CD6 + arg1;
    D_00138012 &= 0x1FF;
    if (arg2 == 1) {
        D_00137F8E += D_001358E8;
        (*(s16 *)D_00137F90) += D_001358E8;
    }
    r = func_000BB1A8();
    if (r != 0) {
        goto done_main;
    }
    len = (*(s16 *)D_00137F90) - D_00137F8E + 1;
    func_000AF820(len, (s32)&D_00137BF0[D_00137F8E], (s32)D_00137FAE);
    D_00137FAE[len] = 0;
    if (D_00137F96 == 1) {
        D_00135DB0 = 0;
    }
    if (len > 0x10) {
        r = -1;
    } else {
        r = func_000B4EAC();
    }
    if ((D_00137F96 == 1 && (*(s16 *)D_0013595E) != -1) ||
        (r <= 0 && (D_00137F96 == 2 || D_00137F96 == 4))) {
        if (D_00137F96 == 2 || D_00137F96 == 4) {
            if (!(D_00137FA4 & 4)) {
                goto skip_e487c;
            }
        }
        if ((((struct S_D52C4_V *)&(*(s16 *)D_0013595E))->v = func_000C9DC8()) == 1) {
            r = 1;
        } else if ((*(s16 *)D_0013595E) == 0 && r < 0) {
            r = 0;
        }
    }
skip_e487c:
    if (r <= 0 && (D_00137F96 == 1 || (D_00137F96 == 2 && D_00137F98 != 0))) {
        if (func_000BA504(D_00137F8E, (*(s16 *)D_00137F90)) != 0) {
            r = func_000BA6DC(D_00137F96);
        }
    }
    if (r <= 0 && (D_00137F96 == 1 || D_00137F96 == 2) && D_00137F8E == (*(s16 *)D_00137F90)) {
        ch = D_00137BF0[D_00137F8E];
        for (i = 0; i < 6; i++) {
            if (ch <= D_000DB994[i]) {
                break;
            }
        }
        if (ch == D_000DB994[i]) {
            if (D_00137F96 == 1) {
                D_00137F9C = 1;
                r = 1;
            } else if ((*(s16 *)&D_00138012) == 0) {
                r = func_000BB3D4(1);
            }
        } else if ((ch >= 0x30 && ch <= 0x39) || (ch >= 0x41 && ch <= 0x5A) ||
                   (ch >= 0x61 && ch <= 0x7A) || (ch >= 0xA6 && ch <= 0xDF) || ch == 0x20) {
        } else {
            if (D_00137F96 == 1) {
                D_00137F9C = 0x20;
                r = 1;
            } else if ((*(s16 *)&D_00138012) == 0) {
                r = func_000BB3D4(2);
            }
        }
    }
done_main:
    if (D_00137F96 == 3) {
        D_00138012 = D_00137FD0;
    } else if (D_00137F96 == 7) {
        D_00138012 = D_0013ABD8;
    } else if (D_00137F96 == 5) {
        if (r > 0 && D_00137F96 != 1) {
            D_0013815C = D_0013815A;
        }
        D_00138012 = ((struct S_D52C4_78 *)D_0013817C)[D_0013815A].f04;
    }
    if (r > 0 && D_00137F96 != 1) {
        if ((s8)D_00137FA8 < 0) {
            D_00138012 |= (s16)0x8000;
        }
        D_00138014 = 0;
        if ((*(u8 *)&D_00137FA8) & 0x40) {
            D_00138012 |= 0x4000;
        } else if (D_00137F96 == 7) {
            D_00138012 |= 0x4000;
            D_00138014 |= (s16)0x8000;
        } else if (D_00137F96 == 5) {
            D_00138012 |= 0x4000;
            D_00138014 |= 0x4000;
            D_00138014 &= ~0xFF;
            D_00138014 |= D_0013815C;
        }
    }
    return r;
}

s32 func_000BAF0C(void) {
    s16 i;
    u8 a[6];

    for (i = 0; i < 4; i++) {
        a[i] = D_00137FA2[i] & ((u8 *)&D_00137FA8)[i];
    }
    for (i = 0; i < 2; i++) {
        (a + 4)[i] = D_00137FA6[i] & (&D_00137FAC)[i];
    }
    if (a[2] != 0 || a[3] != 0) {
        if (((a[3] & 0x60) && (a[4] + a[5]) != 0) || ((a[3] & 0x9F) + a[2]) != 0) {
            if ((a[3] & 2) && (D_00137FA6[0] & 0xF)) {
                if (a[4] & 0xF) {
                    return 1;
                }
                return -1;
            }
            if (D_00137F8C == 0 && ((*(u8 *)&D_00137FA8) & 1) && a[2] == 0) {
                return -1;
            }
            if (a[2] & 1) {
                if ((!(D_00137FA9 & 0x10) && ((D_00137FA9 & D_00137F8A) & 0xFF)) || (a[2] & 0xFE) || a[3]) {
                    return 1;
                }
                return -1;
            }
            if (D_00137F92 != 0 && (D_00137FA2[0] & 2) != ((*(u8 *)&D_00137FA8) & 2)) {
                return -1;
            }
            return 1;
        }
    }
    return -1;
}

extern s16 D_00138016;
extern u8 D_00137F9A[];
extern u8 D_000DB3C4[];
extern s32 func_000BB1A8(void);

s32 func_000BB1A8(void) {
    s16 r;
    s16 t;
    D_00138016 = 0;
    (*(s16*)&D_00137FCE) = 0;
    t = func_000BB814(0x80);
    if (t == 1) {
        switch (D_00137F96) {
        case 1:
            if (func_000BB814(0x100) == 1) func_000AF91C((s32)D_000DB3C4, (s32)D_00137F9A);
            else func_000AF91C((s32)((u8 *)&D_000DB3B8), (s32)D_00137F9A);
            r = 1; goto done;
        case 2:
            if ((*(s16*)&D_00138012) != 0) { r = -1; goto done; }
            D_00138016 = (*(u16*)D_00137F90) - (*(u16*)&D_00137F8E) + 1;
            func_000AFD50(1, D_00137F8E, D_00138016, (s32)((u8*)&D_00137FD4), (s32)&(*(s16*)&D_00138018));
            ((u8*)&D_00137FD4)[(*(s16*)&D_00138018)] = 0;
            func_000AF7DC((s32)((u8*)&D_00137FAC), 2);
            if (func_000BB814(0x100) == 1) func_000AF91C((s32)D_000DB3C4, (s32)((u8*)&D_00137FA8));
            else func_000AF91C((s32)((u8 *)&D_000DB3B8), (s32)((u8*)&D_00137FA8));
            r = func_000BAF0C(); goto done;
        case 3:
            r = -1; goto done;
        default:
            r = -1;
        }
    done:
        return r;
    }
    if (t == -1) return 0;
    return -1;
}

extern s32 D_000DB3B8[];
extern s16 D_00137F8E;
extern u8 D_00137BF0[];

s32 func_000BB3D4(s16 arg0) {
    func_000AF91C((s32)&D_000DB3B8[arg0], (s32)&D_00137FA8);
    (*(s16*)&D_00138018) = func_000B0380(1, (s32)&D_00137BF0[D_00137F8E], 1, (s32)&D_00137FD4);
    (&D_00137FD4)[(*(s16*)&D_00138018)] = 0; return func_000BAF0C();
}

struct SB470 { u8 _0[0xE]; u8 bE; u8 _f[5]; u8 b14; u8 _15[15]; };
extern s16 D_001358E4;
extern struct SB470 D_00134AC8[];
extern s16 D_00135942;
extern u8 D_00134AFA;
extern s32 func_000BB470(void);

s32 func_000BB470(void) {
    s16 v;
    s32 ret;
    if ((*(s16*)D_00135946) == 0 && ((struct SB470 *)(D_001358E4 * 36 + (s32)D_00134AC8))->b14 != 0x10) {
        if ((s16)((*(u16*)D_00135948) = func_000BB5D0()) > 0) {
            v = D_00108A8F[(*(s16*)D_00135948)];
            if (v < D_00135942 && (D_001358E4 == 1 || (u8)(((struct SB470 *)(D_001358E4 * 36 + (s32)D_00134AC8))->bE + (u8)v) > D_00134AFA)) {
                (*(u16*)D_00135940) = v;
                D_001358EE = 0;
                (*(u16*)D_00135946)++;
                ret = 1; goto end;
            }
        } else {
            (*(s16*)D_00135948) = 0;
        }
    }
    ret = 0;
end:
    return ret;
}

extern s16 D_00137F8E;
extern s16 D_001358E8, D_00136CD6;

s16 func_000BB5D0(void) {
    s16 r;
    s16 t;
    t = -1;
    D_00137F8E = (*(u16*)D_00137F90) = (u16)D_001358E8 + (u16)D_00136CD6;
    r = 1;
    while (1) {
        if (!((*(s16*)D_00137F90) + 1 < (*(s16*)&D_00136CDA))) {
            r = -1; break;
        }
        r = ((s16 (*)(void))func_000BB6C4)();
        if (r != 0) {
            if (r == 0xB) {
                t = r;
            } else {
                break;
            }
        }
        (*(u16*)D_00137F90)++;
    }
    if (r <= 0 && t != -1) {
        r = t;
    }
    return r;
}


s32 func_000BB6C4(void) {
    s16 i, v, r;
    u8 buf[0x20];
    s32 ret;
    i = (*(u16*)D_00137F90) - (*(u16*)&D_00137F8E) + 1;
    func_000AF820(i, D_00137F8E + D_00137BF0, buf);
    buf[i] = 0;
    r = -1;
    for (i = 0; i < 9; i++) {
        v = func_000AFADC(buf, D_000DB920 + i * 6);
        if (v == 1) {
            ret = (s16)(i + 1); goto end;
        }
        if (v == 0) {
            if (i == 0 || i == 1) {
                r = 0;
            } else {
                ret = 0; goto end;
            }
        }
    }
    ret = r;
end:
    return ret;
}

struct W5 { u16 pad[5]; u16 v; };

s16 func_000BB814(s16 arg0) {
    s16 r;
    s16 i;
    r = 0;
    for (i = (*(u16*)&D_00137F8E); i < (*(s16*)D_00137F90) + 1; i++) {
        if ((s16)(((struct W5 *)(i * 2 + (s32)((u16*)D_00137C4C)))->v & arg0)) {
            if (r == -1 || r == 2) {
                r = -2; break;
            }
            r = 1;
        } else {
            if (r == 1 || r == 2) {
                r = 2;
            } else {
                r = -1;
            }
        }
    }
    return r;
}

extern u8 D_00137BEF;
struct S92C { u8 _0; u8 f1; u8 f2; u8 _3[0x16]; u8 f19; };
extern u8 D_0013808C;
extern s16 D_00136CD6;
extern s16 D_001358E8;

void func_000BB92C(s32 a) {
#define P ((struct S92C *)a)
    if (D_00136CD6 + D_001358E8 + P->f2 < (*(s16*)&D_00136CDA) || D_0013808C == 1) {
        if (P->f1 & 0x20) {
            func_000BBAF4(a);
        }
        while (P->f19) {
            func_000C3014(a);
        }
    } else if (P->f19 && (&D_00137BEF)[(*(s16*)&D_00136CDA)] == 0xB6) {
        func_000C3014(a);
    }
#undef P
}

struct S_36 { u8 _0[10]; u8 a; u8 _1[2]; u8 b; u8 _2[22]; };
extern u8 D_00134B5C[];
extern u8 D_00134B5D[];
extern u16 D_00138012;

s32 func_000BBA24(s16 arg0) {
    s16 t;
    if (D_00138012 & 0x200) {
        t = 0;
    } else {
        t = (s16)(((struct S_36 *)(arg0 * 36 + (s32)D_00134B5C))->a - ((struct S_36 *)(arg0 * 36 + (s32)D_00134B5D))->b) * 2;
    }
    if ((*(s16*)&D_00138018) + t >= 0x3D) {
        return -1;
    }
    return 1;
}

void func_000BBAF4(s32 arg0) {
    func_000AF7DC(arg0, 0x24);
}

struct Q_BBB28_S { u8 pad[8]; u8 b8, b9, bA; u8 pad2[25]; };
extern u16 D_00135952;
extern s16 D_001358E6;
extern s16 func_000BBB28(void);

s16 func_000BBB28(void) {
    s16 i;
    s16 k;
    s16 r;
    u8 m;
    k = i = r = D_00135952;
    m = ((struct Q_BBB28_S *)(i * 36 + (s32)((struct Q_BBB28_S*)D_00134B5C)))->bA;
    for (;; i++) {
        if (i >= (*(s16 *)&D_00135954)) {
            if (k == D_001358E6) k++;
            func_000AF7DC((s32)&((struct Q_BBB28_S *)&D_00134B64)[k], 0x24);
            r = k; break;
        }
        if (!((struct Q_BBB28_S *)(i * 36 + (s32)((struct Q_BBB28_S*)D_00134B5C)))->b8) {
            func_000AF7DC((s32)&((struct Q_BBB28_S *)&D_00134B64)[i], 0x24);
            r = i; break;
        }
        if (((struct Q_BBB28_S *)(i * 36 + (s32)((struct Q_BBB28_S*)D_00134B5C)))->bA < m && i != D_001358E6) {
            k = i;
            m = ((struct Q_BBB28_S *)(i * 36 + (s32)((struct Q_BBB28_S*)D_00134B5C)))->bA;
        }
    }
    return r;
}

extern s16 D_00137BEE;

s16 func_000BBCE8(s16 arg0, s16 arg1) {
    s16 i;
    s16 cnt;
    s16 r;
    cnt = 0;
    i = 0;
    while (i < arg1) {
        r = func_000BBDBC(arg0 + i);
        if (r == 0) {
            if (D_00137BEE != 0) {
                cnt++;
            }
        } else if (r == 1) {
            cnt++;
        }
        i++;
    }
    return cnt;
}

extern u8 D_000DB9C0[];

s16 func_000BBDBC(s16 arg0) {
    s16 i;
    s16 r;
    u8 c;
    r = 0;
    if (arg0 < (*(s16*)&D_00136CDA)) {
        c = D_00137BF0[arg0];
        if (c != 0xAF) {
            for (i = 0; i < 11; i++) {
                if (c <= D_000DB9C0[i]) {
                    break;
                }
            }
            if (c == D_000DB9C0[i]) {
                r = -1;
            } else {
                r = 1;
            }
        } else {
            r = 1;
        }
    }
    return r;
}

s32 func_000BBEB4(u8 *arg0, u8 *arg1, s16 *arg2) {
    s16 i;
    u8 c;
    s32 r;
    i = 0;
    for (i = 0;; i++) {
        c = (arg1[i] & 0xF0) == 0x80 ? 0 : arg1[i];
        if (arg0[i] > c) {
            r = 1; break;
        }
        if (arg0[i] < c) {
            r = -1; break;
        }
        if (c == 0) {
            *arg2 = i;
            r = 0; break;
        }
    }
    return r;
}

s32 func_000BBFB4(u8 *arg0, u8 *arg1) {
    s16 i;
    u8 c;
    s32 r;
    i = 0;
    for (i = 0;; i++) {
        c = (arg1[i] & 0xF0) == 0x80 ? 0 : arg1[i];
        if (arg0[i] > c) {
            r = -1; break;
        }
        if (arg0[i] < c) {
            if (arg0[i] == 0) {
                r = 0; break;
            }
            r = -1; break;
        }
        if (c == 0) {
            r = 1; break;
        }
    }
    return r;
}

extern u8 D_0013596A[];
extern s16 func_000BC0C8(s16);

s16 func_000BC0C8(s16 a) {
    u8 buf[0x40];
    u8 *p;
    s16 lo, hi, mid, r, o, x, k;
    p = 0;
    func_000AF820((*(s16*)D_00137F90) - D_00137F8E + 1, D_00137BF0 + D_00137F8E, buf);
    buf[(*(s16*)D_00137F90) - D_00137F8E + 1] = 0;
    k = 4;
    if (a == 1) k += 2;
    mid = 0;
    lo = D_00108B04[a];
    hi = D_00108B06[a] - 1;
    x = -1;
    for (;;) {
        if (lo > hi) break;
        mid = (lo + hi) >> 1;
        p = D_0010A298 + D_000DE3C4[mid];
        r = func_000BBEB4(buf, p, &o);
        if (r < 0) {
            hi = mid - 1;
        } else if (r > 0) {
            lo = mid + 1;
        } else {
            x = 1;
            break;
        }
    }
    if (x == -1) {
        D_00135968 = -1;
        if (lo < 0x19A) {
            if (func_000BBFB4(buf, D_0010A298 + D_000DE3C4[lo]) == 0) x = 0;
        }
    } else {
        x = p[o] & 0xF;
        func_000AF820(k * x, p + o + 1, D_0013596A);
        if (mid != hi) {
            D_00135968 = -1;
            if (func_000BBFB4(buf, D_0010A298 + D_0010B4FE[mid]) == 0) D_00135968 = 0;
        } else {
            D_00135968 = -1;
        }
    }
    return x;
}

struct Q98_S { u8 b0, b1, p2[4], b6, p7[8], bF, p10[0xD], b1D; };
extern u8 D_0013594A;
extern u8 D_0013594D;
extern void func_000BC398(void);

void func_000BC398(void) {
    struct Q98_S *p;
    s16 i;
    s16 n;
    s16 t;
    u8 m;
    p = (struct Q98_S *)(D_001358E6 * 36 + (s32)((u8 *)&D_00134B64));
    D_00137F8E = p->b6 + (*(u16*)&D_00136CD6) + (*(u16*)&D_001358E8);
    (*(s16*)D_00137F90) = p->b1D + (*(u16*)&D_00136CD6) + (*(u16*)&D_001358E8) - 1;
    m = p->bF;
    if (p->b1 == 0x30) {
        (*(u16*)&D_00137F8E) = (*(u16*)&D_00137F8E) - 1;
        if (D_00137BF0[D_00137F8E] == 0xDE) (*(u16*)&D_00137F8E) = (*(u16*)&D_00137F8E) - 1;
    }
    n = ((s16(*)(s32))func_000BC0C8)(0);
    if (n > 0) {
        for (i = 0; i < n; i++) {
            func_000AF91C(i * 4 + (s32)D_0013596A, (s32)&D_0013594A);
            if (p->b1 == 0x30) t = ((u8)(D_0013594A & m) & 0x90) != 0;
            else t = ((u8)(D_0013594A & m) & 0x6F) != 0;
            if (t && ((u8)(D_0013594A & m) & 2) && p->b6 == 1 && ((u8*)&D_00137BEF)[D_00137F8E] == 0xB2 && !(D_0013594D & 0x20)) t = 0;
            if (t) func_000C09E0(2);
        }
    } else if (n < 0) {
        p->b0 = 0x20;
    }
}

struct S_BC610 { u8 b0; s8 b1; u8 b2; u8 _3[3]; u8 b6; u8 b7; u8 b8; u8 _9[5]; u8 bE; u8 bF; u8 b10; u8 b11; s8 b12; u8 _13[5]; u8 b18; u8 _19[1]; u8 b1A; u8 _1b[2]; u8 b1D; u8 b1E; u8 b1F; u8 b20; u8 _21[3]; };
extern struct S_BC610 D_00134B64[];
extern struct S_BC610 *D_00135934;
extern s16 D_001358E6;
extern u16 D_0013592C;
extern u16 D_00135932;
extern u8 D_00135927;
extern u16 D_00135924;
extern u16 D_0013592E;

void func_000BC610(void) {
    D_00135934 = (struct S_BC610 *)(D_001358E6 * 0x24 + (s32)D_00134B64);
    D_00135932 = D_0013592C;
    D_00135927 = 0;
    D_00135924 = 0;
    D_0013592E = 0, func_000BC69C();
    func_000BC9B8();
    func_000BC7C0();
}

struct B69C { s8 _0; s8 b1; };
extern u8 D_00135928, D_00135929, D_0013592A;

void func_000BC69C(void) {
    u8 buf[0x10];
    func_000AF820(9, (s32)D_00135934 + 0xC, (s32)buf);
    D_00135928 = buf[3];
    D_00135929 = 0;
    if (buf[2] & 4) {
        D_00135929 |= 0x10;
    }
    if (buf[2] & 9) {
        D_00135929 |= 0x20;
    }
    if (buf[2] & 0xF0) {
        D_00135929 |= 0x40;
    }
    if (buf[2] & 2) {
        D_00135929 |= 0x80;
    }
    D_0013592A = buf[6];
    if (D_00135934->b1 < 0 && (buf[3] & 0xF)) {
        D_0013592A = 1;
    }
}

struct S7C0 { u8 b0; s8 b1; u8 b2; u8 _3[0xD]; u8 b10; u8 b11; u8 _12[6]; u8 b18; u8 _19[1]; u8 b1A; u8 _1b[2]; u8 b1D; u8 b1E; u8 b1F; u8 b20; };
extern u16 D_0013592E;
extern void func_000BC7C0(void);

void func_000BC7C0(void) {
    if ((*(s16*)&D_0013592E) == 0) {
        (*(struct S7C0 **)&D_00135934)->b0 = 0x20; goto fin;
    }
    (*(struct S7C0 **)&D_00135934)->b1E = (*(u8*)&D_00135932);
    if ((*(s16*)&D_0013592C) == 0) {
        (*(struct S7C0 **)&D_00135934)->b1F = 0x59;
    } else {
        (*(struct S7C0 **)&D_00135934)->b1F = (*(u8*)&D_0013592C) - 1;
    }
    (*(struct S7C0 **)&D_00135934)->b20 = (*(struct S7C0 **)&D_00135934)->b1D;
    if (D_0013592E & 2) {
        (*(struct S7C0 **)&D_00135934)->b2 = (*(struct S7C0 **)&D_00135934)->b1D;
        func_000AF820(4, D_00136F3E + (*(s16*)D_00135930) * 16, (u8 *)(*(struct S7C0 **)&D_00135934) + 0x19);
        func_000AF820(4, D_00136F42 + (*(s16*)D_00135930) * 16, (u8 *)(*(struct S7C0 **)&D_00135934) + 8);
        if ((*(struct S7C0 **)&D_00135934)->b1 < 0) {
            func_000AF820(6, (u8 *)(*(struct S7C0 **)&D_00135934) + 0x10, (u8 *)(*(struct S7C0 **)&D_00135934) + 0x12);
            (*(struct S7C0 **)&D_00135934)->b10 = D_00135938;
            (*(struct S7C0 **)&D_00135934)->b11 = D_00135939;
            if ((*(struct S7C0 **)&D_00135934)->b1A == 0) {
                (*(struct S7C0 **)&D_00135934)->b18 = D_0013593A;
            }
        }
    }
fin:
    if ((*(struct S7C0 **)&D_00135934)->b1 & 0x40) {
        (*(struct S7C0 **)&D_00135934)->b0 = 0x20;
    }
}

struct Q_BC9B8_S { u8 pad[7]; u8 b7; u8 b8; u8 pad2[0x15]; u8 b1E; u8 b1F; u8 b20; };
extern u8 D_00135914[];
extern void func_000BC9B8(void);

void func_000BC9B8(void) {
    s16 i;
    s16 m;
    s16 k;
    if ((*(struct Q_BC9B8_S **)&D_00135934)->b20) {
        i = (*(struct Q_BC9B8_S **)&D_00135934)->b1E;
        k = (*(struct Q_BC9B8_S **)&D_00135934)->b1F;
        if (i > k) m = 0x59; else m = k;
        D_00135939 = 0;
        D_00135938 = 0;
top:
        while (i <= m) {
            func_000AF820(0x10, &D_00136F36[i * 16], D_00135914);
            func_000BCCE0();
            i++;
        }
        if (m == 0x59 && k != 0x59) { m = k; i = 0; goto top; }
    } else {
        ((void(*)(u8 *,s32))func_000AF7DC)(D_00135914, 0x10);
        D_00135915 = (*(struct Q_BC9B8_S **)&D_00135934)->b7;
        D_00135916 = 2;
        D_00135920 = (*(struct Q_BC9B8_S **)&D_00135934)->b8, func_000BCCE0();
    }
}

struct Q_BCB20_S { u8 b0, b1, b2, b3, b4, b5; u16 h6; u8 b8, b9, bA, bB, bC, bD, bE, bF; };
struct Q_BCB20_G { u8 pad[0x1D]; u8 b1D; };
extern u8 D_0013591C[];

void func_000BCB20(s16 a) {
    struct Q_BCB20_S *p = (struct Q_BCB20_S *)((*(s16*)&D_0013592C) * 16 + (s32)((struct Q_BCB20_S*)D_00136F36));
    func_000AF820(6, (s32)D_00135914, (s32)p);
    p->b3 = a;
    p->h6 = D_00135924;
    if (a) {
        func_000AF820(7, (s32)D_0013591C, (s32)p + 9);
        p->b8 = (*(struct Q_BCB20_G **)&D_00135934)->b1D + D_00135927;
        p->bC = D_00135926;
        D_0013592E |= 2;
        (*(u16*)D_00135930) = D_0013592C;
        (*(s16*)&D_0013592C) = D_0013592C + 1;
        if ((*(s16*)&D_0013592C) == 0x5A) (*(s16*)&D_0013592C) = 0;
        func_000AF820(0x10, (s32)p, (*(s16*)&D_0013592C) * 16 + (s32)((struct Q_BCB20_S*)D_00136F36));
        p->b3 = 0;
    } else {
        func_000AF820(8, (s32)D_0013591C, (s32)p + 8);
        D_0013592E |= 1;
    }
    D_00135927 = 0;
    (*(s16*)&D_0013592C) = D_0013592C + 1;
    if ((*(s16*)&D_0013592C) == 0x5A) (*(s16*)&D_0013592C) = 0;
}

struct S_D7794 { u8 _0[0x1D]; u8 f1D; u8 _1E[2]; u8 f20; };
extern u8 D_00135915, D_00135916, D_00135917, D_00135918, D_00135919, D_0013591A, D_0013591B;
extern u8 D_0013594B;
extern u8 D_0013594F;
extern u8 D_0013593A;
extern s16 D_00135968;
s16 func_000BC0C8(s16);
s32 func_000BCF0C(void);

void func_000BCCE0(void) {
    s16 n;
    s16 i;

    if (D_00135917 != 0) {
        D_00135915 = D_00135934->b20;
        D_00135918 = D_0013591A;
        D_00135919 = D_0013591B;
        D_00135916 = D_00135917;
        D_00135917 = 0;
        D_0013591A = 0;
        D_0013591B = 0;
    }
    D_00137F8E = (u16)(D_00135915 + (u16)D_00136CD6) + (u16)D_001358E8;
    (*(s16 *)D_00137F90) = (u16)(D_00135934->b1D + (u16)D_00136CD6) + (u16)D_001358E8 - 1;
    n = func_000BC0C8(1);
    if (n > 0) {
        for (i = 0; i < n; i++) {
            func_000AF820(6, (s32)(D_0013596A + i * 6), (s32)&D_0013594A);
            D_00135924 = D_0013594A + (u16)((u16)(D_0013594B << 8) & (u16)0xFF00);
            if (!(D_0013594D & 1)) {
                D_0013594D &= (u8)~0x24;
            }
            if (func_000BCF0C() != 0) {
                func_000BCB20(1);
                D_0013593A = D_0013594F; break;
            }
            if (i == n - 1) {
                func_000BCB20(0);
            }
        }
    } else if (D_00135968 == 0 || n == 0) {
        func_000BCB20(0);
    }
}

struct S_D79C0 {
    u8 _00;
    s8 f01;
    u8 _02[0xE];
    u8 f10;
    u8 f11;
};
extern u8 D_00135926;
extern u8 D_00135927;
extern u8 D_00135916;
extern u8 D_00135929;
extern u8 D_0013594C;
extern u8 D_00135928;
extern u8 D_0013594E;
extern u8 D_00135938;
extern u8 D_00135939;
extern u8 D_00135918;
extern u8 D_00135919;
extern u8 D_0013594B;
extern u8 D_000DB9F4[];
extern u8 D_000DBBE8[];
extern u16 D_000DBDDC[];
extern u8 D_000DC1C4[];
s16 func_000BD2E4(void);

s32 func_000BCF0C(void) {
    s16 ret;
    s16 bit;
    s16 lo;
    s16 hi;
    s16 v2;
    s16 v1;
    u8 m2;
    u8 m1;

    ret = 0;
    D_00135926 = 0;
    D_00135927 = 0;
    if (D_00135916 & 2) {
        m1 = D_00135929 & D_0013594C;
        m2 = D_00135928 & D_0013594E;
        if (func_000BD224(m1, m2) != 0 && func_000BD2E4() != 0) {
            ret = 1;
            if (D_00135934->b1 < 0) {
                D_00135938 = D_0013594C;
                D_00135939 = D_0013594E;
            }
        }
    } else {
        v1 = D_00135918 + ((D_00135919 << 8) & (u16)0xFF00);
        v2 = D_0013594A + ((D_0013594B << 8) & (u16)0xFF00);
        lo = D_000DB9F4[v1];
        hi = D_000DBBE8[v1];
        if (lo > hi) {
            hi += 0x100;
        }
        if (lo <= v2 && hi >= v2 && (lo != 0xFF || hi != 0xFF)) {
            if (!(D_0013592E & 2)) {
                D_00135938 = D_00135934->b10;
                D_00135939 = D_00135934->b11;
            }
            bit = D_000DBDDC[v1] - lo + v2;
            ret = (D_000DC1C4[(s16)(bit / 8)] & (0x80 >> (s16)(bit % 8))) != 0;
        }
    }
    if (ret != 0) {
        D_00135926 = D_0013594D;
        if (!(D_00135926 & 1) && (D_00135926 == 0x80 || D_00135926 == 8 || (D_00135926 & 2))) {
            D_00135927 = 0x40;
        }
    }
    return ret;
}

extern u8 D_0013592A, D_0013594F;

s16 func_000BD224(u8 arg0, u8 arg1) {
    s16 r = 0;
    if (arg0) {
        r = 1;
    } else if (arg1) {
        if ((u8)(D_0013592A & D_0013594F) & 0xFD) {
            if (arg1 & 0xBC) {
                r = 1;
            } else if ((D_0013592A & 2) == (D_0013594F & 2)) {
                r = 1;
            }
        }
    }
    return r;
}

struct S_D7D98 {
    u8 _00[6];
    u8 f06;
    u8 f07;
    u8 _08[6];
    u8 f0E;
    u8 f0F;
    u8 f10;
    u8 f11;
    s8 f12;
};
extern u8 D_00137BF1[];

s16 func_000BD2E4(void) {
    s16 ret;
    s16 diff;
    u8 f4;
    u8 c0;
    u8 c1;
    u8 c2;

    ret = 1;
    if (D_00137F8E > 0) {
        c0 = (&D_00137BEF)[D_00137F8E];
    } else {
        c0 = 0;
    }
    c1 = D_00137BF0[D_00137F8E];
    if (D_00137F8E < (s16)D_00137E22 - 1) {
        c2 = D_00137BF1[D_00137F8E];
    } else {
        c2 = 0;
    }
    diff = D_00135934->b7 - D_00135934->b6;
    f4 = D_00135934->bF;
    if (((f4 & 8) && diff == 1) || ((s8)f4 < 0 && diff == 0)) {
        if (c0 != 0xBB && (c1 == 0xBE || c1 == 0xDA)) {
            ret = 0;
        } else if (c0 == 0xBB && c1 == 0xC5) {
            ret = 0;
        } else if (c0 == 0xBE && c1 == 0xC5) {
            ret = 0;
        } else if (c0 != 0xBE && c1 == 0xD7 && c2 == 0xDA) {
            ret = 0;
        } else if (c0 != 0xBE && c1 == 0xC7) {
            ret = 0;
        } else if (c0 != 0xBE && c1 == 0xBD && c2 == 0xDE) {
            ret = 0;
        } else if (c0 != 0xBE && c1 == 0xDD) {
            ret = 0;
        } else if (c0 != 0xBC && c1 == 0xCF && c2 == 0xB2) {
            ret = 0;
        } else if (c0 != 0xBC && c1 == 0xD6 && c2 == 0xB3) {
            ret = 0;
        } else if (c0 == 0xBD && c1 == 0xBC) {
            ret = 0;
        }
    } else if ((f4 & 2) && diff == 2 && c0 != 0xB8 && c1 == 0xC3) {
        ret = 0;
    } else if ((f4 & 2) && diff == 1 && c0 == 0xB7 && c1 == 0xDD) {
        ret = 0;
    } else if (f4 & 0x40) {
        if (diff == 1 && (D_00135934->b10 & 8) &&
            D_00135934->b12 < 0 && c0 == 0xBB && c1 == 0xDD && c2 != 0xCA) {
            return 0;
        }
        if (diff == 1 && (D_00135934->b11 & 4) &&
            D_00135934->b12 < 0 && c0 == 0xDD) {
            if (c1 == 0xC5) {
                if (c2 == 0xB2 || c2 == 0xB7 || c2 == 0xB8 || c2 == 0xB6) {
                } else if (c2 == 0xB9) {
                } else {
                    goto chk_c8;
                }
            } else {
            chk_c8:
                if (c1 == 0xC8 && c2 == 0xB4) {
                } else {
                    return 0;
                }
            }
        }
        if (diff == 1 && (D_00135934->b10 & 0x40) &&
            (D_00135934->b12 & 0x20) && c0 == 0xB3 && c1 == 0xB6 && c2 == 0xB2) {
            return 0;
        }
    } else if (D_00135934->bE & 0xD) {
        if (c0 != 0xDD && c1 == 0xC0 && c2 == 0xD7) {
            return 0;
        }
    } else if ((f4 & 0x20) && diff == 0 && (D_00135934->b12 & 0x40)) {
        if (c0 == 0xCB || c0 == 0xB2) {
            if (c1 == 0xC3 && c2 == 0xDE) {
                return 0;
            }
            if (c1 == 0xC1 && c2 == 0xCF) {
                return 0;
            }
            if (c1 == 0xC3 && c2 == 0xDD) {
                return 0;
            }
        }
    }
    return ret;
}

struct S_D8434 {
    u8 _0[2]; u8 f02; u8 f03; u8 f04; u8 f05; u8 f06;
    u8 _7[5]; u8 f0C[4]; u8 _10[0x12]; u8 f22; u8 _23;
};
struct S_D8434_A { u8 _0[0xA]; s16 f0A; };
struct S_D8434_36A { u8 _0[0xA]; u8 f0A; u8 _B[0x19]; };
struct S_D8434_36E { u8 _0[0xE]; u8 f0E; u8 _F[0x15]; };
struct S_D8434_36_15 { u8 _0[0x15]; u8 f15; u8 _16[0xE]; };
struct S_D8434_36D { u8 _0[0xD]; u8 f0D; u8 _E[0x16]; };
extern s16 D_001358E4, D_00135944, D_00135956, D_00135958;
extern u8 D_0013593B[], D_001358F0[], D_001358F2, D_0013595A[];
extern u8 D_001346E4[];
extern u8 D_00134AD8[], D_00134B5C[], D_00134B5D[];
extern u8 D_00134AFA, D_00134AFE, D_00134B06, D_00134B11, D_00134B1E;
extern u16 D_00135954;
extern u8 D_00134924, D_0013499E, D_00134A18;
extern s16 D_00134A92;
extern u8 D_00134A94[];
void func_000BF74C(s16, s16);
void func_000C21BC(void *);
s32 func_000BBA24(s16);
s32 func_000BE48C(s16);

s32 func_000BD980(s16 arg0, s16 arg1) {
    struct S_D8434 *f04;
    s16 f08;
    s16 f0A;
    s16 f0C;
    s16 f0E;
    s16 f10;
    s16 f12;
    s16 f14;
    s16 f16;
    s16 f18;
    s16 f1A;
    s16 f1C;
    s16 f1E;
    u8 *f20;
    s16 f24;
    s16 f26;

    f1A = 0;
    while (1) {
        f1E = 0;
        f0E = 0;
        f1C = 0;
        f08 = D_00135954 - 1;
        f0A = 0;
        for (; f08 >= (s16)D_00135952; f08--) {
            f04 = (struct S_D8434 *)(f08 * 0x24 + (s32)D_00134B64);
            f20 = f04->f0C;
            if (f04->f02 == 0) {
                continue;
            }
            while (arg0 <= f04->f02) {
                func_000C3014((s32)f04);
            }
            f10 = (u16)((u16)D_00136CD6 + (u16)D_001358E8) + f04->f02;
            if (((struct S_D8434_A *)(f10 * 2 + (s32)&D_00137E1C))->f0A == -1 && f10 < (*(s16 *)&D_00136CDA)) {
                func_000C3014((s32)f04);
            }
            func_000C21BC(f04);
            if (f20[2] == 0 && f20[3] == 0) {
                continue;
            }
            f14 = f04->f02;
            f0C = f04->f06;
            f16 = f04->f22;
            if (f14 > f0A) {
                f0A = f14;
                f1A = f16;
                if (f04->f03 != 0) {
                    f1C = f0C;
                    f1E = f04->f05 + f04->f04;
                } else {
                    f0E = f0C;
                }
                func_000BF74C(0, f08);
                func_000AF91C((s32)f20, (s32)D_0013593B);
            } else if (f0A == f14 && f0A > 0) {
                if (f04->f03 != 0) {
                    if (f0C > f1C) {
                        f1C = f0C;
                        f1E = f04->f05 + f04->f04;
                    }
                } else if (f0C > f0E) {
                    f0E = f0C;
                    f1A = f16;
                }
                func_000BF74C(1, f08);
                for (f18 = 0; f18 < 4; f18++) {
                    D_0013593B[f18] |= f20[f18];
                }
            }
        }
        f04 = (struct S_D8434 *)(D_001358E4 * 0x480 + (s32)D_001346E4);
        f20 = f04->f0C;
        f14 = f04->f02;
        if (D_00135944 == 0 && (D_001358E4 == 1 || D_001358E4 == 3) && f04->f06 == 0 && f14 != 0 && f14 < arg0) {
            D_00138012 = -0x8000;
            (*(u8 *)&D_00137FD4) = 0;
            func_000AF7DC((s32)D_001358F0, 4);
            D_001358F2 = 8;
            D_00135958 = D_001358E4 * 0x20 - 0x20;
            D_00135956 = 3;
            func_000AF91C((s32)D_001358F0, (s32)D_0013595A);
            return D_00135958;
        }
        f18 = 0;
        f08 = 0;
        if (D_001358E4 >= 2) {
            f08 = D_00134AFA;
            f18 = D_00134B1E;
            if (D_00134A92 != -1) {
                f08 += ((struct S_D8434_36A *)D_00134B5C)[D_00134A92].f0A;
            }
            if ((*(s16 *)D_00134A94) != -1) {
                f18 += ((struct S_D8434_36A *)D_00134B5C)[(*(s16 *)D_00134A94)].f0A;
            }
            f08 = f08 > f18 ? f08 : f18;
        }
        f14 = ((struct S_D8434_36E *)D_00134AC8)[D_001358E4].f0E;
        if (f0A == 0 || (D_00135944 == 0 && (s16)(f14 + f0A) < f08)) {
            f24 = 0;
            f18 = func_000AF598((u8 *)&D_00134924);
            if ((f18 == 6 || (f18 == 4 && D_00134B11 != 0)) && (D_00134B06 & 8)) {
                if (D_001358E4 == 2) {
                    f24 = func_000AF598((u8 *)&D_0013499E);
                } else if (D_001358E4 == 3) {
                    f24 = func_000AF598((u8 *)&D_00134A18);
                }
            }
            if (f0A != 0 && f24 == 4 && ((struct S_D8434_36_15 *)D_00134AD8)[D_001358E4].f15 == 0 &&
                (u8)(f14 + f0A) > D_00134AFA) {
                goto do_match;
            }
            if (D_001358E4 == 2) {
                f26 = (u16)D_00136CD6 + D_00134AFA;
                if ((D_00134B06 & 8) && D_00134AFE >= 2 && D_00134AFA - D_00134AFE == 2 &&
                    D_00137BF0[f26 - 2] == 0xC9 && D_00137BF0[f26 - 1] == 0xC6 &&
                    ((struct S_D8434_36A *)D_00134B5C)[D_00134A92].f0A == 3 &&
                    D_00137BF0[f26] == 0xCE && D_00137BF0[f26 + 1] == 0xDD && D_00137BF0[f26 + 2] == 0xB9) {
                    goto do_match;
                }
                if ((D_00134B06 & 8) && D_00134AFE >= 2 && D_00134AFA - D_00134AFE == 2 &&
                    D_00137BF0[f26 - 2] == 0xC6 && D_00137BF0[f26 - 1] == 0xCA &&
                    ((struct S_D8434_36D *)D_00134B5D)[D_00134A92].f0D == 5 &&
                    D_00137BF0[f26] == 0xC5 && D_00137BF0[f26 + 1] == 0xB6 && D_00137BF0[f26 + 2] == 0xDE &&
                    D_00137BF0[f26 + 3] == 0xBB && D_00137BF0[f26 + 4] == 0xB7) {
                    goto do_match;
                }
                return -1;
            }
            return -1;
        }
    do_match:
        if (f0E == 0 && f1C != 0) {
            f0E = f1C;
        } else {
            f1E = 0;
        }
        f12 = func_000BFC6C(f1E, f0E, f1A);
        if (f12 != -1 && func_000BBA24(f12) > 0) {
            return f12;
        }
        f12 = func_000BFCD0(f1E, f0E, f1A);
        if (f12 != -1) {
            if (func_000BBA24(f12) > 0) {
                return f12;
            }
            arg0 = f0A; continue;
        }
        f12 = func_000BFD34(f1E, f0E, f1A);
        if (f12 != -1) {
            if (func_000BBA24(f12) > 0) {
                return f12;
            }
            arg0 = f0A; continue;
        }
        f12 = func_000BE48C(arg1);
        if (f12 != -1 || D_00137BEE == 3) {
            if (func_000BBA24(f12) > 0) {
                return f12;
            }
        }
        arg0 = f0A;
    }
}

struct S_D8F40 {
    u8 _0[3];
    u8 f03;
    u8 _4[2];
    u8 f06;
    u8 _7[5];
    u8 f0C[0x16];
    u8 f22;
};
extern u8 D_000DB8A8[][10];
extern u8 D_0013593B[];
extern s16 D_00135960;
extern u8 D_001358F4[];
s32 func_000BF6A0(u8 *, s16);
s32 func_000BEA34(s16, s16);
s32 func_000BE7C8(s16);

s32 func_000BE48C(s16 arg0) {
    struct S_D8F40 *p;
    s16 val;
    s16 target;
    s16 j;
    s16 i;
    s16 phase;
    s16 sv10;
    s16 flag;
    u8 sv18;
    u8 sv0E;

    phase = 0;
    flag = 0;
    sv18 = D_00137F94[0];
    sv0E = D_00137F8A;
    sv10 = D_00137F8C;
retry:
    target = 0;
    for (j = 0; j < 10; j++) {
        val = D_000DB8A8[arg0][j];
        if (phase == 0 && val >= 0xC) {
            continue;
        }
        if (func_000BF6A0(D_0013593B, val) == 0) {
            continue;
        }
        for (i = 0; i < (*(s16 *)D_00135950); i++) {
            D_001358E6 = D_001358F4[i];
            p = (struct S_D8F40 *)(D_001358E6 * 0x24 + (s32)(u8 *)D_00134B64);
            if (p->f22 != 0 && flag == 0) {
                target = p->f22;
            }
            if (phase != 0 || (target != 0 && p->f06 == target) || func_000BEA34(val, arg0) == 1) {
                if (func_000BF6A0(p->f0C, val) != 0) {
                    if (target == 0 || target == p->f06) {
                        if (p->f03 & 0xF0) {
                            D_00137F8A = 4;
                        }
                        if (func_000BE7C8(val) != 0) {
                            D_00137F94[0] = sv18;
                            D_00137F8A = sv0E;
                            D_00137F8C = sv10;
                            return D_001358E6;
                        }
                    }
                }
            }
        }
    }
    if (target != 0) {
        target = 0;
        flag = 1; goto retry;
    }
    if (phase == 0) {
        phase = 1;
        D_00137F94[0] = 0xFF;
        if (D_00135960 == 0) {
            D_00137F8A = 0xC;
        }
        D_00137F8C = 1; goto retry;
    }
    D_00137F94[0] = sv18;
    D_00137F8A = sv0E;
    D_00137F8C = sv10;
    return -1;
}

extern u8 D_0013595A[];
extern u8 D_00134918[];
extern u8 D_001358F0[];
struct Q7C_S { u8 p0[0xC]; u8 b0, b1; u8 p2[0x16]; };
extern s32 func_000BE7C8(s16);

s32 func_000BE7C8(s16 a) {
    s16 f;
    s16 x;
    s16 y;
    if (func_000BF99C(1, (void *)(D_001358E6 * 36 + (s32)((u8 *)&D_00134B64)), a) == 0) return 0;
    if (D_00135944 != 0 && D_00135958 == D_001358E6 && D_00135956 == a) {
        func_000AF91C((s32)D_0013595A, (s32)((u8*)&D_00137FA8));
        if (func_000BAF0C() == 1) {
            func_000AF5F4((s32)((u8*)&D_00137FD4), (s32)((u8 *)&D_00134924));
            func_000AF91C((s32)D_00134918, (s32)D_001358F0);
            (*(s16*)&D_00138012) = (*(u16 *)&D_0013490C);
            return 1;
        }
    }
    D_00137F96 = 2;
    f = 0;
    (*(s16*)&D_00138012) = 0;
    D_00137F98 = 1;
    D_00135DB0 = 0;
    x = ((struct Q7C_S *)(D_001358E6 * 36 + (s32)((struct Q7C_S*)D_00134B5C)))->b1 + ((struct Q7C_S *)(D_001358E6 * 36 + (s32)((struct Q7C_S*)D_00134B5C)))->b0;
    y = ((struct Q7C_S *)(D_001358E6 * 36 + (s32)((struct Q7C_S*)D_00134B5D)))->b1;
    if (func_000BA810(x, y - 1, 1) == 1) f = 1;
    if (f != 0) {
        func_000BFBFC();
        if (D_00135944 == 0) {
            D_00135958 = D_001358E6;
            D_00135956 = a;
            func_000AF91C((s32)((u8*)&D_00137FA8), (s32)D_0013595A);
        }
    }
    return f;
}

struct S_D94E8 {
    u8 _0[2]; u8 f02; u8 f03; u8 _4[2]; u8 f06; u8 f07;
    u8 f08; u8 _9[3]; u8 f0C[2]; u8 f0E; u8 f0F;
    u8 _10[9]; u8 f19[4]; u8 _1D[7];
};
struct S_D94E8_36 { u8 _0[0x18]; u8 f18; u8 _19[0xB]; };
extern s16 D_001358E6;
extern u8 D_00134ACA[];
extern u8 D_0013593D, D_0013593E;
s32 func_000C3E1C(u8);

s32 func_000BEA34(s16 arg0, s16 arg1) {
    struct S_D94E8 *f04;
    s16 f08;
    s16 f0A;
    s16 f0C;
    s16 f0E;
    s16 f10;
    s16 f12;
    u8 f20[16];
    u8 f30[16];
    u8 *f40;

    f04 = (struct S_D94E8 *)(D_001358E6 * 0x24 + (s32)D_00134B64);
    f40 = f04->f0C;
    f0E = f04->f06;
    f10 = f04->f02;
    f0A = (u16)(f04->f07 + (u16)D_00136CD6) + (u16)D_001358E8;
    f0C = (u16)(f04->f06 + (u16)D_00136CD6) + (u16)D_001358E8;
    f08 = 0;
    func_000AF7DC((s32)f20, 6);
    if (f0A >= 2) {
        f20[0] = D_00137BF0[f0A - 2];
    }
    if (f0A > 0) {
        f20[1] = D_00137BF0[f0A - 1];
    }
    if ((s16)D_00137E22 > f0A) {
        func_000AF820((s16)(((s16)D_00137E22 - f0A) < 4 ? ((s16)D_00137E22 - f0A) : 4), (s32)(f0A + (s32)D_00137BF0), (s32)(f20 + 2));
    }
    func_000AF7DC((s32)f30, 4);
    if (f0C >= 2) {
        f30[0] = D_00137BF0[f0C - 2];
    }
    if (f0C > 0) {
        f30[1] = D_00137BF0[f0C - 1];
    }
    if ((s16)D_00137E22 > f0C) {
        func_000AF820((s16)(((s16)D_00137E22 - f0C) < 2 ? ((s16)D_00137E22 - f0C) : 2), (s32)(f0C + (s32)D_00137BF0), (s32)(f30 + 2));
    }
    for (f12 = 0; f12 < 4; f12++) {
        if (f04->f19[f12] == 0) {
            break;
        }
    }
    if ((f40[2] & 1) && f10 - f0E > 0 && f20[2] == 0xB6 && f20[3] != 0xD7 && f20[3] != 0xDE) {
        f08 = 1;
    } else if (arg1 == 1 && arg0 == 5 && f10 == f0E) {
        f08 = 1;
    } else if (f04->f03 != 0) {
        f08 = 1;
    } else if (f0E < 2 && (arg0 == 10 || arg0 == 3) && f12 >= 2) {
        f08 = 1;
    } else if (f0E < 2 && arg0 == 8 && (((struct S_D94E8_36 *)D_00134ACA)[D_001358E4].f18 & 4)) {
        f08 = 1;
    } else if ((f40[3] & 2) && (f40[4] & 0xF)) {
        f08 = 1;
    } else if ((f40[3] & 2) && f30[2] == 0xBC) {
        f08 = 1;
    } else if ((arg0 == 1 || arg0 == 2) && (arg1 == 0 || arg1 == 2 || arg1 == 4) && (f40[3] & 2) &&
               (f30[2] != 0xB2 || (f10 - f04->f07 >= 2 && f20[2] == 0xD6 && f20[3] == 0xB3))) {
        f08 = 1;
    } else if (f04->f19[0] != 0) {
        if (f20[2] == 0xAF && f20[3] == 0xC3 && (f40[2] & 0xC)) {
            f08 = 1;
        } else if (f20[2] == 0xC5 && f20[3] == 0xB6 && f20[4] == 0xDE && f20[5] == 0xD7 && !(f40[3] & 0xF0)) {
            f08 = 1;
        } else if (f20[2] == 0xC6 && (f40[3] & 0x22)) {
            f08 = 1;
        } else if (arg1 == 1 && arg0 == 6 && (f40[3] & 0xFC) && (f04->f08 & 1) && (f04->f08 & 0x60)) {
            f08 = 1;
        } else if (f0E == 1 && f30[1] == 0xBA && f30[2] == 0xB3 && f30[3] == 0xB6) {
            f08 = 1;
        } else if (f0E == 1 && f30[1] == 0xB4 && f30[2] == 0xDD && f20[3] == 0xDE) {
            f08 = 1;
        } else if (f0E == 2 && f30[0] == 0xB6 && f30[1] == 0xB8 && f30[2] == 0xBB && (f40[3] & 8)) {
            f08 = 1;
        } else if (f20[2] == 0xC4 && f20[3] == 0xBD && (D_0013593E & 8)) {
            f08 = 1;
        } else if (f20[2] == 0xB6 && f20[3] == 0xC5 && (f40[2] & 8)) {
            f08 = 1;
        } else if ((f40[3] & 1) && f10 - f0E == 1 && func_000C3E1C(f20[2]) == 1) {
            f08 = 1;
        } else if (f0E == 2 && f20[0] == 0xC3 && f20[1] == 0xC2 && f20[2] == 0xC0 && f20[3] == 0xDE &&
                   f20[4] == 0xAF && (f20[5] == 0xC3 || f20[5] == 0xC0) && (f40[2] & 8)) {
            f08 = 1;
        } else if (f0E == 2 && f20[0] == 0xD0 && f20[1] == 0xB5 && f20[2] == 0xC4 && f20[3] == 0xBC &&
                   (f20[4] == 0xC3 || f20[4] == 0xC0) && (f40[2] & 8)) {
            f08 = 1;
        } else if (f04->f06 == 2 && f20[0] == 0xB2 && f20[1] == 0xCF && f20[2] == 0xBC && f20[3] == 0xC0 &&
                   (f40[2] & 0xA)) {
            f08 = 1;
        } else if (f10 - f0E >= 3 && f20[2] == 0xAF && f20[3] == 0xC0 && f20[4] == 0xD7 &&
                   ((f04->f0E & 8) || (f04->f0E & 4))) {
            f08 = 1;
        } else if (f10 - f0E == 1 && f20[2] == 0xBB && (f04->f0E & 1) && f04->f08 == 3) {
            f08 = 1;
        } else if (f10 - f0E >= 3 && f30[2] == 0xDD && f20[2] == 0xC5 && f20[3] == 0xB2 &&
                   (f04->f0F & 0x40) && (D_0013593D & 8)) {
            f08 = 1;
        } else if (f10 - f0E > 0 && f20[2] == 0xD4 && (f04->f0F & 0x20) && (D_0013593D & 8)) {
            f08 = 1;
        } else if (f10 - f0E >= 3 && f20[2] == 0xC5 && f20[3] == 0xBB && (f40[3] & 8) && D_0013593E != 0) {
            f08 = 1;
        }
    }
    if (f08 == 1) {
        return 0;
    }
    return 1;
}

extern u8 D_00108502;
extern u8 D_00108503;

s32 func_000BF6A0(u8 *arg0, s16 arg1) {
    if ((u8)((&D_00108502)[arg1 * 4] & arg0[2]) || (u8)((&D_00108503)[arg1 * 4] & arg0[3])) {
        return 1;
    }
    return 0;
}

struct Q_BF74C_S { u8 pad[4]; u8 b4; u8 b5; u8 b6; u8 pad2[8]; u8 bF; u8 pad3[0x13]; u8 b23; };
struct Q_BF74C_U { u8 pad[9]; u8 b9; u8 pad2[26]; };
extern struct Q_BF74C_U D_00134B7E[];
extern u8 D_001358F4[];
extern void func_000BF74C(s16 a, s16 b);

void func_000BF74C(s16 a, s16 b) {
    struct Q_BF74C_S *p = (struct Q_BF74C_S *)(b * 36 + (s32)((struct Q_BF74C_S *)&D_00134B64));
    s16 j;
    s16 q;
    s16 t;
    s16 m;
    m = p->b6;
    if (m == 0) m = 100;
    if (m == 1 && (p->bF & 0x20)) m++;
    else if (p->bF & 0x10) m += 5;
    t = m - p->b5 - p->b4;
    p->b23 = t >= 0 ? t : 0;
    if (a == 0) {
        ((void(*)(u8 *,s32,s32))func_000AF6B4)(D_001358F4, 0x20, 0xFF);
        D_001358F4[0] = b;
        (*(s16*)D_00135950) = 1;
    } else {
        for (j = 0; j < (*(s16*)D_00135950) && j < 0x20; j++) {
            q = ((struct Q_BF74C_U *)(D_001358F4[j] * 36 + (s32)D_00134B7E))->b9;
            if (q < t) {
                func_000AF820((*(s16*)D_00135950) - j, &D_001358F4[j], &D_001358F5[j]);
                break;
            }
        }
        D_001358F4[j] = b;
        (*(s16*)D_00135950)++;
    }
}

extern u8 D_00137FA2[];
extern u8 D_00137FA4;
extern u8 D_00137FA5;
extern u8 D_00137FA6[];
struct Q9C_S { u8 b0, b1, b2, b3, b4, b5, b6, b7; };

s32 func_000BF99C(s16 a, struct Q9C_S *p, s16 c) {
    s16 i;
    u8 *q;
    u8 r;
    u8 m;
    s8 h;
    u8 d;
    D_00137F92 = a == 1;
    h = p->b1;
    d = p->b2 - p->b7;
    q = (u8 *)p + 0xC;
    if (a == 1) {
        for (i = 0; i < 4; i++) {
            D_00137FA2[i] = q[i] & D_000DB3C8[i + c * 4];
        }
        D_00137FA4 = D_00137FA4 & (*(u8*)D_00137F94);
        if (c == 0xC) D_00137FA2[0] = 2;
    } else {
        func_000AF91C((s32)q, (s32)D_00137FA2);
    }
    func_000AF820(2, (s32)(q + 4), (s32)D_00137FA6);
    if (h < 0 && d != 0) {
        r = 0;
        m = q[5] & 0xF;
        D_00137FA5 = D_00137FA5 & m;
        if (q[4] & 0x10) r = r | 4;
        if (q[4] & 0x20) r = r | 9;
        if ((s8)q[4] < 0) r = r | 2;
        D_00137FA4 = D_00137FA4 & r;
    }
    s32 ret;
    if (D_00137FA4 == 0 && D_00137FA5 == 0) ret = 0; else ret = 1;
    return ret;
}

extern u8 D_001358F0[];
extern u8 D_001358F2;
extern u8 D_001358F3;
extern u8 D_00137FA4;
extern u8 D_00137FA5;

void func_000BFBFC(void) {
    func_000AF91C((s32)&D_00137FA8, (s32)D_001358F0);
    D_001358F2 &= D_00137FA4;
    D_001358F3 &= D_00137FA5;
}

extern s16 D_00137F96;
extern s16 D_0013815A;

s32 func_000BFC6C(s16 arg0, s16 arg1, s16 arg2) {
    D_00137F96 = 3;
    return func_000BFDA0(0, arg0, arg1, arg2);
}

extern s16 D_00137F96;

s32 func_000BFCD0(s16 arg0, s16 arg1, s16 arg2) {
    D_00137F96 = 7;
    return func_000BFDA0(1, arg0, arg1, arg2);
}

extern s16 D_00137F96;
extern s16 D_0013815A;

s32 func_000BFD34(s16 arg0, s16 arg1, s16 arg2) {
    D_00137F96 = 5;
    D_0013815A = 0;
    return func_000BFDA0(2, arg0, arg1, arg2);
}

extern s16 D_00138158;

s32 func_000BFDA0(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    s16 r;
    s16 res;
    s16 sv10;
    u8 sv0E;
    u16 cnt[30];
    u16 *ptr;

    D_00137F92 = 0;
    D_00137FD4 = 0;
    ptr = &D_00137FD0;
retry_outer:
    func_000AF7DC((s32)cnt, 0x3C);
    switch (arg0) {
        case 0:
            break;
        case 1:
            ptr = (u16 *)&D_0013ABD8; break;
        case 2:
            ptr = (u16 *)&((struct S_D2B68 *)(D_0013815A * 0x78 + (s32)D_0013817C))->f4;
            break;
    }
    if (arg3 == 0) {
        arg3 = arg2;
    }
    *ptr = 0;
    while (1) {
        res = -1;
        r = func_000BA810(arg1, arg2 - 1, 1);
        if (r > 0) {
            sv0E = D_00137F8A;
            sv10 = D_00137F8C;
            D_00137F8A = 0xC;
            D_00137F8C = 1;
            res = func_000C00DC(arg0, arg1, arg3);
            D_00137F8A = sv0E;
            D_00137F8C = sv10;
            cnt[D_00138016]++; goto after_r;
        }
        if (r < 0) {
            break;
        }
    after_r:
        if (res == 1) {
            D_00138012 = (cnt[D_00138016] | 0x4000) - 1;
            if ((*(s16 *)D_00137E1C) < D_00138016) {
                (*(s16 *)D_00137E1C) = D_00138016;
            }
            if (D_00137BEE != 2) {
                return D_001358E6;
            }
            r = func_000C4080(1, D_00138016);
            if (r == 1 && func_000C4494(D_00138016) == -1) {
                return 0;
            }
        }
        (*ptr)++;
    }
    if (arg0 == 2 && D_0013815A < D_00138158 - 1) {
        D_0013815A++; goto retry_outer;
    }
    return -1;
}

struct S_DAB90 { u8 _0[3]; u8 f03; u8 f04; u8 f05; u8 f06; u8 _7[0x1D]; };
extern u8 D_001358F4[];
extern s16 D_001358E6;
extern s16 D_00138016;

s32 func_000C00DC(s16 arg0, s16 arg1, s16 arg2) {
    s16 f6;
    s16 f8;
    struct S_DAB90 *fC;

    for (f8 = 0; f8 < (*(s16 *)D_00135950); f8++) {
        D_001358E6 = D_001358F4[f8];
        fC = (struct S_DAB90 *)(D_001358E6 * 0x24 + (s32)(u8 *)D_00134B64);
        f6 = fC->f05 + fC->f04;
        if (arg0 == 0 && D_00137BEE != 2) {
            if (fC->f06 != arg2 || f6 != arg1) {
                continue;
            }
        }
        if ((fC->f03 & 0xF0) && fC->f04 != 0 && (*(s16 *)D_00135950) >= 2) {
            continue;
        }
        if (D_00138016 == fC->f06 - f6) {
            if (func_000BF99C(0, (struct Q9C_S *)((u8 *)D_00134B64 + D_001358E6 * 0x24), 0) != 0 && func_000BAF0C() > 0) {
                if (D_00137BEE != 2) {
                    func_000BFBFC();
                }
                return 1;
            }
        }
    }
    return -1;
}

struct S02C8 { u8 _0[0x14]; u8 b14; u8 _15[15]; };

s32 func_000C02C8(s16 a) {
    s16 r;
    u8 v;
    v = ((struct S02C8 *)(a * 36 + (s32)((struct S02C8*)D_00134AEC)))->b14;
    if (v == 0x10) { r = 3; }
    else if (v == 2 || v == 3) { r = 1; }
    else if (v == 4 || v == 6 || v == 0x16) { r = 2; }
    else if (v == 8) { r = 4; }
    else r = 0;
    if (D_00137BEE == 2) {
        (*(s8*)D_00137F94) = -1;
        D_00137F8A = 0xC;
        D_00137F8C = 1;
    } else {
        (*(s8*)D_00137F94) = -2;
        D_00137F8A = 0xC;
        D_00137F8C = 0;
        switch (v) {
        case 4:
            (*(s8*)D_00137F94) = -0x11;
            D_00137F8A = 8;
            D_00137F8C = 1; break;
        case 0x10:
            (*(s8*)D_00137F94) = -0x11;
            D_00137F8A = 4; break;
        case 0x16:
            (*(s8*)D_00137F94) = -0x11;
            D_00137F8A = 8;
            D_00137F8C = 1; break;
        }
    }
    return r;
}

struct S_DAF9C_f0 { u8 _0[0x15]; u8 f15; };
struct S_DAF9C_e0 { u8 _0[8]; u8 f08; };
struct S_DAF9C_e8 { u8 f00; u8 _1[0x1C]; u8 f1D; };
extern u8 D_00108A8F[];
extern u8 D_00137F9A[];
extern s16 D_00135962;
extern u8 D_00134B6C[];
extern u8 D_00134B5C[];
extern u16 D_00135954;
s16 func_000BB814(s16);
void func_000C09E0(s16);
void func_000BC398(void);
void func_000BC610(void);

s16 func_000C04E8(void) {
    struct S_DAF9C_e8 *p;
    s16 r;
    s16 i;
    s16 t;
    s16 cnt;
    s16 off;

    cnt = 0;
    off = 0;
    if ((*(u16 *)D_00135948) & 0xF0) {
        off = D_00135960;
    }
    if ((*(u16 *)D_00135948) & 0xF) {
        off += D_00108A8F[(*(u16 *)D_00135948) & 0xF];
    }
    D_00137F8E = (u16)((u16)D_00136CD6 + (u16)D_001358E8) + (u16)off;
    (*(s16 *)D_00137F90) = (u16)((u16)D_00136CD6 + (u16)D_001358E8) + (*(u16 *)D_00135940) - 1;
    r = func_000BB814(0x80);
    if (r == -2 || r == 2) {
        if (D_00137BEE != 3) {
            D_001358EE = 1;
            if (r == -2) {
                return 0;
            }
        }
    }
    if (func_000C3E1C(D_00137BF0[(*(s16 *)D_00137F90)]) != 0 ||
        (*(s16 *)D_00137F90) - D_00137F8E >= 0x1E) {
        D_001358EE = 1;
    }
    if (D_001358EE == 0) {
        func_000AF7DC((s32)D_00137F9A, 4);
        D_00137F96 = 1;
        t = func_000BA810(off, (*(s16 *)D_00135940) - 1, 1);
        if (t == 0 || D_00137BEE == 2) {
            D_00137FCE = 0;
        }
        if (t > 0) {
            func_000C09E0(1);
            if (off == 0) {
                D_00135962 = (*(u16 *)D_00135940);
            }
        } else if (t == 0) {
            cnt++;
        } else if (t == -1) {
            D_001358EE = 1;
        }
    }
    if (r == 1) {
        for (D_001358E6 = D_00135952; D_001358E6 < (*(s16 *)&D_00135954); D_001358E6++) {
            if (((struct S_DAF9C_f0 *)(D_001358E6 * 0x24 + (s32)D_00134B6C))->f15 < (*(s16 *)D_00135940)) {
                ((struct S_DAF9C_e0 *)(D_001358E6 * 0x24 + (s32)D_00134B5C))->f08 = 0x20;
            }
        }
    }
    if (r == -1 || r == 2) {
        for (D_001358E6 = D_00135952; D_001358E6 < (*(s16 *)&D_00135954); D_001358E6++) {
            p = (struct S_DAF9C_e8 *)(D_001358E6 * 0x24 + (s32)(u8 *)D_00134B64);
            if ((p->f00 & 7) && p->f1D < (*(s16 *)D_00135940)) {
                p->f1D = (*(u8 *)D_00135940);
                if (p->f00 == 3) {
                    func_000BC398();
                } else if (p->f00 == 4) {
                    func_000BC610();
                }
            }
        }
    }
    for (i = D_00135952; i < (*(s16 *)&D_00135954); i++) {
        if (((struct S_DAF9C_e0 *)(i * 0x24 + (s32)D_00134B5C))->f08 & 7) {
            cnt++;
        }
    }
    return cnt;
}

struct S_DB494_e2 { u8 _0[0x14]; u8 f14; };
struct S_DB494_e0 { u8 _0[9]; u8 f09; };
extern u8 D_00134B5E[];
extern u8 D_00134B5F[];
extern u8 D_0013594B;
extern u8 D_0013594C;
s16 func_000C0EF8(s16, u8, u8);

void func_000C09E0(s16 arg0) {
    if (arg0 == 1) {
        if ((*(s16 *)D_00135946) == 0 && (D_00137F9C & 0xD0)) {
            D_001358E6 = func_000C0EF8(1, 4, 0x40);
            ((struct S_DB494_e2 *)(D_001358E6 * 0x24 + (s32)D_00134B5E))->f14 &= (u8)0xD0;
        }
        if ((*(s16 *)D_00135946) == 0 && (D_00137F9C & 0x20)) {
            D_001358E6 = func_000C0EF8(1, 4, 0x40);
            ((struct S_DB494_e2 *)(D_001358E6 * 0x24 + (s32)D_00134B5E))->f14 &= 0x20;
        }
        if (((*(s16 *)D_00135946) == 0 || ((*(s16 *)D_00135946) == 1 && ((*(u16 *)D_00135948) & 0xF) == 0xB)) && (D_00137F9D & 0x60)) {
            D_001358E6 = func_000C0EF8(1, 3, 0x20);
            if (D_00137F9D & 0x20) {
                D_0013594A = 0x20;
                D_0013594B = 0x40;
                D_0013594C = 0;
                D_0013594D = 0xC0;
                func_000C0EF8(2, 4, 0x20);
            }
        }
        if (((*(s16 *)D_00135946) == 0 || ((*(s16 *)D_00135946) == 1 && ((*(u16 *)D_00135948) & 0xF) >= 0xA)) && (D_00137F9D & 0x90)) {
            D_001358E6 = func_000C0EF8(0, 3, 0x30), func_000BC398();
        }
        if (((*(s16 *)D_00135946) == 0 || ((*(s16 *)D_00135946) == 1 && ((*(u16 *)D_00135948) & 0xF) >= 0xA)) && (D_00137F9D & 0xF)) {
            D_001358E6 = func_000C0EF8(1, 4, 0x80);
            ((struct S_DB494_e2 *)(D_001358E6 * 0x24 + (s32)D_00134B5E))->f14 = 0;
            if (!(D_00137F9D & 0x60)) {
                D_001358E6 = func_000C0EF8(1, 3, 0x20);
                ((struct S_DB494_e2 *)(D_001358E6 * 0x24 + (s32)D_00134B5E))->f14 = 0;
            }
        }
        if (((*(s16 *)D_00135946) == 0 || ((*(s16 *)D_00135946) == 1 && ((*(u16 *)D_00135948) & 0xF) >= 0xA)) && (D_00137F9C & 0xF)) {
            D_001358E6 = func_000C0EF8(1, 4, 0x80);
            ((struct S_DB494_e2 *)(D_001358E6 * 0x24 + (s32)D_00134B5F))->f14 = 0;
        }
        if ((*(s16 *)D_00135946) != 0 &&
            (((*(s16 *)D_00135948) < 0xA && (*(s16 *)D_00135948) != 0 && !((*(u16 *)D_00135948) & 0xF0) && (D_00137F9C & 4)) ||
             (((*(u16 *)D_00135948) & 0xF0) && (D_00137F9C & 1)))) {
            func_000C0EF8(3, 4, 0x80);
        }
    } else if (((struct S_DB494_e0 *)(D_001358E6 * 0x24 + (s32)D_00134B5C))->f09 == 0x30) {
        func_000C0EF8(2, 4, 0x30);
    } else {
        func_000C0EF8(2, 4, 0x20);
    }
}

struct S_DB9AC {
    u8 f00;
    u8 f01;
    u8 f02;
    u8 f03;
    u8 f04;
    u8 f05;
    u8 f06[1];
    u8 f07;
    u8 f08;
    u8 _09[3];
    u8 f0C[1];
    u8 f0D;
    u8 f0E;
    u8 f0F[0xE];
    u8 f1D;
};
extern s16 D_00135962;
extern u8 D_00108A8F[];
extern u8 D_00137F9A[];

s16 func_000C0EF8(s16 arg0, u8 arg1, u8 arg2) {
    struct S_DB9AC *p;
    s16 i;
    s16 idx;
    s16 len;
    u8 mask[4];

    idx = func_000BBB28();
    p = (struct S_DB9AC *)(idx * 0x24 + (s32)(u8 *)D_00134B64);
    p->f00 = arg1;
    p->f01 = arg2;
    if (arg0 == 0) {
        func_000AF6B4(p->f06, 2, (*(s16 *)D_00135940));
        p->f02 = p->f1D = (*(s16 *)D_00135940);
        p->f0F[0] = D_00137F9D & (u8)0x90;
    } else if (arg0 == 1) {
        func_000AF7DC((s32)mask, 4);
        mask[1] = 0xFF;
        mask[0] = 0xFF;
        switch (arg2 & 0xE0) {
            case 0x80:
                mask[2] = 0xF;
                mask[3] = 0xF; break;
            case 0x40:
                mask[2] = 0xF0; break;
            case 0x20:
                mask[3] = 0x6F;
                break;
        }
        for (i = 0; i < 4; i++) {
            p->f0C[i] = D_00137F9A[i] & mask[i];
        }
        func_000AF6B4(p->f06, 2, (*(s16 *)D_00135940));
        p->f02 = p->f1D = (*(s16 *)D_00135940);
    } else if (arg0 == 2) {
        func_000AF820(0x24, (s32)(D_001358E6 * 0x24 + (s32)(u8 *)D_00134B64), (s32)p);
        p->f00 = arg1;
        p->f01 = arg2;
        func_000AF91C((s32)&D_0013594A, (s32)p->f0F);
        p->f08 = D_0013594D;
        p->f07 = p->f02 = p->f1D = (*(s16 *)D_00135940);
        if ((p->f0F[0] & 2) && (D_0013594D & 0x7C) && (*(s16 *)D_00135948) == 0xA) {
            p->f03 = (*(s16 *)D_00135948);
        }
        if ((p->f0F[0] & 1) && (D_0013594D & 0xFC) && (*(s16 *)D_00135948) == 0xA) {
            p->f03 = (*(s16 *)D_00135948);
        }
    } else {
        func_000AF6B4(p->f06, 2, (*(s16 *)D_00135940));
        p->f02 = p->f1D = (*(s16 *)D_00135940);
        if ((*(s16 *)D_00135948) & 0xF0) {
            len = 0;
            p->f03 = (*(s16 *)D_00135948);
            if ((*(s16 *)D_00135948) & 0xF) {
                len = p->f05 = D_00108A8F[(*(s16 *)D_00135948) & 0xF];
            }
            p->f04 = D_00135960;
            if ((*(s16 *)D_00135940) > D_00135962) {
                if (len != 0) {
                    if (len + D_00135960 > D_00135962) {
                        goto ok;
                    }
                    goto chk5;
                }
            } else {
            chk5:
                if (((*(s16 *)D_00135948) & 0xF) == 5) {
                } else {
                    func_000BBAF4(p);
                    goto done;
                }
            }
        ok:
            p->f0E = 1;
            p->f0D = 4;
        } else {
            p->f03 = (*(s16 *)D_00135948);
            p->f05 = D_00108A8F[(*(s16 *)D_00135948) & 0xF];
            p->f0E = 4;
        }
        p->f0D = p->f0F[0] = 0;
    }
    if (arg0 != 2) {
        func_000C1434((struct S_DBEE8 *)p);
    }
done:
    return idx;
}

struct S_DBEE8 { u8 _0[4]; u8 f04; u8 f05; u8 _6[8]; u8 f0E; u8 _F[10]; u8 f19; u8 _1A[8]; u8 f22; };
struct S_7C70_InB { u8 arr[100]; };
struct S_7C70_OutB { s32 _0; struct S_7C70_InB in; };
extern u8 D_00137BEC[];

void func_000C1434(struct S_DBEE8 *arg0) {
    if ((*(s16 *)&D_00137FCE) != 0) {
        arg0->f22 = (*(u8 *)&D_00135940) - D_00137FCE;
    } else if ((*(s16 *)D_0013595E) == 1 || (arg0->f0E & 4)) {
        if ((*(s16 *)&D_00135940) >= 3 && arg0->f19 == 0 && arg0->f05 == 0 && arg0->f04 == 0 &&
            ((struct S_7C70_OutB *)D_00137BEC)->in.arr[D_00136CD6 + D_001358E8 + (*(s16 *)&D_00135940) - 1] == 0xC6) {
            arg0->f22 = (*(u8 *)&D_00135940) - 1;
        }
    }
}

extern s16 D_00134A92;
struct S_DBFFC_Ent {
    u8 _00[0xB];
    u8 f0B;
    u8 _0C[0x18];
};
extern u8 D_00134A94[];
extern u8 D_00134A96[];
extern u16 D_0013490E;
extern u16 D_00134912;
extern u16 D_00134916;
extern u8 D_00134A98[];
extern u8 D_00134AB8[];
extern u8 D_00134AD8[];
extern u8 D_00134961[];
extern u8 D_001349DB[];
extern u8 D_00134A55[];
extern u8 D_0013491C[];
extern u8 D_00134920[];
s32 func_000C1A88(void);
void func_000C21BC(void *);
s32 func_000C3194(void);
s32 func_000BD980(s16, s16);

s32 func_000C1548(void) {
    s16 i;
    s16 idx;
    s16 n;

    idx = func_000C02C8(D_001358E4 - 1);
    n = ((s16)D_00136CDA - D_00136CD6 - D_001358E8) < 0x32 ? ((s16)D_00136CDA - D_00136CD6 - D_001358E8) : 0x32;
    if (n <= 0) {
        return 1;
    }
    D_00135942 = n;
    D_00135952 = (D_001358E4 - 1) * 32;
    D_00135954 = D_00135952 + 32; if (func_000C1A88() == 0) {
        return 0;
    }
    if (D_00137BEE == 2) {
        for (i = D_00135952; i < (s16)D_00135954; i++) {
            func_000C21BC(&D_00134B64[i]);
        }
        return func_000C3194();
    }
    D_00135944 = 0;
    if (D_001358E4 == 1) {
    loop1:
        func_000AF6B4(D_00134A98, 0x20, 0xFF);
        D_00134A92 = func_000BD980(0x64, idx);
        if (D_00134A92 != -1) {
            func_000AF5F4(D_00134961, &D_00137FD4);
            D_0013490E = D_00138012;
            func_000AF91C(D_001358F0, D_00134918);
            func_000AF820((*(s16 *)D_00135950), D_001358F4, D_00134A98);
            if ((((struct S_DBFFC_Ent *)D_00134B5C)[D_00134A92].f0B & 0xF0) &&
                func_000C20D8((s32)&D_00134B64[D_00134A92], 1) == 0) {
                func_000BBAF4(&D_00134B64[D_00134A92]);
                goto loop1;
            }
        }
    } else if (D_001358E4 == 2) {
    loop2:
        func_000AF6B4(D_00134AB8, 0x20, 0xFF);
        (*(s16 *)D_00134A94) = func_000BD980(0x64, idx);
        if ((*(s16 *)D_00134A94) != -1) {
            func_000AF5F4(D_001349DB, &D_00137FD4);
            D_00134912 = D_00138012;
            func_000AF91C(D_001358F0, D_0013491C);
            func_000AF820((*(s16 *)D_00135950), D_001358F4, D_00134AB8);
            if ((((struct S_DBFFC_Ent *)D_00134B5C)[(*(s16 *)D_00134A94)].f0B & 0xF0) &&
                func_000C20D8((s32)&D_00134B64[(*(s16 *)D_00134A94)], 1) == 0) {
                func_000BBAF4(&D_00134B64[(*(s16 *)D_00134A94)]);
                goto loop2;
            }
        }
    } else {
    loop3:
        func_000AF6B4(D_00134AD8, 0x20, 0xFF);
        (*(s16 *)D_00134A96) = func_000BD980(0x64, idx);
        if ((*(s16 *)D_00134A96) != -1) {
            func_000AF5F4(D_00134A55, &D_00137FD4);
            D_00134916 = D_00138012;
            func_000AF91C(D_001358F0, D_00134920);
            func_000AF820((*(s16 *)D_00135950), D_001358F4, D_00134AD8);
            if ((((struct S_DBFFC_Ent *)D_00134B5C)[(*(s16 *)D_00134A96)].f0B & 0xF0) &&
                func_000C20D8((s32)&D_00134B64[(*(s16 *)D_00134A96)], 1) == 0) {
                func_000BBAF4(&D_00134B64[(*(s16 *)D_00134A96)]);
                goto loop3;
            }
        }
    }
    return 1;
}

extern s16 D_00137FD2;
extern s16 D_0013ABD6;
extern s16 D_00135964;
extern s16 D_00135966;
s16 func_000C04E8(void);
s32 func_000BB470(void);
s16 func_000C1DE8(void);

s32 func_000C1A88(void) {
    s16 i;
    s16 max;
    s16 pos;
    s16 r;

retry_all:
    (*(s16 *)D_0013595E) = -2;
    D_00137FD2 = -2;
    D_0013ABD6 = -2;
    r = 1;
retry_inner:
    pos = (u16)((u16)D_00136CD6 + (u16)D_001358E8) + (*(u16 *)D_00135940);
    max = (u16)D_00135942 - (*(u16 *)D_00135940) + 1;
    for (i = 1; ; i++) {
        if (func_000BBCE8(pos, i) == 2) {
            (*(u16 *)D_00135940) = (*(u16 *)D_00135940) + (u16)i - 1, r = func_000C04E8(); break;
        }
        if (i == max) {
            break;
        }
    }
    if (r == 0 && D_001358EE == 1) {
        D_00135964 = 0;
        D_00135966 = 0;
        if (D_00137BEE != 2 && D_00137BEE != 3 && func_000BB470() != 0) {
            D_00135964 = (*(u16 *)D_00135940);
            (*(s16 *)D_00135940) = 0;
            D_00135966 = (*(u16 *)D_00135948);
            (*(s16 *)D_00135948) = 0;
        }
        if (func_000C1DE8() != 0) {
            goto retry_all;
        }
        if (D_00135964 != 0) {
            (*(s16 *)D_00135940) = D_00135964;
            (*(s16 *)D_00135948) = D_00135966; goto retry_all;
        }
        return 1;
    }
    if (r >= 0 && ((D_00137BEE == 1 && i == max) || (*(s16 *)D_00135940) >= 0x1E)) {
        D_00135964 = 0;
        if (D_00135966 = 0, func_000BB470() != 0) {
            D_00135964 = (*(u16 *)D_00135940);
            (*(s16 *)D_00135940) = 0;
            D_00135966 = (*(u16 *)D_00135948);
            (*(s16 *)D_00135948) = 0;
        }
        if (func_000C1DE8() != 0) {
            goto retry_all;
        }
        if (D_00135964 != 0) {
            (*(s16 *)D_00135940) = D_00135964;
            (*(s16 *)D_00135948) = D_00135966; goto retry_all;
        }
        return 1;
    }
    if (r < 0 || i != max) {
        goto retry_inner;
    }
    if (D_00137BEE == 0) {
        return 0;
    }
    if (D_00137BEE == 2 || D_00137BEE == 3) {
        return 1;
    }
    goto retry_inner;
}

#if FW_VERSION == 100
extern u8 D_00137BEC[];
extern s16 D_00135964, D_00135966;
struct C1DE8_a { u8 _0[5]; u8 f5; u8 f6; u8 _7[7]; u8 fE; };
struct C1DE8_c { u8 _0[4]; u8 f4; };
struct C1DE8_b { u8 _0[10]; u16 f; };

s16 func_000C1DE8(void) {
    u16 sp0;
    s16 sp2;
    s16 sp4;
    s16 sp6;
    s16 sp8;
    struct C1DE8_a *spC;

    sp2 = 0;
    sp4 = D_00136CD6 + D_001358E8;
    if ((D_00137BEE != 2) && (D_00137BEE != 3)) {
        sp0 = D_00135952;
        while (1) {
            if ((s16) sp0 >= (*(s16 *)&D_00135954)) {
                break;
            } else {
                spC = (struct C1DE8_a *)((s16) sp0 * 0x24 + (s32)((u8 *)&D_00134B64));
                sp6 = spC->f5;
                sp8 = spC->f6;
                if (spC->fE & 4) {
                    if (((sp8 - sp6) == 1) && !(((struct C1DE8_b *)((sp4 + sp6) * 2 + (s32)D_00137C4C))->f & 0x180) && (((struct C1DE8_c *)(sp4 + sp6 + (s32)D_00137BEC))->f4 != 0xC6) && (((struct C1DE8_c *)(sp4 + sp6 + (s32)D_00137BEC))->f4 != 0xD6)) {
                        goto block_23;
                    }
                    if (((*(u16 *)D_00135948) & 0xF0) && (D_00135960 >= (sp8 - sp6))) {
                        goto block_23;
                    }
                    if (((*(u16 *)D_00135948) & 0xF) && (sp6 == 0)) {
                        goto block_23;
                    }
                    if (((struct C1DE8_b *)((sp4 + sp8) * 2 + (s32)D_00137C4C))->f & 0x180) {
                        goto block_23;
                    }
                    if ((D_00135964 != 0) && ((D_00135964 >= (sp8 - sp6)) || (D_00135966 != 0xB))) {
                        goto block_23;
                    }
                    sp2 = 1;
                    *(s16 *)D_00135940 = (u16) sp8;
                    D_001358EE = 0;
                    *(s16 *)D_00135946 = 1;
                    (*(u16 *)D_00135948) |= 0xF0;
                    D_00135960 = (u16) sp8 - (u16) sp6; break;
                } else {
block_23:
                    sp0 += 1;
                }
            }
        }
    }
    return sp2;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C1DE8);
#endif

void func_000C20A4(s32 arg0) {
    func_000C20D8(arg0, 0);
}

struct S20D8 { u8 _0[4]; u8 f4; u8 f5; };
extern s16 D_00137F96;
extern s16 D_00135DB0;
extern u16 D_00138012;
extern u8 D_00137FA2[];
extern u8 D_00137FA4;

s16 func_000C20D8(s32 a, s16 arg1) {
    s16 r;
    s16 b;
    s16 c;
    D_00137F96 = 2;
    D_00138012 = 0;
    D_00135DB0 = 0;
    func_000AF7DC((s32)D_00137FA2, 4);
    D_00137FA4 = 4;
    c = ((struct S20D8 *)a)->f4 - 1;
    if (arg1 == 0) {
        b = 0;
    } else {
        b = ((struct S20D8 *)a)->f5;
        c = c + b;
    }
    if (func_000BA810(b, c, arg1) == 1) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

struct S_DCC70 {
    u8 f00; u8 f01; u8 f02; u8 f03; u8 f04; u8 f05; u8 f06; u8 f07;
    u8 f08; u8 _09[6]; u8 f0F; u8 f10; u8 f11; u8 f12; u8 _13[5];
    u8 f18; u8 f19; u8 f1A;
};
struct S_DCC70_A { u8 _0[0xA]; s16 f0A; };
struct S_7C70_In { u8 arr[100]; };
struct S_7C70_Out { s32 _0; struct S_7C70_In in; };
extern s16 D_00137BE0;
extern u8 D_000DB994[];
extern u8 D_000DB99C[];
struct S_DD6D0;
s16 func_000C2C1C(struct S_DD6D0 *);
struct S_DD974;
s32 func_000C2EC0(struct S_DD974 *);

#define A0 ((struct S_DCC70 *)arg0)
void func_000C21BC(void *arg0) {
    s16 f04;
    s16 f06;
    s16 f08;
    s16 f0A;
    u8 f0C;
    u8 f0D;
    s16 f0E;
    s16 f10;
    u8 f12;
    u8 f13;
    u8 f14;
    u8 *f18;
    u8 *f1C;

    f06 = (u16)D_00136CD6 + (u16)D_001358E8;
    f1C = (u8 *)(f06 + (s32)D_00137BF0);
    if (D_00137BE0 == 1) {
        func_000BB92C((s32)arg0);
    }
    f04 = (u16)f06 + A0->f02;
    if (((struct S_DCC70_A *)(f04 * 2 + (s32)&D_00137E1C))->f0A == -1 && f04 < (*(s16 *)&D_00136CDA)) {
        func_000C3014((s32)arg0);
    }
    func_000C2C1C((struct S_DD6D0 *)arg0);
    f04 = (u16)f06 + A0->f02;
    f10 = f04 > 0 ? ((struct S_DCC70_A *)((f04 - 1) * 2 + (s32)D_00137C4C))->f0A : 0;
    f0E = ((struct S_DCC70_A *)(f04 * 2 + (s32)D_00137C4C))->f0A;
    if (f04 < (*(s16 *)&D_00136CDA) && f0E == f10) {
        f0D = f04 > 0 ? D_00137BF0[f04 - 1] : 0;
        f0C = D_00137BF0[f04];
        if (f0C == 0xAF || f0C == 0xDD || f0C == 0xA6) {
            if (!(f04 + 1 < (*(s16 *)&D_00136CDA) && f0C == 0xAF && D_00137BF0[f04 + 1] == 0xBD)) {
                func_000C3014((s32)arg0);
                f04 = (u16)f06 + A0->f02;
                f0D = f04 > 0 ? D_00137BF0[f04 - 1] : 0;
                f0C = D_00137BF0[f04];
            }
        }
        if (A0->f02 != A0->f06 && (f0D == 0xD6 || f0D == 0xAE) && f0C >= 0xA6 && f0C < 0xE0) {
            func_000C3014((s32)arg0);
            f04 = (u16)f06 + A0->f02;
            f0C = D_00137BF0[f04];
        }
        if (A0->f08 == 3) {
            for (f0A = 0; f0A < 0x11; f0A++) {
                if (f0C <= D_000DB99C[f0A]) {
                    break;
                }
            }
            if (f0C == D_000DB99C[f0A]) {
            } else {
                func_000C3014((s32)arg0);
            }
        }
        f12 = D_00137BF0[f04];
        f13 = f04 > 0 ? D_00137BF0[f04 - 1] : 0;
        f14 = f04 >= 2 ? D_00137BF0[f04 - 2] : 0;
        if (f12 == 0xC2 && f13 == 0xD3 && (f14 == 0xA6 || f14 == 0xC9) && A0->f1A != 0) {
            func_000C3014((s32)arg0);
        }
        if (f12 == 0xB2 && f13 == 0xB2 && f14 == 0xDE && A0->f1A == 0 && f04 >= 5 &&
            D_00137BF0[f04 - 3] == 0xB6 && D_00137BF0[f04 - 4] == 0xB3 && D_00137BF0[f04 - 5] == 0xCE) {
            func_000C3014((s32)arg0);
        }
    }
    if (A0->f04 != 0) {
        f0C = ((struct S_7C70_Out *)D_00137BEC)->in.arr[f06 + A0->f05 + A0->f04];
        for (f04 = 0; f04 < 6; f04++) {
            if (f0C == D_000DB994[f04]) {
                func_000BBAF4((s32)arg0);
                return;
            }
        }
        if (A0->f05 != 0) {
            f0A = A0->f03 & 0xF;
            if ((f0A == 3 || f0A == 4 || f0A == 6 || f0A == 8) && f0C != 0xC8) {
                func_000C3014((s32)arg0);
            }
        }
        if (A0->f04 == 4 && f1C[0] == 0xBE && f1C[1] == 0xDD && f1C[2] == 0xBA && f1C[3] == 0xDE) {
            func_000BBAF4((s32)arg0);
        }
        if (A0->f04 == 3 && f1C[0] == 0xC1 && f1C[1] == 0xAE && f1C[2] == 0xB3) {
            func_000BBAF4((s32)arg0);
        }
    }
    if (A0->f07 == A0->f06 && A0->f19 == 0) {
        switch (A0->f01 & 0xE0) {
            case 0x20:
                if (A0->f0F & 0x21) {
                    A0->f0F &= 0x21;
                    f18 = f1C + A0->f06;
                } else if ((A0->f0F & 0x9C) && (A0->f12 & 0x7C)) {
                } else {
                    func_000BBAF4((s32)arg0);
                    return;
                }
                break;
            case 0x80:
                A0->f0F &= 1;
                break;
        }
    }
    if ((A0->f01 & 0x80) && (A0->f0F & 0xF) && A0->f19 != 0) {
        if (!(A0->f18 & 1)) {
            A0->f0F = 0;
        } else if (A0->f10 & 0xF) {
            A0->f0F &= 2;
        }
    }
    if (A0->f19 != 0) {
        f08 = func_000C2EC0((struct S_DD974 *)arg0);
        if (f08 >= 0) {
            while (f08 < (s16)(A0->f02 - A0->f06)) {
                func_000C3014((s32)arg0);
            }
        }
        f18 = f1C + A0->f06;
        if (A0->f06 != 0 && A0->f02 >= 3 && (A0->f0F & 0x40) && (A0->f11 & 4) &&
            f18[-1] == 0xB1 && f18[0] == 0xD7 && f18[1] == 0xC5) {
            func_000C3014((s32)arg0);
            return;
        }
        if (A0->f06 != 0 && (A0->f0F & 0x40) && (A0->f10 & 0x20) &&
            f18[-1] == 0xD5 && f18[0] == 0xAF) {
            func_000C3014((s32)arg0);
            return;
        }
    }
    if (D_00137BEE == 3 && A0->f02 < (*(u8 *)&D_00136CDA)) {
        func_000BBAF4((s32)arg0);
    }
}
#undef A0

struct S_DD6D0 {
    u8 f00;
    s8 f01;
    u8 f02;
    u8 _03[4];
    u8 f07;
    u8 f08[4];
    u8 f0C[0xD];
    u8 f19[4];
};

s16 func_000C2C1C(struct S_DD6D0 *arg0) {
    s16 i;
    s16 ret;
    s16 j;
    u8 *p19;
    u8 *p08;
    u8 *p0C;

    p19 = arg0->f19;
    p08 = arg0->f08;
    p0C = arg0->f0C;
    ret = 0;
    if (p19[0] != 0) {
        for (i = 0; i < 4; i++) {
            if (p19[i] & 0x40) {
                p08[i] = 0;
            } else {
                break;
            }
        }
        if (i > 0) {
            func_000AF820(4 - i, (s32)(p19 + i), (s32)p19);
            func_000AF820(4 - i, (s32)(p08 + i), (s32)p08);
            for (j = 0; j < i; j++) {
                p19[3 - j] = 0;
                p08[3 - j] = 0;
            }
        }
        arg0->f02 = (p19[0] != 0) ? (p19[0] & 0x3F) : arg0->f07;
        if (arg0->f01 < 0) {
            for (j = 0; j < i; j++) {
                func_000AF820(6, (s32)(p0C + 6), (s32)(p0C + 4));
                p0C[10] = p0C[11] = 0;
            }
        }
    }
    if (p19[0] == 0 && (arg0->f01 & 0x20)) {
        if ((p0C[6] & 0xFC) == 0x80 || (p0C[3] != 0 && (p0C[6] & 2))) {
            func_000BBAF4((s32)arg0);
            ret++;
        }
    }
    return ret;
}

struct S_DD974 { u8 _0[6]; u8 f06; u8 _7[0x12]; u8 f19; };
struct S_7C70_InD { u8 arr[100]; };
struct S_7C70_OutD { s32 _0; struct S_7C70_InD in; };
extern u8 D_000DB964[][6];
extern s16 D_000DB988[];
s32 func_000AF958(u8 *, u8 *);

s32 func_000C2EC0(struct S_DD974 *arg0) {
    s16 i;
    s16 j;
    u8 buf[0x40];

    j = arg0->f06;
    for (i = 0; i + j < arg0->f19; i++) {
        buf[i] = ((struct S_7C70_OutD *)D_00137BEC)->in.arr[D_00136CD6 + D_001358E8 + j + i];
    }
    buf[i] = 0;
    for (i = 0; i < 6; i++) {
        if (func_000AF958(D_000DB964[i], buf) == 0) {
            return D_000DB988[i];
        }
    }
    return -1;
}

struct Q_C3014_S { u8 b0, b1, b2, b3, b4, b5, b6, b7; };

void func_000C3014(struct Q_C3014_S *a) {
    u8 *p = (u8 *)a + 0x19;
    u8 *q = (u8 *)a + 8;
    u8 *r = (u8 *)a + 0xC;
    if (*p) {
        if (p[1]) {
            a->b2 = p[1];
            func_000AF820(3, (s32)(p + 1), (s32)p);
            func_000AF820(3, (s32)(q + 1), (s32)q);
            p[3] = q[3] = 0;
            func_000C2C1C((struct S_DD6D0 *)a);
        } else {
            *p = *q = 0;
            a->b2 = a->b7;
            if (a->b1 & 0x20) {
                *q = r[6];
                func_000C2C1C((struct S_DD6D0 *)a);
            }
        }
        if ((s8)a->b1 < 0) {
            func_000AF820(6, (s32)(r + 6), (s32)(r + 4));
            r[0xA] = r[0xB] = 0;
        }
    } else {
        func_000BBAF4((s32)a);
    }
}

extern s16 D_00136CDC;
extern u8 D_001374D6;
struct Q31_S { u16 p[5]; u16 h; };
extern u8 D_00136276;
s16 func_000C3904(void);
s32 func_000B9FFC();
extern s32 func_000C3194(void);

s32 func_000C3194(void) {
    s16 i;
    s16 k;
    u8 a;
    u8 b;
    func_000B5444();
    D_00137E1A = 0;
    (*(s16*)D_00137E1C) = 0;
    if (D_00136CDC != 0) {
        D_00137BDE = D_001374D6;
        a = ((u8*)&D_00137BEF)[(*(s16*)&D_00136CDA)];
        if (func_000C3E1C(a) == 1 && D_001374D7 == 0 && (*(s16*)&D_00136CDA) >= 2) {
            b = D_00136CDD[D_00137BDE];
            if (func_000C3E1C(b) == 1) {
                D_001374D6 = D_001374D6 - 1;
                (*(u16*)&D_00137BDE) = (*(u16*)&D_00137BDE) - 1;
            } else {
                D_001374D6 = D_001374D6 - 2;
                (*(u16*)&D_00137BDE) = (*(u16*)&D_00137BDE) - 2;
            }
            D_001374D7 = D_001374D7 + 1;
            if (D_001374D6 == 0) goto end;
        }
    } else {
        D_00137BDE = 0;
    }
    if ((*(s16*)&D_00136CDA) >= 0x1F) goto end;
    k = func_000C4668();
    func_000BFC6C(0, k, 0);
    func_000BFCD0(0, k, 0);
    func_000BFD34(0, k, 0);
    if (func_000C3440(k) == -1) goto end;
    if (D_00137E1A > (*(s16*)D_00137E1C)) (*(s16*)D_00137E1C) = D_00137E1A;
    for (i = 0; i < (*(s16*)&D_00136CDA); i++) {
        if (((struct Q31_S *)(i * 2 + (s32)((u8*)D_00137C4C)))->h & 0x80) goto end;
    }
    func_000C382C();
    func_000C3904();
end:
    ((u8 *)&D_00136CDE)[D_00137BDE] = 0;
    return 0;
}

struct S_DDEF4 { u8 _0[0xD]; u8 fD; };
extern u8 D_00134B5D[];
extern u8 D_001374D7;
extern s16 D_00137F98;
extern s16 D_00136CDC;
extern s16 D_00137F88;
extern s16 D_00137E1A;
extern u8 D_00137FA5;

s32 func_000C3440(s16 arg0) {
    s16 len;
    s16 i;
    s16 r;
    s16 v;
    s16 max;
    u8 flags[31];

    func_000AF7DC((s32)flags, 0x1F);
    for (i = 0; i < (*(s16 *)D_00135950); i++) {
        v = ((struct S_DDEF4 *)(D_001358F4[i] * 0x24 + (s32)D_00134B5D))->fD;
        flags[v] = 1;
    }
    max = (u16)D_00136CDA - D_001374D7;
    for (len = max; len > 0; len--) {
        if (flags[len] == 0) {
            continue;
        }
        D_00137F96 = 2;
        D_00137F98 = 1;
        D_00138012 = 0;
        while (D_00136CDC < 0x97) {
            func_000AF6B4(D_00137FA2, 4, 0xFF);
            D_00137F88 = 2;
            r = func_000BA810(0, len - 1, 1);
            D_00137F88 = 0;
            D_00137F98 = 0;
            if (r == -1) {
                break;
            }
            if ((D_00138012 & 0x1FF) == (*(s16 *)&D_00138012)) {
                D_00137F96 = 4;
            }
            for (i = 0; i < (*(s16 *)D_00135950); i++) {
                D_001358E6 = D_001358F4[i];
                if (((struct S_DDEF4 *)(D_001358E6 * 0x24 + (s32)D_00134B5D))->fD == len &&
                    func_000BF99C(0, (struct Q9C_S *)(D_001358E6 * 0x24 + (s32)(u8 *)D_00134B64), 0) == 1) {
                    if (func_000BAF0C() == 1) {
                        break;
                    }
                    if (D_00137E1A < len && (((D_00137FA5 & D_00137FAB) & 0xFF) & 0x40)) {
                        D_00137E1A = len;
                    }
                }
            }
            if (i == (*(s16 *)D_00135950)) {
                goto next_it;
            }
            if (D_00137E1A < len) {
                D_00137E1A = len;
            }
            if (func_000C4080(1, len) == 1 && func_000C4494(len) == -1) {
                return -1;
            }
        next_it:
            D_00138012++;
        }
        if (len == max) {
            flags[len] = 0;
            len = arg0 + 1;
        }
    }
    return 0;
}

extern u16 D_001374D8;
extern s16 D_00136CDC;
extern u8 D_00137BEF;

s32 func_000C382C(void) {
    s16 i;
    if ((s16)(D_001374D8 & -0x200) == -0x8000 && D_00136CDC == 1) {
        i = D_00136CDA;
        if (func_000C3E1C((&D_00137BEF)[i]) == 1) {
            i--;
        }
        if (i != 0 && func_000C39D4(i) == -1) {
            return -1;
        }
    }
    return 0;
}

s16 func_000C3904(void) {
    s16 r = -1;
    if (D_00136276 & 1) {
        r = func_000B9FFC(3);
    }
    if (D_00136276 & 2) {
        r = func_000B9FFC(4);
    }
    if (D_00136276 & 4) {
        r = func_000B9FFC(6);
    }
    if (D_00136276 & 8) {
        r = func_000B9FFC(5);
    }
    if (D_00136276 & 0x10) {
        r = func_000B9FFC(7);
    }
    return r;
}

extern s32 func_000C39D4(s16 a);

s32 func_000C39D4(s16 a) {
    s16 sv;
    u8 buf[64];
    s16 flag;
    s32 ret;
    flag = 0;
    sv = a;
    for (;;) {
        func_000AF820(a, (s32)D_00137BF0, (s32)buf);
        buf[a] = 0;
        if (func_000C3B88(flag, a, buf) == -1) { ret = -1; goto end; }
        while ((a = ((s16 (*)(u8 *, s32))func_000C3CB4)(buf, 0)) != 0) {
            if (func_000C3B88(flag, a, buf) == -1) { ret = -1; goto end; }
            buf[a] = 0;
        }
        func_000AF820(sv, (s32)D_00137BF0, (s32)buf);
        buf[sv] = 0;
        a = ((s16 (*)(u8 *, s32))func_000C3CB4)(buf, 1);
        if (a) {
            if (func_000C3B88(flag, a, buf) == -1) { ret = -1; goto end; }
        }
        if (!flag) {
            flag = 1;
            a = sv;
        } else {
            break;
        }
    }
    ret = 0;
end:
    return ret;
}

extern u8 D_001374D6, D_00136CDE, D_00137FD4;
extern u16 D_00138012;

s32 func_000C3B88(s16 a, s16 b, s32 c) {
    s16 n;
    u8 buf[0x40];
    s32 ret;
    n = D_001374D6;
    func_000AF820(n, &D_00136CDE, buf);
    buf[n] = 0;
    (*(s16*)&D_00138018) = func_000B0380(a, c, b, (s32)&D_00137FD4);
    (&D_00137FD4)[(*(s16*)&D_00138018)] = 0;
    if (func_000AF958(buf, &D_00137FD4) == 0) {
        goto zero;
    } else {
        D_00138012 = 0x800;
        if (func_000C4080(0, b) == 1 && func_000C4494(b) == -1) {
            ret = -1; goto end;
        }
    }
zero:
    ret = 0;
end:
    return ret;
}

struct S3CB4 { u8 _0[0xE]; u8 bE; u8 _f[5]; };

s32 func_000C3CB4(s32 p, s16 b) {
    s16 j, i, n, m, c;
    s32 ret;
    n = ((s16(*)(s32))func_000AF598)(p);
    c = 0;
    for (i = 0; i < n - 1; i++) {
        (*(u16*)&D_00137F8E) = n - i - 1;
        (*(u16*)D_00137F90) = n - 1;
        m = ((s16(*)(s32))func_000BC0C8)(1);
        if (m > 0) {
            for (j = 0; j < m; j++) {
                if (((struct S3CB4 *)(j * 6 + (s32)D_0013595E))->bE & 0x20) {
                    if (b == 1 && c == 0) {
                        c++;
                    } else {
                        ret = (s16)(n - i - 1); goto end;
                    }
                }
            }
        }
    }
    ret = 0;
end:
    return ret;
}

s32 func_000C3E1C(u8 arg0) {
    if (arg0 == 0xA1 || arg0 == 0xA4 || arg0 == 0x2E || arg0 == 0x2C) {
        return 1;
    }
    return 0;
}

u8 func_000C3E9C(u8 *arg0, s32 arg1) {
    u8 sum = 0;
    while (arg1 >= 0) {
        sum += *arg0++;
        arg1--;
    }
    return sum;
}

extern s16 func_000C3F0C(s32 a, s16 b, s16 c, u8 *d);
s16 func_000C3F0C(s32 a, s16 b, s16 c, u8 *d) {
    s16 r = 0;
    s16 v = (*(u16*)&D_00136CD6) + (*(u16*)&D_001358E8);
    func_000AF820(b, a, (s32)d);
    d[b] = 0;
    if (c) {
        if (!D_00136157[c]) {
            r = func_000B0380(1, (s32)&D_00137BF0[v + c], (s16)(D_00136CDA - (u16)c), 0);
            D_00136157[c] = D_00136157[0] - (u8)r;
        }
        d[b] = 0;
        if (b + (D_00136157[0] - D_00136157[c]) < 0x3D) {
            func_000AFC80(d, &D_0013611A[D_00136157[c]]);
        }
    }
    func_000AF598(d);
}

struct S_DEB34 { u8 f00; u8 f01; u16 f02; u8 _4[6]; s16 f0A; };
extern u8 D_0013611A[];
s32 func_000BBA24(s16);
s32 func_000AF958(u8 *, u8 *);

s32 func_000C4080(s16 arg0, s16 arg1) {
    s16 i;
    s16 pos;
    s16 n;
    s16 slen;
    u8 buf[0x40];
    s16 ret;
    struct S_DEB34 *p;
    s16 hlen;
    u8 h;

    ret = -1;
    if (arg0 != 0) {
        if (func_000BBA24(D_001358E6) == -1) {
            return -1;
        }
    } else if ((*(s16 *)&D_00138018) + ((*(s16 *)&D_00136CDA) - arg1) * 2 >= 0x3D) {
        return -1;
    }
    pos = (u16)D_00136CD6 + (u16)D_001358E8;
    if (D_00136157[0] == 0) {
        n = func_000B0380(1, (s32)(pos + D_00137BF0), (*(s16 *)&D_00136CDA), (s32)D_0013611A);
        D_0013611A[n] = 0;
        D_00136157[0] = n;
        p = (struct S_DEB34 *)&D_001374D6;
        n = func_000C3F0C(p->f0A + &D_00136CDE, p->f00, (u16)D_00136CDA - p->f01, buf);
        ((u8 *)&D_00136176)[func_000C3E9C(buf, n)] = 1;
    }
    hlen = func_000C3F0C(&D_00137FD4, (*(s16 *)&D_00138018), arg1, &D_00137FD4);
    h = func_000C3E9C(&D_00137FD4, hlen);
    if (((u8 *)&D_00136176)[h] == 0) {
        ((u8 *)&D_00136176)[h] = 1;
        ret = 1;
    } else {
        for (i = 0; i < D_00136CDC; i++) {
            p = (struct S_DEB34 *)(i * 12 + (s32)&D_001374D6);
            if ((&D_00136CDE)[p->f0A] != D_00137FD4) {
                continue;
            }
            slen = p->f00;
            func_000C3F0C(p->f0A + &D_00136CDE, slen, (u16)D_00136CDA - p->f01, buf);
            if (func_000AF958(buf, &D_00137FD4) != 0) {
                continue;
            }
            if (D_00138012 & 0x200) {
                ret = 0; goto done;
            }
            if (slen == (*(s16 *)&D_00138018)) {
                if (((p->f02 & 0x4000) && !(D_00138012 & 0x4000)) ||
                    ((s16)(p->f02 & -0x8000) && !(s16)(D_00138012 & -0x8000))) {
                    p->f02 = D_00138012;
                }
                ret = 0; goto done;
            }
            ret = 0; goto done;
        }
        ret = 1;
        ((u8 *)&D_00136176)[h] = 1;
    }
done:
    (&D_00137FD4)[(*(s16 *)&D_00138018)] = 0;
    return ret;
}

struct S4494 { u8 b0; u8 b1; u16 h2; u16 h4; u8 b6; u8 b7; u8 b8; u8 b9; u16 hA; };

s32 func_000C4494(s16 a) {
    struct S4494 *p;
    s32 ret;
    if (D_00136CDC >= 150 || (*(s16*)&D_00138018) + D_00137BDE >= 600) {
        ret = -1; goto end;
    }
    if ((*(s16*)&D_00138018) <= 0) {
        ret = 0; goto end;
    }
    func_000AF820((*(s16*)&D_00138018), ((u8*)&D_00137FD4), ((u8 *)&D_00136CDE) + D_00137BDE);
    p = (struct S4494 *)(D_00136CDC * 12 + (s32)((struct S4494*)&D_001374D6));
    p->b0 = (*(u8*)&D_00138018);
    p->b1 = (*(u8*)&D_00136CDA) - (u8)a;
    p->h2 = D_00138012;
    p->hA = (*(u16*)&D_00137BDE);
    p->h4 = D_00138014;
    p->b6 = (*(u8*)&D_00137FAA);
    p->b7 = D_00137FAB;
    p->b8 = D_00137FAC;
    p->b9 = D_00137FAD;
    if ((*(u8*)&D_00137FAA) & 8) {
        p->b9 = D_00137FA9;
    }
    (*(u16*)&D_00137BDE) = (*(u16*)&D_00137BDE) + D_00138018;
    (*(u16*)&D_00136CDC) = (*(u16*)&D_00136CDC) + 1;
    ret = 0;
end:
    return ret;
}

struct S4668 { u8 _0[2]; u8 b2; u8 _3[3]; u8 b6; };
extern u8 D_001358F4[];

s16 func_000C4668(void) {
    struct S4668 *p;
    s16 i;
    s16 v;
    s16 m;
    func_000AF6B4((s32)D_001358F4, 0x20, 0xFF);
    m = 0;
    (*(u16*)D_00135950) = 0;
    for (i = 0x1F; i >= 0; i--) {
        p = (struct S4668 *)(i * 36 + (s32)D_00134B64);
        if (p->b2 < (*(s16*)&D_00136CDA)) {
            func_000BBAF4((s32)p);
        } else {
            v = p->b6;
            if (v > m) {
                m = v;
            }
            D_001358F4[(*(s16*)D_00135950)] = i;
            (*(u16*)D_00135950)++;
        }
    }
    return m;
}

struct Q47_A { u8 p0[0x12]; s16 h12; u8 p14[0x64]; };
struct Q47_B { u8 p0[4]; s16 h4; u8 p6[0x72]; };
struct Q47_C { s32 w0; s16 h4; s16 h6; u8 p8[0x70]; };
struct Q47_D { s32 w0; u8 p4[0x74]; };
extern s16 D_00134A92;
extern u8 D_0013491C[];
extern u8 D_00134920[];
extern struct Q47_A D_0013816C[];
extern struct Q47_B D_0013817C[];
extern struct Q47_C D_0013819C[];
extern struct Q47_D D_001381D4[];
extern void func_000C4780(s16);

void func_000C4780(s16 f) {
    s16 i;
    if (f == 0) {
        (*(s16*)D_00134A96) = -1;
        (*(s16*)D_00134A94) = -1;
        D_00134A92 = -1;
        (*(u8*)D_00134A55) = 0;
        (*(u8*)D_001349DB) = 0;
        (*(u8*)D_00134961) = 0;
        func_000AF7DC((s32)((u8 *)&D_00134B64), 0xD80);
        func_000AF7DC((s32)D_00134918, 4);
        func_000AF7DC((s32)D_0013491C, 4);
        func_000AF7DC((s32)D_00134920, 4);
        D_00135958 = -1;
        D_00135956 = -1;
    }
    (*(s16*)D_00135948) = 0;
    (*(s16*)D_00135946) = 0;
    D_001358EE = 0;
    (*(s16*)&D_0013592C) = 0;
    D_00135942 = 0;
    (*(s16*)D_00135940) = 0;
    D_001358E6 = 0;
    D_00135962 = 0;
    D_00135960 = 0;
    (*(s16*)D_0013595E) = -2;
    D_00137FD2 = -2;
    D_0013ABD6 = -2;
    D_0013ABD8 = 0;
    for (i = 0; i < D_00138158; i++) {
        ((struct Q47_A *)(i * 120 + (s32)D_0013816C))->h12 = 0;
        ((struct Q47_B *)(i * 120 + (s32)D_0013817C))->h4 = 0;
        D_0013819C[i].w0 = 0;
        D_0013819C[i].h4 = 0;
        D_0013819C[i].h6 = -1;
        D_001381D4[i].w0 = 0;
    }
    D_0013815A = 0;
}

extern s16 D_00136CD6;
extern s16 D_00136CD8;
extern u8 D_001359BE, D_001359C3, D_00134B49, D_00134B48, D_00134B4A, D_00134B4B, D_00135464, D_00135465, D_00135472;

void func_000C49D8(void) {
    if (D_00136CD6 == 0 && D_00136CD8 == 0 && D_001359BE == D_001359C3) {
        D_00134B49 = 0;
        D_00134B48 = 0;
        D_00134B4A = 1;
        D_00134B4B = 0x80;
        D_00135464 = 4;
        D_00135465 = 0x80;
        D_00135472 = 8;
    }
}

struct S_DF52C { u8 _0[0xA]; s16 fA; };
extern u8 D_00137C4A[];
s16 func_000C4E34(s16, s16);

s16 func_000C4A78(void) {
    s16 i;
    s16 max;
    s16 len;
    s16 r;
    s16 pos;
    s16 prev;
    s16 flag;

    r = 0;
    max = 0;
    (*(s16 *)D_00135940) = 0;
    flag = 0;
    prev = 0;
    if (D_00137BEE < 2) {
        len = ((*(s16 *)&D_00136CDA) - D_00136CD8 < 0x32) ? ((*(s16 *)&D_00136CDA) - D_00136CD8) : 0x32;
    retry:
        pos = (u16)D_00136CD8 + (*(u16 *)D_00135940);
        max = (u16)len - (*(u16 *)D_00135940) + 1;
        for (i = 1; i <= max; i++) {
            r = func_000C4E34(pos, i);
            if (r == 2 || r == 3) {
                if ((*(s16 *)D_00135940) + i - 1 < 0x1E) {
                    (*(u16 *)D_00135940) = (*(u16 *)D_00135940) + (u16)i - 1; break;
                }
                break;
            }
        }
        if ((r == 3 || len == (*(s16 *)D_00135940)) &&
            ((struct S_DF52C *)((D_00136CD8 + (*(s16 *)D_00135940)) * 2 + (s32)D_00137E1C))->fA != -1) {
        } else if (prev == (*(s16 *)D_00135940)) {
            flag = 1;
        } else {
            prev = (*(u16 *)D_00135940);
            flag = 0; goto retry;
        }
    } else {
        len = (*(s16 *)D_00135940) = (*(s16 *)&D_00136CDA);
    }
    if (D_00137BEE == 0 && flag != 0) {
        return -1;
    }
    len = (flag != 0) ? ((*(u16 *)D_00135940) + (u16)max - 1) : (*(u16 *)D_00135940);
    len = (len < 0x1E) ? len : 0x1E;
    if (len == 0x1E) {
        while (((struct S_DF52C *)((D_00136CD8 + len) * 2 + (s32)D_00137E1C))->fA == -1) {
            len--;
        }
    }
    if (D_00137BEE == 3 || len == 0) {
        return len;
    }
    i = 1;
    pos = (u16)D_00136CD8 + 1;
    while (i < len) {
        if (((struct S_DF52C *)(pos * 2 + (s32)(u8 *)D_00137C4C))->fA !=
                ((struct S_DF52C *)(pos * 2 + (s32)D_00137C4A))->fA &&
            !(((struct S_DF52C *)(pos * 2 + (s32)D_00137C4A))->fA & 0x80)) {
            break;
        }
        i++;
        pos++;
    }
    return i;
}

extern u8 D_00137BF1[];
extern u8 D_00137BF2[];
extern u8 D_000DB9B0[];

s16 func_000C4E34(s16 arg0, s16 arg1) {
    s16 i;
    s16 r;
    u8 c;
    u8 next;
    u8 prev;

    r = func_000BBCE8(arg0, arg1);
    if (r == 2) {
        prev = (arg0 > 0) ? (&D_00137BEF)[arg0] : 0;
        c = D_00137BF0[arg0];
        next = ((*(s16 *)&D_00136CDA) > arg0 + 1) ? D_00137BF1[arg0] : 0;
        if (next == 0xAF) {
            c = 0;
        }
        for (i = 0; i < 0x11; i++) {
            if (!(c > D_000DB99C[i])) {
                break;
            }
        }
        if (c == D_000DB99C[i]) {
            r = 3;
            c = 0;
        } else if (c == 0xA6 || c == 0xC9 || c == 0xC6 || c == 0xD9 || c == 0xD4 ||
                   (c == 0xCA && next != 0xDE && next != 0xDF) ||
                   (c == 0xC4 && next != 0xDE)) {
            c = next;
        } else if (c == 0xD3 || (prev == 0xB6 && c == 0xD7) || (prev == 0xD6 && c == 0xD8) ||
                   (c == 0xCD && next != 0xDE && next != 0xDF)) {
            c = next;
        } else if (next == 0xDE && (c == 0xB6 || c == 0xC3)) {
            c = ((*(s16 *)&D_00136CDA) > arg0 + 2) ? D_00137BF2[arg0] : 0;
        } else {
            c = 0;
        }
        if (c != 0) {
            for (i = 0; i < 0xF; i++) {
                if (!(c > D_000DB9B0[i])) {
                    break;
                }
            }
            if (c != D_000DB9B0[i]) {
                r = 3;
            }
        }
    }
    return r;
}

extern u8 D_00134AFA;
extern s16 D_001358E4, D_001358E8, D_001358EC, D_00137BE0, D_00136CD6;
extern u16 D_00135952, D_00135954;

void func_000C51F8(s16 arg0, s16 arg1) {
    D_001358EC = -1;
    if (D_00137BE0 == 0 && D_00137BEE != 3 &&
        !(D_00137BEE == 1 && D_00136CD6 + D_00134AFA == (*(s16*)&D_00136CDA))) {
        D_001358E8 = 0;
        D_00135952 = D_001358E4 * 32 - 32;
        D_00135954 = D_00135952 + 32;
        func_000C52E4(arg0, arg1);
    }
}

extern u8 D_0013499E;
struct S_DFD98_36 {
    u8 _00[0xA];
    u8 f0A;
    u8 _0B[2];
    u8 f0D;
    u8 f0E;
    u8 _0F[2];
    u8 f11;
    u8 _12[0x12];
};
extern u8 D_00134AC9[];
extern u8 D_00134B5D[];
extern u8 D_00137BED[];
extern u8 D_00134B22;
extern u8 D_00134B1E;
extern u8 D_00134AFE;
extern u8 D_00134919;
extern u8 D_00137BF1[];
extern u8 D_00137BF2[];
extern s16 D_001358EC;
s32 func_000BD980(s16, s16);

void func_000C52E4(s16 arg0, s16 arg1) {
    s16 f4;
    s16 f6;
    s16 f8;
    s16 fA;
    s16 fC;
    u8 fE;
    u8 fF;
    u8 f10;
    u8 f11;

    if (D_00134A92 != -1) {
        D_00135944 = 1;
    f4 = (((struct S_DFD98_36 *)D_00134AC9)[arg1].f11 != 0)
             ? ((struct S_DFD98_36 *)D_00134AC8)[arg1].f0E
             : 0x64;
    if (f4 == 0x64 && ((struct S_DFD98_36 *)D_00134B5C)[D_00134A92].f0A >= 2) {
        f4 = ((struct S_DFD98_36 *)D_00134B5C)[D_00134A92].f0A;
    }
    f8 = D_00136CD6 + ((struct S_DFD98_36 *)D_00134B5C)[D_00134A92].f0A;
    fE = D_00137BF0[f8];
    fF = (f8 > 0) ? (&D_00137BEF)[f8] : 0;
    f10 = (f8 >= 2) ? ((u8 *)&D_00137BEE)[f8] : 0;
    f11 = (f8 >= 3) ? D_00137BED[f8] : 0;
    f6 = ((struct S_DFD98_36 *)D_00134B5C)[D_00134A92].f0A -
         ((struct S_DFD98_36 *)D_00134B5D)[D_00134A92].f0D;
    if ((f6 >= 2 && f10 == 0xB6 && fF == 0xC9 && fE == 0xB3) ||
        (f6 >= 3 && f11 == 0xC9 && f10 == 0xD0 && fF == 0xC4 && fE == 0xB5) ||
        (f11 == 0xC9 && f10 == 0xD3 && fF == 0xC4)) {
        f4--;
    } else if (f6 >= 3 && f11 == 0xB6 && f10 == 0xB6 && fF == 0xDE && fE == 0xB8) {
        f4 -= 2;
    }
    if (arg1 == 2 && f4 >= 2) {
        if (f4 == 0x64) {
            f4 = (D_00134B22 != 0) ? D_00134B1E : 0x64;
        }
        f6 = D_00134AFE - D_00134B1E;
        fC = D_00134AFE;
        fA = D_00134919 & 0x60;
        if (f6 < 0) {
        } else if (fA == 0x20 && f6 <= 0) {
            f4 = fC;
        } else if (fA == 0x40 && f6 < 2) {
            f4 = fC - 1;
        } else if (fA == 0x60 && f6 < 3) {
            f4 = fC - 2;
        }
        if (fA != 0 && func_000AF598((s32)&D_0013499E) < 5 && D_00134B1E == D_00134B22) {
            return;
        }
        fE = D_00137BF0[D_00136CD6];
        fF = D_00137BF1[D_00136CD6];
        f10 = D_00137BF2[D_00136CD6];
        if (fA != 0) {
        } else {
            if (fC >= 4 && fE == 0xC4 && fF == 0xDE && f10 == 0xB3) {
                f4 = 4;
            } else if (fC >= 3 && fF == 0xB3 && (fE == 0xBA || fE == 0xBF)) {
                f4 = 3;
            }
        }
    }
    if (f4 >= 2) {
        D_001358EC = func_000BD980(f4, arg0);
    }
    }
}

extern s16 D_001358EC;
extern void func_000C5DB0(s16);
extern void func_000C5FD0(s16);
extern s32 func_000C59D0(void);

void func_000C5914(s16 arg0) {
    func_000C5DB0(0);
    func_000C5FD0(0);
    func_000C51F8(arg0, 1);
    if (D_001358EC != -1) {
        func_000C5DB0(1);
        func_000C5FD0(1);
        if (func_000C59D0() == 1) {
            func_000C51F8(arg0, 2);
            if (D_001358EC != -1) {
                func_000C5DB0(2);
                func_000C5FD0(2);
            }
        }
    }
}

extern u8 D_00134924, D_0013499E;
extern u8 D_00137BF1[];
extern u8 D_00137BF2[];
extern u8 D_00134B1E;
extern u8 D_00134B22;
extern u8 D_00134B05;
extern u8 D_00134B29;
extern u8 D_00134AFB;
extern u8 D_00134B13;
extern u8 D_00134B36;
extern u8 D_00134AFE;
extern u8 D_00134B2B;
extern u8 D_00134B2A;
struct S_E0484_w { u8 _0[4]; u8 f4; };

s32 func_000C59D0(void) {
    u8 c0;
    u8 c1;
    u8 c2;
    u8 *p;

    c0 = D_00137BF0[D_00136CD6];
    c1 = D_00137BF1[D_00136CD6];
    c2 = D_00137BF2[D_00136CD6];
    if (func_000AF598(&D_00134924) == 6 &&
        (func_000AF598(&D_0013499E) != 4 || D_00134B1E != D_00134B22)) {
        return 1;
    }
    if ((D_00134B05 & 0x60) || (D_00134B29 & 0x60)) {
        return 1;
    }
    if (D_00134AFB != 0) {
        return 1;
    }
    if (D_00134B13 != 0 && D_00134B36 != 0) {
        return 1;
    }
    if (D_00134AFA - D_00134AFE == 2 &&
        ((struct S_E0484_w *)((D_00136CD6 + D_00134AFE) + (s32)D_00137BEC))->f4 == 0xC6 &&
        ((struct S_E0484_w *)((D_00136CD6 + D_00134AFE) + (s32)(D_00137BEC + 1)))->f4 == 0xC3) {
        return 1;
    }
    if (D_00134B1E - D_00134B22 == 1 && (D_00134B2B & 8)) {
        return 1;
    }
    if (D_00134B1E >= 4 && c0 == 0xC4 && c1 == 0xDE && c2 == 0xB3) {
        return 1;
    }
    if (D_00134B1E >= 3 && (c1 == 0xB3 || c1 == 0xC9) && (c0 == 0xBA || c0 == 0xBF)) {
        return 1;
    }
    if (D_00134B1E >= 3 && c1 == 0xB3 && c0 == 0xD3) {
        return 1;
    }
    if (D_00134B1E >= 2 && D_00134B1E - D_00134B22 == 1 && (D_00134B2A & 8)) {
        p = (u8 *)((D_00136CD6 + D_00134B1E) + (s32)D_00137BF0);
        if (p[-1] == 0xB6 && p[0] != 0xD7 && p[0] != 0xBC) {
            return 1;
        }
    }
    return 0;
}

struct S5DB0 { u8 _0[36]; };

void func_000C5DB0(s16 a) {
    u8 *p;
    p = 0;
    switch (a) {
    case 0:
        (*(u16*)&D_001358E6) = (*(u16*)&D_00134A92);
        (*(u16 *)&D_0013490C) = D_0013490E;
        p = D_00134918;
        func_000AF5F4(((u8 *)&D_00134924), D_00134961);
        break;
    case 1:
        (*(u16*)&D_001358E6) = (*(u16*)&D_001358EC);
        D_00134910 = D_00138012;
        p = D_001358F0;
        func_000AF5F4(((u8 *)&D_0013499E), ((u8*)&D_00137FD4));
        break;
    case 2:
        (*(u16*)&D_001358E6) = (*(u16*)&D_001358EC);
        D_00134914 = D_00138012;
        p = D_001358F0;
        func_000AF5F4(((u8 *)&D_00134A18), ((u8*)&D_00137FD4));
        break;
    }
    func_000AF820(0x24, &((struct S5DB0 *)&D_00134B64)[D_001358E6], &((struct S5DB0*)D_00134AF8)[a]);
    ((void(*)(u8 *,void *))func_000AF91C)(p, &D_00134B04[a]);
    func_000C6260((struct S_E0D14 *)&((struct S5DB0*)D_00134AF8)[a]);
    func_000C6530(&((struct S5DB0*)D_00134AF8)[a]);
}

struct S5FD0a { u8 _0[0xE]; u8 bE; u8 _f[0x15]; };
struct S5FD0b { u8 _0[0xA]; u8 bA; u8 _b[0x19]; };
struct S5FD0c { u8 _0[36]; };
struct S5FD0d { u8 _0[4]; u8 b4; u8 _5[15]; };
struct S5FD0e { u8 _0[6]; s16 h6; u8 _8[12]; };
extern struct S5FD0e D_001359DC[];
extern struct S5FD0d D_001359CC[];

void func_000C5FD0(s16 a) {
    u8 *tbl;
    s16 i;
    s16 k;
    tbl = 0;
    switch (a) {
    case 0:
        tbl = D_00134A98; break;
    case 1:
    case 2:
        tbl = D_001358F4;
    }
    i = 0;
    k = a * 15;
    for (; tbl[i] != 0xFF && i < 14; i++, k++) {
        if (((struct S5FD0a *)(a * 36 + (s32)((struct S5FD0a*)D_00134AEC)))->bE == ((struct S5FD0b *)(tbl[i] * 36 + (s32)((struct S5FD0b*)D_00134B5C)))->bA) {
            func_000AF820(0x14, (void *)(tbl[i] * 36 + (s32)((struct S5FD0c *)&D_00134B64)), (void *)(k * 20 + (s32)D_001359D0));
            ((struct S5FD0e *)(k * 20 + (s32)D_001359DC))->h6 = tbl[i];
        }
    }
    ((struct S5FD0d *)(k * 20 + (s32)D_001359CC))->b4 = 0;
}

extern u8 D_00134924;
extern u8 D_00134AFE, D_00134AFA;
extern s16 D_0013490C;
extern s16 D_00135DA2;

void func_000C61C8(void) {
    s16 n;
    func_000AF7DC((s32)&D_00134924, 0x3D);
    func_000B0140(D_00136CD6, D_00135DA2, (s32)&D_00134924, (s32)&n);
    (&D_00134924)[n] = 0;
    D_00134AFE = ((u8*)&D_00135DA2)[0];
    D_00134AFA = D_00134AFE;
    D_0013490C = -0x8000;
}

struct S_E0D14 {
    u8 _0[2];
    u8 f02;
    u8 _3[4];
    u8 f07;
    u8 f08;
    u8 _9[4];
    s8 f0D;
    u8 f0E;
    u8 f0F;
};

void func_000C6260(struct S_E0D14 *arg0) {
    u8 a;
    u8 b;

    a = arg0->f08;
    b = arg0->f02 - arg0->f07;
    if (b == 0 && arg0->f0E != 0) {
        if ((s8)arg0->f0E < 0) {
            a = 8;
        } else if (arg0->f0E & 0x40) {
            a = 1;
        } else if (arg0->f0E & 0x20) {
            a = 0x20;
        } else if (arg0->f0E & 0x10) {
            a = 5;
        } else if (arg0->f0E & 8) {
            if (arg0->f0D < 0) {
                a = 0x14;
            } else {
                a = 4;
            }
        } else if (arg0->f0E & 4) {
            a = 0x10;
        } else if (arg0->f0E & 2) {
            a = 2;
        } else if (arg0->f0E & 1) {
            if (arg0->f0D & 4) {
                a = 0x16;
            } else {
                a = 6;
            }
        }
    } else if (a & 1) {
        if ((s8)a < 0) {
            a = 3;
        } else if (a & 0x40) {
            a = 8;
        } else if (a & 0x30) {
            a = 2;
        } else if ((a & 8) && (u8)arg0->f0E == 8 && b == 1) {
            a = 7;
        } else if ((a & 4) && arg0->f0F != 0) {
            a = 9;
        } else {
            a = 0;
        }
    } else if ((a & 0x11) == 0x10) {
        a = 8;
    } else if (b != 0) {
        a = 0;
    } else if ((a & 0x41) == 0x40) {
        a = 2;
    } else {
        a = 0;
    }
    arg0->f08 = a;
}

typedef struct S_C6530 { u8 _0[0xB]; u8 fB; u8 _c[2]; u8 fE; u8 fF; } S_C6530;

void func_000C6530(S_C6530 *arg0) {
    u8 sp4;

    if (arg0->fF != 0 || (arg0->fE & 2)) {
        sp4 = 0x20;
    } else if (arg0->fE & 0xD) {
        sp4 = 0x80;
    } else {
        sp4 = 0x40;
    }
    arg0->fB = sp4;
}

extern u8 D_00137D26;
extern u8 D_001359C4;
extern void func_000C65BC(void);

void func_000C65BC(void) {
    if ((*(s16 *)&D_00137D24)) {
        D_00135994 = (struct Buf_CCA28 *)&D_00137D6C;
    } else if ((*(s16 *)&D_00137D22)) {
        D_00135994 = (struct Buf_CCA28 *)&D_00137D2A;
    }
    if ((*(s16 *)&D_00137D24) == 2) return;
    if ((*(s16 *)&D_00137D24) == 1 || (*(s16 *)&D_00137D22) == 1) {
        D_00135990 = 2, func_000B1F74();
        if ((*(s16 *)&D_00137D24) != 1) {
            func_000AF91C((s32)&D_00137D26, (s32)&(*(u8*)D_00134B00));
            if ((*(u8*)D_00134B00) == 4 || (*(u8*)D_00134B00) == 6 || (*(u8*)D_00134B00) == 0x16) {
                (*(u8*)D_00134B00) = 0;
            }
        }
        func_000AF91C((s32)&(*(u8*)D_00134B00), (s32)&D_001359C4);
    } else if ((*(s16 *)&D_00137D22) == 2) {
        func_000C672C();
    }
}

struct Buf_C672C {
    u32 f00;
    u8 len;
    u8 buf[1];
};
void func_000C672C(void) {
    if (D_00135994->in.arr[D_00135994->f04 - 1] >= '0' &&
        D_00135994->in.arr[D_00135994->f04 - 1] <= '9') {
        *(u8 *)&D_00134B00 = 0x10;
        *((u8 *)&D_00134B00 + 3) = 0x80;
    }
}


void func_000C67B8(s16 a) {
    switch (a) {
    case 0:
        func_000C693C();
        func_000C6988();
        D_00135990 = 1;
        D_001358E4 = 0;
        D_001358E8 = 0;
        (*(s16*)D_001358EA) = 0;
        (*(s16 *)&D_00135DA0) = 0;
        (*(s16 *)&D_00135D96) = 0;
        (*(s16 *)&D_00135D98) = 0;
        (*(s16 *)&D_00135D9E) = 0;
        (*(s16 *)&D_00137D20) = 0;
        (*(s16*)D_00135DA4) = 0; break;
    case 1:
        func_000AF91C((s32)((u8*)&D_00137BEA), (s32)D_00134B00);
        break;
    case 3:
        func_000AF91C((s32)((u8*)&D_00137BEA), (s32)D_00134B00);
        ((void(*)(s32))func_000C4780)(0);
        D_00134B72 = 8;
        D_00134B65 = -128;
        (*(s8 *)&D_00134B64) = 4;
        D_001358E4 = 1;
        break;
    }
}

extern u8 D_001359BC[];

void func_000A60AC(void) {
    func_000AF7DC((s32)D_001359BC, 0x14);
}

extern u8 D_00135998[];
extern u8 D_00135D56;
extern u16 D_00135DA6;
extern u16 D_00135DA8;

void func_000C693C(void) {
    func_000AF7DC((s32)D_00135998, 0x24);
    D_00135D56 = 0;
    D_00135DA6 = 0;
    D_00135DA8 = 0;
}

extern u8 D_00134AF8[];
extern u8 D_001359D0[];
extern u8 D_00134924;
extern u8 D_0013499E;
extern u8 D_00134A18;

void func_000C6988(void) {
    func_000AF7DC((s32)D_00134AF8, 0x6C);
    func_000AF7DC((s32)D_001359D0, 0x384);
    D_00134924 = 0;
    D_0013499E = 0;
    D_00134A18 = 0;
}

s32 func_000C69E4(void) {
    s16 v;
    func_000C6D48();
    v = func_000C6A2C();
    func_000C6EA0(v);
    return v;
}

extern s16 D_00135D94;
extern s16 D_001358E4;
extern u8 D_00134AFA;
extern s32 D_00135990;
extern u8 D_00134B1E;
extern u8 D_00134B42;
extern u8 D_00134B4B;
extern u16 D_00137D20;
void func_000C4780(s16);
void func_000C49D8(void);
s32 func_000C1548(void);
void func_000C9650(void);
void func_000C7B34(void);
s16 func_000C6F4C(void);
s16 func_000C7248(s16);

s16 func_000C6A2C(void) {
    s16 ret;
    s16 t;
    s16 r;

    if ((*(s16 *)&D_00136CDA) == 0) {
        ret = 0x20; goto done;
    }
    if (D_00136CD6 >= (*(s16 *)&D_00136CDA)) {
        goto finish;
    }
    if (D_00136CD8 >= (*(s16 *)&D_00136CDA)) {
        D_00135D94 = 0; goto finish;
    }
    if ((*(s16 *)D_001358EA) == 0) {
        if (D_001358E4 == 0) {
            D_001358E8 = D_00134AFA;
            func_000C4780(0);
            if (D_00135990 == 2) {
                func_000C49D8();
            }
            D_001358E4++;
        }
    loop:
        r = func_000C1548();
        if (r == 0 || D_00137BEE == 2) {
            (*(s16 *)D_001358EA) = 0;
            ret = r; goto done;
        }
        switch (D_001358E4) {
            case 0:
                D_001358E4++; goto loop;
            case 1:
                D_001358E4++, func_000C9650();
                if (D_00134B1E != 0) {
                    D_001358E8 = (u16)D_001358E8 - (D_00134AFA - D_00134B1E);
                    func_000C4780(1);
                    goto loop;
                }
            case 2:
                D_001358E4++;
                if (D_00134B42 != 0) {
                    D_001358E8 = (u16)D_001358E8 - (D_00134B1E - D_00134B42);
                    func_000C4780(1);
                    goto loop;
                }
                if (D_00135990 == 2 && D_00134B4B == 0x80) {
                    func_000C4780(1);
                    D_001358EE = 1; goto loop;
                }
            case 3:
                func_000C7B34();
                break;
        }
    }
finish:
    if (D_00136CD6 == 0) {
        t = 0;
        D_00137D20 = 0;
    } else {
        t = func_000C6F4C();
    }
    if (t & 0x20) {
        ret = t;
    } else {
        ret = func_000C7248(t);
    }
done:
    return ret;
}

extern s16 D_00136CD4;
extern s16 D_00137BE0;
extern u16 D_00135D9A;
extern u16 D_00135D9C;
extern void func_000C65BC(void);

void func_000C6D48(void) {
    D_00136CD4 = 0;
    D_00137BE0 = D_00138084 & 1;
    if (D_00137BEE != 2 && D_00135990 == 1 && ((*(s16 *)&D_00137D22) != 0 || (*(s16 *)&D_00137D24) == 1) && D_00136CD6 == 0 && D_00136CD8 == 0) {
        func_000C65BC();
    }
    if (D_00137BEE == 2) {
        D_00135D9A = (*(u16*)&D_00136CD6);
        D_00135D9C = (*(u16*)&D_00136CD8);
        D_00136CD8 = 0;
        D_00136CD6 = 0;
    }
    if ((*(s16 *)&D_00135DA0) == 1) {
        if ((*(s16 *)&D_00135D9E) <= D_00136CD6) {
            (*(u16*)&D_00136CD6) = (*(u16 *)&D_00135D96);
            (*(u16*)&D_00136CD8) = (*(u16 *)&D_00135D98);
        }
        (*(s16 *)&D_00135DA0) = 0;
    }
}

extern u16 D_00135DA0, D_00135D96, D_00135D98, D_00135D9E, D_00137D20, D_00135D9A, D_00135D9C;

void func_000C6EA0(s16 arg0) {
    if ((u16)arg0 & 2) {
        D_00135DA0 = 1;
        D_00135D96 = D_00136CD6;
        D_00135D98 = D_00136CD8;
        D_00136CD6 = D_00135D9E = D_00137D20;
    }
    if (D_00137BEE == 2) {
        D_00136CD6 = D_00135D9A;
        D_00136CD8 = D_00135D9C;
    }
}

extern u16 D_00135DA6;
extern u16 D_00135DA8;
extern u8 D_0013599D;
extern u8 D_0013599C;
extern void func_000C70AC(void);
extern s16 func_000C6F4C(void);

s16 func_000C6F4C(void) {
    s16 r;
    func_000C70AC();
    if ((*(s16*)&D_00135DA6) > (*(s16*)&D_00135DA8)) {
        D_00135DA8 = D_00135DA6;
    }
    D_00137E1A = D_00135DA6 - D_0013599D - D_0013599C;
    (*(s16*)D_00137E1C) = D_00135DA8 - D_0013599D - D_0013599C;
    if (D_00137E1A < 0) {
        D_00137E1A = 0;
    }
    if ((*(s16*)D_00137E1C) < 0) {
        (*(s16*)D_00137E1C) = 0;
    }
    (*(u16*)D_00135DA4) = (*(u16 *)&D_00137D20);
    (*(u16 *)&D_00137D20) = (*(u16*)&D_00136CD6);
    if (D_00136CD6 >= (*(s16*)&D_00136CDA)) {
        if (D_00136CD4 > 0) r = 0x22; else r = 0x20;
    } else {
        if (D_00136CD4 > 0) r = 2; else r = 0;
    }
    return r;
}

extern u8 D_00137BE7;
extern u8 D_00136C96[];
extern u8 D_001359A6[];
extern u8 D_0013AC30[];
extern u8 D_0013599E;
extern void func_000C70AC(void);

void func_000C70AC(void) {
    D_00137BE8 = D_00135D54;
    D_00136CD4 = func_000AF598(((u8*)&D_00135D56));
    D_00137BE6 = D_00136CD4;
    func_000AF5F4((s32)D_00136C96, (s32)((u8*)&D_00135D56));
    func_000AF820(4, (s32)D_001359A0, (s32)((u8*)&D_00137BE2));
    func_000AF820(4, (s32)D_001359A6, (s32)D_0013AC30);
    if (D_001359A6[0] & 8) {
        D_0013AC33 = D_001359A5;
    }
    if ((D_00137BE7 = D_0013599A - D_0013599E)) {
        D_00136CD4 = ((s16(*)(s32,s32,s32,s32))func_000B0380)(1, (s32)&D_00137BF0[(*(s16 *)&D_00137D20) + D_0013599E - D_0013599D - D_0013599C], D_00137BE7, (s32)&D_00136C96[D_00136CD4]) + D_00136CD4;
    }
    D_00136C96[D_00136CD4] = 0;
    if (!D_00137BE6) {
        D_00137BE6 = D_00136CD4;
        D_00137BE7 = 0;
    }
}

struct Q_C7248_S { u8 pad[3]; u8 b3; u8 pad2[32]; };
extern s16 D_00135D94;
extern s16 func_000C7248(s16 a);

s16 func_000C7248(s16 a) {
    struct Q_C7248_S *p = (struct Q_C7248_S *)(D_00135D94 * 36 + (s32)((struct Q_C7248_S*)D_00134AF8));
    if (((*(s16*)D_001358EA) == 0 && p->b3) || ((*(s16*)D_001358EA) == 1 && (p->b3 & 0xF) && (p->b3 & 0xF0))) {
        func_000C7408(0);
        (*(u16*)D_001358EA) = (*(u16*)D_001358EA) + 1;
        a |= 0x10; goto end;
    }
    (*(u16*)&D_00135DA2) = 0;
    if (D_00134A92 == -1 && D_00135D94 == 0) {
        if ((s16)((*(u16*)&D_00135DA2) = func_000C4A78()) == -1) {
            a = 0;
            D_00136CD4 = 0;
            (*(s16 *)&D_00137D20) = (*(u16*)D_00135DA4); goto end;
        }
    }
    if (D_00136CD8 > 0) func_000C7408(1);
    if (D_00136CD8 < (*(s16*)&D_00136CDA)) {
        func_000C78A0();
        D_00136CD8 = (*(u16*)&D_00136CD6) + D_00134AFA;
        D_001358E4 = 0;
        (*(s16*)D_001358EA) = 0;
    }
end:
    return a;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
typedef struct IoObj_B5530 IoObj_B5530;
#endif
#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
void func_000CF24C(u8 *);
extern u8 D_0010116C[];
extern u8 D_000F5CA8[];
extern u32 D_000DB408[];
void func_000C56F0(void);
void func_000C622C(void);
void func_000B6274(s32);
void func_000BBB74(void);
void func_000BBC44(void);
void func_000C5880(void);
s32 func_000C683C(void);
extern u16 D_000DE8B8[];
extern u16 D_000DE8C0[];
extern u16 D_000DEB90[];
void func_000C1D08(s32);
void func_000A9C20(void);
void func_000AA284(void);
s32 func_000B8720(void);
void func_000C9C54(void);
void func_000C729C(u16);
#endif
INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000F5B64);

s16 func_000B3C58(u8 *arg0) {
    s16 var_a1;
    u8 *var_a0;

    var_a0 = arg0;
    var_a1 = 0;
    if (*var_a0 != 0) {
        do {
            var_a0 += 1;
            var_a1 += 1;
        } while (*var_a0 != 0);
    }
    return var_a1;
}

s16 func_000B3C80(u8 *arg0, const u8 *arg1) {
    return func_000B3C9C(arg0, arg1, 0);
}

#if FW_VERSION < 200
s16 func_000B3C9C(u8 *dst, const u8 *src, u8 delim) {
    s16 len = 0;
    while ((*dst = *src) != delim) {
        src++;
        dst++;
        len++;
    }
    return len;
}

void func_000B3CD8(u8 *dst, s16 n, u8 val) {
    if ((u16)n <= 0x8000) {
        while (n-- != 0) {
            *dst++ = val;
        }
    }
}

void func_000B3D20(s16 *dst, s16 n, s16 val) {
    if ((u16)n <= 0x8000) {
        while (n-- != 0) {
            *dst++ = val;
        }
    }
}

void func_000B3D68(u8 *dst, s16 n) {
    func_000B3CD8(dst, n, 0);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B3C9C);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B3CD8);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B3D20);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B3D68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000B3D88(s32 n, const u8 *src, u8 *dst) {
    s32 i;
    n--;
    if ((u32)n > 0x7FFF) {
        return;
    }
    if (src >= dst) {
        for (i = n; i != -1; i--) {
            *dst++ = *src++;
        }
    } else {
        for (i = n; i != -1; i--) {
            dst[i] = src[i];
        }
    }
}

void func_000B3E04(const u8 *a0, u8 *a1) {
    func_000B3D88(4, a0, a1);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B3D88);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B3E04);
#endif

#if FW_VERSION < 200
s32 func_000B3E28(u8 *a0, u8 *a1) {
    while (*a0 != 0 && *a0 == *a1) {
        a0++;
        a1++;
    }
    if (*a0 == *a1) {
        return 0;
    }
    return (*a0 > *a1) ? 1 : -1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B3E28);
#endif

#if FW_VERSION < 200
s16 func_000B3E9C(const u8 *a, const u8 *b, s16 n) {
    s16 i;
    for (i = 0; i < n; i++) {
        if (a[i] != b[i]) {
            return (s16)(a[i] - b[i]);
        }
    }
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B3E9C);
#endif

#if FW_VERSION < 200
s16 func_000B3EF0(u8 *a0, const u8 *a1) {
    while (*a0 != 0) {
        if (*a0 != *a1) {
            if (*a0 == 0xFD) {
                return 0;
            }
            return -1;
        }
        a0++;
        a1++;
    }
    if (*a1 != 0) {
        return 0;
    }
    return 1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B3EF0);
#endif

#if FW_VERSION < 200
s32 func_000B3F48(u8 *a0, u8 *a1, s16 a2) {
    s16 i = 0;
    while (*a0 != 0 && *a0 == *a1 && i < a2) {
        a0++;
        a1++;
        i++;
    }
    if (i == a2) {
        return 0;
    }
    return (*a0 > *a1) ? 1 : -1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B3F48);
#endif

#if FW_VERSION < 200
s16 func_000B3FD4(u8 *dst, u8 *src) {
    s16 r;
    while (*dst != 0) {
        dst++;
    }
    r = *dst << 8;
    while (*src != 0) {
        r = ((u16)r & 0xFF00) + *dst;
        *dst++ = *src++;
    }
    *dst = 0;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B3FD4);
#endif

#if FW_VERSION < 200
void func_000B4038(s16 mode, s16 start, s16 len, u8 *dst, s16 *outLen) {
    s16 attr;
    s16 kind;
    u8 *src;
    s16 cur;
    s16 span;
    s16 srcLen;
    s16 out;
    s16 i;
    s16 run;
    s16 *attrs;
    u8 *text;

    srcLen = 0;
    span = 0;
    attrs = &D_00122258.unk3DBA[start];
    text = &D_00122258.unk3D54[start];
    out = 0;
    i = 0;
    while (i < len) {
        attr = attrs[i];
        run = 0;
        do {
            if (++run + i >= len) {
                break;
            }
        } while (attr == attrs[i + run]);
        cur = attr;
        if (!(cur & 0x80) && mode == 2) {
            attr = 1;
        }
        if ((attr & 4) || (attr & 0x30)) {
            src = &D_00122258.unk4054[(s16)D_00122258.unk3F8A[start + i]];
            span = run;
            if (start + i + run != D_00122258.unk3F86) {
                srcLen = D_00122258.unk3F8A[start + i + run] - D_00122258.unk3F8A[start + i];
            } else {
                srcLen = D_00122258.unk3F88 - D_00122258.unk3F8A[start + i];
            }
        } else {
            src = text + i;
        }
        if (!(cur & 0x80) && (cur & 4) && mode == 0) {
            i += span;
            run = srcLen;
        } else {
            i += run;
        }
        if (((attr & 8) || (attr & 0x30)) && (!(attr & 2) || (attr & 0x80) || mode != 2)) {
            func_000B46E8(src, run, dst + out);
            out += run;
        } else {
            if (!((attr & 4) || (attr & 2)) || (mode == 2 && (!(attr & 0x80) || !(attr & 2)))) {
                kind = 1;
            } else {
                kind = 0;
            }
            out += func_000B43FC(kind, (s32)src, run, (s32)(dst + out));
        }
    }
    *outLen = out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4038);
#endif

void func_000B4274(s16 arg0, s16 arg1, s32 arg2, s32 arg3) {
    func_000B4038(2, (s32) arg0, (s32) arg1, arg2, arg3);
}

#if FW_VERSION < 200
s16 func_000B42AC(s16 mode, u8 *src, s16 len, s32 unused, u8 *dst) {
    s16 i;
    s16 o;
    u16 w;
    u8 c;
    u8 d;
    i = 0;
    o = 0;
    while (i < len) {
        if ((c = src[i]) == 0) break;
        w = c << 8;
        if (i + 1 >= len) {
            d = 0;
        } else {
            d = src[i + 1];
        }
        if (func_000B4494(mode, c, d)) {
            i++;
            w = w + d;
        } else {
            w = w + 0x20;
        }
        i++;
        if (mode == 0) {
            w = ((w << 8) & 0xFF00) | ((w >> 8) & 0xFF);
        }
        w = func_000B4424(func_000B4540(w));
        if (dst) {
            dst[o++] = w >> 8;
            dst[o++] = w;
        } else {
            o += 2;
        }
    }
    return o;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B42AC);
#endif

s16 func_000B43FC(s16 arg0, s32 arg1, s16 arg2, s32 arg3) {
    return func_000B42AC(arg0, (u8 *)arg1, arg2, 0, (u8 *)arg3);
}

#if FW_VERSION < 200
u16 func_000B4424(u16 a0) {
    if ((a0 & 0x100) != 0) {
        a0 += 0x1F;
    } else {
        a0 += 0x7D;
    }
    if ((a0 & 0xFF) >= 0x7F) {
        a0++;
    }
    a0 -= 0x2100;
    a0 = (((a0 >> 1) & 0x7F00) | (a0 & 0xFF)) + 0x8100;
    if (a0 > 0x9FFF) {
        a0 += 0x4000;
    }
    return a0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4424);
#endif

#if FW_VERSION < 200
s32 func_000B44EC(u8 c1, u8 c2);

s32 func_000B4494(s16 mode, u8 c1, u8 c2) {
    if (mode == 0 && c1 == 0xB3 && c2 == 0xDE) {
        return 1;
    }
    return func_000B44EC(c1, c2);
}

s32 func_000B44EC(u8 c1, u8 c2) {
    if (c2 == 0xDE && c1 >= 0xB6 && c1 < 0xC5) {
        return 1;
    }
    if (c2 != 0xDE && c2 != 0xDF) {
        return 0;
    }
    return (c1 >= 0xCA && c1 < 0xCF);
}

s16 func_000B4540(u16 code) {
    s16 i;
    s16 base;
    u8 *p;

    D_00122258.unk4054[0x97] = 0;
    for (i = 0; (u16)D_000F5B64[i] != 0; i += 2) {
        if ((u16)D_000F5B64[i] == code) {
            return D_000F5B64[i + 1];
        }
    }
retry:
    i = 0;
    while ((u8)(code >> 8) != D_000DB3A4[i]) {
        i++;
        if (i >= 3) {
            if (D_00122258.unk4054[0x97] == 1) {
                return -1;
            }
            D_00122258.unk4054[0x97] = 1;
            code = (u8)(code >> 8) | ((code & 0xFF) << 8);
            goto retry;
        }
    }
    p = &D_000F5B94[D_000DB3A8[i]];
    i = -2;
    do {
        i += 2;
        if (p[i] == 0) {
            if (code >= 0x2030 && code < 0x207B) {
                return (code & 0xFF) + 0x2300;
            }
            if (D_00122258.unk4054[0x97] == 1) {
                return -1;
            }
            D_00122258.unk4054[0x97] = 1;
            code = (u8)(code >> 8) + ((code & 0xFF) << 8);
            goto retry;
        }
    } while (p[i] == 0xFF || (code & 0xFF) != p[i]);
    if (&p[i] >= D_000F5BE6) {
        base = 0x2500;
    } else {
        base = 0x2100;
    }
    if (base == 0x2500 && D_00122258.unk4054[0x97] == 1) {
        base = 0x2400;
    }
    return p[i + 1] + base;
}

u8 func_000B4758(u8 c);

void func_000B46E8(const u8 *src, s16 n, u8 *dst) {
    if (dst != NULL) {
        while (n-- > 0) {
            *dst++ = func_000B4758(*src++);
        }
    }
}

u8 func_000B4758(u8 c) {
    if (c < 0x18) {
        return c;
    }
    if (c < 0x1D) {
        return D_000F5CA8[c - 0x18];
    }
    return c;
}

s16 func_000B4788(u8 *src, s16 n, u8 *dst, s16 max, s16 mode) {
    s16 i;
    s16 j;
    u16 t;
    u8 c;
    u8 d;

    D_00122258.unkA92C = 0;
    j = 0;
    for (i = 0; i <= n && j < max; i++) {
        c = src[i];
        if (c == 0) {
            dst[j] = c;
            break;
        }
        t = c << 8;
        if (func_000CEB68(t)) {
            i++;
            c = src[i];
            t = t + c;
            t = func_000CED08(t);
            t = func_000CAE24(t);
            if ((s16)t == -1) {
                if (mode == 0) {
                    return -1;
                }
                if (mode == 1) {
                    break;
                }
                if (j > n - 2) {
                    break;
                }
                dst[j] = src[i - 1];
                j++;
                dst[j] = src[i];
                j++;
                continue;
            }
            c = t;
            d = (t & 0xFF00) >> 8;
            if (d != 0x20) {
                dst[j] = c;
                j++;
                c = d;
            }
        }
        D_00122258.unkA92C++;
        if (c < 0x20) {
            if (mode == 0) {
                return -1;
            }
            break;
        }
        dst[j] = c;
        j++;
    }
    return j;
}

void func_000B49E8(void *);
s32 func_000B4C2C(void *);
s32 func_000B4954(void *p) {
    if (p == NULL) {
        return -1;
    }
    func_000B49E8(p);
    if (func_000B4C2C(p) == -1) {
        return -1;
    }
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4494);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B44EC);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4540);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B46E8);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4758);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4788);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4954);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000B4ADC(struct PafImeSub *);
s32 func_00098308(s32 arg0) {
    if (arg0 == 0) {
        return -1;
    }
    func_000B4ADC((struct PafImeSub *)arg0);
    return 0;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_00098308);
#endif

s32 func_00098334(void) {
    func_000B5228();
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B49E8);

#if FW_VERSION < 200
void func_000C5D2C(void);
void func_000B4ADC(struct PafImeSub *p) {
    D_00122258.unk1ABC = p;
    D_00122258.unk191C = p->unk00;
    func_000C5D2C();
    ((void (*)(void))func_000B4B14)();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4ADC);
#endif

#if FW_VERSION < 200
void func_000B4B14(void) {
    struct PafImeSub *sub = D_00122258.unk1ABC;
    if ((*(u16 *)((u8 *)sub + 0x3E) & 0x100) != 0) {
        s16 len = *(s16 *)((u8 *)sub + 0x18);
        if (len != 0) {
            func_000B3D88(len, *(void **)&D_00122258.pad1AA8[0], *(void **)((u8 *)sub + 0x1C));
        }
    }
    if ((s16)D_00122258.unk191C == 0x109) {
        if ((u16)(*(s16 *)((u8 *)D_00122258.unk1ABC + 8) - 1) < 2) {
            s16 l1 = *(s16 *)((u8 *)D_00122258.unk1ABC + 0xA);
            if (l1 != 0) {
                func_000B3D88(l1, *(void **)((u8 *)&D_00122258 + 0x1AA0), *(void **)((u8 *)D_00122258.unk1ABC + 0xC));
            }
            s16 l2 = *(s16 *)((u8 *)D_00122258.unk1ABC + 0x10);
            if (l2 != 0) {
                func_000B3D88(l2, *(void **)((u8 *)&D_00122258 + 0x1AA4), *(void **)((u8 *)D_00122258.unk1ABC + 0x14));
            }
        }
    }
    if ((s16)D_00122258.unk191C == 0x109) {
        struct PafImeSub *s2 = D_00122258.unk1ABC;
        if ((u32)((s16)s2->unk2 - 0x104) < 2) {
            if (*(s16 *)((u8 *)s2 + 8) != -1) {
                s16 l3 = *(s16 *)((u8 *)s2 + 0x20);
                if (l3 != 0) {
                    func_000B3D88(l3, *(void **)&D_00122258.pad1AA8[4], *(void **)((u8 *)s2 + 0x24));
                }
            }
        }
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4B14);
#endif

#if FW_VERSION < 200
void func_000B4CB4(void *);
s32 func_000B84E8(void);
void func_000B51D8(void);
s32 func_000B4C2C(void *p) {
    func_000B4CB4(p);
    if (func_000B84E8() == -1) {
        return -1;
    }
    func_000B51D8();
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4C2C);
#endif

#if FW_VERSION < 200
u8 *func_000B4C6C(u8 *src, s16 n, u16 **out) {
    s16 i;

    for (i = 0; i < n; i++) {
        if (out[i] != NULL) {
            *out[i] = src[0] + (src[1] << 8);
        }
        src += 2;
    }
    return src;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4C6C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4CB4);

void func_000B51D8(void) {

}

#if FW_VERSION < 200
u8 *func_000B51E0(u8 *dst, s16 n, const u16 *src) {
    s16 i;
    for (i = 0; i < n; i++) {
        *dst++ = (u8)*src;
        *dst++ = (u8)(*src >> 8);
        src++;
    }
    return dst;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B51E0);
#endif

#if FW_VERSION < 200
s32 func_000B5228(void) {
    func_000B9628();
    func_000BA188();
    func_000D122C();
    func_000B8720();
    func_000B6840();
    func_000C9C54();
    func_000C62A8();
    D_00122258.unk3E86 = 0;
    D_00122258.unk41E4 = 0;
    if (D_00122258.unkA950 != 0) {
        func_000B6348((struct Unk_func_000B6348_0 *) D_00122258.unkA950);
        D_00122258.unkA950 = 0;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5228);
#endif

#if FW_VERSION < 200
s32 func_000B52AC(void) {
    s16 i;
    u8 a[4];
    u8 b[2];

    for (i = 3; i >= 0; i--) {
        a[i] = D_00122258.unk4106[i] & D_00122258.unk410C_arr[i];
    }
    for (i = 1; i >= 0; i--) {
        b[i] = D_00122258.pad410A[i] & D_00122258.unk4110_arr[i];
    }
    if (a[2] != 0 || a[3] != 0) {
        if (((a[3] & 0x60) && (b[0] + b[1]) != 0) || ((a[3] & 0x9F) + a[2]) != 0) {
            if ((a[3] & 2) && (D_00122258.pad410A[0] & 0xF)) {
                if (b[0] & 0xF) {
                    return 1;
                }
                return 0;
            }
            if (D_00122258.unk40F0 == 0 && (D_00122258.unk410C_nv & 1) && a[2] == 0) {
                return 0;
            }
            if (a[2] & 1) {
                if ((!(D_00122258.unk410D_nv & 0x10) && (D_00122258.unk40EE & D_00122258.unk410D_nv)) || (a[2] & 0xFE) || a[3]) {
                    return 1;
                }
                return 0;
            }
            if (D_00122258.unk40F6 != 0 && (D_00122258.unk4106[0] & 2) != (D_00122258.unk410C_nv & 2)) {
                return 0;
            }
            return 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B52AC);
#endif

#if FW_VERSION < 200
void func_000B5440(void) {
    func_000A60AC();
    struct ImeInput *p = D_00122258.unk1198;
    D_00122258.unk11C0 = 0x20;
    D_00122258.unk11C2 = p->len;
    s32 diff = p->len - p->cursor;
    D_00122258.unk11C6 = diff;
    D_00122258.unk11C7 = diff;
    if (p->len < 0x14) {
        p->text[p->len] = 0;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5440);
#endif

#if FW_VERSION < 200
s32 func_000B54A0(struct ImeFile *file, s32 off) {
    s32 ret;

    if (D_00122258.unk04 == -2) {
        if (off >= 0 && off <= file->size) {
            file->pos = off;
            ret = file->base + off;
        } else {
            ret = 0;
        }
    } else if (D_00122258.file.seek(file->fd, off, 0) != -1) {
        file->pos = off;
        ret = -1;
    } else {
        ret = 0;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B54A0);
#endif

#if FW_VERSION < 200
struct IoObj_B5530 {
    u32 f00;
    s32 fd;
};
extern s32 (*D_00129174)(s32, void *, u16);
s16 func_000B5530(IoObj_B5530 *obj, void *buf, u16 size) {
    s32 fd = obj->fd;
    if (fd == -2 || fd == -1) {
        return -1;
    }
    return (s16)D_00129174(fd, buf, size);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5530);
#endif

#if FW_VERSION < 200
s32 func_000B5578(s32 a0, s32 a1, s32 a2, s32 a3) {
    s16 sz = (s16) a3;
    s32 r = func_000B54A0(a0, a2);
    if (r != 0 && ((struct PafImeEngine *) a0)->unk04 != -2) {
        func_000B5530((void *) a0, (void *) a1, (u16) sz);
        r = a1;
    }
    return r;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5578);
#endif

#if FW_VERSION < 200
struct SubB55E8 {
    u32 a, b, c, d;
};
struct BufB55E8 {
    u8 pad00[0x44];
    struct SubB55E8 sub;
    u8 pad54[0x08];
    u8 *ptr;
    u8 pad60[0x20];
};
struct ArgB55E8 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    struct SubB55E8 *unkC;
};
s32 func_000B5B2C(s32, s32, s32, s32, void *);
extern u8 D_00126774[];
s32 func_000B55E8(struct ArgB55E8 *a0) {
    struct BufB55E8 buf;
    if (a0 == 0) {
        return 0;
    }
    func_000B49E8(a0);
    if (a0->unk0 == -1) {
        return func_000B5B2C(2, -1, a0->unk8, a0->unk4, &buf);
    }
    buf.ptr = D_00126774;
    buf.sub = *a0->unkC;
    return func_000B5B2C(2, a0->unk0, 0, 0, &buf);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B55E8);
#endif

#if FW_VERSION < 200
struct DictIo_B5688 {
    s32 (*open_fn)(s32, s32);
    void (*close_fn)(s32);
    s32 (*seek_fn)(s32, s32, s32);
    s32 (*read_fn)(s32, void *, s32);
};
struct DictDesc_B5688 {
    s32 path;
    u32 size;
    u8 *mem;
    struct DictIo_B5688 *io;
};
s32 func_000B5688(struct DictDesc_B5688 *desc, s32 tag, u8 *out) {
    u8 buf[0xD8];
    u8 *hdr;
    if (desc == NULL || out == NULL) {
        return 0;
    }
    if (desc->path == -1) {
        if (desc->size < 0xD8) {
            return 0;
        }
        if (desc->mem == NULL) {
            return 0;
        }
        if (((u32)desc->mem & 3) != 0) {
            return 0;
        }
        hdr = desc->mem;
    } else {
        struct DictIo_B5688 *io = desc->io;
        if (io == NULL || io->open_fn == NULL || io->close_fn == NULL || io->seek_fn == NULL || io->read_fn == NULL) {
            return 0;
        }
        s32 fd = io->open_fn(desc->path, 1);
        if (fd == -1) {
            return 0;
        }
        if (io->seek_fn(fd, 0, 0) == -1) {
            io->close_fn(fd);
            return 0;
        }
        if (io->read_fn(fd, buf, 0xD8) != 0xD8) {
            io->close_fn(fd);
            return 0;
        }
        hdr = buf;
        io->close_fn(fd);
    }
    if (*(u32 *)hdr != 0x41544144) {
        return 0;
    }
    u8 *src;
    switch (tag) {
        case 0x40040001:
            src = hdr + 0x04;
            break;
        case 0x40040002:
            src = hdr + 0x08;
            break;
        case (s32)0x90400002:
            src = hdr + 0x0C;
            break;
        case 0x40040003:
            src = hdr + 0x4C;
            break;
        case 0x40040004:
            src = hdr + 0x50;
            break;
        case (s32)0x90400005:
            src = hdr + 0x54;
            break;
        case (s32)0x90180006:
            src = hdr + 0x94;
            break;
        default:
            return 0;
    }
    func_000B3D88(((u32)tag >> 16) & 0xFF, src, out);
    return 1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5688);
#endif

#if FW_VERSION < 200
s32 func_000B5890(s32 a0, s32 a1, s32 a2) {
    u32 crc = (u32) a0;
    s32 i;
    for (i = 0; i < a2; i++) {
        crc = D_000DB408[(crc ^ ((u8 *) a1)[i]) & 0xFF] ^ (crc >> 8);
    }
    return (s32) crc;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5890);
#endif

s32 func_000B58E0(s32 arg0, s32 arg1, s32 arg2) {
    return ~func_000B5890(arg0, arg1, arg2);
}

#if FW_VERSION < 200
s16 func_000B5900(u8 *a0) {
    a0[0] = 0x73; a0[1] = 0x41; a0[2] = 0x6A; a0[3] = 0x77;
    a0[4] = 0x48; a0[5] = 0x47; a0[6] = 0x41; a0[7] = 0x43;
    a0[8] = 0x4B; a0[9] = 0x71; a0[10] = 0x4C; a0[11] = 0x65;
    a0[12] = 0x34; a0[13] = 0x50; a0[14] = 0x4A; a0[15] = 0x54;
    a0[16] = 0x65; a0[17] = 0x42; a0[18] = 0x30; a0[19] = 0x52;
    a0[20] = 0x4E; a0[21] = 0x4A; a0[22] = 0x4F; a0[23] = 0x35;
    a0[24] = 0x31; a0[25] = 0x39; a0[26] = 0x67; a0[27] = 0x62;
    a0[28] = 0x63; a0[29] = 0x6F; a0[30] = 0x4F; a0[31] = 0;
    return func_000B3C58(a0);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5900);
#endif

#if FW_VERSION < 200
s16 func_000B5A08(u8 *a0) {
    a0[0] = 0x48; a0[1] = 0x30; a0[2] = 0x38; a0[3] = 0x41;
    a0[4] = 0x32; a0[5] = 0x73; a0[6] = 0x56; a0[7] = 0x5A;
    a0[8] = 0x74; a0[9] = 0x67; a0[10] = 0x47; a0[11] = 0x42;
    a0[12] = 0x34; a0[13] = 0x4C; a0[14] = 0x4F; a0[15] = 0x74;
    a0[16] = 0x4F; a0[17] = 0x4A; a0[18] = 0x6F; a0[19] = 0x33;
    a0[20] = 0x55; a0[21] = 0x33; a0[22] = 0x36; a0[23] = 0x73;
    a0[24] = 0x78; a0[25] = 0x43; a0[26] = 0x6A; a0[27] = 0x79;
    a0[28] = 0x71; a0[29] = 0x39; a0[30] = 0x41; a0[31] = 0;
    return func_000B3C58(a0);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5A08);
#endif

#if FW_VERSION < 200
void func_000B5B0C(u32 val, u8 *dst) {
    dst[0] = val >> 24;
    dst[1] = val >> 16;
    dst[2] = val >> 8;
    dst[3] = val;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5B0C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5B2C);

#if FW_VERSION < 200
s16 func_000B66C8(s16 mode, u8 *str, s16 no) {
    s16 ret;
    s16 r;
    u8 attr[16];
    s16 i;
    s16 first;
    s16 last;

    ret = -1;
    if (no != -1) {
        first = no;
        last = no;
    } else {
        first = 0;
        last = D_00122258.unk42BC - 1;
    }
    func_000B3D68(attr, 4);
    for (i = first; i <= last; i++) {
        r = func_000D05D8(mode, str, &D_00122258.dicts[i], 0);
        if (ret == -1 || r != -1) {
            if (r != -1) {
                func_000B7A34(D_00122258.unk410C_arr, attr);
                if (ret != 1) {
                    ret = r;
                }
            }
            if (no == -1 && mode != 2 && r != -1) {
                D_00122258.unk42BE = i;
                break;
            }
        }
    }
    func_000B3D88(4, attr, D_00122258.unk410C_arr);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B66C8);
#endif

#if FW_VERSION < 200
void func_000B6840(void) {
    s32 i;
    for (i = 0; i < D_00122258.unk42BC; i++) {
        if (D_00122258.dicts[i].fd != -1 && D_00122258.dicts[i].fd != -2) {
            if (D_00122258.dicts[i].file.close != 0) {
                D_00122258.dicts[i].file.close(D_00122258.dicts[i].fd);
            }
            D_00122258.dicts[i].fd = -1;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B6840);
#endif

#if FW_VERSION < 200
s16 func_000B68EC(s32 unused, u8 *src, s16 len, s16 max, u8 *code, u8 *dst) {
    u8 *p;
    s16 n;
    s16 out;
    s16 i;

    p = code;
    if ((*p & 0xF0) == 0x10) {
        n = (*p & 7) + 1;
        out = func_000B43FC((*p & 8) == 0, (s32)src, n, (s32)dst);
        p++;
        i = 1;
    } else {
        out = 0;
        i = 0;
    }
    for (; (*p & ~0x1F) != 0 && i < max; i++) {
        dst[out++] = *p++;
    }
    if (i < max && (*p & 0xF0) == 0x10) {
        n = (*p & 7) + 1;
        out += func_000B43FC((*p & 8) == 0, (s32)(src + (len - n)), n, (s32)(dst + out));
    }
    dst[out] = 0;
    return out;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B68EC);
#endif

#if FW_VERSION < 200
s32 func_000B6A3C(u8 *key) {
    s16 hi;
    s16 lo;
    s16 mid;
    s32 c;
    s16 d;
    if (D_00122258.unk15D4 == 0) {
        D_00122258.unkFE = -1;
        return -1;
    }
    lo = 0;
    hi = D_00122258.unk14->unk2C;
    while (1) {
        d = hi - lo;
        if (d < 6) {
            break;
        }
        mid = (lo + hi) / 2;
        func_000B6BE4(mid);
        c = func_000B3E28(D_00122258.unk102, key);
        if (c > 0) {
            hi = mid;
        } else if (c < 0) {
            lo = mid;
        } else {
            D_00122258.unkFE = mid;
            return 0;
        }
    }
    return func_000B6B30(d, lo, key);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B6A3C);
#endif

#if FW_VERSION < 200
extern s16 D_00122356;
extern u8 D_0012235A[];
s32 func_000B6B30(s16 a0, s16 a1, u8 *a2) {
    s32 ret = -1;
    s16 i;
    for (i = 0; i < a0; i++) {
        func_000B6BE4(a1 + i);
        if (func_000B3E28(D_0012235A, a2) > 0) {
            ret = 0;
            break;
        }
    }
    D_00122356 = a1 + i - 1;
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B6B30);
#endif

#if FW_VERSION < 200
void func_000B6BE4(s16 idx) {
    u8 prefix;
    s16 i;
    s16 len;

    prefix = D_00122258.unk10C[idx].prefix;
    if (prefix < 0x10) {
        len = 9;
        i = idx - 1;
        while (i >= 0) {
            if (D_00122258.unk10C[i].prefix >= 0x10) {
                func_000B3D88(prefix, &D_00122258.unk10C[idx - 1], D_00122258.unk102);
                break;
            }
            i--;
        }
        func_000B3D88(4, D_00122258.unk10C[idx].text, &D_00122258.unk102[prefix]);
    } else {
        len = 5;
        func_000B3D88(5, &D_00122258.unk10C[idx], D_00122258.unk102);
    }
    D_00122258.unk102[len] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B6BE4);
#endif

#if FW_VERSION < 200
s16 func_000B6CEC(u8 *arg0, s32 arg1) {
    s32 p = arg1;
    s16 n1, n2;
    n1 = func_000B6DE8(arg0, p);
    p = p + n1;
    n2 = func_000B7A70(p);
    p = p + n2, func_000B7B4C();
    D_00122258.unk417C_nv = func_000B3C80(D_00122258.unk4138_arr, D_00122258.unk15FB);
    return (s16)((u16)n1 + (u16)n2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B6CEC);
#endif

#if FW_VERSION < 200
s32 func_000B6D5C(s16 a0, u8 *a1) {
    if (a1 == NULL) {
        D_00122258.unk15FB[0] = 0;
        return 0;
    }
    if ((u16)a0 >= 2) {
        return -1;
    }
    s16 len = func_000B3C58(a1);
    s16 n = ((s16 (*)(s16, u8 *, s16, u8 *))func_000B43FC)(a0, a1, len, D_00122258.unk15FB);
    D_00122258.unk15FB[n] = 0;
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B6D5C);
#endif

#if FW_VERSION < 200
s16 func_000B6DE8(u8 *arg0, u8 *arg1) {
    s16 f8;
    s16 fA;
    s16 fC;
    s16 fE;
    u8 *f10;

    f8 = 0;
    if (*arg1 == 0xFF) {
        f8 = 1;
        func_000B6D5C(1, (s32)arg0);
    } else if ((*arg1 & 0xF0) == 0) {
        func_000B6D5C(0, (s32)arg0);
    } else {
        fE = 0;
        f10 = arg1;
        if ((*arg1 & 0xF0) == 0x10) {
            if (arg0 != 0) {
                fC = (*arg1 & 7) + 1;
                fE = func_000B43FC((*arg1 & 8) == 0, (s32)arg0, fC, (s32)D_00122258.unk15FB);
            }
            arg1++;
        }
        while (*arg1 & ~0x1F) {
            D_00122258.unk15FB[fE] = *arg1++;
            fE++;
        }
        if ((*arg1 & 0xF0) == 0x10) {
            if (arg0 != 0) {
                fA = func_000B3C58(arg0);
                fC = (*arg1 & 7) + 1;
                fE += func_000B43FC((*arg1 & 8) == 0, (s32)(arg0 + (fA - fC)), fC, (s32)(D_00122258.unk15FB + fE));
            }
            arg1++;
        }
        f8 = arg1 - f10;
        D_00122258.unk15FB[fE] = 0;
    }
    return f8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B6DE8);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB27C);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000F5B94);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3A4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3A8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000F5CA8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3B8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3C4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3C8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB408);

#if FW_VERSION < 200
s32 func_000B6F7C(void) {
    s32 ret;
    s16 r;
    s32 len;
    s16 user;

    func_000B760C();
    D_00122258.unk4132 = 0;
    D_00122258.unkFA = 0;
    D_00122258.unkDA = 0;
    ret = -1;
    if (func_000B3C58(&D_00122258.unk4110_arr[2]) > 0x10) {
        return -1;
    }
    switch (D_00122258.unk40FA_nv) {
        case 1:
            if (D_00122258.unk4110_arr[3] == 0) {
                ret = func_000B747C(D_00122258.unk4110_arr[2]);
                if (ret != -1) {
                    break;
                }
            }
            func_000B3D68(D_00122258.unk40FE, 4);
            if (D_00122258.unk4136 != -1) {
                if ((D_00122258.unk4136 = func_000B950C(2, &D_00122258.unk4110_arr[2])) == 1) {
                    func_000B7A34(D_00122258.unk410C_arr, D_00122258.unk40FE);
                }
            }
            user = D_00122258.unk4136;
            if (D_00122258.userDict.unk1E != -1) {
                if ((D_00122258.userDict.unk1E = func_000D0590(2, (s32)&D_00122258.unk4110_arr[2])) == 1) {
                    func_000B7A34(D_00122258.unk410C_arr, D_00122258.unk40FE);
                }
            }
            if ((D_00122258.unk4136 == -1 && D_00122258.userDict.unk1E == 0) ||
                (D_00122258.unk4136 != 1 && D_00122258.userDict.unk1E == 1)) {
                user = D_00122258.userDict.unk1E;
            }
            r = func_000B66C8(2, &D_00122258.unk4110_arr[2], -1);
            if (r == 1) {
                func_000B7A34(D_00122258.unk410C_arr, D_00122258.unk40FE);
            }
            ret = func_000B7380(0, &D_00122258.unk4110_arr[2]);
            if (ret == 1) {
                func_000B7A34(D_00122258.unk410C_arr, D_00122258.unk40FE);
            }
            if (ret == -1 || r == 1) {
                D_00122258.unk40FE[0] |= 0x40;
                ret = r;
            }
            if (ret != 1 && user == 1) {
                D_00122258.unk40FE[0] |= 0x40;
            }
            if (ret == -1 || D_00122258.userDict.unk1E == 1) {
                ret = D_00122258.userDict.unk1E;
                D_00122258.unk4132 = 0;
            }
            if ((ret == -1 && user != -2) || (ret == 0 && user == 1)) {
                D_00122258.unkFA = 0;
                D_00122258.unk4132 = 0;
                ret = user;
            }
            len = func_000B9DCC(4, &D_00122258.unk4110_arr[2]);
            if (len != -1) {
                D_00122258.unk4132 = len;
            }
            if (D_00122258.userDict.unk1E == 1 && D_00122258.unk4136 != 1) {
                D_00122258.unk4132 = 0;
            }
            break;
        case 2:
            ret = func_000B7380(1, &D_00122258.unk4110_arr[2]);
            if (ret != 1) {
                D_00122258.unkE0 = 0;
                D_00122258.unkE2_nv = -1;
            }
            if (ret == 1) {
                ret = func_000B74D0();
            }
            if (ret != 1) {
                ret = -1;
                func_000B8808();
            }
            break;
        case 3:
            ret = func_000B950C(3, &D_00122258.unk4110_arr[2]);
            if (ret != -1) {
                ret = 1;
            }
            break;
        case 4:
            ret = func_000B74D0();
            break;
        case 5:
        case 6:
            ret = func_000B66C8(D_00122258.unk40FA_nv == 5 ? 3 : 4, &D_00122258.unk4110_arr[2], D_00122258.unk42BE);
            if (ret != -1) {
                ret = 1;
            }
            break;
        case 7:
        case 8:
            ret = func_000D0590(D_00122258.unk40FA_nv == 7 ? 3 : 4, (s32)&D_00122258.unk4110_arr[2]);
            if (ret != -1) {
                ret = 1;
            }
            break;
        default:
            ret = -1;
            break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B6F7C);
#endif

void func_000B7368(void) {
    D_00122258.unk41C2 = 0;
    D_00122258.unkDE = 0;
    D_00122258.unkDC = 0;
}

#if FW_VERSION < 200
s32 func_000B8824(s16);
s32 func_000B7424(s16);
s32 func_000B7380(s16 a0, u8 *a1) {
    func_000B3C80(D_00122258.unk15E0, a1);
    if (func_000B7724() == -1) {
        return -1;
    }
    if (func_000B8824(a0) == 0) {
        D_00122258.unk4132 = D_00122258.unkFA;
        return 1;
    }
    if (D_00122258.unkFC != 0) {
        if (func_000B7424(D_00122258.unkFE + 1) < 0) {
            return -1;
        }
    }
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7380);
#endif

#if FW_VERSION < 200
s32 func_000B7424(s16 a0) {
    s32 ret = -1;
    if (D_00122258.unk14->unk2C != a0) {
        func_000B6BE4(a0);
        ret = func_000B3EF0(D_00122258.unk15E0, D_00122258.unk102);
    }
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7424);
#endif

#if FW_VERSION < 200
s32 func_000B747C(u8 ch) {
    s16 idx;
    if (ch < 0xB1 || ch >= 0xDD) {
        return -1;
    }
    idx = ch * 4 - 0x2C4;
    func_000B3E04(&D_00122258.unk1C[idx], D_00122258.unk40FE);
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B747C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B74D0);

void func_000B760C(void) {
    func_000B763C();
    D_00122258.unk15F3 = 0;
    D_00122258.unk4138 = 0;
    D_00122258.unk417C = 0;
}

void func_000B763C(void) {
    D_00122258.unk4110 = 0;
    D_00122258.unk410F = 0;
    D_00122258.unk410E = 0;
    D_00122258.unk410D = 0;
    D_00122258.unk410C = 0;
    D_00122258.unk4111 = 0;
}

#if FW_VERSION < 200
s32 func_000B781C(u16);
void func_000B79C0(void);
s32 func_000B7660(u16 a0, s16 a1) {
    s16 ret = 0;
    if (D_00122258.unkD8_u16 == a0 && D_00122258.unkE2_nv == D_00122258.unkFE) {
        if (a1 != 0) {
            goto out;
        }
    } else {
        s32 r = func_000B781C(a0);
        D_00122258.unkD8_u16 = a0;
        D_00122258.unkE2_nv = D_00122258.unkFE;
        if (r == -1) {
            ret = -1;
            goto out;
        }
    }
    if (a1 == 0 || a1 == 2) {
        func_000B79C0();
    }
out:
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7660);
#endif

#if FW_VERSION < 200
s32 func_000B7724(void) {
    func_000B6A3C(D_00122258.unk15E0);
    if (D_00122258.unkFE < 0 || D_00122258.unkFE > D_00122258.unk14->unk2C) {
        return -1;
    }
    if (D_00122258.unk100_nv != -1 && D_00122258.unkFE == D_00122258.unk100_nv) {
        return 0;
    }
    if (func_000B77A4() == -1) {
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7724);
#endif

#if FW_VERSION < 200
extern u8 D_0012B264[];
s32 func_000B77A4(void) {
    if (D_00122258.unk15D4 == 0) {
        return -1;
    }
    s32 r = func_000B5578((s32)&D_00122258, (s32)D_0012B264, D_00122258.unkCC[D_00122258.unkFE].offset, D_00122258.unkCC[D_00122258.unkFE].size);
    if (r == 0) {
        return -1;
    }
    D_00122258.trie = (struct ImeTrieNode *)r;
    D_00122258.unk100 = D_00122258.unkFE;
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B77A4);
#endif

#if FW_VERSION < 200
extern u8 D_0012C264[];
s32 func_000B781C(u16 a0) {
    s16 len = D_00122258.unk14->unk30 + 0x11;
    s32 off = D_00122258.unkCC[D_00122258.unkFE].offset + D_00122258.unkCC[D_00122258.unkFE].size;
    s32 r = func_000B5578((s32) &D_00122258, (s32) D_0012C264, off + a0, len);
    D_00122258.unkD4 = r;
    if (r == 0) {
        return -1;
    }
    return (func_000B78AC(r) == -1) ? -1 : 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B781C);
#endif

#if FW_VERSION < 200
s32 func_000B78AC(u8 *p) {
    s16 i;
    s16 j;

    j = 0;
    i = 0;
    if (D_00122258.unkFC == 1) {
        while (1) {
            D_00122258.padE8[i] = p[j];
            if (i >= 17) {
                D_00122258.padE8[0] = 0;
                goto fail;
            }
            if ((D_00122258.padE8[i] & 0xE0) == 0) {
                D_00122258.padE8[i] = D_00122258.unk14->endChar;
                j--;
                break;
            }
            i++;
            j++;
        }
        i++;
        j++;
    }
    D_00122258.padE8[i] = 0;
    D_00122258.unkE0 = (p[j] & 0xF) + 1;
    j++;
    if (p[j - 1] & 0x10) {
        D_00122258.unkE0 += p[j] << 4;
        j++;
    }
    if (D_00122258.unkE0 > 0x800) {
        goto fail;
    }
    D_00122258.unkE4 = p + j;
    return 0;
fail:
    D_00122258.unkE0 = 0;
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B78AC);
#endif

#if FW_VERSION < 200
void func_000B79C0(void) {
    func_000B3D68((u8 *)&D_00122258.unk410C, 4);
    s16 i = 0;
    while (i < D_00122258.unkE0) {
        i += func_000B6CEC(0, D_00122258.unkE4 + i);
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B79C0);
#endif

#if FW_VERSION < 200
void func_000B7A34(const u8 *src, u8 *dst) {
    s16 i;
    for (i = 0; i < 4; i++) {
        dst[i] |= src[i];
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7A34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s16 func_000B7A70(u8 *src) {
    s16 idx = 1;
    s16 raw = *src++;
    s16 consumed = 1;
    u8 v;
    D_00122258.unk15F4[0] = raw;
    v = (u8)raw;
    switch (v & 3) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
        if (v & 4) {
            D_00122258.unk15F4[1] = D_00122258.unk14->unk34[v & 3];
            idx = 2;
        } else {
            D_00122258.unk15F4[1] = *src++;
            idx = 2;
            consumed = 2;
        }
        break;
    }
    if (v & 8) {
        if ((v & 7) == 4) {
            D_00122258.unk15F4[idx++] = D_00122258.unk14->unk34[0];
        } else {
            D_00122258.unk15F4[idx++] = *src;
            consumed++;
        }
    }
    D_00122258.unk15F4[idx] = 0xFF;
    return consumed;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7A70);
#endif

#if FW_VERSION < 200
void func_000B7E08(u8);
void func_000B7ED8(u8);
s16 func_000B7B4C(void) {
    s16 ret = 1;
    u8 b0 = D_00122258.unk15F4[0];
    u8 b1;
    switch (b0 & 3) {
        case 0:
            D_00122258.pad410A[4] |= 8;
            break;
        case 1:
            b1 = D_00122258.unk15F4[1];
            func_000B7E08(b1);
            if ((s8)b1 < 0) {
                D_00122258.pad410A[2] |= 1;
            }
            ret = 2;
            break;
        case 2:
            b1 = D_00122258.unk15F4[1];
            if ((s8)b1 < 0) {
                func_000B7ED8(b1);
            } else if (b1 & 0x40) {
                D_00122258.pad410A[5] |= 2;
                D_00122258.unk4110_arr[0] |= (b1 & 0x1F);
                if (b1 & 0x20) {
                    D_00122258.pad410A[2] |= 1;
                }
            } else {
                D_00122258.pad410A[3] |= 0x10;
                if (b1 & 0x10) {
                    D_00122258.pad410A[3] |= 1;
                } else {
                    D_00122258.pad410A[3] |= (b1 & 0xF);
                }
                D_00122258.unk15F3 = (b1 & 0xF);
                D_00122258.pad410A[4] |= 8;
            }
            ret = 2;
            break;
        case 3:
            b1 = D_00122258.unk15F4[1];
            if (b1 & 1) {
                D_00122258.pad410A[5] |= 1;
            }
            if (b1 & 2) {
                D_00122258.pad410A[5] |= 4;
            }
            if (b1 & 4) {
                D_00122258.pad410A[5] |= 8;
            }
            if (b1 & 8) {
                D_00122258.pad410A[4] |= 8;
            }
            if (b1 & 0x10) {
                D_00122258.pad410A[4] |= 2;
            }
            if (b1 & 0x20) {
                D_00122258.pad410A[3] |= 2;
            }
            if (b1 & 0x40) {
                D_00122258.pad410A[3] |= 4;
                D_00122258.pad410A[4] |= 1;
            }
            if ((s8)b1 < 0) {
                D_00122258.pad410A[3] |= 8;
                D_00122258.pad410A[4] |= 1;
            }
            ret = 2;
            break;
    }
    if (b0 & 8) {
        u8 ext;
        if ((b0 & 7) == 4) {
            ext = D_00122258.unk14->unk34[0];
        } else {
            ext = D_00122258.unk15F4[ret];
        }
        if (ext & 1) {
            D_00122258.pad410A[3] |= 0x80;
        }
        if ((s8)ext < 0) {
            D_00122258.pad410A[2] |= 0x20;
        }
        D_00122258.pad410A[2] |= (ext & 0xE);
        D_00122258.pad410A[3] |= ((ext & 0x30) << 1);
        ret++;
    }
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7B4C);
#endif

#if FW_VERSION < 200
void func_000B7F6C(u8);
void func_000B7E08(u8 a0) {
    u8 v = D_00122258.pad410A[5];
    switch (a0 & 0x70) {
    case 0x10:
        v |= 0x80;
        break;
    case 0x20:
        v |= 0x40;
        func_000B7F6C(a0);
        break;
    case 0x30:
        v |= 0x20;
        D_00122258.pad410A[6] |= 0x40;
        break;
    case 0x40:
        v |= 0x10;
        break;
    case 0x50:
        v |= 0x08;
        break;
    case 0x60:
        v |= 0x04;
        break;
    }
    D_00122258.pad410A[5] = v;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7E08);
#endif

#if FW_VERSION < 200
void func_000B7ED8(u8 a0) {
    u8 v = D_00122258.pad410A[4];
    switch (a0) {
    case 0x81:
        v |= 0x80;
        break;
    case 0x82:
        v |= 0x40;
        D_00122258.unk15E0[0x13] = 0x10;
        break;
    case 0x83:
        v |= 0x40;
        D_00122258.unk15E0[0x13] = 0x20;
        break;
    case 0x84:
        v |= 0x10;
        break;
    case 0x85:
        v |= 0x40;
        D_00122258.unk15E0[0x13] = 0x40;
        break;
    case 0x86:
        v |= 0x20;
        break;
    case 0x87:
        v |= 0x04;
        break;
    }
    D_00122258.pad410A[4] = v;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7ED8);
#endif

#if FW_VERSION < 200
extern u8 D_000DB9D4[];
void func_000B7F6C(u8 a0) {
    u8 idx = a0 & 0xF;
    D_00122258.unk4110_arr[D_000DB9D4[idx * 2]] |= D_000DB9D4[idx * 2 + 1];
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7F6C);
#endif

#if FW_VERSION < 200
void func_000B7FA4(void) {
    u8 b0 = D_00122258.unk410D_nv;
    u8 b1 = D_00122258.unk410E_nv;
    u8 b2 = D_00122258.unk410F_nv;
    s16 idx = 0;

    if (b0 & 0x10) {
        D_00122258.unk15F4[0] = 2;
        D_00122258.unk15F4[1] = 1;
        idx = 2;
        goto done;
    }
    if (b2 & 2) {
        D_00122258.unk15F4[idx++] = 2;
        D_00122258.unk15F4[idx++] = 0x40;
        D_00122258.unk15F4[1] |= D_00122258.unk4110_arr[0] & 0x1F;
    }
    if (b1 & 8) {
        D_00122258.unk15F4[idx++] = 3;
        D_00122258.unk15F4[idx++] = 8;
        s32 flag = 0;
        if (b2 & 1) {
            D_00122258.unk15F4[1] |= 1;
            flag = 1;
        }
        if (b2 & 4) {
            D_00122258.unk15F4[1] |= 2;
            flag = 1;
        }
        if (b2 & 8) {
            D_00122258.unk15F4[1] |= 4;
            flag = 1;
        }
        if (b1 & 2) {
            D_00122258.unk15F4[1] |= 0x10;
            flag = 1;
        }
        if (flag == 0) {
            D_00122258.unk15F4[0] = 0;
            idx = 1;
        }
        goto done;
    }
    if (b1 & 2) {
        D_00122258.unk15F4[idx++] = 3;
        D_00122258.unk15F4[idx++] = 0x10;
        goto done;
    }
    if (b1 & 1) {
        D_00122258.unk15F4[idx++] = 0;
        goto done;
    }
    if (b1 & 0x34) {
        D_00122258.unk15F4[idx++] = 0;
        goto done;
    }
    if (b1 & 0x40) {
        D_00122258.unk15F4[idx++] = 2;
        D_00122258.unk15F4[idx++] = 0x85;
        goto done;
    }
    if ((s8)b1 < 0) {
        D_00122258.unk15F4[idx++] = 2;
        D_00122258.unk15F4[idx++] = 0x81;
        goto done;
    }
    if (b2 & 4) {
        D_00122258.unk15F4[idx++] = 1;
        D_00122258.unk15F4[idx++] = 0x60;
        goto done;
    }
    if (b2 & 0x88) {
        D_00122258.unk15F4[idx++] = 1;
        D_00122258.unk15F4[idx++] = 0x50;
        goto done;
    }
    if (b2 & 0x10) {
        D_00122258.unk15F4[idx++] = 1;
        D_00122258.unk15F4[idx++] = 0x40;
        goto done;
    }
    if (b2 & 0x20) {
        D_00122258.unk15F4[idx++] = 1;
        D_00122258.unk15F4[idx++] = 0x32;
        goto done;
    }
    if (b2 & 0x40) {
        D_00122258.unk15F4[idx++] = 1;
        D_00122258.unk15F4[idx++] = 0x20;
        u8 b3 = D_00122258.unk4110_arr[0];
        u8 b4 = D_00122258.unk4110_arr[1];
        u8 v = D_00122258.unk15F4[1];
        if (b3 & 1) {
            v |= 7;
        } else if (b3 & 2) {
            v |= 7;
        } else if (b3 & 4) {
            v |= 6;
        } else if (b3 & 8) {
            v |= 5;
        } else if (b3 & 0x10) {
            v |= 4;
        } else if (b3 & 0x20) {
            v |= 3;
        } else if (b3 & 0x40) {
            v |= 2;
        } else if ((s8)b3 < 0) {
            v |= 1;
        } else if (b4 & 4) {
            v |= 0xE;
        } else if (b4 & 8) {
            v |= 0xD;
        } else if (b4 & 0x10) {
            v |= 0xC;
        } else if (b4 & 0x20) {
            v |= 0xB;
        } else if (b4 & 0x40) {
            v |= 0xA;
        } else if ((s8)b4 < 0) {
            v |= 9;
        } else {
            idx = 0;
        }
        D_00122258.unk15F4[1] = v;
        goto done;
    }
done:
    D_00122258.unk15F4[idx] = 0xFF;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7FA4);
#endif

#if FW_VERSION < 200
s16 func_000B8384(void) {
    s16 r = 0;
    if (D_00122258.unk4102 > 0 && D_00122258.unk4102 < 0x22) {
        func_000B3D88(2, (u8 *)&D_000DB806[D_00122258.unk4102], D_00122258.unk15F4);
        r = (D_00122258.unk15F4[1] == 0xFF) ? 1 : 2;
    }
    D_00122258.unk15F4[r] = 0xFF;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8384);
#endif

#if FW_VERSION < 200
s16 func_000B840C(void) {
    s16 i = 0;
    while (D_00122258.unk15F4[i] != 0xFF) {
        i++;
    }
    if ((D_00122258.unk15F4[0] & 8) != 0) {
        i--;
    }
    D_00122258.unk15F4[i++] = 0;
    D_00122258.unk15F4[i] = 0xFF;
    return i;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B840C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000B8484(void) {
    u8 v = D_00122258.unk15F4[0];
    s32 ret = 0;
    s32 off = 1;
    switch (v & 3) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
        off = 2;
        break;
    }
    if (v & 8) {
        if ((v & 7) == 4) {
            ret = D_00122258.unk14->unk34[0];
        } else {
            ret = D_00122258.unk15F4[off];
        }
    }
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8484);
#endif

#if FW_VERSION < 200
s32 func_000B8780(void);
s32 func_000B8C78(void);
s32 func_000B8CD4(void);
s32 func_000B8DF0(void);
s32 func_000B8D30(void);
s32 func_000B8D8C(void);
void func_000B8808(void);
s32 func_000B84E8(void) {
    if (D_00122258.unk15D4 == 1) {
        return 1;
    }
    if (D_00122258.unk00 == -1) {
        if (D_00122258.unk08 == 0) {
            return -1;
        }
        if (D_00122258.unk0C <= 0) {
            return -1;
        }
        D_00122258.unk04 = -2;
    } else {
        s32 fd = D_00122258.file.open(D_00122258.unk00, 1);
        D_00122258.unk04 = fd;
        if (fd == -1) {
            return -1;
        }
    }
    D_00122258.unk10 = 0;
    if (func_000B8780() == -1) return -1;
    if (func_000B8C78() == -1) return -1;
    if (func_000B8CD4() == -1) return -1;
    if (func_000B8DF0() == -1) return -1;
    if (func_000B8D30() == -1) return -1;
    if (func_000B8D8C() == -1) return -1;
    func_000B8808();
    D_00122258.unkFE = -1;
    D_00122258.unk15D4 = 1;
    func_000B85F8();
    return 1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B84E8);
#endif

#if FW_VERSION < 200
void func_000B85F8(void) {
    s16 c;
    s16 i;

    if (D_00122258.unk18 != 0) {
        func_000B3D88(0xB0, D_00122258.unk18, D_00122258.unk1C);
    }
    D_00122258.unk4110_arr[3] = 0;
    for (c = 0xB1; c < 0xDD; c++) {
        D_00122258.unk4110_arr[2] = c;
        if (func_000D0590(2, (s32)&D_00122258.unk4110_arr[2]) == 1) {
            func_000B7A34(D_00122258.unk410C_arr, &D_00122258.unk1C[(c - 0xB1) * 4]);
        }
        for (i = 0; i < D_00122258.unk42BC; i++) {
            func_000B7A34(&D_00122258.dicts[i].attrs[(c - 0xB1) * 4], &D_00122258.unk1C[(c - 0xB1) * 4]);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B85F8);
#endif

#if FW_VERSION < 200
s32 func_000B8720(void) {
    if (D_00122258.unk15D4 != 1) {
        return 0;
    }
    if (D_00122258.unk04 != -2) {
        D_00122258.file.close(D_00122258.unk04);
    }
    D_00122258.unk15D4 = 0;
    return 1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8720);
#endif

#if FW_VERSION < 200
s32 func_000B8780(void) {
    struct PafImeDict *p = (struct PafImeDict *)func_000B5578((s32)&D_00122258, (s32)D_00122258.unk6F20, 0, 0x3C);
    D_00122258.unk14 = p;
    if (p == NULL) {
        return -1;
    }
    s32 v = p->unk38;
    if (v != -1) {
        return -1;
    }
    u8 b = p->flags;
    if ((s8)b < 0) {
        return -1;
    }
    if ((b & 0x20) != 0) {
        return -1;
    }
    return (p->unk2C < 0x201) ? 0 : v;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8780);
#endif

void func_000B8808(void) {
    D_00122258.unkD8 = -1;
    D_00122258.unk100 = -1;
    D_00122258.unkE2 = -1;
}

#if FW_VERSION < 200
s32 func_000B8B24(void);
s32 func_000B8B80(s16, s16, s16);
s32 func_000B7660(u16, s16);
s32 func_000B8824(s16 a0) {
    u8 key = D_00122258.unk14->endChar;
    D_00122258.unkFC = 1;
    D_00122258.unkDA = 0;
    if (func_000B8B24() == -1) {
        return -1;
    }
    s32 limit = D_00122258.unkCC[D_00122258.unkFE].size / 4;
    s16 cur = 1;
    s16 i = 0;
    u8 ch;
    s16 next;
    while (1) {
        ch = D_00122258.unk15E0[i];
        struct ImeTrieNode *nodes = D_00122258.trie;
        u16 *codes = D_00122258.unk15D8;
        next = (s16)(nodes[cur].base + codes[ch]);
        if (next >= limit) {
            return -1;
        }
        s16 val = (s16)nodes[next].check;
        if (func_000B8B80(val, next, cur) == 0) {
            if (ch == key) {
                s32 r = func_000B8BDC(a0, val, next, cur);
                if (r == 0) {
                    return 0;
                }
                if (r == -2) {
                    break;
                }
            }
            return -1;
        }
        if (D_00122258.trie[next].base < 0) {
            break;
        }
        cur = next;
        i++;
    }
    if (ch != key) {
        D_00122258.unkDA = func_000B8A14(a0, 1, next);
    }
    if (func_000B7660(D_00122258.unkDA, a0) == -1) {
        return -1;
    }
    s16 cmp = func_000B3EF0(&D_00122258.unk15E0[i + 1], &D_00122258.padE8[0]);
    if (cmp == 1) {
        return 0;
    }
    if (cmp == 0) {
        D_00122258.unkFC = 0;
    }
    return -1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8824);
#endif

#if FW_VERSION < 200
u16 func_000B8A14(s16 arg0, s16 arg1, s16 arg2) {
    s16 check;
    u16 node;
    s16 flags;

    if (arg1 == 1) {
        node = arg2;
    } else {
        node = D_00122258.trie[arg2].base + D_00122258.unk15D8[D_00122258.unk14->endChar];
    }
    flags = check = D_00122258.trie[node].check;
    if (check & 0xF000) {
        D_00122258.unkFA = (check & 0x7000) >> 12;
    }
    if (arg0 == 0 && arg1 == 0) {
        if ((flags & 0x8FF) == 0x8FF) {
            func_000B3CD8(&D_00122258.unk410C_nv, 4, 0xFF);
        } else {
            check = flags & 0xFF;
            D_00122258.unk410E = D_00122258.unk15DC[check] >> 8;
            D_00122258.unk410F_nv = D_00122258.unk15DC[check];
        }
    }
    return D_00122258.trie[node].base * -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8A14);
#endif

#if FW_VERSION < 200
s32 func_000B8B24(void) {
    s32 len = func_000B3C58(D_00122258.unk15E0);
    if (len < 0x12) {
        u8 c = D_00122258.unk14->endChar;
        D_00122258.unk15E0[len + 1] = 0;
        D_00122258.unk15E0[len] = c;
        return (s16)(len + 1);
    }
    return -1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8B24);
#endif

#if FW_VERSION < 200
extern s16 *D_00122328;
s32 func_000B8B80(s16 a0, s16 a1, s16 a2) {
    s32 ret = -1;
    if ((a0 & 0x800) != 0) {
        ret = 0;
    } else if ((a0 & 0x3FF) == a2) {
        s16 *tbl = D_00122328;
        if (a1 > tbl[0]) {
            ret = 0;
        } else if (tbl[a1 * 2] == 0) {
            ret = 0;
        }
    } else {
        ret = 0;
    }
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8B80);
#endif

#if FW_VERSION < 200
s32 func_000B8BDC(s16 arg0, s16 check, s16 node, s16 prev) {
    D_00122258.unkFC = 0;
//V{
    if (!(D_00122258.trie[node].base < 0 && (check & 0x800) && (D_00122258.trie[prev].check & 0x400))) {
        return -1;
    }
//V|
    if (D_00122258.trie[node].base < 0 && (check & 0x800) && (D_00122258.trie[prev].check & 0x400)) {
    } else {
        return -1;
    }
//V|
    if (D_00122258.trie[node].base >= 0 || !(check & 0x800) || !(D_00122258.trie[prev].check & 0x400)) {
        return -1;
    }
//V}
    D_00122258.unkDA = func_000B8A14(arg0, 0, prev);
    if (arg0 == 0) {
        return 0;
    }
    return -2;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8BDC);
#endif

#if FW_VERSION < 200
s32 func_000B8C78(void) {
    if (D_00122258.unk14->unk18 > 0xB0) {
        return -1;
    }
    s32 r = func_000B5578((s32) &D_00122258, (s32) D_00122258.unk6F5C, D_00122258.unk14->unk4, 0xB0);
    D_00122258.unk18 = r;
    return (r != 0) ? 0 : -1;
}

s32 func_000B8CD4(void) {
    if (D_00122258.unk14->unk1A > 0x200) {
        return -1;
    }
    s32 r = func_000B5578((s32) &D_00122258, (s32) D_00122258.unk720C, D_00122258.unk14->codeOff, 0x200);
    D_00122258.unk15DC = (u16 *)r;
    return (r != 0) ? 0 : -1;
}

s32 func_000B8D30(void) {
    s16 sz = (s16)(D_00122258.unk14->unk24 * D_00122258.unk14->unk2C);
    s32 r = func_000B5578((s32) &D_00122258, (s32) D_00122258.unk760C, D_00122258.unk14->keyOff, sz);
    D_00122258.unk10C = (struct ImeTrieKey *)r;
    return (r != 0) ? 0 : -1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8C78);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8CD4);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8D30);
#endif

s32 func_000B8D8C(void) {
    s32 temp_v0;

    temp_v0 = func_000B5578((s32) &D_00122258, (s32) &D_0012A264, D_00122258.unk14->segOff, (s32) (s16) (D_00122258.unk14->unk26 * (D_00122258.unk14->unk2C + 1)));
    D_00122258.unkCC = (struct ImeTrieSegment *)temp_v0;
    return (temp_v0 != 0) ? 0 : -1;
}

#if FW_VERSION < 200
s32 func_000B8DF0(void) {
    s32 r = func_000B5578((s32) &D_00122258, (s32) D_00122258.unk700C, D_00122258.unk14->unkC, 0x200);
    D_00122258.unk15D8 = (u16 *)r;
    return (r != 0) ? 0 : -1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8DF0);
#endif

#if FW_VERSION < 200
s16 func_000B8E3C(void) {
    s16 ret = -1;
    s16 i;
    s16 off;
    s16 no;

    if (D_00122258.unk3F76 & 0x4000) {
        if ((s16)(D_00122258.unk3F78 & 0x8000)) {
            D_00122258.userDict.targetIdx = D_00122258.unk3F76 & 0x1FF;
            if (func_000D0590(4, (s32)D_00122258.unk417E_buf) == -1) {
                goto end;
            }
        } else if (D_00122258.unk3F78 & 0x4000) {
            no = D_00122258.unk3F78 & 0xFF;
            D_00122258.dicts[no].targetIdx = D_00122258.unk3F76 & 0x1FF;
            if (func_000B66C8(4, D_00122258.unk417E_buf, no) == -1) {
                goto end;
            }
        } else {
            D_00122258.unk4134 = D_00122258.unk3F76 & 0x1FF;
            if (func_000B950C(4, D_00122258.unk417E_buf) == -1) {
                goto end;
            }
        }
        D_00122258.unk410C_nv &= ~0x10;
        func_000B3C80(D_00122258.unk418F_buf, D_00122258.unk4138_arr);
    } else {
        D_00122258.unk4176 = D_00122258.unk3F76 & 0x1FF;
        D_00122258.unk4132 = 0;
        if (func_000B7380(2, D_00122258.unk417E_buf) != 1) {
            goto end;
        }
        off = 0;
        for (i = 0; i <= (s16)D_00122258.unk4176 && off < D_00122258.unkE0; i++) {
            func_000B760C();
            off += func_000B6CEC(D_00122258.unk417E_buf, D_00122258.unkE4 + off);
        }
    }
    if (func_000B974C() != 0) {
        goto end;
    }
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8E3C);
#endif

#if FW_VERSION < 200
s16 func_000B8FD0(void) {
    u16 off;
    s16 i;
    s16 max;
    s16 ret;
    s16 done;
    s16 r;

    ret = -1;
    done = 0;
    func_000B763C();
    if ((D_00122258.unk3F76 & 0x800) || (s16)(D_00122258.unk3F76 & -0x8000)) {
        D_00122258.unk4102 = 6;
    } else if (D_00122258.unk3F76 & 0x1000) {
        D_00122258.unk4102 = 1;
    } else if (D_00122258.unk3F76 & 0x2000) {
        D_00122258.unk4102 = 0x10;
    } else if (D_00122258.unk3F76 & 0x4000) {
        if (D_00122258.unk3F78 & 0x4000) {
            s16 no = D_00122258.unk3F78 & 0xFF;

            D_00122258.dicts[no].targetIdx = D_00122258.unk3F76 & 0x1FF;
            r = func_000B66C8(4, D_00122258.unk417E_buf, no);
        } else {
            D_00122258.unk4134 = D_00122258.unk3F76 & 0x1FF;
            func_000B760C();
            r = func_000B950C(4, D_00122258.unk41D3_buf);
        }
        if (r != -1) {
            D_00122258.unk410C_nv = 0;
            D_00122258.unk410D_nv &= 0x1F;
        }
        D_00122258.unk4102 = -1;
        func_000B7FA4();
        if (D_00122258.unk15F4[0] == 0xFF) {
            D_00122258.unk4102 = 6;
        }
    } else {
        func_000B3C80(&D_00122258.unk4110_arr[2], D_00122258.unk41D3_buf);
        if (func_000B7380(1, D_00122258.unk41D3_buf) == 1) {
            max = D_00122258.unk3F76 & 0x1FF;
            off = 0;
            for (i = 0; i <= max && off < D_00122258.unkE0; i++) {
                func_000B760C();
                off = func_000B6CEC(D_00122258.unk41D3_buf, D_00122258.unkE4 + off) + off;
            }
            if (D_00122258.unk41D3_buf[0] == 0xC6 && func_000B3C58(D_00122258.unk41D3_buf) == 1 && D_00122258.unk410E_nv == 4) {
                D_00122258.unk4102 = 6;
            } else {
                D_00122258.unk4102 = -1;
            }
        } else {
            D_00122258.unk4102 = 6;
        }
    }
    if (D_00122258.unk4102 != -1) {
        func_000B8384();
    } else {
        func_000B840C();
        goto check_extra;
    }
do_update:
    func_000B763C();
    func_000B7B4C();
    if (done == 1) {
        goto done_check;
    }
check_extra:
    if (D_00122258.unk410E_nv & 0x31) {
        D_00122258.unk4102 = 1;
        func_000B8384();
        done = 1;
        goto do_update;
    }
done_check:
    if (func_000B974C() == 0) {
        ret = 0;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8FD0);
#endif

#if FW_VERSION < 200
s32 func_000B925C(void) {
    D_00122258.pad410A[2] = 0x10;
    D_00122258.pad410A[5] = 8;
    D_00122258.pad410A[3] = 0;
    D_00122258.pad410A[4] = 8;
    if (func_000B974C() != 0) {
        return -1;
    }
    func_000B3C80(&D_00122258.pad417F[0x43], &D_00122258.pad4139[0x45]);
    D_00122258.unk3F7C = 0;
    func_000B94C0(1);
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B925C);
#endif

#if FW_VERSION < 200
s32 func_000B92C8(s16 kind) {
    s32 r;
    s32 t;
    u8 b1;
    u8 b2;
    u8 attr[4];

    if ((kind == 2 && (D_00122258.unk3F76 & 0x1000)) || (kind == 3 && (D_00122258.unk3F76 & 0x2000))) {
        return 0;
    }
    D_00122258.unk4176 = D_00122258.unk3F76 & 0x1FF;
    D_00122258.unkDE_nv = 0;
    D_00122258.unkDC_nv = 0;
    func_000B3C80(&D_00122258.unk4110_arr[2], D_00122258.unk417E_buf);
    D_00122258.unk15D6 = 1;
    func_000B3D68(attr, 4);
    D_00122258.unk40FA_nv = 3;
    t = func_000B950C(2, &D_00122258.unk4110_arr[2]);
    if (t == 1) {
        func_000B3D88(4, D_00122258.unk410C_arr, attr);
    }
    D_00122258.unk40FA_nv = 2;
    r = func_000B6F7C();
    if (r == 1) {
        func_000B7A34(D_00122258.unk410C_arr, attr);
    }
    if (t == 1) {
        r = 1;
    }
    D_00122258.unk40FA_nv = 6;
    D_00122258.unk42BE = D_00122258.unk42C0;
    D_00122258.dicts[D_00122258.unk42BE].targetIdx = D_00122258.unk4176;
    t = func_000B6F7C();
    if (t == 1) {
        func_000B7A34(D_00122258.unk410C_arr, attr);
        r = 1;
    }
    b1 = attr[1];
    b2 = attr[2];
    D_00122258.unk15D6 = 0;
    if (r != 1) {
        return -1;
    }
    switch (kind) {
        case 0:
            if (b2 & 8) {
                return 0;
            }
            break;
        case 1:
            if ((b2 & 1) && (b1 & 8)) {
                return 0;
            }
            break;
        case 2:
            if (b2 & 0x10) {
                return 0;
            }
            break;
        case 3:
            if (b2 & 4) {
                return 0;
            }
            break;
        case 4:
            if ((b2 & 1) && (b1 & 4)) {
                return 0;
            }
            break;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B92C8);
#endif

#if FW_VERSION < 200
s32 func_000B94C0(s32 a0) {
    if ((a0 & 1) != 0) {
        u16 n = D_00122258.unk3F7C;
        if (n < 9) {
            func_000B9E80((void *)&D_00122258.unk41C2, (s16)n);
        }
    }
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B94C0);
#endif

#if FW_VERSION < 200
s16 func_000B98FC(s16, s16, s16, u8 *);
s16 func_000B950C(s16 a0, u8 *key) {
    s16 r;

    if (D_00122258.unk429C == NULL || (s16)D_00122258.unk42A2 == 0) {
        return -1;
    }
    *(s16 *)&D_00122258.pad42A8[0] = -1;
    *(s16 *)&D_00122258.pad42A8[4] = -1;
    *(s16 *)&D_00122258.pad42A8[2] = 0;
    r = func_000B98FC(a0, (s16)D_00122258.unk42A2, 0, key);
    if (!((a0 == 3 || a0 == 4) && *(s16 *)&D_00122258.pad42A8[4] >= 0) && (s16)D_00122258.unk42A6 != 0) {
        r = func_000B98FC(a0, (s16)D_00122258.unk42A4, (s16)D_00122258.unk42A6, key);
    }
    return r;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B950C);
#endif

#if FW_VERSION < 200
s16 func_000B95CC(u8 *src, u8 *dst) {
    s16 i = 0;
    while (*src != 0xFD) {
        if (i >= 0x11) {
            i = 0;
            break;
        }
        dst[i] = *src++;
        i++;
    }
    dst[i] = 0;
    return i;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B95CC);
#endif

#if FW_VERSION < 200
void func_000B9628(void) {
    u16 buf[5];
    if (D_00122258.unk429C != NULL) {
        buf[0] = D_00122258.unk42A6;
        buf[1] = D_00122258.unk42A4;
        buf[2] = D_00122258.unk42A2;
        buf[3] = D_00122258.unk3F82 + 1;
        buf[4] = D_00122258.unk3F70 + 1;
        func_000B51E0(D_00122258.unk429C - 0xA, 5, buf);
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9628);
#endif

#if FW_VERSION < 200
void func_000B9694(void) {
    s16 i;
    for (i = (s16)D_00122258.unk42A2; i <= D_00122258.unk42A0; i++) {
        if (i >= (s16)D_00122258.unk42A4) {
            D_00122258.unk42A6 = 0;
            D_00122258.unk42A4 = D_00122258.unk42A2;
            break;
        }
        if (D_00122258.unk429C[i] == 0xFE) {
            D_00122258.unk42A6 = i + 2;
            if (D_00122258.unk429C[(s16)D_00122258.unk42A6] < 3) {
                D_00122258.unk42A6 = i + 3;
            }
            if ((s16)D_00122258.unk42A6 >= (s16)D_00122258.unk42A4) {
                D_00122258.unk42A6 = 0;
                D_00122258.unk42A4 = D_00122258.unk42A2;
            }
            break;
        }
    }
    func_000B9628();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9694);
#endif

#if FW_VERSION < 200
s32 func_000B974C(void) {
    if (D_00122258.unk429C == NULL) {
        D_00122258.unk42A2 = 0;
        D_00122258.unk42A4 = 0;
        D_00122258.unk42A6 = 0;
        return -1;
    }
    u16 len1 = func_000B3C58((u8 *)&D_00122258.unk417E);
    u16 len2 = func_000B3C58(&D_00122258.pad417F[0x10]);
    if (len1 == 0 || len2 == 0) {
        return -1;
    }
    s16 pos, start;
retry:
    if (D_00122258.unk42A2 != 0) {
        D_00122258.unk42A2++;
    }
    pos = D_00122258.unk42A2;
    start = pos;
    if (pos + len1 + len2 + 10 > D_00122258.unk42A0) {
        D_00122258.unk42A4 = pos - 1;
        D_00122258.unk42A2 = 0;
        goto retry;
    }
    func_000B3D88(len1, (u8 *)&D_00122258.unk417E, D_00122258.unk429C + pos);
    pos += len1;
    D_00122258.unk429C[pos++] = 0xFD;
    func_000B3E04((u8 *)&D_00122258.unk410C, D_00122258.unk429C + pos);
    pos += 4;
    if ((D_00122258.unk410F & 0x62) != 0) {
        func_000B3D88(2, D_00122258.unk4110_arr, D_00122258.unk429C + pos);
        pos += 2;
    }
    func_000B3D88(len2, &D_00122258.pad417F[0x10], D_00122258.unk429C + pos);
    pos += len2;
    D_00122258.unk429C[pos++] = 0xFE;
    D_00122258.unk429C[pos] = (pos - start) + 1;
    D_00122258.unk42A2 = pos;
    func_000B9694();
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B974C);
#endif

#if FW_VERSION < 200
void func_000B9BC0(void);
void func_000B9D18(s16);
s16 func_000B98FC(s16 mode, s16 pos, s16 limit, u8 *key) {
    u8 buf[0x20];
    s16 found = -1;
    while (pos > limit) {
        u8 *base = D_00122258.unk429C;
        u8 *p = base + pos;
        s16 step = (s16)(p[0] - 1);
        if (pos < step || (u32)(step - 8) >= 0x43 || p[-1] != 0xFE) {
            func_000B9D18(pos);
            return -1;
        }
        pos -= step;
        u8 *ent = base + pos;
        if (key[0] == ent[0]) {
            s16 len = func_000B95CC(ent, buf);
            D_00122258.unk417A = len;
            if (D_00122258.unk417A == 0) {
                return -1;
            }
            if (buf[0] != 0) {
                if (mode == 0 && func_000B3E28(buf, key) == 0) {
                    D_00122258.unk42AC = (s16)(pos + len + 1);
                    func_000B9BC0();
                    if (func_000B3E28(D_00122258.unk4138_arr, &D_00122258.pad417F[0x10]) == 0) {
                        D_00122258.unk429C[pos] = 0;
                    }
                } else if (mode == 5 && func_000B3EF0(key, buf) == 0 && func_000B3E28(key, buf) != 0 &&
                           D_00122258.unk417A <= D_00122258.unk3F80) {
                    D_00122258.unk429C[pos] = 0;
                } else if (mode == 2) {
                    found = func_000B3EF0(key, buf);
                    if (found == 1) {
                        func_000B7A34(D_00122258.unk429C + (s16)(pos + len + 1), &D_00122258.pad410A[2]);
                        D_00122258.unk42A8 = found;
                    } else if (found == 0 && D_00122258.unk42A8 != 1) {
                        D_00122258.unk42A8 = found;
                    }
                } else if ((mode == 3 && func_000B3EF0(buf, key) >= 0) ||
                           (mode == 4 && func_000B3E28(buf, key) == 0)) {
                    if (D_00122258.unk42AA < D_00122258.unk4134) {
                        D_00122258.unk42AA++;
                    } else {
                        D_00122258.unk42AC = (s16)(pos + len + 1);
                        D_00122258.unk4134 = D_00122258.unk42AA;
                        func_000B9BC0();
                        break;
                    }
                }
            }
        }
        pos--;
    }
    if (D_00122258.unk42A8 != -1) {
        found = D_00122258.unk42A8;
    }
    if (mode == 2) {
        return found;
    }
    return D_00122258.unk42AC;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B98FC);
#endif

#if FW_VERSION < 200
void func_000B9BC0(void) {
    func_000B760C();
    func_000B3E04(D_00122258.unk429C + *(s16 *)&D_00122258.pad42A8[4], &D_00122258.pad410A[2]);
    D_00122258.pad410A[2] |= 0x40;
    *(s16 *)&D_00122258.pad42A8[4] += 4;
    if ((D_00122258.pad410A[5] & 0x62) != 0) {
        ((void (*)(s16, const void *, void *))func_000B3D88)(2, D_00122258.unk429C + *(s16 *)&D_00122258.pad42A8[4], &D_00122258.pad410A[6]);
        *(s16 *)&D_00122258.pad42A8[4] += 2;
    }
    s32 n = ((s32 (*)(u8 *, const u8 *, u8))func_000B3C9C)(&D_00122258.pad4112[0x26], D_00122258.unk429C + *(s16 *)&D_00122258.pad42A8[4], 0xFE);
    *(s16 *)&D_00122258.pad4178[4] = (s16)n;
    D_00122258.pad4112[0x26 + (s16)n] = 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9BC0);
#endif

#if FW_VERSION < 200
s32 func_000B9C70(void) {
    s16 saved = D_00122258.unk4134;
    D_00122258.unk4134 = 0;
    s32 ret;
    while (1) {
        ret = func_000B950C(4, D_00122258.unk417E_buf);
        if (ret == -1) {
            break;
        }
        if (func_000B3E28(&D_00122258.pad4136[0x02], &D_00122258.pad4136[0x59]) == 0) {
            break;
        }
        D_00122258.unk4134++;
    }
    D_00122258.unk4134 = saved;
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9C70);
#endif

#if FW_VERSION < 200
void func_000B9D18(s16 a0) {
    u16 cur = D_00122258.unk42A2;
    if ((s16)cur >= a0) {
        D_00122258.unk42A4 = 0;
        D_00122258.unk42A2 = 0;
        D_00122258.unk42A6 = 0;
    } else if (a0 < (s16)D_00122258.unk42A4) {
        D_00122258.unk42A6 = a0 + 1;
    } else if ((s16)D_00122258.unk42A4 == a0) {
        D_00122258.unk42A4 = cur;
        D_00122258.unk42A6 = 0;
    }
    func_000B9628();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9D18);
#endif

s32 func_000B9D88(void) {
    s32 var_s0;

    var_s0 = 1;
    if (func_000B9C70() != -1) {
        var_s0 = 0;
        func_000B950C(0, &D_001263D6);
    }
    return var_s0;
}

#if FW_VERSION < 200
s32 func_000B9DCC(s16 arg0, u8 *arg1) {
    s16 t;

    if (D_00122258.unk42B0 == 0 || D_00122258.unk42B6 == 0) {
        return -1;
    }
    t = func_000B9FB4(arg0, D_00122258.unk42B6, 0, arg1);
    if (arg0 == 4 && t != -1) {
        goto done;
    }
    if (D_00122258.unk42B8 == 0) {
        goto done;
    }
    t = func_000B9FB4(arg0, D_00122258.unk42BA, D_00122258.unk42B8, arg1);
done:
    return t;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9DCC);
#endif

#if FW_VERSION < 200
s32 func_000B9E80(u8 *str, s16 attr) {
    s16 i;
    s16 start;
    u16 len;

    if (D_00122258.unk42B0 == 0) {
        D_00122258.unk42B6 = 0;
        D_00122258.unk42BA = 0;
        D_00122258.unk42B8 = 0;
        return -1;
    }
    len = func_000B3C58(str);
    if (len < 2) {
        return 0;
    }
    func_000B9DCC(0, str);
again:
    if (D_00122258.unk42B6 != 0) {
        D_00122258.unk42B6++;
    }
    i = D_00122258.unk42B6;
    start = i;
    if (i + len + 3 > D_00122258.unk42B4) {
        D_00122258.unk42BA = i - 1;
        D_00122258.unk42B6 = 0;
        goto again;
    }
    func_000B3D88(len, str, D_00122258.unk42B0 + i);
    i += len;
    D_00122258.unk42B0[i++] = attr;
    D_00122258.unk42B0[i] = i - start + 1;
    D_00122258.unk42B6 = i;
    func_000BA1DC();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9E80);
#endif

#if FW_VERSION < 200
s32 func_000BA130(u8 *, u8 *);
void func_000BA290(s16);
s16 func_000B9FB4(s16 a0, s16 a1, s16 a2, u8 *a3) {
    u8 buf[0x20];
    s16 ret = -1;
    while (a2 < a1) {
        u8 *base = D_00122258.unk42B0;
        u8 *p = base + a1;
        s16 sz = *p - 1;
        if (a1 < sz || (u32)(sz - 3) >= 0x10 || p[-1] >= 0x20) {
            func_000BA290(a1);
            return -1;
        }
        a1 -= sz;
        if (*a3 == base[a1]) {
            s32 r = func_000BA130(base + a1, buf);
            if (r == -1) {
                return -1;
            }
            if (r != 0) {
                if (a0 == 0 && func_000B3E28(buf, a3) == 0) {
                    D_00122258.unk42B0[a1] = 0;
                    ret = 0;
                    break;
                }
                if (a0 == 4 && func_000B3E28(buf, a3) == 0) {
                    ret = D_00122258.unk42B0[a1 + r];
                    break;
                }
            }
        }
        a1--;
    }
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9FB4);
#endif

#if FW_VERSION < 200
s32 func_000BA130(u8 *src, u8 *dst) {
    s16 i = 0;
    while (*src >= 0x20) {
        if (i >= 0x11) {
            return -1;
        }
        dst[i] = *src++;
        i++;
    }
    dst[i] = 0;
    return i;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BA130);
#endif

#if FW_VERSION < 200
void func_000BA188(void) {
    u16 buf[3];
    if (D_00122258.unk42B0 != NULL) {
        buf[0] = D_00122258.unk42B8;
        buf[1] = D_00122258.unk42BA;
        buf[2] = D_00122258.unk42B6;
        func_000B51E0(D_00122258.unk42B0 - 6, 3, buf);
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BA188);
#endif

#if FW_VERSION < 200
void func_000BA1DC(void) {
    s16 i;
    s16 found;

    found = 0;
    for (i = D_00122258.unk42B6; i <= D_00122258.unk42B4; i++) {
        if (i >= D_00122258.unk42BA) {
            D_00122258.unk42B8 = 0;
            D_00122258.unk42BA = D_00122258.unk42B6;
            break;
        }
        if (D_00122258.unk42B0[i] >= 0x20) {
            if (found != 0) {
            D_00122258.unk42B8 = i;
            if (D_00122258.unk42B8 >= D_00122258.unk42BA) {
                D_00122258.unk42B8 = 0;
                D_00122258.unk42BA = D_00122258.unk42B6;
            }
            break;
            }
        } else {
            found = 1;
        }
    }
    func_000BA188();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BA1DC);
#endif

#if FW_VERSION < 200
void func_000BA290(s16 a0) {
    u16 cur = D_00122258.unk42B6;
    if ((s16)cur >= a0) {
        D_00122258.unk42BA = 0;
        D_00122258.unk42B6 = 0;
        D_00122258.unk42B8 = 0;
    } else if (a0 < D_00122258.unk42BA) {
        D_00122258.unk42B8 = a0 + 1;
    } else if (D_00122258.unk42BA == a0) {
        D_00122258.unk42BA = cur;
        D_00122258.unk42B8 = 0;
    }
    func_000BA188();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BA290);
#endif

#if FW_VERSION < 200
s32 func_000BA300(s16 mode) {
    s16 no;
    s16 upper;

    no = func_000BA46C(mode);
    if (no == -1) {
        return 1;
    }
    D_00122258.unk24DE = D_00122258.unk23C4[1];
    D_00122258.unk4176 = 0x8600;
    if (func_000C0E04(0, no) == 1) {
        func_000C1098(no);
    }
    if (mode == 7 || mode == 5) {
        struct ImeModeList modes = D_000DB8A0;
        s16 i;
        upper = (mode == 5);
        for (i = 0; modes.mode[i] != -1; i++) {
            func_000C8218(modes.mode[i], D_00122258.unk4138_arr, D_00122258.unk417C_nv, upper);
            if (func_000C0E04(0, no) == 1) {
                func_000C1098(no);
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BA300);
#endif

#if FW_VERSION < 200
s16 func_000CDA94(u8 *, s16, u16 *, u8 *);
s16 func_000BA46C(s16 a0) {
    u8 orig = D_00122258.unk23C4[1];
    s16 len;
    u8 *src;
    if (a0 == 5 || a0 == 7) {
        len = (s16)D_00122258.unk3F8A[orig];
        if (len == -1) {
            for (len = orig; (s16)D_00122258.unk3F8A[len] == -1; len++) {
            }
            len = (s16)D_00122258.unk3F8A[len];
        }
        src = D_00122258.unk4054;
    } else {
        len = orig;
        src = D_00122258.unk3D54;
    }
    s16 ret = orig;
    if (len >= 2) {
        if (func_000C0C84(src[len - 1]) == 1) {
            len--;
            ret--;
        }
    }
    if (len >= 0x1F) {
        return -1;
    }
    if (a0 == 3 || a0 == 4) {
        s16 i;
        for (i = 0; i < len; i++) {
            if ((func_000D241C(src[i]) & 0x21) != 0) {
                break;
            }
        }
        if (i >= len) {
            return -1;
        }
        D_00122258.unk417C_nv = ((s16 (*)(s32, u8 *, s16, u8 *))func_000B43FC)(a0 == 3, src, len, D_00122258.unk4138_arr);
    } else if (a0 == 5) {
        D_00122258.unk417C_nv = ((s16 (*)(s32, u8 *, s16, u8 *))func_000B43FC)(0, src, len, D_00122258.unk4138_arr);
    } else {
        if (a0 == 6) {
            s16 i;
            for (i = 0; i < len; i++) {
                if ((func_000D241C(src[i]) & 0x21) != 0) {
                    break;
                }
            }
            if (i >= len) {
                return -1;
            }
        }
        D_00122258.unk417C_nv = func_000CDA94(src, len, NULL, D_00122258.unk4138_arr);
    }
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BA46C);
#endif

#if FW_VERSION < 200
extern u8 D_000DB99C[];
s32 func_000BA690(s16 a0, s16 a1) {
    s16 i;
    for (i = a0; i < a1 + 1 && (D_00122258.unk3DBA[i] & 0x80) == 0; i++) {
        u8 c = D_00122258.unk3D54[i];
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {
            continue;
        }
        if (i > D_00122258.unk40F2 && c < 0xA6) {
            s16 j;
            for (j = 0; j < 0x11; j++) {
                if (D_000DB99C[j] == c) {
                    break;
                }
            }
            if (j < 0x11) {
                break;
            }
            if (c == ',' || c == '.') {
                break;
            }
            if (c == 0xA1 || c == 0xA4) {
                break;
            }
        } else {
            break;
        }
    }
    return !(i < a1 + 1);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BA690);
#endif

#if FW_VERSION < 200
s32 func_000BA7B8(s16 a0) {
    s32 ret = -1;
    if (a0 == 1) {
        D_00122258.pad40FC[4] |= 8;
        D_00122258.pad40FC[5] |= 8;
        ret = 1;
    } else if (a0 == 2) {
        D_00122258.unk4176 |= 0x800;
        func_000B3D68((u8 *)&D_00122258.unk410C, 4);
        D_00122258.unk410F = 8;
        D_00122258.unk410E = 8;
        s32 n = ((s32 (*)(s16, u8 *, s16, u8 *))func_000B43FC)(1, &D_00122258.unk3D54[D_00122258.unk40F2], D_00122258.unk40F4 - D_00122258.unk40F2 + 1, (u8 *)&D_00122258.unk4138);
        D_00122258.pad4112[0x26 + (s16)n] = 0;
        D_00122258.unk417C = n;
        ret = func_000BAC94();
    }
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BA7B8);
#endif

#if FW_VERSION < 200
s32 func_000BA88C(s16 start, s16 end, s16 relative) {
    s32 r;
    s16 i;
    s16 len;
    u8 ch;

    D_00122258.unk40F2 = D_00122258.unk24DA + start;
    D_00122258.unk40F4 = D_00122258.unk24DA + end;
    D_00122258.unk4176 &= 0x1FF;
    if (relative == 1) {
        D_00122258.unk40F2 += D_00122258.unk10EC;
        D_00122258.unk40F4 += D_00122258.unk10EC;
    }
    r = func_000BAE30();
    if (r != 0) {
        goto done;
    }
    len = D_00122258.unk40F4 - D_00122258.unk40F2 + 1;
    func_000B3D88(len, &D_00122258.unk3D54[D_00122258.unk40F2], &D_00122258.unk4110_arr[2]);
    D_00122258.unk4110_arr[2 + len] = 0;
    if (D_00122258.unk40FA_nv == 1) {
        D_00122258.unk15B4 = 0;
    }
    if (len > 0x10) {
        r = -1;
    } else {
        r = func_000B6F7C();
    }
    if ((D_00122258.unk40FA_nv == 1 && D_00122258.unk1162 != -1) || (r <= 0 && (D_00122258.unk40FA_nv == 2 || D_00122258.unk40FA_nv == 4))) {
        if (D_00122258.unk40FA_nv == 2 || D_00122258.unk40FA_nv == 4) {
            if (!(D_00122258.unk4108 & 4)) {
                goto skip;
            }
        }
        if ((D_00122258.unk1162 = func_000C497C()) == 1) {
            r = 1;
        } else if (D_00122258.unk1162 == 0 && r < 0) {
            r = 0;
        }
    }
skip:
    if (r <= 0 && (D_00122258.unk40FA_nv == 1 || (D_00122258.unk40FA_nv == 2 && D_00122258.unk40FC != 0))) {
        if (func_000BA690(D_00122258.unk40F2, D_00122258.unk40F4) != 0) {
            r = func_000BA7B8(D_00122258.unk40FA_nv);
        }
    }
    if (r <= 0 && (D_00122258.unk40FA_nv == 1 || D_00122258.unk40FA_nv == 2) && D_00122258.unk40F2 == D_00122258.unk40F4) {
        ch = D_00122258.unk3D54[D_00122258.unk40F2];
        for (i = 0; i < 6; i++) {
            if (ch <= D_000DB994[i]) {
                break;
            }
        }
        if (ch == D_000DB994[i]) {
            if (D_00122258.unk40FA_nv == 1) {
                D_00122258.unk40FE[2] = 1;
                r = 1;
            } else if (D_00122258.unk4176 == 0) {
                r = func_000BAF84(1);
            }
        } else if ((ch >= '0' && ch <= '9') || (ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= 0xA6 && ch <= 0xDF) || ch == ' ') {
        } else {
            if (D_00122258.unk40FA_nv == 1) {
                D_00122258.unk40FE[2] = 0x20;
                r = 1;
            } else if (D_00122258.unk4176 == 0) {
                r = func_000BAF84(2);
            }
        }
    }
done:
    if (D_00122258.unk40FA_nv == 3) {
        D_00122258.unk4176 = D_00122258.unk4134;
    } else if (D_00122258.unk40FA_nv == 7) {
        D_00122258.unk4176 = D_00122258.userDict.targetIdx;
    } else if (D_00122258.unk40FA_nv == 5) {
        if (r > 0) {
            D_00122258.unk42C0 = D_00122258.unk42BE;
        }
        D_00122258.unk4176 = D_00122258.dicts[D_00122258.unk42BE].targetIdx;
    }
    if (r > 0 && D_00122258.unk40FA_nv != 1) {
        if ((s8)D_00122258.unk410C_nv < 0) {
            D_00122258.unk4176 |= 0x8000;
        }
        D_00122258.unk4178 = 0;
        if (D_00122258.unk410C_nv & 0x40) {
            D_00122258.unk4176 |= 0x4000;
        } else if (D_00122258.unk40FA_nv == 7) {
            D_00122258.unk4176 |= 0x4000;
            D_00122258.unk4178 |= 0x8000;
        } else if (D_00122258.unk40FA_nv == 5) {
            D_00122258.unk4176 |= 0x4000;
            D_00122258.unk4178 |= 0x4000;
            D_00122258.unk4178 |= D_00122258.unk42C0;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BA88C);
#endif

#if FW_VERSION < 200
s16 func_000BAC94(void) {
    s16 i;
    u8 a[6];

    for (i = 0; i < 4; i++) {
        a[i] = D_00122258.unk4106[i] & D_00122258.unk410C_arr[i];
    }
    for (i = 0; i < 2; i++) {
        a[4 + i] = D_00122258.pad410A[i] & D_00122258.unk4110_arr[i];
    }
    if (a[2] != 0 || a[3] != 0) {
        if (((a[3] & 0x60) && (a[4] + a[5]) != 0) || ((a[3] & 0x9F) + a[2]) != 0) {
            if ((a[3] & 2) && (D_00122258.pad410A[0] & 0xF)) {
                if (a[4] & 0xF) {
                    return 1;
                }
                return -1;
            }
            if (D_00122258.unk40F0 == 0 && (D_00122258.unk410C_nv & 1) && a[2] == 0) {
                return -1;
            }
            if (a[2] & 1) {
                if ((!(D_00122258.unk410D_nv & 0x10) && (D_00122258.unk410D_nv & D_00122258.unk40EE)) || (a[2] & 0xFE) || a[3]) {
                    return 1;
                }
                return -1;
            }
            if (D_00122258.unk40F6 != 0 && (D_00122258.unk4106[0] & 2) != (D_00122258.unk410C_nv & 2)) {
                return -1;
            }
            return 1;
        }
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BAC94);
#endif

#if FW_VERSION < 200
s32 func_000BAE30(void) {
    s16 r;
    s16 t;

    D_00122258.unk417A = 0;
    D_00122258.unk4132 = 0;
    t = func_000BB26C(0x80);
    if (t == 1) {
        switch (D_00122258.unk40FA_nv) {
            case 1:
                if (func_000BB26C(0x100) == 1) {
                    func_000B3E04(D_000DB3C4, D_00122258.unk40FE);
                } else {
                    func_000B3E04(D_000DB3B8[0], D_00122258.unk40FE);
                }
                r = 1;
                break;
            case 2:
                if (D_00122258.unk4176 != 0) {
                    r = -1;
                    break;
                }
                D_00122258.unk417A = D_00122258.unk40F4 - D_00122258.unk40F2 + 1;
                func_000B4038(1, D_00122258.unk40F2, D_00122258.unk417A, D_00122258.unk4138_arr, &D_00122258.unk417C_nv);
                D_00122258.unk4138_arr[D_00122258.unk417C_nv] = 0;
                func_000B3D68(D_00122258.unk4110_arr, 2);
                if (func_000BB26C(0x100) == 1) {
                    func_000B3E04(D_000DB3C4, D_00122258.unk410C_arr);
                } else {
                    func_000B3E04(D_000DB3B8[0], D_00122258.unk410C_arr);
                }
                r = func_000BAC94();
                break;
            case 3:
                r = -1;
                break;
            default:
                r = -1;
                break;
        }
        return r;
    }
    if (t == -1) {
        return 0;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BAE30);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern const u8 D_000DB3B8[][4];
s32 func_000BAF84(s16 idx) {
    s32 n;
    func_000B3E04(D_000DB3B8[idx], (u8 *)&D_00122258.unk410C);
    n = ((s32 (*)(s32, u8 *, s32, u8 *))func_000B43FC)(1, (u8 *)&D_00122258 + 0x3D54 + D_00122258.unk40F2, 1, D_00122258.unk4138_arr);
    D_00122258.unk4138_arr[(s16)n] = 0;
    *(s16 *)(void *)&D_00122258.unk417C = n;
    return func_000BAC94();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BAF84);
#endif

#if FW_VERSION < 200
s32 func_000BB004(void) {
    s16 pos;

    if (D_00122258.unk114A == 0 && D_00122258.slots[D_00122258.unk10E8 - 1].unk08 != 0x10) {
        if ((D_00122258.unk114C = func_000BB0EC()) > 0) {
            pos = D_000F6250[D_00122258.unk114C - 1];
            if (pos < D_00122258.unk1146 &&
                (D_00122258.unk10E8 == 1 || D_00122258.slots[0].unk02 < (u8)(D_00122258.slots[D_00122258.unk10E8 - 1].unk02 + pos))) {
                D_00122258.unk1144 = pos;
                D_00122258.unk10F2 = 0;
                D_00122258.unk114A++;
                return 1;
            }
        } else {
            D_00122258.unk114C = 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB004);
#endif

#if FW_VERSION < 200
s16 func_000BB19C(void);
s32 func_000BB0EC(void) {
    s32 saved = -1;
    s32 r;
    D_00122258.unk40F4 = D_00122258.unk10EC + D_00122258.unk24DA;
    D_00122258.unk40F2 = D_00122258.unk40F4;
    for (;;) {
        if (D_00122258.unk40F4 + 1 >= D_00122258.unk24DE) {
            r = -1;
            break;
        }
        r = func_000BB19C();
        if (r != 0) {
            if (r != 0xB) {
                break;
            }
            saved = 0xB;
        }
        D_00122258.unk40F4++;
    }
    if (r <= 0 && saved != -1) {
        r = saved;
    }
    return r;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB0EC);
#endif

#if FW_VERSION < 200
extern u8 D_000DB920[][6];
s16 func_000BB19C(void) {
    u8 buf[0x20];
    s16 i = D_00122258.unk40F4 - D_00122258.unk40F2 + 1;
    ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(i, &D_00122258.unk3D54[D_00122258.unk40F2], buf);
    buf[i] = 0;
    s16 ret = -1;
    for (i = 0; i < 9; i++) {
        s16 r = func_000B3EF0(buf, D_000DB920[i]);
        if (r == 1) {
            return i + 1;
        }
        if (r == 0) {
            ret = 0;
            if (i != 0 && i != 1) {
                return 0;
            }
        }
    }
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB19C);
#endif

#if FW_VERSION < 200
s16 func_000BB26C(s32 a0_i) {
    s16 a0 = (s16)a0_i;
    s16 res = 0;
    s16 i;
    for (i = D_00122258.unk40F2; i < D_00122258.unk40F4 + 1; i++) {
        if ((s16)(a0 & (u16)D_00122258.unk3DBA[i]) != 0) {
            if (res == -1 || res == 2) {
                res = -2;
                break;
            }
            res = 1;
        } else {
            if (res == 1 || res == 2) {
                res = 2;
            } else {
                res = -1;
            }
        }
    }
    return res;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB26C);
#endif

#if FW_VERSION < 200
void func_000BB308(struct ImeIndexEntry *entry) {
    if (D_00122258.unk24DA + D_00122258.unk10EC + entry->unk02 < D_00122258.unk24DE || D_00122258.pad41F0 == 1) {
        if ((entry->unk01 & 0x20) != 0) {
            func_000BB434(entry);
        }
        while (entry->unk19[0] != 0) {
            func_000C0248(entry);
        }
    } else if (entry->unk19[0] != 0 && D_00122258.unk3D54[D_00122258.unk24DE - 1] == 0xB6) {
        func_000C0248(entry);
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB308);
#endif

#if FW_VERSION < 200
s32 func_000BB3D4(s16 no) {
    s16 extra;
    if (D_00122258.unk4176 & 0x200) {
        extra = 0;
    } else {
        extra = (s16)(D_00122258.index[no].unk02 - D_00122258.index[no].unk05[1]) * 2;
    }
    if (D_00122258.unk417C_nv + extra >= 0x3D) {
        return -1;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB3D4);
#endif

void func_000BB434(struct ImeIndexEntry *entry) {
#if FW_VERSION < 200
    func_000B3D68((u8 *)entry, sizeof(struct ImeIndexEntry));
#elif FW_VERSION == 201 || FW_VERSION == 250
    func_000B3D68((u8 *)entry, 0x24);
#endif
}

#if FW_VERSION < 200
s16 func_000BB450(void) {
    s16 i;
    s16 worst;
    s16 ret;
    u8 score;

    worst = i = ret = D_00122258.unk1156;
    score = D_00122258.index[i].unk02;
    while (1) {
        if (i >= D_00122258.unk1158) {
            if (worst == D_00122258.unk10EA) {
                worst++;
            }
            func_000B3D68((u8 *)&D_00122258.index[worst], sizeof(struct ImeIndexEntry));
            ret = worst;
            break;
        }
        if (D_00122258.index[i].unk00 == 0) {
            func_000B3D68((u8 *)&D_00122258.index[i], sizeof(struct ImeIndexEntry));
            ret = i;
            break;
        }
        if (D_00122258.index[i].unk02 < score && i != D_00122258.unk10EA) {
            worst = i;
            score = D_00122258.index[i].unk02;
        }
        i++;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB450);
#endif

#if FW_VERSION < 200
s32 func_000BB5EC(s16);
s16 func_000BB53C(s16 a0, s16 a1) {
    s16 i = 0;
    s16 cnt = 0;
    while (i < a1) {
        s32 r = func_000BB5EC(a0 + i);
        if (r == 0) {
            if (D_00122258.unk3D52 != 0) {
                cnt++;
            }
        } else if (r == 1) {
            cnt++;
        }
        i++;
    }
    return cnt;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB53C);
#endif

#if FW_VERSION < 200
extern u8 D_000DB9C0[];
s32 func_000BB5EC(s16 a0) {
    if (a0 >= D_00122258.unk24DE) {
        return 0;
    }
    u8 c = D_00122258.unk3D54[a0];
    if (c == 0xAF) {
        return 1;
    }
    s16 i = 0;
    while (D_000DB9C0[i] < c && ++i < 0xB) {
    }
    return (D_000DB9C0[i] == c) ? -1 : 1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB5EC);
#endif

#if FW_VERSION < 200
s32 func_000BB668(const u8 *a0, const u8 *a1, s16 *a2) {
    s16 i = 0;
    while (1) {
        u8 b = a1[i];
        u8 c0 = a0[i];
        u8 c1 = ((b & 0xF0) == 0x80) ? 0 : b;
        if (c0 > c1) {
            return 1;
        }
        if (c0 < c1) {
            return -1;
        }
        if (c1 == 0) {
            *a2 = i;
            return 0;
        }
        i++;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB668);
#endif

#if FW_VERSION < 200
s32 func_000BB6D4(u8 *arg0, u8 *arg1) {
    s16 i;
    u8 c;
    s32 r;
    i = 0;
    for (i = 0;; i++) {
        c = (arg1[i] & 0xF0) == 0x80 ? 0 : arg1[i];
        if (arg0[i] > c) {
            r = -1; break;
        }
        if (arg0[i] < c) {
            if (arg0[i] == 0) {
                r = 0; break;
            }
            r = -1; break;
        }
        if (c == 0) {
            r = 1; break;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB6D4);
#endif

#if FW_VERSION < 200
s16 func_000BB734(s16 mode) {
    u8 buf[0x40];
    s16 pos;
    s16 lo;
    s16 hi;
    s16 mid;
    s32 r;
    s16 found;
    s16 size;
    u8 *p;

    p = 0;
    func_000B3D88(D_00122258.unk40F4 - D_00122258.unk40F2 + 1, D_00122258.unk3D54 + D_00122258.unk40F2, buf);
    buf[D_00122258.unk40F4 - D_00122258.unk40F2 + 1] = 0;
    size = 4;
    if (mode == 1) {
        size += 2;
    }
    mid = 0;
    lo = D_000F62C4[mode];
    hi = D_000F62C4[mode + 1] - 1;
    found = -1;
    while (lo <= hi) {
        mid = (lo + hi) >> 1;
        p = D_000F7A58 + D_000DE3C4[mid];
        r = func_000BB668(buf, p, &pos);
        if (r < 0) {
            hi = mid - 1;
        } else if (r > 0) {
            lo = mid + 1;
        } else {
            found = 1;
            break;
        }
    }
    if (found == -1) {
        D_00122258.unk116C = -1;
        if (lo < 0x19A && func_000BB6D4(buf, &D_000F7A58[D_000DE3C4[lo]]) == 0) {
            found = 0;
        }
    } else {
        found = p[pos] & 0xF;
        func_000B3D88(size * found, p + pos + 1, D_00122258.unk116E);
        if (mid != hi) {
            D_00122258.unk116C = -1;
            if (func_000BB6D4(buf, &D_000F7A58[D_000DE3C4[mid + 1]]) == 0) {
                D_00122258.unk116C = 0;
            }
        } else {
            D_00122258.unk116C = -1;
        }
    }
    return found;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB734);
#endif

#if FW_VERSION < 200
void func_000BB94C(void) {
    struct ImeIndexEntry *entry;
    s16 i;
    s16 n;
    s16 ok;
    u8 mask;

    entry = &D_00122258.index[D_00122258.unk10EA];
    D_00122258.unk40F2 = entry->unk05[1] + D_00122258.unk24DA + D_00122258.unk10EC;
    D_00122258.unk40F4 = entry->unk1D + D_00122258.unk24DA + D_00122258.unk10EC - 1;
    mask = entry->unk0C[3];
    if (entry->unk01 == 0x30) {
        D_00122258.unk40F2--;
        if (D_00122258.unk3D54[D_00122258.unk40F2] == 0xDE) {
            D_00122258.unk40F2--;
        }
    }
    n = func_000BB734(0);
    if (n > 0) {
        for (i = 0; i < n; i++) {
            func_000B3E04(&D_00122258.unk116E[i * 4], &D_00122258.unk114E);
            if (entry->unk01 == 0x30) {
                ok = (D_00122258.unk114E & mask & 0x90) != 0;
            } else {
                ok = (D_00122258.unk114E & mask & 0x6F) != 0;
            }
            if (ok != 0 && (D_00122258.unk114E & mask & 2) && entry->unk05[1] == 1 &&
                D_00122258.unk3D54[D_00122258.unk40F2 - 1] == 0xB2 && !(D_00122258.unk1151 & 0x20)) {
                ok = 0;
            }
            if (ok != 0) {
                func_000BE910(2);
            }
        }
        return;
    }
    if (n < 0) {
        entry->unk00 = 0x20;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB94C);
#endif

#if FW_VERSION < 200
void func_000BBB14(void) {
    D_00122258.unk1138 = &D_00122258.index[D_00122258.unk10EA];
    D_00122258.unk1136 = D_00122258.unk1130;
    D_00122258.unk112B = 0;
    D_00122258.unk1128 = 0;
    D_00122258.unk1132 = 0;
    func_000BBB74();
    func_000BBD90();
    func_000BBC44();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BBB14);
#endif

#if FW_VERSION < 200
void func_000BBB74(void) {
    u8 buf[9];
    func_000B3D88(9, (const u8 *)D_00122258.unk1138 + 0xC, buf);
    D_00122258.unk112D = 0;
    D_00122258.unk112C = buf[3];
    if (buf[2] & 4) {
        D_00122258.unk112D = 0x10;
    }
    if (buf[2] & 9) {
        D_00122258.unk112D |= 0x20;
    }
    if (buf[2] & 0xF0) {
        D_00122258.unk112D |= 0x40;
    }
    if (buf[2] & 2) {
        D_00122258.unk112D |= 0x80;
    }
    D_00122258.unk112E = buf[6];
    if (((s8 *)D_00122258.unk1138)[1] < 0 && (buf[3] & 0xF) != 0) {
        D_00122258.unk112E = 1;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BBB74);
#endif

#if FW_VERSION < 200
void func_000BBC44(void) {
    if (D_00122258.unk1132 == 0) {
        ((u8 *)D_00122258.unk1138)[0] = 0x20;
    } else {
        D_00122258.unk1138->first = (u8)D_00122258.unk1136;
        if ((s16)D_00122258.unk1130 == 0) {
            D_00122258.unk1138->last = 0x59;
        } else {
            D_00122258.unk1138->last = (u8)D_00122258.unk1130 - 1;
        }
        D_00122258.unk1138->hasRange = D_00122258.unk1138->unk1D;
        if ((D_00122258.unk1132 & 2) != 0) {
            ((u8 *)D_00122258.unk1138)[2] = D_00122258.unk1138->unk1D;
            ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(4, &D_00122258.pad24E0[0x4BA + *(s16 *)D_00122258.pad1134 * 0x10], (u8 *)D_00122258.unk1138 + 0x19);
            ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(4, &D_00122258.pad24E0[0x4BE + *(s16 *)D_00122258.pad1134 * 0x10], (u8 *)D_00122258.unk1138 + 8);
            if (((s8 *)D_00122258.unk1138)[1] < 0) {
                ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(6, (u8 *)D_00122258.unk1138 + 0x10, (u8 *)D_00122258.unk1138 + 0x12);
                D_00122258.unk1138->unk10 = D_00122258.unk113C;
                D_00122258.unk1138->unk11 = D_00122258.unk113D;
                if (D_00122258.unk1138->unk19[1] == 0) {
                    D_00122258.unk1138->unk18 = D_00122258.unk113E;
                }
            }
        }
    }
    if ((((u8 *)D_00122258.unk1138)[1] & 0x40) != 0) {
        ((u8 *)D_00122258.unk1138)[0] = 0x20;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BBC44);
#endif

#if FW_VERSION < 200
void func_000BBD90(void) {
    s16 i;
    s16 end;
    s16 last;

    if (D_00122258.unk1138->hasRange) {
        i = D_00122258.unk1138->first;
        last = D_00122258.unk1138->last;
        if (i > last) {
            end = 89;
        } else {
            end = last;
        }
        D_00122258.unk113D = 0;
        D_00122258.unk113C = 0;
top:
        while (i <= end) {
            func_000B3D88(sizeof(struct ImeMorph), &D_00122258.morphs[i], &D_00122258.unk1118);
            func_000BBFD8();
            i++;
        }
        if (end == 89 && last != 89) {
            end = last;
            i = 0;
            goto top;
        }
    } else {
        func_000B3D68((u8 *)&D_00122258.unk1118, sizeof(struct ImeMorph));
        D_00122258.unk1118.unk01 = D_00122258.unk1138->unk07;
        D_00122258.unk1118.unk02 = 2;
        D_00122258.unk1118.unk0C = D_00122258.unk1138->unk08;
        func_000BBFD8();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BBD90);
#endif

#if FW_VERSION < 201
void func_000BBE9C(s16 a0) {
    u8 *dst = &D_00122258.pad24E0[0x4B2 + (s16)D_00122258.unk1130 * 0x10];
    func_000B3D88(6, (u8 *)&D_00122258.unk1118, dst);
    dst[3] = a0;
    *(u16 *)(dst + 6) = D_00122258.unk1128;
    if (a0 != 0) {
        func_000B3D88(7, &D_00122258.unk1118.unk08, dst + 9);
        dst[8] = D_00122258.unk1138->unk1D + D_00122258.unk112B;
        dst[0xC] = D_00122258.unk112A;
        D_00122258.unk1132 |= 2;
        *(u16 *)D_00122258.pad1134 = D_00122258.unk1130;
        D_00122258.unk1130++;
        if ((s16)D_00122258.unk1130 == 0x5A) {
            D_00122258.unk1130 = 0;
        }
        func_000B3D88(0x10, dst, &D_00122258.pad24E0[0x4B2 + (s16)D_00122258.unk1130 * 0x10]);
        dst[3] = 0;
    } else {
        func_000B3D88(8, &D_00122258.unk1118.unk08, dst + 8);
        D_00122258.unk1132 |= 1;
    }
    D_00122258.unk112B = 0;
    D_00122258.unk1130++;
    if ((s16)D_00122258.unk1130 == 0x5A) {
        D_00122258.unk1130 = 0;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BBE9C);
#endif

#if FW_VERSION < 200
void func_000BBFD8(void) {
    s16 n;
    s16 i;

    if (D_00122258.unk1118.unk03 != 0) {
        D_00122258.unk1118.unk01 = D_00122258.unk1138->hasRange;
        D_00122258.unk1118.unk04 = D_00122258.unk1118.unk06;
        D_00122258.unk1118.unk05 = D_00122258.unk1118.unk07;
        D_00122258.unk1118.unk02 = D_00122258.unk1118.unk03;
        D_00122258.unk1118.unk03 = 0;
        D_00122258.unk1118.unk06 = 0;
        D_00122258.unk1118.unk07 = 0;
    }
    D_00122258.unk40F2 = D_00122258.unk1118.unk01 + D_00122258.unk24DA + D_00122258.unk10EC;
    D_00122258.unk40F4 = D_00122258.unk1138->unk1D + D_00122258.unk24DA + D_00122258.unk10EC - 1;
    n = func_000BB734(1);
    if (n > 0) {
        for (i = 0; i < n; i++) {
            func_000B3D88(6, &D_00122258.unk116E[i * 6], &D_00122258.unk114E);
            D_00122258.unk1128 = D_00122258.unk114E + ((D_00122258.unk114F << 8) & 0xFF00);
            if (!(D_00122258.unk1151 & 1)) {
                D_00122258.unk1151 &= ~0x24;
            }
            if (func_000BC17C() != 0) {
                func_000BBE9C(1);
                D_00122258.unk113E = D_00122258.unk1153;
                break;
            }
            if (i == n - 1) {
                func_000BBE9C(0);
            }
        }
    } else if (D_00122258.unk116C == 0 || n == 0) {
        func_000BBE9C(0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BBFD8);
#endif

#if FW_VERSION < 200
s16 func_000BC17C(void) {
    s16 ret;
    s16 bit;
    s16 lo;
    s16 hi;
    s16 right;
    s16 left;

    ret = 0;
    D_00122258.unk112A = 0;
    D_00122258.unk112B = 0;
    if (D_00122258.unk1118.unk02 & 2) {
        if (func_000BC37C(D_00122258.unk112D & D_00122258.unk1150, D_00122258.unk112C & D_00122258.unk1152) != 0 && func_000BC3D4() != 0) {
            ret = 1;
            if ((s8)D_00122258.unk1138->unk01 < 0) {
                D_00122258.unk113C = D_00122258.unk1150;
                D_00122258.unk113D = D_00122258.unk1152;
            }
        }
    } else {
        left = D_00122258.unk1118.unk04 + (D_00122258.unk1118.unk05 << 8);
        right = D_00122258.unk114E + (D_00122258.unk114F << 8);
        lo = D_000DB9F4[left];
        hi = D_000DBBE8[left];
        if (lo > hi) {
            hi += 0x100;
        }
        if (lo <= right && hi >= right && (lo != 0xFF || hi != 0xFF)) {
            if (!(D_00122258.unk1132 & 2)) {
                D_00122258.unk113C = D_00122258.unk1138->unk10;
                D_00122258.unk113D = D_00122258.unk1138->unk11;
            }
            bit = D_000DBDDC[left] - lo + right;
            ret = (D_000DC1C4[bit / 8] & (0x80 >> (bit % 8))) != 0;
        }
    }
    if (ret != 0) {
        D_00122258.unk112A = D_00122258.unk1151;
        if (!(D_00122258.unk112A & 1) && (D_00122258.unk112A == 0x80 || D_00122258.unk112A == 8 || (D_00122258.unk112A & 2))) {
            D_00122258.unk112B = 0x40;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BC17C);
#endif

#if FW_VERSION < 200
s16 func_000BC37C(u8 arg0, u8 arg1) {
    s16 r = 0;
    if (arg0) {
        r = 1;
    } else if (arg1) {
        if ((u8)(D_00122258.unk112E & D_00122258.unk1153) & 0xFD) {
            if (arg1 & 0xBC) {
                r = 1;
            } else if ((D_00122258.unk112E & 2) == (D_00122258.unk1153 & 2)) {
                r = 1;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BC37C);
#endif

#if FW_VERSION < 200
s16 func_000BC3D4(void) {
    s16 ret;
    s16 diff;
    u8 mask;
    u8 prev;
    u8 cur;
    u8 next;

    ret = 1;
    if (D_00122258.unk40F2 > 0) {
        prev = D_00122258.unk3D54[D_00122258.unk40F2 - 1];
    } else {
        prev = 0;
    }
    cur = D_00122258.unk3D54[D_00122258.unk40F2];
    if (D_00122258.unk40F2 < D_00122258.unk3F86 - 1) {
        next = D_00122258.unk3D54[D_00122258.unk40F2 + 1];
    } else {
        next = 0;
    }
    diff = D_00122258.unk1138->unk07 - D_00122258.unk1138->unk05[1];
    mask = D_00122258.unk1138->unk0C[3];
    if (((mask & 8) && diff == 1) || ((mask & 0x80) && diff == 0)) {
        if (prev != 0xBB && (cur == 0xBE || cur == 0xDA)) {
            ret = 0;
        } else if (prev == 0xBB && cur == 0xC5) {
            ret = 0;
        } else if (prev == 0xBE && cur == 0xC5) {
            ret = 0;
        } else if (prev != 0xBE && cur == 0xD7 && next == 0xDA) {
            ret = 0;
        } else if (prev != 0xBE && cur == 0xC7) {
            ret = 0;
        } else if (prev != 0xBE && cur == 0xBD && next == 0xDE) {
            ret = 0;
        } else if (prev != 0xBE && cur == 0xDD) {
            ret = 0;
        } else if (prev != 0xBC && (cur == 0xCF && next == 0xB2)) {
            ret = 0;
        } else if (prev != 0xBC && (cur == 0xD6 && next == 0xB3)) {
            ret = 0;
        } else if (prev == 0xBD && cur == 0xBC) {
            ret = 0;
        }
    } else if ((mask & 2) && diff == 2 && prev != 0xB8 && cur == 0xC3) {
        ret = 0;
    } else if ((mask & 2) && diff == 1 && prev == 0xB7 && cur == 0xDD) {
        ret = 0;
    } else if (mask & 0x40) {
        if (diff == 1 && (D_00122258.unk1138->unk10 & 8) && D_00122258.unk1138->unk12 < 0 && prev == 0xBB && cur == 0xDD && next != 0xCA) {
            return 0;
        }
        if (diff == 1 && (D_00122258.unk1138->unk11 & 4) && D_00122258.unk1138->unk12 < 0 && prev == 0xDD) {
            if (!(cur == 0xC5 && (next == 0xB2 || next == 0xB7 || next == 0xB8 || next == 0xB6 || next == 0xB9)) &&
                !(cur == 0xC8 && next == 0xB4)) {
                return 0;
            }
        }
        if (diff == 1 && (D_00122258.unk1138->unk10 & 0x40) && (D_00122258.unk1138->unk12 & 0x20) && prev == 0xB3 && cur == 0xB6 && next == 0xB2) {
            return 0;
        }
    } else if (D_00122258.unk1138->unk0C[2] & 0xD) {
        if (prev != 0xDD && cur == 0xC0 && next == 0xD7) {
            return 0;
        }
    } else if (mask & 0x20) {
        if (diff == 0 && (D_00122258.unk1138->unk12 & 0x40) && (prev == 0xCB || prev == 0xB2)) {
            if (cur == 0xC3 && next == 0xDE) {
                return 0;
            }
            if (cur == 0xC1 && next == 0xCF) {
                return 0;
            }
            if (cur == 0xC3 && next == 0xDD) {
                return 0;
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BC3D4);
#endif

#if FW_VERSION < 200
s16 func_000BC85C(s16 limit, s16 mode) {
    struct ImeIndexEntry *entry;
    s16 i;
    s16 best;
    s16 start;
    s16 off;
    s16 bestStart;
    s16 pos;
    s16 found;
    s16 len;
    s16 rest;
    s16 n;
    s16 bestRest;
    s16 altStart;
    s16 altOff;
    u8 *attr;
    s16 tail;

    bestRest = 0;
again:
    altOff = 0;
    bestStart = 0;
    altStart = 0;
    best = 0;
    for (i = D_00122258.unk1158 - 1; i >= D_00122258.unk1156; i--) {
        entry = &D_00122258.index[i];
        attr = entry->unk0C;
        if (entry->unk02 == 0) {
            continue;
        }
        while (limit <= entry->unk02) {
            func_000C0248(entry);
        }
        pos = D_00122258.unk24DA + D_00122258.unk10EC + entry->unk02;
        if ((s16)D_00122258.unk3F8A[pos] == -1 && pos < D_00122258.unk24DE) {
            func_000C0248(entry);
        }
        func_000BF8B8(entry);
        if (attr[2] == 0 && attr[3] == 0) {
            continue;
        }
        len = entry->unk02;
        start = entry->unk05[1];
        rest = entry->unk22;
        if (len > best) {
            best = len;
            bestRest = rest;
            if (entry->unk03 != 0) {
                altStart = start;
                altOff = entry->unk05[0] + entry->unk04;
            } else {
                bestStart = start;
            }
            func_000BDCBC(0, i);
            func_000B3E04(attr, D_00122258.unk113F);
        } else if (best == len && best > 0) {
            if (entry->unk03 != 0) {
                if (start > altStart) {
                    altStart = start;
                    altOff = entry->unk05[0] + entry->unk04;
                }
            } else if (start > bestStart) {
                bestStart = start;
                bestRest = rest;
            }
            func_000BDCBC(1, i);
            for (n = 0; n < 4; n++) {
                D_00122258.unk113F[n] |= attr[n];
            }
        }
    }
    entry = &D_00122258.index[(D_00122258.unk10E8 - 1) * 32];
    len = entry->unk02;
    if (D_00122258.unk1148 == 0 && (D_00122258.unk10E8 == 1 || D_00122258.unk10E8 == 3) && entry->unk05[1] == 0 && len != 0 && len < limit) {
        D_00122258.unk4176 = 0x8000;
        D_00122258.unk4138_arr[0] = 0;
        func_000B3D68(D_00122258.unk10F4, 4);
        D_00122258.unk10F6 = 8;
        D_00122258.unk115C = D_00122258.unk10E8 * 32 - 32;
        D_00122258.unk115A = 3;
        func_000B3E04(D_00122258.unk10F4, D_00122258.unk115E);
        return D_00122258.unk115C;
    }
    n = 0;
    i = 0;
    if (D_00122258.unk10E8 >= 2) {
        i = D_00122258.slots[0].unk02;
        n = D_00122258.slots[1].unk02;
        if (D_00122258.unk296 != -1) {
            i += D_00122258.index[D_00122258.unk296].unk02;
        }
        if (D_00122258.unk298 != -1) {
            n += D_00122258.index[D_00122258.unk298].unk02;
        }
        i = i > n ? i : n;
    }
    len = D_00122258.slots[D_00122258.unk10E8 - 1].unk02;
    if (best == 0 || (D_00122258.unk1148 == 0 && len + best < i)) {
        off = 0;
        n = func_000B3C58(D_00122258.unk128);
        if ((n == 6 || (n == 4 && D_00122258.slots[0].unk19[0] != 0)) && (D_00122258.slots[0].unk0C[2] & 8)) {
            if (D_00122258.unk10E8 == 2) {
                off = func_000B3C58(D_00122258.unk1A2);
            } else if (D_00122258.unk10E8 == 3) {
                off = func_000B3C58(D_00122258.unk21C);
            }
        }
        if (best != 0 && off == 4 && D_00122258.slots[D_00122258.unk10E8 - 1].unk19[0] == 0 &&
            (u8)(len + best) > D_00122258.slots[0].unk02) {
        } else if (D_00122258.unk10E8 == 2) {
            tail = D_00122258.unk24DA + D_00122258.slots[0].unk02;
            if ((D_00122258.slots[0].unk0C[2] & 8) && D_00122258.slots[0].unk05[1] >= 2 &&
                D_00122258.slots[0].unk02 - D_00122258.slots[0].unk05[1] == 2 &&
                D_00122258.unk3D54[tail - 2] == 0xC9 && D_00122258.unk3D54[tail - 1] == 0xC6 &&
                D_00122258.index[D_00122258.unk296].unk02 == 3 &&
                D_00122258.unk3D54[tail] == 0xCE && D_00122258.unk3D54[tail + 1] == 0xDD && D_00122258.unk3D54[tail + 2] == 0xB9) {
            } else if ((D_00122258.slots[0].unk0C[2] & 8) && D_00122258.slots[0].unk05[1] >= 2 &&
                D_00122258.slots[0].unk05[1] == D_00122258.slots[0].unk02 - 2 &&
                D_00122258.unk3D54[tail - 2] == 0xC6 && D_00122258.unk3D54[tail - 1] == 0xCA &&
                D_00122258.index[D_00122258.unk296].unk05[1] == 5 &&
                D_00122258.unk3D54[tail] == 0xC5 && D_00122258.unk3D54[tail + 1] == 0xB6 && D_00122258.unk3D54[tail + 2] == 0xDE &&
                D_00122258.unk3D54[tail + 3] == 0xBB && D_00122258.unk3D54[tail + 4] == 0xB7) {
            } else {
                return -1;
            }
        } else {
            return -1;
        }
    }
match:
    if (bestStart == 0 && altStart != 0) {
        bestStart = altStart;
    } else {
        altOff = 0;
    }
    found = func_000BE00C(altOff, bestStart, bestRest);
    if (found != -1 && func_000BB3D4(found) > 0) {
        return found;
    }
    found = func_000BE048(altOff, bestStart, bestRest);
    if (found != -1) {
        if (func_000BB3D4(found) > 0) {
            return found;
        }
        limit = best;
        goto again;
    }
    found = func_000BE084(altOff, bestStart, bestRest);
    if (found != -1) {
        if (func_000BB3D4(found) > 0) {
            return found;
        }
        limit = best;
        goto again;
    }
    found = func_000BCFA0(mode);
    if (found != -1 || D_00122258.unk3D52 == 3) {
        if (func_000BB3D4(found) > 0) {
            return found;
        }
    }
    limit = best;
    goto again;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BC85C);
#endif

#if FW_VERSION < 200
s16 func_000BCFA0(s16 mode) {
    struct ImeIndexEntry *entry;
    s16 rule;
    s16 target;
    s16 j;
    s16 i;
    s16 phase;
    s16 saved40F0;
    s16 retry;
    u8 saved40F8;
    u8 saved40EE;

    phase = 0;
    retry = 0;
    saved40F8 = D_00122258.unk40F8;
    saved40EE = D_00122258.unk40EE;
    saved40F0 = D_00122258.unk40F0;
again:
    target = 0;
    for (j = 0; j < 10; j++) {
        rule = D_000DB8A8[mode][j];
        if (phase == 0 && rule >= 0xC) {
            continue;
        }
        if (func_000BDC74(D_00122258.unk113F, rule) == 0) {
            continue;
        }
        for (i = 0; i < D_00122258.unk1154; i++) {
            D_00122258.unk10EA = D_00122258.unk10F8[i];
            entry = &D_00122258.index[D_00122258.unk10EA];
            if (entry->unk22 != 0 && retry == 0) {
                target = entry->unk22;
            }
            if (phase != 0 || (target != 0 && entry->unk05[1] == target) || func_000BD3A8(rule, mode) == 1) {
                if (func_000BDC74(entry->unk0C, rule) != 0 && (target == 0 || target == entry->unk05[1])) {
                    if (entry->unk03 & 0xF0) {
                        D_00122258.unk40EE = 4;
                    }
                    if (func_000BD238(rule) != 0) {
                        D_00122258.unk40F8 = saved40F8;
                        D_00122258.unk40EE = saved40EE;
                        D_00122258.unk40F0 = saved40F0;
                        return D_00122258.unk10EA;
                    }
                }
            }
        }
    }
    if (target != 0) {
        retry = 1;
        goto again;
    }
    if (phase == 0) {
        phase = 1;
        D_00122258.unk40F8 = 0xFF;
        if (D_00122258.unk1164 == 0) {
            D_00122258.unk40EE = 0xC;
        }
        D_00122258.unk40F0 = 1;
        goto again;
    }
    D_00122258.unk40F8 = saved40F8;
    D_00122258.unk40EE = saved40EE;
    D_00122258.unk40F0 = saved40F0;
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BCFA0);
#endif

#if FW_VERSION < 200
void func_000BDFB8(void);
s32 func_000BD238(s16 a0) {
    if (func_000BDE3C(1, &D_00122258.index[D_00122258.unk10EA], a0) == 0) {
        return 0;
    }
    if (D_00122258.unk1148 != 0 && D_00122258.unk115C == D_00122258.unk10EA && D_00122258.unk115A == a0) {
        func_000B3E04(D_00122258.unk115E, (u8 *)&D_00122258.unk410C);
        if (func_000BAC94() == 1) {
            func_000B3C80(D_00122258.unk4138_arr, D_00122258.unk128);
            func_000B3E04(D_00122258.unk11C, D_00122258.unk10F4);
            D_00122258.unk4176 = D_00122258.unk110;
            return 1;
        }
    }
    D_00122258.unk40FA = 2;
    D_00122258.unk40FC = 1;
    D_00122258.unk4176 = 0;
    D_00122258.unk15B4 = 0;
    s32 ret = 0;
    s16 b = D_00122258.index[D_00122258.unk10EA].unk05[1] - 1;
    s16 a = D_00122258.index[D_00122258.unk10EA].unk05[0] + D_00122258.index[D_00122258.unk10EA].unk04;
    if (func_000BA88C(a, b, 1) == 1) {
        ret = 1;
        func_000BDFB8();
        if (D_00122258.unk1148 == 0) {
            D_00122258.unk115A = a0;
            D_00122258.unk115C = D_00122258.unk10EA;
            func_000B3E04((u8 *)&D_00122258.unk410C, D_00122258.unk115E);
        }
    }
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BD238);
#endif

#if FW_VERSION < 200
s16 func_000BD3A8(s16 rule, s16 mode) {
    struct ImeIndexEntry *entry;
    s16 bad;
    s16 pos;
    s16 pos2;
    s16 start;
    s16 len;
    s16 i;
    u8 after[16];
    u8 before[16];
    u8 *attr;

    entry = &D_00122258.index[D_00122258.unk10EA];
    attr = entry->unk0C;
    start = entry->unk05[1];
    len = entry->unk02;
    pos = entry->unk07 + D_00122258.unk24DA + D_00122258.unk10EC;
    pos2 = entry->unk05[1] + D_00122258.unk24DA + D_00122258.unk10EC;
    bad = 0;
    func_000B3D68(after, 6);
    if (pos >= 2) {
        after[0] = D_00122258.unk3D54[pos - 2];
    }
    if (pos > 0) {
        after[1] = D_00122258.unk3D54[pos - 1];
    }
    if (D_00122258.unk3F86 > pos) {
        func_000B3D88((s16)(D_00122258.unk3F86 - pos < 4 ? D_00122258.unk3F86 - pos : 4), &D_00122258.unk3D54[pos], after + 2);
    }
    func_000B3D68(before, 4);
    if (pos2 >= 2) {
        before[0] = D_00122258.unk3D54[pos2 - 2];
    }
    if (pos2 > 0) {
        before[1] = D_00122258.unk3D54[pos2 - 1];
    }
    if (D_00122258.unk3F86 > pos2) {
        func_000B3D88((s16)(D_00122258.unk3F86 - pos2 < 2 ? D_00122258.unk3F86 - pos2 : 2), &D_00122258.unk3D54[pos2], before + 2);
    }
    for (i = 0; i < 4; i++) {
        if (entry->unk19[i] == 0) {
            break;
        }
    }
    if ((attr[2] & 1) && len - start > 0 && after[2] == 0xB6 && after[3] != 0xD7 && after[3] != 0xDE) {
        bad = 1;
    } else if (mode == 1 && rule == 5 && len == start) {
        bad = 1;
    } else if (entry->unk03 != 0) {
        bad = 1;
    } else if (start < 2 && (rule == 10 || rule == 3) && i >= 2) {
        bad = 1;
    } else if (start < 2 && rule == 8 && (D_00122258.slots[D_00122258.unk10E8 - 1].unk0C[2] & 4)) {
        bad = 1;
    } else if ((attr[3] & 2) && (attr[4] & 0xF)) {
        bad = 1;
    } else if ((attr[3] & 2) && before[2] == 0xBC) {
        bad = 1;
    } else if ((rule == 1 || rule == 2) && (mode == 0 || mode == 2 || mode == 4) && (attr[3] & 2) &&
               (before[2] != 0xB2 || (len - entry->unk07 >= 2 && after[2] == 0xD6 && after[3] == 0xB3))) {
        bad = 1;
    } else if (entry->unk19[0] != 0) {
        if (after[2] == 0xAF && after[3] == 0xC3 && (attr[2] & 0xC)) {
            bad = 1;
        } else if (after[2] == 0xC5 && after[3] == 0xB6 && after[4] == 0xDE && after[5] == 0xD7 && !(attr[3] & 0xF0)) {
            bad = 1;
        } else if (after[2] == 0xC6 && (attr[3] & 0x22)) {
            bad = 1;
        } else if (mode == 1 && rule == 6 && (attr[3] & 0xFC) && (entry->unk08 & 1) && (entry->unk08 & 0x60)) {
            bad = 1;
        } else if (start == 1 && before[1] == 0xBA && before[2] == 0xB3 && before[3] == 0xB6) {
            bad = 1;
        } else if (start == 1 && before[1] == 0xB4 && before[2] == 0xDD && after[3] == 0xDE) {
            bad = 1;
        } else if (start == 2 && before[0] == 0xB6 && before[1] == 0xB8 && before[2] == 0xBB && (attr[3] & 8)) {
            bad = 1;
        } else if (after[2] == 0xC4 && after[3] == 0xBD && (D_00122258.unk113F[3] & 8)) {
            bad = 1;
        } else if (after[2] == 0xB6 && after[3] == 0xC5 && (attr[2] & 8)) {
            bad = 1;
        } else if ((attr[3] & 1) && len - start == 1 && func_000C0C84(after[2]) == 1) {
            bad = 1;
        } else if (start == 2 && after[0] == 0xC3 && after[1] == 0xC2 && after[2] == 0xC0 && after[3] == 0xDE &&
                   after[4] == 0xAF && (after[5] == 0xC3 || after[5] == 0xC0) && (attr[2] & 8)) {
            bad = 1;
        } else if (start == 2 && after[0] == 0xD0 && after[1] == 0xB5 && after[2] == 0xC4 && after[3] == 0xBC &&
                   (after[4] == 0xC3 || after[4] == 0xC0) && (attr[2] & 8)) {
            bad = 1;
        } else if (entry->unk05[1] == 2 && after[0] == 0xB2 && after[1] == 0xCF && after[2] == 0xBC && after[3] == 0xC0 &&
                   (attr[2] & 0xA)) {
            bad = 1;
        } else if (len - start >= 3 && after[2] == 0xAF && after[3] == 0xC0 && after[4] == 0xD7 &&
                   ((entry->unk0C[2] & 8) || (entry->unk0C[2] & 4))) {
            bad = 1;
        } else if (len - start == 1 && after[2] == 0xBB && (entry->unk0C[2] & 1) && entry->unk08 == 3) {
            bad = 1;
        } else if (len - start >= 3 && before[2] == 0xDD && after[2] == 0xC5 && after[3] == 0xB2 &&
                   (entry->unk0C[3] & 0x40) && (D_00122258.unk113F[2] & 8)) {
            bad = 1;
        } else if (len - start > 0 && after[2] == 0xD4 && (entry->unk0C[3] & 0x20) && (D_00122258.unk113F[2] & 8)) {
            bad = 1;
        } else if (len - start >= 3 && after[2] == 0xC5 && after[3] == 0xBB && (attr[3] & 8) && D_00122258.unk113F[3] != 0) {
            bad = 1;
        }
    }
    return bad != 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BD3A8);
#endif

#if FW_VERSION < 200
extern u8 D_000DB3C8[];
s32 func_000BDC74(u8 *a0, s16 a1) {
    u8 *p = &D_000DB3C8[a1 * 4];
    if ((u8)(p[2] & a0[2]) || (u8)(p[3] & a0[3])) {
        return 1;
    }
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BDC74);
#endif

#if FW_VERSION < 200
void func_000BDCBC(s16 a0, s16 a1) {
    u8 *entry = (u8 *)&D_00122258.index[a1];
    s16 score = entry[6];
    if (score == 0) {
        score = 0x64;
    }
    if (score == 1 && (entry[0xF] & 0x20) != 0) {
        score = 2;
    } else if ((entry[0xF] & 0x10) != 0) {
        score += 5;
    }
    s16 val = score - entry[5] - entry[4];
    entry[0x23] = (val < 0) ? 0 : (u8)val;
    if (a0 == 0) {
        func_000B3CD8(D_00122258.unk10F8, 0x20, 0xFF);
        D_00122258.unk10F8[0] = (u8)a1;
        D_00122258.unk1154 = 1;
        return;
    }
    s16 i;
    for (i = 0; i < D_00122258.unk1154 && i < 0x20; i++) {
        if (D_00122258.index[D_00122258.unk10F8[i]].unk23 < val) {
            ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(D_00122258.unk1154 - i, &D_00122258.unk10F8[i], &D_00122258.unk10F8[i + 1]);
            break;
        }
    }
    D_00122258.unk10F8[i] = (u8)a1;
    D_00122258.unk1154++;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BDCBC);
#endif

#if FW_VERSION < 200
s32 func_000BDE3C(s16 a0, struct ImeIndexEntry *entry, s16 a2) {
    D_00122258.unk40F6 = (a0 == 1);
    u8 diff = entry->unk02 - entry->unk07;
    u8 b1 = entry->unk01;
    u8 *p = entry->unk0C;
    if (a0 == 1) {
        u8 *tbl = &D_000DB3C8[a2 * 4];
        s16 i;
        for (i = 0; i < 4; i++) {
            D_00122258.unk4106[i] = p[i] & tbl[i];
        }
        D_00122258.unk4108 &= D_00122258.unk40F8;
        if (a2 == 0xC) {
            D_00122258.unk4106[0] = 2;
        }
    } else {
        func_000B3E04(p, D_00122258.unk4106);
    }
    ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(2, p + 4, D_00122258.pad410A);
    if (((b1 & 0x80) != 0) & (diff != 0)) {
        u8 t = p[5] & 0xF;
        D_00122258.unk4109 = t & D_00122258.unk4109;
        u8 mask = 0;
        if ((p[4] & 0x10) != 0) {
            mask |= 4;
        }
        if ((p[4] & 0x20) != 0) {
            mask |= 9;
        }
        if ((p[4] & 0x80) != 0) {
            mask |= 2;
        }
        D_00122258.unk4108 &= mask;
    }
    return D_00122258.unk4108_w != 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BDE3C);
#endif

#if FW_VERSION < 200
void func_000BDFB8(void) {
    func_000B3E04((const u8 *) &D_00122258.unk410C, D_00122258.unk10F4);
    D_00122258.unk10F6 &= D_00122258.unk4108;
    D_00122258.unk10F7 &= D_00122258.unk4109;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BDFB8);
#endif

s16 func_000BE00C(s16 arg0, s16 arg1, s16 arg2) {
    D_00126352 = 3;
    return func_000BE0C8(0, arg0, arg1, arg2);
}

s16 func_000BE048(s16 arg0, s16 arg1, s16 arg2) {
    D_00126352 = 7;
    return func_000BE0C8(1, arg0, arg1, arg2);
}

s16 func_000BE084(s16 arg0, s16 arg1, s16 arg2) {
    D_00122258.unk40FA = 5;
    D_00122258.unk42BE = 0;
    return func_000BE0C8(2, arg0, arg1, arg2);
}

#if FW_VERSION < 200
s16 func_000BE0C8(s16 kind, s16 start, s16 len, s16 limit) {
    s32 r;
    s32 found;
    s16 saved40F0;
    u8 saved40EE;
    u16 count[30];
    s16 *pos;

    D_00122258.unk40F6 = 0;
    D_00122258.unk4138_arr[0] = 0;
    pos = &D_00122258.unk4134;
again:
    func_000B3D68(count, sizeof(count));
    switch (kind) {
        case 0:
            break;
        case 1:
            pos = &D_00122258.userDict.targetIdx;
            break;
        case 2:
            pos = &D_00122258.dicts[D_00122258.unk42BE].targetIdx;
            break;
    }
    if (limit == 0) {
        limit = len;
    }
    *pos = 0;
    while (1) {
        found = -1;
        r = func_000BA88C(start, len - 1, 1);
        if (r > 0) {
            saved40EE = D_00122258.unk40EE;
            saved40F0 = D_00122258.unk40F0;
            D_00122258.unk40EE = 0xC;
            D_00122258.unk40F0 = 1;
            found = func_000BE2F4(kind, start, limit);
            D_00122258.unk40EE = saved40EE;
            D_00122258.unk40F0 = saved40F0;
            count[D_00122258.unk417A]++;
        } else if (r < 0) {
            break;
        }
        if (found == 1) {
            D_00122258.unk4176 = (count[D_00122258.unk417A] | 0x4000) - 1;
            if (D_00122258.unk3F80 < D_00122258.unk417A) {
                D_00122258.unk3F80 = D_00122258.unk417A;
            }
            if (D_00122258.unk3D52 != 2) {
                return D_00122258.unk10EA;
            }
            if (func_000C0E04(1, D_00122258.unk417A) == 1 && func_000C1098(D_00122258.unk417A) == -1) {
                return 0;
            }
        }
        (*pos)++;
    }
    if (kind == 2 && D_00122258.unk42BE < D_00122258.unk42BC - 1) {
        D_00122258.unk42BE++;
        goto again;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BE0C8);
#endif

#if FW_VERSION < 200
void func_000BDFB8(void);
s32 func_000BE2F4(s16 a0, s16 a1, s16 a2) {
    s16 i;
    for (i = 0; i < D_00122258.unk1154; i++) {
        D_00122258.unk10EA = D_00122258.unk10F8[i];
        u8 *slot = (u8 *)&D_00122258.index[D_00122258.unk10EA];
        s16 sum = slot[5] + slot[4];
        if (a0 == 0 && D_00122258.unk3D52 != 2) {
            if ((slot[6] != a2) | (sum != a1)) {
                continue;
            }
        }
        if ((slot[3] & 0xF0) != 0) {
            if (slot[4] != 0 && D_00122258.unk1154 >= 2) {
                continue;
            }
        }
        if (D_00122258.unk417A != slot[6] - sum) {
            continue;
        }
        if (func_000BDE3C(0, &D_00122258.index[D_00122258.unk10EA], 0) == 0) {
            continue;
        }
        if (func_000BAC94() <= 0) {
            continue;
        }
        if (D_00122258.unk3D52 != 2) {
            func_000BDFB8();
        }
        return 1;
    }
    return -1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BE2F4);
#endif

#if FW_VERSION < 200
s16 func_000BE48C(s16 no) {
    s16 r;
    u8 kind;
    kind = D_00122258.slots[no].unk08;
    if (kind == 0x10) {
        r = 3;
    } else if (kind == 2 || kind == 3) {
        r = 1;
    } else if (kind == 4 || kind == 6 || kind == 0x16) {
        r = 2;
    } else if (kind == 8) {
        r = 4;
    } else {
        r = 0;
    }
    if (D_00122258.unk3D52 == 2) {
        D_00122258.unk40F8 = 0xFF;
        D_00122258.unk40EE = 0xC;
        D_00122258.unk40F0 = 1;
    } else {
        D_00122258.unk40F8 = 0xFE;
        D_00122258.unk40EE = 0xC;
        D_00122258.unk40F0 = 0;
        switch (kind) {
        case 4:
            D_00122258.unk40F8 = 0xEF;
            D_00122258.unk40EE = 8;
            D_00122258.unk40F0 = 1;
            break;
        case 0x10:
            D_00122258.unk40F8 = 0xEF;
            D_00122258.unk40EE = 4;
            break;
        case 0x16:
            D_00122258.unk40F8 = 0xEF;
            D_00122258.unk40EE = 8;
            D_00122258.unk40F0 = 1;
            break;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BE48C);
#endif

#if FW_VERSION < 200
s16 func_000BE590(void) {
    struct ImeIndexEntry *entry;
    s16 r;
    s16 i;
    s32 t;
    s16 cnt;
    s16 off;

    cnt = 0;
    off = 0;
    if (D_00122258.unk114C & 0xF0) {
        off = D_00122258.unk1164;
    }
    if (D_00122258.unk114C & 0xF) {
        off += D_000F6250[(D_00122258.unk114C & 0xF) - 1];
    }
    D_00122258.unk40F2 = D_00122258.unk24DA + D_00122258.unk10EC + off;
    D_00122258.unk40F4 = D_00122258.unk24DA + D_00122258.unk10EC + D_00122258.unk1144 - 1;
    r = func_000BB26C(0x80);
    if (r == -2 || r == 2) {
        if (D_00122258.unk3D52 != 3) {
            D_00122258.unk10F2 = 1;
            if (r == -2) {
                return 0;
            }
        }
    }
    if (func_000C0C84(D_00122258.unk3D54[D_00122258.unk40F4]) != 0 || D_00122258.unk40F4 - D_00122258.unk40F2 >= 0x1E) {
        D_00122258.unk10F2 = 1;
    }
    if (D_00122258.unk10F2 == 0) {
        func_000B3D68(D_00122258.unk40FE, 4);
        D_00122258.unk40FA_nv = 1;
        t = func_000BA88C(off, D_00122258.unk1144 - 1, 1);
        if (t == 0 || D_00122258.unk3D52 == 2) {
            D_00122258.unk4132 = 0;
        }
        if (t > 0) {
            func_000BE910(1);
            if (off == 0) {
                D_00122258.unk1166 = D_00122258.unk1144;
            }
        } else if (t == 0) {
            cnt++;
        } else if (t == -1) {
            D_00122258.unk10F2 = 1;
        }
    }
    if (r == 1) {
        for (D_00122258.unk10EA = D_00122258.unk1156; D_00122258.unk10EA < D_00122258.unk1158; D_00122258.unk10EA++) {
            if (D_00122258.index[D_00122258.unk10EA].unk1D < D_00122258.unk1144) {
                D_00122258.index[D_00122258.unk10EA].unk00 = 0x20;
            }
        }
    }
    if (r == -1 || r == 2) {
        for (D_00122258.unk10EA = D_00122258.unk1156; D_00122258.unk10EA < D_00122258.unk1158; D_00122258.unk10EA++) {
            entry = &D_00122258.index[D_00122258.unk10EA];
            if ((entry->unk00 & 7) && entry->unk1D < D_00122258.unk1144) {
                entry->unk1D = D_00122258.unk1144;
                if (entry->unk00 == 3) {
                    func_000BB94C();
                } else if (entry->unk00 == 4) {
                    func_000BBB14();
                }
            }
        }
    }
    for (i = D_00122258.unk1156; i < D_00122258.unk1158; i++) {
        if (D_00122258.index[i].unk00 & 7) {
            cnt++;
        }
    }
    return cnt;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BE590);
#endif

#if FW_VERSION < 200
void func_000BE910(s16 mode) {
    if (mode == 1) {
        if (D_00122258.unk114A == 0 && (D_00122258.unk40FE[2] & 0xD0)) {
            D_00122258.unk10EA = func_000BECB8(1, 4, 0x40);
            D_00122258.index[D_00122258.unk10EA].unk0C[2] &= 0xD0;
        }
        if (D_00122258.unk114A == 0 && (D_00122258.unk40FE[2] & 0x20)) {
            D_00122258.unk10EA = func_000BECB8(1, 4, 0x40);
            D_00122258.index[D_00122258.unk10EA].unk0C[2] &= 0x20;
        }
        if ((D_00122258.unk114A == 0 || (D_00122258.unk114A == 1 && (D_00122258.unk114C & 0xF) == 0xB)) && (D_00122258.unk40FE[3] & 0x60)) {
            D_00122258.unk10EA = func_000BECB8(1, 3, 0x20);
            if (D_00122258.unk40FE[3] & 0x20) {
                D_00122258.unk114E = 0x20;
                D_00122258.unk114F = 0x40;
                D_00122258.unk1150 = 0;
                D_00122258.unk1151 = 0xC0;
                func_000BECB8(2, 4, 0x20);
            }
        }
        if ((D_00122258.unk114A == 0 || (D_00122258.unk114A == 1 && (D_00122258.unk114C & 0xF) >= 0xA)) && (D_00122258.unk40FE[3] & 0x90)) {
            D_00122258.unk10EA = func_000BECB8(0, 3, 0x30);
            func_000BB94C();
        }
        if ((D_00122258.unk114A == 0 || (D_00122258.unk114A == 1 && (D_00122258.unk114C & 0xF) >= 0xA)) && (D_00122258.unk40FE[3] & 0xF)) {
            D_00122258.unk10EA = func_000BECB8(1, 4, 0x80);
            D_00122258.index[D_00122258.unk10EA].unk0C[2] = 0;
            if (!(D_00122258.unk40FE[3] & 0x60)) {
                D_00122258.unk10EA = func_000BECB8(1, 3, 0x20);
                D_00122258.index[D_00122258.unk10EA].unk0C[2] = 0;
            }
        }
        if ((D_00122258.unk114A == 0 || (D_00122258.unk114A == 1 && (D_00122258.unk114C & 0xF) >= 0xA)) && (D_00122258.unk40FE[2] & 0xF)) {
            D_00122258.unk10EA = func_000BECB8(1, 4, 0x80);
            D_00122258.index[D_00122258.unk10EA].unk0C[3] = 0;
        }
        if (D_00122258.unk114A != 0 &&
            ((D_00122258.unk114C < 0xA && D_00122258.unk114C != 0 && !(D_00122258.unk114C & 0xF0) && (D_00122258.unk40FE[2] & 4)) ||
             ((D_00122258.unk114C & 0xF0) && (D_00122258.unk40FE[2] & 1)))) {
            func_000BECB8(3, 4, 0x80);
        }
    } else if (D_00122258.index[D_00122258.unk10EA].unk01 == 0x30) {
        func_000BECB8(2, 4, 0x30);
    } else {
        func_000BECB8(2, 4, 0x20);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BE910);
#endif

#if FW_VERSION < 200
s16 func_000BECB8(s16 mode, u8 kind, u8 flags) {
    struct ImeIndexEntry *entry;
    s16 i;
    s16 no;
    s16 len;
    u8 mask[4];

    no = func_000BB450();
    entry = &D_00122258.index[no];
    entry->unk00 = kind;
    entry->unk01 = flags;
    if (mode == 0) {
        func_000B3CD8(&entry->unk05[1], 2, D_00122258.unk1144);
        entry->unk02 = entry->unk1D = D_00122258.unk1144;
        entry->unk0C[3] = D_00122258.unk40FE[3] & 0x90;
    } else if (mode == 1) {
        func_000B3D68(mask, 4);
        mask[1] = 0xFF;
        mask[0] = 0xFF;
        switch (flags & 0xE0) {
            case 0x80:
                mask[2] = 0xF;
                mask[3] = 0xF;
                break;
            case 0x40:
                mask[2] = 0xF0;
                break;
            case 0x20:
                mask[3] = 0x6F;
                break;
        }
        for (i = 0; i < 4; i++) {
            entry->unk0C[i] = D_00122258.unk40FE[i] & mask[i];
        }
        func_000B3CD8(&entry->unk05[1], 2, D_00122258.unk1144);
        entry->unk02 = entry->unk1D = D_00122258.unk1144;
    } else if (mode == 2) {
        func_000B3D88(sizeof(struct ImeIndexEntry), (u8 *)&D_00122258.index[D_00122258.unk10EA], (u8 *)entry);
        entry->unk00 = kind;
        entry->unk01 = flags;
        func_000B3E04(&D_00122258.unk114E, &entry->unk0C[3]);
        entry->unk08 = D_00122258.unk1151;
        entry->unk07 = entry->unk02 = entry->unk1D = D_00122258.unk1144;
        if ((entry->unk0C[3] & 2) && (D_00122258.unk1151 & 0x7C) && D_00122258.unk114C == 0xA) {
            entry->unk03 = D_00122258.unk114C;
        }
        if ((entry->unk0C[3] & 1) && (D_00122258.unk1151 & 0xFC) && D_00122258.unk114C == 0xA) {
            entry->unk03 = D_00122258.unk114C;
        }
    } else {
        func_000B3CD8(&entry->unk05[1], 2, D_00122258.unk1144);
        entry->unk02 = entry->unk1D = D_00122258.unk1144;
        if (D_00122258.unk114C & 0xF0) {
            len = 0;
            entry->unk03 = D_00122258.unk114C;
            if (D_00122258.unk114C & 0xF) {
                len = entry->unk05[0] = D_000F6250[(D_00122258.unk114C & 0xF) - 1];
            }
            entry->unk04 = D_00122258.unk1164;
            if (D_00122258.unk1144 > D_00122258.unk1166) {
                if (len != 0) {
                    if (len + D_00122258.unk1164 > D_00122258.unk1166) {
                        goto ok;
                    }
                    goto check;
                }
            } else {
check:
                if ((D_00122258.unk114C & 0xF) != 5) {
                    func_000BB434(entry);
                    goto done;
                }
            }
ok:
            entry->unk0C[2] = 1;
            entry->unk0C[1] = 4;
        } else {
            entry->unk03 = D_00122258.unk114C;
            entry->unk05[0] = D_000F6250[(D_00122258.unk114C & 0xF) - 1];
            entry->unk0C[2] = 4;
        }
        entry->unk0C[1] = entry->unk0C[3] = 0;
    }
    if (mode != 2) {
        func_000BF018(entry);
    }
done:
    return no;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BECB8);
#endif

#if FW_VERSION < 200
void func_000BF018(struct ImeIndexEntry *entry) {
    if (D_00122258.unk4132 != 0) {
        entry->unk22 = (u8)D_00122258.unk1144 - (u8)D_00122258.unk4132;
        return;
    }
    if (D_00122258.unk1162 == 1 || (entry->unk0C[2] & 4) != 0) {
        s16 v = D_00122258.unk1144;
        if (v >= 3 && entry->unk19[0] == 0 && entry->unk05[0] == 0 && entry->unk04 == 0) {
            if (D_00122258.unk3D54[(D_00122258.unk24DA + D_00122258.unk10EC) + v - 1] == 0xC6) {
                entry->unk22 = (u8)D_00122258.unk1144 - 1;
            }
        }
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BF018);
#endif

#if FW_VERSION < 200
s16 func_000BF0CC(void) {
    s16 i;
    s16 mode;
    s16 n;

    mode = func_000BE48C(D_00122258.unk10E8 - 1);
    n = D_00122258.unk24DE - D_00122258.unk24DA - D_00122258.unk10EC < 0x32 ? D_00122258.unk24DE - D_00122258.unk24DA - D_00122258.unk10EC : 0x32;
    if (n <= 0) {
        return 1;
    }
    D_00122258.unk1146 = n;
    D_00122258.unk1156 = (D_00122258.unk10E8 - 1) * 32;
    D_00122258.unk1158 = D_00122258.unk1156 + 32;
    if (func_000BF444() == 0) {
        return 0;
    }
    if (D_00122258.unk3D52 == 2) {
        for (i = D_00122258.unk1156; i < D_00122258.unk1158; i++) {
            func_000BF8B8(&D_00122258.index[i]);
        }
        return func_000C033C();
    }
    D_00122258.unk1148 = 0;
    if (D_00122258.unk10E8 == 1) {
retry1:
        func_000B3CD8(D_00122258.unk29C, 0x20, 0xFF);
        if ((D_00122258.unk296 = func_000BC85C(0x64, mode)) != -1) {
            func_000B3C80(D_00122258.unk165, D_00122258.unk4138_arr);
            D_00122258.unk112 = D_00122258.unk4176;
            func_000B3E04(D_00122258.unk10F4, D_00122258.unk11C);
            func_000B3D88(D_00122258.unk1154, D_00122258.unk10F8, D_00122258.unk29C);
            if ((D_00122258.index[D_00122258.unk296].unk03 & 0xF0) && func_000BF81C(&D_00122258.index[D_00122258.unk296], 1) == 0) {
                func_000BB434(&D_00122258.index[D_00122258.unk296]);
                goto retry1;
            }
        }
    } else if (D_00122258.unk10E8 == 2) {
retry2:
        func_000B3CD8(D_00122258.unk2BC, 0x20, 0xFF);
        if ((D_00122258.unk298 = func_000BC85C(0x64, mode)) != -1) {
            func_000B3C80(D_00122258.unk1DF, D_00122258.unk4138_arr);
            D_00122258.unk116 = D_00122258.unk4176;
            func_000B3E04(D_00122258.unk10F4, &D_00122258.unk11C[4]);
            func_000B3D88(D_00122258.unk1154, D_00122258.unk10F8, D_00122258.unk2BC);
            if ((D_00122258.index[D_00122258.unk298].unk03 & 0xF0) && func_000BF81C(&D_00122258.index[D_00122258.unk298], 1) == 0) {
                func_000BB434(&D_00122258.index[D_00122258.unk298]);
                goto retry2;
            }
        }
    } else {
retry3:
        func_000B3CD8(D_00122258.unk2DC, 0x20, 0xFF);
        if ((D_00122258.unk29A = func_000BC85C(0x64, mode)) != -1) {
            func_000B3C80(D_00122258.unk259, D_00122258.unk4138_arr);
            D_00122258.unk11A = D_00122258.unk4176;
            func_000B3E04(D_00122258.unk10F4, &D_00122258.unk11C[8]);
            func_000B3D88(D_00122258.unk1154, D_00122258.unk10F8, D_00122258.unk2DC);
            if ((D_00122258.index[D_00122258.unk29A].unk03 & 0xF0) && func_000BF81C(&D_00122258.index[D_00122258.unk29A], 1) == 0) {
                func_000BB434(&D_00122258.index[D_00122258.unk29A]);
                goto retry3;
            }
        }
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BF0CC);
#endif

#if FW_VERSION < 200
s32 func_000BF444(void) {
    s16 i;
    s16 max;
    s16 pos;
    s16 r;

restart:
    D_00122258.unk1162 = -2;
    D_00122258.unk4136 = -2;
    D_00122258.userDict.unk1E = -2;
    r = 1;
    while (1) {
        pos = D_00122258.unk24DA + D_00122258.unk10EC + D_00122258.unk1144;
        max = D_00122258.unk1146 - D_00122258.unk1144 + 1;
        for (i = 1;; i++) {
            if (func_000BB53C(pos, i) == 2) {
                D_00122258.unk1144 = D_00122258.unk1144 + i - 1;
                r = func_000BE590();
                break;
            }
            if (i == max) {
                break;
            }
        }
        if (r == 0 && D_00122258.unk10F2 == 1) {
            D_00122258.unk1168 = 0;
            D_00122258.unk116A = 0;
            if (D_00122258.unk3D52 != 2 && D_00122258.unk3D52 != 3 && func_000BB004() != 0) {
                D_00122258.unk1168 = D_00122258.unk1144;
                D_00122258.unk1144 = 0;
                D_00122258.unk116A = D_00122258.unk114C;
                D_00122258.unk114C = 0;
            }
            if (func_000BF678() != 0) {
                goto restart;
            }
            if (D_00122258.unk1168 != 0) {
                D_00122258.unk1144 = D_00122258.unk1168;
                D_00122258.unk114C = D_00122258.unk116A;
                goto restart;
            }
            return 1;
        }
        if (r >= 0 && ((D_00122258.unk3D52 == 1 && i == max) || D_00122258.unk1144 >= 0x1E)) {
            D_00122258.unk1168 = 0;
            D_00122258.unk116A = 0;
            if (func_000BB004() != 0) {
                D_00122258.unk1168 = D_00122258.unk1144;
                D_00122258.unk1144 = 0;
                D_00122258.unk116A = D_00122258.unk114C;
                D_00122258.unk114C = 0;
            }
            if (func_000BF678() != 0) {
                goto restart;
            }
            if (D_00122258.unk1168 != 0) {
                D_00122258.unk1144 = D_00122258.unk1168;
                D_00122258.unk114C = D_00122258.unk116A;
                goto restart;
            }
            return 1;
        }
        if (r >= 0 && i == max) {
            if (D_00122258.unk3D52 == 0) {
                return 0;
            }
            if (D_00122258.unk3D52 == 2 || D_00122258.unk3D52 == 3) {
                return 1;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BF444);
#endif

#if FW_VERSION < 200
s32 func_000BF678(void) {
    s32 ret = 0;
    s16 base = D_00122258.unk24DA + D_00122258.unk10EC;
    if (D_00122258.unk3D52 != 2 && D_00122258.unk3D52 != 3) {
        s16 i;
        for (i = D_00122258.unk1156; i < D_00122258.unk1158; i++) {
            u8 *ent = (u8 *)&D_00122258.index[i];
            s32 start = ent[5];
            s32 stop = ent[6];
            if ((ent[0xE] & 4) != 0) {
                s32 diff = stop - start;
                if (diff == 1) {
                    if ((D_00122258.unk3DBA[base + start] & 0x180) == 0) {
                        u8 c = D_00122258.unk3D54[base + start];
                        if (c != 0xC6 && c != 0xD6) {
                            continue;
                        }
                    }
                }
                if ((D_00122258.unk114C & 0xF0) != 0 && D_00122258.unk1164 >= diff) {
                    continue;
                }
                if ((D_00122258.unk114C & 0xF) != 0 && start == 0) {
                    continue;
                }
                if ((D_00122258.unk3DBA[base + stop] & 0x180) != 0) {
                    continue;
                }
                s16 prev = D_00122258.unk1168;
                if (prev != 0) {
                    if (prev >= diff || D_00122258.unk116A != 0xB) {
                        continue;
                    }
                }
                ret = 1;
                D_00122258.unk1164 = diff;
                D_00122258.unk1144 = stop;
                D_00122258.unk114C |= 0xF0;
                D_00122258.unk114A = 1;
                D_00122258.unk10F2 = 0;
                break;
            }
        }
    }
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BF678);
#endif

void func_000BF800(s32 arg0) {
    func_000BF81C(arg0, 0);
}

#if FW_VERSION < 200
s32 func_000BF81C(struct ImeIndexEntry *entry, s32 arg1) {
    s16 a1 = (s16) arg1;
    D_00122258.unk40FA = 2;
    D_00122258.unk4176 = 0;
    D_00122258.unk15B4 = 0;
    func_000B3D68(D_00122258.unk4106, 4);
    D_00122258.unk4108 = 4;
    s16 len = entry->unk04 - 1;
    s16 off = 0;
    if (a1 != 0) {
        off = entry->unk05[0];
        len += off;
    }
    return func_000BA88C(off, len, a1) == 1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BF81C);
#endif

#if FW_VERSION < 200
void func_000BF8B8(struct ImeIndexEntry *entry) {
    s16 pos;
    s16 start;
    s16 n;
    s16 i;
    u8 ch;
    u8 prev;
    s16 kind;
    s16 prevKind;
    u8 c0;
    u8 c1;
    u8 c2;
    u8 *p;
    u8 *text;

    start = D_00122258.unk24DA + D_00122258.unk10EC;
    text = &D_00122258.unk3D54[start];
    if (D_00122258.unk3D44 == 1) {
        func_000BB308(entry);
    }
    pos = start + entry->unk02;
    if ((s16)D_00122258.unk3F8A[pos] == -1 && pos < D_00122258.unk24DE) {
        func_000C0248(entry);
    }
    func_000BFFD0(entry);
    pos = start + entry->unk02;
    prevKind = pos > 0 ? D_00122258.unk3DBA[pos - 1] : 0;
    kind = D_00122258.unk3DBA[pos];
    if (pos < D_00122258.unk24DE && kind == prevKind) {
        prev = pos > 0 ? D_00122258.unk3D54[pos - 1] : 0;
        ch = D_00122258.unk3D54[pos];
        if (ch == 0xAF || ch == 0xDD || ch == 0xA6) {
            if (pos + 1 < D_00122258.unk24DE && ch == 0xAF && D_00122258.unk3D54[pos + 1] == 0xBD) {
            } else {
                func_000C0248(entry);
                pos = start + entry->unk02;
                prev = pos > 0 ? D_00122258.unk3D54[pos - 1] : 0;
                ch = D_00122258.unk3D54[pos];
            }
        }
        if (entry->unk02 != entry->unk05[1] && (prev == 0xD6 || prev == 0xAE) && ch >= 0xA6 && ch < 0xE0) {
            func_000C0248(entry);
            pos = start + entry->unk02;
            ch = D_00122258.unk3D54[pos];
        }
        if (entry->unk08 == 3) {
            for (i = 0; i < 0x11; i++) {
                if (ch <= D_000DB99C[i]) {
                    break;
                }
            }
            if (ch != D_000DB99C[i]) {
                func_000C0248(entry);
            }
        }
        c0 = D_00122258.unk3D54[pos];
        c1 = pos > 0 ? D_00122258.unk3D54[pos - 1] : 0;
        c2 = pos >= 2 ? D_00122258.unk3D54[pos - 2] : 0;
        if (c0 == 0xC2 && c1 == 0xD3 && (c2 == 0xA6 || c2 == 0xC9) && entry->unk19[1] != 0) {
            func_000C0248(entry);
        }
        if (c0 == 0xB2 && c1 == 0xB2 && c2 == 0xDE && entry->unk19[1] == 0 && (pos >= 5 &&
            D_00122258.unk3D54[pos - 3] == 0xB6 && D_00122258.unk3D54[pos - 4] == 0xB3 && D_00122258.unk3D54[pos - 5] == 0xCE)) {
            func_000C0248(entry);
        }
    }
    if (entry->unk04 != 0) {
        ch = D_00122258.unk3D54[start + entry->unk05[0] + entry->unk04];
        for (pos = 0; pos < 6; pos++) {
            if (ch == D_000DB994[pos]) {
                func_000BB434(entry);
                return;
            }
        }
        if (entry->unk05[0] != 0) {
            i = entry->unk03 & 0xF;
            if ((i == 3 || i == 4 || i == 6 || i == 8) && ch != 0xC8) {
                func_000C0248(entry);
            }
        }
        if (entry->unk04 == 4 && text[0] == 0xBE && text[1] == 0xDD && text[2] == 0xBA && text[3] == 0xDE) {
            func_000BB434(entry);
        }
        if (entry->unk04 == 3 && text[0] == 0xC1 && text[1] == 0xAE && text[2] == 0xB3) {
            func_000BB434(entry);
        }
    }
    if (entry->unk07 == entry->unk05[1] && entry->unk19[0] == 0) {
        switch (entry->unk01 & 0xE0) {
            case 0x20:
                if (entry->unk0C[3] & 0x21) {
                    entry->unk0C[3] &= 0x21;
                } else if ((entry->unk0C[3] & 0x9C) && (entry->unk12 & 0x7C)) {
                } else {
                    func_000BB434(entry);
                    return;
                }
                break;
            case 0x80:
                entry->unk0C[3] &= 1;
                break;
        }
    }
    if ((s8)entry->unk01 < 0 && (entry->unk0C[3] & 0xF) && entry->unk19[0] != 0) {
        if (!(entry->unk18 & 1)) {
            entry->unk0C[3] = 0;
        } else if (entry->unk10 & 0xF) {
            entry->unk0C[3] &= 2;
        }
    }
    if (entry->unk19[0] != 0) {
        n = func_000C0174(entry);
        if (n >= 0) {
            while (n < (s16)(entry->unk02 - entry->unk05[1])) {
                func_000C0248(entry);
            }
        }
        p = text + entry->unk05[1];
        if (entry->unk05[1] != 0 && entry->unk02 >= 3 && (entry->unk0C[3] & 0x40) && (entry->unk11 & 4) &&
            p[-1] == 0xB1 && p[0] == 0xD7 && p[1] == 0xC5) {
            func_000C0248(entry);
            return;
        }
        if (entry->unk05[1] != 0 && (entry->unk0C[3] & 0x40) && (entry->unk10 & 0x20) && p[-1] == 0xD5 && p[0] == 0xAF) {
            func_000C0248(entry);
            return;
        }
    }
    if (D_00122258.unk3D52 == 3 && entry->unk02 < (u8)D_00122258.unk24DE) {
        func_000BB434(entry);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BF8B8);
#endif

#if FW_VERSION < 200
s32 func_000BFFD0(struct ImeIndexEntry *entry) {
    s32 ret = 0;
    u8 *p19 = entry->unk19;
    u8 *p08 = &entry->unk08;
    u8 *p0C = entry->unk0C;
    if (*p19 != 0) {
        s16 i, j;
        for (i = 0; i < 4; i++) {
            if ((p19[i] & 0x40) == 0) {
                break;
            }
            p08[i] = 0;
        }
        if (i > 0) {
            s32 rem = 4 - i;
            func_000B3D88(rem, p19 + i, p19);
            func_000B3D88(rem, p08 + i, p08);
            for (j = 0; j < i; j++) {
                p19[3 - j] = 0;
                p08[3 - j] = 0;
            }
        }
        entry->unk02 = (*p19 != 0) ? (*p19 & 0x3F) : entry->unk07;
        if ((s8)entry->unk01 < 0) {
            for (j = 0; j < i; j++) {
                func_000B3D88(6, p0C + 6, p0C + 4);
                p0C[0xB] = 0;
                p0C[0xA] = 0;
            }
        }
    }
    if (*p19 == 0 && (entry->unk01 & 0x20) != 0) {
        if ((p0C[6] & 0xFC) == 0x80 || (p0C[3] != 0 && (p0C[6] & 2) != 0)) {
            func_000BB434(entry);
            ret = 1;
        }
    }
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BFFD0);
#endif

#if FW_VERSION < 200
extern u8 D_000DB964[][6];
extern s16 D_000DB988[];
s16 func_000C0174(struct ImeIndexEntry *entry) {
    u8 buf[0x40];
    s16 start = entry->unk05[1];
    s16 end = entry->unk19[0];
    s16 i = 0;
    for (i = 0; i + start < end; i++) {
        buf[i] = D_00122258.unk3D54[D_00122258.unk24DA + D_00122258.unk10EC + start + i];
    }
    buf[i] = 0;
    for (i = 0; i < 6; i++) {
        if (func_000B3E28(D_000DB964[i], buf) == 0) {
            return D_000DB988[i];
        }
    }
    return -1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C0174);
#endif

#if FW_VERSION < 201
void func_000C0248(struct ImeIndexEntry *entry) {
    if (entry->unk19[0] == 0) {
        func_000BB434(entry);
        return;
    }
    u8 *p19 = entry->unk19;
    u8 *p08 = &entry->unk08;
    u8 *p0C = entry->unk0C;
    if (p19[1] != 0) {
        entry->unk02 = p19[1];
        func_000B3D88(3, entry->unk19 + 1, p19);
        func_000B3D88(3, entry->unk09, p08);
        p08[3] = 0;
        p19[3] = 0;
        func_000BFFD0(entry);
    } else {
        u8 f1 = entry->unk01;
        entry->unk08 = 0;
        entry->unk19[0] = 0;
        entry->unk02 = entry->unk07;
        if (f1 & 0x20) {
            entry->unk08 = p0C[6];
            func_000BFFD0(entry);
        }
    }
    if ((s8)entry->unk01 < 0) {
        func_000B3D88(6, p0C + 6, p0C + 4);
        p0C[0xB] = 0;
        p0C[0xA] = 0;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C0248);
#endif

#if FW_VERSION < 200
s16 func_000C033C(void) {
    s16 i;
    s16 k;
    func_000B7368();
    D_00122258.unk3F7E = 0;
    D_00122258.unk3F80 = 0;
    if (D_00122258.unk24E0 != 0) {
        D_00122258.unk3D42 = D_00122258.segs[0].len;
        if (func_000C0C84(D_00122258.unk3D54[D_00122258.unk24DE - 1]) == 1 && D_00122258.segs[0].rest == 0 && D_00122258.unk24DE >= 2) {
            if (func_000C0C84(D_00122258.segText[D_00122258.unk3D42 - 1]) == 1) {
                D_00122258.segs[0].len = D_00122258.segs[0].len - 1;
                D_00122258.unk3D42 = D_00122258.unk3D42 - 1;
            } else {
                D_00122258.segs[0].len = D_00122258.segs[0].len - 2;
                D_00122258.unk3D42 = D_00122258.unk3D42 - 2;
            }
            D_00122258.segs[0].rest = D_00122258.segs[0].rest + 1;
            if (D_00122258.segs[0].len == 0) goto end;
        }
    } else {
        D_00122258.unk3D42 = 0;
    }
    if (D_00122258.unk24DE >= 0x1F) goto end;
    k = func_000C11AC();
    func_000BE00C(0, k, 0);
    func_000BE048(0, k, 0);
    func_000BE084(0, k, 0);
    if (func_000C0500(k) == -1) goto end;
    if (D_00122258.unk3F7E > D_00122258.unk3F80) {
        D_00122258.unk3F80 = D_00122258.unk3F7E;
    }
    for (i = 0; i < D_00122258.unk24DE; i++) {
        if (D_00122258.unk3DBA[i] & 0x80) goto end;
    }
    func_000C0800();
    func_000C089C();
end:
    D_00122258.segText[D_00122258.unk3D42] = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C033C);
#endif

#if FW_VERSION < 200
s32 func_000C0500(s16 rest) {
    s16 len;
    s16 i;
    s16 max;
    u8 seen[0x1F];

    func_000B3D68(seen, 0x1F);
    for (i = 0; i < D_00122258.unk1154; i++) {
        seen[D_00122258.index[D_00122258.unk10F8[i]].unk05[1]] = 1;
    }
    max = D_00122258.unk24DE - D_00122258.segs[0].rest;
    for (len = max; len > 0; len--) {
        if (seen[len] == 0) {
            continue;
        }
        D_00122258.unk40FA_nv = 2;
        D_00122258.unk40FC = 1;
        D_00122258.unk4176 = 0;
        while (D_00122258.unk24E0 < 0x12D) {
            s32 r;
            func_000B3CD8(D_00122258.unk4106, 4, 0xFF);
            D_00122258.unk40EC = 2;
            r = func_000BA88C(0, len - 1, 1);
            D_00122258.unk40EC = 0;
            D_00122258.unk40FC = 0;
            if (r == -1) {
                break;
            }
            if ((D_00122258.unk4176 & 0x1FF) == D_00122258.unk4176) {
                D_00122258.unk40FA_nv = 4;
            }
            for (i = 0; i < D_00122258.unk1154; i++) {
                D_00122258.unk10EA = D_00122258.unk10F8[i];
                if (D_00122258.index[D_00122258.unk10EA].unk05[1] == len &&
                    func_000BDE3C(0, &D_00122258.index[D_00122258.unk10EA], 0) == 1) {
                    if (func_000BAC94() == 1) {
                        break;
                    }
                    if (D_00122258.unk3F7E < len && (D_00122258.unk4109 & D_00122258.unk410F_nv & 0x40)) {
                        D_00122258.unk3F7E = len;
                    }
                }
            }
            if (i != D_00122258.unk1154) {
                if (D_00122258.unk3F7E < len) {
                    D_00122258.unk3F7E = len;
                }
                if (func_000C0E04(1, len) == 1 && func_000C1098(len) == -1) {
                    return -1;
                }
            }
            D_00122258.unk4176++;
        }
        if (len == max) {
            seen[len] = 0;
            len = rest + 1;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C0500);
#endif

#if FW_VERSION < 200
s32 func_000C0800(void) {
    if ((s16)(D_00122258.segs[0].flags & 0xFE00) == -0x8000) {
        s16 v = D_00122258.unk24E0;
        if (v == 1) {
            s16 n = D_00122258.unk24DE;
            if (func_000C0C84(D_00122258.unk3D54[n - 1]) == 1) {
                n--;
            }
            if (n != 0) {
                if (func_000C0964(n) == -1) {
                    return -1;
                }
            }
        }
    }
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C0800);
#endif

#if FW_VERSION < 200
s32 func_000C089C(void) {
    s32 ret = -1;
    if (D_00122258.unk1A7A & 1) {
        ret = func_000BA300(3);
    }
    if (D_00122258.unk1A7A & 2) {
        ret = func_000BA300(4);
    }
    if (D_00122258.unk1A7A & 4) {
        ret = func_000BA300(6);
    }
    if (D_00122258.unk1A7A & 8) {
        ret = func_000BA300(5);
    }
    if (D_00122258.unk1A7A & 0x10) {
        ret = func_000BA300(7);
    }
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C089C);
#endif

#if FW_VERSION < 200
s32 func_000C0964(s16 len) {
    s16 full;
    u8 buf[64];
    s16 flag;

    flag = 0;
    full = len;
again:
    func_000B3D88(len, D_00122258.unk3D54, buf);
    buf[len] = 0;
    if (func_000C0A84(flag, len, buf) == -1) {
        return -1;
    }
    while ((len = func_000C0B78(buf, 0)) != 0) {
        if (func_000C0A84(flag, len, buf) == -1) {
            return -1;
        }
        buf[len] = 0;
    }
    func_000B3D88(full, D_00122258.unk3D54, buf);
    buf[full] = 0;
    len = func_000C0B78(buf, 1);
    if (len != 0) {
        if (func_000C0A84(flag, len, buf) == -1) {
            return -1;
        }
    }
    if (flag == 0) {
        flag = 1;
        len = full;
        goto again;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C0964);
#endif

#if FW_VERSION < 200
s32 func_000C0A84(s16 mode, s16 len, u8 *str) {
    s16 n;
    s32 ret;
    u8 buf[0x40];
    n = D_00122258.segs[0].len;
    func_000B3D88(n, D_00122258.segText, buf);
    buf[n] = 0;
    D_00122258.unk417C_nv = func_000B43FC(mode, (s32)str, len, (s32)D_00122258.unk4138_arr);
    D_00122258.unk4138_arr[D_00122258.unk417C_nv] = 0;
    if (func_000B3E28(buf, D_00122258.unk4138_arr) == 0) {
        goto ok;
    }
    D_00122258.unk4176 = 0x800;
    if (func_000C0E04(0, len) == 1) {
        if (func_000C1098(len) == -1) {
            ret = -1;
            goto end;
        }
    }
ok:
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C0A84);
#endif

#if FW_VERSION < 200
s16 func_000C0B78(u8 *str, s16 mode) {
    s16 j;
    s16 i;
    s16 n;
    s16 cnt;
    s16 found;

    n = func_000B3C58(str);
    found = 0;
    for (i = 0; i < n - 1; i++) {
        D_00122258.unk40F2 = n - i - 1;
        D_00122258.unk40F4 = n - 1;
        cnt = func_000BB734(1);
        if (cnt > 0) {
            for (j = 0; j < cnt; j++) {
                if (D_00122258.unk116E[j * 6 + 2] & 0x20) {
                    if (mode == 1 && found == 0) {
                        found++;
                        continue;
                    }
                    return n - i - 1;
                }
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C0B78);
#endif

s32 func_000C0C84(s32 arg0) {
    s32 temp_a0;
    s32 var_a0;

    temp_a0 = arg0 & 0xFF;
    var_a0 = 0;
    if ((((temp_a0 == 0xA1) | (temp_a0 == 0xA4)) != 0) || (((temp_a0 == 0x2E) | (temp_a0 == 0x2C)) != 0)) {
        var_a0 = 1;
    }
    return var_a0;
}

s32 func_000C0CCC(u8 *arg0, s32 arg1) {
    s32 var_a1;
    s32 var_v1;
    u8 *var_a0;
    u8 temp_v0;

    var_a0 = arg0;
    var_a1 = arg1;
    var_v1 = 0;
    if (var_a1 >= 0) {
        do {
            temp_v0 = *var_a0;
            var_a1 -= 1;
            var_a0 += 1;
            var_v1 = (var_v1 + temp_v0) & 0xFF;
        } while (var_a1 >= 0);
    }
    return var_v1;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000C0CF4(u8 *a0, s16 a1, s16 a2, u8 *dst) {
    s16 off = D_00122258.unk24DA + D_00122258.unk10EC;
    func_000B3D88(a1, a0, dst);
    dst[a1] = 0;
    if (a2 != 0) {
        if (D_00122258.unk195B[a2] == 0) {
            s32 n = ((s32 (*)(s32, u8 *, s16, u8 *))func_000B43FC)(1, D_00122258.unk3D54 + off + a2, D_00122258.unk24DE - a2, 0);
            D_00122258.unk195B[a2] = D_00122258.unk195B[0] - n;
        }
        dst[a1] = 0;
        u8 v = D_00122258.unk195B[a2];
        if (a1 + (D_00122258.unk195B[0] - v) <= 60) {
            func_000B3FD4(dst, D_00122258.unk191E + v);
        }
    }
    return func_000B3C58(dst);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C0CF4);
#endif

#if FW_VERSION < 200
s32 func_000C0E04(s16 convert, s16 len) {
    s16 i;
    s16 pos;
    s32 n;
    s16 segLen;
    u8 buf[0x40];
    s32 ret;
    s32 h;
    struct ImeSegment *seg;

    ret = -1;
    if (convert != 0) {
        if (func_000BB3D4(D_00122258.unk10EA) == -1) {
            return -1;
        }
    } else if (D_00122258.unk417C_nv + (D_00122258.unk24DE - len) * 2 >= 0x3D) {
        return -1;
    }
    pos = D_00122258.unk24DA + D_00122258.unk10EC;
    if (D_00122258.unk195B[0] == 0) {
        s32 len0 = func_000B43FC(1, (s32)&D_00122258.unk3D54[pos], D_00122258.unk24DE, (s32)D_00122258.unk191E);
        D_00122258.unk191E[len0] = 0;
        D_00122258.unk195B[0] = len0;
        seg = &D_00122258.segs[0];
        n = func_000C0CF4(&D_00122258.segText[seg->textPos], seg->len, D_00122258.unk24DE - seg->rest, buf);
        D_00122258.unk197A[func_000C0CCC(buf, n)] = 1;
    }
    n = func_000C0CF4(D_00122258.unk4138_arr, D_00122258.unk417C_nv, len, D_00122258.unk4138_arr);
    h = func_000C0CCC(D_00122258.unk4138_arr, n);
    if (D_00122258.unk197A[h] == 0) {
        D_00122258.unk197A[h] = 1;
        ret = 1;
        goto done;
    } else {
        for (i = 0; i < D_00122258.unk24E0; i++) {
            seg = &D_00122258.segs[i];
            if (D_00122258.segText[seg->textPos] != D_00122258.unk4138_arr[0]) {
                continue;
            }
            segLen = seg->len;
            func_000C0CF4(&D_00122258.segText[seg->textPos], segLen, D_00122258.unk24DE - seg->rest, buf);
            if (func_000B3E28(buf, D_00122258.unk4138_arr) != 0) {
                continue;
            }
            if (D_00122258.unk4176 & 0x200) {
                ret = 0;
                goto done;
            }
            if (segLen == D_00122258.unk417C_nv) {
                if (((seg->flags & 0x4000) && !(D_00122258.unk4176 & 0x4000)) ||
                    ((s16)(seg->flags & 0x8000) && !(s16)(D_00122258.unk4176 & 0x8000))) {
                    seg->flags = D_00122258.unk4176;
                }
                ret = 0;
                goto done;
            }
            ret = 0;
            goto done;
        }
        ret = 1;
        D_00122258.unk197A[h] = 1;
    }
done:
    D_00122258.unk4138_arr[D_00122258.unk417C_nv] = 0;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C0E04);
#endif

#if FW_VERSION < 200
s32 func_000C1098(s16 rest) {
    struct ImeSegment *seg;

    if (!(D_00122258.unk24E0 < 300 && D_00122258.unk417C_nv + D_00122258.unk3D42 < 1200)) {
        return -1;
    }
    if (D_00122258.unk417C_nv <= 0) {
        return 0;
    }
    func_000B3D88(D_00122258.unk417C_nv, D_00122258.unk4138_arr, D_00122258.unk3D42 + D_00122258.segText);
    seg = &D_00122258.segs[D_00122258.unk24E0];
    seg->len = D_00122258.unk417C_nv;
    seg->rest = D_00122258.unk24DE - rest;
    seg->flags = D_00122258.unk4176;
    seg->textPos = D_00122258.unk3D42;
    seg->attr = D_00122258.unk4178;
    seg->form[0] = D_00122258.unk410E_nv;
    seg->form[1] = D_00122258.unk410F_nv;
    seg->form[2] = D_00122258.unk4110_arr[0];
    seg->form[3] = D_00122258.unk4110_arr[1];
    if (D_00122258.unk410E_nv & 8) {
        seg->form[3] = D_00122258.unk410D_nv;
    }
    D_00122258.unk3D42 = D_00122258.unk3D42 + D_00122258.unk417C_nv;
    D_00122258.unk24E0 = D_00122258.unk24E0 + 1;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C1098);
#endif

#if FW_VERSION < 200
s16 func_000C11AC(void) {
    s16 best = 0;
    func_000B3CD8(&D_00122258.unk10F8[0], 0x20, 0xFF);
    D_00122258.unk1154 = 0;
    s16 i;
    for (i = 0x1F; i >= 0; i--) {
        u8 *p = (u8 *)&D_00122258.index[i];
        if (p[2] < D_00122258.unk24DE) {
            func_000BB434(p);
        } else {
            s16 v = p[6];
            D_00122258.unk10F8[D_00122258.unk1154] = (u8)i;
            if (v > best) {
                best = v;
            }
            D_00122258.unk1154++;
        }
    }
    return best;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C11AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C1268(s16 a0) {
    s16 i;
    if (a0 == 0) {
        u8 *ime = (u8 *)&D_00122258;
        *(s16 *)(ime + 0x29A) = -1;
        *(s16 *)(ime + 0x298) = -1;
        *(s16 *)(ime + 0x296) = -1;
        ime[0x259] = 0;
        ime[0x1DF] = 0;
        ime[0x165] = 0;
        func_000B3D68(ime + 0x368, 0xD80);
        func_000B3D68(ime + 0x11C, 4);
        func_000B3D68(ime + 0x120, 4);
        func_000B3D68(ime + 0x124, 4);
        *(s16 *)(ime + 0x115C) = -1;
        *(s16 *)(ime + 0x115A) = -1;
    }
    D_00122258.unk114C = 0;
    D_00122258.unk114A = 0;
    D_00122258.unk10F2 = 0;
    D_00122258.unk1130 = 0;
    D_00122258.unk1146 = 0;
    D_00122258.unk1144 = 0;
    D_00122258.unk10EA = 0;
    D_00122258.unk1166 = 0;
    D_00122258.unk1164 = 0;
    D_00122258.unk1162 = -2;
    *(s16 *)D_00122258.pad4136 = -2;
    D_00122258.userDict.unk1E = -2;
    D_00122258.userDict.targetIdx = 0;
    for (i = 0; i < D_00122258.unk42BC; i++) {
        u8 *p = (u8 *)&D_00122258 + i * 0x78;
        *(s16 *)(p + 0x42E2) = 0;
        *(s16 *)(p + 0x42E4) = 0;
        *(s16 *)(p + 0x4304) = 0;
        *(s16 *)(p + 0x4306) = -1;
        *(s32 *)(p + 0x4300) = 0;
        *(s32 *)(p + 0x4338) = 0;
    }
    D_00122258.unk42BE = 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C1268);
#endif

#if FW_VERSION < 200
void func_000C1380(void) {
    if (D_00122258.unk24DA == 0 && D_00122258.unk24DC == 0 && D_00122258.unk11C2 == D_00122258.unk11C7) {
        D_00122258.index[64].unk0C[2] = 8;
        D_00122258.slots[2].unk09[1] = 1;
        D_00122258.index[64].unk00 = 4;
        D_00122258.slots[2].unk08 = 0;
        D_00122258.slots[2].unk09[2] = 0x80;
        D_00122258.index[64].unk01 = 0x80;
        D_00122258.slots[2].unk09[0] = 0;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C1380);
#endif

#if FW_VERSION < 200
s32 func_000C1674(s16 a0, s16 a1);
s32 func_000C13E4(void) {
    s16 s0;
    s16 s1;
    s16 s2;
    s16 s4 = 0;
    s32 s5 = 0;
    s16 s6 = 0;
    s32 ret = 0;

    D_00122258.unk1144 = 0;
    if (D_00122258.unk3D52 < 2) {
        s32 diff = D_00122258.unk24DE - D_00122258.unk24DC;
        if (diff > 0x32) {
            diff = 0x32;
        }
        s2 = diff;
        for (;;) {
            s1 = D_00122258.unk24DC + D_00122258.unk1144;
            s4 = s2 - D_00122258.unk1144 + 1;
            for (s0 = 1; s0 <= s4; s0++) {
                ret = func_000C1674(s1, s0);
                if ((u16)(ret - 2) < 2) {
                    if (D_00122258.unk1144 + s0 - 1 < 0x1E) {
                        D_00122258.unk1144 = D_00122258.unk1144 + s0 - 1;
                    }
                    break;
                }
            }
            if (ret == 3 || D_00122258.unk1144 == s2) {
                if ((s16)D_00122258.unk3F8A[D_00122258.unk24DC + D_00122258.unk1144] != -1) {
                    break;
                }
            }
            if (D_00122258.unk1144 == s6) {
                s5 = 1;
                break;
            }
            s6 = D_00122258.unk1144;
            s5 = 0;
        }
    } else {
        D_00122258.unk1144 = D_00122258.unk24DE;
    }

    if (D_00122258.unk3D52 == 0 && s5 != 0) {
        return -1;
    }
    if (s5 != 0) {
        s2 = D_00122258.unk1144 + s4 - 1;
    } else {
        s2 = D_00122258.unk1144;
    }
    if (s2 >= 0x1E) {
        s2 = 0x1E;
    }
    if (s2 == 0x1E) {
        while ((s16)D_00122258.unk3F8A[D_00122258.unk24DC + s2] == -1) {
            s2--;
        }
    }
    if (D_00122258.unk3D52 == 3 || s2 == 0) {
        return s2;
    }
    s1 = D_00122258.unk24DC + 1;
    for (s0 = 1; s0 < s2; s0++, s1++) {
        if (D_00122258.unk3DBA[s1] != D_00122258.unk3DBA[s1 - 1] &&
            (D_00122258.unk3DBA[s1 - 1] & 0x80) == 0) {
            break;
        }
    }
    return s0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C13E4);
#endif

#if FW_VERSION < 200
extern u8 D_000DB99C[];
extern u8 D_000DB9B0[];
s32 func_000C1674(s16 a0, s16 a1) {
    s32 ret = func_000BB53C(a0, a1);
    if (ret == 2) {
        u8 prev = (a0 > 0) ? D_00122258.unk3D54[a0 - 1] : 0;
        u8 c = D_00122258.unk3D54[a0];
        u8 next = (a0 + 1 < D_00122258.unk24DE) ? D_00122258.unk3D54[a0 + 1] : 0;
        if (next == 0xAF) {
            c = 0;
        }
        s16 i;
        for (i = 0; i < 0x11; i++) {
            if (D_000DB99C[i] >= c) {
                break;
            }
        }
        if (D_000DB99C[i] == c) {
            ret = 3;
        } else {
            if (c == 0xA6 || c == 0xC9) {
                c = next;
            } else if (c == 0xC6 || c == 0xD9) {
                c = next;
            } else if (c == 0xD4) {
                c = next;
            } else if (c == 0xCA && (u8)(next + 0x22) >= 2) {
                c = next;
            } else if (c == 0xC4 && next != 0xDE) {
                c = next;
            } else if (c == 0xD3) {
                c = next;
            } else if (prev == 0xB6 && c == 0xD7) {
                c = next;
            } else if (prev == 0xD6 && c == 0xD8) {
                c = next;
            } else if (c == 0xCD && (u8)(next + 0x22) >= 2) {
                c = next;
            } else if (next == 0xDE && (c == 0xB6 || c == 0xC3)) {
                if (a0 + 2 < D_00122258.unk24DE) {
                    c = D_00122258.unk3D54[a0 + 2];
                } else {
                    return ret;
                }
            } else {
                c = 0;
            }
            if (c != 0) {
                for (i = 0; i < 0xF; i++) {
                    if (D_000DB9B0[i] >= c) {
                        break;
                    }
                }
                if (D_000DB9B0[i] != c) {
                    ret = 3;
                }
            }
        }
    }
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C1674);
#endif

#if FW_VERSION < 200
void func_000C18B0(s16 a0, s16 a1) {
    D_00122258.unk10F0 = -1;
    if (*(s16 *)&D_00122258.pad24E0[0x1864] != 0) {
        return;
    }
    s16 mode = D_00122258.unk3D52;
    if (mode == 3) {
        return;
    }
    if (mode == 1) {
        if (D_00122258.unk24DA + D_00122258.slots[0].unk02 == D_00122258.unk24DE) {
            return;
        }
    }
    D_00122258.unk10EC = 0;
    s32 v = D_00122258.unk10E8 << 5;
    D_00122258.unk1156 = v - 0x20;
    D_00122258.unk1158 = v;
    func_000C1934(a0, a1);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C18B0);
#endif

#if FW_VERSION < 200
void func_000C1934(s16 a0, s16 a1) {
    s16 limit;
    s16 n;
    s16 pos;
    s16 kind;
    s16 first;
    u8 c0;
    u8 c1;
    u8 c2;
    u8 c3;

    if (D_00122258.unk296 == -1) {
        return;
    }
    D_00122258.unk1148 = 1;
    limit = D_00122258.slots[a1 - 1].unk05[1] != 0 ? D_00122258.slots[a1 - 1].unk02 : 0x64;
    if (limit == 0x64 && D_00122258.index[D_00122258.unk296].unk02 >= 2) {
        limit = D_00122258.index[D_00122258.unk296].unk02;
    }
    pos = D_00122258.unk24DA + D_00122258.index[D_00122258.unk296].unk02;
    c0 = D_00122258.unk3D54[pos];
    c1 = pos > 0 ? D_00122258.unk3D54[pos - 1] : 0;
    c2 = pos >= 2 ? D_00122258.unk3D54[pos - 2] : 0;
    c3 = pos >= 3 ? D_00122258.unk3D54[pos - 3] : 0;
    n = D_00122258.index[D_00122258.unk296].unk02 - D_00122258.index[D_00122258.unk296].unk05[1];
    if ((n >= 2 && c2 == 0xB6 && c1 == 0xC9 && c0 == 0xB3) ||
        (n >= 3 && (c3 == 0xC9 && c2 == 0xD0) && (c1 == 0xC4 && c0 == 0xB5)) ||
        ((c3 == 0xC9 && c2 == 0xD3) && c1 == 0xC4)) {
        limit--;
    } else if (n >= 3 && c3 == 0xB6 && c2 == 0xB6 && c1 == 0xDE && c0 == 0xB8) {
        limit -= 2;
    }
    if (a1 == 2 && limit >= 2) {
        if (limit == 0x64) {
            limit = D_00122258.slots[1].unk05[1] != 0 ? D_00122258.slots[1].unk02 : 0x64;
        }
        n = D_00122258.slots[0].unk05[1] - D_00122258.slots[1].unk02;
        first = D_00122258.slots[0].unk05[1];
        kind = D_00122258.unk11C[1] & 0x60;
        if (n < 0) {
        } else if (kind == 0x20 && n <= 0) {
            limit = first;
        } else if (kind == 0x40 && n < 2) {
            limit = first - 1;
        } else if (kind == 0x60 && n < 3) {
            limit = first - 2;
        }
        if (kind != 0 && func_000B3C58(D_00122258.unk1A2) < 5 && D_00122258.slots[1].unk02 == D_00122258.slots[1].unk05[1]) {
            return;
        }
        c0 = D_00122258.unk3D54[D_00122258.unk24DA];
        c1 = D_00122258.unk3D54[D_00122258.unk24DA + 1];
        c2 = D_00122258.unk3D54[D_00122258.unk24DA + 2];
        if (kind != 0) {
        } else if (first >= 4 && c0 == 0xC4 && c1 == 0xDE && c2 == 0xB3) {
            limit = 4;
        } else if (first >= 3 && (c1 == 0xB3 && (c0 == 0xBA || c0 == 0xBF))) {
            limit = 3;
        }
    }
    if (limit >= 2) {
        D_00122258.unk10F0 = func_000BC85C(limit, a0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C1934);
#endif

#if FW_VERSION < 200
#if FW_VERSION == 150
void func_000C204C_v150(s32);
#define PAFMINI_C1D08_HELPER func_000C204C_v150
#elif FW_VERSION == 151 || FW_VERSION == 152
void func_000C034C(s32);
#define PAFMINI_C1D08_HELPER func_000C034C
#endif
s32 func_000C1DC4(void);
void func_000C1D08(s32 a0_i) {
    s16 a0 = (s16)a0_i;
    PAFMINI_C1D08_HELPER(0);
    func_000C2190(0);
    func_000C18B0(a0, 1);
    if (D_00122258.unk10F0 != -1) {
        PAFMINI_C1D08_HELPER(1);
        func_000C2190(1);
        if (func_000C1DC4() == 1) {
            func_000C18B0(a0, 2);
            if (D_00122258.unk10F0 != -1) {
                PAFMINI_C1D08_HELPER(2);
                func_000C2190(2);
            }
        }
    }
}
#undef PAFMINI_C1D08_HELPER
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C1D08);
#endif

#if FW_VERSION < 200
s32 func_000C1DC4(void) {
    s16 base = D_00122258.unk24DA;
    u8 c0 = D_00122258.unk3D54[base];
    u8 c1 = D_00122258.unk3D54[base + 1];
    u8 c2 = D_00122258.unk3D54[base + 2];
    if (func_000B3C58(D_00122258.unk128) == 6) {
        if (func_000B3C58(D_00122258.unk1A2) != 4) {
            return 1;
        }
        if (D_00122258.slots[1].unk02 != D_00122258.slots[1].unk05[1]) {
            return 1;
        }
    }
    if ((D_00122258.slots[0].unk0C[1] & 0x60) != 0 || (D_00122258.slots[1].unk0C[1] & 0x60) != 0) {
        return 1;
    }
    if (D_00122258.slots[0].unk03 != 0) {
        return 1;
    }
    if (D_00122258.slots[0].unk19[2] != 0 && D_00122258.slots[1].unk19[1] != 0) {
        return 1;
    }
    if (D_00122258.slots[0].unk05[1] == D_00122258.slots[0].unk02 - 2) {
        u8 *eng = (u8 *)&D_00122258 + D_00122258.unk24DA;
        u8 off = D_00122258.slots[0].unk05[1];
        if (((struct PafImeEngine *)(eng + off))->unk3D54[0] == 0xC6) {
            if (((struct PafImeEngine *)(eng + off))->unk3D54[1] == 0xC3) {
                return 1;
            }
        }
    }
    if (D_00122258.slots[1].unk05[1] == D_00122258.slots[1].unk02 - 1) {
        if (D_00122258.slots[1].unk0C[3] & 8) {
            return 1;
        }
    }
    if (D_00122258.slots[1].unk02 >= 4 && c0 == 0xC4 && c1 == 0xDE && c2 == 0xB3) {
        return 1;
    }
    if (D_00122258.slots[1].unk02 >= 3 && (c1 == 0xB3 || c1 == 0xC9) && (c0 == 0xBA || c0 == 0xBF)) {
        return 1;
    }
    if (D_00122258.slots[1].unk02 >= 3 && c1 == 0xB3 && c0 == 0xD3) {
        return 1;
    }
    if (D_00122258.slots[1].unk02 >= 2 && D_00122258.slots[1].unk05[1] == D_00122258.slots[1].unk02 - 1) {
        if ((D_00122258.slots[1].unk0C[2] & 8) != 0) {
            u8 *r = &D_00122258.unk3D54[D_00122258.unk24DA + D_00122258.slots[1].unk02];
            if (r[-1] == 0xB6) {
                if (r[0] != 0xD7 && r[0] != 0xBC) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C1DC4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C24EC(struct ImeIndexEntry *);
#if FW_VERSION == 150
void func_000C204C_v150(s32 idx_i) {
#elif FW_VERSION == 151 || FW_VERSION == 152
void func_000C034C(s32 idx_i) {
#endif
    s16 idx = (s16)idx_i;
    u8 *p = 0;
    switch (idx) {
    case 0:
        D_00122258.unk10EA = D_00122258.unk296;
        D_00122258.unk110 = D_00122258.unk112;
        p = D_00122258.unk11C;
        func_000B3C80(D_00122258.unk128, D_00122258.unk165);
        break;
    case 1:
        D_00122258.unk10EA = D_00122258.unk10F0;
        D_00122258.unk114 = D_00122258.unk4176;
        p = D_00122258.unk10F4;
        func_000B3C80(D_00122258.unk1A2, D_00122258.unk4138_arr);
        break;
    case 2:
        D_00122258.unk10EA = D_00122258.unk10F0;
        D_00122258.unk118 = D_00122258.unk4176;
        p = D_00122258.unk10F4;
        func_000B3C80(D_00122258.unk21C, D_00122258.unk4138_arr);
        break;
    }
    func_000B3D88(0x24, (u8 *)&D_00122258.index[D_00122258.unk10EA], (u8 *)&D_00122258.slots[idx]);
    func_000B3E04(p, D_00122258.slots[idx].unk0C);
    func_000C2380(&D_00122258.slots[idx]);
    func_000C24EC(&D_00122258.slots[idx]);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C034C);
#endif

#if FW_VERSION < 200
void func_000C2190(s16 slot) {
    u8 *list;
    s16 i;
    s16 no;

    list = NULL;
    switch (slot) {
        case 0:
            list = D_00122258.unk29C;
            break;
        case 1:
        case 2:
            list = D_00122258.unk10F8;
            break;
    }
    i = 0;
    no = slot * 15;
    while (list[i] != 0xFF && i < 14) {
        if (D_00122258.slots[slot].unk02 == D_00122258.index[list[i]].unk02) {
            func_000B3D88(sizeof(struct ImeLink), (u8 *)&D_00122258.index[list[i]], (u8 *)&D_00122258.links[no]);
            D_00122258.links[no].no = list[i];
        }
        i++;
        no++;
    }
    D_00122258.links[no].unk00 = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C2190);
#endif

#if FW_VERSION < 200
void func_000C2310(void) {
    s16 n;
    func_000B3D68(D_00122258.unk128, 0x3D);
    func_000B4274(D_00122258.unk24DA, D_00122258.unk15A6, (s32)D_00122258.unk128, (s32)&n);
    D_00122258.unk128[n] = 0;
    D_00122258.slots[0].unk05[1] = D_00122258.unk15A6;
    D_00122258.slots[0].unk02 = D_00122258.slots[0].unk05[1];
    D_00122258.unk110 = 0x8000;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C2310);
#endif

#if FW_VERSION < 200
void func_000C2380(struct ImeIndexEntry *entry) {
    u8 a;
    u8 b;

    a = entry->unk08;
    b = entry->unk02 - entry->unk07;
    if (b == 0 && entry->unk0C[2] != 0) {
        if ((s8)entry->unk0C[2] < 0) {
            a = 8;
        } else if (entry->unk0C[2] & 0x40) {
            a = 1;
        } else if (entry->unk0C[2] & 0x20) {
            a = 0x20;
        } else if (entry->unk0C[2] & 0x10) {
            a = 5;
        } else if (entry->unk0C[2] & 8) {
            if ((s8)entry->unk0C[1] < 0) {
                a = 0x14;
            } else {
                a = 4;
            }
        } else if (entry->unk0C[2] & 4) {
            a = 0x10;
        } else if (entry->unk0C[2] & 2) {
            a = 2;
        } else if (entry->unk0C[2] & 1) {
            if ((s8)entry->unk0C[1] & 4) {
                a = 0x16;
            } else {
                a = 6;
            }
        }
    } else if (a & 1) {
        if ((s8)a < 0) {
            a = 3;
        } else if (a & 0x40) {
            a = 8;
        } else if (a & 0x30) {
            a = 2;
        } else if ((a & 8) && entry->unk0C[2] == 8 && b == 1) {
            a = 7;
        } else if ((a & 4) && entry->unk0C[3] != 0) {
            a = 9;
        } else {
            a = 0;
        }
    } else if ((a & 0x11) == 0x10) {
        a = 8;
    } else if (b != 0) {
        a = 0;
    } else if ((a & 0x41) == 0x40) {
        a = 2;
    } else {
        a = 0;
    }
    entry->unk08 = a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C2380);
#endif

#if FW_VERSION < 200
void func_000C24EC(struct ImeIndexEntry *entry) {
    u8 v = 0x20;
    if (entry->unk0C[3] == 0) {
        if ((entry->unk0C[2] & 2) == 0) {
            v = (entry->unk0C[2] & 0xD) ? 0x80 : 0x40;
        }
    }
    entry->unk09[2] = v;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C24EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000B5440(void);
void func_000C251C(void) {
    if (D_00122258.unk3E88_nv != 0) {
        D_00122258.unk1198 = (struct ImeInput *)D_00122258.unk3ED0;
    } else if (D_00122258.unk3E86_nv != 0) {
        D_00122258.unk1198 = (struct ImeInput *)&D_00122258.unk3E8E;
    }
    if (D_00122258.unk3E88_nv == 2) return;
    if (D_00122258.unk3E88_nv == 1 || D_00122258.unk3E86_nv == 1) {
        D_00122258.unk1194 = 2;
        func_000B5440();
        if (D_00122258.unk3E88_nv != 1) {
            func_000B3E04(D_00122258.unk3E8A, &D_00122258.slots[0].unk08);
            u8 c = D_00122258.slots[0].unk08;
            if (c == 4 || c == 6 || c == 0x16) {
                D_00122258.slots[0].unk08 = 0;
            }
        }
        func_000B3E04(&D_00122258.slots[0].unk08, &D_00122258.slots[0].unk08 + 0xEC4);
    } else if (D_00122258.unk3E86_nv == 2) {
        func_000C260C();
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C251C);
#endif

#if FW_VERSION < 200
void func_000C260C(void) {
    if (D_00122258.unk1198->text[D_00122258.unk1198->len - 1] >= '0' &&
        D_00122258.unk1198->text[D_00122258.unk1198->len - 1] <= '9') {
        D_00122258.slots[0].unk08 = 0x10;
        D_00122258.slots[0].unk09[2] = 0x80;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C260C);
#endif

#if FW_VERSION < 200
void func_000C2764(void);
void func_000C27A4(void);
void func_000C264C(s32 a0_i) {
    s16 a0 = (s16)a0_i;
    switch (a0) {
    case 0:
        func_000C2764();
        func_000C27A4();
        D_00122258.unk15A8 = 0;
        D_00122258.unk10E8 = 0;
        D_00122258.unk10EC = 0;
        D_00122258.unk10EE = 0;
        D_00122258.unk15A4 = 0;
        D_00122258.unk159A = 0;
        D_00122258.unk159C = 0;
        D_00122258.unk15A2 = 0;
        D_00122258.unk3E84 = 0;
        D_00122258.unk1194 = 1;
        break;
    case 1:
        func_000B3E04(D_00122258.unk3D4E, &D_00122258.slots[0].unk08);
        break;
    case 3:
        func_000B3E04(D_00122258.unk3D4E, &D_00122258.slots[0].unk08);
        func_000C1268(0);
        D_00122258.index[0].unk0C[2] = 8;
        D_00122258.index[0].unk01 = 0x80;
        D_00122258.index[0].unk00 = 4;
        D_00122258.unk10E8 = 1;
        break;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C264C);
#endif

void func_000A60AC(void) {
    func_000B3D68((s32) &D_00123418, 0x14);
}

#if FW_VERSION < 200
void func_000C2764(void) {
    func_000B3D68(D_00122258.unk119C, 0x24);
    D_00122258.unk155A = 0;
    D_00122258.unk15AA = 0;
    D_00122258.unk15AC = 0;
}

void func_000C27A4(void) {
    func_000B3D68(D_00122258.slots, sizeof(D_00122258.slots));
    func_000B3D68(D_00122258.links, sizeof(D_00122258.links));
    D_00122258.unk128[0] = 0;
    D_00122258.unk1A2[0] = 0;
    D_00122258.unk21C[0] = 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C2764);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C27A4);
#endif

s32 func_000C27F0(void) {
    s32 temp_v0;

    func_000C2A24();
    temp_v0 = func_000C2828();
    func_000C2B14(temp_v0);
    return temp_v0;
}

#if FW_VERSION < 200
s16 func_000C2828(void) {
    s16 ret;
    s16 t;
    s16 r;

    if (D_00122258.unk24DE == 0) {
        ret = 0x20;
        goto done;
    }
    if (D_00122258.unk24DA >= D_00122258.unk24DE) {
        goto finish;
    }
    if (D_00122258.unk24DC >= D_00122258.unk24DE) {
        D_00122258.unk1598 = 0;
        goto finish;
    }
    if (D_00122258.unk10EE == 0) {
        if (D_00122258.unk10E8 == 0) {
            D_00122258.unk10EC = D_00122258.slots[0].unk02;
            func_000C1268(0);
            if (D_00122258.unk1194 == 2) {
                func_000C1380();
            }
            D_00122258.unk10E8++;
        }
    loop:
        r = func_000BF0CC();
        if (r == 0 || D_00122258.unk3D52 == 2) {
            D_00122258.unk10EE = 0;
            ret = r;
            goto done;
        }
        switch (D_00122258.unk10E8) {
        case 0:
            D_00122258.unk10E8++;
            goto loop;
        case 1:
            D_00122258.unk10E8++;
            func_000C4494();
            if (D_00122258.slots[1].unk02 != 0) {
                D_00122258.unk10EC = D_00122258.unk10EC - (D_00122258.slots[0].unk02 - D_00122258.slots[1].unk02);
                func_000C1268(1);
                goto loop;
            }
        case 2:
            D_00122258.unk10E8++;
            if (D_00122258.slots[2].unk02 != 0) {
                D_00122258.unk10EC = D_00122258.unk10EC - (D_00122258.slots[1].unk02 - D_00122258.slots[2].unk02);
                func_000C1268(1);
                goto loop;
            }
            if (D_00122258.unk1194 == 2 && D_00122258.slots[2].unk09[2] == 0x80) {
                func_000C1268(1);
                D_00122258.unk10F2 = 1;
                goto loop;
            }
        case 3:
            func_000C3340();
            break;
        }
    }
finish:
    if (D_00122258.unk24DA == 0) {
        t = 0;
        D_00122258.unk3E84 = 0;
    } else {
        t = func_000C2B74();
    }
    if (t & 0x20) {
        ret = t;
    } else {
        ret = func_000C2D50(t);
    }
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C2828);
#endif

#if FW_VERSION < 200
void func_000C251C(void);
void func_000C2A24(void) {
    D_00122258.unk24D8 = 0;
    *(s16 *)D_00122258.pad3D44 = D_00122258.unk41E8 & 1;
    if (D_00122258.unk3D52 != 2 && D_00122258.unk1194 == 1) {
        if (*(s16 *)(void *)&D_00122258.unk3E86 != 0 || *(s16 *)(void *)&D_00122258.unk3E88 == 1) {
            if (D_00122258.unk24DA == 0 && D_00122258.unk24DC == 0) {
                func_000C251C();
            }
        }
    }
    if (D_00122258.unk3D52 == 2) {
        D_00122258.unk159E = D_00122258.unk24DA;
        D_00122258.unk15A0 = D_00122258.unk24DC;
        D_00122258.unk24DA = 0;
        D_00122258.unk24DC = 0;
    }
    if (D_00122258.unk15A4 == 1) {
        if (*(s16 *)&D_00122258.unk15A2 <= D_00122258.unk24DA) {
            D_00122258.unk24DA = D_00122258.unk159A;
            D_00122258.unk24DC = D_00122258.unk159C;
        }
        D_00122258.unk15A4 = 0;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C2A24);
#endif

#if FW_VERSION < 200
void func_000C2B14(s32 a0) {
    if ((a0 & 2) != 0) {
        D_00122258.unk15A4 = 1;
        D_00122258.unk159A = D_00122258.unk24DA;
        D_00122258.unk159C = D_00122258.unk24DC;
        D_00122258.unk15A2 = D_00122258.unk3E84;
        D_00122258.unk24DA = D_00122258.unk3E84;
    }
    if (D_00122258.unk3D52 == 2) {
        D_00122258.unk24DA = D_00122258.unk159E;
        D_00122258.unk24DC = D_00122258.unk15A0;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C2B14);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C2C38(void);
s16 func_000C2B74(void) {
    func_000C2C38();
    if (D_00122258.unk15AA > D_00122258.unk15AC) {
        D_00122258.unk15AC = D_00122258.unk15AA;
    }
    D_00122258.unk3F7E = D_00122258.unk15AA - D_00122258.unk119C[5] - D_00122258.unk119C[4];
    D_00122258.unk3F80 = D_00122258.unk15AC - D_00122258.unk119C[5] - D_00122258.unk119C[4];
    if (D_00122258.unk3F7E < 0) D_00122258.unk3F7E = 0;
    if (D_00122258.unk3F80 < 0) D_00122258.unk3F80 = 0;
    D_00122258.unk15A8 = D_00122258.unk3E84;
    D_00122258.unk3E84 = D_00122258.unk24DA;
    if (D_00122258.unk24DA >= D_00122258.unk24DE) {
        return (D_00122258.unk24D8 > 0) ? 0x22 : 0x20;
    }
    return (D_00122258.unk24D8 > 0) ? 2 : 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C2B74);
#endif

#if FW_VERSION < 200
void func_000C2C38(void) {
    D_00122258.unk3D4C = D_00122258.unk1558;
    D_00122258.unk24D8 = func_000B3C58(D_00122258.unk155A_arr);
    D_00122258.unk3D4A = (u8)D_00122258.unk24D8;
    func_000B3C80(D_00122258.unk249A, D_00122258.unk155A_arr);
    func_000B3D88(4, &D_00122258.unk119C[8], D_00122258.unk3D46);
    func_000B3D88(4, &D_00122258.unk119C[14], &D_00122258.unk6D94[0]);
    if (D_00122258.unk119C[14] & 8) {
        D_00122258.unk6D94[3] = D_00122258.unk119C[13];
    }
    D_00122258.unk3D4B = D_00122258.unk119C[2] - D_00122258.unk119C[6];
    if (D_00122258.unk3D4B != 0) {
        s32 off = (s16)D_00122258.unk3E84 + D_00122258.unk119C[6] - D_00122258.unk119C[5] - D_00122258.unk119C[4];
        s16 r = ((s16 (*)(s16, u8 *, s16, u8 *))func_000B43FC)(1, &D_00122258.unk3D54[off], D_00122258.unk3D4B, &D_00122258.unk249A[D_00122258.unk24D8]);
        D_00122258.unk24D8 += r;
    }
    D_00122258.unk249A[D_00122258.unk24D8] = 0;
    if (D_00122258.unk3D4A == 0) {
        D_00122258.unk3D4B = 0;
        D_00122258.unk3D4A = (u8)D_00122258.unk24D8;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C2C38);
#endif

#if FW_VERSION < 200
s16 func_000C2D50(s16 flags) {
    u8 *slot = (u8 *)&D_00122258.slots[D_00122258.unk1598];
    if ((D_00122258.unk10EE == 0 && slot[3]) || (D_00122258.unk10EE == 1 && (slot[3] & 0xF) && (slot[3] & 0xF0))) {
        func_000C2EA4(0);
        D_00122258.unk10EE = D_00122258.unk10EE + 1;
        flags |= 0x10;
        goto end;
    }
    D_00122258.unk15A6 = 0;
    if (D_00122258.unk296 == -1 && D_00122258.unk1598 == 0) {
        if ((s16)(D_00122258.unk15A6 = func_000C13E4()) == -1) {
            flags = 0;
            D_00122258.unk24D8 = 0;
            D_00122258.unk3E84 = D_00122258.unk15A8;
            goto end;
        }
    }
    if (D_00122258.unk24DC > 0) {
        func_000C2EA4(1);
    }
    if (D_00122258.unk24DC < D_00122258.unk24DE) {
        func_000C318C();
        D_00122258.unk24DC = D_00122258.unk24DA + D_00122258.slots[0].unk02;
        D_00122258.unk10E8 = 0;
        D_00122258.unk10EE = 0;
    }
end:
    return flags;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C2D50);
#endif

void func_000C2EA4(s16 arg0) {
    func_000C2764();
    if (arg0 == 0) {
        func_000C2EE8();
    } else {
        func_000C300C();
    }
}

#if FW_VERSION < 200
extern u8 D_000F620C[];
extern u8 D_000DB8DC[][5];
void func_000C2EE8(void) {
    u8 *slot = (u8 *)&D_00122258.slots[D_00122258.unk1598];
    if (D_00122258.unk10EE == 0) {
        s32 lo = slot[3] & 0xF;
        if (lo != 0) {
            u8 len = D_000F620C[lo - 1];
            func_000B3D88(len, D_000DB8DC[lo - 1], D_00122258.unk155A_arr);
            D_00122258.unk1558 = 0x1000;
            D_00122258.unk155A_arr[len] = 0;
            D_00122258.unk24DA += slot[5];
            D_00122258.unk119C[11] = 0x40;
            D_00122258.unk119C[8] = 5;
            return;
        }
    }
    if (slot[3] & 0xF0) {
        func_000BF800((s32)slot);
        func_000B3C80(D_00122258.unk155A_arr, D_00122258.unk4138_arr);
        D_00122258.unk1558 = D_00122258.unk4176;
        D_00122258.unk24DA += slot[4];
        D_00122258.unk119C[11] = 0x80;
        D_00122258.unk119C[8] = 0x10;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C2EE8);
#endif

#if FW_VERSION < 200
void func_000C300C(void) {
    struct ImeLink *link;
    s16 i;

    func_000B3D88(sizeof(struct ImeIndexEntry), (u8 *)&D_00122258.slots[D_00122258.unk1598], D_00122258.unk119C);
    i = D_00122258.unk1598 * 15;
    link = &D_00122258.links[i];
    while (link->unk00 != 0) {
        if (D_00122258.unk11A0 == link->unk04_w) {
            if (link->unk0C & 0x40) {
                if (link->unk06 > (u8)D_00122258.unk15AC) {
                    D_00122258.unk15AC = link->unk06;
                }
            } else if (link->unk06 > (u8)D_00122258.unk15AA) {
                D_00122258.unk15AA = link->unk06;
            }
        }
        i++;
        link = &D_00122258.links[i];
    }
    D_00122258.unk24DA += D_00122258.unk119E - D_00122258.unk11A1 - D_00122258.unk11A0_b;
    func_000C311C();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C300C);
#endif

#if FW_VERSION < 200
void func_000C311C(void) {
    switch (D_00122258.unk1598) {
    case 0:
        D_00122258.unk1558 = D_00122258.unk110;
        func_000B3C80((s32)&D_00122258.unk155A, (s32)((const u8 *)&D_00122258 + 0x128));
        break;
    case 1:
        D_00122258.unk1558 = D_00122258.unk114;
        func_000B3C80((s32)&D_00122258.unk155A, (s32)((const u8 *)&D_00122258 + 0x1A2));
        break;
    case 2:
        D_00122258.unk1558 = D_00122258.unk118;
        func_000B3C80((s32)&D_00122258.unk155A, (s32)((const u8 *)&D_00122258 + 0x21C));
        break;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C311C);
#endif

#if FW_VERSION < 200
void func_000C318C(void) {
    s32 r = func_000BE48C(D_00122258.unk1598);
    func_000C27A4();
    func_000C3204();
    if (D_00122258.unk296 == -1) {
        if (D_00122258.unk15A6 > 0) {
            func_000C2310();
        }
    } else {
        func_000C1D08(r);
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C318C);
#endif

#if FW_VERSION < 200
void func_000C3204(void) {
    s16 i;

    switch (D_00122258.unk1598) {
        case 0:
            D_00122258.unk10E8 = 1;
            break;
        case 1:
            D_00122258.unk10E8 = 2;
            D_00122258.unk296 = D_00122258.unk298;
            D_00122258.unk112 = D_00122258.unk116;
            func_000B3C80(D_00122258.unk165, D_00122258.unk1DF);
            func_000B3E04(&D_00122258.unk11C[4], D_00122258.unk11C);
            for (i = 0; D_00122258.unk2BC[i] != 0xFF; i++) {
                D_00122258.unk29C[i] = D_00122258.unk2BC[i];
            }
            D_00122258.unk29C[i] = -1;
            break;
        case 2:
            D_00122258.unk10E8 = 3;
            D_00122258.unk296 = D_00122258.unk29A;
            D_00122258.unk112 = D_00122258.unk11A;
            func_000B3C80(D_00122258.unk165, D_00122258.unk259);
            func_000B3E04(&D_00122258.unk11C[8], D_00122258.unk11C);
            for (i = 0; D_00122258.unk2DC[i] != 0xFF; i++) {
                D_00122258.unk29C[i] = D_00122258.unk2DC[i];
            }
            D_00122258.unk29C[i] = -1;
            break;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C3204);
#endif

#if FW_VERSION < 200
void func_000C3340(void) {
    s16 a;
    s16 b;
    s16 c;
    s16 tie;
    s16 top;
    s16 pos;

    a = D_00122258.slots[0].unk02;
    b = D_00122258.slots[1].unk02;
    c = D_00122258.slots[2].unk02;
    if (D_00122258.unk296 != -1) {
        a += D_00122258.index[D_00122258.unk296].unk02;
    }
    if (D_00122258.unk298 != -1) {
        b += D_00122258.index[D_00122258.unk298].unk02;
    }
    if (D_00122258.unk29A != -1) {
        c += D_00122258.index[D_00122258.unk29A].unk02;
    }
    if (D_00122258.slots[0].unk03 != 0 && a == b && D_00122258.unk296 != -1 && D_00122258.slots[0].unk05[0] + D_00122258.slots[0].unk04 == D_00122258.slots[1].unk02) {
        a--;
    }
    if (a == b && a == c) {
        tie = 1;
    } else if (a == b && a > c) {
        tie = 2;
    } else if (a == c && a > b) {
        tie = 3;
    } else if (b == c && b > a) {
        tie = 4;
    } else {
        tie = 5;
    }
    if (tie != 5) {
        if (D_00122258.unk296 != -1 && tie != 4) {
            a = func_000C3BEC(0);
        }
        if (D_00122258.unk298 != -1 && tie != 3) {
            b = func_000C3BEC(1);
        }
        if (D_00122258.unk29A != -1 && tie != 2) {
            c = func_000C3BEC(2);
        }
    }
    if (a == b && D_00122258.unk296 != -1 && D_00122258.unk298 != -1 &&
        (s16)(D_00122258.slots[0].unk05[1] + D_00122258.index[D_00122258.unk296].unk05[1]) >
        (s16)(D_00122258.slots[1].unk05[1] + D_00122258.index[D_00122258.unk298].unk05[1])) {
        a++;
    }
    if (a == b && D_00122258.slots[0].unk03 != 0 && D_00122258.slots[1].unk03 != 0 && D_00122258.slots[0].unk05[1] > D_00122258.slots[1].unk07) {
        a++;
    }
    if (tie == 1) {
        if (D_00122258.unk296 == -1) {
            c = -1;
            b = -1;
        } else if ((D_00122258.unk11C[0] & 4) && (D_00122258.unk11C[4] & 4)) {
            c = -1;
            a = -1;
        } else if ((D_00122258.unk11C[0] & 8) && (D_00122258.unk11C[4] & 8)) {
            c = -1;
            b = -1;
        } else if ((D_00122258.unk11C[0] & 4) && (D_00122258.unk11C[8] & 4)) {
            b = -1;
            a = -1;
        } else if ((D_00122258.unk11C[0] & 8) && (D_00122258.unk11C[8] & 8)) {
            b = -1;
            c = -1;
        } else if ((D_00122258.unk11C[4] & 4) && (D_00122258.unk11C[8] & 4)) {
            a = -1;
            b = -1;
        } else if ((D_00122258.unk11C[4] & 8) && (D_00122258.unk11C[8] & 8)) {
            a = -1;
            c = -1;
        } else if (func_000B3C58(D_00122258.unk128) >= 5 && func_000B3C58(D_00122258.unk21C) == 4 &&
                   func_000B3C58(D_00122258.unk259) == 4 && D_00122258.slots[2].unk19[0] == 0) {
            if ((c >= 2 || b >= 2 || a < 10) && (c >= 2 || b < 10 || a >= 2)) {
                b = -1;
                a = -1;
            }
        }
    } else if (tie == 2) {
        c = -1;
        if (D_00122258.unk296 != -1 && D_00122258.unk298 != -1 && (D_00122258.unk11C[0] & 4) && (D_00122258.unk11C[4] & 4)) {
            a = -1;
        } else if (D_00122258.unk296 == -1 || (D_00122258.unk296 != -1 && D_00122258.unk298 != -1 && (D_00122258.unk11C[0] & 8) && (D_00122258.unk11C[4] & 8))) {
            b = -1;
        } else if (D_00122258.unk296 != -1 && D_00122258.unk298 == -1) {
            a = -1;
        } else if (a == 0x15 && b == 0xD && D_00122258.slots[0].unk08 == 7) {
            a = -1;
        }
    } else if (tie == 3) {
        b = -1;
        if (D_00122258.unk296 != -1 && D_00122258.unk29A != -1 && (D_00122258.unk11C[0] & 4) && (D_00122258.unk11C[8] & 4)) {
            a = -1;
        } else if (D_00122258.unk296 == -1 || (D_00122258.unk296 != -1 && D_00122258.unk29A != -1 && (D_00122258.unk11C[0] & 8) && (D_00122258.unk11C[8] & 8))) {
            c = -1;
        } else if (D_00122258.unk296 != -1 && D_00122258.unk29A == -1) {
            a = -1;
        }
    } else if (tie == 4) {
        a = -1;
        if (D_00122258.unk298 != -1 && D_00122258.unk29A != -1 && (D_00122258.unk11C[4] & 4) && (D_00122258.unk11C[8] & 4)) {
            b = -1;
        } else if (D_00122258.unk298 == -1 || (D_00122258.unk298 != -1 && D_00122258.unk29A != -1 && (D_00122258.unk11C[4] & 8) && (D_00122258.unk11C[8] & 8))) {
            c = -1;
        } else if (D_00122258.unk298 != -1 && D_00122258.unk29A == -1) {
            b = -1;
        }
    } else if (tie == 5 && D_00122258.unk296 != -1 && D_00122258.unk298 != -1) {
        pos = D_00122258.unk24DA + D_00122258.slots[0].unk02;
        if (a - b == 1 && (D_00122258.slots[0].unk0C[2] & 8) && D_00122258.slots[0].unk05[1] >= 2 && D_00122258.slots[0].unk02 - D_00122258.slots[0].unk05[1] == 2 &&
            D_00122258.unk3D54[pos - 2] == 0xC9 && D_00122258.unk3D54[pos - 1] == 0xC6 &&
            D_00122258.index[D_00122258.unk296].unk02 == 3 &&
            D_00122258.unk3D54[pos] == 0xCE && D_00122258.unk3D54[pos + 1] == 0xDD && D_00122258.unk3D54[pos + 2] == 0xB9) {
            b = a;
        } else if (a - b < 3 && (D_00122258.slots[0].unk0C[2] & 8) && D_00122258.slots[0].unk05[1] >= 2 && D_00122258.slots[0].unk02 - D_00122258.slots[0].unk05[1] == 2 &&
                   D_00122258.unk3D54[pos - 2] == 0xC6 && D_00122258.unk3D54[pos - 1] == 0xCA &&
                   D_00122258.index[D_00122258.unk296].unk05[1] == 5 &&
                   D_00122258.unk3D54[pos] == 0xC5 && D_00122258.unk3D54[pos + 1] == 0xB6 && D_00122258.unk3D54[pos + 2] == 0xDE &&
                   D_00122258.unk3D54[pos + 3] == 0xBB && D_00122258.unk3D54[pos + 4] == 0xB7) {
            b = a;
        }
    }
    top = a > b ? a : b;
    top = top > c ? top : c;
    if ((a == 0 && b == 0 && c == 0) || (a == 0x19 && b == 0x19)) {
        D_00122258.unk1598 = 0;
    } else if (c == top) {
        D_00122258.unk1598 = 2;
    } else if (b == top) {
        D_00122258.unk1598 = 1;
    } else {
        D_00122258.unk1598 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C3340);
#endif

#if FW_VERSION < 200
s16 func_000C3BEC(s16 n) {
    s16 score;
    s16 kind;
    s16 marks;
    s16 len1;
    s16 len2;
    s16 pos;
    u8 *flags;
    u8 *attr;
    struct ImeIndexEntry *entry;
    struct ImeIndexEntry *slot;

    marks = 0;
    flags = 0;
    len1 = 0;
    len2 = 0;
    switch (n) {
        case 0:
            flags = D_00122258.unk11C;
            D_00122258.unk10EA = D_00122258.unk296;
            len1 = func_000B3C58(D_00122258.unk128);
            len2 = func_000B3C58(D_00122258.unk165);
            if ((D_00122258.unk110) & 0x4000) {
                marks++;
            }
            if ((D_00122258.unk112) & 0x4000) {
                marks++;
            }
            break;
        case 1:
            flags = &D_00122258.unk11C[4];
            D_00122258.unk10EA = D_00122258.unk298;
            len1 = func_000B3C58(D_00122258.unk1A2);
            len2 = func_000B3C58(D_00122258.unk1DF);
            if ((D_00122258.unk114) & 0x4000) {
                marks++;
            }
            if ((D_00122258.unk116) & 0x4000) {
                marks++;
            }
            break;
        case 2:
            flags = &D_00122258.unk11C[8];
            D_00122258.unk10EA = D_00122258.unk29A;
            len1 = func_000B3C58(D_00122258.unk21C);
            len2 = func_000B3C58(D_00122258.unk259);
            if ((D_00122258.unk118) & 0x4000) {
                marks++;
            }
            if ((D_00122258.unk11A) & 0x4000) {
                marks++;
            }
            break;
    }
    entry = &D_00122258.index[D_00122258.unk10EA];
    slot = &D_00122258.slots[n];
    attr = slot->unk0C;
    kind = slot->unk08;
    pos = D_00122258.unk24DA + *(&slot->unk02);
    if (flags[2] & 2) {
        entry->unk01 = 0x20;
    }
    if (kind == 0x10 && (flags[2] & 4)) {
        score = 0x19;
    } else if (kind == 8 && (flags[2] & 0xC)) {
        if (slot->unk19[1] != 0) {
            score = 3;
        } else if ((s16)(slot->unk02 - slot->unk07) >= 3) {
            score = 0xB;
        } else {
            score = 0xD;
        }
    } else if ((slot->unk0C[2] & 2) && slot->unk19[0] == 0 && !(slot->unk0C[1] & 0x60)) {
        score = 0xE;
    } else if ((kind == 2 || kind == 3 || kind == 9) && flags[3] != 0) {
        if ((flags[3] & 8) && len2 == 2) {
            score = 2;
        } else if (slot->unk0C[2] & 2) {
            score = 0xE;
        } else {
            score = 0xA;
        }
    } else if ((kind == 6 || kind == 0x16) && (flags[2] & 0xD) && len2 < 6) {
        score = 0x14;
    } else if (kind == 4 && entry->unk03 == 0 && ((flags[0] & 1) || ((flags[1] & 8) && (flags[2] & 1)))) {
        score = 0x15;
    } else if (kind == 5 && (flags[2] & 0xD)) {
        score = 8;
    } else if ((kind == 4 || kind == 0x14 || kind == 0x10) && (flags[2] & 0xD)) {
        if (n > 0 && func_000B3C58(D_00122258.unk128) == 6 && len1 == 4 && D_00122258.slots[0].unk08 == 4 && (D_00122258.slots[0].unk0C[1] & 0x60)) {
            score = 0x15;
        } else if (len1 == 4 && len2 == 2) {
            score = 5;
        } else {
            score = 0xB;
        }
    } else if (kind == 7 && flags[2] != 0x20 && flags[2] != 1 && (len2 >= 3 || entry->unk02 != entry->unk05[1])) {
        score = 0x15;
    } else if (kind == 1) {
        score = 0xC;
    } else if (kind != 8 && kind != 3 && (flags[2] & 0xD)) {
        if (slot->unk02 - slot->unk05[1] == 1 && D_00122258.unk3D54[pos - 1] == 0xC4 && D_00122258.unk3D54[pos] == 0xB6 && D_00122258.unk3D54[pos + 1] != 0xDE) {
            score = 3;
        } else {
            score = 2;
        }
    } else if ((kind == 4 || kind == 0x14) && (flags[3] & 8)) {
        if (D_00122258.unk3D54[pos] == 0xD3) {
            score = 2;
        } else {
            score = 5;
        }
    } else {
        score = 3;
    }
    if (len1 < 3 && slot->unk02 == slot->unk05[1] && score != 0x15) {
        score--;
    }
    if (n == 0 && len2 == 2 && marks == 0 && score < 0xD && entry->unk02 == entry->unk05[1] &&
        !(flags[2] & 1) && D_00122258.unk298 != -1 && D_00122258.index[D_00122258.unk298].unk03 == 0) {
        score -= 10;
    }
    if (slot->unk03 != 0 || entry->unk03 != 0) {
        if (slot->unk03 != 0 && entry->unk03 != 0) {
            score = 0;
        } else if ((slot->unk03 & 0xF0) || (entry->unk03 & 0xF0)) {
            score = 1;
        } else {
            score -= 5;
        }
        if (entry->unk03 != 0) {
            flags[0] &= ~0xC;
        }
        marks = 0;
    }
    if (marks == 0 && entry->unk03 == 0 && (flags[2] & 1) && !(flags[1] & 8)) {
        score = 0;
    }
    if (n == 1 && D_00122258.unk3D54[pos] == 0xC6 && D_00122258.unk3D54[pos + 1] == 0xC1 &&
        D_00122258.unk3D54[pos + 2] == 0xAE && D_00122258.unk3D54[pos + 3] == 0xB3) {
        score = 1;
    }
    if (marks == 0 && score > 0 && entry->unk02 - entry->unk05[1] >= 2 && (flags[2] & 9) &&
        D_00122258.unk3D54[pos + entry->unk05[1]] == 0xAF &&
        D_00122258.unk3D54[pos + entry->unk05[1] + 1] == 0xC3) {
        score = 1;
    }
    if (marks == 0 && score > 0 && entry->unk02 - entry->unk05[1] >= 3 && (flags[3] & 0x60) &&
        D_00122258.unk3D54[pos + entry->unk05[1] + 1] == 0xAF &&
        D_00122258.unk3D54[pos + entry->unk05[1] + 2] == 0xB6) {
        score = 1;
    }
    if (marks != 0) {
        score += marks * 10;
    }
    if ((flags[2] & 0x20) || kind == 0x20) {
        score--;
    }
    if (slot->unk02 - slot->unk07 == 1 && D_00122258.unk3D54[pos - 1] == 0xB6) {
        score -= 2;
    }
    if (flags[0] & 0x20) {
        score -= 10;
    } else if ((attr[0] & 0x20) && slot->unk19[0] == 0 && flags[3] != 0) {
        score += 10;
    }
    if (score < 0) {
        score = 0;
    }
    return score;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C3BEC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000C4574(void);
void func_000C4494(void) {
    if (D_00122258.unk3D44 != 0 || func_000C4574() == 1 || D_00122258.slots[0].unk02 == D_00122258.slots[1].unk02) {
        D_00122258.slots[1].unk02 = 0;
        D_00122258.slots[2].unk02 = 0;
    }
    {
        u8 ch = 0;
        if (D_00122258.unk24DA + D_00122258.slots[0].unk02 > 0) {
            ch = D_00122258.unk3D54[D_00122258.unk24DA + D_00122258.slots[0].unk02 - 1];
        }
        if (ch == 0xA1 || ch == 0xA4 || ch == 0x2E || ch == 0x2C || ch == 0x20) {
            D_00122258.slots[1].unk02 = 0;
            D_00122258.slots[2].unk02 = 0;
        }
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C4494);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C4574);

#if FW_VERSION < 200
s32 func_000C497C(void) {
    s16 i;
    s16 len;
    s16 kind;
    s16 res;
    s16 flag;
    u8 buf[0x20];
    s16 skipZero;

    flag = 0;
    len = func_000B3C80(D_00122258.unk3F12, &D_00122258.unk4110_arr[2]);
    for (i = D_00122258.unk40F2; i <= D_00122258.unk40F4; i++) {
        if (!(D_00122258.unk3DBA[i] & 0x100)) {
            break;
        }
    }
    if (i <= D_00122258.unk40F4) {
        res = 1;
        if (D_00122258.unk40FA_nv == 1 || D_00122258.unk15B4 == 0) {
            res = func_000C4D78();
        }
        if (D_00122258.unk40FA_nv == 1 || res == -1) {
            return res;
        }
        if (D_00122258.unk15B6[0] == 0) {
            return -1;
        }
        len = func_000B3C80(D_00122258.unk3F12, D_00122258.unk15B6);
        i = len;
        flag = 1;
    }
    if (D_00122258.unk40FA_nv == 1) {
        D_00122258.unk40FE[2] |= 4;
    } else if (i - D_00122258.unk40F2 >= 0xE) {
        if (D_00122258.unk4176 != 0) {
            return -1;
        }
        kind = func_000C560C(D_00122258.unk4176, len);
        func_000C4CF0(kind, flag);
    } else {
retry:
        D_00122258.unk15B4++;
        skipZero = 0;
        if (D_00122258.unk15B4 == 1) {
            if ((flag == 0 && (s16)D_00122258.unk3F82 >= 3) || (flag == 1 && (s16)D_00122258.unk3F70 >= 3)) {
                skipZero = 1;
            }
        } else if (D_00122258.unk15B4 >= 5) {
            skipZero = 1;
        }
        len = 0;
        for (i = 0; D_00122258.unk3F12[i] != 0; i++) {
            if (len == 0 && D_00122258.unk3F12[i] == '0') {
                if (skipZero != 0) {
                    continue;
                }
            }
            buf[len++] = D_00122258.unk3F12[i];
        }
        buf[len] = 0;
        if (len == 0) {
            if (D_00122258.unk15B4 == 1 && ((flag == 0 && (s16)D_00122258.unk3F82 >= 3) || (flag == 1 && (s16)D_00122258.unk3F70 >= 3))) {
                D_00122258.unk4176 = 0;
                goto retry;
            }
            return -1;
        }
        func_000B3C80(D_00122258.unk3F12, buf);
        if (D_00122258.unk15B4 == 1) {
            if (flag != 0) {
                kind = func_000C560C(D_00122258.unk3F70, len);
                D_00122258.unk4176 = D_00122258.unk3F70;
            } else {
                kind = func_000C560C(D_00122258.unk3F82, len);
                D_00122258.unk4176 = D_00122258.unk3F82;
            }
        } else {
            if ((flag == 0 && D_00122258.unk4176 == (s16)(D_00122258.unk3F82 + 1)) ||
                (flag == 1 && (s16)D_00122258.unk3F70 + 1 == D_00122258.unk4176)) {
                if (D_00122258.unk15B4 == 2) {
                    D_00122258.unk4176 = 0;
                }
            }
            if (D_00122258.unk4176 >= 7) {
                D_00122258.unk15B4 = 0;
                return -1;
            }
            kind = func_000C560C(D_00122258.unk4176, len);
        }
        func_000C4CF0(kind, flag);
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C497C);
#endif

#if FW_VERSION < 200
void func_000C4CF0(s16 len, s16 flag) {
    func_000B3D88(len, D_00122258.unk3F32, D_00122258.unk4138_arr);
    D_00122258.unk4138_arr[len] = 0;
    D_00122258.unk417C_nv = len;
    D_00122258.unk410C_nv = 0x80;
    D_00122258.unk410E = 4;
    D_00122258.unk4176 |= 0x2000;
    if (flag) {
        D_00122258.unk4176 |= 0x800;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C4CF0);
#endif

#if FW_VERSION < 200
s16 func_000C4D78(void) {
    s16 i;
    s16 j;
    s16 found;
    s16 overflow;
    s16 len;
    s16 best;
    s16 cmp;
    s16 digit;
    s32 value;
    s16 prev;
    s16 count;
    s16 units[0x18];
    u8 num[0x20];
    u8 text[0x20];
    digit = 0;
    prev = 0;
    count = 0;
    overflow = -1;
    found = -1;
    func_000B3D68(D_00122258.unk15B6, 0x11);
    func_000B3D68(num, 0x11);
    func_000B3D68((u8 *)units, 0x22);
    for (i = 0; D_00122258.unk4110_arr[i + 2] != 0; i++) {
        if (i != 0 && found == -1) {
            break;
        }
        if (found != 0) {
            found = -1;
        }
        len = 0;
        best = 0;
        for (j = 0; j < 0x1D; j++) {
            len = func_000B3C58(D_000DE928[j]);
            func_000B3D88(len, &D_00122258.unk4110_arr[i + 2], text);
            text[len] = 0;
            cmp = func_000B3EF0(text, D_000DE928[j]);
            if (cmp == 0) {
                found = cmp;
                best = func_000B3C58(text);
            } else if (cmp == 1 && len >= best) {
                break;
            }
        }
        if (j != 0x1D) {
            prev = count > 0 ? units[count - 1] : 0;
            if (func_000C540C(count, prev, j) != 0) {
                return found;
            }
            found = 1;
            i = i + len - 1;
            units[count++] = j;
            if (func_000C5588(j) != 0) {
                func_000B3D68(num, 0xD);
                num[0xC] = D_000DE8EC[j];
            } else if (count != 0 && func_000C5588(prev) == 0 && func_000C5588(j) == 0 &&
                       D_000DE8EC[prev] > (value = D_000DE8EC[j])) {
                func_000B3D68(num, 0xD);
                digit = value;
                num[0xC - digit] = 1;
                func_000C5164(D_00122258.unk15B6, num);
            } else {
                digit = D_000DE8EC[j];
                cmp = func_000C512C(num);
                if (cmp == -1) {
                    num[0xC - digit] = 1;
                } else if (cmp - digit >= 0) {
                    func_000B3D88((s16)(0xD - cmp), num + cmp, num + (cmp - digit));
                    func_000B3D68(num - digit + 0xD, digit);
                }
                if (func_000C51A0(cmp, digit) == -1) {
                    overflow = 1;
                }
                func_000C5164(D_00122258.unk15B6, num);
            }
        }
    }
    if (D_00122258.unk40FA_nv == 1) {
        if (found == 1) {
            D_00122258.unk40FE[2] |= 4;
        }
        return found;
    }
    if (found == 1) {
        if (overflow == 1) {
            func_000B3D68(D_00122258.unk15B6, 0xD);
        } else {
            func_000C52DC(num);
        }
        return 1;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C4D78);
#endif

#if FW_VERSION < 200
s16 func_000C512C(const u8 *p) {
    s16 i;
    for (i = 0; i < 13; i++) {
        if (p[i] != 0) {
            return i;
        }
    }
    return -1;
}

void func_000C5164(u8 *dst, const u8 *src) {
    s16 i;
    for (i = 0; i < 13; i++) {
        if (dst[i] == 0) {
            dst[i] += src[i];
        }
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C512C);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5164);
#endif

#if FW_VERSION < 200
s32 func_000C51A0(s16 a0, s16 a1) {
    s32 diff = a0 - a1;
    if (diff >= 0 && D_00122258.unk15B6[diff] != 0) {
        return -1;
    }
    s16 i = (diff < 0) ? 0 : diff;
    for (; i < 0xD; i++) {
        if (D_00122258.unk15B6[i] != 0) {
            if (i < a1) {
                return -1;
            }
            if (0xC - i >= a1) {
                return -1;
            }
            if (a1 == 2 || a1 == 3) {
                return -1;
            }
            if (a1 == 8 && i < 9) {
                return -1;
            }
            u8 buf[0x20];
            func_000B3D68(buf, 0xD);
            ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(0xD - i, &D_00122258.unk15B6[i], &buf[i - a1]);
            func_000B3D68(&D_00122258.unk15B6[i], 0xD - i);
            func_000C5164(D_00122258.unk15B6, buf);
            return 0;
        }
    }
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C51A0);
#endif

#if FW_VERSION < 200
void func_000C52DC(const u8 *a0) {
    s16 i;
    for (i = 0; i < 0xD; i++) {
        if (a0[i] != 0) {
            break;
        }
    }
    if (i < 0xD) {
        func_000C5164(D_00122258.unk15B6, a0);
    }
    for (i = 0; i < 0xD; i++) {
        D_00122258.unk15B6[i] += 0x30;
    }
    for (i = 0; i < 0xD; i++) {
        if (D_00122258.unk15B6[i] >= 0x31) {
            break;
        }
    }
    s16 j;
    for (j = 0; j < 0xD; j++) {
        if (D_00122258.unk15B6[j] >= 0x3A) {
            D_00122258.unk15B6[j] -= 0xA;
        }
    }
    ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(0xD - i, &D_00122258.unk15B6[i], D_00122258.unk15B6);
    D_00122258.unk15B6[0xD - i] = 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C52DC);
#endif

#if FW_VERSION < 200
s16 func_000C540C(s16 arg0, s16 left, s16 right) {
    s16 ret = 0;

    if (arg0 != 0) {
        if (func_000C5588(left) != 0 && func_000C5588(right) != 0) {
            ret = 1;
        } else if (left == right && func_000C5588(right) == 0) {
            ret = 1;
        } else if ((right == 0x16 || right == 0x19) && left != 5) {
            ret = 1;
        } else if (right == 0x17 && (left != 0xA && left != 0xE)) {
            ret = 1;
        } else if (right < 2) {
            ret = 1;
        } else if ((right == 0x18 || right == 0x19) && func_000C5588(left) == 0 && left < 0x18) {
            ret = 1;
        } else if (left == 0x12 || left == 0x14) {
            ret = 1;
        }
    } else if (right == 8 || right == 0x11 || right == 0x13 || right == 0 || right == 1 || right >= 0x19) {
        ret = 1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C540C);
#endif

#if FW_VERSION < 200
s32 func_000C5588(s16 a0) {
    if ((a0 < 0x12 && a0 != 6) || a0 == 0x13) {
        return 1;
    }
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5588);
#endif

#if FW_VERSION < 200
s16 func_000C55C0(void) {
    D_00122258.unk15B0 = func_000B43FC(1, (s32)D_00122258.unk3F12, D_00122258.unk15B2, (s32)D_00122258.unk3F32);
    D_00122258.unk3F32[D_00122258.unk15B0] = 0;
    return D_00122258.unk15B0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C55C0);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB8A0);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB8A8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB8DC);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000F620C);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB920);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000F6250);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB964);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB988);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB994);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB99C);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB9B0);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB9C0);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000F62C4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB9D4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB9F4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DBBE8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DBDDC);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DC1C4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000F7A58);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DE3C4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DE8B8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DE8C0);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000F91C0);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DE8D0);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000F91DC);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DE8EC);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DE928);

#if FW_VERSION < 200
void func_000C5B38(void);
void func_000C592C(void);
void func_000C5A70(void);
void func_000C5B90(s16);
s16 func_000C560C(s16 mode, s16 len) {
    s32 m = mode;
    D_00122258.unk15B2 = len;
    D_00122258.unk15B0 = 0;
    switch (m) {
    case 0:
        func_000C55C0();
        break;
    case 1:
        D_00122258.unk15B0 = D_00122258.unk15B2;
        func_000B3D88(D_00122258.unk15B2, D_00122258.unk3F12, D_00122258.unk3F32);
        D_00122258.unk3F12[D_00122258.unk15B0 + 0x20] = 0;
        break;
    case 2:
        func_000C5B38();
        break;
    case 3:
        func_000C592C();
        break;
    case 4:
        func_000C5A70();
        break;
    case 5:
        func_000C5B90(0);
        break;
    case 6:
        func_000C5B90(1);
        break;
    }
    return D_00122258.unk15B0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C560C);
#endif

#if FW_VERSION < 200
extern const u16 D_000DE8D0[];
void func_000C56F0(void) {
    u8 c = D_00122258.unk3F12[D_00122258.unk15AE];
    *(u16 *)&D_00122258.unk3F32[D_00122258.unk15B0] = D_000DE8D0[c - 0x30];
    D_00122258.unk15B0 += 2;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C56F0);
#endif

#if FW_VERSION < 200
extern u16 D_000F91DC[];
void func_000C5734(void) {
    s32 c = D_00122258.unk3F12[D_00122258.unk15AE];
    if (c < 0x34) {
        *(u16 *)&D_00122258.unk3F32[D_00122258.unk15B0] = D_000F91DC[c - 0x31];
        D_00122258.unk15B0 += 2;
    } else {
        func_000C56F0();
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5734);
#endif

#if FW_VERSION < 200
void func_000C57A0(void) {
    u32 idx = (u32)((u16) D_00122258.unk15B2 - (u16) D_00122258.unk15AE - 1) & 3;
    if (idx != 0) {
        *(u16 *)((u8 *) &D_00122258 + D_00122258.unk15B0 + 0x3F32) = D_000DE8B8[idx];
        D_00122258.unk15B0 += 2;
    } else {
        func_000C5880();
    }
}

void func_000C5810(void) {
    u32 idx = (u32)((u16) D_00122258.unk15B2 - (u16) D_00122258.unk15AE - 1) & 3;
    if (idx != 0) {
        *(u16 *)((u8 *) &D_00122258 + D_00122258.unk15B0 + 0x3F32) = D_000DE8C0[idx];
        D_00122258.unk15B0 += 2;
    } else {
        func_000C5880();
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C57A0);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5810);
#endif

#if FW_VERSION < 201
extern u16 D_000F91C0[];
void func_000C5880(void) {
    s16 idx = D_00122258.unk15B0;
    u8 b1 = D_00122258.unk3F12[0x1F + idx];
    u8 b0 = D_00122258.unk3F12[0x1E + idx];
    if ((b1 != 0xAD || b0 != 0x89) && (b1 != 0x9B || b0 != 0x92)) {
        s16 diff = D_00122258.unk15B2 - D_00122258.unk15AE - 1;
        if (diff != 0 && (diff & 3) == 0) {
            *(u16 *)&D_00122258.unk3F32[idx] = D_000F91C0[diff / 4];
            D_00122258.unk15B0 += 2;
        }
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5880);
#endif

#if FW_VERSION < 200
void func_000C57A0(void);
void func_000C592C(void) {
    D_00122258.unk15AE = 0;
    while (D_00122258.unk15AE < D_00122258.unk15B2) {
        u8 c = D_00122258.unk3F12[D_00122258.unk15AE];
        s16 rem = (D_00122258.unk15B2 - D_00122258.unk15AE - 1) & 3;
        if (c != 0x30 && c != 0x31) {
            func_000C56F0();
        } else if (c == 0x31) {
            if (rem == 0 || (rem == 3 && D_00122258.unk4110_arr[2] == 0xB2)) {
                D_00122258.unk3F12[D_00122258.unk15B0 + 0x20] = 0x88;
                D_00122258.unk3F12[D_00122258.unk15B0 + 0x21] = 0xEA;
                D_00122258.unk15B0 += 2;
            }
        }
        if (rem == 0 || c != 0x30) {
            func_000C57A0();
        }
        D_00122258.unk15AE++;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C592C);
#endif

#if FW_VERSION < 200
void func_000C5810(void);
void func_000C5A70(void) {
    D_00122258.unk15AE = 0;
    while (D_00122258.unk15AE < D_00122258.unk15B2) {
        u8 c = D_00122258.unk3F12[D_00122258.unk15AE];
        if (c != 0x30) {
            func_000C5734();
        }
        if (((D_00122258.unk15B2 - D_00122258.unk15AE - 1) & 3) == 0 || c != 0x30) {
            func_000C5810();
        }
        D_00122258.unk15AE++;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5A70);
#endif

#if FW_VERSION < 200
void func_000C5B38(void) {
    for (D_00122258.unk15AE = 0; D_00122258.unk15AE < D_00122258.unk15B2; D_00122258.unk15AE++) {
        func_000C56F0();
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5B38);
#endif

#if FW_VERSION < 200
void func_000C5B90(s16 a0) {
    u8 buf[0x20];
    if (D_00122258.unk15B2 >= 4) {
        s16 n = D_00122258.unk15B2 % 3;
        s16 dst;
        for (dst = 0; dst < n; dst++) {
            buf[dst] = D_00122258.unk3F12[dst];
        }
        n = D_00122258.unk15B2 / 3;
        s16 src = dst;
        while (n > 0) {
            if (dst != 0) {
                buf[dst++] = ',';
            }
            s16 j;
            for (j = 0; j < 3; j++) {
                buf[dst++] = D_00122258.unk3F12[src++];
            }
            n--;
        }
        buf[dst] = 0;
        func_000B3C80(D_00122258.unk3F12, buf);
        D_00122258.unk15B2 = dst;
    }
    if (a0 != 0) {
        D_00122258.unk15B0 = D_00122258.unk15B2;
        func_000B3D88(D_00122258.unk15B2, D_00122258.unk3F12, D_00122258.unk3F32);
    } else {
        D_00122258.unk15B0 = func_000C55C0();
    }
    D_00122258.unk3F12[D_00122258.unk15B0 + 0x20] = 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5B90);
#endif

#if FW_VERSION < 200
s32 func_000C5D98(u16);
void func_000C5FAC(void);
void func_000AD548(void);
void func_000C5D2C(void) {
    D_00122258.unk1A84 = 0;
    ((u8 *)&D_00122258.unk18FA)[2] = ((u8 *)&D_00122258.unk41E6)[2];
    *(s16 *)((u8 *)D_00122258.unk1ABC + 0x3C) = 0;
    if (func_000C5D98(D_00122258.unk191C) != -1) {
        *(s16 *)((u8 *)D_00122258.unk1ABC + 0x3E) = 0;
        func_000C5FAC();
        func_000AD548();
    }
    ((u8 *)&D_00122258.unk41E6)[2] = ((u8 *)&D_00122258.unk18FA)[2];
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5D2C);
#endif

#if FW_VERSION < 200
void func_000C694C(void);
void func_000C65B8(void);
void func_000C66B8(void);
void func_000C60B8(void);
void func_000C6728(void);
void func_000C6798(void);
void func_000C6578(void);
void func_000C6308(void);
void func_000C6538(void);
void func_000C6260(void);
void func_000C6388(void);
void func_000C60CC(void);
void func_000C6854(void);
void func_000C6124(void);
void func_000C61B4(void);
void func_000C64D0(void);
void func_000C67FC(void);
void func_000C6620(void);
s32 func_000C5D98(u16 a0) {
    D_00122258.unk1ABC->unk08 = 0;
    if (a0 == 0x109) {
        func_000C694C();
    } else {
        void (*fn)(void);
        switch (a0) {
        case 0x05: fn = func_000C6728; break;
        case 0x10: fn = func_000C60B8; break;
        case 0x11: fn = func_000C6798; break;
        case 0x14: fn = func_000C66B8; break;
        case 0x15: fn = func_000C6308; break;
        case 0x17: fn = func_000C6578; break;
        case 0x18: fn = func_000C6538; break;
        case 0x1A: fn = func_000C6260; break;
        case 0x1B: fn = func_000C65B8; break;
        case 0xFF: fn = func_000C6854; break;
        case 0x101: fn = func_000C60CC; break;
        case 0x102: fn = func_000C6124; break;
        case 0x104: fn = func_000C6388; break;
        case 0x107: fn = func_000C64D0; break;
        case 0x108: fn = func_000C61B4; break;
        case 0x112: fn = func_000C67FC; break;
        case 0x113: fn = func_000C6620; break;
        default:
            D_00122258.unk1ABC->unk08 = -1;
            return -1;
        }
        fn();
    }
    return (s16)a0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5D98);
#endif

#if FW_VERSION < 200
void func_000C5FAC(void) {
    struct PafImeSub *sub = D_00122258.unk1ABC;
    *(u16 *)&sub->pad38[2] = D_00122258.unk18D6;
    *(u16 *)&sub->pad38[0] = D_00122258.unk41E6;
    if ((D_00122258.unk191C & 0x100) == 0) {
        return;
    }
    *(u16 *)&sub->pad12[6] = D_00122258.unk1A8A;
    *(void **)&D_00122258.pad1AA8[0] = &D_00122258.unk1AC0[0];
    *(void **)&D_00122258.pad1AA8[4] = &D_00122258.unk1AC0[0x68];
    if (D_00122258.unk18D6 >= 2 && (s16)sub->unk2 != 0x10D) {
        *(u16 *)&sub->pad12[0xE] = D_00122258.unk1A8C;
    }
    s16 old30 = *(s16 *)&D_00122258.unk1ABC->pad30[0];
    s16 old32 = *(s16 *)&D_00122258.unk1ABC->pad30[2];
    if (D_00122258.unk41E4 == 2 && D_00122258.unk18D6 >= 2) {
        *(s16 *)&D_00122258.unk1ABC->pad30[0] = 0;
        *(s16 *)&D_00122258.unk1ABC->pad30[2] = (D_00122258.unk18D6 == 8) ? (u16)D_00122258.unk18F6 : D_00122258.unk23F7[1];
    } else {
        *(u16 *)&D_00122258.unk1ABC->pad30[0] = *(u16 *)&D_00122258.pad1A86[0];
        *(u16 *)&D_00122258.unk1ABC->pad30[2] = *(u16 *)&D_00122258.pad1A86[2];
    }
    if (*(s16 *)&D_00122258.unk1ABC->pad30[0] != old30) {
        D_00122258.unk1A84 |= 0x200;
    }
    if (*(s16 *)&D_00122258.unk1ABC->pad30[2] != old32) {
        D_00122258.unk1A84 |= 0x400;
    }
    *(u16 *)((u8 *)D_00122258.unk1ABC + 0x3E) = D_00122258.unk1A84;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5FAC);
#endif

void func_000C60B8(void) {
    D_00123D14->unk08 = D_00123D14->unk04;
}

#if FW_VERSION < 200
s16 func_000C9BF8(void);
void func_000C60CC(void) {
    if (D_00122258.unk41E4 != 0) {
        D_00122258.unk1ABC->unk08 = 1;
        return;
    }
    if (D_00122258.unk41E6 == 0) {
        D_00122258.unk41E6 = 1;
    }
    func_000C7A70();
    func_000C9BF8();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C60CC);
#endif

#if FW_VERSION < 200
void func_000C6124(void) {
    if (D_00122258.unk1A8A != 0) {
        D_00122258.unk1A8A = 0;
        D_00122258.unk1A84 |= 0xF00;
    }
    if (D_00122258.unk41E4 != 0) {
        D_00122258.unk1ABC->unk08 = 1;
        func_000C9C54();
        func_000C62A8();
        if (D_00122258.unkA950 != 0) {
            func_000B6274((s32)D_00122258.unkA950);
        }
        /* non-volatile store to match 1.5x codegen (unk3E86 is volatile for other callers) */
        *(s16 *)&D_00122258.unk3E86 = 0;
        D_00122258.unk41E4 = 0;
    } else {
        D_00122258.unk41E4 = 0;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6124);
#endif

#if FW_VERSION < 200
void func_000C61B4(void) {
    func_000A9C20();
    func_000C62A8();
    if (D_00122258.unkA950 != 0) {
        func_000B6274((s32) D_00122258.unkA950);
    }
    if (D_00122258.unk41E6 == 1) {
        D_00122258.unk18D6 = 0;
        D_00122258.unk41E4 = 1;
        D_00122258.unk18EE = 1;
        func_000D1EA4();
        D_00122258.unk18EE = 0;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C61B4);
#endif

void func_000C622C(void) {
    D_00122258.unk3E88_nv = 0;
    D_00122258.unk3E86_nv = 0;
    D_00122258.unk3F76 = 0;
    D_00122258.unk417E_buf[0] = 0;
    func_000C62A8();
}

#if FW_VERSION < 200
void func_000C6260(void) {
    func_000C622C();
    if (D_00122258.unkA950 != 0) {
        func_000B6274((s32) D_00122258.unkA950);
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6260);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern s16 D_00128FF0;
void func_000C62A8(void) {
    D_00128FF0 = 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C62A8);
#endif

void func_000A9C20(void) {
    func_000CB60C();
}

#if FW_VERSION < 200
s32 func_000C62D0(void) {
    struct PafImeSub *p = D_00122258.unk1ABC;
    if (p->unk04 == -1) {
        p->unk08 = D_00122258.unk41E7;
        return 1;
    }
    p->unk08 = 0;
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C62D0);
#endif

#if FW_VERSION < 200
void func_000C6308(void) {
    struct PafImeSub *sub = D_00122258.unk1ABC;
    s16 v = sub->unk04;
    u8 cur = D_00122258.unk41E6;
    if (v == -1) {
        if (D_00122258.unk41E4 == 0) {
            sub->unk08 = 0;
        } else {
            sub->unk08 = cur;
        }
        return;
    }
    if (v == cur) {
        return;
    }
    if (v == 0 || v >= 3) {
        sub->unk08 = -1;
        return;
    }
    D_00122258.unk41E6 = (u8)sub->unk04;
    if (D_00122258.unk41E4 != 0) {
        func_000C9BF8();
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6308);
#endif

#if FW_VERSION < 200
s32 func_000C683C(void);
void func_000C6388(void) {
    u8 cur = D_00122258.unk18FC;
    if (cur == 1 && D_00122258.pad41F0 == 1) {
        cur = 3;
    }
    struct PafImeSub *sub = D_00122258.unk1ABC;
    if (sub->unk04 == -1) {
        sub->unk08 = cur;
        return;
    }
    if (func_000C683C() == 0) {
        D_00122258.unk1ABC->unk08 = -1;
        return;
    }
    u16 mode = D_00122258.unk1ABC->unk04;
    switch (mode) {
    case 0:
        break;
    case 1:
        D_00122258.pad41F0 = 0;
        break;
    case 2:
        break;
    case 3:
        D_00122258.pad41F0 = 1;
        mode = 1;
        break;
    default:
        D_00122258.unk1ABC->unk08 = -1;
        return;
    }
    D_00122258.unk41E8 = mode;
    D_00122258.unk18FC = mode;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6388);
#endif

#if FW_VERSION < 200
void func_000C647C(void) {
    if (((s32 (*)(u8))func_000C62D0)(D_00122258.unk41E7) == 0) {
        struct PafImeSub *sub = D_00122258.unk1ABC;
        u8 v = (u8) sub->unk04;
        if (v >= 3) {
            sub->unk08 = -1;
        } else {
            D_00122258.unk41E7 = v;
        }
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C647C);
#endif

#if FW_VERSION < 200
void func_000C64D0(void) {
    struct PafImeSub *sub = D_00122258.unk1ABC;
    sub->unk08 = 0;
    if ((u8) sub->unk04 < 2) {
        if (func_000C683C() != 0) {
            func_000C647C();
            return;
        }
        sub = D_00122258.unk1ABC;
    }
    sub->unk08 = -1;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C64D0);
#endif

#if FW_VERSION < 200
void func_000C6538(void) {
    if (((s32 (*)(u8))func_000C62D0)(D_00122258.unk1A7A) == 0) {
        D_00122258.unk1A7A = (u8)D_00122258.unk1ABC->unk04;
    }
}

void func_000C6578(void) {
    if (((s32 (*)(u8))func_000C62D0)(D_00122258.unk41F6) == 0) {
        D_00122258.unk41F6 = (u8)D_00122258.unk1ABC->unk04;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6538);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6578);
#endif

#if FW_VERSION < 200
void func_000C65B8(void) {
    struct PafImeSub *sub = D_00122258.unk1ABC;
    sub->unk0A = 0;
    if (D_00122258.unk18D6 > 0) {
        func_000B3D88(D_00122258.unk3F86, D_00122258.unk3D54, sub->unk0C);
        sub = D_00122258.unk1ABC;
        sub->unk0A = D_00122258.unk3F86;
    }
    sub->unk0C[sub->unk0A] = 0;
    D_00122258.unk1ABC->unk08 = 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C65B8);
#endif

#if FW_VERSION < 200
void func_000C6620(void) {
    struct PafImeSub *sub = D_00122258.unk1ABC;
    if (sub->unk04 == -1) {
        s16 i = 0;
        s16 cnt = 6;
        const u16 *p = D_000DEB90;
        do {
            if ((s16)*p == (s16)D_00122258.unk41EE) {
                break;
            }
            p += 2;
            i += 2;
        } while (--cnt > 0);
        D_00122258.unk1ABC->unk08 = i;
        return;
    }
    sub->unk08 = 0;
    if ((u16)(sub->unk04 - 1) >= 5) {
        sub->unk08 = -1;
        return;
    }
    D_00122258.unk41EE = D_000DEB90[sub->unk04];
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6620);
#endif

#if FW_VERSION < 200
void func_000C66B8(void) {
    if (((s32 (*)(s16))func_000C62D0)(D_00122258.unk41EC) == 0) {
        struct PafImeSub *sub = D_00122258.unk1ABC;
        if ((u16)sub->unk04 >= 2) {
            sub->unk08 = -1;
            return;
        }
        if (D_00122258.unk41E7 != 1) {
            D_00122258.unk41EA = 0;
            D_00122258.unk41EC = (u8)sub->unk04;
        }
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C66B8);
#endif

#if FW_VERSION < 200
void func_000C6728(void) {
    if (((s32 (*)(s16))func_000C62D0)(D_00122258.unk41EA) == 0) {
        struct PafImeSub *sub = D_00122258.unk1ABC;
        if ((u16) sub->unk04 >= 6) {
            sub->unk08 = -1;
        } else {
            D_00122258.unk41EA = D_000DEB90[sub->unk04];
        }
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6728);
#endif

#if FW_VERSION < 200
void func_000C6798(void) {
    if (((s32 (*)(s16))func_000C62D0)(D_00122258.unk1A82) == 0) {
        u16 v = (u16)D_00122258.unk1ABC->unk04;
        s16 sv = (s16)v;
        if (sv == 0) {
            D_00122258.unk1A82 = 0x1E;
        } else if (sv >= 0x33) {
            D_00122258.unk1A82 = 0x32;
        } else {
            D_00122258.unk1A82 = v;
        }
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6798);
#endif

#if FW_VERSION < 200
void func_000C67FC(void) {
    if (((s32 (*)(u8))func_000C62D0)(D_00122258.unk41F2) == 0) {
        D_00122258.unk41F2 = (u8)D_00122258.unk1ABC->unk04;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C67FC);
#endif

s32 func_000C683C(void) {
    return ((D_0012643C ^ 2) == 0) ? 0 : -1;
}

void func_000C6854(void) {

}

#if FW_VERSION < 200
void func_000C685C(void) {
    s16 state = D_00122258.unk41F4;

    D_00122258.unk41F4 = 0;
    if (state != 5) {
        if (D_00122258.unk41E4 <= 0) {
            func_000C6AF0();
            return;
        }
        if (state != 2) {
            if (state != 5) {
                if (state == 4) {
                    func_000CD78C();
                    D_00122258.unk1A84 |= 0x100;
                }
                func_000C6AF0();
                return;
            }
        }
    }
    if (D_00122258.unk18DC != 1) {
        D_00122258.unk18EE = 1;
        func_000D1EA4();
        D_00122258.unk1A84 |= 0x100;
        func_000C6AF0();
    } else {
        D_00122258.unk1ABC->unk2 = D_00122258.unk18D0;
        func_000C6D70();
        func_000C69CC();
        D_00122258.unk1A84 |= 0x100;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C685C);
#endif

void func_000AA284(void) {
    D_00122258.unk18D0 = D_00122258.unk1ABC->unk2;
    func_000C6D70();
    func_000C69CC();
}

#if FW_VERSION < 200
void func_000C694C(void) {
    func_000AA284();
    s16 r = D_00122258.unk1ABC->unk08;
    if (r != 0) {
        D_00122258.unk1A8E = 1;
        func_000C685C();
        struct PafImeSub *sub = D_00122258.unk1ABC;
        D_00122258.unk1A8E = 0;
        sub->unk08 = r;
        if (r == 4) {
            sub->unk08 = 3;
        } else if (r == 5) {
            sub->unk08 = 2;
        }
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C694C);
#endif

#if FW_VERSION < 200
void func_000C6A9C(void);
void func_000C6B30(void);
void func_000C6BE8(void);
void func_000C6C94(void);
void func_000C69CC(void) {
    if (D_00122258.unk1A8E == 1) {
        return;
    }
    struct PafImeSub *sub = D_00122258.unk1ABC;
    sub->unk06 = sub->unk2;
    s32 mode = (s16)D_00122258.unk41F4;
    switch (mode) {
    case 0:
    case 3:
        func_000C6A9C();
        break;
    case 1:
        func_000C6B30();
        break;
    case 2:
    case 5:
        func_000C6BE8();
        break;
    case 4:
        func_000C6C94();
        break;
    case 6: {
        s16 saved = D_00122258.unk1ABC->unk0A;
        D_00122258.unk41F4 = 4;
        func_000C6C94();
        D_00122258.unk1ABC->unk0A = saved;
        break;
    }
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C69CC);
#endif

#if FW_VERSION < 200
void func_000C6A9C(void) {
    struct PafImeSub *sub = D_00122258.unk1ABC;
    D_00122258.unk41F4 = 0;
    sub->unk10 = 0;
    if (D_00122258.unk18FA == 2) {
        D_00122258.unk18FA = 0;
        D_00122258.unk1AA4 = D_00122258.unk3D54;
        sub->unk10 = D_00122258.unk3F86;
    }
    func_000C6AF0();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6A9C);
#endif

#if FW_VERSION < 200
void func_000C6AF0(void) {
    u16 v;
    D_00122258.unk1ABC->unk08 = D_00122258.unk41F4;
    v = D_00122258.unk41F4;
    if ((s16)v != 0 && (s16)v != 5) {
        D_00122258.unk3E86 = 0;
    }
    D_00122258.unk41F4 = v & 0xFF0F;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6AF0);
#endif

#if FW_VERSION < 200
void func_000C6B30(void) {
    s16 key = D_00122258.unk18D0;
    if (key == 0x111 || key == 0x118) {
        struct PafImeSub *sub = D_00122258.unk1ABC;
        s16 ch = sub->unk04;
        if ((ch & 0xFF00) != 0) {
            sub->unk0A = 2;
            D_00122258.unk1852[0x64] = ch >> 8;
            D_00122258.unk1852[0x65] = *(u8 *)&sub->unk04;
        } else {
            sub->unk0A = 1;
            D_00122258.unk1852[0x64] = *(u8 *)&sub->unk04;
        }
    } else if ((key & 0xFF00) == 0) {
        D_00122258.unk1ABC->unk0A = 1;
        D_00122258.unk1852[0x64] = *(u8 *)&D_00122258.unk18D0;
    } else {
        D_00122258.unk1852[0x64] = 0;
        D_00122258.unk1ABC->unk0A = 0;
    }
    D_00122258.unk1AA0 = &D_00122258.unk1852[0x64];
    D_00122258.unk1ABC->unk10 = 0;
    func_000C6AF0();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6B30);
#endif

#if FW_VERSION < 200
void func_000C6D34(void);
void func_000C6BE8(void) {
    struct PafImeEngine *eng = &D_00122258;
    eng->unk1A84 &= ~0x100;
    eng->unk1ABC->unk0A = eng->unk18C4;
    if (eng->unk18C4 != 0) {
        u8 *p = eng->unk1CFC;
        u8 saved = eng->unk1CFC[eng->unk18C4];
        eng->unk1CFC[eng->unk18C4] = 0;
        func_000D24A4(p);
        eng->unk1CFC[eng->unk18C4] = saved;
        eng->unk1ABC->unk06 = eng->unk1CFC[0];
        if (p != 0) {
            eng->unk1AA0 = p;
        }
    }
    eng->unk1AA4 = &eng->unk1AC0[0xA5];
    eng->unk1ABC->unk10 = eng->unk18C6;
    ((void (*)(s16))func_000C6D34)(eng->unk18F4);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6BE8);
#endif

#if FW_VERSION < 200
void func_000C6C94(void) {
    s16 i = 0;
    s16 cnt = 0;
    D_00122258.unk1A8A = 0;
    while (i < D_00122258.unk18C4) {
        s16 c = ((s8)D_00122258.unk1CFC[i++]) << 8;
        cnt++;
        if (func_000CEB68(c) != 0) {
            i++;
        }
    }
    D_00122258.unk1ABC->unk0A = cnt;
    func_000C6AF0();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6C94);
#endif

#if FW_VERSION < 200
void func_000C6D34(void) {
    D_00122258.unk1AB0 = &D_00122258.unk165A[1];
    D_00122258.unk1AB8 = &D_00122258.unk168D[1];
    D_00122258.unk1AB4 = (u8 *)&D_00122258.unk16C0[1];
    func_000C6AF0();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6D34);
#endif

#if FW_VERSION < 200
void func_000C6D70(void) {
    D_00122258.unk41F4 = 0;
    D_00122258.unk18D0 &= ~0x4000;
    D_00122258.unk18CE = func_000C71F4(D_00122258.unk18D0);
    switch (D_00122258.unk41E4) {
        case 0:
            func_000AA78C();
            break;
        case 1:
            func_000C6E3C();
            break;
        case 2:
            func_000C6ED8();
            break;
        case 3:
            func_000C6F30();
            break;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6D70);
#endif

void func_000AA78C(void) {
    func_000C6F64();
}

void func_000C6E3C(void) {
    switch (D_00123B26) {                           /* irregular */
    default:
        func_000C6FDC();
        break;
    case -1:
        func_000AACA4();
        func_000AAB08();
        break;
    case -2:
        func_000C6F64();
        break;
    case 273:
    case 278:
    case 280:
        func_000AACA4();
        func_000AAB34();
        break;
    }
}

void func_000C6ED8(void) {
    if (D_00123B26 != -1) {
        if (D_00123B26 != -2) {
            func_000AAB34();
        } else {
            func_000AA924();
        }
    } else {
        func_000AAB08();
    }
}

void func_000C6F30(void) {
    if (func_000AAAEC() != 0) {

    } else {
        func_000C6F64();
    }
}

#if FW_VERSION < 200
void func_000C6F64(void) {
    func_000C62A8();
    s16 v = D_00122258.unk18D0;
    if (v == 0x111 || v == 0x118 || (v & 0xFF00) == 0) {
        D_00122258.unk41F4 = 1;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6F64);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C62A8(void);
void func_000AA924(void) {
    func_000C62A8();
    D_0012644C = 0;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AA924);
#endif

#if FW_VERSION < 200
s32 func_000C6FDC(void) {
    void (*fn)(void);
    if ((D_00122258.unk18CE & 0xFF) >= 0x19) return 0;
    if (((D_000DEB9C[D_00122258.unk18CE & 0xFF] >> D_00122258.unk18D6) & 1) == 0) {
        func_000C7B6C(-2);
        return 0;
    }
    switch ((s16)D_00122258.unk18CE - 0x100) {
    case 24: fn = func_000C8B04; break;
    case 17: fn = func_000C8AC0; break;
    case 0: fn = func_000C9334; break;
    case 1: fn = func_000ACED4; break;
    case 23: fn = func_000ACEF0; break;
    case 2: fn = func_000C850C; break;
    case 3: fn = func_000C863C; break;
    case 4: fn = func_000AB068; break;
    case 5: fn = func_000AB084; break;
    case 6: fn = func_000C763C; break;
    case 7: fn = func_000C84A4; break;
    case 8: fn = func_000C84E4; break;
    case 9: fn = func_000C768C; break;
    case 10: fn = func_000C76C4; break;
    case 11: fn = func_000C76FC; break;
    case 12: fn = func_000C7718; break;
    case 13: fn = func_000CE2F4; break;
    case 14: fn = func_000C79B8; break;
    case 16: fn = func_000CD78C; break;
    case 21: fn = func_000C8FAC; break;
    case 22: fn = func_000C8B48; break;
    default: return 0;
    }
    fn();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6FDC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
s32 func_000AAAEC(void) {
    return func_000C6FDC();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AAAEC);
#endif

void func_000AAB08(void) {
    func_000C735C();
    func_000C7448();
    func_000C7404();
}

void func_000AAB34(void) {
    func_000C735C();
    func_000C6FDC();
    func_000C7404();
}

#if FW_VERSION < 200
s16 func_000C71F4(s16 key) {
    s32 code = key;

    if (code & 0x100) {
        if (D_00122258.unk41E4 == 0) {
            return -2;
        }
        if (D_00122258.unk18D6 == 0) {
            if (key != 0x111 && key != 0x118) {
                if (key != 0x116) {
                    if (key != 0x110) {
                        return -2;
                    }
                }
            }
        }
        return key;
    }
    key &= 0xFF;
    if (key < 0x20) {
        return -2;
    }
    if (key >= 0x7F && key < 0xA1) {
        return -2;
    }
    if (key >= 0xE0) {
        return -2;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C71F4);
#endif

void func_000C7290(s16 arg0) {
    D_0012644C = arg0;
}

#if FW_VERSION < 200
extern s16 D_00123CE6;
void func_000C72E0(u32, u32, s16, s16, s16);
void func_000C729C(u16 c) {
    if (D_00123CE6 != 1) {
        func_000C72E0(c >> 8, c & 0xFF, 0, 2, 0);
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C729C);
#endif

#if FW_VERSION < 200
void func_000C72E0(u32 a0, u32 a1, s16 a2, s16 a3, s16 a4) {
    D_00122258.unk1CFC[a2++] = a0;
    D_00122258.unk18C6 = a4;
    D_00122258.unk1CFC[a2] = a1;
    D_00122258.unk18C4 = a3;
    D_00122258.unk18F4 = a4;
    func_000C7290(2);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C72E0);
#endif

void func_000AACA4(void) {
    func_000C7A70();
    func_000C7B20();
}

#if FW_VERSION < 200
void func_000C7A1C(void);
s32 func_000C735C(void) {
    D_00122258.unk41F4 = 0;
    if (D_00122258.unk18CE != -1 && D_00122258.unk18CE != 0x110 && D_00122258.unk18CE != 0x10D) {
        func_000C62A8();
        if (D_00122258.unk18CE != 0x108 && D_00122258.unk18CE != 0x102 && D_00122258.unk18CE != 0x103) {
            func_000B6E4C((s32)D_00122258.unkA950);
        }
    }
    D_00122258.unk1A9A = D_00122258.unk18D0;
    return ((s32 (*)(void))func_000C7A1C)();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C735C);
#endif

#if FW_VERSION < 200
void func_000C7404(void) {
    if ((u16)(D_00122258.unk41E4 - 1) < 2) {
        if (D_00122258.unk18D6 != 0) {
            D_00122258.unk41E4 = 2;
        } else {
            D_00122258.unk41E4 = 1;
        }
    }
    D_00122258.unk18D0 = D_00122258.unk1A9A;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7404);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern s16 D_00123B2E;
s32 func_000C749C(void);
void func_000C7448(void) {
    s16 v = D_00123B2E;
    if (v == 0) func_000C749C();
    else if (v == 8) ((void (*)(void)) func_000C7B6C)();
    else ((void (*)(s32)) func_000AAE94)(-2);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7448);
#endif

#if FW_VERSION < 200
s32 func_000C749C(void) {
    if ((u8) D_00122258.unk18D0 == 0x20) {
        if ((D_00122258.unk41EA & 8) || (D_00122258.unk41EE & 8)) {
            func_000C7290(1);
        } else {
            func_000C729C(0x8140);
        }
    } else {
        func_000B3D68((u8 *) D_00122258.unk3DBA, 0xC8);
        D_00122258.unk18D6 = 1;
        func_000C7B7C();
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C749C);
#endif

void func_000AAE94(void) {
    func_000C7B7C();
}

#if FW_VERSION < 200
void func_000C802C(s16);
void func_000C7620(s16);
void func_000C9B40(s16);
void func_000C7544(s16 a0) {
    D_00122258.unk1ABC->unk34 = -1;
    D_00122258.unk1A8C = 0;
    switch (D_00122258.unk18D6) {
    case 1:
        func_000C802C(a0);
        break;
    case 2:
    case 3:
    case 7:
        if (D_00122258.clauses[0].flags & 0x400) {
            func_000C9B40(a0);
        } else {
            func_000C7620(a0);
        }
        break;
    case 8:
        func_000C80F8(a0);
        break;
    default:
        func_000C9B40(a0);
        break;
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7544);
#endif

void func_000AB068(void) {
    func_000C7544(0);
}

void func_000AB084(void) {
    func_000C7544(1);
}

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C7620(s16 a0) {
    func_000C96F8(a0);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7620);
#endif

#if FW_VERSION < 200
void func_000C763C(void) {
    if (D_00122258.unk18D6 == 7 && func_000C8440(D_00122258.unk1ABC->unk04) == -1) {
        return;
    }
    func_000C8744(1);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C763C);
#endif

#if FW_VERSION < 200
void func_000C8378(s32);
void func_000C768C(void) {
    if (D_00123B2E >= 2) {
        func_000C8378(0);
    }
}

void func_000C76C4(void) {
    if (D_00123B2E >= 2) {
        func_000C8378(1);
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C768C);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C76C4);
#endif

void func_000C76FC(void) {
    func_000C9854(0);
}

void func_000C7718(void) {
    func_000C9854(1);
}

void func_000CE2F4(void) {
    struct PafImeCtx *temp_s0;

    temp_s0 = D_00123D14;
    temp_s0->unk28 = func_000C7768(temp_s0->unk2C, (s32) temp_s0->unk04);
}

#if FW_VERSION < 200
s16 func_000C7768(u8 *buf, s16 size) {
    s16 i;
    u8 *p;
    s16 len;
    s16 count;
    s16 withKey;
    s16 doneLen;
    s16 skip;
    s16 pos;

    withKey = size & 0x8000;
    size &= ~0x8000;
    doneLen = 0;
    if (buf == 0) {
        if (withKey != 0) {
            return D_00122258.segs[D_00122258.unk190C - 1].textPos + D_00122258.segs[D_00122258.unk190C - 1].len + D_00122258.unk190C * 2 +
                func_000B42AC(1, D_00122258.unk3D54, D_00122258.unk24DE, (s32)&D_00122258.unk3DBA, 0) + 1;
        } else {
            return D_00122258.segs[D_00122258.unk190C - 1].textPos + D_00122258.segs[D_00122258.unk190C - 1].len + D_00122258.unk190C;
        }
    }
    p = buf;
    count = 0;
    if (withKey != 0) {
        u16 keyLen = D_00122258.unk24DE;
        skip = 0;
        if ((s16)keyLen < 2) {
            goto copy;
        }
        skip = func_000C0C84(D_00122258.unk3D54[(s16)keyLen - 1]) != 0;
copy:
        doneLen = func_000B43FC(1, (s32)D_00122258.unk3D54, keyLen - skip, (s32)p);
        p += doneLen;
        *p++ = 0;
    }
    for (i = 0; i < D_00122258.unk190C; i++) {
        len = D_00122258.segs[i].len;
        if (size - (s16)(p - buf) <= len) {
            break;
        }
        func_000B3D88(len, &D_00122258.segText[D_00122258.segs[i].textPos], p);
        p += len;
        *p++ = 0;
        if (withKey != 0) {
            if (D_00122258.segs[i].rest == 0) {
                *p++ = doneLen;
            } else {
                pos = D_00122258.unk24DE - D_00122258.segs[i].rest;
                if (D_00122258.unk195B[pos] == 0) {
                    D_00122258.unk195B[pos] = func_000B43FC(1, (s32)D_00122258.unk3D54, pos, 0);
                }
                *p++ = D_00122258.unk195B[pos];
            }
        }
        count++;
    }
    return count;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7768);
#endif

#if FW_VERSION < 200
void func_000C95A0(void);
void func_000C79B8(void) {
    s16 v = D_00122258.unk1ABC->unk04;
    if (v == 0) {
        D_00122258.unk18D6 = 3;
        D_00122258.unk190A = 0;
        func_000C95A0();
    } else {
        func_000C8440(v);
        D_00122258.unk1ABC->unk36 = D_00122258.unk190A;
    }
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C79B8);
#endif

#if FW_VERSION < 200
s32 func_000D25E4(u8);
void func_000C7A1C(void) {
    D_00122258.unk18D2 = 0;
    D_00122258.unk18D4 = 0;
    if (D_00122258.unk41EC == 1) {
        D_00122258.unk18D4 = 1;
    }
    if (D_00122258.unk18CE == -1) {
        u16 v = D_00122258.unk18D0;
        if (v & 0x200) {
            D_00122258.unk18D2 = 1;
        }
        D_00122258.unk18D0 = v & 0xFF;
    }
}

s32 func_000C7A70(void) {
    D_00122258.unk1A9E = D_00122258.unk1A82;
    if (D_00122258.unk41EE & 8) {
        if (D_00122258.unk1A82 > 50) {
            D_00122258.unk1A9E = 50;
        }
        s32 t = D_00122258.unk1A9E * 2;
        D_00122258.unk1A9E = t;
        D_00122258.unk18F0 = t - 1;
    } else {
        D_00122258.unk18F0 = (s16)((u16)(D_00122258.unk1A82 - 1) << 1);
    }
    D_00122258.unk18F2 = 30;
    if (D_00122258.unk41EE & 4) {
        D_00122258.unk18F2 = D_00122258.unk1A9E;
    }
    if (D_00122258.unk1A82 != 0) {
        D_00122258.unk1A90 = D_00122258.unk1A82 * 2;
        if (D_00122258.unk41F2 != 0) {
            D_00122258.unk1A90 = D_00122258.unk1A82 * 2 + 1;
        }
    } else {
        D_00122258.unk1A90 = 51;
    }
}

void func_000C7B20(void) {
    func_000C264C(0);
    D_00122258.unk18FA = 1;
    D_00122258.unk3F88 = 0;
    D_00122258.unk18BA = 0;
    D_00122258.unk18BC = 0;
    D_00122258.unk18DC = 0;
    D_00122258.unk18D6 = 0;
    D_00122258.unk18EE = 0;
    D_00122258.unk18C0 = 0;
    D_00122258.unk6D98 = 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7A1C);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7A70);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7B20);
#endif

void func_000C7B6C(s16 arg0) {
    D_00123D14->unk3C = arg0;
}

#if FW_VERSION < 200
void func_000C7B7C(void) {
    s16 from;
    s16 attr;
    s16 hasText;

    if (D_00122258.unk3F86 != 0 || D_00122258.unk18BA != 0) {
        hasText = 1;
    } else {
        hasText = 0;
    }
    if (D_00122258.unk18D6 >= 2) {
        func_000CCDB4();
        func_000D1EA4();
        D_00122258.unk18DC = 1;
        D_00122258.unk18D6 = 0;
        return;
    }
    if (D_00122258.unk18D6 == 8 || func_000C7DF8() != 0) {
        func_000C7B6C(-1);
        return;
    }
    from = D_00122258.unk18BE;
    D_00122258.unk191A = 1;
    attr = D_00122258.unk41EA;
    if (attr != 0) {
        attr |= 0x80;
    } else {
        attr = D_00122258.unk41EE;
    }
    if (D_00122258.unk18BA == 0 && D_00122258.unk18BE != D_00122258.unk3F86 && D_00122258.unk18BE > 0) {
        if (D_00122258.unk3DBA[D_00122258.unk18BE - 1] == attr && func_000CBF8C() != 0) {
            D_00122258.unk191A = 0;
        }
    }
    func_000C7DA0();
    D_00122258.unk2294[D_00122258.unk18BC] = D_00122258.unk18D0;
    if (D_00122258.unk18D4 != 0) {
        attr |= 0x800;
    }
    if (D_00122258.unk18D2 != 0) {
        attr |= 0x400;
    }
    D_00122258.unk22FA_arr[D_00122258.unk18BC] = attr;
    D_00122258.unk18BC++;
    D_00122258.unk18BA++;
    if ((attr & 4) && D_00122258.unk18BC != D_00122258.unk18BA) {
        D_00122258.unk191A = 0;
    } else if (D_00122258.unk18BC != 0 && D_00122258.unk18BC != D_00122258.unk18BA) {
        func_000CB6BC(D_00122258.unk18BC);
    } else {
        func_000CB6BC(D_00122258.unk18BA);
    }
    func_000D1EA4();
    if (D_00122258.unk18EC != 0) {
        func_000CB504(from);
    }
    if (D_00122258.unk18BA == 0 && D_00122258.unk18BE == D_00122258.unk3F86 && hasText != 0) {
        func_000C7E7C();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7B7C);
#endif

#if FW_VERSION < 200
void func_000C7DA0(void) {
    if (D_00122258.unk18BC < D_00122258.unk18BA) {
        func_000CBF0C(D_00122258.unk18BC + 1, D_00122258.unk18BC, D_00122258.unk18BA - D_00122258.unk18BC);
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7DA0);
#endif

#if FW_VERSION < 200
s32 func_000C7DF8(void) {
    s32 ret = 1;
    s32 len2;
    if (D_00122258.unk3F86 + D_00122258.unk18BA >= 100) {
        goto end;
    }
    len2 = D_00122258.unk3F88 + D_00122258.unk18BA;
    if (len2 >= 150) {
        goto end;
    }
    if (D_00122258.unk18EE > D_00122258.unk18F0) {
        goto end;
    }
    if (D_00122258.unk41EE & 8) {
        if (D_00122258.unk41EE & 4) {
            if (len2 >= 100) {
                goto end;
            }
        }
    }
    if (D_00122258.unk18BA < D_00122258.unk18F2) {
        ret = 0;
    }
end:
    return ret;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7DF8);
#endif

#if FW_VERSION < 200
void func_000C7E7C(void) {
    s16 i;
    s16 pos;

    if (D_00122258.unk41F1 != 0) {
        return;
    }
    if (D_00122258.unk18EA != 0) {
        D_00122258.unk24DA = D_00122258.unk24DC = D_00122258.unk23C4[D_00122258.unk18C0];
        D_00122258.unk18EA = 0;
        func_000C264C(0);
        i = D_00122258.unk18C0;
        if (i < 0xB) {
            func_000B3E04(D_00122258.unk162E[i], D_00122258.unk3D4E);
        }
        func_000C264C(1);
    }
again:
        D_00122258.unk24DE = pos = D_00122258.unk3F86;
        D_00122258.unk3D52 = 0;
        D_00122258.unk18FE = func_000C27F0();
        if (D_00122258.unk18FE & 2) {
            func_000CB09C();
        }
    if (pos < D_00122258.unk3F86) {
        goto again;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7E7C);
#endif

#if FW_VERSION < 200
void func_000C7F60(s16 a0) {
    if ((s16)(a0 | D_00122258.unk18D8) == 0) {
        return;
    }
    func_000C96F8(a0);
    if (D_00122258.unk190C != 0 && D_00122258.unk18D6 == 7) {
        D_00122258.unk1ABC->unk34 = D_00122258.unk190C;
        if (a0 == 0) {
            D_00122258.unk190A = 0;
            D_00122258.unk1ABC->unk36 = 0;
        } else {
            D_00122258.unk190A = D_00122258.unk190C - 1;
            D_00122258.unk1ABC->unk36 = D_00122258.unk190C - 1;
        }
        func_000C8440(D_00122258.unk1ABC->unk04);
    } else if (D_00122258.unk18D6 == 3) {
        func_000C96F8(a0);
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7F60);
#endif

#if FW_VERSION < 200
void func_000CAFC0(void);
void func_000C7F60(s16);
void func_000C802C(s16 a0) {
    func_000CC4E4();
    if (D_00122258.unk18FA == 1) {
        D_00122258.unk18FA = 2;
    }
    if (D_00122258.unk18EC != 0) {
        func_000CB504(D_00122258.unk18BE);
    }
    func_000CAFC0();
    D_00122258.unk18D6 = (D_00122258.unk18C0 != 0) ? 2 : 1;
    D_00122258.unk18BE = D_00122258.unk23C4[D_00122258.unk18C0];
    D_00122258.unk3F86 = D_00122258.unk18BE;
    D_00122258.unk3F88 = D_00122258.unk3F8A[D_00122258.unk3F86];
    D_00122258.unk18EA = 1;
    D_00122258.unk190A = 0;
    D_00122258.unk190C = 0;
    func_000C7F60(a0);
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C802C);
#endif

void func_000C80F8(s16 arg0) {
    func_000C811C((s32) arg0);
    func_000D1EA4();
}

#if FW_VERSION < 200
void func_000C811C(s16 a0) {
    s16 s1 = D_00122258.unk18C0;
    s16 s0 = D_00122258.unk18C2;
    func_000CB504(0);
    u16 c8 = D_00122258.unk18C8;
    D_00122258.unk18C2 = s0;
    D_00122258.unk18C0 = s1;
    D_00122258.unk24DE = D_00122258.unk18BE;
    D_00122258.unk18CC = 0;
    D_00122258.unk18CA = 0;
    if ((s16)c8 < D_00122258.unk3F86) {
        D_00122258.unk3F86 = c8;
        D_00122258.unk3F88 = D_00122258.unk3F8A[(s16)c8];
    }
    D_00122258.unk3D52 = 3;
    func_000C27F0();
    func_000CAFC0();
    D_00122258.unk18CC = 0;
    D_00122258.unk18CA = 0;
    D_00122258.unk24DA = D_00122258.unk24DC = D_00122258.unk3F86 = D_00122258.unk18BE = D_00122258.unk23C4[D_00122258.unk18C0];
    D_00122258.unk3F88 = D_00122258.unk3F8A[D_00122258.unk3F86];
    D_00122258.unk18C8 = 0;
    func_000C264C(0);
    D_00122258.unk18D6 = 2;
    func_000C7F60(a0);
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C811C);
#endif

#if FW_VERSION < 200
void func_000C8218(s16 mode, u8 *s, s16 n, s16 unused) {
    s16 i;
    s16 len;
    u8 ch;
    s16 cnt;
    s16 kind;
    s16 delta;
    len = n;
    cnt = 0;
    for (i = 0; i < len; i++) {
        ch = s[i];
        kind = 0;
        if (!func_000D25E4(ch)) {
            delta = 0x20;
            if (ch >= 0x61 && ch <= 0x7A) {
                kind = 1;
            } else if (ch >= 0x41 && ch <= 0x5A) {
                kind = 2;
            }
            if (kind) {
                cnt++;
            }
        } else {
            i++;
            delta = 0x21;
            if (ch != 0x82) {
                continue;
            }
            ch = s[i];
            if (ch >= 0x81 && ch <= 0x9A) {
                kind = 1;
            } else if (ch >= 0x60 && ch <= 0x79) {
                kind = 2;
            }
            if (kind) {
                cnt++;
            }
        }
        if (mode == 2 || (mode == 3 && cnt != 1)) {
            if (kind == 2) {
                ch += delta;
            }
            s[i] = ch;
        } else if (mode == 1 || (mode == 3 && cnt == 1)) {
            if (kind == 1) {
                ch -= delta;
            }
            s[i] = ch;
        }
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C8218);
#endif

#if FW_VERSION < 200
void func_000C8378(s32 a0) {
    s32 r = func_000D213C(0, D_00122258.unk3F86, D_00122258.unk1A90);
    if (r != 0) {
        D_00122258.unk3F86 = r;
        D_00122258.unk18BE = r;
        D_00122258.unk3F88 = D_00122258.unk3F8A[(s16)r];
    }
    func_000CBF8C();
    D_00122258.unk18EC = 1;
    if (D_00122258.unk18D6 == 2 && D_00122258.unk190A == 0) {
        D_00122258.unk18BE = D_00122258.unk3F86;
    } else if (D_00122258.unk18D6 != 1) {
        func_000CB504(0);
    }
    D_00122258.unk18D6 = 1;
    D_00122258.unk190C = 0;
    D_00122258.unk190A = 0;
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C8378);
#endif

#if FW_VERSION < 200
s32 func_000C8440(s16 arg0) {
    if (D_00122258.unk18D6 == 7) {
        if (arg0 > 0 && arg0 <= D_00122258.unk190C) {
            D_00122258.unk190A = arg0 - 1;
            func_000CDBFC(0);
        } else {
            func_000CDBFC(0);
        }
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C8440);
#endif

void func_000C84A4(void) {
    if (func_000C8440((s32) D_00123D14->unk04) != -1) {
        func_000CCDB4();
        func_000D1EA4();
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 200
void func_000C84E4(void) {
    ((void (*)(void)) func_000CB60C)();
    D_00123B2E = 0;
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C84E4);
#endif

#if FW_VERSION < 200
void func_000CC4BC(void);
void func_000C850C(void) {
    D_00122258.unk18EC = 1;
    if (D_00122258.unk18BC < D_00122258.unk18BA) {
        D_00122258.unk18BC++;
        if (D_00122258.unk18BC == D_00122258.unk18BA) {
            if (D_00122258.unk3DBA[D_00122258.unk18BE] == (s16)D_00122258.unk41EE &&
                (D_00122258.unk3DBA[D_00122258.unk18BE] & 4) != 0 &&
                D_00122258.unk41EA == 0 &&
                D_00122258.unk18BE != D_00122258.unk3F86) {
                func_000CC4EC();
                func_000CC4BC();
                s16 saved = D_00122258.unk18BE;
                D_00122258.unk18BE = func_000CC568(saved);
                func_000CBF8C();
                D_00122258.unk18BE = saved;
                D_00122258.unk18BC = 0;
            }
        }
    } else if (D_00122258.unk3F86 > D_00122258.unk18BE) {
        func_000CC4EC();
        func_000CC4BC();
        D_00122258.unk18BE = func_000CC568(D_00122258.unk18BE);
        if ((D_00122258.unk41EE & 4) != 0 || D_00122258.unk18BE == D_00122258.unk3F86) {
            func_000CBF8C();
        }
    }
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C850C);
#endif

#if FW_VERSION < 200
void func_000CC4BC(void);
void func_000C863C(void) {
    s16 mode;
    D_00122258.unk18EC = 1;
    if (D_00122258.unk18BA != 0 && D_00122258.unk18BC != 0) {
        mode = D_00122258.unk22FA;
    } else {
        mode = D_00122258.unk3DBA[func_000CC510(D_00122258.unk18BE)];
    }
    if (D_00122258.unk18BC > 0 && D_00122258.unk18BA != 0) {
        D_00122258.unk18BC--;
    } else if (D_00122258.unk18BE > 0) {
        func_000CC4BC();
        if ((s16)D_00122258.unk41EE == mode && D_00122258.unk41EA == 0 && (mode & 4) != 0 && func_000CBF8C() != 0) {
            D_00122258.unk18BC--;
        } else {
            D_00122258.unk18BE = func_000CC510(D_00122258.unk18BE);
        }
    }
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C863C);
#endif

#if FW_VERSION < 200
void func_000C8744(s16 arg0) {
    if (D_00122258.unk18D6 == 8) {
        func_000CC5D4(D_00122258.unk18BE);
        D_00122258.unk18C2 = 0;
        D_00122258.unk18C0 = 0;
        D_00122258.unk18CC = 0;
        D_00122258.unk18CA = 0;
        D_00122258.unk18C8 = 0;
        func_000CC290();
        func_000CB038();
        D_00122258.unk18E0 = D_00122258.unk23C4[1];
        D_00122258.unk18E2 = (D_00122258.unk2467[0] & 0xF) + 1;
        D_00122258.unk18E6 = ((D_00122258.unk2467[0] >> 4) & 0xF) + 1;
        func_000CD318();
    } else if (D_00122258.unk18D6 >= 2) {
        func_000CC754(arg0, 0);
        if (func_000CC290()) {
            func_000C264C(0);
            func_000B3E04(D_00122258.unk162E[1], D_00122258.unk3D4E);
            func_000C264C(1);
            func_000CB038();
        }
        if (D_00122258.unk3F86 == 0 && D_00122258.unk18BA == 0) goto end;
        D_00122258.unk18D6 = D_00122258.unk18C0 != 0 ? 2 : 1;
        if (D_00122258.unk18D8 != 0) {
            func_000C96F8(0);
            if (D_00122258.unk190C != 0) {
                D_00122258.unk1ABC->unk36 = D_00122258.unk190A = 0;
                D_00122258.unk18D6 = 7;
                func_000C8440(1);
                if (D_00122258.unk190C == 1) {
                    D_00122258.unk18D6 = 2;
                }
            }
        }
    } else {
        func_000CCDB4();
    }
end:
    func_000D1EA4();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C8744);
#endif

#if FW_VERSION < 200
void func_000AACA4(void);
void func_000C88B8(void) {
    s16 mode = D_00122258.unk18D6;
    if (D_00122258.unk18D6 >= 2 && D_00122258.unk18D6 <= 7) {
        func_000CCDB4();
        D_00122258.unk18D6 = mode;
        func_000AACA4();
    }
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C88B8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C8914);

#if FW_VERSION < 200

void func_000C8AC0(void) {
    D_00122258.unk1919 = 1;
    func_000C8914(D_00122258.unk1ABC->unk04, 0);
    D_00122258.unk1919 = 0;
    func_000D1EA4();
}

void func_000C8B04(void) {
    D_00122258.unk1919 = 1;
    func_000C8914(D_00122258.unk1ABC->unk04, 1);
    D_00122258.unk1919 = 0;
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C8AC0);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C8B04);
#endif

#if FW_VERSION < 200
void func_000C8B48(void) {
    struct PafImeSub *sub = D_00122258.unk1ABC;
    u8 *buf = (u8 *) sub->unk2C;
    s16 len = sub->unk28;
    s16 flag = (sub->unk04 == 1);
    if (buf == 0 || len == 0) {
        return;
    }
    D_00122258.unk1919 = 1;
    func_000C88B8();
    s16 saved = D_00122258.unk41F4;
    s16 i = 0;
    s16 cnt = 0;
    while (i < len) {
        s16 ch;
        if (func_000D25E4(buf[i]) != 0) {
            ch = (s16)((buf[i] << 8) + buf[i + 1]);
            i += 2;
        } else {
            ch = buf[i];
            i += 1;
        }
        func_000C8914(ch, flag);
        cnt++;
        if (cnt >= D_00122258.unk1A82) {
            break;
        }
    }
    D_00122258.unk41F4 = saved;
    D_00122258.unk1919 = 0;
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C8B48);
#endif

#if FW_VERSION < 200
s32 func_000CEC98(u8);
s16 func_000C8C70(u8 a0, u8 a1, u8 a2, u8 *dst) {
    if (func_000CEC1C(a1, a2) != 0) {
        if (a0 == 0xDE && a2 == 0xDE) {
            return 0;
        }
        if (a0 == 0xDF && a2 == 0xDF) {
            return 0;
        }
        dst[0] = a1;
        dst[1] = a0;
        return 2;
    }
    if ((a0 == 0xDE && func_000CEC98(a1) != 0) || (a0 == 0xDF && func_000CECD8(a1) != 0)) {
        dst[0] = a1;
        dst[1] = a0;
        return 2;
    }
    if (a0 == 0xDE && a1 == 0xAF) {
        dst[0] = 0xC2;
        dst[1] = 0xDE;
        return 2;
    }
    return 0;
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C8C70);
#endif

#if FW_VERSION < 200
s16 func_000C8D84(s16 mode, u8 c1, u8 c2, s16 attr) {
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
        cls = func_000D241C(c1);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C8D84);
#endif

#if FW_VERSION < 200
void func_000C8FAC(void) {
    u8 next;
    u8 ch;
    s16 changed;
    s16 i;
    s16 kind;
    u8 out[2];
    s16 katakana;
    s16 mode;
    s16 savedAttr;
    s16 attr;
    s16 savedForm;
    s16 newAttr;

    changed = 0;
    *(u16 *)out = 0;
    if (D_00122258.unk18BE != D_00122258.unk3F86 && !(D_00122258.unk3DBA[D_00122258.unk18BE] & 0x80)) {
        ch = D_00122258.unk3D54[D_00122258.unk18BE];
        attr = D_00122258.unk3DBA[D_00122258.unk18BE];
        if (D_00122258.unk18BE < D_00122258.unk3F86 - 1) {
            next = D_00122258.unk3D54[D_00122258.unk18BE + 1];
        } else {
            next = 0;
        }
        katakana = attr & 8;
        mode = D_00122258.unk1ABC->unk04;
        savedAttr = D_00122258.unk41EE;
        if (mode >= 0x64 && mode <= 0x67) {
            mode = func_000C8D84(mode, ch, next, attr);
        }
        switch (mode) {
        case -1:
            return;
        case 0:
            if (func_000CEC1C(ch, next) != 0) {
                changed = 1;
                out[1] = ch;
            }
            break;
        case 1:
            changed = func_000C8C70(0xDE, ch, next, out);
            break;
        case 2:
            changed = func_000C8C70(0xDF, ch, next, out);
            break;
        case 3:
            kind = func_000D241C(ch);
            if (kind == 0x42) {
                changed = 1;
                out[1] = ch + 0x20;
            } else if (kind == 1) {
                for (i = 0; i < 9; i++) {
                    if (D_000DEBD0[i][1] == ch) {
                        out[1] = D_000DEBD0[i][0];
                        changed = 1;
                        break;
                    }
                }
            } else if (katakana == 0 && ch == 0xC2 && next == 0xDE) {
                changed = 1;
                out[1] = 0xAF;
            }
            break;
        case 4:
            kind = func_000D241C(ch);
            if (kind == 2) {
                changed = 1;
                out[1] = ch - 0x20;
            } else if (kind == 1) {
                for (i = 0; i < 9; i++) {
                    if (D_000DEBD0[i][0] == ch) {
                        out[1] = D_000DEBD0[i][1];
                        changed = 1;
                        break;
                    }
                }
            }
            break;
        case 5:
        case 6:
            kind = func_000D241C(ch);
            if (kind & 0xE) {
                if (mode == 5) {
                    D_00122258.unk3DBA[D_00122258.unk18BE] &= ~8;
                } else {
                    D_00122258.unk3DBA[D_00122258.unk18BE] |= 8;
                }
            } else if ((kind & 1) && (attr & 2)) {
                newAttr = attr;
                if (mode == 5) {
                    newAttr &= ~8;
                } else {
                    newAttr |= 8;
                }
                D_00122258.unk3DBA[D_00122258.unk18BE] = newAttr;
                if (func_000CEC1C(ch, next) != 0) {
                    D_00122258.unk3DBA[D_00122258.unk18BE + 1] = newAttr;
                }
            }
            break;
        default:
            D_00122258.unk1ABC->unk08 = -1;
            return;
        }
        if (changed != 0) {
            savedForm = D_00122258.unk41EA;
            D_00122258.unk41EE = attr;
            D_00122258.unk41EA = 0;
            func_000ACED4();
            if (out[0] != 0) {
                D_00122258.unk18D0 = out[0];
                D_00122258.unk1919 = 1;
                func_000C7448();
                D_00122258.unk1919 = 0;
            }
            D_00122258.unk18D0 = out[1];
            func_000C7448();
            func_000C863C();
            D_00122258.unk41EE = savedAttr;
            D_00122258.unk41EA = savedForm;
        }
        func_000D1EA4();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C8FAC);
#endif

#if FW_VERSION < 200
void func_000CBB78(void);
s32 func_000CB60C(void);
void func_000C9334(void) {
    s16 savedBE = D_00122258.unk18BE;
    if (D_00122258.unk18BE != 0) {
        D_00122258.unk18EC = 1;
    }
    if ((D_00122258.unk41EE & 4) != 0 || D_00122258.unk18BE != D_00122258.unk3F86) {
        func_000CBF8C();
    }
    if (D_00122258.unk18BE != 0) {
        s16 savedBC = D_00122258.unk18BC;
        D_00122258.unk18BC = D_00122258.unk18BA;
        D_00122258.unk18BE = func_000CC510(D_00122258.unk18BE);
        func_000CBB78();
        D_00122258.unk18BC = savedBC;
    }
    if (D_00122258.unk18BE != 0) {
        D_00122258.unk18EC = 1;
    }
    if (D_00122258.unk18BA == 0 && D_00122258.unk18BE == D_00122258.unk3F86) {
        func_000CBF8C();
    }
    if (D_00122258.unk18BE != savedBE) {
        func_000CB504(D_00122258.unk18BE);
    }
    if (D_00122258.unk3F86 == 0 && D_00122258.unk18BA == 0) {
        D_00122258.unk18D6 = 0;
        func_000CB60C();
    }
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C9334);
#endif

#if FW_VERSION < 200
void func_000CBB78(void);
void func_000C9458(s32 a0) {
    if (D_00122258.unk18BE == D_00122258.unk3F86 && D_00122258.unk18BC == D_00122258.unk18BA) {
        return;
    }
    if (D_00122258.unk18EC != 0) {
        func_000CB504(D_00122258.unk18BE);
    }
    func_000CBF8C();
    func_000CBB78();
    if (a0 != 0) {
        while (D_00122258.unk18BE < D_00122258.unk3F86) {
            func_000CBB78();
        }
    }
    if (D_00122258.unk18BA == 0 && D_00122258.unk18BE == D_00122258.unk3F86) {
        func_000CBF8C();
    }
    if (D_00122258.unk3F86 == 0 && D_00122258.unk18BA == 0) {
        D_00122258.unk18D6 = 0;
    }
    func_000D1EA4();
}
#elif FW_VERSION == 201 || FW_VERSION == 250
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C9458);
#endif
#endif
