/* cflags: -O0 -gstabs */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION == 100
struct S_134810 { u8 _0[4]; s32 f04; s32 f08; s32 f0C; s32 f10; s32 f14; s16 f18; s16 f1A; u8 _2a[8]; u16 f24; s16 f26; u8 _2b[4]; union { s16 f2C; u16 f2Cu; }; u8 _3[4]; u8 f32; u8 f33; u8 f34; };
extern struct S_134810 *D_00134810;
#if FW_VERSION == 100
s16 func_000AF598(u8 *arg0) {
    u16 n = 0;
    while (*arg0 != 0) {
        n++;
        arg0++;
    }
    return n;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AF598);
#endif

void func_000AF5F4(s32 arg0, s32 arg1) {
    func_000AF630(arg0, arg1, 0);
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AF630);
#endif

#if FW_VERSION == 100
void func_000AF6B4(s32 arg0, s16 arg1, u8 arg2) {
    if ((u16)arg1 > 0x8000) {
        return;
    }
    while (--arg1 != -1) {
        *(u8 *)(arg0++) = arg2;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AF6B4);
#endif

#if FW_VERSION == 100
extern void func_000AF748_v100(u16 *arg0, s16 arg1, u16 arg2) __asm__("func_000AF748");
void func_000AF748_v100(u16 *arg0, s16 arg1, u16 arg2) {
    if ((u16)arg1 > 0x8000) {
        return;
    }
    while (--arg1 != -1) {
        *arg0++ = arg2;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AF748);
#endif

#if FW_VERSION == 100
void func_000AF7DC(s32 arg0, s16 arg1) {
    func_000AF6B4(arg0, arg1, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AF7DC);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AF820);
#endif

void func_000AF91C(s32 arg0, s32 arg1) {
    func_000AF820(4, arg0, arg1);
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AF958);
#endif

#if FW_VERSION == 100
s32 func_000AFA1C(u8 *arg0, u8 *arg1, s16 arg2) {
    s16 i;
    for (i = 0; i < arg2; i++) {
        if (arg0[i] != arg1[i]) {
            return (s16)(arg0[i] - arg1[i]);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AFA1C);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AFADC);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AFB98);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AFC80);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AFD50);

#if FW_VERSION == 100
void func_000B0140(s16 arg0, s16 arg1, s32 arg2, s32 arg3) {
    func_000AFD50(2, arg0, arg1, arg2, arg3);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B0140);
#endif

#if FW_VERSION == 100
extern s32 func_000B04A0_q(s16, s32, s32) __asm__("func_000B04A0");
extern s32 func_000B05F4_q(u16) __asm__("func_000B05F4");
extern u16 func_000B03DC_q(u16) __asm__("func_000B03DC");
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
        w = func_000B03DC_q(func_000B05F4_q(w));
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
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B019C);
#endif

#if FW_VERSION == 100
s32 func_000B0380(s16 arg0, s32 arg1, s16 arg2, s32 arg3) {
    return func_000B019C(arg0, arg1, arg2, 0, arg3);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B0380);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B03DC);
#endif


s32 func_000B04A0(s16 arg0, u8 arg1, u8 arg2) {
    s32 r;

    if (arg0 == 0 && arg1 == 0xB3 && arg2 == 0xDE) {
        r = 1;
    } else {
        r = func_000B0530(arg1, arg2);
    }
    return r;
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B0530);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B05F4);

#if FW_VERSION == 100
extern u8 f_B08F4q(u8) __asm__("func_000B0994");
extern void func_000B08F4_v100(u8 *src, s16 n, u8 *dst) __asm__("func_000B08F4");
void func_000B08F4_v100(u8 *src, s16 n, u8 *dst) {
    if (dst != 0) { while (n-- > 0) { register u8 c = f_B08F4q(*src++); *dst++ = c; continue; } }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B08F4);
#endif

#if FW_VERSION == 100
extern u8 D_001084D0[];
s32 func_000B0994(u8 arg0) {
    if (arg0 < 0x18) {
        return arg0;
    }
    if (arg0 >= 0x1D) {
        return arg0;
    }
    return D_001084D0[arg0];
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B0994);
#endif

#if FW_VERSION == 100
extern s16 Q0A_7C8 __asm__("D_0013E7C8");
extern u16 Q0A_7C8u __asm__("D_0013E7C8");
extern s32 func_000DA75C_w0a(s32) __asm__("func_000DA75C");
extern s32 func_000DAA94_w0a(u16) __asm__("func_000DAA94");
extern s32 func_000D3E5C_w0a(u16) __asm__("func_000D3E5C");
extern s32 func_000B0A08_v100(u8 *, s16, u8 *, s16, s16) __asm__("func_000B0A08");
s32 func_000B0A08_v100(u8 *src, s16 n, u8 *dst, s16 max, s16 mode) {
    s16 i;
    s16 j;
    s16 t;
    u8 c;
    u8 d;
    Q0A_7C8 = 0;
    j = 0;
    for (i = 0; i <= n && j < max; i++) {
        c = src[i];
        if (c == 0) {
            dst[j] = c; goto done;
        }
        t = c;
        t = (u16)t << 8;
        if (func_000DA75C_w0a(t)) {
            i++;
            c = src[i];
            t = t + c;
            t = func_000DAA94_w0a(t);
            t = func_000D3E5C_w0a(t);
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
        Q0A_7C8u++;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B0A08);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B0CC4);
#endif

#if FW_VERSION == 100
s32 func_00098308(s32 arg0) {
    if (arg0 == 0) {
        return -1;
    }
    func_000B0F74(arg0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_00098308);
#endif

s32 func_00098334(void) {
    func_00098B94();
    return 0;
}

#if FW_VERSION == 100
extern u8 Q_B0DB8_FC_[] __asm__("D_001347FC");
extern s16 Q_B0DB8_FC __asm__("D_001348FC");
extern s16 Q_B0DB8_7E __asm__("D_0013627E");
extern u8 Q_B0DB8_98 __asm__("D_00136298");
extern s16 Q_B0DB8_9A __asm__("D_0013629A");
extern s16 Q_B0DB8_0C __asm__("D_00137E0C");
extern u8 Q_B0DB8_83 __asm__("D_00138083");
extern s16 Q_B0DB8_8A __asm__("D_0013808A");
extern u8 Q_B0DB8_84 __asm__("D_00138084");
extern u8 Q_B0DB8_8E __asm__("D_0013808E");
extern s16 Q_B0DB8_D4 __asm__("D_001360D4");
extern u8 Q_B0DB8_92 __asm__("D_00138092");
extern u8 Q_B0DB8_93 __asm__("D_00138093");
extern u8 Q_B0DB8_BC[] __asm__("D_0013ADBC");
extern u8 Q_B0DB8_F8[] __asm__("D_0013ADF8");
extern u8 Q_B0DB8_A8[] __asm__("D_0013AEA8");
extern u8 Q_B0DB8_B0A8[] __asm__("D_0013B0A8");
extern u8 Q_B0DB8_B4A8[] __asm__("D_0013B4A8");
extern u8 Q_B0DB8_CEA8[] __asm__("D_0013CEA8");
extern u8 *Q_B0DB8_P10 __asm__("D_00134810");
extern u8 *Q_B0DB8_P14 __asm__("D_00134814");
extern u8 *Q_B0DB8_PD4 __asm__("D_00135DD4");
extern u8 *Q_B0DB8_PD8 __asm__("D_00135DD8");
extern u8 *Q_B0DB8_P08 __asm__("D_00134908");
extern u8 *Q_B0DB8_PCC __asm__("D_001348CC");
extern s16 Q_B0DB8_A4 __asm__("D_00144FA4");
extern void func_000D9A58_q(void) __asm__("func_000D9A58");
extern void func_000CC3F4_q(void) __asm__("func_000CC3F4");
extern void func_000B0DB8_v100(void) __asm__("func_000B0DB8");
void func_000B0DB8_v100(void) {
    u32 sz;
    s32 n;
    s32 *p;
    s32 i;
    sz = 0x107AC;
    p = (s32 *)Q_B0DB8_FC_;
    n = sz >> 2;
    for (i = 0; i < n; i++) {
        *p++ = 0;
    }
    func_000AF7DC((s32)p, sz % 4);
    Q_B0DB8_FC = -1;
    Q_B0DB8_7E = 0x32;
    Q_B0DB8_98 = 1;
    Q_B0DB8_9A = 0x1E;
    Q_B0DB8_0C = 3;
    Q_B0DB8_83 = 1;
    Q_B0DB8_8A = 1;
    Q_B0DB8_84 = 0;
    Q_B0DB8_8A = 1;
    Q_B0DB8_8E = 1;
    Q_B0DB8_D4 = 1;
    Q_B0DB8_92 = 1;
    Q_B0DB8_93 = 0xF, func_000D9A58_q();
    func_000CC3F4_q();
    Q_B0DB8_P10 = Q_B0DB8_BC;
    Q_B0DB8_P14 = Q_B0DB8_F8;
    Q_B0DB8_PD4 = Q_B0DB8_A8;
    Q_B0DB8_PD8 = Q_B0DB8_B0A8;
    Q_B0DB8_P08 = Q_B0DB8_B4A8;
    Q_B0DB8_PCC = Q_B0DB8_CEA8;
    Q_B0DB8_A4 = 3;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B0DB8);
#endif

#if FW_VERSION == 100
struct S_AA284 { u16 a; u16 b; union { u16 c; s16 cs; u8 c8; }; u16 d; u16 e; u16 f[3]; u16 g; u8 _x[0x2A]; u16 h3C; u16 h3E; };
extern struct S_AA284 *D_001362B8;
extern u16 D_00136118;
void func_000B0F74(s32 arg0) {
    D_001362B8 = (struct S_AA284 *)arg0;
    D_00136118 = *(u16 *)arg0; func_000CBB7C();
    func_000B0FC4();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B0F74);
#endif

#if FW_VERSION == 100
struct S0FC4 { u8 _0[2]; s16 h2; u8 _4[4]; s16 h8; s16 hA; s32 wC; s16 h10; u8 _12[2]; s32 w14; s16 h18; u8 _1a[2]; s32 w1C; s16 h20; u8 _22[2]; s32 w24; u8 _28[0x16]; u16 h3E; };
extern struct S0FC4 *Q_0FC4_B8 __asm__("D_001362B8");
extern s16 Q_0FC4_118 __asm__("D_00136118");
extern s32 Q_0FC4_A4 __asm__("D_001362A4");
extern s32 Q_0FC4_9C __asm__("D_0013629C");
extern s32 Q_0FC4_A0 __asm__("D_001362A0");
extern s32 Q_0FC4_A8 __asm__("D_001362A8");
extern void func_000AF820_b(s32, s32, s32) __asm__("func_000AF820");
extern void func_000B0FC4_v100(void) __asm__("func_000B0FC4");
void func_000B0FC4_v100(void) {
    s16 v;
    if ((Q_0FC4_B8->h3E & 0x100) && (v = Q_0FC4_B8->h18) != 0) {
        func_000AF820_b(v, Q_0FC4_A4, Q_0FC4_B8->w1C);
    }
    if (Q_0FC4_118 == 0x109 && (Q_0FC4_B8->h8 == 2 || Q_0FC4_B8->h8 == 1)) {
        if ((v = Q_0FC4_B8->hA) != 0) {
            func_000AF820_b(v, Q_0FC4_9C, Q_0FC4_B8->wC);
        }
        if ((v = Q_0FC4_B8->h10) != 0) {
            func_000AF820_b(v, Q_0FC4_A0, Q_0FC4_B8->w14);
        }
    }
    if (Q_0FC4_118 == 0x109 && (u32)(Q_0FC4_B8->h2 - 0x104) < 2) {
        if (Q_0FC4_B8->h8 == -1) goto fin;
        if ((v = Q_0FC4_B8->h20) != 0) {
            func_000AF820_b(v, Q_0FC4_A8, Q_0FC4_B8->w24);
        }
    }
fin:;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B0FC4);
#endif

#if FW_VERSION == 100
s32 func_000B119C(s32 arg0) {
    func_000B12C0(arg0);
    if (func_000B7250() == -1) {
        return -1;
    }
    func_000B1B88();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B119C);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B1200);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B12C0);

void func_000B1B88(void) {
}

#if FW_VERSION == 100
extern u8 *func_000B1BA4_v100(u8 *arg0, s16 arg1, u16 *arg2) __asm__("func_000B1BA4");
u8 *func_000B1BA4_v100(u8 *arg0, s16 arg1, u16 *arg2) {
    s16 i;
    for (i = 0; i < arg1; i++) {
        *arg0++ = arg2[i];
        *arg0++ = arg2[i] >> 8;
    }
    return arg0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B1BA4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_00098B94);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B1CEC);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B1F74);

#if FW_VERSION == 100
struct S_B2028 { s32 f0; s32 f4; s32 f8; s32 fC; s32 f10; };
extern s32 D_00134800;
extern s32 (*D_0013ADB4)(s32, s32, s32);
extern s32 func_000B2028_v100(struct S_B2028 *arg0, s32 arg1) __asm__("func_000B2028");
s32 func_000B2028_v100(struct S_B2028 *arg0, s32 arg1) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B2028);
#endif

#if FW_VERSION == 100
extern s32 (*D_0013ADB8)(s32, s32, s32);
extern s16 func_000B210C_v100(struct S_B2028 *arg0, s32 arg1, u16 arg2) __asm__("func_000B210C");
s16 func_000B210C_v100(struct S_B2028 *arg0, s32 arg1, u16 arg2) {
    if (arg0->f4 == -1 || arg0->f4 == -2) {
        return -1;
    }
    return D_0013ADB8(arg0->f4, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B210C);
#endif

#if FW_VERSION == 100
extern s32 func_000B21AC_v100(struct S_B2028 *arg0, s32 arg1, s32 arg2, s16 arg3) __asm__("func_000B21AC");
s32 func_000B21AC_v100(struct S_B2028 *arg0, s32 arg1, s32 arg2, s16 arg3) {
    s32 r = 0;
    r = func_000B2028_v100(arg0, arg2);
    if (r != 0) {
        if (arg0->f4 != -2) {
            func_000B210C_v100(arg0, arg1, arg3);
            r = arg1;
        }
    } else {
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B21AC);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B2240);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B231C);

#if FW_VERSION == 100
extern u32 D_000DB408[];
s32 func_000B26B4(s32 arg0, s32 arg1, s32 arg2) {
    u32 crc = arg0;
    s32 i;
    for (i = 0; i < arg2; i++) {
        crc = D_000DB408[(((u8 *)arg1)[i] ^ crc) & 0xFF] ^ (crc >> 8);
    }
    return crc;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B26B4);
#endif

s32 func_000B2758(s32 arg0, s32 arg1, s32 arg2) {
    return ~func_000B26B4(arg0, arg1, arg2);
}

#if FW_VERSION == 100
extern void func_000AF598_q(u8 *) __asm__("func_000AF598");
extern void func_000B279C_v100(u8 *p) __asm__("func_000B279C");
void func_000B279C_v100(u8 *p) {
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
    func_000AF598_q(p);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B279C);
#endif

#if FW_VERSION == 100
extern void func_000AF598_Z29C4(u8 *) __asm__("func_000AF598");
extern void func_000B29C4_v100(u8 *p) __asm__("func_000B29C4");
void func_000B29C4_v100(u8 *p) {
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
    func_000AF598_Z29C4(p);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B29C4);
#endif

#if FW_VERSION == 100
void func_000B2BEC(u32 arg0, u8 *arg1) {
    *arg1 = arg0 >> 24;
    *(arg1 + 1) = arg0 >> 16;
    *(arg1 + 2) = arg0 >> 8;
    *(arg1 + 3) = arg0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B2BEC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B2C58);

#if FW_VERSION == 100
extern s16 Q_B4294_58 __asm__("D_00138158");
extern s16 Q_B4294_5A __asm__("D_0013815A");
extern u8 Q_B4294_60[] __asm__("D_00138160");
extern u8 Q_B4294_A8[] __asm__("D_00137FA8");
extern void func_000AF7DC_r(u8 *, s32) __asm__("func_000AF7DC");
extern s16 func_000DD3F8_r(s32, s32, u8 *, s32) __asm__("func_000DD3F8");
extern void func_000B5EA8_q(u8 *, u8 *) __asm__("func_000B5EA8");
extern s16 func_000B4294_v100(s16 a, s32 b, s16 c) __asm__("func_000B4294");
s16 func_000B4294_v100(s16 a, s32 b, s16 c) {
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
        hi = Q_B4294_58 - 1;
    }
    func_000AF7DC_r(buf, 4);
    for (i = lo; i <= hi; i++) {
        t = func_000DD3F8_r(a, b, &Q_B4294_60[i * 120], 0);
        if (res != -1 && t == -1) continue;
        if (t != -1) {
            func_000B5EA8_q(Q_B4294_A8, buf);
            if (res != 1) res = t;
        }
        if (c == -1 && a != 2 && t != -1) {
            Q_B4294_5A = i; break;
        }
    }
    func_000AF820(4, (s32)buf, (s32)Q_B4294_A8);
    return res;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4294);
#endif

#if FW_VERSION == 100
struct S4448A { void (*f)(s32); u8 _4[0x74]; };
struct S4448B { s32 a; u8 _4[0x74]; };
extern struct S4448A Q_B4448_A[] __asm__("D_001381A8");
extern struct S4448B Q_B4448_B[] __asm__("D_001381B8");
extern s16 Q_B4448_58 __asm__("D_00138158");
extern void func_000B4448_v100(void) __asm__("func_000B4448");
void func_000B4448_v100(void) {
    s32 i;
    for (i = 0; i < Q_B4448_58; i++) {
        if (Q_B4448_B[i].a == -1 || Q_B4448_B[i].a == -2) continue;
        if (Q_B4448_A[i].f) {
            Q_B4448_A[i].f(Q_B4448_B[i].a);
        }
        Q_B4448_B[i].a = -1;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4448);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B45A0);

#if FW_VERSION == 100
struct S478 { u8 _0[0x2C]; u16 w; };
extern void func_000B4988_r(s32) __asm__("func_000B4988");
extern s32 func_000B48C0_r(s32, s32, s32) __asm__("func_000B48C0");
extern s32 func_000B478C_v100(s32 a) __asm__("func_000B478C");
extern s16 D_00135DD0_s __asm__("D_00135DD0");
extern u16 D_001348FA_u __asm__("D_001348FA");
extern u8 D_001348FE[];
s32 func_000B478C_v100(s32 a) {
    u16 hi, lo;
    s16 mid, r;
    s16 d;
    s32 ret;
    if (D_00135DD0_s == 0) {
        D_001348FA_u = -1;
        ret = -1; goto end;
    }
    lo = 0;
    hi = ((struct S478 *)D_00134810)->w;
    while (1) {
        if ((d = hi - lo) < 6) goto fin;
        mid = ((s16)lo + (s16)hi) / 2;
        func_000B4988_r(mid);
        r = func_000AF958(D_001348FE, (u8 *)a);
        if (r > 0) {
            hi = mid; continue;
        }
        if (r < 0) {
            lo = mid; continue;
        }
        D_001348FA_u = mid;
        ret = 0; goto end;
    }
fin:
    ret = func_000B48C0_r(d, (s16)lo, a);
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B478C);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B48C0);
#endif

#if FW_VERSION == 100
struct Q_B4988_S { u8 b0, b1, b2, b3, b4; };
extern struct Q_B4988_S *Q_B4988_08 __asm__("D_00134908");
extern u8 Q_B4988_FE[] __asm__("D_001348FE");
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
                func_000AF820(t, (s32)&Q_B4988_08[a] - 5, (s32)Q_B4988_FE);
                break;
            }
        }
        func_000AF820(4, (s32)&Q_B4988_08[a] + 1, (s32)&Q_B4988_FE[t]);
    } else {
        n = 5;
        func_000AF820(5, (s32)&Q_B4988_08[a], (s32)Q_B4988_FE);
    }
    Q_B4988_FE[n] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4988);
#endif

#if FW_VERSION == 100
extern s16 func_000B4C7C(s32, s32);
extern s16 func_000B5F2C(s32);
extern void func_000B6104(void);
extern s16 func_000AF5F4_r(s32, s32) __asm__("func_000AF5F4");
extern u16 D_00138018;
extern u8 D_00137FD4, D_00135DF7;
s32 func_000B4B14(s32 arg0, s32 arg1) {
    s32 p = arg1;
    s16 n1, n2;
    n1 = func_000B4C7C(arg0, p);
    p = p + n1;
    n2 = func_000B5F2C(p);
    p = p + n2, func_000B6104();
    D_00138018 = func_000AF5F4_r((s32)&D_00137FD4, (s32)&D_00135DF7);
    return (s16)((u16)n1 + (u16)n2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4B14);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4BB8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4C7C);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB27C);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_001083D4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_001084D0);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3A4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3A8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3B8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3C4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB3C8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB408);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B4EAC);

