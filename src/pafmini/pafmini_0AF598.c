/* compiler[100]: 1.5.1 */
/* cflags: -O0 -gstabs */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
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

extern void func_000AF748_v100(u16 *arg0, s16 arg1, u16 arg2) __asm__("func_000AF748");

void func_000AF748_v100(u16 *arg0, s16 arg1, u16 arg2) {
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

extern void func_000AF820_v100(s32 arg0, u8 *arg1, u8 *arg2) __asm__("func_000AF820");

void func_000AF820_v100(s32 arg0, u8 *arg1, u8 *arg2) {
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

extern s32 func_000AFADC_v100(u8 *arg0, u8 *arg1) __asm__("func_000AFADC");

s32 func_000AFADC_v100(u8 *arg0, u8 *arg1) {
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

extern s32 func_000B04A0_q(s16, s32, s32) __asm__("func_000B04A0");
extern s16 func_000B019C_v100(s16 a, u8 *src, s16 n, s32 unused, u8 *dst) __asm__("func_000B019C");

s16 func_000B019C_v100(s16 a, u8 *src, s16 n, s32 unused, u8 *dst) {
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
        if (func_000B04A0_q(a, c, d)) {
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
extern s32 func_000B0A08_v100(u8 *, s16, u8 *, s16, s16) __asm__("func_000B0A08");

s32 func_000B0A08_v100(u8 *src, s16 n, u8 *dst, s16 max, s16 mode) {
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

extern s16 Q_B0DB8_FC __asm__("D_001348FC");
extern s16 Q_B0DB8_0C __asm__("D_00137E0C");
extern u8 D_0013ADBC[];
extern u8 D_0013ADF8[];
extern u8 D_0013AEA8[];
extern u8 D_0013B0A8[];
extern u8 D_0013B4A8[];
extern u8 D_0013CEA8[];
extern u8 *Q_B0DB8_P14 __asm__("D_00134814");
extern u8 *Q_B0DB8_PD4 __asm__("D_00135DD4");
extern u8 *Q_B0DB8_PD8 __asm__("D_00135DD8");
extern u8 *Q_B0DB8_P08 __asm__("D_00134908");
extern u8 *Q_B0DB8_PCC __asm__("D_001348CC");
extern void func_000B0DB8_v100(void) __asm__("func_000B0DB8");

void func_000B0DB8_v100(void) {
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
    Q_B0DB8_FC = -1;
    D_0013627E = 0x32;
    D_00136298 = 1;
    D_0013629A = 0x1E;
    Q_B0DB8_0C = 3;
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
    Q_B0DB8_P14 = D_0013ADF8;
    Q_B0DB8_PD4 = D_0013AEA8;
    Q_B0DB8_PD8 = D_0013B0A8;
    Q_B0DB8_P08 = D_0013B4A8;
    Q_B0DB8_PCC = D_0013CEA8;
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
extern s32 Q_0FC4_9C __asm__("D_0013629C");
extern s32 Q_0FC4_A0 __asm__("D_001362A0");
extern void func_000B0FC4(void);

void func_000B0FC4(void) {
    s16 v;
    if (((*(struct S0FC4 **)&D_001362B8)->h3E & 0x100) && (v = (*(struct S0FC4 **)&D_001362B8)->h18) != 0) {
        func_000AF820(v, (*(s32*)D_001362A4), (*(struct S0FC4 **)&D_001362B8)->w1C);
    }
    if ((*(s16*)&D_00136118) == 0x109 && ((*(struct S0FC4 **)&D_001362B8)->h8 == 2 || (*(struct S0FC4 **)&D_001362B8)->h8 == 1)) {
        if ((v = (*(struct S0FC4 **)&D_001362B8)->hA) != 0) {
            func_000AF820(v, Q_0FC4_9C, (*(struct S0FC4 **)&D_001362B8)->wC);
        }
        if ((v = (*(struct S0FC4 **)&D_001362B8)->h10) != 0) {
            func_000AF820(v, Q_0FC4_A0, (*(struct S0FC4 **)&D_001362B8)->w14);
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

extern u8 *func_000B1BA4_v100(u8 *arg0, s16 arg1, u16 *arg2) __asm__("func_000B1BA4");

u8 *func_000B1BA4_v100(u8 *arg0, s16 arg1, u16 *arg2) {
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
extern u8 *D_00135994;
extern u8 D_001359C2;
void func_000A60AC(void);

void func_000B1F74(void) {
    func_000A60AC();
    D_001359BC[0] = 0x20;
    D_001359BE = ((struct Buf_CCA28 *)D_00135994)->f04;
    D_001359C2 = ((struct Buf_CCA28 *)D_00135994)->f04 - ((struct Buf_CCA28 *)D_00135994)->f03;
    D_001359C3 = D_001359C2;
    if (((struct Buf_CCA28 *)D_00135994)->f04 < 0x14) {
        ((struct Buf_CCA28 *)D_00135994)->in.arr[((struct Buf_CCA28 *)D_00135994)->f04] = 0;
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

extern s32 func_000B21AC_v100(struct S_B2028 *arg0, s32 arg1, s32 arg2, s16 arg3) __asm__("func_000B21AC");

s32 func_000B21AC_v100(struct S_B2028 *arg0, s32 arg1, s32 arg2, s16 arg3) {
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
extern s32 func_000B478C_v100(s32 a) __asm__("func_000B478C");
extern s16 D_00135DD0;
extern u16 D_001348FA;
extern u8 D_001348FE[];

s32 func_000B478C_v100(s32 a) {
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
extern struct Q_B4988_S *Q_B4988_08 __asm__("D_00134908");
extern u8 D_001348FE[];
extern void func_000B4988_v100(s16 a) __asm__("func_000B4988");

void func_000B4988_v100(s16 a) {
    u8 t;
    s16 j;
    s16 n;
    t = Q_B4988_08[a].b0;
    if (t < 16) {
        n = 9;
        for (j = a - 1;; j--) {
            if (j < 0) break;
            if (!(Q_B4988_08[j].b0 < 16)) {
                func_000AF820(t, (s32)&Q_B4988_08[a] - 5, (s32)D_001348FE);
                break;
            }
        }
        func_000AF820(4, (s32)&Q_B4988_08[a] + 1, (s32)&D_001348FE[t]);
    } else {
        n = 5;
        func_000AF820(5, (s32)&Q_B4988_08[a], (s32)D_001348FE);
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
                if ((((struct S_CF960_V *)&D_00137FD2)->v = func_000B8B14(2, (s32)D_00137FAE)) == 1) {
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
            r0 = func_000B8B14(3, (s32)D_00137FAE);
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
extern s16 D_001348DE_s __asm__("D_001348DE");

s16 func_000B58B8(u16 arg0, s16 arg1) {
    s16 r;
    s16 t;
    r = 0;
    if (D_001348D4 == arg0 && D_001348DE_s == (*(s16*)&D_001348FA)) {
        if (arg1 != 0) {
            goto end;
        }
    } else {
        t = func_000B5B50(arg0);
        D_001348D4 = arg0;
        D_001348DE_s = D_001348FA;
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

extern s16 D_001348FC_s __asm__("D_001348FC");

s32 func_000B59A8(void) {
    s32 r;
    func_000B478C((s32)D_00135DDC);
    if ((*(s16*)&D_001348FA) <= -1 || (*(s16*)&D_001348FA) > D_00134810->f2C) {
        r = -1;
    } else if (D_001348FC_s != -1 && (*(s16*)&D_001348FA) == D_001348FC_s) {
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
extern struct S_8 *D_001348C8_p __asm__("D_001348C8");
extern u16 D_001348FA, D_001348FC;

s32 func_000B5A80(void) {
    s32 r;
    if (D_00135DD0 == 0) {
        return -1;
    }
    r = func_000B21AC((s32)D_001347FC, (s32)D_0013CEA8, D_001348C8_p[(*(s16*)&D_001348FA)].w0, D_001348C8_p[(*(s16*)&D_001348FA)].h4);
    if (r == 0) {
        return -1;
    }
    D_001348CC = (struct S_1348CC *)r;
    D_001348FC = D_001348FA;
    return 0;
}

struct T5B50 { u8 p[0x30]; u16 f30; };
struct S5B50 { s32 w0; s16 h4; s16 h6; };
extern struct S5B50 *D_001348C8_q __asm__("D_001348C8");
extern s32 D_001348D0;
extern u8 D_0013DEA8[];

s32 func_000B5B50(u16 arg0) {
    u16 a;
    s32 b;
    s32 r;
    a = ((struct T5B50 *)D_00134810)->f30 + 0x11;
    b = arg0;
    D_001348D0 = func_000B21AC((s32)D_001347FC, (s32)D_0013DEA8, D_001348C8_q[(*(s16*)&D_001348FA)].w0 + D_001348C8_q[(*(s16*)&D_001348FA)].h4 + b, (s16)a);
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
extern s32 func_000B5C50_v100(u8 *p) __asm__("func_000B5C50");

s32 func_000B5C50_v100(u8 *p) {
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

extern s32 (*Q_7250_AD)(s32, s32) __asm__("D_0013ADAC");
extern s32 D_00134800;
extern void func_000B7434(void);
extern s32 func_000B7250(void);

s32 func_000B7250(void) {
    s32 ret;
    if (D_00135DD0 == 1) { ret = 1; goto end; }
    if ((*(s32*)D_001347FC) != -1) {
        D_00134800 = Q_7250_AD((*(s32*)D_001347FC), 1);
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
extern s32 Q_B7434_14 __asm__("D_00134814");
extern u8 D_00134818[];
extern struct S7434v D_00138184[];
extern void func_000B7434(void);

void func_000B7434(void) {
    s16 i, j;
    if (Q_B7434_14) {
        func_000AF820(0xB0, (u8 *)Q_B7434_14, D_00134818);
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
extern struct S77C *Q77_CC __asm__("D_001348CC");
struct S77A { s32 w0; s16 h4; s16 h6; };
extern struct S77A *Q77_C8 __asm__("D_001348C8");
extern u8 D_00135DDC[];
extern u8 *Q77_D4 __asm__("D_00135DD4");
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
    E = Q77_C8[(*(s16*)&D_001348FA)].h4 / 4;
    for (;; i++) {
        b2 = D_00135DDC[i];
        C = *(u16 *)((u8 *)Q77_CC + A * 4) + *(u16 *)(Q77_D4 + b2 * 2);
        if (C >= E) { ret = -1; goto end; }
        w6 = *(u16 *)((u8 *)Q77_CC + C * 4 + 2);
        if (!func_000B7C38(w6, C, A)) {
            if (b2 == sv) {
                w8 = ((s16(*)(s16,s16,s16,s16))func_000B7CDC)(a, w6, C, A);
                if (!w8) { ret = 0; goto end; }
                if (w8 == -2) goto L792C;
            }
            ret = -1; goto end;
        } else {
            if (*(s16 *)((u8 *)Q77_CC + C * 4) < 0) goto L792C;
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
u16 f7a_B7A00(s16 arg0, s16 arg1, s16 arg2) __asm__("func_000B7A00");

u16 f7a_B7A00(s16 arg0, s16 arg1, s16 arg2) {
    u16 sp6;
    u16 sp8;

    if (arg1 == 1) {
        sp8 = (u16) arg2;
    } else {
        sp8 = *(u16 *)(Q_B0DB8_PCC + arg2 * 4) + *(u16 *)(Q_B0DB8_PD4 + ((struct B7W *)(*(u8 **)&D_00134810))->f * 2);
    }
    sp6 = *(u16 *)(Q_B0DB8_PCC + sp8 * 4 + 2);
    if ((s16) sp6 & 0xF000) {
        D_001348F6 = (s16) ((s32) (sp6 & 0x7000) >> 0xC);
    }
    if ((arg0 == 0) && (arg1 == 0)) {
        if ((sp6 & 0x8FF) == 0x8FF) {
            func_000AF6B4((s32) &D_00137FA8, 4, 0xFFU);
        } else {
            sp6 &= 0xFF;
            D_00137FAA = (s8) (*(u16 *)(Q_B0DB8_PD8 + (s16) sp6 * 2) >> 8);
            D_00137FAB = *(s8 *)(Q_B0DB8_PD8 + (s16) sp6 * 2) & 0xFF & ~0;
        }
    }
    return (u16) (*(s16 *)(Q_B0DB8_PCC + sp8 * 4) * 0xFFFF);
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
extern s16 D_0013813E_s __asm__("D_0013813E");
extern s16 D_00138140_s __asm__("D_00138140");
extern s16 D_00138142_s __asm__("D_00138142");
extern s32 func_000B8B14_v100(s16 a, s32 b) __asm__("func_000B8B14");

s32 func_000B8B14_v100(s16 a, s32 b) {
    s16 r;
    s32 ret;
    if (D_00138138 == 0 || D_0013813E_s == 0) {
        ret = -1; goto end;
    }
    D_00138144 = -1;
    (*(s16*)D_00138148) = -1;
    D_00138146 = 0;
    r = func_000B9130(a, D_0013813E_s, 0, b);
    if (a == 3 || a == 4) {
        if ((*(s16*)D_00138148) >= 0) goto skip;
    }
    if (D_00138142_s == 0) {
        goto skip;
    } else {
        r = func_000B9130(a, D_00138140_s, D_00138142_s, b);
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

extern u16 Q_B8D78_3Eu __asm__("D_0013813E");
extern s16 Q_B8D78_40 __asm__("D_00138140");
extern u16 Q_B8D78_40u __asm__("D_00138140");
extern s16 Q_B8D78_42 __asm__("D_00138142");
extern u16 Q_B8D78_42u __asm__("D_00138142");
extern void func_000B8D78(void);

void func_000B8D78(void) {
    s16 i;
    i = Q_B8D78_3Eu;
    while (1) {
        if (i > D_0013813C) break;
        if (i >= Q_B8D78_40) {
            Q_B8D78_40u = Q_B8D78_3Eu;
            Q_B8D78_42u = 0; break;
        }
        if ((*(u8 **)&D_00138138)[i] == 0xFE) {
            Q_B8D78_42u = i + 2;
            if ((*(u8 **)&D_00138138)[Q_B8D78_42] <= 2) Q_B8D78_42u += 1;
            if (Q_B8D78_42 >= Q_B8D78_40) {
                Q_B8D78_40u = Q_B8D78_3Eu;
                Q_B8D78_42u = 0; break;
            }
            break;
        }
        i++;
    }
    func_000B8CE4();
}

extern s16 Q8E_3E __asm__("D_0013813E");
extern u16 Q8E_3Eu __asm__("D_0013813E");
extern u16 Q8E_40 __asm__("D_00138140");
extern u16 Q8E_42 __asm__("D_00138142");
extern u8 Q8E_02B[] __asm__("D_0013802B");
extern void func_000B8D78(void);
extern s32 func_000B8EB4(void);

s32 func_000B8EB4(void) {
    s16 p;
    s16 st;
    u16 a;
    u16 b;
    if ((*(u8 **)&D_00138138) == 0) {
        Q8E_3E = 0;
        Q8E_40 = 0;
        Q8E_42 = 0;
        return -1;
    }
    a = func_000AF598(((u8*)&D_0013801A));
    b = func_000AF598(Q8E_02B);
    if (a == 0 || b == 0) return -1;
top:
    if (Q8E_3E != 0) Q8E_3Eu = Q8E_3Eu + 1;
    p = st = Q8E_3Eu;
    if (p + a + b + 10 > D_0013813C) {
        Q8E_3E = 0;
        Q8E_40 = p - 1; goto top;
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
    func_000AF820(b, (s32)Q8E_02B, p + (s32)(*(u8 **)&D_00138138));
    p = p + b;
    (*(u8 **)&D_00138138)[p++] = -2;
    (*(u8 **)&D_00138138)[p] = (u8)p - (u8)st + 1;
    Q8E_3E = p, func_000B8D78();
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
extern s16 func_000B8B14_r(s32, s32) __asm__("func_000B8B14");

s32 func_000B9670(void) {
    s16 r;
    u16 save;
    save = D_00137FD0;
    D_00137FD0 = 0;
    r = 1;
    while (1) {
        r = func_000B8B14_r(4, (s32)&D_0013801A);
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

extern s16 D_00138142_s __asm__("D_00138142");
extern s16 D_00138140_s __asm__("D_00138140");
extern s16 D_0013813E_s __asm__("D_0013813E");
extern u16 D_00138142, D_00138140, D_0013813E;

void func_000B9728(s16 arg0) {
    if (arg0 <= D_0013813E_s) {
        D_00138140 = 0;
        D_0013813E = 0;
        D_00138142 = 0;
    } else if (arg0 < D_00138140_s) {
        D_00138142 = arg0 + 1;
    } else if (arg0 == D_00138140_s) {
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
extern s16 D_00138152_s __asm__("D_00138152");
extern s16 D_00138154_s __asm__("D_00138154");
extern s16 D_00138156_s __asm__("D_00138156");

s32 func_000B9840(s16 arg0, s32 arg1) {
    s16 t;
    s32 r;
    if (D_0013814C == 0 || D_00138152_s == 0) {
        r = -1;
    } else {
        t = func_000B9AD0(arg0, D_00138152_s, 0, arg1);
        if (arg0 == 4 && t != -1) {
        } else if (D_00138154_s == 0) {
        } else {
            t = func_000B9AD0(arg0, D_00138156_s, D_00138154_s, arg1);
        }
        r = t;
    }
    return r;
}

extern u8 *D_0013814C;
extern s16 Q_B9934_52 __asm__("D_00138152");
extern s16 Q_B9934_54 __asm__("D_00138154");
extern s16 Q_B9934_56 __asm__("D_00138156");
extern s32 func_000B9934_v100(u8 *a, s16 b) __asm__("func_000B9934");

s32 func_000B9934_v100(u8 *a, s16 b) {
    s16 j;
    s16 k;
    u16 n;
    s32 r;
    if (!D_0013814C) {
        Q_B9934_52 = 0;
        Q_B9934_56 = 0;
        Q_B9934_54 = 0;
        r = -1;
    } else {
        n = func_000AF598(a);
        if (n < 2) {
            r = 0;
        } else {
            func_000B9840((s16)0, (s32)a);
            for (;;) {
                if (Q_B9934_52) Q_B9934_52++;
                j = k = Q_B9934_52;
                if (j + n + 3 > D_00138150) {
                    Q_B9934_52 = 0;
                    Q_B9934_56 = j - 1;
                } else break;
            }
            func_000AF820(n, (s32)a, (s32)(j + D_0013814C));
            j = j + n;
            D_0013814C[j++] = b;
            D_0013814C[j] = (u8)j - (u8)k + 1;
            Q_B9934_52 = j, func_000B9E24();
            r = 0;
        }
    }
    return r;
}

extern s32 func_000B9AD0_v100(s16 a, s16 b, s16 c, u8 *p) __asm__("func_000B9AD0");

s32 func_000B9AD0_v100(s16 a, s16 b, s16 c, u8 *p) {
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
extern s16 D_00138154_s __asm__("D_00138154");
extern s16 D_00138156_s __asm__("D_00138156");
extern u16 D_00138152_u __asm__("D_00138152");
extern u16 D_00138156_u __asm__("D_00138156");
extern u16 D_00138154_u __asm__("D_00138154");
extern u8 *D_0013814C;

void func_000B9E24(void) {
    s16 i;
    s16 flag;
    flag = 0;
    i = D_00138152_u;
    for (;; i++) {
        if (i > D_00138150) {
            break;
        }
        if (!(i < D_00138156_s)) {
            D_00138156_u = D_00138152_u;
            D_00138154_u = 0; break;
        }
        if (D_0013814C[i] >= 0x20) {
            if (flag) {
                D_00138154_u = i;
                if (!(D_00138154_s < D_00138156_s)) {
                    D_00138156_u = D_00138152_u;
                    D_00138154_u = 0; break;
                }
                break;
            }
        } else {
            flag = 1;
        }
    }
    func_000B9DB0();
}

extern s16 D_00138152_s __asm__("D_00138152");
extern s16 D_00138154_s __asm__("D_00138154");
extern s16 D_00138156_s __asm__("D_00138156");
extern u16 D_00138152, D_00138154, D_00138156;

void func_000B9F3C(s16 arg0) {
    if (arg0 <= D_00138152_s) {
        D_00138156 = 0;
        D_00138152 = 0;
        D_00138154 = 0;
    } else if (arg0 < D_00138156_s) {
        D_00138154 = arg0 + 1;
    } else if (arg0 == D_00138156_s) {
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
extern u8 Q1A_3B8[] __asm__("D_000DB3B8");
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
            else func_000AF91C((s32)Q1A_3B8, (s32)D_00137F9A);
            r = 1; goto done;
        case 2:
            if ((*(s16*)&D_00138012) != 0) { r = -1; goto done; }
            D_00138016 = (*(u16*)D_00137F90) - (*(u16*)&D_00137F8E) + 1;
            func_000AFD50(1, D_00137F8E, D_00138016, (s32)((u8*)&D_00137FD4), (s32)&(*(s16*)&D_00138018));
            ((u8*)&D_00137FD4)[(*(s16*)&D_00138018)] = 0;
            func_000AF7DC((s32)((u8*)&D_00137FAC), 2);
            if (func_000BB814(0x100) == 1) func_000AF91C((s32)D_000DB3C4, (s32)((u8*)&D_00137FA8));
            else func_000AF91C((s32)Q1A_3B8, (s32)((u8*)&D_00137FA8));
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
        r = func_000BB6C4();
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

extern s32 func_000BB6C4_v100(void) __asm__("func_000BB6C4");

s32 func_000BB6C4_v100(void) {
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
extern struct Q_BBB28_S Q_BBB28_64[] __asm__("D_00134B64");
extern u16 D_00135952;
extern s16 Q_BBB28_54 __asm__("D_00135954");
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
        if (i >= Q_BBB28_54) {
            if (k == D_001358E6) k++;
            func_000AF7DC((s32)&Q_BBB28_64[k], 0x24);
            r = k; break;
        }
        if (!((struct Q_BBB28_S *)(i * 36 + (s32)((struct Q_BBB28_S*)D_00134B5C)))->b8) {
            func_000AF7DC((s32)&Q_BBB28_64[i], 0x24);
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
extern u8 Q98_B64[] __asm__("D_00134B64");
extern void func_000BC398(void);

void func_000BC398(void) {
    struct Q98_S *p;
    s16 i;
    s16 n;
    s16 t;
    u8 m;
    p = (struct Q98_S *)(D_001358E6 * 36 + (s32)Q98_B64);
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

struct S_BC610 { u8 b[0x24]; };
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
    if (((struct B69C *)D_00135934)->b1 < 0 && (buf[3] & 0xF)) {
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
extern void func_000BCB20_v100(s16 a) __asm__("func_000BCB20");

void func_000BCB20_v100(s16 a) {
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
        D_00135915 = ((struct S_D7794 *)D_00135934)->f20;
        D_00135918 = D_0013591A;
        D_00135919 = D_0013591B;
        D_00135916 = D_00135917;
        D_00135917 = 0;
        D_0013591A = 0;
        D_0013591B = 0;
    }
    D_00137F8E = (u16)(D_00135915 + (u16)D_00136CD6) + (u16)D_001358E8;
    (*(s16 *)D_00137F90) = (u16)(((struct S_D7794 *)D_00135934)->f1D + (u16)D_00136CD6) + (u16)D_001358E8 - 1;
    n = func_000BC0C8(1);
    if (n > 0) {
        for (i = 0; i < n; i++) {
            func_000AF820(6, (s32)(D_0013596A + i * 6), (s32)&D_0013594A);
            D_00135924 = D_0013594A + (u16)((u16)(D_0013594B << 8) & (u16)0xFF00);
            if (!(D_0013594D & 1)) {
                D_0013594D &= (u8)~0x24;
            }
            if (func_000BCF0C() != 0) {
                func_000BCB20_v100(1);
                D_0013593A = D_0013594F; break;
            }
            if (i == n - 1) {
                func_000BCB20_v100(0);
            }
        }
    } else if (D_00135968 == 0 || n == 0) {
        func_000BCB20_v100(0);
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
            if (((struct S_D79C0 *)D_00135934)->f01 < 0) {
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
                D_00135938 = ((struct S_D79C0 *)D_00135934)->f10;
                D_00135939 = ((struct S_D79C0 *)D_00135934)->f11;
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
    diff = ((struct S_D7D98 *)D_00135934)->f07 - ((struct S_D7D98 *)D_00135934)->f06;
    f4 = ((struct S_D7D98 *)D_00135934)->f0F;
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
        if (diff == 1 && (((struct S_D7D98 *)D_00135934)->f10 & 8) &&
            ((struct S_D7D98 *)D_00135934)->f12 < 0 && c0 == 0xBB && c1 == 0xDD && c2 != 0xCA) {
            return 0;
        }
        if (diff == 1 && (((struct S_D7D98 *)D_00135934)->f11 & 4) &&
            ((struct S_D7D98 *)D_00135934)->f12 < 0 && c0 == 0xDD) {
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
        if (diff == 1 && (((struct S_D7D98 *)D_00135934)->f10 & 0x40) &&
            (((struct S_D7D98 *)D_00135934)->f12 & 0x20) && c0 == 0xB3 && c1 == 0xB6 && c2 == 0xB2) {
            return 0;
        }
    } else if (((struct S_D7D98 *)D_00135934)->f0E & 0xD) {
        if (c0 != 0xDD && c1 == 0xC0 && c2 == 0xD7) {
            return 0;
        }
    } else if ((f4 & 0x20) && diff == 0 && (((struct S_D7D98 *)D_00135934)->f12 & 0x40)) {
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
extern u8 Q7C_924[] __asm__("D_00134924");
extern u8 D_00134918[];
extern u8 D_001358F0[];
extern u16 Q7C_90C __asm__("D_0013490C");
struct Q7C_S { u8 p0[0xC]; u8 b0, b1; u8 p2[0x16]; };
extern u8 Q7C_B64[] __asm__("D_00134B64");
extern s32 func_000BE7C8(s16);

s32 func_000BE7C8(s16 a) {
    s16 f;
    s16 x;
    s16 y;
    if (func_000BF99C(1, (void *)(D_001358E6 * 36 + (s32)Q7C_B64), a) == 0) return 0;
    if (D_00135944 != 0 && D_00135958 == D_001358E6 && D_00135956 == a) {
        func_000AF91C((s32)D_0013595A, (s32)((u8*)&D_00137FA8));
        if (func_000BAF0C() == 1) {
            func_000AF5F4((s32)((u8*)&D_00137FD4), (s32)Q7C_924);
            func_000AF91C((s32)D_00134918, (s32)D_001358F0);
            (*(s16*)&D_00138012) = Q7C_90C;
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
extern struct Q_BF74C_S Q_BF74C_T[] __asm__("D_00134B64");
extern struct Q_BF74C_U D_00134B7E[];
extern u8 D_001358F4[];
extern void func_000BF74C(s16 a, s16 b);

void func_000BF74C(s16 a, s16 b) {
    struct Q_BF74C_S *p = (struct Q_BF74C_S *)(b * 36 + (s32)Q_BF74C_T);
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
extern s32 func_000C02C8_v100(s16 a) __asm__("func_000C02C8");

s32 func_000C02C8_v100(s16 a) {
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
        func_000C1434(p);
    }
done:
    return idx;
}

struct S_DBEE8 { u8 _0[4]; u8 f04; u8 f05; u8 _6[8]; u8 f0E; u8 _F[10]; u8 f19; u8 _1A[8]; u8 f22; };
struct S_7C70_InB { u8 arr[100]; };
struct S_7C70_OutB { s32 _0; struct S_7C70_InB in; };
extern u8 D_00137BEC[];

void func_000C1434(s32 arg0) {
    if ((*(s16 *)&D_00137FCE) != 0) {
        ((struct S_DBEE8 *)arg0)->f22 = (*(u8 *)&D_00135940) - D_00137FCE;
    } else if ((*(s16 *)D_0013595E) == 1 || (((struct S_DBEE8 *)arg0)->f0E & 4)) {
        if ((*(s16 *)&D_00135940) >= 3 && ((struct S_DBEE8 *)arg0)->f19 == 0 && ((struct S_DBEE8 *)arg0)->f05 == 0 && ((struct S_DBEE8 *)arg0)->f04 == 0 &&
            ((struct S_7C70_OutB *)D_00137BEC)->in.arr[D_00136CD6 + D_001358E8 + (*(s16 *)&D_00135940) - 1] == 0xC6) {
            ((struct S_DBEE8 *)arg0)->f22 = (*(u8 *)&D_00135940) - 1;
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
            if ((s16) sp0 >= Q_BBB28_54) {
                break;
            } else {
                spC = (struct C1DE8_a *)((s16) sp0 * 0x24 + (s32)Q98_B64);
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
s16 func_000C2C1C(void *);
s32 func_000C2EC0(void *);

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
    func_000C2C1C(arg0);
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
        f08 = func_000C2EC0(arg0);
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

s16 func_000C2C1C(void *arg0) {
    s16 i;
    s16 ret;
    s16 j;
    u8 *p19;
    u8 *p08;
    u8 *p0C;

    p19 = ((struct S_DD6D0 *)arg0)->f19;
    p08 = ((struct S_DD6D0 *)arg0)->f08;
    p0C = ((struct S_DD6D0 *)arg0)->f0C;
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
        ((struct S_DD6D0 *)arg0)->f02 = (p19[0] != 0) ? (p19[0] & 0x3F) : ((struct S_DD6D0 *)arg0)->f07;
        if (((struct S_DD6D0 *)arg0)->f01 < 0) {
            for (j = 0; j < i; j++) {
                func_000AF820(6, (s32)(p0C + 6), (s32)(p0C + 4));
                p0C[10] = p0C[11] = 0;
            }
        }
    }
    if (p19[0] == 0 && (((struct S_DD6D0 *)arg0)->f01 & 0x20)) {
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

s32 func_000C2EC0(void *arg0) {
    s16 i;
    s16 j;
    u8 buf[0x40];

    j = ((struct S_DD974 *)arg0)->f06;
    for (i = 0; i + j < ((struct S_DD974 *)arg0)->f19; i++) {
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
extern void func_000C3014_v100(struct Q_C3014_S *a) __asm__("func_000C3014");

void func_000C3014_v100(struct Q_C3014_S *a) {
    u8 *p = (u8 *)a + 0x19;
    u8 *q = (u8 *)a + 8;
    u8 *r = (u8 *)a + 0xC;
    if (*p) {
        if (p[1]) {
            a->b2 = p[1];
            func_000AF820(3, (s32)(p + 1), (s32)p);
            func_000AF820(3, (s32)(q + 1), (s32)q);
            p[3] = q[3] = 0;
            func_000C2C1C(a);
        } else {
            *p = *q = 0;
            a->b2 = a->b7;
            if (a->b1 & 0x20) {
                *q = r[6];
                func_000C2C1C(a);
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
extern u8 Q31_CDE[] __asm__("D_00136CDE");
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
    Q31_CDE[D_00137BDE] = 0;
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

extern s16 func_000C3CB4_q(u8 *, s32) __asm__("func_000C3CB4");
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
        while ((a = func_000C3CB4_q(buf, 0)) != 0) {
            if (func_000C3B88(flag, a, buf) == -1) { ret = -1; goto end; }
            buf[a] = 0;
        }
        func_000AF820(sv, (s32)D_00137BF0, (s32)buf);
        buf[sv] = 0;
        a = func_000C3CB4_q(buf, 1);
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

extern u8 Q_4494_CDE[] __asm__("D_00136CDE");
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
    func_000AF820((*(s16*)&D_00138018), ((u8*)&D_00137FD4), Q_4494_CDE + D_00137BDE);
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
extern u8 Q47_B64[] __asm__("D_00134B64");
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
        func_000AF7DC((s32)Q47_B64, 0xD80);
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
extern void func_000C5DB0(s32);
extern void func_000C5FD0(s32);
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
extern u16 Q_5DB0_90C __asm__("D_0013490C");
extern u8 Q_5DB0_924[] __asm__("D_00134924");
extern u8 Q_5DB0_99E[] __asm__("D_0013499E");
extern u8 Q_5DB0_A18[] __asm__("D_00134A18");
extern struct S5DB0 Q_5DB0_T[] __asm__("D_00134B64");
extern void func_000C5DB0_v100(s16 a) __asm__("func_000C5DB0");

void func_000C5DB0_v100(s16 a) {
    u8 *p;
    p = 0;
    switch (a) {
    case 0:
        (*(u16*)&D_001358E6) = (*(u16*)&D_00134A92);
        Q_5DB0_90C = D_0013490E;
        p = D_00134918;
        func_000AF5F4(Q_5DB0_924, D_00134961);
        break;
    case 1:
        (*(u16*)&D_001358E6) = (*(u16*)&D_001358EC);
        D_00134910 = D_00138012;
        p = D_001358F0;
        func_000AF5F4(Q_5DB0_99E, ((u8*)&D_00137FD4));
        break;
    case 2:
        (*(u16*)&D_001358E6) = (*(u16*)&D_001358EC);
        D_00134914 = D_00138012;
        p = D_001358F0;
        func_000AF5F4(Q_5DB0_A18, ((u8*)&D_00137FD4));
        break;
    }
    func_000AF820(0x24, &Q_5DB0_T[D_001358E6], &((struct S5DB0*)D_00134AF8)[a]);
    ((void(*)(u8 *,void *))func_000AF91C)(p, &D_00134B04[a]);
    func_000C6260(&((struct S5DB0*)D_00134AF8)[a]);
    func_000C6530(&((struct S5DB0*)D_00134AF8)[a]);
}

struct S5FD0a { u8 _0[0xE]; u8 bE; u8 _f[0x15]; };
struct S5FD0b { u8 _0[0xA]; u8 bA; u8 _b[0x19]; };
struct S5FD0c { u8 _0[36]; };
struct S5FD0d { u8 _0[4]; u8 b4; u8 _5[15]; };
struct S5FD0e { u8 _0[6]; s16 h6; u8 _8[12]; };
extern struct S5FD0c Q_5FD0_64[] __asm__("D_00134B64");
extern struct S5FD0e D_001359DC[];
extern struct S5FD0d D_001359CC[];
extern void func_000C5FD0_v100(s16 a) __asm__("func_000C5FD0");

void func_000C5FD0_v100(s16 a) {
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
            func_000AF820(0x14, (void *)(tbl[i] * 36 + (s32)Q_5FD0_64), (void *)(k * 20 + (s32)D_001359D0));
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

void func_000C6260(void *arg0) {
    u8 a;
    u8 b;

    a = ((struct S_E0D14 *)arg0)->f08;
    b = ((struct S_E0D14 *)arg0)->f02 - ((struct S_E0D14 *)arg0)->f07;
    if (b == 0 && ((struct S_E0D14 *)arg0)->f0E != 0) {
        if ((s8)((struct S_E0D14 *)arg0)->f0E < 0) {
            a = 8;
        } else if (((struct S_E0D14 *)arg0)->f0E & 0x40) {
            a = 1;
        } else if (((struct S_E0D14 *)arg0)->f0E & 0x20) {
            a = 0x20;
        } else if (((struct S_E0D14 *)arg0)->f0E & 0x10) {
            a = 5;
        } else if (((struct S_E0D14 *)arg0)->f0E & 8) {
            if (((struct S_E0D14 *)arg0)->f0D < 0) {
                a = 0x14;
            } else {
                a = 4;
            }
        } else if (((struct S_E0D14 *)arg0)->f0E & 4) {
            a = 0x10;
        } else if (((struct S_E0D14 *)arg0)->f0E & 2) {
            a = 2;
        } else if (((struct S_E0D14 *)arg0)->f0E & 1) {
            if (((struct S_E0D14 *)arg0)->f0D & 4) {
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
        } else if ((a & 8) && (u8)((struct S_E0D14 *)arg0)->f0E == 8 && b == 1) {
            a = 7;
        } else if ((a & 4) && ((struct S_E0D14 *)arg0)->f0F != 0) {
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
    ((struct S_E0D14 *)arg0)->f08 = a;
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

extern s16 Q_65BC_24 __asm__("D_00137D24");
extern s16 Q_65BC_22 __asm__("D_00137D22");
extern u8 D_00137D26;
extern u8 D_001359C4;
extern void func_000C65BC(void);

void func_000C65BC(void) {
    if (Q_65BC_24) {
        D_00135994 = &D_00137D6C;
    } else if (Q_65BC_22) {
        D_00135994 = &D_00137D2A;
    }
    if (Q_65BC_24 == 2) return;
    if (Q_65BC_24 == 1 || Q_65BC_22 == 1) {
        D_00135990 = 2, func_000B1F74();
        if (Q_65BC_24 != 1) {
            func_000AF91C((s32)&D_00137D26, (s32)&(*(u8*)D_00134B00));
            if ((*(u8*)D_00134B00) == 4 || (*(u8*)D_00134B00) == 6 || (*(u8*)D_00134B00) == 0x16) {
                (*(u8*)D_00134B00) = 0;
            }
        }
        func_000AF91C((s32)&(*(u8*)D_00134B00), (s32)&D_001359C4);
    } else if (Q_65BC_22 == 2) {
        func_000C672C();
    }
}

struct Buf_C672C {
    u32 f00;
    u8 len;
    u8 buf[1];
};
void func_000C672C(void) {
    if (((struct Buf_C672C *)D_00135994)->buf[((struct Buf_C672C *)D_00135994)->len - 1] >= '0' &&
        ((struct Buf_C672C *)D_00135994)->buf[((struct Buf_C672C *)D_00135994)->len - 1] <= '9') {
        *(u8 *)&D_00134B00 = 0x10;
        *((u8 *)&D_00134B00 + 3) = 0x80;
    }
}

extern s16 Q_C67B8_A0 __asm__("D_00135DA0");
extern s16 Q_C67B8_96 __asm__("D_00135D96");
extern s16 Q_C67B8_98 __asm__("D_00135D98");
extern s16 Q_C67B8_9E __asm__("D_00135D9E");
extern s16 Q_C67B8_20 __asm__("D_00137D20");
extern s8 Q_C67B8_64 __asm__("D_00134B64");
extern void func_000C67B8_v100(s16 a) __asm__("func_000C67B8");

void func_000C67B8_v100(s16 a) {
    switch (a) {
    case 0:
        func_000C693C();
        func_000C6988();
        D_00135990 = 1;
        D_001358E4 = 0;
        D_001358E8 = 0;
        (*(s16*)D_001358EA) = 0;
        Q_C67B8_A0 = 0;
        Q_C67B8_96 = 0;
        Q_C67B8_98 = 0;
        Q_C67B8_9E = 0;
        Q_C67B8_20 = 0;
        (*(s16*)D_00135DA4) = 0; break;
    case 1:
        func_000AF91C((s32)((u8*)&D_00137BEA), (s32)D_00134B00);
        break;
    case 3:
        func_000AF91C((s32)((u8*)&D_00137BEA), (s32)D_00134B00);
        ((void(*)(s32))func_000C4780)(0);
        D_00134B72 = 8;
        D_00134B65 = -128;
        Q_C67B8_64 = 4;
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
extern s16 Q_D48_22 __asm__("D_00137D22");
extern s16 Q_D48_24 __asm__("D_00137D24");
extern u16 D_00135D9A;
extern u16 D_00135D9C;
extern s16 Q_D48_A0 __asm__("D_00135DA0");
extern s16 Q_D48_9E __asm__("D_00135D9E");
extern u16 Q_D48_96 __asm__("D_00135D96");
extern u16 Q_D48_98 __asm__("D_00135D98");
extern void func_000C65BC(void);
extern void func_000C6D48_v100(void) __asm__("func_000C6D48");

void func_000C6D48_v100(void) {
    D_00136CD4 = 0;
    D_00137BE0 = D_00138084 & 1;
    if (D_00137BEE != 2 && D_00135990 == 1 && (Q_D48_22 != 0 || Q_D48_24 == 1) && D_00136CD6 == 0 && D_00136CD8 == 0) {
        func_000C65BC();
    }
    if (D_00137BEE == 2) {
        D_00135D9A = (*(u16*)&D_00136CD6);
        D_00135D9C = (*(u16*)&D_00136CD8);
        D_00136CD8 = 0;
        D_00136CD6 = 0;
    }
    if (Q_D48_A0 == 1) {
        if (Q_D48_9E <= D_00136CD6) {
            (*(u16*)&D_00136CD6) = Q_D48_96;
            (*(u16*)&D_00136CD8) = Q_D48_98;
        }
        Q_D48_A0 = 0;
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
extern u16 Q_F4C_20u __asm__("D_00137D20");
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
    (*(u16*)D_00135DA4) = Q_F4C_20u;
    Q_F4C_20u = (*(u16*)&D_00136CD6);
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
extern s16 Q_C70AC_20 __asm__("D_00137D20");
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
        D_00136CD4 = ((s16(*)(s32,s32,s32,s32))func_000B0380)(1, (s32)&D_00137BF0[Q_C70AC_20 + D_0013599E - D_0013599D - D_0013599C], D_00137BE7, (s32)&D_00136C96[D_00136CD4]) + D_00136CD4;
    }
    D_00136C96[D_00136CD4] = 0;
    if (!D_00137BE6) {
        D_00137BE6 = D_00136CD4;
        D_00137BE7 = 0;
    }
}

struct Q_C7248_S { u8 pad[3]; u8 b3; u8 pad2[32]; };
extern s16 D_00135D94;
extern s16 Q_C7248_20 __asm__("D_00137D20");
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
            Q_C7248_20 = (*(u16*)D_00135DA4); goto end;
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