extern u16 D_001348DA;
extern u16 D_001348D8;
extern u8 D_0013805E;
void func_000B5444(void) {
    D_001348DA = 0;
    D_001348D8 = 0;
    D_0013805E = 0;
}

#if FW_VERSION == 100
extern u8 D_00135DDC[];
extern s16 D_001348F8_s __asm__("D_001348F8");
extern u16 D_001348F6;
extern u16 D_00137FCE;
extern s16 D_001348FA_s2 __asm__("D_001348FA");
s32 func_000B5478(s16 arg0, s32 arg1) {
    s32 r;
    func_000AF5F4((s32)D_00135DDC, arg1);
    if (func_000B59A8() == -1) {
        r = -1;
    } else if (func_000B7740(arg0) == 0) {
        D_00137FCE = D_001348F6;
        r = 1;
    } else if (D_001348F8_s == 0 || func_000B555C(D_001348FA_s2 + 1) >= 0) {
        r = 0;
    } else {
        r = -1;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5478);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B555C);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B55D4);
#endif

#if FW_VERSION == 100
extern s16 Q_B5670_12 __asm__("D_00138012");
extern s16 Q_B5670_DA __asm__("D_001348DA");
extern u16 Q_B5670_D8 __asm__("D_001348D8");
extern u16 Q_B5670_DC __asm__("D_001348DC");
extern s32 Q_B5670_E0 __asm__("D_001348E0");
extern u8 Q_B5670_AE[] __asm__("D_00137FAE");
extern s16 Q_B5670_D2 __asm__("D_00135DD2");
extern s16 Q_B5670_88 __asm__("D_00137F88");
extern void func_000B5828_q(void) __asm__("func_000B5828");
extern s16 func_000B4B14_q(u8 *, s32) __asm__("func_000B4B14");
extern s32 func_000B1CEC_q(void) __asm__("func_000B1CEC");
extern s32 func_000B5670_v100(void) __asm__("func_000B5670");
s32 func_000B5670_v100(void) {
    s32 ret;
    u8 *p;
    if (Q_B5670_12 == 0) {
        Q_B5670_DA = 0;
        Q_B5670_D8 = 0;
    }
    while (Q_B5670_D8 < Q_B5670_DC) {
        func_000B5828_q();
        if (!(Q_B5670_12 > Q_B5670_DA)) p = Q_B5670_AE; else p = 0;
        Q_B5670_D8 = func_000B4B14_q(p, (s16)Q_B5670_D8 + Q_B5670_E0) + Q_B5670_D8;
        if (Q_B5670_12 <= Q_B5670_DA) {
            if (Q_B5670_D2 == 1 || func_000B1CEC_q() == 1 || Q_B5670_88 == 2) {
                if (Q_B5670_88 == 1) goto nx;
                Q_B5670_12 = Q_B5670_DA;
                Q_B5670_DA++;
                ret = 1; goto end;
            }
        }
    nx:
        Q_B5670_DA++;
    }
    func_000B5828_q();
    ret = -1;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5670);
#endif

#if FW_VERSION == 100
extern u8 D_00137FD4;
extern u16 D_00138018;
extern u8 D_00135DEF;
void func_000B5828(void) {
    func_000B586C();
    D_00137FD4 = 0;
    D_00138018 = 0;
    D_00135DEF = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5828);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B586C);
#endif

#if FW_VERSION == 100
extern u16 D_001348D4;
extern s16 D_001348DE_s __asm__("D_001348DE");
extern s16 D_001348FA_s __asm__("D_001348FA");
s16 func_000B58B8(u16 arg0, s16 arg1) {
    s16 r;
    s16 t;
    r = 0;
    if (D_001348D4 == arg0 && D_001348DE_s == D_001348FA_s) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B58B8);
#endif

#if FW_VERSION == 100
extern s16 D_001348FA_s __asm__("D_001348FA");
extern s16 D_001348FC_s __asm__("D_001348FC");
s32 func_000B59A8(void) {
    s32 r;
    func_000B478C((s32)D_00135DDC);
    if (D_001348FA_s <= -1 || D_001348FA_s > D_00134810->f2C) {
        r = -1;
    } else if (D_001348FC_s != -1 && D_001348FA_s == D_001348FC_s) {
        r = 0;
    } else if (func_000B5A80() == -1) {
        r = -1;
    } else {
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B59A8);
#endif

#if FW_VERSION == 100
extern u8 D_001347FC[];
struct S_1348CC;
extern struct S_1348CC *D_001348CC;
extern s16 D_00135DD0;
extern u8 D_0013CEA8[];
struct S_8 { s32 w0; s16 h4; s16 h6; };
extern struct S_8 *D_001348C8_p __asm__("D_001348C8");
extern s16 D_001348FA_s __asm__("D_001348FA");
extern u16 D_001348FA, D_001348FC;
s32 func_000B5A80(void) {
    s32 r;
    if (D_00135DD0 == 0) {
        return -1;
    }
    r = func_000B21AC((s32)D_001347FC, (s32)D_0013CEA8, D_001348C8_p[D_001348FA_s].w0, D_001348C8_p[D_001348FA_s].h4);
    if (r == 0) {
        return -1;
    }
    D_001348CC = (struct S_1348CC *)r;
    D_001348FC = D_001348FA;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5A80);
#endif

#if FW_VERSION == 100
struct T5B50 { u8 p[0x30]; u16 f30; };
struct S5B50 { s32 w0; s16 h4; s16 h6; };
extern struct S5B50 *D_001348C8_q __asm__("D_001348C8");
extern s32 D_001348D0;
extern u8 D_0013DEA8[];
extern s16 D_001348FA_q __asm__("D_001348FA");
s32 func_000B5B50(u16 arg0) {
    u16 a;
    s32 b;
    s32 r;
    a = ((struct T5B50 *)D_00134810)->f30 + 0x11;
    b = arg0;
    D_001348D0 = func_000B21AC((s32)D_001347FC, (s32)D_0013DEA8, D_001348C8_q[D_001348FA_q].w0 + D_001348C8_q[D_001348FA_q].h4 + b, (s16)a);
    if (D_001348D0 == 0) {
        r = -1;
    } else if (func_000B5C50(D_001348D0) == -1) {
        r = -1;
    } else {
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5B50);
#endif

#if FW_VERSION == 100
extern s16 Q_5C50_F8 __asm__("D_001348F8");
extern u8 Q_5C50_E4[] __asm__("D_001348E4");
extern u16 Q_5C50_DC __asm__("D_001348DC");
extern u8 *Q_5C50_E0 __asm__("D_001348E0");
struct S5C50 { u8 _0[0x32]; u8 b32; };
extern struct S5C50 *Q_5C50_10 __asm__("D_00134810");
extern s32 func_000B5C50_v100(u8 *p) __asm__("func_000B5C50");
s32 func_000B5C50_v100(u8 *p) {
    s16 i;
    s16 j;
    s32 ret;
    j = 0;
    i = 0;
    if (Q_5C50_F8 == 1) {
        while (1) {
            Q_5C50_E4[i] = p[j];
            if (i >= 17) { Q_5C50_E4[0] = 0; goto fail; }
            if ((Q_5C50_E4[i] & 0xE0) == 0) {
                Q_5C50_E4[i] = Q_5C50_10->b32;
                j--; goto nx;
            }
            i++; j++;
        }
nx:
        i++; j++;
    }
    Q_5C50_E4[i] = 0;
    Q_5C50_DC = (p[j] & 0xF) + 1;
    j++;
    if (p[j - 1] & 0x10) {
        Q_5C50_DC += p[j] << 4;
        j++;
    }
    if (Q_5C50_DC > 0x800) goto fail;
    Q_5C50_E0 = p + j;
    ret = 0; goto end;
fail:
    Q_5C50_DC = 0;
    ret = -1;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5C50);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5E20);

#if FW_VERSION == 100
void func_000B5EA8(u8 *arg0, u8 *arg1) {
    s16 i;
    for (i = 0; i < 4; i++) {
        arg1[i] = arg1[i] | arg0[i];
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5EA8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B5F2C);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B6104);

#if FW_VERSION == 100
extern u8 Q_B6580_AB __asm__("D_00137FAB");
extern u8 Q_B6580_AC __asm__("D_00137FAC");
extern void func_000B67F8_r(s32) __asm__("func_000B67F8");
extern void func_000B6580_v100(u8 a) __asm__("func_000B6580");
void func_000B6580_v100(u8 a) {
    u8 v;
    v = Q_B6580_AB;
    switch (a & 0x70) {
    case 0x10:
        v |= -128; break;
    case 0x20:
        v |= 0x40;
        func_000B67F8_r(a);
        break;
    case 0x30:
        v |= 0x20;
        Q_B6580_AC |= 0x40; break;
    case 0x40:
        v |= 0x10; break;
    case 0x50:
        v |= 8; break;
    case 0x60:
        v |= 4;
        break;
    }
    Q_B6580_AB = v;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B6580);
#endif

#if FW_VERSION == 100
extern u8 D_00137FAA_u __asm__("D_00137FAA");
extern u8 D_00135DEF;
void func_000B66EC(u8 arg0) {
    u8 v;
    v = D_00137FAA_u;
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
    D_00137FAA_u = v;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B66EC);
#endif

#if FW_VERSION == 100
extern u8 D_000DB9D4[];
extern u8 D_00108B0D[];
void func_000B67F8(u8 arg0) {
    u8 i = arg0 & 0xF;
    (&D_00137FAC)[D_000DB9D4[i * 2]] |= D_00108B0D[i * 2];
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B67F8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B688C);

#if FW_VERSION == 100
extern u8 D_00135DF0[];
extern u8 D_00135DF1_b __asm__("D_00135DF1");
extern u16 D_000DB806[];
s16 func_000B701C(void) {
    s16 r = 0;
    if (D_00137F9E > 0 && D_00137F9E < 0x22) {
        func_000AF820(2, (s32)&D_000DB806[D_00137F9E], (s32)D_00135DF0);
        r = (D_00135DF1_b == 0xFF) ? 1 : 2;
    }
    D_00135DF0[r] = 0xFF;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B701C);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B70DC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B718C);

#if FW_VERSION == 100
extern s16 Q_7250_D0 __asm__("D_00135DD0");
extern s16 Q_7250_D0b __asm__("D_00135DD0");
extern s32 Q_7250_FC __asm__("D_001347FC");
extern s32 (*Q_7250_AD)(s32, s32) __asm__("D_0013ADAC");
extern s32 Q_7250_00 __asm__("D_00134800");
extern s32 Q_7250_04 __asm__("D_00134804");
extern s32 Q_7250_08 __asm__("D_00134808");
extern s32 Q_7250_0C __asm__("D_0013480C");
extern s16 Q_7250_FA __asm__("D_001348FA");
extern s32 func_000B7608_q(void) __asm__("func_000B7608");
extern s32 func_000B7DD4_q(void) __asm__("func_000B7DD4");
extern s32 func_000B7E6C_q(void) __asm__("func_000B7E6C");
extern s32 func_000B8040_q(void) __asm__("func_000B8040");
extern s32 func_000B7F04_q(void) __asm__("func_000B7F04");
extern s32 func_000B7FA0_q(void) __asm__("func_000B7FA0");
extern void func_000B7700_q(void) __asm__("func_000B7700");
extern void func_000B7434_q(void) __asm__("func_000B7434");
extern s32 func_000B7250_v100(void) __asm__("func_000B7250");
s32 func_000B7250_v100(void) {
    s32 ret;
    if (Q_7250_D0 == 1) { ret = 1; goto end; }
    if (Q_7250_FC != -1) {
        Q_7250_00 = Q_7250_AD(Q_7250_FC, 1);
        if (Q_7250_00 == -1) { ret = -1; goto end; }
    } else {
        if (Q_7250_04 == 0 || Q_7250_08 <= 0) { ret = -1; goto end; }
        Q_7250_00 = -2;
    }
    if ((Q_7250_0C = 0, func_000B7608_q()) == -1) { ret = -1; goto end; }
    if (func_000B7DD4_q() == -1) { ret = -1; goto end; }
    if (func_000B7E6C_q() == -1) { ret = -1; goto end; }
    if (func_000B8040_q() == -1) { ret = -1; goto end; }
    if (func_000B7F04_q() == -1) { ret = -1; goto end; }
    if (func_000B7FA0_q() == -1) { ret = -1; goto end; }
    func_000B7700_q();
    Q_7250_FA = -1;
    Q_7250_D0b = 1, func_000B7434_q();
    ret = 1;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7250);
#endif

#if FW_VERSION == 100
struct S7434 { u8 _0[0x78]; };
struct S7434v { s32 v; u8 _4[0x74]; };
extern s32 Q_B7434_14 __asm__("D_00134814");
extern u8 Q_B7434_18[] __asm__("D_00134818");
extern u8 Q_B7434_AF __asm__("D_00137FAF");
extern u8 Q_B7434_AE __asm__("D_00137FAE");
extern u8 Q_B7434_A8 __asm__("D_00137FA8");
extern s16 Q_B7434_58 __asm__("D_00138158");
extern struct S7434v Q_B7434_84[] __asm__("D_00138184");
extern s32 Q_B7434_T[] __asm__("D_00106A98");
extern s32 func_000DD38C_r(s32, u8 *) __asm__("func_000DD38C");
extern void func_000B5EA8_r(s32, s32) __asm__("func_000B5EA8");
extern void func_000B7434_v100(void) __asm__("func_000B7434");
void func_000B7434_v100(void) {
    s16 i, j;
    if (Q_B7434_14) {
        func_000AF820(0xB0, (u8 *)Q_B7434_14, Q_B7434_18);
    }
    Q_B7434_AF = 0;
    for (i = 0xB1; i < 0xDD; i++) {
        Q_B7434_AE = i;
        if (func_000DD38C_r(2, &Q_B7434_AE) == 1) {
            func_000B5EA8_r((s32)&Q_B7434_A8, (s32)&Q_B7434_T[0x8C + i]);
        }
        for (j = 0; j < Q_B7434_58; j++) {
            func_000B5EA8_r(Q_B7434_84[j].v + i * 4 - 0x2C4, (s32)&Q_B7434_T[0x8C + i]);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7434);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B758C);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7608);
#endif

#if FW_VERSION == 100
extern u16 D_001348FC;
extern u16 D_001348DE;
extern u16 D_001348D4;
void func_000B7700(void) {
    D_001348FC = -1;
    D_001348DE = -1;
    D_001348D4 = -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7700);
#endif

#if FW_VERSION == 100
struct S77P { u8 _0[0x32]; u8 f32; };
extern struct S77P *Q77_P10 __asm__("D_00134810");
struct S77C { s16 h; s16 h2; };
extern struct S77C *Q77_CC __asm__("D_001348CC");
struct S77A { s32 w0; s16 h4; s16 h6; };
extern struct S77A *Q77_C8 __asm__("D_001348C8");
extern s16 Q77_F8 __asm__("D_001348F8");
extern s16 Q77_D6 __asm__("D_001348D6");
extern u16 Q77_D6u __asm__("D_001348D6");
extern s16 Q77_FA __asm__("D_001348FA");
extern u8 Q77_T[] __asm__("D_00135DDC");
extern u8 Q77_T1[] __asm__("D_00135DDD");
extern u8 Q77_E4[] __asm__("D_001348E4");
extern u8 *Q77_D4 __asm__("D_00135DD4");
extern s16 f77_a(void) __asm__("func_000B7BA4");
extern s16 f77_b(s16, s16, s16) __asm__("func_000B7C38");
extern s16 f77_c(s16, s16, s16, s16) __asm__("func_000B7CDC");
extern s16 f77_d(s16, s16, s16) __asm__("func_000B7A00");
extern s16 f77_e(u16, s16) __asm__("func_000B58B8");
extern s32 f77_f(u8 *, u8 *) __asm__("func_000AFADC");
extern s32 func_000B7740_v100(s16) __asm__("func_000B7740");
s32 func_000B7740_v100(s16 a) {
    u8 b2;
    s16 i, w6, w8, A, C, E;
    u8 sv;
    s32 ret;
    sv = Q77_P10->f32;
    Q77_F8 = 1;
    Q77_D6 = 0; if ((s16)f77_a() == -1) { ret = -1; goto end; }
    A = 1;
    i = 0;
    E = Q77_C8[Q77_FA].h4 / 4;
    for (;; i++) {
        b2 = Q77_T[i];
        C = *(u16 *)((u8 *)Q77_CC + A * 4) + *(u16 *)(Q77_D4 + b2 * 2);
        if (C >= E) { ret = -1; goto end; }
        w6 = *(u16 *)((u8 *)Q77_CC + C * 4 + 2);
        if (!f77_b(w6, C, A)) {
            if (b2 == sv) {
                w8 = f77_c(a, w6, C, A);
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
    if (b2 != sv) Q77_D6 = f77_d(a, 1, C);
    if (f77_e(Q77_D6u, a) == -1) { ret = -1; goto end; }
    w8 = f77_f(Q77_T1 + i, Q77_E4);
    if (w8 == 1) { ret = 0; goto end; }
    if (w8 == 0) Q77_F8 = 0;
    ret = -1;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7740);
#endif

// symbol: func_000B7A00
u16 f7a_B7A00(s16 arg0, s16 arg1, s16 arg2) __asm__("func_000B7A00");
u16 f7a_B7A00(s16 arg0, s16 arg1, s16 arg2) {
    u16 sp6;
    u16 sp8;

    if (arg1 == 1) {
        sp8 = (u16) arg2;
    } else {
        sp8 = *(u16 *)(Q_B0DB8_PCC + arg2 * 4) + *(u16 *)(Q_B0DB8_PD4 + ((struct B7W *)Q_B0DB8_P10)->f * 2);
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

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7BA4);
#endif

#if FW_VERSION == 100
struct S_1348CC { s16 h; s16 h2; };
extern struct S_1348CC *D_001348CC;
s16 func_000B7C38(u16 arg0, s16 arg1, s16 arg2) {
    s16 r = -1;
    if ((arg0 & 0x800) || (arg0 & 0x3FF) != arg2 || arg1 > D_001348CC->h || D_001348CC[arg1].h == 0) {
        r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7C38);
#endif

#if FW_VERSION == 100
struct E7CDC { s16 h0; u16 h2; };
extern s16 D_001348D6_s __asm__("D_001348D6");
s32 func_000B7CDC(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    s32 r;
    D_001348F8_s = 0;
    if (((struct E7CDC *)D_001348CC)[arg2].h0 < 0 && (arg1 & 0x800) && (*(u16 *)((s32) & ((struct E7CDC *)D_001348CC)[arg3] + 2) & 0x400)) {
    } else {
        r = -1; goto end;
    }
    D_001348D6_s = func_000B7A00(arg0, 0, arg3);
    if (arg0 == 0) {
        r = 0;
    } else {
        r = -2;
    }
end:
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7CDC);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7DD4);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7E6C);
#endif

#if FW_VERSION == 100
extern u8 D_0013B4A8[];
extern s32 D_00134908;
s32 func_000B7F04(void) {
    D_00134908 = func_000B21AC((s32)D_001347FC, (s32)D_0013B4A8, D_00134810->f10, (s16)(D_00134810->f24 * D_00134810->f2Cu));
    if (D_00134908 == 0) {
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7F04);
#endif

#if FW_VERSION == 100
extern u8 D_0013BEA8[];
extern s32 D_001348C8;
s32 func_000B7FA0(void) {
    D_001348C8 = func_000B21AC((s32)D_001347FC, (s32)D_0013BEA8, D_00134810->f14, (s16)(D_00134810->f26 * (D_00134810->f2C + 1)));
    if (D_001348C8 == 0) {
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B7FA0);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8040);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B80B4);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8330);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8704);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8798);

s32 func_000B8A98(u16 arg0) {
    if ((arg0 & 1) && (D_00137E18 >= 0) && (D_00137E18 < 9)) {
        func_000B9934((s32) &D_0013805E, (s32) D_00137E18);
    }
    return 0;
}

#if FW_VERSION == 100
extern s32 D_00138138;
extern s16 D_00138144_s __asm__("D_00138144");
extern s16 D_00138146_s __asm__("D_00138146");
extern s16 D_00138148_s __asm__("D_00138148");
extern s16 D_0013813E_s __asm__("D_0013813E");
extern s16 D_00138140_s __asm__("D_00138140");
extern s16 D_00138142_s __asm__("D_00138142");
extern s16 func_000B9130_r(s32, s32, s32, s32) __asm__("func_000B9130");
extern s32 func_000B8B14_v100(s16 a, s32 b) __asm__("func_000B8B14");
s32 func_000B8B14_v100(s16 a, s32 b) {
    s16 r;
    s32 ret;
    if (D_00138138 == 0 || D_0013813E_s == 0) {
        ret = -1; goto end;
    }
    D_00138144_s = -1;
    D_00138148_s = -1;
    D_00138146_s = 0;
    r = func_000B9130_r(a, D_0013813E_s, 0, b);
    if (a == 3 || a == 4) {
        if (D_00138148_s >= 0) goto skip;
    }
    if (D_00138142_s == 0) {
        goto skip;
    } else {
        r = func_000B9130_r(a, D_00138140_s, D_00138142_s, b);
    }
skip:
    ret = r;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8B14);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8C40);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8CE4);
#endif

#if FW_VERSION == 100
extern u8 *Q_B8D78_38 __asm__("D_00138138");
extern s16 Q_B8D78_3C __asm__("D_0013813C");
extern u16 Q_B8D78_3Eu __asm__("D_0013813E");
extern s16 Q_B8D78_40 __asm__("D_00138140");
extern u16 Q_B8D78_40u __asm__("D_00138140");
extern s16 Q_B8D78_42 __asm__("D_00138142");
extern u16 Q_B8D78_42u __asm__("D_00138142");
extern void func_000B8CE4_r(void) __asm__("func_000B8CE4");
extern void func_000B8D78_v100(void) __asm__("func_000B8D78");
void func_000B8D78_v100(void) {
    s16 i;
    i = Q_B8D78_3Eu;
    while (1) {
        if (i > Q_B8D78_3C) break;
        if (i >= Q_B8D78_40) {
            Q_B8D78_40u = Q_B8D78_3Eu;
            Q_B8D78_42u = 0; break;
        }
        if (Q_B8D78_38[i] == 0xFE) {
            Q_B8D78_42u = i + 2;
            if (Q_B8D78_38[Q_B8D78_42] <= 2) Q_B8D78_42u += 1;
            if (Q_B8D78_42 >= Q_B8D78_40) {
                Q_B8D78_40u = Q_B8D78_3Eu;
                Q_B8D78_42u = 0; break;
            }
            break;
        }
        i++;
    }
    func_000B8CE4_r();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8D78);
#endif

#if FW_VERSION == 100
extern u8 *Q8E_38 __asm__("D_00138138");
extern s16 Q8E_3C __asm__("D_0013813C");
extern s16 Q8E_3E __asm__("D_0013813E");
extern u16 Q8E_3Eu __asm__("D_0013813E");
extern u16 Q8E_40 __asm__("D_00138140");
extern u16 Q8E_42 __asm__("D_00138142");
extern u8 Q8E_01A[] __asm__("D_0013801A");
extern u8 Q8E_02B[] __asm__("D_0013802B");
extern u8 Q8E_FA8[] __asm__("D_00137FA8");
extern u8 Q8E_FAB __asm__("D_00137FAB");
extern u8 Q8E_FAC[] __asm__("D_00137FAC");
extern void func_000B8D78_w8e(void) __asm__("func_000B8D78");
extern s32 func_000B8EB4_v100(void) __asm__("func_000B8EB4");
s32 func_000B8EB4_v100(void) {
    s16 p;
    s16 st;
    u16 a;
    u16 b;
    if (Q8E_38 == 0) {
        Q8E_3E = 0;
        Q8E_40 = 0;
        Q8E_42 = 0;
        return -1;
    }
    a = func_000AF598(Q8E_01A);
    b = func_000AF598(Q8E_02B);
    if (a == 0 || b == 0) return -1;
top:
    if (Q8E_3E != 0) Q8E_3Eu = Q8E_3Eu + 1;
    p = st = Q8E_3Eu;
    if (p + a + b + 10 > Q8E_3C) {
        Q8E_3E = 0;
        Q8E_40 = p - 1; goto top;
    }
    func_000AF820(a, (s32)Q8E_01A, p + (s32)Q8E_38);
    p = p + a;
    Q8E_38[p++] = -3;
    func_000AF91C((s32)Q8E_FA8, p + (s32)Q8E_38);
    p = p + 4;
    if (Q8E_FAB & 0x62) {
        func_000AF820(2, (s32)Q8E_FAC, p + (s32)Q8E_38);
        p = p + 2;
    }
    func_000AF820(b, (s32)Q8E_02B, p + (s32)Q8E_38);
    p = p + b;
    Q8E_38[p++] = -2;
    Q8E_38[p] = (u8)p - (u8)st + 1;
    Q8E_3E = p, func_000B8D78_w8e();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B8EB4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9130);

#if FW_VERSION == 100
extern s16 D_00138018_s __asm__("D_00138018");
extern s32 D_00138138;
extern s16 D_00138148_s __asm__("D_00138148");
extern u16 D_00138148_u __asm__("D_00138148");
extern u8 D_00137FAB;
extern u8 D_00137FAC;
void func_000B9564(void) {
    func_000B5828();
    func_000AF91C(D_00138148_s + D_00138138, (s32)&D_00137FA8);
    *(u8 *)&D_00137FA8 |= 0x40;
    D_00138148_u += 4;
    if (D_00137FAB & 0x62) {
        func_000AF820(2, D_00138148_s + D_00138138, (s32)&D_00137FAC);
        D_00138148_u += 2;
    }
    D_00138018_s = func_000AF630((s32)&D_00137FD4, D_00138148_s + D_00138138, 0xFE);
    (&D_00137FD4)[D_00138018_s] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9564);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9670);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9728);
#endif

#if FW_VERSION == 100
extern u8 D_0013801A;
s16 func_000B97E8(void) {
    s16 i;
    i = 1; if (func_000B9670() != -1) {
        i = 0;
        func_000B8B14(0, (s32)&D_0013801A);
    }
    return i;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B97E8);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9840);
#endif

#if FW_VERSION == 100
extern u8 *Q_B9934_4C __asm__("D_0013814C");
extern s16 Q_B9934_50 __asm__("D_00138150");
extern s16 Q_B9934_52 __asm__("D_00138152");
extern s16 Q_B9934_54 __asm__("D_00138154");
extern s16 Q_B9934_56 __asm__("D_00138156");
extern s32 func_000B9934_v100(u8 *a, s16 b) __asm__("func_000B9934");
s32 func_000B9934_v100(u8 *a, s16 b) {
    s16 j;
    s16 k;
    u16 n;
    s32 r;
    if (!Q_B9934_4C) {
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
                if (j + n + 3 > Q_B9934_50) {
                    Q_B9934_52 = 0;
                    Q_B9934_56 = j - 1;
                } else break;
            }
            func_000AF820(n, (s32)a, (s32)(j + Q_B9934_4C));
            j = j + n;
            Q_B9934_4C[j++] = b;
            Q_B9934_4C[j] = (u8)j - (u8)k + 1;
            Q_B9934_52 = j, func_000B9E24();
            r = 0;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9934);
#endif

#if FW_VERSION == 100
extern u8 *Q_B9AD0_4C __asm__("D_0013814C");
extern void f_B9AD0a(s16) __asm__("func_000B9F3C");
extern s16 f_B9AD0b(u8 *, u8 *) __asm__("func_000B9D00");
extern s32 f_B9AD0c(u8 *, u8 *) __asm__("func_000AF958");
extern s32 func_000B9AD0_v100(s16 a, s16 b, s16 c, u8 *p) __asm__("func_000B9AD0");
s32 func_000B9AD0_v100(s16 a, s16 b, s16 c, u8 *p) {
    s16 q;
    s16 m;
    s16 r = -1;
    u8 buf[0x20];
    for (; b > c; b--) {
        m = Q_B9AD0_4C[b] - 1;
        if (b < m || m < 3 || m >= 0x13 || Q_B9AD0_4C[b - 1] >= 0x20) {
            f_B9AD0a(b);
            return -1;
        }
        b -= m;
        if (*p != Q_B9AD0_4C[b]) { continue; }
        {
            q = f_B9AD0b(&Q_B9AD0_4C[b], buf);
            if (q == -1) return -1;
            if (q == 0) continue;
            if (a == 0 && f_B9AD0c(buf, p) == 0) {
                r = 0;
                Q_B9AD0_4C[b] = 0; break;
            }
            if (a == 4 && f_B9AD0c(buf, p) == 0) {
                r = Q_B9AD0_4C[b + q]; break;
            }
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9AD0);
#endif

#if FW_VERSION == 100
s32 func_000B9D00(u8 *arg0, u8 *arg1) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9D00);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9DB0);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9E24);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9F3C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000B9FFC);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BA1A4);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BA504);

#if FW_VERSION == 100
extern u8 Q_BA6DC_9C __asm__("D_00137F9C");
extern u8 Q_BA6DC_9D __asm__("D_00137F9D");
extern u16 Q_BA6DC_12 __asm__("D_00138012");
extern u8 Q_BA6DC_A8 __asm__("D_00137FA8");
extern u8 Q_BA6DC_AA __asm__("D_00137FAA");
extern u8 Q_BA6DC_AB __asm__("D_00137FAB");
extern s16 Q_BA6DC_8E __asm__("D_00137F8E");
extern u16 Q_BA6DC_8Eu __asm__("D_00137F8E");
extern u16 Q_BA6DC_90 __asm__("D_00137F90");
extern u8 Q_BA6DC_BF0[] __asm__("D_00137BF0");
extern u8 Q_BA6DC_D4[] __asm__("D_00137FD4");
extern s16 Q_BA6DC_18 __asm__("D_00138018");
extern s16 func_000BAF0C_r(void) __asm__("func_000BAF0C");
extern s16 func_000BA6DC_v100(s16 a) __asm__("func_000BA6DC");
s16 func_000BA6DC_v100(s16 a) {
    s16 r = -1;
    if (a == 1) {
        Q_BA6DC_9C |= 8;
        Q_BA6DC_9D |= 8;
        r = 1;
    } else if (a == 2) {
        Q_BA6DC_12 |= 0x800;
        func_000AF7DC((s32)&Q_BA6DC_A8, 4);
        Q_BA6DC_AA = 8;
        Q_BA6DC_AB = 8;
        Q_BA6DC_18 = func_000B0380(1, (s32)(Q_BA6DC_8E + Q_BA6DC_BF0), (s16)(Q_BA6DC_90 - Q_BA6DC_8Eu + 1), (s32)Q_BA6DC_D4);
        Q_BA6DC_D4[Q_BA6DC_18] = 0, r = func_000BAF0C_r();
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BA6DC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BA810);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BAF0C);

#if FW_VERSION == 100
extern s16 Q1A_16 __asm__("D_00138016");
extern s16 Q1A_CE __asm__("D_00137FCE");
extern s16 Q1A_F96 __asm__("D_00137F96");
extern u8 Q1A_F9A[] __asm__("D_00137F9A");
extern u8 Q1A_3C4[] __asm__("D_000DB3C4");
extern u8 Q1A_3B8[] __asm__("D_000DB3B8");
extern s16 Q1A_12 __asm__("D_00138012");
extern u16 Q1A_F90 __asm__("D_00137F90");
extern u16 Q1A_F8Eu __asm__("D_00137F8E");
extern s16 Q1A_F8E __asm__("D_00137F8E");
extern u8 Q1A_FD4[] __asm__("D_00137FD4");
extern s16 Q1A_18 __asm__("D_00138018");
extern u8 Q1A_FAC[] __asm__("D_00137FAC");
extern u8 Q1A_FA8[] __asm__("D_00137FA8");
extern s32 func_000BAF0C_w1a(void) __asm__("func_000BAF0C");
extern s32 func_000BB1A8_v100(void) __asm__("func_000BB1A8");
s32 func_000BB1A8_v100(void) {
    s16 r;
    s16 t;
    Q1A_16 = 0;
    Q1A_CE = 0;
    t = func_000BB814(0x80);
    if (t == 1) {
        switch (Q1A_F96) {
        case 1:
            if (func_000BB814(0x100) == 1) func_000AF91C((s32)Q1A_3C4, (s32)Q1A_F9A);
            else func_000AF91C((s32)Q1A_3B8, (s32)Q1A_F9A);
            r = 1; goto done;
        case 2:
            if (Q1A_12 != 0) { r = -1; goto done; }
            Q1A_16 = Q1A_F90 - Q1A_F8Eu + 1;
            func_000AFD50(1, Q1A_F8E, Q1A_16, (s32)Q1A_FD4, (s32)&Q1A_18);
            Q1A_FD4[Q1A_18] = 0;
            func_000AF7DC((s32)Q1A_FAC, 2);
            if (func_000BB814(0x100) == 1) func_000AF91C((s32)Q1A_3C4, (s32)Q1A_FA8);
            else func_000AF91C((s32)Q1A_3B8, (s32)Q1A_FA8);
            r = func_000BAF0C_w1a(); goto done;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB1A8);
#endif

#if FW_VERSION == 100
extern s32 D_000DB3B8[];
extern s16 D_00137F8E;
extern u8 D_00137BF0[];
extern s16 D_00138018_s __asm__("D_00138018");
void func_000BB3D4(s16 arg0) {
    func_000AF91C((s32)&D_000DB3B8[arg0], (s32)&D_00137FA8);
    D_00138018_s = func_000B0380(1, (s32)&D_00137BF0[D_00137F8E], 1, (s32)&D_00137FD4);
    (&D_00137FD4)[D_00138018_s] = 0, func_000BAF0C();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB3D4);
#endif

#if FW_VERSION == 100
struct SB470 { u8 _0[0xE]; u8 bE; u8 _f[5]; u8 b14; u8 _15[15]; };
extern s16 Q_B470_46 __asm__("D_00135946");
extern u16 Q_B470_46u __asm__("D_00135946");
extern s16 Q_B470_E4 __asm__("D_001358E4");
extern struct SB470 Q_B470_C8[] __asm__("D_00134AC8");
extern u16 Q_B470_48u __asm__("D_00135948");
extern s16 Q_B470_48 __asm__("D_00135948");
extern u8 Q_B470_8F[] __asm__("D_00108A8F");
extern s16 Q_B470_42 __asm__("D_00135942");
extern u8 Q_B470_FA __asm__("D_00134AFA");
extern u16 Q_B470_40 __asm__("D_00135940");
extern s16 Q_B470_EE __asm__("D_001358EE");
extern s16 func_000BB5D0_r(void) __asm__("func_000BB5D0");
extern s32 func_000BB470_v100(void) __asm__("func_000BB470");
s32 func_000BB470_v100(void) {
    s16 v;
    s32 ret;
    if (Q_B470_46 == 0 && ((struct SB470 *)(Q_B470_E4 * 36 + (s32)Q_B470_C8))->b14 != 0x10) {
        if ((s16)(Q_B470_48u = func_000BB5D0_r()) > 0) {
            v = Q_B470_8F[Q_B470_48];
            if (v < Q_B470_42 && (Q_B470_E4 == 1 || (u8)(((struct SB470 *)(Q_B470_E4 * 36 + (s32)Q_B470_C8))->bE + (u8)v) > Q_B470_FA)) {
                Q_B470_40 = v;
                Q_B470_EE = 0;
                Q_B470_46u++;
                ret = 1; goto end;
            }
        } else {
            Q_B470_48 = 0;
        }
    }
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB470);
#endif

#if FW_VERSION == 100
extern s16 D_00137F90_s __asm__("D_00137F90");
extern s16 D_00137F8E;
extern s16 D_001358E8, D_00136CD6;
extern u16 D_00137F90u __asm__("D_00137F90");
extern s16 D_00136CDA_s __asm__("D_00136CDA");
s16 func_000BB5D0(void) {
    s16 r;
    s16 t;
    t = -1;
    D_00137F8E = D_00137F90u = (u16)D_001358E8 + (u16)D_00136CD6;
    r = 1;
    while (1) {
        if (!(D_00137F90_s + 1 < D_00136CDA_s)) {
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
        D_00137F90u++;
    }
    if (r <= 0 && t != -1) {
        r = t;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB5D0);
#endif

#if FW_VERSION == 100
extern u16 Q_B6C4_90 __asm__("D_00137F90");
extern u16 Q_B6C4_8Eu __asm__("D_00137F8E");
extern s16 Q_B6C4_8E __asm__("D_00137F8E");
extern u8 Q_B6C4_BF0[] __asm__("D_00137BF0");
extern u8 Q_B6C4_T[] __asm__("D_000DB920");
extern s32 func_000BB6C4_v100(void) __asm__("func_000BB6C4");
s32 func_000BB6C4_v100(void) {
    s16 i, v, r;
    u8 buf[0x20];
    s32 ret;
    i = Q_B6C4_90 - Q_B6C4_8Eu + 1;
    func_000AF820(i, Q_B6C4_8E + Q_B6C4_BF0, buf);
    buf[i] = 0;
    r = -1;
    for (i = 0; i < 9; i++) {
        v = func_000AFADC(buf, Q_B6C4_T + i * 6);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB6C4);
#endif

#if FW_VERSION == 100
extern u16 D_00137C4C_u[] __asm__("D_00137C4C");
extern s16 D_00137F8E_s __asm__("D_00137F8E");
extern s16 D_00137F90_s2 __asm__("D_00137F90");
extern u16 D_00137F8E_u __asm__("D_00137F8E");
struct W5 { u16 pad[5]; u16 v; };
s16 func_000BB814(s16 arg0) {
    s16 r;
    s16 i;
    r = 0;
    for (i = D_00137F8E_u; i < D_00137F90_s2 + 1; i++) {
        if ((s16)(((struct W5 *)(i * 2 + (s32)D_00137C4C_u))->v & arg0)) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB814);
#endif

#if FW_VERSION == 100
extern u8 D_00137BEF;
struct S92C { u8 _0; u8 f1; u8 f2; u8 _3[0x16]; u8 f19; };
extern u8 D_0013808C;
extern s16 D_00136CD6_s __asm__("D_00136CD6");
extern s16 D_001358E8_s __asm__("D_001358E8");
extern s16 D_00136CDA_s __asm__("D_00136CDA");
void func_000BB92C(s32 a) {
#define P ((struct S92C *)a)
    if (D_00136CD6_s + D_001358E8_s + P->f2 < D_00136CDA_s || D_0013808C == 1) {
        if (P->f1 & 0x20) {
            func_000BBAF4(a);
        }
        while (P->f19) {
            func_000C3014(a);
        }
    } else if (P->f19 && (&D_00137BEF)[D_00136CDA_s] == 0xB6) {
        func_000C3014(a);
    }
#undef P
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BB92C);
#endif

#if FW_VERSION == 100
struct S_36 { u8 _0[10]; u8 a; u8 _1[2]; u8 b; u8 _2[22]; };
extern u8 D_00134B5C[];
extern u8 D_00134B5D[];
extern s16 D_00138018_s __asm__("D_00138018");
extern u16 D_00138012;
s32 func_000BBA24(s16 arg0) {
    s16 t;
    if (D_00138012 & 0x200) {
        t = 0;
    } else {
        t = (s16)(((struct S_36 *)(arg0 * 36 + (s32)D_00134B5C))->a - ((struct S_36 *)(arg0 * 36 + (s32)D_00134B5D))->b) * 2;
    }
    if (D_00138018_s + t >= 0x3D) {
        return -1;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BBA24);
#endif

void func_000BBAF4(s32 arg0) {
    func_000AF7DC(arg0, 0x24);
}

#if FW_VERSION == 100
struct Q_BBB28_S { u8 pad[8]; u8 b8, b9, bA; u8 pad2[25]; };
extern struct Q_BBB28_S Q_BBB28_5C[] __asm__("D_00134B5C");
extern struct Q_BBB28_S Q_BBB28_64[] __asm__("D_00134B64");
extern u16 Q_BBB28_52 __asm__("D_00135952");
extern s16 Q_BBB28_54 __asm__("D_00135954");
extern s16 Q_BBB28_E6 __asm__("D_001358E6");
extern s16 func_000BBB28_v100(void) __asm__("func_000BBB28");
s16 func_000BBB28_v100(void) {
    s16 i;
    s16 k;
    s16 r;
    u8 m;
    k = i = r = Q_BBB28_52;
    m = ((struct Q_BBB28_S *)(i * 36 + (s32)Q_BBB28_5C))->bA;
    for (;; i++) {
        if (i >= Q_BBB28_54) {
            if (k == Q_BBB28_E6) k++;
            func_000AF7DC((s32)&Q_BBB28_64[k], 0x24);
            r = k; break;
        }
        if (!((struct Q_BBB28_S *)(i * 36 + (s32)Q_BBB28_5C))->b8) {
            func_000AF7DC((s32)&Q_BBB28_64[i], 0x24);
            r = i; break;
        }
        if (((struct Q_BBB28_S *)(i * 36 + (s32)Q_BBB28_5C))->bA < m && i != Q_BBB28_E6) {
            k = i;
            m = ((struct Q_BBB28_S *)(i * 36 + (s32)Q_BBB28_5C))->bA;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BBB28);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BBCE8);
#endif

#if FW_VERSION == 100
extern u8 D_000DB9C0[];
extern s16 D_00136CDA_s __asm__("D_00136CDA");
s16 func_000BBDBC(s16 arg0) {
    s16 i;
    s16 r;
    u8 c;
    r = 0;
    if (arg0 < D_00136CDA_s) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BBDBC);
#endif

#if FW_VERSION == 100
s32 func_000BBEB4(u8 *arg0, u8 *arg1, u16 *arg2) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BBEB4);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BBFB4);
#endif

#if FW_VERSION == 100
extern s16 QC8_90 __asm__("D_00137F90");
extern s16 QC8_8E __asm__("D_00137F8E");
extern u8 QC8_BF0[] __asm__("D_00137BF0");
extern u16 QC8_T1[] __asm__("D_00108B04");
extern u16 QC8_T2[] __asm__("D_00108B06");
extern u16 QC8_T3[] __asm__("D_000DE3C4");
extern u16 QC8_T4[] __asm__("D_0010B4FE");
extern u8 QC8_A298[] __asm__("D_0010A298");
extern s16 QC8_68 __asm__("D_00135968");
extern u8 QC8_6A[] __asm__("D_0013596A");
extern void fc8_a(s32, u8 *, u8 *) __asm__("func_000AF820");
extern s32 fc8_b(u8 *, u8 *, s16 *) __asm__("func_000BBEB4");
extern s32 fc8_c(u8 *, u8 *) __asm__("func_000BBFB4");
extern s16 func_000BC0C8_v100(s16) __asm__("func_000BC0C8");
s16 func_000BC0C8_v100(s16 a) {
    u8 buf[0x40];
    u8 *p;
    s16 lo, hi, mid, r, o, x, k;
    p = 0;
    fc8_a(QC8_90 - QC8_8E + 1, QC8_BF0 + QC8_8E, buf);
    buf[QC8_90 - QC8_8E + 1] = 0;
    k = 4;
    if (a == 1) k += 2;
    mid = 0;
    lo = QC8_T1[a];
    hi = QC8_T2[a] - 1;
    x = -1;
    for (;;) {
        if (lo > hi) break;
        mid = (lo + hi) >> 1;
        p = QC8_A298 + QC8_T3[mid];
        r = fc8_b(buf, p, &o);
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
        QC8_68 = -1;
        if (lo < 0x19A) {
            if (fc8_c(buf, QC8_A298 + QC8_T3[lo]) == 0) x = 0;
        }
    } else {
        x = p[o] & 0xF;
        fc8_a(k * x, p + o + 1, QC8_6A);
        if (mid != hi) {
            QC8_68 = -1;
            if (fc8_c(buf, QC8_A298 + QC8_T4[mid]) == 0) QC8_68 = 0;
        } else {
            QC8_68 = -1;
        }
    }
    return x;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BC0C8);
#endif

#if FW_VERSION == 100
struct Q98_S { u8 b0, b1, p2[4], b6, p7[8], bF, p10[0xD], b1D; };
extern s16 Q98_8E6 __asm__("D_001358E6");
extern u16 Q98_6CD6 __asm__("D_00136CD6");
extern u16 Q98_8E8 __asm__("D_001358E8");
extern u16 Q98_F8Eu __asm__("D_00137F8E");
extern s16 Q98_F8E __asm__("D_00137F8E");
extern s16 Q98_F90 __asm__("D_00137F90");
extern u8 Q98_BF0[] __asm__("D_00137BF0");
extern u8 Q98_BEF[] __asm__("D_00137BEF");
extern u8 Q98_96A[] __asm__("D_0013596A");
extern u8 Q98_94A __asm__("D_0013594A");
extern u8 Q98_94D __asm__("D_0013594D");
extern u8 Q98_B64[] __asm__("D_00134B64");
extern s16 func_000BC0C8_w98(s32) __asm__("func_000BC0C8");
extern void func_000C09E0_w98(s32) __asm__("func_000C09E0");
extern void func_000BC398_v100(void) __asm__("func_000BC398");
void func_000BC398_v100(void) {
    struct Q98_S *p;
    s16 i;
    s16 n;
    s16 t;
    u8 m;
    p = (struct Q98_S *)(Q98_8E6 * 36 + (s32)Q98_B64);
    Q98_F8E = p->b6 + Q98_6CD6 + Q98_8E8;
    Q98_F90 = p->b1D + Q98_6CD6 + Q98_8E8 - 1;
    m = p->bF;
    if (p->b1 == 0x30) {
        Q98_F8Eu = Q98_F8Eu - 1;
        if (Q98_BF0[Q98_F8E] == 0xDE) Q98_F8Eu = Q98_F8Eu - 1;
    }
    n = func_000BC0C8_w98(0);
    if (n > 0) {
        for (i = 0; i < n; i++) {
            func_000AF91C(i * 4 + (s32)Q98_96A, (s32)&Q98_94A);
            if (p->b1 == 0x30) t = ((u8)(Q98_94A & m) & 0x90) != 0;
            else t = ((u8)(Q98_94A & m) & 0x6F) != 0;
            if (t && ((u8)(Q98_94A & m) & 2) && p->b6 == 1 && Q98_BEF[Q98_F8E] == 0xB2 && !(Q98_94D & 0x20)) t = 0;
            if (t) func_000C09E0_w98(2);
        }
    } else if (n < 0) {
        p->b0 = 0x20;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BC398);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BC610);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BC69C);
#endif

#if FW_VERSION == 100
struct S7C0 { u8 b0; s8 b1; u8 b2; u8 _3[0xD]; u8 b10; u8 b11; u8 _12[6]; u8 b18; u8 _19[1]; u8 b1A; u8 _1b[2]; u8 b1D; u8 b1E; u8 b1F; u8 b20; };
extern s16 Q_C7C0_2E __asm__("D_0013592E");
extern u16 Q_C7C0_2Eu __asm__("D_0013592E");
extern s16 Q_C7C0_2C __asm__("D_0013592C");
extern u8 Q_C7C0_2Cb __asm__("D_0013592C");
extern u8 Q_C7C0_32 __asm__("D_00135932");
extern s16 Q_C7C0_30 __asm__("D_00135930");
extern struct S7C0 *Q_C7C0_34 __asm__("D_00135934");
extern u8 Q_C7C0_38 __asm__("D_00135938");
extern u8 Q_C7C0_39 __asm__("D_00135939");
extern u8 Q_C7C0_3A __asm__("D_0013593A");
extern u8 Q_C7C0_3E[] __asm__("D_00136F3E");
extern u8 Q_C7C0_42[] __asm__("D_00136F42");
extern void func_000AF820_d(s32, u8 *, u8 *) __asm__("func_000AF820");
extern void func_000BC7C0_v100(void) __asm__("func_000BC7C0");
void func_000BC7C0_v100(void) {
    if (Q_C7C0_2E == 0) {
        Q_C7C0_34->b0 = 0x20; goto fin;
    }
    Q_C7C0_34->b1E = Q_C7C0_32;
    if (Q_C7C0_2C == 0) {
        Q_C7C0_34->b1F = 0x59;
    } else {
        Q_C7C0_34->b1F = Q_C7C0_2Cb - 1;
    }
    Q_C7C0_34->b20 = Q_C7C0_34->b1D;
    if (Q_C7C0_2Eu & 2) {
        Q_C7C0_34->b2 = Q_C7C0_34->b1D;
        func_000AF820_d(4, Q_C7C0_3E + Q_C7C0_30 * 16, (u8 *)Q_C7C0_34 + 0x19);
        func_000AF820_d(4, Q_C7C0_42 + Q_C7C0_30 * 16, (u8 *)Q_C7C0_34 + 8);
        if (Q_C7C0_34->b1 < 0) {
            func_000AF820_d(6, (u8 *)Q_C7C0_34 + 0x10, (u8 *)Q_C7C0_34 + 0x12);
            Q_C7C0_34->b10 = Q_C7C0_38;
            Q_C7C0_34->b11 = Q_C7C0_39;
            if (Q_C7C0_34->b1A == 0) {
                Q_C7C0_34->b18 = Q_C7C0_3A;
            }
        }
    }
fin:
    if (Q_C7C0_34->b1 & 0x40) {
        Q_C7C0_34->b0 = 0x20;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BC7C0);
#endif

#if FW_VERSION == 100
struct Q_BC9B8_S { u8 pad[7]; u8 b7; u8 b8; u8 pad2[0x15]; u8 b1E; u8 b1F; u8 b20; };
extern struct Q_BC9B8_S *Q_BC9B8_P __asm__("D_00135934");
extern u8 Q_BC9B8_38 __asm__("D_00135938");
extern u8 Q_BC9B8_39 __asm__("D_00135939");
extern u8 Q_BC9B8_14[] __asm__("D_00135914");
extern u8 Q_BC9B8_15 __asm__("D_00135915");
extern u8 Q_BC9B8_16 __asm__("D_00135916");
extern u8 Q_BC9B8_20 __asm__("D_00135920");
extern u8 Q_BC9B8_36[] __asm__("D_00136F36");
extern void f_BC9B8a(s32, u8 *, u8 *) __asm__("func_000AF820");
extern void f_BC9B8b(u8 *, s32) __asm__("func_000AF7DC");
extern void f_BC9B8c(void) __asm__("func_000BCCE0");
extern void func_000BC9B8_v100(void) __asm__("func_000BC9B8");
void func_000BC9B8_v100(void) {
    s16 i;
    s16 m;
    s16 k;
    if (Q_BC9B8_P->b20) {
        i = Q_BC9B8_P->b1E;
        k = Q_BC9B8_P->b1F;
        if (i > k) m = 0x59; else m = k;
        Q_BC9B8_39 = 0;
        Q_BC9B8_38 = 0;
top:
        while (i <= m) {
            f_BC9B8a(0x10, &Q_BC9B8_36[i * 16], Q_BC9B8_14);
            f_BC9B8c();
            i++;
        }
        if (m == 0x59 && k != 0x59) { m = k; i = 0; goto top; }
    } else {
        f_BC9B8b(Q_BC9B8_14, 0x10);
        Q_BC9B8_15 = Q_BC9B8_P->b7;
        Q_BC9B8_16 = 2;
        Q_BC9B8_20 = Q_BC9B8_P->b8, f_BC9B8c();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BC9B8);
#endif

#if FW_VERSION == 100
struct Q_BCB20_S { u8 b0, b1, b2, b3, b4, b5; u16 h6; u8 b8, b9, bA, bB, bC, bD, bE, bF; };
struct Q_BCB20_G { u8 pad[0x1D]; u8 b1D; };
extern s16 Q_BCB20_2C __asm__("D_0013592C");
extern u16 Q_BCB20_2Cu __asm__("D_0013592C");
extern u16 Q_BCB20_30 __asm__("D_00135930");
extern u16 Q_BCB20_2E __asm__("D_0013592E");
extern u16 Q_BCB20_24 __asm__("D_00135924");
extern u8 Q_BCB20_26 __asm__("D_00135926");
extern u8 Q_BCB20_27 __asm__("D_00135927");
extern u8 Q_BCB20_14[] __asm__("D_00135914");
extern u8 Q_BCB20_1C[] __asm__("D_0013591C");
extern struct Q_BCB20_G *Q_BCB20_34 __asm__("D_00135934");
extern struct Q_BCB20_S Q_BCB20_36[] __asm__("D_00136F36");
extern void func_000BCB20_v100(s16 a) __asm__("func_000BCB20");
void func_000BCB20_v100(s16 a) {
    struct Q_BCB20_S *p = (struct Q_BCB20_S *)(Q_BCB20_2C * 16 + (s32)Q_BCB20_36);
    func_000AF820(6, (s32)Q_BCB20_14, (s32)p);
    p->b3 = a;
    p->h6 = Q_BCB20_24;
    if (a) {
        func_000AF820(7, (s32)Q_BCB20_1C, (s32)p + 9);
        p->b8 = Q_BCB20_34->b1D + Q_BCB20_27;
        p->bC = Q_BCB20_26;
        Q_BCB20_2E |= 2;
        Q_BCB20_30 = Q_BCB20_2Cu;
        Q_BCB20_2C = Q_BCB20_2Cu + 1;
        if (Q_BCB20_2C == 0x5A) Q_BCB20_2C = 0;
        func_000AF820(0x10, (s32)p, Q_BCB20_2C * 16 + (s32)Q_BCB20_36);
        p->b3 = 0;
    } else {
        func_000AF820(8, (s32)Q_BCB20_1C, (s32)p + 8);
        Q_BCB20_2E |= 1;
    }
    Q_BCB20_27 = 0;
    Q_BCB20_2C = Q_BCB20_2Cu + 1;
    if (Q_BCB20_2C == 0x5A) Q_BCB20_2C = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BCB20);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BCCE0);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BCF0C);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BD224);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BD2E4);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BD980);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BE48C);

#if FW_VERSION == 100
extern s16 Q7C_8E6 __asm__("D_001358E6");
extern s16 Q7C_944 __asm__("D_00135944");
extern s16 Q7C_958 __asm__("D_00135958");
extern s16 Q7C_956 __asm__("D_00135956");
extern u8 Q7C_95A[] __asm__("D_0013595A");
extern u8 Q7C_FA8[] __asm__("D_00137FA8");
extern u8 Q7C_FD4[] __asm__("D_00137FD4");
extern u8 Q7C_924[] __asm__("D_00134924");
extern u8 Q7C_918[] __asm__("D_00134918");
extern u8 Q7C_8F0[] __asm__("D_001358F0");
extern u16 Q7C_90C __asm__("D_0013490C");
extern s16 Q7C_012 __asm__("D_00138012");
extern s16 Q7C_F96 __asm__("D_00137F96");
extern s16 Q7C_F98 __asm__("D_00137F98");
extern s16 Q7C_DB0 __asm__("D_00135DB0");
struct Q7C_S { u8 p0[0xC]; u8 b0, b1; u8 p2[0x16]; };
extern struct Q7C_S Q7C_B5C[] __asm__("D_00134B5C");
extern struct Q7C_S Q7C_B5D[] __asm__("D_00134B5D");
extern u8 Q7C_B64[] __asm__("D_00134B64");
extern s32 func_000BF99C_r2(s16, void *, s16) __asm__("func_000BF99C");
extern s32 func_000BAF0C_r2(void) __asm__("func_000BAF0C");
extern s32 func_000BE7C8_v100(s16) __asm__("func_000BE7C8");
s32 func_000BE7C8_v100(s16 a) {
    s16 f;
    s16 x;
    s16 y;
    if (func_000BF99C_r2(1, (void *)(Q7C_8E6 * 36 + (s32)Q7C_B64), a) == 0) return 0;
    if (Q7C_944 != 0 && Q7C_958 == Q7C_8E6 && Q7C_956 == a) {
        func_000AF91C((s32)Q7C_95A, (s32)Q7C_FA8);
        if (func_000BAF0C_r2() == 1) {
            func_000AF5F4((s32)Q7C_FD4, (s32)Q7C_924);
            func_000AF91C((s32)Q7C_918, (s32)Q7C_8F0);
            Q7C_012 = Q7C_90C;
            return 1;
        }
    }
    Q7C_F96 = 2;
    f = 0;
    Q7C_012 = 0;
    Q7C_F98 = 1;
    Q7C_DB0 = 0;
    x = ((struct Q7C_S *)(Q7C_8E6 * 36 + (s32)Q7C_B5C))->b1 + ((struct Q7C_S *)(Q7C_8E6 * 36 + (s32)Q7C_B5C))->b0;
    y = ((struct Q7C_S *)(Q7C_8E6 * 36 + (s32)Q7C_B5D))->b1;
    if (func_000BA810(x, y - 1, 1) == 1) f = 1;
    if (f != 0) {
        func_000BFBFC();
        if (Q7C_944 == 0) {
            Q7C_958 = Q7C_8E6;
            Q7C_956 = a;
            func_000AF91C((s32)Q7C_FA8, (s32)Q7C_95A);
        }
    }
    return f;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BE7C8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BEA34);

#if FW_VERSION == 100
extern u8 D_00108502;
extern u8 D_00108503;
s32 func_000BF6A0(u8 *arg0, s16 arg1) {
    if ((u8)((&D_00108502)[arg1 * 4] & arg0[2]) || (u8)((&D_00108503)[arg1 * 4] & arg0[3])) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BF6A0);
#endif

#if FW_VERSION == 100
struct Q_BF74C_S { u8 pad[4]; u8 b4; u8 b5; u8 b6; u8 pad2[8]; u8 bF; u8 pad3[0x13]; u8 b23; };
struct Q_BF74C_U { u8 pad[9]; u8 b9; u8 pad2[26]; };
extern struct Q_BF74C_S Q_BF74C_T[] __asm__("D_00134B64");
extern struct Q_BF74C_U Q_BF74C_U7E[] __asm__("D_00134B7E");
extern u8 Q_BF74C_F4[] __asm__("D_001358F4");
extern u8 Q_BF74C_F5[] __asm__("D_001358F5");
extern s16 Q_BF74C_50 __asm__("D_00135950");
extern void f_BF74Ca(u8 *, s32, s32) __asm__("func_000AF6B4");
extern void f_BF74Cb(s32, u8 *, u8 *) __asm__("func_000AF820");
extern void func_000BF74C_v100(s16 a, s16 b) __asm__("func_000BF74C");
void func_000BF74C_v100(s16 a, s16 b) {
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
        f_BF74Ca(Q_BF74C_F4, 0x20, 0xFF);
        Q_BF74C_F4[0] = b;
        Q_BF74C_50 = 1;
    } else {
        for (j = 0; j < Q_BF74C_50 && j < 0x20; j++) {
            q = ((struct Q_BF74C_U *)(Q_BF74C_F4[j] * 36 + (s32)Q_BF74C_U7E))->b9;
            if (q < t) {
                f_BF74Cb(Q_BF74C_50 - j, &Q_BF74C_F4[j], &Q_BF74C_F5[j]);
                break;
            }
        }
        Q_BF74C_F4[j] = b;
        Q_BF74C_50++;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BF74C);
#endif

#if FW_VERSION == 100
extern s16 Q9C_92 __asm__("D_00137F92");
extern u8 Q9C_94 __asm__("D_00137F94");
extern u8 Q9C_A2[] __asm__("D_00137FA2");
extern u8 Q9C_A4 __asm__("D_00137FA4");
extern u8 Q9C_A5 __asm__("D_00137FA5");
extern u8 Q9C_A6[] __asm__("D_00137FA6");
extern u8 Q9C_T[] __asm__("D_000DB3C8");
struct Q9C_S { u8 b0, b1, b2, b3, b4, b5, b6, b7; };
extern s32 func_000BF99C_v100(s16, struct Q9C_S *, s16) __asm__("func_000BF99C");
s32 func_000BF99C_v100(s16 a, struct Q9C_S *p, s16 c) {
    s16 i;
    u8 *q;
    u8 r;
    u8 m;
    s8 h;
    u8 d;
    Q9C_92 = a == 1;
    h = p->b1;
    d = p->b2 - p->b7;
    q = (u8 *)p + 0xC;
    if (a == 1) {
        for (i = 0; i < 4; i++) {
            Q9C_A2[i] = q[i] & Q9C_T[i + c * 4];
        }
        Q9C_A4 = Q9C_A4 & Q9C_94;
        if (c == 0xC) Q9C_A2[0] = 2;
    } else {
        func_000AF91C((s32)q, (s32)Q9C_A2);
    }
    func_000AF820(2, (s32)(q + 4), (s32)Q9C_A6);
    if (h < 0 && d != 0) {
        r = 0;
        m = q[5] & 0xF;
        Q9C_A5 = Q9C_A5 & m;
        if (q[4] & 0x10) r = r | 4;
        if (q[4] & 0x20) r = r | 9;
        if ((s8)q[4] < 0) r = r | 2;
        Q9C_A4 = Q9C_A4 & r;
    }
    s32 ret;
    if (Q9C_A4 == 0 && Q9C_A5 == 0) ret = 0; else ret = 1;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BF99C);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BFBFC);
#endif

#if FW_VERSION == 100
extern s16 D_00137F96;
extern s16 D_0013815A;
void func_000BFC6C(s16 arg0, s16 arg1, s16 arg2) {
    D_00137F96 = 3;
    func_000BFDA0(0, arg0, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BFC6C);
#endif

#if FW_VERSION == 100
extern s16 D_00137F96;
void func_000BFCD0(s16 arg0, s16 arg1, s16 arg2) {
    D_00137F96 = 7;
    func_000BFDA0(1, arg0, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BFCD0);
#endif

#if FW_VERSION == 100
extern s16 D_00137F96;
extern s16 D_0013815A;
void func_000BFD34(s16 arg0, s16 arg1, s16 arg2) {
    D_00137F96 = 5;
    D_0013815A = 0;
    func_000BFDA0(2, arg0, arg1, arg2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BFD34);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000BFDA0);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C00DC);

#if FW_VERSION == 100
struct S02C8 { u8 _0[0x14]; u8 b14; u8 _15[15]; };
extern struct S02C8 Q_02C8_EC[] __asm__("D_00134AEC");
extern s16 Q_02C8_EE __asm__("D_00137BEE");
extern s8 Q_02C8_94 __asm__("D_00137F94");
extern u8 Q_02C8_8A __asm__("D_00137F8A");
extern s16 Q_02C8_8C __asm__("D_00137F8C");
extern s32 func_000C02C8_v100(s16 a) __asm__("func_000C02C8");
s32 func_000C02C8_v100(s16 a) {
    s16 r;
    u8 v;
    v = ((struct S02C8 *)(a * 36 + (s32)Q_02C8_EC))->b14;
    if (v == 0x10) { r = 3; }
    else if (v == 2 || v == 3) { r = 1; }
    else if (v == 4 || v == 6 || v == 0x16) { r = 2; }
    else if (v == 8) { r = 4; }
    else r = 0;
    if (Q_02C8_EE == 2) {
        Q_02C8_94 = -1;
        Q_02C8_8A = 0xC;
        Q_02C8_8C = 1;
    } else {
        Q_02C8_94 = -2;
        Q_02C8_8A = 0xC;
        Q_02C8_8C = 0;
        switch (v) {
        case 4:
            Q_02C8_94 = -0x11;
            Q_02C8_8A = 8;
            Q_02C8_8C = 1; break;
        case 0x10:
            Q_02C8_94 = -0x11;
            Q_02C8_8A = 4; break;
        case 0x16:
            Q_02C8_94 = -0x11;
            Q_02C8_8A = 8;
            Q_02C8_8C = 1; break;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C02C8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C04E8);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C09E0);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C0EF8);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C1434);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C1548);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C1A88);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C1DE8);

void func_000C20A4(s32 arg0) {
    func_000C20D8(arg0, 0);
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C20D8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C21BC);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C2C1C);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C2EC0);

#if FW_VERSION == 100
struct Q_C3014_S { u8 b0, b1, b2, b3, b4, b5, b6, b7; };
extern void func_000C2C1C_r(struct Q_C3014_S *) __asm__("func_000C2C1C");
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
            func_000C2C1C_r(a);
        } else {
            *p = *q = 0;
            a->b2 = a->b7;
            if (a->b1 & 0x20) {
                *q = r[6];
                func_000C2C1C_r(a);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C3014);
#endif

#if FW_VERSION == 100
extern s16 Q31_1A __asm__("D_00137E1A");
extern s16 Q31_1C __asm__("D_00137E1C");
extern s16 Q31_CDC __asm__("D_00136CDC");
extern s16 Q31_CDA __asm__("D_00136CDA");
extern u8 Q31_4D6 __asm__("D_001374D6");
extern u8 Q31_4D7 __asm__("D_001374D7");
extern s16 Q31_BDE __asm__("D_00137BDE");
extern u16 Q31_BDEu __asm__("D_00137BDE");
extern u8 Q31_BEF[] __asm__("D_00137BEF");
extern u8 Q31_CDD[] __asm__("D_00136CDD");
extern u8 Q31_CDE[] __asm__("D_00136CDE");
extern u8 Q31_C4C[] __asm__("D_00137C4C");
struct Q31_S { u16 p[5]; u16 h; };
extern u8 D_00136276;
s16 func_000C3904(void);
s32 func_000B9FFC();
extern s32 func_000C3440_w31(s16) __asm__("func_000C3440");
extern s32 func_000C3194_v100(void) __asm__("func_000C3194");
s32 func_000C3194_v100(void) {
    s16 i;
    s16 k;
    u8 a;
    u8 b;
    func_000B5444();
    Q31_1A = 0;
    Q31_1C = 0;
    if (Q31_CDC != 0) {
        Q31_BDE = Q31_4D6;
        a = Q31_BEF[Q31_CDA];
        if (func_000C3E1C(a) == 1 && Q31_4D7 == 0 && Q31_CDA >= 2) {
            b = Q31_CDD[Q31_BDE];
            if (func_000C3E1C(b) == 1) {
                Q31_4D6 = Q31_4D6 - 1;
                Q31_BDEu = Q31_BDEu - 1;
            } else {
                Q31_4D6 = Q31_4D6 - 2;
                Q31_BDEu = Q31_BDEu - 2;
            }
            Q31_4D7 = Q31_4D7 + 1;
            if (Q31_4D6 == 0) goto end;
        }
    } else {
        Q31_BDE = 0;
    }
    if (Q31_CDA >= 0x1F) goto end;
    k = func_000C4668();
    func_000BFC6C(0, k, 0);
    func_000BFCD0(0, k, 0);
    func_000BFD34(0, k, 0);
    if (func_000C3440_w31(k) == -1) goto end;
    if (Q31_1A > Q31_1C) Q31_1C = Q31_1A;
    for (i = 0; i < Q31_CDA; i++) {
        if (((struct Q31_S *)(i * 2 + (s32)Q31_C4C))->h & 0x80) goto end;
    }
    func_000C382C();
    func_000C3904();
end:
    Q31_CDE[Q31_BDE] = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C3194);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C3440);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C382C);
#endif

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

#if FW_VERSION == 100
extern u8 Q_C39D4_F0[] __asm__("D_00137BF0");
extern s32 func_000C3B88_q(s16, s16, u8 *) __asm__("func_000C3B88");
extern s16 func_000C3CB4_q(u8 *, s32) __asm__("func_000C3CB4");
extern s32 func_000C39D4_v100(s16 a) __asm__("func_000C39D4");
s32 func_000C39D4_v100(s16 a) {
    s16 sv;
    u8 buf[64];
    s16 flag;
    s32 ret;
    flag = 0;
    sv = a;
    for (;;) {
        func_000AF820(a, (s32)Q_C39D4_F0, (s32)buf);
        buf[a] = 0;
        if (func_000C3B88_q(flag, a, buf) == -1) { ret = -1; goto end; }
        while ((a = func_000C3CB4_q(buf, 0)) != 0) {
            if (func_000C3B88_q(flag, a, buf) == -1) { ret = -1; goto end; }
            buf[a] = 0;
        }
        func_000AF820(sv, (s32)Q_C39D4_F0, (s32)buf);
        buf[sv] = 0;
        a = func_000C3CB4_q(buf, 1);
        if (a) {
            if (func_000C3B88_q(flag, a, buf) == -1) { ret = -1; goto end; }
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C39D4);
#endif

#if FW_VERSION == 100
extern u8 D_001374D6, D_00136CDE, D_00137FD4;
extern u16 D_00138012;
extern s16 D_00138018_s __asm__("D_00138018");
extern s32 func_000C4080_r(s32, s32) __asm__("func_000C4080");
extern s32 func_000C4494_r(s32) __asm__("func_000C4494");
extern s32 func_000C3B88_v100(s16 a, s16 b, s32 c) __asm__("func_000C3B88");
s32 func_000C3B88_v100(s16 a, s16 b, s32 c) {
    s16 n;
    u8 buf[0x40];
    s32 ret;
    n = D_001374D6;
    func_000AF820(n, &D_00136CDE, buf);
    buf[n] = 0;
    D_00138018_s = func_000B0380(a, c, b, (s32)&D_00137FD4);
    (&D_00137FD4)[D_00138018_s] = 0;
    if (func_000AF958(buf, &D_00137FD4) == 0) {
        goto zero;
    } else {
        D_00138012 = 0x800;
        if (func_000C4080_r(0, b) == 1 && func_000C4494_r(b) == -1) {
            ret = -1; goto end;
        }
    }
zero:
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C3B88);
#endif

#if FW_VERSION == 100
struct S3CB4 { u8 _0[0xE]; u8 bE; u8 _f[5]; };
extern u16 Q_3CB4_8E __asm__("D_00137F8E");
extern u16 Q_3CB4_90 __asm__("D_00137F90");
extern u8 Q_3CB4_T[] __asm__("D_0013595E");
extern s16 func_000AF598_r(s32) __asm__("func_000AF598");
extern s16 func_000BC0C8_w98(s32) __asm__("func_000BC0C8");
extern s32 func_000C3CB4_v100(s32 p, s16 b) __asm__("func_000C3CB4");
s32 func_000C3CB4_v100(s32 p, s16 b) {
    s16 j, i, n, m, c;
    s32 ret;
    n = func_000AF598_r(p);
    c = 0;
    for (i = 0; i < n - 1; i++) {
        Q_3CB4_8E = n - i - 1;
        Q_3CB4_90 = n - 1;
        m = func_000BC0C8_w98(1);
        if (m > 0) {
            for (j = 0; j < m; j++) {
                if (((struct S3CB4 *)(j * 6 + (s32)Q_3CB4_T))->bE & 0x20) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C3CB4);
#endif

#if FW_VERSION == 100
s32 func_000C3E1C(u8 arg0) {
    if (arg0 == 0xA1 || arg0 == 0xA4 || arg0 == 0x2E || arg0 == 0x2C) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C3E1C);
#endif

#if FW_VERSION == 100
u8 func_000C3E9C(u8 *arg0, s32 arg1) {
    u8 sum = 0;
    while (arg1 >= 0) {
        sum += *arg0++;
        arg1--;
    }
    return sum;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C3E9C);
#endif

#if FW_VERSION == 100
extern u8 Q_C3F0C_57[] __asm__("D_00136157");
extern u8 Q_C3F0C_1A[] __asm__("D_0013611A");
extern u8 Q_C3F0C_F0[] __asm__("D_00137BF0");
extern u16 Q_C3F0C_D6 __asm__("D_00136CD6");
extern u16 Q_C3F0C_DA __asm__("D_00136CDA");
extern u16 Q_C3F0C_E8 __asm__("D_001358E8");
extern void func_000C3F0C_v100(s32 a, s16 b, s16 c, u8 *d) __asm__("func_000C3F0C");
void func_000C3F0C_v100(s32 a, s16 b, s16 c, u8 *d) {
    s16 r = 0;
    s16 v = Q_C3F0C_D6 + Q_C3F0C_E8;
    func_000AF820(b, a, (s32)d);
    d[b] = 0;
    if (c) {
        if (!Q_C3F0C_57[c]) {
            r = func_000B0380(1, (s32)&Q_C3F0C_F0[v + c], (s16)(Q_C3F0C_DA - (u16)c), 0);
            Q_C3F0C_57[c] = Q_C3F0C_57[0] - (u8)r;
        }
        d[b] = 0;
        if (b + (Q_C3F0C_57[0] - Q_C3F0C_57[c]) < 0x3D) {
            func_000AFC80(d, &Q_C3F0C_1A[Q_C3F0C_57[c]]);
        }
    }
    func_000AF598(d);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C3F0C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C4080);

#if FW_VERSION == 100
extern s16 Q_4494_DC __asm__("D_00136CDC");
extern u16 Q_4494_DCu __asm__("D_00136CDC");
extern s16 Q_4494_18 __asm__("D_00138018");
extern u16 Q_4494_18u __asm__("D_00138018");
extern u8 Q_4494_18b __asm__("D_00138018");
extern s16 Q_4494_BDE __asm__("D_00137BDE");
extern u16 Q_4494_BDEu __asm__("D_00137BDE");
extern u8 Q_4494_DA __asm__("D_00136CDA");
extern u16 Q_4494_12 __asm__("D_00138012");
extern u16 Q_4494_14 __asm__("D_00138014");
extern u8 Q_4494_A __asm__("D_00137FAA");
extern u8 Q_4494_B __asm__("D_00137FAB");
extern u8 Q_4494_C __asm__("D_00137FAC");
extern u8 Q_4494_D __asm__("D_00137FAD");
extern u8 Q_4494_9 __asm__("D_00137FA9");
extern u8 Q_4494_CDE[] __asm__("D_00136CDE");
extern u8 Q_4494_FD4[] __asm__("D_00137FD4");
struct S4494 { u8 b0; u8 b1; u16 h2; u16 h4; u8 b6; u8 b7; u8 b8; u8 b9; u16 hA; };
extern struct S4494 Q_4494_T[] __asm__("D_001374D6");
extern void func_000AF820_a(s32, void *, void *) __asm__("func_000AF820");
extern s32 func_000C4494_v100(u16 a) __asm__("func_000C4494");
s32 func_000C4494_v100(u16 a) {
    struct S4494 *p;
    s32 ret;
    if (Q_4494_DC >= 150 || Q_4494_18 + Q_4494_BDE >= 600) {
        ret = -1; goto end;
    }
    if (Q_4494_18 <= 0) {
        ret = 0; goto end;
    }
    func_000AF820_a(Q_4494_18, Q_4494_FD4, Q_4494_CDE + Q_4494_BDE);
    p = (struct S4494 *)(Q_4494_DC * 12 + (s32)Q_4494_T);
    p->b0 = Q_4494_18b;
    p->b1 = Q_4494_DA - (u8)a;
    p->h2 = Q_4494_12;
    p->hA = Q_4494_BDEu;
    p->h4 = Q_4494_14;
    p->b6 = Q_4494_A;
    p->b7 = Q_4494_B;
    p->b8 = Q_4494_C;
    p->b9 = Q_4494_D;
    if (Q_4494_A & 8) {
        p->b9 = Q_4494_9;
    }
    Q_4494_BDEu = Q_4494_BDEu + Q_4494_18u;
    Q_4494_DCu = Q_4494_DCu + 1;
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C4494);
#endif

#if FW_VERSION == 100
struct S4668 { u8 _0[2]; u8 b2; u8 _3[3]; u8 b6; };
extern u8 D_001358F4[];
extern s16 D_00135950_s __asm__("D_00135950");
extern u16 D_00135950_u __asm__("D_00135950");
extern s16 D_00136CDA_s __asm__("D_00136CDA");
s16 func_000C4668(void) {
    struct S4668 *p;
    s16 i;
    s16 v;
    s16 m;
    func_000AF6B4((s32)D_001358F4, 0x20, 0xFF);
    m = 0;
    D_00135950_u = 0;
    for (i = 0x1F; i >= 0; i--) {
        p = (struct S4668 *)(i * 36 + (s32)D_00134B64);
        if (p->b2 < D_00136CDA_s) {
            func_000BBAF4((s32)p);
        } else {
            v = p->b6;
            if (v > m) {
                m = v;
            }
            D_001358F4[D_00135950_s] = i;
            D_00135950_u++;
        }
    }
    return m;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C4668);
#endif

#if FW_VERSION == 100
struct Q47_A { u8 p0[0x12]; s16 h12; u8 p14[0x64]; };
struct Q47_B { u8 p0[4]; s16 h4; u8 p6[0x72]; };
struct Q47_C { s32 w0; s16 h4; s16 h6; u8 p8[0x70]; };
struct Q47_D { s32 w0; u8 p4[0x74]; };
extern s16 Q47_96 __asm__("D_00134A96");
extern s16 Q47_94 __asm__("D_00134A94");
extern s16 Q47_92 __asm__("D_00134A92");
extern u8 Q47_55 __asm__("D_00134A55");
extern u8 Q47_DB __asm__("D_001349DB");
extern u8 Q47_61 __asm__("D_00134961");
extern u8 Q47_B64[] __asm__("D_00134B64");
extern u8 Q47_918[] __asm__("D_00134918");
extern u8 Q47_91C[] __asm__("D_0013491C");
extern u8 Q47_920[] __asm__("D_00134920");
extern s16 Q47_958 __asm__("D_00135958");
extern s16 Q47_956 __asm__("D_00135956");
extern s16 Q47_948 __asm__("D_00135948");
extern s16 Q47_946 __asm__("D_00135946");
extern s16 Q47_8EE __asm__("D_001358EE");
extern s16 Q47_92C __asm__("D_0013592C");
extern s16 Q47_942 __asm__("D_00135942");
extern s16 Q47_940 __asm__("D_00135940");
extern s16 Q47_8E6 __asm__("D_001358E6");
extern s16 Q47_962 __asm__("D_00135962");
extern s16 Q47_960 __asm__("D_00135960");
extern s16 Q47_95E __asm__("D_0013595E");
extern s16 Q47_FD2 __asm__("D_00137FD2");
extern s16 Q47_BD6 __asm__("D_0013ABD6");
extern s16 Q47_BD8 __asm__("D_0013ABD8");
extern s16 Q47_158 __asm__("D_00138158");
extern s16 Q47_15A __asm__("D_0013815A");
extern struct Q47_A Q47_16C[] __asm__("D_0013816C");
extern struct Q47_B Q47_17C[] __asm__("D_0013817C");
extern struct Q47_C Q47_19C[] __asm__("D_0013819C");
extern struct Q47_D Q47_1D4[] __asm__("D_001381D4");
extern void func_000C4780_v100(s16) __asm__("func_000C4780");
void func_000C4780_v100(s16 f) {
    s16 i;
    if (f == 0) {
        Q47_96 = -1;
        Q47_94 = -1;
        Q47_92 = -1;
        Q47_55 = 0;
        Q47_DB = 0;
        Q47_61 = 0;
        func_000AF7DC((s32)Q47_B64, 0xD80);
        func_000AF7DC((s32)Q47_918, 4);
        func_000AF7DC((s32)Q47_91C, 4);
        func_000AF7DC((s32)Q47_920, 4);
        Q47_958 = -1;
        Q47_956 = -1;
    }
    Q47_948 = 0;
    Q47_946 = 0;
    Q47_8EE = 0;
    Q47_92C = 0;
    Q47_942 = 0;
    Q47_940 = 0;
    Q47_8E6 = 0;
    Q47_962 = 0;
    Q47_960 = 0;
    Q47_95E = -2;
    Q47_FD2 = -2;
    Q47_BD6 = -2;
    Q47_BD8 = 0;
    for (i = 0; i < Q47_158; i++) {
        ((struct Q47_A *)(i * 120 + (s32)Q47_16C))->h12 = 0;
        ((struct Q47_B *)(i * 120 + (s32)Q47_17C))->h4 = 0;
        Q47_19C[i].w0 = 0;
        Q47_19C[i].h4 = 0;
        Q47_19C[i].h6 = -1;
        Q47_1D4[i].w0 = 0;
    }
    Q47_15A = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C4780);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C49D8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C4A78);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C4E34);

#if FW_VERSION == 100
extern u8 D_00134AFA;
extern s16 D_001358E4, D_001358E8, D_001358EC, D_00137BE0, D_00136CD6;
extern u16 D_00135952, D_00135954;
extern s16 D_00136CDA_s __asm__("D_00136CDA");
void func_000C51F8(s16 arg0, s16 arg1) {
    D_001358EC = -1;
    if (D_00137BE0 == 0 && D_00137BEE != 3 &&
        !(D_00137BEE == 1 && D_00136CD6 + D_00134AFA == D_00136CDA_s)) {
        D_001358E8 = 0;
        D_00135952 = D_001358E4 * 32 - 32;
        D_00135954 = D_00135952 + 32;
        func_000C52E4(arg0, arg1);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C51F8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C52E4);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5914);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C59D0);

#if FW_VERSION == 100
struct S5DB0 { u8 _0[36]; };
extern u16 Q_5DB0_A92 __asm__("D_00134A92");
extern u16 Q_5DB0_E6u __asm__("D_001358E6");
extern s16 Q_5DB0_E6 __asm__("D_001358E6");
extern u16 Q_5DB0_90E __asm__("D_0013490E");
extern u16 Q_5DB0_90C __asm__("D_0013490C");
extern u16 Q_5DB0_910 __asm__("D_00134910");
extern u16 Q_5DB0_914 __asm__("D_00134914");
extern u16 Q_5DB0_EC __asm__("D_001358EC");
extern u16 Q_5DB0_12 __asm__("D_00138012");
extern u8 Q_5DB0_918[] __asm__("D_00134918");
extern u8 Q_5DB0_F0[] __asm__("D_001358F0");
extern u8 Q_5DB0_924[] __asm__("D_00134924");
extern u8 Q_5DB0_961[] __asm__("D_00134961");
extern u8 Q_5DB0_99E[] __asm__("D_0013499E");
extern u8 Q_5DB0_A18[] __asm__("D_00134A18");
extern u8 Q_5DB0_FD4[] __asm__("D_00137FD4");
extern struct S5DB0 Q_5DB0_T[] __asm__("D_00134B64");
extern struct S5DB0 Q_5DB0_F8[] __asm__("D_00134AF8");
extern struct S5DB0 Q_5DB0_B04[] __asm__("D_00134B04");
extern void func_000AF5F4_z(u8 *, u8 *) __asm__("func_000AF5F4");
extern void func_000AF820_g(s32, void *, void *) __asm__("func_000AF820");
extern void func_000AF91C_z(u8 *, void *) __asm__("func_000AF91C");
extern void func_000C6260_q(void *) __asm__("func_000C6260");
extern void func_000C6530_q(void *) __asm__("func_000C6530");
extern void func_000C5DB0_v100(s16 a) __asm__("func_000C5DB0");
void func_000C5DB0_v100(s16 a) {
    u8 *p;
    p = 0;
    switch (a) {
    case 0:
        Q_5DB0_E6u = Q_5DB0_A92;
        Q_5DB0_90C = Q_5DB0_90E;
        p = Q_5DB0_918;
        func_000AF5F4_z(Q_5DB0_924, Q_5DB0_961);
        break;
    case 1:
        Q_5DB0_E6u = Q_5DB0_EC;
        Q_5DB0_910 = Q_5DB0_12;
        p = Q_5DB0_F0;
        func_000AF5F4_z(Q_5DB0_99E, Q_5DB0_FD4);
        break;
    case 2:
        Q_5DB0_E6u = Q_5DB0_EC;
        Q_5DB0_914 = Q_5DB0_12;
        p = Q_5DB0_F0;
        func_000AF5F4_z(Q_5DB0_A18, Q_5DB0_FD4);
        break;
    }
    func_000AF820_g(0x24, &Q_5DB0_T[Q_5DB0_E6], &Q_5DB0_F8[a]);
    func_000AF91C_z(p, &Q_5DB0_B04[a]);
    func_000C6260_q(&Q_5DB0_F8[a]);
    func_000C6530_q(&Q_5DB0_F8[a]);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5DB0);
#endif

#if FW_VERSION == 100
struct S5FD0a { u8 _0[0xE]; u8 bE; u8 _f[0x15]; };
struct S5FD0b { u8 _0[0xA]; u8 bA; u8 _b[0x19]; };
struct S5FD0c { u8 _0[36]; };
struct S5FD0d { u8 _0[4]; u8 b4; u8 _5[15]; };
struct S5FD0e { u8 _0[6]; s16 h6; u8 _8[12]; };
extern struct S5FD0a Q_5FD0_EC[] __asm__("D_00134AEC");
extern struct S5FD0b Q_5FD0_5C[] __asm__("D_00134B5C");
extern struct S5FD0c Q_5FD0_64[] __asm__("D_00134B64");
extern u8 Q_5FD0_98[] __asm__("D_00134A98");
extern u8 Q_5FD0_F4[] __asm__("D_001358F4");
extern u8 Q_5FD0_D0[] __asm__("D_001359D0");
extern struct S5FD0e Q_5FD0_DC[] __asm__("D_001359DC");
extern struct S5FD0d Q_5FD0_CC[] __asm__("D_001359CC");
extern void func_000AF820_e(s32, void *, void *) __asm__("func_000AF820");
extern void func_000C5FD0_v100(s16 a) __asm__("func_000C5FD0");
void func_000C5FD0_v100(s16 a) {
    u8 *tbl;
    s16 i;
    s16 k;
    tbl = 0;
    switch (a) {
    case 0:
        tbl = Q_5FD0_98; break;
    case 1:
    case 2:
        tbl = Q_5FD0_F4;
    }
    i = 0;
    k = a * 15;
    for (; tbl[i] != 0xFF && i < 14; i++, k++) {
        if (((struct S5FD0a *)(a * 36 + (s32)Q_5FD0_EC))->bE == ((struct S5FD0b *)(tbl[i] * 36 + (s32)Q_5FD0_5C))->bA) {
            func_000AF820_e(0x14, (void *)(tbl[i] * 36 + (s32)Q_5FD0_64), (void *)(k * 20 + (s32)Q_5FD0_D0));
            ((struct S5FD0e *)(k * 20 + (s32)Q_5FD0_DC))->h6 = tbl[i];
        }
    }
    ((struct S5FD0d *)(k * 20 + (s32)Q_5FD0_CC))->b4 = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C5FD0);
#endif

#if FW_VERSION == 100
extern u8 D_00134924;
extern u8 D_00135DA2_b[] __asm__("D_00135DA2");
extern u8 D_00134AFE, D_00134AFA;
extern s16 D_0013490C;
extern s16 D_00135DA2;
void func_000C61C8(void) {
    s16 n;
    func_000AF7DC((s32)&D_00134924, 0x3D);
    func_000B0140(D_00136CD6, D_00135DA2, (s32)&D_00134924, (s32)&n);
    (&D_00134924)[n] = 0;
    D_00134AFE = D_00135DA2_b[0];
    D_00134AFA = D_00134AFE;
    D_0013490C = -0x8000;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C61C8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6260);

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

#if FW_VERSION == 100
extern s16 Q_65BC_24 __asm__("D_00137D24");
extern s16 Q_65BC_22 __asm__("D_00137D22");
extern u8 *Q_65BC_94 __asm__("D_00135994");
extern u8 Q_65BC_6C __asm__("D_00137D6C");
extern u8 Q_65BC_2A __asm__("D_00137D2A");
extern u8 Q_65BC_26 __asm__("D_00137D26");
extern u8 Q_65BC_B00 __asm__("D_00134B00");
extern u8 Q_65BC_C4 __asm__("D_001359C4");
extern s32 Q_65BC_90 __asm__("D_00135990");
extern void func_000B1F74_r(void) __asm__("func_000B1F74");
extern void func_000C672C_r(void) __asm__("func_000C672C");
extern void func_000C65BC_v100(void) __asm__("func_000C65BC");
void func_000C65BC_v100(void) {
    if (Q_65BC_24) {
        Q_65BC_94 = &Q_65BC_6C;
    } else if (Q_65BC_22) {
        Q_65BC_94 = &Q_65BC_2A;
    }
    if (Q_65BC_24 == 2) return;
    if (Q_65BC_24 == 1 || Q_65BC_22 == 1) {
        Q_65BC_90 = 2, func_000B1F74_r();
        if (Q_65BC_24 != 1) {
            func_000AF91C((s32)&Q_65BC_26, (s32)&Q_65BC_B00);
            if (Q_65BC_B00 == 4 || Q_65BC_B00 == 6 || Q_65BC_B00 == 0x16) {
                Q_65BC_B00 = 0;
            }
        }
        func_000AF91C((s32)&Q_65BC_B00, (s32)&Q_65BC_C4);
    } else if (Q_65BC_22 == 2) {
        func_000C672C_r();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C65BC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C672C);

#if FW_VERSION == 100
extern s32 Q_C67B8_90 __asm__("D_00135990");
extern s16 Q_C67B8_E4 __asm__("D_001358E4");
extern s16 Q_C67B8_E8 __asm__("D_001358E8");
extern s16 Q_C67B8_EA __asm__("D_001358EA");
extern s16 Q_C67B8_A0 __asm__("D_00135DA0");
extern s16 Q_C67B8_96 __asm__("D_00135D96");
extern s16 Q_C67B8_98 __asm__("D_00135D98");
extern s16 Q_C67B8_9E __asm__("D_00135D9E");
extern s16 Q_C67B8_20 __asm__("D_00137D20");
extern s16 Q_C67B8_A4 __asm__("D_00135DA4");
extern u8 Q_C67B8_BEA[] __asm__("D_00137BEA");
extern u8 Q_C67B8_B00[] __asm__("D_00134B00");
extern s8 Q_C67B8_72 __asm__("D_00134B72");
extern s8 Q_C67B8_65 __asm__("D_00134B65");
extern s8 Q_C67B8_64 __asm__("D_00134B64");
extern void func_000C693C_r(void) __asm__("func_000C693C");
extern void func_000C6988_r(void) __asm__("func_000C6988");
extern void func_000C4780_r(s32) __asm__("func_000C4780");
extern void func_000C67B8_v100(s16 a) __asm__("func_000C67B8");
void func_000C67B8_v100(s16 a) {
    switch (a) {
    case 0:
        func_000C693C_r();
        func_000C6988_r();
        Q_C67B8_90 = 1;
        Q_C67B8_E4 = 0;
        Q_C67B8_E8 = 0;
        Q_C67B8_EA = 0;
        Q_C67B8_A0 = 0;
        Q_C67B8_96 = 0;
        Q_C67B8_98 = 0;
        Q_C67B8_9E = 0;
        Q_C67B8_20 = 0;
        Q_C67B8_A4 = 0; break;
    case 1:
        func_000AF91C((s32)Q_C67B8_BEA, (s32)Q_C67B8_B00);
        break;
    case 3:
        func_000AF91C((s32)Q_C67B8_BEA, (s32)Q_C67B8_B00);
        func_000C4780_r(0);
        Q_C67B8_72 = 8;
        Q_C67B8_65 = -128;
        Q_C67B8_64 = 4;
        Q_C67B8_E4 = 1;
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C67B8);
#endif

#if FW_VERSION == 100
extern u8 D_001359BC[];
void func_000A60AC(void) {
    func_000AF7DC((s32)D_001359BC, 0x14);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000A60AC);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C693C);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6988);
#endif

#if FW_VERSION == 100
s32 func_000C69E4(void) {
    s16 v;
    func_000C6D48();
    v = func_000C6A2C();
    func_000C6EA0(v);
    return v;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C69E4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6A2C);

#if FW_VERSION == 100
extern s16 Q_D48_D4 __asm__("D_00136CD4");
extern u8 Q_D48_84 __asm__("D_00138084");
extern s16 Q_D48_E0 __asm__("D_00137BE0");
extern s16 Q_D48_EE __asm__("D_00137BEE");
extern s32 Q_D48_90 __asm__("D_00135990");
extern s16 Q_D48_22 __asm__("D_00137D22");
extern s16 Q_D48_24 __asm__("D_00137D24");
extern s16 Q_D48_D6 __asm__("D_00136CD6");
extern u16 Q_D48_D6u __asm__("D_00136CD6");
extern s16 Q_D48_D8 __asm__("D_00136CD8");
extern u16 Q_D48_D8u __asm__("D_00136CD8");
extern u16 Q_D48_9A __asm__("D_00135D9A");
extern u16 Q_D48_9C __asm__("D_00135D9C");
extern s16 Q_D48_A0 __asm__("D_00135DA0");
extern s16 Q_D48_9E __asm__("D_00135D9E");
extern u16 Q_D48_96 __asm__("D_00135D96");
extern u16 Q_D48_98 __asm__("D_00135D98");
extern void func_000C65BC_r(void) __asm__("func_000C65BC");
extern void func_000C6D48_v100(void) __asm__("func_000C6D48");
void func_000C6D48_v100(void) {
    Q_D48_D4 = 0;
    Q_D48_E0 = Q_D48_84 & 1;
    if (Q_D48_EE != 2 && Q_D48_90 == 1 && (Q_D48_22 != 0 || Q_D48_24 == 1) && Q_D48_D6 == 0 && Q_D48_D8 == 0) {
        func_000C65BC_r();
    }
    if (Q_D48_EE == 2) {
        Q_D48_9A = Q_D48_D6u;
        Q_D48_9C = Q_D48_D8u;
        Q_D48_D8 = 0;
        Q_D48_D6 = 0;
    }
    if (Q_D48_A0 == 1) {
        if (Q_D48_9E <= Q_D48_D6) {
            Q_D48_D6u = Q_D48_96;
            Q_D48_D8u = Q_D48_98;
        }
        Q_D48_A0 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6D48);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6EA0);
#endif

#if FW_VERSION == 100
extern s16 Q_F4C_A6 __asm__("D_00135DA6");
extern u16 Q_F4C_A6u __asm__("D_00135DA6");
extern s16 Q_F4C_A8 __asm__("D_00135DA8");
extern u16 Q_F4C_A8u __asm__("D_00135DA8");
extern u8 Q_F4C_9D __asm__("D_0013599D");
extern u8 Q_F4C_9C __asm__("D_0013599C");
extern s16 Q_F4C_1A __asm__("D_00137E1A");
extern s16 Q_F4C_1C __asm__("D_00137E1C");
extern u16 Q_F4C_20u __asm__("D_00137D20");
extern u16 Q_F4C_A4u __asm__("D_00135DA4");
extern u16 Q_F4C_D6u __asm__("D_00136CD6");
extern s16 Q_F4C_D6 __asm__("D_00136CD6");
extern s16 Q_F4C_DA __asm__("D_00136CDA");
extern s16 Q_F4C_D4 __asm__("D_00136CD4");
extern void func_000C70AC_r(void) __asm__("func_000C70AC");
extern s16 func_000C6F4C_v100(void) __asm__("func_000C6F4C");
s16 func_000C6F4C_v100(void) {
    s16 r;
    func_000C70AC_r();
    if (Q_F4C_A6 > Q_F4C_A8) {
        Q_F4C_A8u = Q_F4C_A6u;
    }
    Q_F4C_1A = Q_F4C_A6u - Q_F4C_9D - Q_F4C_9C;
    Q_F4C_1C = Q_F4C_A8u - Q_F4C_9D - Q_F4C_9C;
    if (Q_F4C_1A < 0) {
        Q_F4C_1A = 0;
    }
    if (Q_F4C_1C < 0) {
        Q_F4C_1C = 0;
    }
    Q_F4C_A4u = Q_F4C_20u;
    Q_F4C_20u = Q_F4C_D6u;
    if (Q_F4C_D6 >= Q_F4C_DA) {
        if (Q_F4C_D4 > 0) r = 0x22; else r = 0x20;
    } else {
        if (Q_F4C_D4 > 0) r = 2; else r = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C6F4C);
#endif

#if FW_VERSION == 100
extern u16 Q_C70AC_54 __asm__("D_00135D54");
extern u16 Q_C70AC_E8 __asm__("D_00137BE8");
extern u8 Q_C70AC_56[] __asm__("D_00135D56");
extern s16 Q_C70AC_CD4 __asm__("D_00136CD4");
extern u8 Q_C70AC_E6 __asm__("D_00137BE6");
extern u8 Q_C70AC_E7 __asm__("D_00137BE7");
extern u8 Q_C70AC_96[] __asm__("D_00136C96");
extern u8 Q_C70AC_A0[] __asm__("D_001359A0");
extern u8 Q_C70AC_E2[] __asm__("D_00137BE2");
extern u8 Q_C70AC_A6[] __asm__("D_001359A6");
extern u8 Q_C70AC_30[] __asm__("D_0013AC30");
extern u8 Q_C70AC_A5 __asm__("D_001359A5");
extern u8 Q_C70AC_33 __asm__("D_0013AC33");
extern u8 Q_C70AC_9A __asm__("D_0013599A");
extern u8 Q_C70AC_9C __asm__("D_0013599C");
extern u8 Q_C70AC_9D __asm__("D_0013599D");
extern u8 Q_C70AC_9E __asm__("D_0013599E");
extern s16 Q_C70AC_20 __asm__("D_00137D20");
extern u8 Q_C70AC_F0[] __asm__("D_00137BF0");
extern s16 func_000B0380_h(s32, s32, s32, s32) __asm__("func_000B0380");
extern void func_000C70AC_v100(void) __asm__("func_000C70AC");
void func_000C70AC_v100(void) {
    Q_C70AC_E8 = Q_C70AC_54;
    Q_C70AC_CD4 = func_000AF598(Q_C70AC_56);
    Q_C70AC_E6 = Q_C70AC_CD4;
    func_000AF5F4((s32)Q_C70AC_96, (s32)Q_C70AC_56);
    func_000AF820(4, (s32)Q_C70AC_A0, (s32)Q_C70AC_E2);
    func_000AF820(4, (s32)Q_C70AC_A6, (s32)Q_C70AC_30);
    if (Q_C70AC_A6[0] & 8) {
        Q_C70AC_33 = Q_C70AC_A5;
    }
    if ((Q_C70AC_E7 = Q_C70AC_9A - Q_C70AC_9E)) {
        Q_C70AC_CD4 = func_000B0380_h(1, (s32)&Q_C70AC_F0[Q_C70AC_20 + Q_C70AC_9E - Q_C70AC_9D - Q_C70AC_9C], Q_C70AC_E7, (s32)&Q_C70AC_96[Q_C70AC_CD4]) + Q_C70AC_CD4;
    }
    Q_C70AC_96[Q_C70AC_CD4] = 0;
    if (!Q_C70AC_E6) {
        Q_C70AC_E6 = Q_C70AC_CD4;
        Q_C70AC_E7 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C70AC);
#endif

#if FW_VERSION == 100
struct Q_C7248_S { u8 pad[3]; u8 b3; u8 pad2[32]; };
extern struct Q_C7248_S Q_C7248_F8[] __asm__("D_00134AF8");
extern s16 Q_C7248_94 __asm__("D_00135D94");
extern s16 Q_C7248_EA __asm__("D_001358EA");
extern s16 Q_C7248_E4 __asm__("D_001358E4");
extern u16 Q_C7248_EAu __asm__("D_001358EA");
extern u16 Q_C7248_A2 __asm__("D_00135DA2");
extern u16 Q_C7248_A4 __asm__("D_00135DA4");
extern s16 Q_C7248_92 __asm__("D_00134A92");
extern u8 Q_C7248_FA __asm__("D_00134AFA");
extern s16 Q_C7248_CD4 __asm__("D_00136CD4");
extern u16 Q_C7248_CD6 __asm__("D_00136CD6");
extern s16 Q_C7248_CD8 __asm__("D_00136CD8");
extern s16 Q_C7248_CDA __asm__("D_00136CDA");
extern s16 Q_C7248_20 __asm__("D_00137D20");
extern void func_000C7408_q(s32) __asm__("func_000C7408");
extern s16 func_000C4A78_q(void) __asm__("func_000C4A78");
extern void func_000C78A0_q(void) __asm__("func_000C78A0");
extern s16 func_000C7248_v100(s16 a) __asm__("func_000C7248");
s16 func_000C7248_v100(s16 a) {
    struct Q_C7248_S *p = (struct Q_C7248_S *)(Q_C7248_94 * 36 + (s32)Q_C7248_F8);
    if ((Q_C7248_EA == 0 && p->b3) || (Q_C7248_EA == 1 && (p->b3 & 0xF) && (p->b3 & 0xF0))) {
        func_000C7408_q(0);
        Q_C7248_EAu = Q_C7248_EAu + 1;
        a |= 0x10; goto end;
    }
    Q_C7248_A2 = 0;
    if (Q_C7248_92 == -1 && Q_C7248_94 == 0) {
        if ((s16)(Q_C7248_A2 = func_000C4A78_q()) == -1) {
            a = 0;
            Q_C7248_CD4 = 0;
            Q_C7248_20 = Q_C7248_A4; goto end;
        }
    }
    if (Q_C7248_CD8 > 0) func_000C7408_q(1);
    if (Q_C7248_CD8 < Q_C7248_CDA) {
        func_000C78A0_q();
        Q_C7248_CD8 = Q_C7248_CD6 + Q_C7248_FA;
        Q_C7248_E4 = 0;
        Q_C7248_EA = 0;
    }
end:
    return a;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7248);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7408);

#if FW_VERSION == 100
struct Q_C745C_S { u8 pad[3]; u8 b3, b4, b5; u8 pad2[30]; };
extern struct Q_C745C_S Q_C745C_F8[] __asm__("D_00134AF8");
extern s16 Q_C745C_94 __asm__("D_00135D94");
extern s16 Q_C745C_EA __asm__("D_001358EA");
extern u8 Q_C745C_4B[] __asm__("D_00108A4B");
extern u8 Q_C745C_DC[] __asm__("D_000DB8DC");
extern u8 Q_C745C_56[] __asm__("D_00135D56");
extern u8 Q_C745C_A0 __asm__("D_001359A0");
extern u8 Q_C745C_A3 __asm__("D_001359A3");
extern u16 Q_C745C_54 __asm__("D_00135D54");
extern u16 Q_C745C_CD6 __asm__("D_00136CD6");
extern u16 Q_C745C_12 __asm__("D_00138012");
extern u8 Q_C745C_D4[] __asm__("D_00137FD4");
extern void func_000C20A4_r(struct Q_C745C_S *) __asm__("func_000C20A4");
extern void func_000C745C_v100(void) __asm__("func_000C745C");
void func_000C745C_v100(void) {
    struct Q_C745C_S *p = (struct Q_C745C_S *)(Q_C745C_94 * 36 + (s32)Q_C745C_F8);
    s16 n;
    if (Q_C745C_EA == 0 && (p->b3 & 0xF) != 0) {
        n = Q_C745C_4B[p->b3 & 0xF];
        func_000AF820(n, (s32)&Q_C745C_DC[(p->b3 & 0xF) * 5 - 5], (s32)Q_C745C_56);
        Q_C745C_56[n] = 0;
        Q_C745C_A0 = 5;
        Q_C745C_A3 = 0x40;
        Q_C745C_54 = 0x1000;
        Q_C745C_CD6 += p->b5;
    } else if ((p->b3 & 0xF0) != 0) {
        func_000C20A4_r(p);
        func_000AF5F4((s32)Q_C745C_56, (s32)Q_C745C_D4);
        Q_C745C_A0 = 0x10;
        Q_C745C_A3 = 0x80;
        Q_C745C_54 = Q_C745C_12;
        Q_C745C_CD6 += p->b4;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C745C);
#endif

#if FW_VERSION == 100
struct Q_C75EC_S { u8 b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, bA, bB, bC; u8 pad[7]; };
struct Q_C75EC_36 { u8 pad[36]; };
extern struct Q_C75EC_36 Q_C75EC_F8[] __asm__("D_00134AF8");
extern struct Q_C75EC_S Q_C75EC_D0[] __asm__("D_001359D0");
extern s16 Q_C75EC_94 __asm__("D_00135D94");
extern u8 Q_C75EC_98[] __asm__("D_00135998");
extern u8 Q_C75EC_9A __asm__("D_0013599A");
extern u8 Q_C75EC_9C __asm__("D_0013599C");
extern u8 Q_C75EC_9D __asm__("D_0013599D");
extern u16 Q_C75EC_A8 __asm__("D_00135DA8");
extern u16 Q_C75EC_A6 __asm__("D_00135DA6");
extern u16 Q_C75EC_CD6 __asm__("D_00136CD6");
extern void func_000C77A8_q(void) __asm__("func_000C77A8");
extern void func_000C75EC_v100(void) __asm__("func_000C75EC");
void func_000C75EC_v100(void) {
    struct Q_C75EC_S *p;
    s16 i;
    func_000AF820(0x24, (s32)&Q_C75EC_F8[Q_C75EC_94], (s32)Q_C75EC_98);
    i = Q_C75EC_94 * 15;
    p = (struct Q_C75EC_S *)(i * 20 + (s32)Q_C75EC_D0);
    while (p->b0) {
        if (Q_C75EC_9D == p->b5 && Q_C75EC_9C == p->b4) {
            if (p->bC & 0x40) {
                if (p->b6 > (u8)Q_C75EC_A8) {
                    Q_C75EC_A8 = p->b6;
                }
            } else if (p->b6 > (u8)Q_C75EC_A6) {
                Q_C75EC_A6 = p->b6;
            }
        }
        i++;
        p = (struct Q_C75EC_S *)(i * 20 + (s32)Q_C75EC_D0);
    }
    Q_C75EC_CD6 = Q_C75EC_CD6 + (Q_C75EC_9A - Q_C75EC_9D - Q_C75EC_9C), func_000C77A8_q();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C75EC);
#endif

#if FW_VERSION == 100
extern s16 D_00135D94;
extern u16 D_00135D54;
extern u16 D_0013490C_u __asm__("D_0013490C");
extern u16 D_00134910_u __asm__("D_00134910");
extern u16 D_00134914_u __asm__("D_00134914");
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
        D_00135D54 = D_00134910_u;
        func_000AF5F4((s32)&D_00135D56, (s32)&D_0013499E);
        break;
    case 2:
        D_00135D54 = D_00134914_u;
        func_000AF5F4((s32)&D_00135D56, (s32)&D_00134A18);
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C77A8);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C78A0);
#endif

#if FW_VERSION == 100
extern s16 Q_7924_94 __asm__("D_00135D94");
extern s16 Q_7924_E4 __asm__("D_001358E4");
extern u16 Q_7924_A94 __asm__("D_00134A94");
extern u16 Q_7924_A92 __asm__("D_00134A92");
extern u16 Q_7924_A96 __asm__("D_00134A96");
extern u16 Q_7924_912 __asm__("D_00134912");
extern u16 Q_7924_916 __asm__("D_00134916");
extern u16 Q_7924_90E __asm__("D_0013490E");
extern u8 Q_7924_961[] __asm__("D_00134961");
extern u8 Q_7924_9DB[] __asm__("D_001349DB");
extern u8 Q_7924_A55[] __asm__("D_00134A55");
extern u8 Q_7924_91C[] __asm__("D_0013491C");
extern u8 Q_7924_920[] __asm__("D_00134920");
extern u8 Q_7924_918[] __asm__("D_00134918");
extern u8 Q_7924_AB8[] __asm__("D_00134AB8");
extern u8 Q_7924_AD8[] __asm__("D_00134AD8");
extern u8 Q_7924_A98[] __asm__("D_00134A98");
extern void func_000AF5F4_q(u8 *, u8 *) __asm__("func_000AF5F4");
extern void func_000AF91C_q(u8 *, u8 *) __asm__("func_000AF91C");
extern void func_000C7924_v100(void) __asm__("func_000C7924");
void func_000C7924_v100(void) {
    s16 i;
    switch (Q_7924_94) {
    case 0:
        Q_7924_E4 = 1; break;
    case 1:
        Q_7924_E4 = 2;
        Q_7924_A92 = Q_7924_A94;
        Q_7924_90E = Q_7924_912;
        func_000AF5F4_q(Q_7924_961, Q_7924_9DB);
        func_000AF91C_q(Q_7924_91C, Q_7924_918);
        for (i = 0; Q_7924_AB8[i] != 0xFF; i++) {
            Q_7924_A98[i] = Q_7924_AB8[i];
        }
        Q_7924_A98[i] = -1; break;
    case 2:
        Q_7924_E4 = 3;
        Q_7924_A92 = Q_7924_A96;
        Q_7924_90E = Q_7924_916;
        func_000AF5F4_q(Q_7924_961, Q_7924_A55);
        func_000AF91C_q(Q_7924_920, Q_7924_918);
        for (i = 0; Q_7924_AD8[i] != 0xFF; i++) {
            Q_7924_A98[i] = Q_7924_AD8[i];
        }
        Q_7924_A98[i] = -1; break;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7924);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C7B34);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C8904);

#if FW_VERSION == 100
struct S9650 { u8 _0[4]; u8 b4; };
extern s16 Q_C9650_BE0 __asm__("D_00137BE0");
extern u8 Q_C9650_FA __asm__("D_00134AFA");
extern u8 Q_C9650_1E __asm__("D_00134B1E");
extern u8 Q_C9650_42 __asm__("D_00134B42");
extern s16 Q_C9650_D6 __asm__("D_00136CD6");
extern u8 Q_C9650_EB[] __asm__("D_00137BEB");
extern s32 func_000C9788_r(void) __asm__("func_000C9788");
extern void func_000C9650_v100(void) __asm__("func_000C9650");
void func_000C9650_v100(void) {
    u8 c, d;
    if (Q_C9650_BE0 != 0 || func_000C9788_r() == 1 || Q_C9650_FA == Q_C9650_1E) {
        Q_C9650_1E = 0;
        Q_C9650_42 = 0;
    }
    if (Q_C9650_D6 + Q_C9650_FA > 0) {
        d = ((struct S9650 *)(Q_C9650_D6 + Q_C9650_FA + (s32)Q_C9650_EB))->b4;
    } else {
        d = 0;
    }
    c = d;
    if (c == 0xA1 || c == 0xA4 || c == 0x2E || c == 0x2C || c == 0x20) {
        Q_C9650_1E = 0;
        Q_C9650_42 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C9650);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C9788);

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000C9DC8);

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CA328);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CA3E0);

#if FW_VERSION == 100
s32 func_000CA94C(u8 *arg0) {
    s16 i;
    for (i = 0; i < 0xD; i++) {
        if (arg0[i] != 0) {
            return i;
        }
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CA94C);
#endif

#if FW_VERSION == 100
void func_000CA9C8(u8 *arg0, u8 *arg1) {
    s16 i;
    for (i = 0; i < 13; i++) {
        if (arg0[i] == 0) {
            arg0[i] = arg0[i] + arg1[i];
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CA9C8);
#endif

#if FW_VERSION == 100
extern u8 Q_AA64_B2[] __asm__("D_00135DB2");
extern void func_000AF7DC_q(u8 *, s32) __asm__("func_000AF7DC");
extern void func_000AF820_f(s32, u8 *, u8 *) __asm__("func_000AF820");
extern void func_000CA9C8_r(u8 *, u8 *) __asm__("func_000CA9C8");
extern s32 func_000CAA64_v100(s16 a, s16 b) __asm__("func_000CAA64");
s32 func_000CAA64_v100(s16 a, s16 b) {
    s16 i;
    u8 buf[32];
    s32 ret;
    if (a - b >= 0 && Q_AA64_B2[a - b] != 0) { ret = -1; goto end; }
    i = a - b > 0 ? a - b : 0;
    for (; i < 13; i++) {
        if (Q_AA64_B2[i] != 0) {
            if (i < b) { ret = -1; goto end; }
            if (12 - i >= b) { ret = -1; goto end; }
            if (b == 2 || b == 3) { ret = -1; goto end; }
            if (b == 8 && i < 9) { ret = -1; goto end; }
            func_000AF7DC_q(buf, 13);
            func_000AF820_f(13 - i, Q_AA64_B2 + i, buf + (i - b));
            func_000AF7DC_q(Q_AA64_B2 + i, (s16)(13 - i));
            func_000CA9C8_r(Q_AA64_B2, buf);
            break;
        }
    }
    ret = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CAA64);
#endif

#if FW_VERSION == 100
extern u8 Q_AC78_B2[] __asm__("D_00135DB2");
extern u8 Q_AC78_02[] __asm__("D_00134802");
extern void func_000CA9C8_q(u8 *, u8 *) __asm__("func_000CA9C8");
extern void func_000AF820_c(s32, u8 *, u8 *) __asm__("func_000AF820");
extern void func_000CAC78_v100(u8 *p) __asm__("func_000CAC78");
void func_000CAC78_v100(u8 *p) {
    s16 j;
    s16 i;
    for (i = 0; ; i++) {
        if (i >= 13) break;
        if (p[i] != 0) break;
    }
    if (i < 13) {
        func_000CA9C8_q(Q_AC78_B2, p);
    }
    for (i = 0; i < 13; i++) {
        Q_AC78_B2[i] = Q_AC78_B2[i] + 0x30;
    }
    for (i = 0; ; i++) {
        if (i >= 13) break;
        if (Q_AC78_B2[i] > 0x30) break;
    }
    for (j = 0; j < 13; j++) {
        if (Q_AC78_B2[j] > 0x39) {
            Q_AC78_B2[j] = Q_AC78_B2[j] - 10;
        }
    }
    func_000AF820_c(13 - i, Q_AC78_B2 + i, Q_AC78_B2);
    Q_AC78_02[0x15BD - i] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CAC78);
#endif

#if FW_VERSION == 100
extern s32 f_CAE5Ca(s16) __asm__("func_000CB0A4");
extern s16 func_000CAE5C_v100(s16 a, s16 b, s16 c) __asm__("func_000CAE5C");
s16 func_000CAE5C_v100(s16 a, s16 b, s16 c) {
    s16 r = 0;
    if (a != 0) {
        if (f_CAE5Ca(b) && f_CAE5Ca(c)) { r = 1; goto end; }
        if (b == c && !f_CAE5Ca(c)) { r = 1; goto end; }
        if ((c == 0x16 || c == 0x19) && b != 5) { r = 1; goto end; }
        if (c == 0x17 && b != 0xA && b != 0xE) { r = 1; goto end; }
        if (c < 2) { r = 1; goto end; }
        if ((c == 0x18 || c == 0x19) && !f_CAE5Ca(b) && b < 0x18) { r = 1; goto end; }
        if (b == 0x12 || b == 0x14) { r = 1; goto end; }
        goto end;
    } else {
        if (c == 8 || c == 0x11 || c == 0x13 || c == 0 || c == 1 || c >= 0x19) r = 1;
    }
end:
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CAE5C);
#endif

#if FW_VERSION == 100
s32 func_000CB0A4(s16 arg0) {
    if ((arg0 < 0x12 && arg0 != 6) || arg0 == 0x13) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CB0A4);
#endif

#if FW_VERSION == 100
extern s16 D_00135DAE;
extern s16 D_00135DAC;
extern u8 D_00137DAE[];
extern u8 D_00137DCE[];
s16 func_000CB114(void) {
    D_00135DAC = func_000B0380(1, (s32)D_00137DAE, D_00135DAE, (s32)D_00137DCE);
    D_00137DCE[D_00135DAC] = 0;
    return D_00135DAC;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CB114);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB8A0);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB8A8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB8DC);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB920);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB964);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB988);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB994);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB99C);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB9B0);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB9C0);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_00108B04);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB9D4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DB9F4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DBBE8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DBDDC);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DC1C4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_0010A298);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DE3C4);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_0010B9A8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DE8B8);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DE8C0);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DE8D0);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DE8EC);

INCLUDE_RODATA("nonmatchings/pafmini_0AF598", D_000DE928);

#if FW_VERSION == 100
extern u16 Q_B180_ACu __asm__("D_00135DAC");
extern s16 Q_B180_AC __asm__("D_00135DAC");
extern u16 Q_B180_AEu __asm__("D_00135DAE");
extern u8 Q_B180_A[] __asm__("D_00137DAE");
extern u8 Q_B180_C[] __asm__("D_00137DCE");
extern s16 func_000CB114_r(void) __asm__("func_000CB114");
extern void func_000CB8C4_r(void) __asm__("func_000CB8C4");
extern void func_000CB658_r(void) __asm__("func_000CB658");
extern void func_000CB7E8_r(void) __asm__("func_000CB7E8");
extern void func_000CB934_r(s32) __asm__("func_000CB934");
extern s16 func_000CB180_v100(s16 a, s16 b) __asm__("func_000CB180");
s16 func_000CB180_v100(s16 a, s16 b) {
    Q_B180_ACu = 0;
    Q_B180_AEu = b;
    switch (a + 0) {
    case 0:
        func_000CB114_r();
        break;
    case 1:
        func_000AF820((s16)(Q_B180_ACu = Q_B180_AEu), Q_B180_A, Q_B180_C);
        Q_B180_C[Q_B180_AC] = 0; break;
    case 2:
        func_000CB8C4_r();
        break;
    case 3:
        func_000CB658_r();
        break;
    case 4:
        func_000CB7E8_r();
        break;
    case 5:
        func_000CB934_r(0);
        break;
    case 6:
        func_000CB934_r(1);
        break;
    }
    return Q_B180_AC;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CB180);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CB2A8);
#endif

#if FW_VERSION == 100
extern u16 D_0010B9BA[];
extern u16 D_00135DAC_u __asm__("D_00135DAC");
void func_000CB320(void) {
    u16 *p;
    s16 i;
    i = D_00137DAE[D_00135DAA];
    if (i >= 0x34) {
        func_000CB2A8();
    } else {
        p = (u16 *)(D_00135DAC + (s32)D_00137DCE);
        *p = D_0010B9BA[i];
        D_00135DAC = D_00135DAC_u + 2;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CB320);
#endif

#if FW_VERSION == 100
extern u16 D_00135DAE_u __asm__("D_00135DAE");
extern u16 D_00135DAA_u __asm__("D_00135DAA");
extern u16 D_00135DAC_u __asm__("D_00135DAC");
extern u16 D_000DE8B8[];
void func_000CB3C8(void) {
    u16 *p;
    s16 i;
    i = (D_00135DAE_u - D_00135DAA_u - 1) & 3;
    if (i == 0) {
        func_000CB520();
    } else {
        p = (u16 *)(D_00135DAC + (s32)D_00137DCE);
        *p = D_000DE8B8[i];
        D_00135DAC = D_00135DAC_u + 2;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CB3C8);
#endif

#if FW_VERSION == 100
extern u16 D_00135DAE_u2 __asm__("D_00135DAE");
extern u16 D_00135DAA_u2 __asm__("D_00135DAA");
extern u16 D_00135DAC_u2 __asm__("D_00135DAC");
extern u16 D_000DE8C0[];
void func_000CB474(void) {
    u16 *p;
    s16 i;
    i = (D_00135DAE_u2 - D_00135DAA_u2 - 1) & 3;
    if (i == 0) {
        func_000CB520();
    } else {
        p = (u16 *)(D_00135DAC + (s32)D_00137DCE);
        *p = D_000DE8C0[i];
        D_00135DAC = D_00135DAC_u2 + 2;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CB474);
#endif

#if FW_VERSION == 100
extern s16 Q_CB520_AC __asm__("D_00135DAC");
extern u16 Q_CB520_ACu __asm__("D_00135DAC");
extern u16 Q_CB520_AE __asm__("D_00135DAE");
extern u16 Q_CB520_AA __asm__("D_00135DAA");
extern u8 Q_CB520_CD[] __asm__("D_00137DCD");
extern u8 Q_CB520_CC[] __asm__("D_00137DCC");
extern u8 Q_CB520_CE[] __asm__("D_00137DCE");
extern u16 Q_CB520_T[] __asm__("D_000DE8D0");
extern void func_000CB520_v100(void) __asm__("func_000CB520");
void func_000CB520_v100(void) {
    u8 a, b;
    u16 *p;
    s16 n;
    a = Q_CB520_CD[Q_CB520_AC];
    b = Q_CB520_CC[Q_CB520_AC];
    if (a == 0xAD && b == 0x89) return;
    if (a == 0x9B && b == 0x92) return;
    n = Q_CB520_AE - Q_CB520_AA - 1;
    if (n != 0 && (n & 3) == 0) {
        p = (u16 *)(Q_CB520_AC + (s32)Q_CB520_CE);
        *p = Q_CB520_T[(s16)(n / 4)];
        Q_CB520_ACu += 2;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CB520);
#endif

#if FW_VERSION == 100
extern s16 Q_CB658_AA __asm__("D_00135DAA");
extern s16 Q_CB658_AC __asm__("D_00135DAC");
extern s16 Q_CB658_AE __asm__("D_00135DAE");
extern u8 Q_CB658_DAE[] __asm__("D_00137DAE");
extern u8 Q_CB658_DCE[] __asm__("D_00137DCE");
extern u8 Q_CB658_DCF[] __asm__("D_00137DCF");
extern u8 Q_CB658_FAE __asm__("D_00137FAE");
extern void func_000CB2A8_r(void) __asm__("func_000CB2A8");
extern void func_000CB3C8_r(void) __asm__("func_000CB3C8");
extern void func_000CB658_v100(void) __asm__("func_000CB658");
void func_000CB658_v100(void) {
    u8 c;
    s16 k;
    s16 m;
    for (Q_CB658_AA = 0; Q_CB658_AA < Q_CB658_AE; Q_CB658_AA++) {
        c = Q_CB658_DAE[Q_CB658_AA];
        k = Q_CB658_AE - Q_CB658_AA - 1;
        m = k & 3;
        if (c != 0x30 && c != 0x31) {
            func_000CB2A8_r();
        } else if (c == 0x31 && (m == 0 || (m == 3 && Q_CB658_FAE == 0xB2))) {
            Q_CB658_DCE[Q_CB658_AC] = 0x88;
            Q_CB658_DCF[Q_CB658_AC] = 0xEA;
            Q_CB658_AC += 2;
        }
        if (m == 0 || c != 0x30) {
            func_000CB3C8_r();
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CB658);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CB7E8);
#endif

#if FW_VERSION == 100
extern s16 D_00135DAA;
extern s16 D_00135DAE;
void func_000CB8C4(void) {
    for (D_00135DAA = 0; D_00135DAA < D_00135DAE; D_00135DAA++) {
        func_000CB2A8();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CB8C4);
#endif

#if FW_VERSION == 100
extern s16 Q_CB934_AE __asm__("D_00135DAE");
extern s16 Q_CB934_AC __asm__("D_00135DAC");
extern u8 Q_CB934_7AE[] __asm__("D_00137DAE");
extern u8 Q_CB934_7CE[] __asm__("D_00137DCE");
extern void f_CB934a(u8 *, u8 *) __asm__("func_000AF5F4");
extern void f_CB934b(s32, u8 *, u8 *) __asm__("func_000AF820");
extern s16 f_CB934c(void) __asm__("func_000CB114");
extern void func_000CB934_v100(s16 a) __asm__("func_000CB934");
void func_000CB934_v100(s16 a) {
    s16 i;
    s16 k;
    s16 n;
    s16 j;
    u8 buf[0x20];
    if (Q_CB934_AE >= 4) {
        n = Q_CB934_AE % 3;
        for (i = 0; i < n; i++) buf[i] = Q_CB934_7AE[i];
        n = Q_CB934_AE / 3;
        k = i;
        while (n > 0) {
            if (i != 0) buf[i++] = 0x2C;
            for (j = 0; j < 3; j++) buf[i++] = Q_CB934_7AE[k++];
            n--;
        }
        buf[i] = 0;
        f_CB934a(Q_CB934_7AE, buf);
        Q_CB934_AE = i;
    }
    if (a != 0) {
        f_CB934b(Q_CB934_AC = Q_CB934_AE, Q_CB934_7AE, Q_CB934_7CE);
    } else {
        Q_CB934_AC = f_CB934c();
    }
    Q_CB934_7CE[Q_CB934_AC] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CB934);
#endif

#if FW_VERSION == 100
extern u8 D_00138084, D_001360F8;
extern u16 D_00136280, D_00136118;
extern s32 func_000CBC14(s32);
extern void func_000CBF78(void);
extern void func_000B6274_v100(void) __asm__("func_000B6274");
void func_000CBB7C(void) {
    D_001360F8 = D_00138084;
    D_00136280 = 0;
    D_001362B8->h3C = 0;
    if (func_000CBC14(D_00136118) == -1) {
        goto end;
    }
    D_001362B8->h3E = 0, func_000CBF78();
    func_000B6274_v100();
end:
    D_00138084 = D_001360F8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CBB7C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CBC14);

#if FW_VERSION == 100
struct SBF78 { u8 _0[2]; s16 h2; u8 _4[0x14]; u16 h18; u8 _1a[6]; u16 h20; u8 _22[0xE]; s16 h30; s16 h32; u8 _34[4]; u16 h38; u16 h3A; u8 _3c[2]; u16 h3E; };
extern struct SBF78 *Q_BF78_B8 __asm__("D_001362B8");
extern u16 Q_BF78_D2u __asm__("D_001360D2");
extern s16 Q_BF78_D2 __asm__("D_001360D2");
extern u8 Q_BF78_82 __asm__("D_00138082");
extern u16 Q_BF78_118 __asm__("D_00136118");
extern u16 Q_BF78_286 __asm__("D_00136286");
extern u8 Q_BF78_BC[] __asm__("D_001362BC");
extern u8 *Q_BF78_A4 __asm__("D_001362A4");
extern u8 *Q_BF78_A8 __asm__("D_001362A8");
extern u8 Q_BF78_324[] __asm__("D_00136324");
extern u16 Q_BF78_288 __asm__("D_00136288");
extern s16 Q_BF78_80 __asm__("D_00138080");
extern u16 Q_BF78_F2 __asm__("D_001360F2");
extern u8 Q_BF78_BF4 __asm__("D_00136BF4");
extern u16 Q_BF78_282 __asm__("D_00136282");
extern u16 Q_BF78_284 __asm__("D_00136284");
extern u16 Q_BF78_280 __asm__("D_00136280");
extern void func_000CBF78_v100(void) __asm__("func_000CBF78");
void func_000CBF78_v100(void) {
    s16 a;
    s16 b;
    Q_BF78_B8->h3A = Q_BF78_D2u;
    Q_BF78_B8->h38 = Q_BF78_82;
    if (!(Q_BF78_118 & 0x100)) return;
    Q_BF78_B8->h18 = Q_BF78_286;
    Q_BF78_A4 = Q_BF78_BC;
    Q_BF78_A8 = Q_BF78_324;
    if (Q_BF78_D2 >= 2 && Q_BF78_B8->h2 != 0x10D) {
        Q_BF78_B8->h20 = Q_BF78_288;
    }
    a = Q_BF78_B8->h30;
    b = Q_BF78_B8->h32;
    if (Q_BF78_80 == 2 && Q_BF78_D2 >= 2) {
        Q_BF78_B8->h30 = 0;
        if (Q_BF78_D2 == 8) {
            Q_BF78_B8->h32 = Q_BF78_F2;
        } else {
            Q_BF78_B8->h32 = Q_BF78_BF4;
        }
    } else {
        Q_BF78_B8->h30 = Q_BF78_282;
        Q_BF78_B8->h32 = Q_BF78_284;
    }
    if (Q_BF78_B8->h30 != a) {
        Q_BF78_280 |= 0x200;
    }
    if (Q_BF78_B8->h32 != b) {
        Q_BF78_280 |= 0x400;
    }
    Q_BF78_B8->h3E = Q_BF78_280;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CBF78);
#endif

#if FW_VERSION == 100
void func_000CC178(void) {
    D_001362B8->e = D_001362B8->c;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CC178);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CC1AC);
#endif

#if FW_VERSION == 100
extern s16 D_00136286, D_00138080;
extern u16 D_00136280;
extern s32 D_0013E7EC;
extern u16 D_00137D22;
extern void func_000B6348_v100(void) __asm__("func_000B6348");
void func_000CC220(void) {
    if (D_00136286) {
        D_00136286 = 0;
        D_00136280 |= 0xF00;
    }
    if (D_00138080 == 0) {
        D_00138080 = 0;
    } else {
        D_001362B8->e = 1, func_000B6348_v100();
        func_000CC3F4();
        if (D_0013E7EC) {
            func_000E0D64(D_0013E7EC);
        }
        D_00137D22 = 0;
        D_00138080 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CC220);
#endif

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

#if FW_VERSION == 100
extern u8 D_00138083;
s32 func_000CC444(s16 arg0) {
    if (D_001362B8->cs == -1) {
        D_001362B8->e = D_00138083;
        return 1;
    }
    D_001362B8->e = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CC444);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CC4B4);
#endif

#if FW_VERSION == 100
struct Q_CC5CC_S { s16 p0; s16 p2; s16 h4; s16 p6; s16 h8; };
extern struct Q_CC5CC_S *Q_CC5CC_B8 __asm__("D_001362B8");
extern u8 Q_CC5CC_F8 __asm__("D_001360F8");
extern u8 Q_CC5CC_8C __asm__("D_0013808C");
extern u8 Q_CC5CC_84 __asm__("D_00138084");
extern void func_000CC5CC_v100(void) __asm__("func_000CC5CC");
void func_000CC5CC_v100(void) {
    s16 v = Q_CC5CC_F8;
    if (Q_CC5CC_F8 == 1 && Q_CC5CC_8C == 1) {
        v = 3;
    }
    if (Q_CC5CC_B8->h4 == -1) {
        Q_CC5CC_B8->h8 = v;
    } else if (func_000CCCF4() == 0) {
        Q_CC5CC_B8->h8 = -1;
    } else {
        v = Q_CC5CC_B8->h4;
        switch ((u16)v) {
        case 0:
        case 2:
            break;
        case 1:
            { Q_CC5CC_8C = 0; break; }
        case 3:
            Q_CC5CC_8C = 1;
            { v = 1; break; }
        default:
            { Q_CC5CC_B8->h8 = -1; goto end; }
        }
        Q_CC5CC_84 = v;
        Q_CC5CC_F8 = Q_CC5CC_84;
    }
end:;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CC5CC);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CC744);
#endif

#if FW_VERSION == 100
void func_000CC7C8(void) {
    D_001362B8->e = 0;
    if (D_001362B8->c8 >= 2 || func_000CCCF4() == 0) {
        D_001362B8->e = -1;
    } else {
        func_000CC744();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CC7C8);
#endif

#if FW_VERSION == 100
extern u8 D_00136276;
void func_000CC83C(void) {
    if (func_000CC444(D_00136276)) {
        return;
    }
    D_00136276 = D_001362B8->c8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CC83C);
#endif

#if FW_VERSION == 100
extern u8 D_00138092;
void func_000CC894(void) {
    if (func_000CC444(D_00138092)) {
        return;
    }
    D_00138092 = D_001362B8->c8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CC894);
#endif

#if FW_VERSION == 100
struct S_362B8 { u16 a, b, c, d, e; s16 f0A; u8 *p0C; };
extern struct S_362B8 *D_001362B8_s __asm__("D_001362B8");
extern s16 D_001360D2;
extern s16 D_00137E22_s __asm__("D_00137E22");
extern u8 D_00137BF0[];
void func_000CC8EC(void) {
    D_001362B8_s->f0A = 0;
    if (D_001360D2 > 0) {
        func_000AF820(D_00137E22_s, (s32)D_00137BF0, (s32)D_001362B8_s->p0C);
        D_001362B8_s->f0A = D_00137E22;
    }
    D_001362B8_s->p0C[D_001362B8_s->f0A] = 0;
    D_001362B8_s->e = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CC8EC);
#endif

#if FW_VERSION == 100
extern s16 D_000DEB90_s[] __asm__("D_000DEB90");
extern u16 D_000DEB90_u[] __asm__("D_000DEB90");
extern s16 D_0013808A_s __asm__("D_0013808A");
extern u16 D_0013808A_u __asm__("D_0013808A");
void func_000CC990(void) {
    s16 i;
    s16 n;
    if (D_001362B8->cs == -1) {
        n = 6;
        i = 0;
        do {
            if (D_000DEB90_s[i] == D_0013808A_s) {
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
            D_0013808A_u = D_000DEB90_u[D_001362B8->cs];
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CC990);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CCAB8);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CCB60);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CCBF8);
#endif

#if FW_VERSION == 100
extern u8 D_0013808E;
void func_000CCC9C(void) {
    if (func_000CC444(D_0013808E)) {
        return;
    }
    D_0013808E = D_001362B8->c8;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CCC9C);
#endif

#if FW_VERSION == 100
extern s16 D_00138080;
s32 func_000CCCF4(void) {
    if (D_00138080 == 2) {
        return 0;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CCCF4);
#endif

void func_000A9C20(void) {
}

#if FW_VERSION == 100
struct SCD54 { u8 _0[2]; u16 h; };
extern u16 Q_CD54_90u __asm__("D_00138090");
extern s16 Q_CD54_80 __asm__("D_00138080");
extern s16 Q_CD54_D8 __asm__("D_001360D8");
extern s16 Q_CD54_EA __asm__("D_001360EA");
extern u16 Q_CD54_80u __asm__("D_00136280");
extern struct SCD54 *Q_CD54_B8 __asm__("D_001362B8");
extern u16 Q_CD54_CC __asm__("D_001360CC");
extern void func_000CD124_r(void) __asm__("func_000CD124");
extern void func_000D85C8_r(void) __asm__("func_000D85C8");
extern void func_000CD51C_r(void) __asm__("func_000CD51C");
extern void func_000CCFA0_r(void) __asm__("func_000CCFA0");
extern void func_000DFA40_r(void) __asm__("func_000DFA40");
extern void func_000CCD54_v100(void) __asm__("func_000CCD54");
void func_000CCD54_v100(void) {
    s16 a;
    a = Q_CD54_90u;
    Q_CD54_90u = 0;
    if (a != 5) {
        if (Q_CD54_80 <= 0) { func_000CD124_r(); goto end; }
        if (a != 2 && a != 5) {
            if (a == 4) {
                func_000D85C8_r();
                Q_CD54_80u |= 0x100;
            }
            func_000CD124_r(); goto end;
        }
    }
    if (Q_CD54_D8 != 1) {
        Q_CD54_EA = 1, func_000DFA40_r();
        Q_CD54_80u |= 0x100, func_000CD124_r();
    } else {
        Q_CD54_B8->h = Q_CD54_CC, func_000CD51C_r();
        func_000CCFA0_r();
        Q_CD54_80u |= 0x100;
    }
end:;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CCD54);
#endif

#if FW_VERSION == 100
extern u16 D_001360CC;
void func_000AA284(void) {
    D_001360CC = D_001362B8->b; func_000CD51C();
    func_000CCFA0();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AA284);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CCED4);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CCFA0);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CD0A4);
#endif

#if FW_VERSION == 100
extern s16 D_00138090;
extern u16 D_00137D22;
void func_000CD124(void) {
    D_001362B8->e = D_00138090;
    if (D_00138090 != 0 && D_00138090 != 5) {
        D_00137D22 = 0;
    }
    D_00138090 &= 0xFF0F;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CD124);
#endif

#if FW_VERSION == 100
struct S198 { u8 _0[4]; union { s16 s4; u8 b4; }; u8 _6[4]; s16 hA; u8 _c[4]; s16 h10; };
extern s16 Q_D198_CC __asm__("D_001360CC");
extern u8 Q_D198_B2 __asm__("D_001360B2");
extern u8 Q_D198_B3 __asm__("D_001360B3");
extern u8 *Q_D198_9C __asm__("D_0013629C");
extern struct S198 *Q_D198_B8 __asm__("D_001362B8");
extern void func_000CD124_r(void) __asm__("func_000CD124");
extern void func_000CD198_v100(void) __asm__("func_000CD198");
void func_000CD198_v100(void) {
    if (Q_D198_CC == 0x111 || Q_D198_CC == 0x118) {
        if (Q_D198_B8->s4 & 0xFF00) {
            Q_D198_B8->hA = 2;
            Q_D198_B2 = Q_D198_B8->s4 >> 8;
            Q_D198_B3 = Q_D198_B8->b4;
        } else {
            Q_D198_B8->hA = 1;
            Q_D198_B2 = Q_D198_B8->b4;
        }
    } else if ((Q_D198_CC & 0xFF00) == 0) {
        Q_D198_B8->hA = 1;
        Q_D198_B2 = Q_D198_CC;
    } else {
        Q_D198_B2 = 0;
        Q_D198_B8->hA = 0;
    }
    Q_D198_9C = &Q_D198_B2;
    Q_D198_B8->h10 = 0, func_000CD124_r();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CD198);
#endif

#if FW_VERSION == 100
extern u16 D_00136280;
extern u16 D_001360C0_u __asm__("D_001360C0");
extern s16 D_001360C0_s __asm__("D_001360C0");
extern u8 D_001364F8[];
extern u8 *D_0013629C;
extern u8 *D_001362A0;
extern u8 D_00136361[];
extern u16 D_001360C2_u __asm__("D_001360C2");
extern s16 D_001360F0_s __asm__("D_001360F0");
void func_000CD2D8(void) {
    u8 c;
    u8 *p;
    p = 0;
    D_00136280 = D_00136280 & -0x101;
    D_001362B8->f[0] = D_001360C0_u;
    if (D_001360C0_s != 0) {
        c = D_001364F8[D_001360C0_s];
        D_001364F8[D_001360C0_s] = 0;
        func_000E05CC((s32)D_001364F8);
        D_001364F8[D_001360C0_s] = c;
        p = D_001364F8;
        D_001362B8->d = *p;
    }
    if (p != 0) {
        D_0013629C = p;
    }
    D_001362B8->g = D_001360C2_u;
    D_001362A0 = D_00136361;
    func_000CD4B8(D_001360F0_s);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CD2D8);
#endif

#if FW_VERSION == 100
extern u8 D_001364F8[];
extern s16 D_001360C0_s __asm__("D_001360C0");
extern s32 func_000DA75C(s32);
extern void func_000CD124(void);
void func_000CD3F8(void) {
    s16 a, b;
    D_00136286 = 0;
    a = 0;
    b = 0;
    while (b < D_001360C0_s) {
        a++;
        if (func_000DA75C((s16)(D_001364F8[b++] << 8))) {
            b++;
        }
    }
    D_001362B8->f[0] = a, func_000CD124();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CD3F8);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CD4B8);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CD51C);
#endif

void func_000AA78C(void) {
    func_000CD7E4();
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CD644);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CD72C);
#endif

void func_000CD7A0(void) {
    if (func_000AAAEC() != 0) {
        return;
    }
    func_000CD7E4();
}

#if FW_VERSION == 100
extern s16 D_001360CC_s __asm__("D_001360CC");
extern s16 D_00138090;
void func_000CD7E4(void) {
    func_000CC3F4();
    if (D_001360CC_s == 0x111 || D_001360CC_s == 0x118 || (D_001360CC_s & 0xFF00) == 0) {
        D_00138090 = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CD7E4);
#endif

#if FW_VERSION == 100
extern s16 D_00138090;
void func_000AA924(void) {
    func_000CC3F4();
    D_00138090 = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AA924);
#endif

#if FW_VERSION == 100
extern u8 Q88_D11CC[] __asm__("func_000D11CC");
extern u8 Q88_B3690[] __asm__("func_000B3690");
extern u8 Q88_CFA38[] __asm__("func_000CFA38");
extern u8 Q88_CFC04[] __asm__("func_000CFC04");
extern u8 Q88_AB068[] __asm__("func_000AB068");
extern u8 Q88_AB084[] __asm__("func_000AB084");
extern u8 Q88_CE248[] __asm__("func_000CE248");
extern u8 Q88_CF9A0[] __asm__("func_000CF9A0");
extern u8 Q88_AD548[] __asm__("func_000AD548");
extern u8 Q88_AB0A0[] __asm__("func_000AB0A0");
extern u8 Q88_CE2F4[] __asm__("func_000CE2F4");
extern u8 Q88_ACED4[] __asm__("func_000ACED4");
extern u8 Q88_ACEF0[] __asm__("func_000ACEF0");
extern u8 Q88_CE38C[] __asm__("func_000CE38C");
extern u8 Q88_CE844[] __asm__("func_000CE844");
extern u8 Q88_D85C8[] __asm__("func_000D85C8");
extern u8 Q88_D02BC[] __asm__("func_000D02BC");
extern u8 Q88_D0BE4[] __asm__("func_000D0BE4");
extern u8 Q88_D0364[] __asm__("func_000D0364");
extern u8 Q88_B36AC[] __asm__("func_000B36AC");
extern u8 Q88_D0310[] __asm__("func_000D0310");
extern u16 Q88_CA __asm__("D_001360CA");
extern u16 Q88_EB9C[] __asm__("D_000DEB9C");
extern s16 Q88_D2 __asm__("D_001360D2");
extern void func_000CEB14_w88(s32) __asm__("func_000CEB14");
extern s32 func_000CD88C_v100(void) __asm__("func_000CD88C");
s32 func_000CD88C_v100(void) {
    void (*fn)(void);
    if ((Q88_CA & 0xFF) >= 0x19) return 0;
    if (((Q88_EB9C[Q88_CA & 0xFF] >> Q88_D2) & 1) == 0) {
        func_000CEB14_w88(-2);
        return 0;
    }
    switch ((s16)Q88_CA - 0x100) {
    case 24: fn = (void (*)(void))Q88_D0310; break;
    case 17: fn = (void (*)(void))Q88_D02BC; break;
    case 0: fn = (void (*)(void))Q88_D11CC; break;
    case 1: fn = (void (*)(void))Q88_B3690; break;
    case 23: fn = (void (*)(void))Q88_B36AC; break;
    case 2: fn = (void (*)(void))Q88_CFA38; break;
    case 3: fn = (void (*)(void))Q88_CFC04; break;
    case 4: fn = (void (*)(void))Q88_AB068; break;
    case 5: fn = (void (*)(void))Q88_AB084; break;
    case 6: fn = (void (*)(void))Q88_CE248; break;
    case 7: fn = (void (*)(void))Q88_CF9A0; break;
    case 8: fn = (void (*)(void))Q88_AD548; break;
    case 9: fn = (void (*)(void))Q88_AB0A0; break;
    case 10: fn = (void (*)(void))Q88_CE2F4; break;
    case 11: fn = (void (*)(void))Q88_ACED4; break;
    case 12: fn = (void (*)(void))Q88_ACEF0; break;
    case 13: fn = (void (*)(void))Q88_CE38C; break;
    case 14: fn = (void (*)(void))Q88_CE844; break;
    case 16: fn = (void (*)(void))Q88_D85C8; break;
    case 21: fn = (void (*)(void))Q88_D0BE4; break;
    case 22: fn = (void (*)(void))Q88_D0364; break;
    default: return 0;
    }
    fn();
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CD88C);
#endif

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

INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CDB6C);

extern s16 D_00138090;
void func_000CDCA0(u16 arg0) {
    D_00138090 = arg0;
}

#if FW_VERSION == 100
extern s16 D_0013628A;
void func_000CDCD0(u16 arg0) {
    s16 b = 2;
    s16 c = 0;
    if (D_0013628A == 1) {
        return;
    }
    func_000CDD4C((u8)(arg0 >> 8), (u8)arg0, c, b, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CDCD0);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CDD4C);
#endif

void func_000AACA4(void) {
    func_000CE960();
    func_000CEA9C();
}

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CDE30);
#endif

#if FW_VERSION == 100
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CDEFC);
#endif

#if FW_VERSION == 100
void func_000CDF84(void) {
    if (D_001360D2 == 0) {
        func_000CDFF4();
    } else if (D_001360D2 == 8) {
        func_000CEB14(-2);
    } else {
        func_000AAE94();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CDF84);
#endif

#if FW_VERSION == 100
extern u8 D_001360CC_b __asm__("D_001360CC");
extern u16 D_00138086_u __asm__("D_00138086");
extern u16 D_0013808A;
extern u8 D_00137C56;
void func_000CDFF4(void) {
    if (D_001360CC_b == 0x20) {
        if ((D_00138086_u & 8) || (D_0013808A & 8)) {
            func_000CDCA0(1);
        } else {
            func_000CDCD0(0x8140);
        }
    } else {
        func_000AF7DC((s32)&D_00137C56, 0xC8);
        D_001360D2 = 1, func_000CEB48();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CDFF4);
#endif

void func_000AAE94(void) {
    func_000CEB48();
}

#if FW_VERSION == 100
struct T_CE0C8 { u8 p[0x34]; s16 f34; };
extern struct T_CE0C8 *D_001362B8_t __asm__("D_001362B8");
extern s16 D_00136288_s __asm__("D_00136288");
extern u16 D_001365CA;
void func_000CE0C8(s16 arg0) {
    D_001362B8_t->f34 = -1;
    D_00136288_s = 0;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CE0C8);
#endif

void func_000AB068(void) {
    func_000CE0C8(0);
}

void func_000AB084(void) {
    func_000CE0C8(1);
}

void func_000CE210(s16 arg0) {
    func_000D16AC(arg0);
}

#if FW_VERSION == 100
extern s16 D_001360D2;
void func_000CE248(void) {
    if (D_001360D2 == 7 && func_000CF8FC(D_001362B8->cs) == -1) {
        return;
    }
    func_000CFD58(1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CE248);
#endif

#if FW_VERSION == 100
extern s16 D_001360D2;
void func_000AB0A0(void) {
    if (D_001360D2 >= 2) {
        func_000CF7DC(0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000AB0A0);
#endif

#if FW_VERSION == 100
extern s16 D_001360D2;
void func_000CE2F4(void) {
    if (D_001360D2 >= 2) {
        func_000CF7DC(1);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_0AF598", func_000CE2F4);
#endif
#endif
