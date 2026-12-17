/* lang: c++ */
/* cflags[100]: -O0 -g */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 100
s32 func_000F5210(s16 arg0) {
    s32 sp4;
    if (arg0 >= 0) {
        sp4 = 0;
    } else if ((u16) arg0 <= 0x9FFFU) {
        sp4 = 1;
    } else if ((u16) arg0 <= 0xDFFFU) {
        sp4 = 0;
    } else {
        sp4 = 1;
    }
    return sp4;
}

s16 func_000F5290(u16 arg0) {
    arg0 = arg0 & 0xFF;
    if (((s16) arg0 >= 0x61) && ((s16) arg0 < 0x7B)) {
        arg0 -= 0x20;
    }
    return (s16) arg0;
}

s32 func_000F52F0(s16 arg0, u8 arg1, u8 arg2) {
    s32 sp4;
    if ((arg0 == 0) && (arg2 == 0xDE) && (arg1 == 0xB3)) {
        sp4 = 1;
    } else {
        sp4 = func_000F5380(arg1, arg2);
    }
    return sp4;
}

s32 func_000F5380(u8 arg0, u8 arg1) {
    s32 sp4;
    if ((arg1 == 0xDE) && (func_000F5420(arg0) != 0)) {
        sp4 = 1;
    } else if ((arg1 != 0xDE) && (arg1 != 0xDF)) {
        sp4 = 0;
    } else {
        sp4 = func_000F548C(arg0);
    }
    return sp4;
}

s32 func_000F5420(u8 arg0) {
    s32 sp4;
    if ((arg0 >= 0xB6U) && (arg0 < 0xC5U)) {
        sp4 = 1;
    } else {
        sp4 = func_000F548C(arg0);
    }
    return sp4;
}

s32 func_000F548C(u8 arg0) {
    s32 sp4;
    if ((arg0 >= 0xCAU) && (arg0 < 0xCFU)) {
        sp4 = 1;
    } else {
        sp4 = 0;
    }
    return sp4;
}

s32 func_000F54E4(s16 arg0) {
    s32 sp4;
    if (arg0 == 0xDE) {
        sp4 = 1;
    } else if (arg0 == 0xDF) {
        sp4 = 1;
    } else {
        sp4 = 0;
    }
    return sp4;
}

s32 func_000F5548(u16 arg0) {
    u16 lo;

    if (arg0 > 0x9FFF) {
        arg0 -= 0xB100;
    } else {
        arg0 -= 0x7100;
    }
    lo = arg0 & 0xFF;
    arg0 = (arg0 & 0xFF00) * 2 + lo + 0x100;
    if ((arg0 & 0xFF) >= 0x80) {
        arg0--;
    }
    if ((arg0 & 0xFF) >= 0x9E) {
        arg0 -= 0x7D;
        arg0 += 0x100;
    } else {
        arg0 -= 0x1F;
    }
    return arg0;
}

s32 func_000F562C(u16 arg0) {
    s32 sp4;
    if ((arg0 > 0xE03FU) && (arg0 <= 0xEB9EU)) {
        sp4 = 1;
    } else if (arg0 <= 0x989EU) {
        sp4 = 0;
    } else if (arg0 > 0x9FFCU) {
        sp4 = 0;
    } else {
        sp4 = 1;
    }
    return sp4;
}

s32 func_000F56C8(u8 arg0) {
    s32 sp4;
    if (arg0 == 0x7F) {
        sp4 = -1;
    } else if (arg0 < 0x40U) {
        sp4 = -1;
    } else if (arg0 >= 0xFDU) {
        sp4 = -1;
    } else {
        sp4 = 0;
    }
    return sp4;
}

void func_000F5748(s32 arg0, s32 arg1) {
    D_0017E740 = 0;
    D_0017E744 = arg0;
    D_0017E748 = arg1;
    func_000CA290(&D_0017E74C, 0x100);
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000F57A4);

s32 func_000F5BA4(void) {
    return D_0017E740;
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000F5BC8);

void func_000F5E18(s32 arg0) {
}

void func_000F5E38(void *arg0) {
    s16 sp4;
    s16 sp6;
    u16 sp8;
    if (arg0 == NULL) {
        return;
    }
    func_000E6E18();
    func_000FCB50(D_0017E870, &D_00177C74, D_00177EA6);
    func_000CA2D4(D_00177EA6, &D_00177C74, &D_001842A0);
    *((u8 *) &D_001842A0 + D_00177EA6) = 0;
    if ((M2C_AT(arg0, u8, 0x5C) & 0x78) == 8) {
        sp8 = (M2C_AT(arg0, u8, 0x5D) << 8) + M2C_AT(arg0, u8, 0x5E);
        func_000FC458(D_0017E870, sp8);
        func_000F5E18(arg0);
        return;
    }
    sp4 = func_000CA04C(arg0);
    sp6 = func_000CA04C(arg0 + 0x1F);
    func_000F6018(arg0, sp4, sp4, arg0 + 0x1F, sp6, sp6, 0);
    func_000F5E18(arg0);
}

s32 func_000F5F80(void *arg0) {
    s32 sp4;
    u16 sp8;
    s32 spC;
    sp4 = 0;
    if (arg0 == NULL) {
        spC = 0;
    } else {
        if ((M2C_AT(arg0, u8, 0x5C) & 0x78) == 8) {
            sp8 = (M2C_AT(arg0, u8, 0x5D) << 8) + M2C_AT(arg0, u8, 0x5E);
            sp4 = func_00103160(D_0017E870, sp8);
        }
        spC = 0;
    }
    return spC;
}

void func_000F6018(void *arg0, s16 arg1, s16 arg2, void *arg3, s16 arg4, s16 arg5, s16 arg6) {
    struct {
        s32 w0;
        s32 w1;
        s32 h0;
        s32 h1;
        s32 unk10;
        void *src;
        void *dst;
    } args;

    if ((D_00185028 & 1) == 0) {
        return;
    }
    if (arg0 != 0 && arg3 != 0 && arg1 > 0 && arg4 > 0 && arg2 > 0 && arg5 > 0) {
        args.w0 = arg1;
        args.w1 = arg4;
        args.h0 = arg2;
        args.h1 = arg5;
        args.unk10 = arg6;
        args.src = arg0;
        args.dst = arg3;
        func_00100D80(D_0017E870, &args);
    }
}

M2C_UNK func_000F6114(s32 arg0, s16 arg1, s32 arg2) {
    s16 spC;
    while (D_001781DE < D_001781DC) {
        spC = func_000F6580(arg0, arg1, (M2C_UNK *) ((D_001781DE * 0x78) + (u8 *) &D_001781E4), arg2);
        if (spC == 1) {
            return 1;
        }
        if (D_001781DE == (D_001781DC - 1)) {
            break;
        }
        D_001781DE = (u16) D_001781DE + 1;
    }
    return 0;
}

void func_000F6208(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 sp10;
    void *sp14;
    D_00185026 = (u16) arg3;
    D_001781DE = 0;
    sp10 = 0;
    while (sp10 < D_001781DC) {
        sp14 = (void *) ((sp10 * 0x78) + (s32) &D_001781E4);
        M2C_AT(sp14, s16, 0x1E) = 0;
        M2C_AT(sp14, s16, 0x20) = 0;
        M2C_AT(sp14, s32, 0x3C) = 0;
        M2C_AT(sp14, s16, 0x40) = 0;
        M2C_AT(sp14, s16, 0x42) = -1;
        M2C_AT(sp14, s16, 0x1C) = 0;
        M2C_AT(sp14, s32, 0x74) = 0;
        sp10 = (u16) sp10 + 1;
    }
    func_000F6114(arg0, (s16) arg1, arg2);
}

void func_000F62F8(s32 arg0, s32 arg1, s32 arg2) {
    func_000F6114(arg0, (s16) arg1, arg2);
}

s32 func_000F633C(s32 arg0, s16 arg1, s32 arg2) {
    s16 spC;
    s32 sp10;
    spC = func_000F6580(arg0, arg1, &D_0017AC3C, arg2);
    if (spC == 1) {
        sp10 = 1;
    } else {
        sp10 = 0;
    }
    return sp10;
}

void func_000F63B4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    D_0017AC5A = 0;
    D_0017AC5C = 0;
    D_0017AC58 = 0;
    D_00185026 = (u16) arg3;
    func_000F633C(arg0, (s16) arg1, arg2);
}

void func_000F6420(s32 arg0, s32 arg1, s32 arg2) {
    func_000F633C(arg0, (s16) arg1, arg2);
}

s16 func_000F6464(s32 arg0) {
    u16 sp4;
    sp4 = D_00185028;
    D_00185028 = (u16) arg0;
    return (s16) sp4;
}

s32 func_000F64A0(u8 *arg0, u8 *arg1, s16 arg2, s16 arg3) {
    s16 spC;
    for (spC = 0; ; spC++) {
        if (spC >= arg2) {
            break;
        }
        if (spC >= arg3) {
            return 1;
        }
        if (*arg0 != *arg1) {
            return (s16) (*arg0 - *arg1);
        }
        arg0 += 1;
        arg1 += 1;
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000F6580);

void func_000F70A4(s32 arg0, s32 arg1) {
    func_000F9558(arg0, arg1);
}

void func_000F70DC(s32 arg0, s32 arg1, s32 arg2) {
    func_000F9650(arg0, arg1, arg2);
}

void func_000F711C(s32 arg0, s32 arg1) {
    func_000F97C0(arg0, arg1);
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000F7154);

s32 func_000F738C(void) {
    return D_0017AC48;
}

s32 func_000F73B0(s32 arg0) {
    if ((D_0017AC4C == 0) || (D_0017AC40 == 0) || (arg0 < 0)) {
        return -1;
    }
    D_0017AC54 = 0;
    return func_000F7938(arg0, 1, 0, 0, 0);
}

void func_000F7440(s32 arg0, s32 arg1) {
    func_000F7938(-1, 1, arg0, arg1, 0);
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000F7484);

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000F76A8);

s32 func_000F7908(void) {
    return D_0017AC44 - D_0017AC4C;
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000F7938);

s32 func_000F7CC4(s16 arg0) {
    s32 sp4;
    if ((u32) (D_0017AC44 - D_0017AC4C) < (u32) arg0) {
        sp4 = 0;
    } else {
        sp4 = 1;
    }
    return sp4;
}

s32 func_000F7D20(void) {
    u32 i;
    u8 *buf;
    u32 len;
    s32 n;
    s16 a;
    s16 b;

    buf = (u8 *) D_0017AC40;
    len = D_0017AC4C;
    i = 0;
    do {
        a = buf[i] & ~0x80;
        b = buf[i + 1];
        if (b == 0) {
            n = a + i + 1;
            func_000CA2D4(len - n, buf + n, buf + i);
            len = len - a - 1;
        } else {
            i = a + i + 1;
        }
    } while (i < len);
    D_0017AC4C = len;
    return D_0017AC44 - D_0017AC4C;
}

s16 func_000F7E40(s16 arg0, s32 arg1) {
    s16 sp8;
    sp8 = -1;
    if (D_0017AC40 != 0) {
        sp8 = func_000F7EAC(arg0, arg1, &D_0017AC3C, 1);
    }
    return sp8;
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000F7EAC);

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000F8B84);

extern "C" u8 *func_000F8E64(u8 *arg0, s16 arg1, u16 *arg2) {
    u32 i;
    s16 sp10;
    u16 cnt;
    u8 *tbl;

    i = 0;
    sp10 = func_000CA04C(arg0);
    cnt = 0;
    tbl = (u8 *) D_0017AC40;
    while (i < (u32) D_0017AC4C) {
        s16 flags;
        s16 len;
        s16 r;

        flags = tbl[i] & ~0x80;
        len = *(tbl + i + 1) & 0x1F;
        r = func_000F9020(arg0, tbl + i + 2, sp10, len);
        if (r <= 0) {
            u32 j;
            u32 n;

            n = D_0017AC4C - i;
            for (j = 0; j < n; j++) {
                tbl[arg1 + D_0017AC4C - j - 1] = tbl[D_0017AC4C - j - 1];
            }
            break;
        }
        i = flags + i + 1;
        if (len != 0) {
            cnt++;
        }
    }
    *arg2 = cnt;
    return tbl + i;
}

s32 func_000F9020(u8 *arg0, u8 *arg1, s16 arg2, s16 arg3) {
    u16 spC;
    s32 sp10;
    spC = 0;
loop_1:
    if (*arg0 != *arg1) {
        sp10 = (s32) (s16) (*arg0 - *arg1);
    } else {
        spC += 1;
        if (((s16) spC >= arg2) && ((s16) spC < arg3)) {
            sp10 = 0;
        } else if (((s16) spC >= arg3) && ((s16) spC < arg2)) {
            sp10 = 1;
        } else if (((s16) spC >= arg2) && (arg2 == (s16) spC)) {
            sp10 = 0;
        } else {
            arg0 += 1;
            arg1 += 1;
            goto loop_1;
        }
    }
    return sp10;
}

#if FW_VERSION == 100
extern "C" s16 func_000F9150(u8 *a0, s16 a1, u8 a2, u8 *a3, s16 a4, u8 *a5) {
    s16 ret;
    *a5 = 0;
    ret = 0;
    if (a2 & 0xE0) {
        if (a2 & 0x80) {
            s16 flag = (a2 & 0x40) != 0;
            if ((a2 & 0x20) && a4 == 0) {
                ret = func_000CAE34(flag, (s32)a0, a1, (s32)a5);
            } else {
                ret = func_000CAE34(flag, (s32)a3, a4, (s32)a5);
            }
        } else if ((a2 & 0x20) && a4 == 0) {
            func_000CA2D4(a1, (s32)a0, (s32)a5);
            ret = a1;
            goto done;
        }
    } else {
        func_000CA2D4(a4, (s32)a3, (s32)a5);
        ret = a4;
    }
done:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/paf_0F5210", func_000F9150);
#endif

void func_000F9294(void) {
    struct {
        u16 a;
        u16 b;
    } r;
    s16 v;

    if (D_0017AC40 != 0) {
        v = 4;
        v += 0x200;
        r.a = D_0017AC4C;
        r.b = D_0017AC48;
        func_000CC658(D_0017AC40 - v, 2, &r);
    }
}

extern "C" void func_000F9314(void) {
    u16 pos;
    u8 last;
    u8 *tbl;
    u16 *idx;

    pos = 0;
    last = 0xFF;
    tbl = (u8 *) D_0017AC40;
    idx = (u16 *) D_0017AC50;
    if (D_0017AC3C != 0) {
        return;
    }
    {
        func_000CA168((u8 *) idx, 0x200, 0xFF);
        D_0017AC48 = 0;
        while (pos < (u32) D_0017AC4C) {
            s16 flags;
            s16 len;
            u16 start;

            start = pos;
            flags = tbl[pos++] & ~0x80;
            if (flags <= 0) {
                break;
            }
            len = tbl[pos++] & 0x1F;
            if (len < 0) {
                break;
            }
            if (len == 0) {
            } else {
                if (tbl[pos] != last) {
                    idx[tbl[pos]] = start;
                    last = tbl[pos];
                }
                D_0017AC48++;
            }
            pos = start + flags + 1;
        }
    }
}

void func_000F94C0(void) {
    func_000CA2D4(4, (D_00178022 * 6) + ((u8 *) &D_001A0E34 - 6), &D_0017802C);
    func_000CA2D4(2, (D_00178022 * 6) + (u8 *) &D_001353F2, &D_00178030);
}

s32 func_000F9558(s32 arg0, s32 arg1) {
    s16 len;
    s16 dummy;

    if (arg1 == 0) {
        arg1 = (s32) &dummy;
    }
    *(s16 *) arg1 = 0;
    if (arg0 == 0) {
        return -5;
    }
    len = func_000CA04C((void *) arg0);
    if (len >= 0x33) {
        return -4;
    }
    if (len == 0) {
        return -5;
    }
    if (func_000FB448(arg0, len, (s16 *) arg1)) {
        *(s16 *) arg1 = func_000FB580((u8 *) arg0, len, *(s16 *) arg1);
        return -5;
    }
    return 0;
}

s32 func_000F9650(s32 arg0, s32 arg1, s32 arg2) {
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
    n = func_000CB4BC((u8 *) arg0, func_000CA04C((u8 *) arg0), buf, 0x20, 0);
    if (n == -1) {
        *(s16 *) arg1 = D_0017E84C;
        return -3;
    }
    buf[n] = 0;
    if (n > 0x10) {
        return -2;
    }
    if (n == 0 || func_000FB18C(buf, n, 1)) {
        *(s16 *) arg1 = func_000FB580(buf, n, D_0017E84C);
        return -3;
    }
    if (arg2 != 0) {
        func_000CA0A8(arg2, buf);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000F97C0);

s16 func_000F9B08(u8 arg0, s16 arg1) {
    s16 ret = 2;

    if (arg1 >= 4) {
        goto end;
    }
    if (arg1 == 0) {
        D_001762FC = 0;
        D_001762FE = 0;
        D_001762FF = 0;
        D_00176300 = 0;
        func_000CA290((s32) &D_00176184, 5);
    }
    if (arg0 >= 0x41 && arg0 < 0x5B) {
        goto end;
    }
    D_00176184 = arg0;
    if (arg1 == 0) {
        ret = 1;
    } else if (arg1 == 1 && (D_001762FC & 0x7C00) == 0x3800) {
        D_00176184 = 0xDD;
        if (arg0 == 0x27) {
            ret = 1;
        } else {
            ret = 5;
        }
    }
end:
    if (D_001762FF != 0) {
        ret |= 0x8000;
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000F9C60);

void func_000FA42C(void) {
    *((u8 *) &D_001760D2 + D_00176314) = D_00176318;
}

void func_000FA464(void) {
    s16 sp0;
    u8 *sp4;

    sp4 = (u8 *) (D_00176314 + (s32) &D_001760D2);
    *sp4 = D_00176318;
    sp0 = (D_00176312 - (u16) D_00176314) - 1;
    if (sp0 > 0) {
        func_000CA168(sp4 + 1, sp0, 0xFF);
    }
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000FA4F4);

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000FA9B8);

s16 func_000FAE58(s16 arg0, s16 arg1, s16 arg2) {
    s16 i;
    u16 v;

    arg1 -= arg0;
    for (i = arg1;; i++) {
        v = M2C_AT((s16 *) &D_00177EA0 + arg1, u16, 0xA);
        if (v != 0xFFFF) {
            if (!(D_0017810E & 8)) {
                v <<= 1;
            }
            if ((s16) v > arg2) {
                break;
            }
            arg1 = i;
        }
    }
    return arg1;
}

s16 func_000FAF28(u8 arg0) {
    s16 sp2;
    if (arg0 < 0x20U) {
        sp2 = 0;
    } else if (arg0 < 0x30U) {
        sp2 = 8;
    } else if (arg0 < 0x3AU) {
        sp2 = 4;
    } else if (arg0 < 0x41U) {
        sp2 = 8;
    } else if (arg0 < 0x5BU) {
        sp2 = 0x42;
    } else if (arg0 < 0x61U) {
        sp2 = 8;
    } else if (arg0 < 0x7BU) {
        sp2 = 2;
    } else if (arg0 < 0x7FU) {
        sp2 = 8;
    } else if (arg0 < 0xA1U) {
        sp2 = 0;
    } else if (arg0 < 0xA6U) {
        sp2 = 0x28;
    } else if (arg0 < 0xE0U) {
        sp2 = 1;
    } else {
        sp2 = 0;
    }
    return sp2;
}

void func_000FB080(u8 *arg0) {
    s16 c;

    if (D_0017631C == 1) {
        return;
    }
    while (*arg0 != 0) {
        c = *arg0++ << 8;
        if (func_000F5210(c) && func_000F562C(*arg0++ + c)) {
            arg0--;
            arg0--;
            *arg0++ = 0x81;
            *arg0++ = 0xA1;
        }
    }
}

s32 func_000FB18C(u8 *arg0, s16 arg1, s16 arg2) {
    u8 c;
    u8 lo;
    u8 hi;
    const u8 *tbl;
    s16 off;
    u8 *start;

    off = arg2 ? 2 : 0;
    start = arg0;
    tbl = D_00135372;
    do {
        c = *arg0++;
        do {
            if (*tbl == 0xFF) {
                D_0017E84C = (s16) ((s32) arg0 - (s32) start - 1);
                return 1;
            }
            lo = *tbl++;
            hi = *tbl++;
        } while (c < lo || c > hi);
        tbl = D_001A0DAC + off;
    } while (--arg1 > 0);
    return 0;
}

s32 func_000FB2DC(s8 arg0) {
    s32 sp4;
    if (arg0 >= 0) {
        sp4 = 0;
    } else if ((u8) arg0 < 0xA0U) {
        sp4 = 1;
    } else if ((u8) arg0 < 0xE0U) {
        sp4 = 0;
    } else {
        sp4 = 1;
    }
    return sp4;
}

s32 func_000FB354(u8 *arg0, s16 arg1, s16 arg2) {
    s16 i;

    if (arg2 >= arg1) {
        return -1;
    }
    for (i = 0; i < arg1; i++) {
        if (func_000FB2DC_kr(arg0[i])) {
            i++;
            if (i == arg2) {
                return 1;
            }
        }
        if (i >= arg2) {
            return 0;
        }
    }
    return 0;
}

s32 func_000FB448(s32 arg0, s16 arg1, s16 *arg2) {
    u8 *p = (u8 *) arg0;

    if (arg1 > 0x32) {
        *arg2 = 0x32;
        return 1;
    }
    do {
        switch (func_000FB634(*p++)) {
        case 1:
            arg1--;
            if (func_000F56C8(*p++)) {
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

s16 func_000FB580(u8 *arg0, s16 arg1, s16 arg2) {
    s16 i = 0;
    s16 n = 0;

    for (; i <= arg2; i++) {
        if (func_000FB2DC_kr(arg0[i])) {
            i++;
        }
        n++;
    }
    return n - 1;
}

s32 func_000FB634(u8 arg0) {
    s32 sp4;
    if (arg0 < 0x20U) {
        sp4 = 2;
    } else if ((s8) arg0 >= 0) {
        sp4 = 0;
    } else if (arg0 == 0x80) {
        sp4 = 2;
    } else if (arg0 < 0xA0U) {
        sp4 = 1;
    } else if (arg0 == 0xA0) {
        sp4 = 2;
    } else if (arg0 < 0xE0U) {
        sp4 = 0;
    } else if (arg0 < 0xFDU) {
        sp4 = 1;
    } else {
        sp4 = 2;
    }
    return sp4;
}

s32 func_000FB71C(s32 arg0, s32 arg1, s32 *arg2) {
    u8 *p;

    p = (u8 *) M2C_AT(arg2, s32, 4);
    if (M2C_AT(arg2, s32, 4) == 0 || M2C_AT(arg2, s32, 0) == 0) {
        return 0;
    }
    func_00105860((void *) M2C_AT(arg2, s32, 4), 0, M2C_AT(arg2, s32, 0));
    func_001056C4((s32) &D_0018502C, (s32) arg2, 0x20);
    func_00100978(arg2);
    func_001003B8(arg2);
    M2C_AT(p, u8, 0x3A75) = 1;
    M2C_AT(p, s32, 0x39F0) = func_001036EC(arg0, p + 0x1964);
    if (M2C_AT(p, s32, 0x39F0) == 0) {
        return 0;
    }
    arg1 = 0;
    return (s32) &D_0018502C;
}

void func_000FB818(s32 arg0) {
    func_000FB850(arg0);
    func_001003B8(arg0);
}

void func_000FB850(s32 arg0) {
    u8 *p;
    s32 q;
    union {
        u16 h;
        struct {
            u8 a;
            u8 b;
        } s;
    } v;

    p = M2C_AT(arg0, u8 *, 4);
    v.h = 0;
    func_00105860(p + 0x39F4, 0, 0x84);
    M2C_AT(p, u8, 0x3A75) = 1;
    M2C_AT(p, u16, 0x3BDC) = 0;
    q = func_00101F5C(M2C_AT(arg0, s32, 0xC), 0);
    if (q != 0 && (*((u8 *) q + 5) != v.s.b || *((u8 *) q + 4) != v.s.a)) {
        func_00100B0C((void *) arg0, 0, 0, 0, 0, 0, 0);
    }
}

void func_000FB92C(void *arg0) {
    void *sp4;
    sp4 = M2C_AT(arg0, void *, 0x4);
    func_00103A08(M2C_AT(sp4, s32, 0x39F0));
    M2C_AT(sp4, s32, 0x39F0) = 0;
}

typedef struct {
    u8 unk0[0x3C];
    u8 *ptr;
} PafO0Sub40;

void func_000FB974(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *t;
    PafO0Sub40 *tb;
    PafO0Sub40 *ta;
    u8 *pb;
    u8 *pa;
    u8 tmp[0x41];
    u32 i;

    t = arg0 + 0x3BE0;
    ta = (PafO0Sub40 *) (t + arg1 * 0x84);
    tb = (PafO0Sub40 *) (t + arg2 * 0x84);
    for (i = 0; i < 2; i++) {
        pb = arg0 + (i * 0x32 + arg2) * 0x41;
        pa = arg0 + (i * 0x32 + arg1) * 0x41;
        func_001056C4((s32) tmp, (s32) pa, 0x41);
        func_001056C4((s32) pa, (s32) pb, 0x41);
        func_001056C4((s32) pb, (s32) tmp, 0x41);
        tb[i].ptr = pb;
        ta[i].ptr = pa;
    }
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000FBAE4);

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000FC458);

void func_000FC920(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_s0;
    temp_s0 = func_0010566C(arg1);
    func_001022D4(arg0, arg1, temp_s0, arg2, func_0010566C(arg2));
}

void func_000FC984(s32 arg0) {
    func_001005CC(arg0);
}

void func_000FC9B4(s32 arg0) {
    func_001003B8(arg0);
}

void *func_000FC9E4(void *arg0) {
    void *sp4;
    s32 sp8;
    s32 spC;
    u32 sp10;
    s32 sp14;
    void *sp18;
    sp8 = M2C_AT(arg0, s32, 0x4);
    sp4 = M2C_AT(arg0, void *, 0x14);
    if (sp4 == NULL) {
        sp18 = NULL;
    } else if (func_001005CC(arg0) == 0) {
        sp18 = NULL;
    } else {
        spC = sp8 + 0x39F4;
        M2C_AT(sp4, void *, 0x12C) = (void *) (sp4 + 0x130);
        func_000FCE90((W86C *) sp4, (W86B *) spC);
        sp8 = M2C_AT(arg0, s32, 0x4);
        sp10 = 0;
loop_5:
        if (sp10 >= (u16) M2C_AT(sp4, u16, 0x126)) {
        } else {
            sp14 = func_00100C70(arg0);
            if (sp14 == 0) {
            } else {
                sp10 += 1;
                goto loop_5;
            }
        }
        sp14 = func_00101F5C(M2C_AT(arg0, s32, 0xC), 0);
        if (sp14 == 0) {
            func_00100B0C(arg0, 0, 0, 0, 0, 0, 0);
        }
        M2C_AT(sp4, s8, 0x88) = 0;
        M2C_AT(sp4, u16, 0x126) = 0U;
        func_00105860(sp4 + 0x8C, 0, 0x98);
        sp18 = sp4 + 0x128;
    }
    return sp18;
}

s32 func_000FCB50(void *arg0, s32 arg1, u32 arg2) {
    s32 spC;
    void *sp10;
    s32 sp14;
    sp10 = M2C_AT(arg0, void *, 0x14);
    spC = M2C_AT(arg0, s32, 0x4);
    if ((sp10 == NULL) || (spC == 0) || (arg1 == 0) || (arg2 >= 0x65U)) {
        return 0;
    }
    {
        sp14 = spC + 0x39F4;
        M2C_AT(sp10, s16, 0x128) = 0;
        M2C_AT(sp10, s16, 0x12A) = 0;
        M2C_AT(sp10, s16, 0x126) = 0;
        func_0010042C(arg0, arg1, arg2);
        M2C_AT(sp10, s8, 0x124) = 1;
        func_000FCC34((struct Slot_FCC34 *)sp14, (struct Out_FCC34 *)sp10);
        return 1;
    }
}

struct Elem_FCC34 {
    u16 f0;
    u16 f2;
    u8 f4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
struct Slot_FCC34 {
    struct Elem_FCC34 e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
struct OutItem_FCC34 {
    u16 f0;
    u16 f2;
    u8 f4[0x14];
    u8 f18[0x34];
};
struct Out_FCC34 {
    u8 pad0[0x88];
    u8 count;
    u8 pad89[3];
    struct OutItem_FCC34 items[2];
};

extern "C" s32 func_000FCC34(struct Slot_FCC34 *slot, struct Out_FCC34 *out) {
    struct OutItem_FCC34 *dst;
    struct Elem_FCC34 *src;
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
        func_001056C4(dst->f4, src->f4, 3);
        extraLen = src->f3C[0] & 0xF;
        if (extraLen > 0) {
            func_001056C4(&dst->f4[3], src->f3C + 1, extraLen);
        }
        dst->f4[extraLen + 3] = 0;
        if (src->f3C[0] & 0x10) {
            func_001056C4(dst->f18, src->f8, src->f7);
            dst->f18[src->f7] = 0;
        } else {
            strLen = src->f7;
            func_001056C4(dst->f18, src->f3C + (src->f3C[0] & 0xF) + 1, strLen);
            dst->f18[strLen] = 0;
        }
    }
    return 1;
}

typedef struct W86S W86S; struct W86S { u16 h0; u16 pad; u8 b4; u8 b5; u8 b6; };

extern "C" s32 func_000FCE90(W86C *a, W86B *b) {
    W86D *dst;
    W86S *src;
    u8 *ptr;
    s32 n;
    u32 i;
    b->n = a->n;
    for (i = 0; i < b->n; i++) {
        src = (W86S *)(i * 0x4C + (s32)a + 0x8C);
        dst = &b->ec[i];
        func_00105860(&b->ec[i], 0, 0x40);
        dst->h0 = src->h0;
        dst->n7 = func_0010566C((u8 *)src + 0x18);
        dst->h2 = 0xFF;
        dst->b4 = src->b4;
        dst->b5 = src->b5;
        dst->b6 = src->b6;
        ptr = (u8 *)a + i * 66;
        dst->f = ptr;
        n = func_0010566C((u8 *)src + 4) - 3;
        if (n < 0) n = 0;
        *ptr = n;
        if (n > 0) func_001056C4(ptr + 1, (u8 *)src + 7, n);
        func_001057F0(ptr + n + 1, (u8 *)src + 0x18);
    }
    return 1;
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000FD074);

struct Elem_Sort {
    u16 f0;
    u16 f2;
    u8 f4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
struct Slot_Sort {
    struct Elem_Sort e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};
struct PafImeSortSub {
    u8 pad0[0x3A70];
    struct {
        u32 pad0[2];
        u8 hash[0x100];
    } s3A70;
    u16 tbl[0x32];
    u16 count;
    u16 pad3BDE;
    struct Slot_Sort slots[0x32];
};

extern "C" void func_000FE518(struct PafImeSortSub *sub, u32 start, u32 end);
extern "C" s32 func_000FE6C0(struct Slot_Sort *, struct Slot_Sort *);
extern "C" s32 func_000FEB9C(struct Slot_Sort *, struct Slot_Sort *);
extern "C" s32 func_00106024(u8 *, u8 *, u8 *, u8 *, u8 *);
extern "C" s32 func_001066C4(void *, void *);

extern "C" void func_000FDB20(struct PafImeSortSub *sub) {
    struct Slot_Sort *slots;
    struct Slot_Sort *curSlot;
    struct Elem_Sort *elem;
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
    func_00105860(sub->s3A70.hash, 0xFF, 0x100);
    for (i = 0; i < sub->count; i++) {
        curSlot = &slots[i];
        sum = 0;
        keyLen = func_001066C4(curSlot, 0);
        strLen = 0;
        for (k = 0; k < curSlot->f81; k++) {
            elemSum = 0;
            elem = &curSlot->e[k];
            func_00106024(elem->f4, elem->f3C, elem->f8, &elem->f7, &elemSum);
            strLen += elem->f7;
            sum += elemSum;
        }
        if (keyLen < 17 && strLen < 51) {
            hval = sub->s3A70.hash[sum];
            if (hval != 0xFF) {
                if (hval == 0x32) {
                    s32 found = 0;
                    for (j = 0; j < outCount; j++) {
                        struct Slot_Sort *other = &slots[sub->tbl[j]];
                        if (func_000FEB9C(curSlot, other) != 0) {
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
                    struct Slot_Sort *other = &slots[idx];
                    if (func_000FEB9C(curSlot, other) != 0) {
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

extern "C" void func_000FDF20(struct PafImeSortSub *sub) {
    u32 i;
    u32 runStart;
    u16 key;
    struct Slot_Sort *slot;

    if (sub->count >= 2) {
        func_000FE138(sub, 0, (u16)(sub->count - 1));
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
                func_000FE518(sub, runStart, i - 1);
            }
            runStart = i;
            key = slot->f82;
        }
    }
}

void func_000FE0E8(s32 arg0, u16 arg1, u16 arg2) {
    func_000FE138((struct PafImeSortSub *)arg0, arg1, arg2);
}

extern "C" void func_000FE138(struct PafImeSortSub *sub, u16 left, u16 right) {
    struct Slot_Sort *slots;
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
            func_000FE0E8((s32)sub, left, (u16)(i - 1));
        }
        if (right > j + 1) {
            func_000FE0E8((s32)sub, (u16)(j + 1), right);
        }
    }
}

extern "C" void func_000FE518(struct PafImeSortSub *sub, u32 start, u32 end) {
    struct Slot_Sort *slots;
    u32 i;
    u32 j;
    s32 tmp;

    if (start < 51 && end < 51) {
        slots = sub->slots;
        for (i = start; i < end; i++) {
            for (j = end; j > i; j--) {
                if (func_000FE6C0(&slots[sub->tbl[j - 1]], &slots[sub->tbl[j]]) > 0) {
                    tmp = sub->tbl[j - 1];
                    sub->tbl[j - 1] = sub->tbl[j];
                    sub->tbl[j] = tmp;
                }
            }
        }
    }
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000FE6C0);

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000FEB9C);

struct Rec_FF03C {
    u32 f0;
    u16 f4;
    u8 f6;
    u8 f7;
    u8 f8[1];
};
struct Elem_FF03C {
    u16 f0;
    u16 f2;
    u8 pad4[3];
    u8 f7;
    u8 f8[0x34];
    u8 *f3C;
};
struct Slot_FF03C {
    struct Elem_FF03C e[2];
    u8 f80;
    u8 f81;
    u16 f82;
};

extern "C" s32 func_000FF03C(struct Slot_FF03C *slot, struct Rec_FF03C *a1, struct Rec_FF03C *a2) {
    s32 ret;
    s32 i;
    struct Rec_FF03C *ptrs[2];
    s32 count;
    struct Elem_FF03C *elem;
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
        if (func_00105DE4((s32)((u8 *)ptrs[i] + (((u8 *)ptrs[i])[8] & 0xF) + 9), ptrs[i]->f6, (s32)str, elem->f7) == 0) {
            ret = 0;
            break;
        }
    }
    return ret;
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_000FF294);

void func_001003B8(void *arg0) {
    void *sp4;
    sp4 = arg0;
    if ((sp4 != NULL) && (M2C_AT(sp4, s32, 0x10) != 0) && (M2C_AT(sp4, s32, 0x14) != 0)) {
        func_00105860(M2C_AT(sp4, s32, 0x14), 0, M2C_AT(sp4, s32, 0x10));
    }
}

s32 func_0010042C(void *arg0, s32 arg1, s32 arg2) {
    s32 spC;
    s32 sp10;
    spC = M2C_AT(arg0, s32, 0x14);
    if (spC == 0) {
        sp10 = 0;
    } else {
        func_001056C4(spC + 0x130, arg1, arg2);
        M2C_FIELD((spC + arg2), s8 *, 0x130) = 0;
        sp10 = 1;
    }
    return sp10;
}

s32 func_001004B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *sp10;
    s32 sp14;
    sp10 = M2C_AT(arg0, void *, 0x14);
    if (sp10 == NULL) {
        sp14 = 0;
    } else if ((u32) (M2C_AT(sp10, u16, 0x128) + arg1) > 0xFFFFU) {
        sp14 = 0;
    } else if ((u32) (M2C_AT(sp10, u16, 0x12A) + arg2) > 0xFFFFU) {
        sp14 = 0;
    } else if ((u32) (M2C_AT(sp10, u16, 0x126) + arg3) > 0xFFFFU) {
        sp14 = 0;
    } else {
        M2C_AT(sp10, u16, 0x128) = (u16) (M2C_AT(sp10, u16, 0x128) + (u16) arg1);
        M2C_AT(sp10, u16, 0x12A) = (u16) (M2C_AT(sp10, u16, 0x12A) + (u16) arg2);
        M2C_AT(sp10, u16, 0x126) = (u16) (M2C_AT(sp10, u16, 0x126) + (u16) arg3);
        sp14 = 1;
    }
    return sp14;
}

s32 func_001005CC(void *arg0) {
    void *sp4;
    s32 sp8;
    sp4 = M2C_AT(arg0, void *, 0x14);
    if (sp4 == NULL) {
        sp8 = 0;
    } else {
        sp8 = M2C_AT(sp4, u8, 0x88) != 0;
    }
    return sp8;
}

u8 func_00100620(s32 arg0, u32 arg1) {
    u32 sp8;
    u8 spC;
    s32 sp10;
    sp8 = 0;
    spC = 0;
    while (sp8 < arg1) {
        sp10 = func_001006C0((u8 *) arg0, sp8);
        if (sp10 == 1) {
            sp8 += 2;
        } else {
            sp8 += 1;
        }
        spC += 1;
    }
    return spC;
}

s32 func_001006C0(u8 *arg0, s32 arg1) {
    if (arg1 > 0 && func_0010082C(arg0, arg1 - 1)) {
        if ((arg0[arg1] >= 0x40 && arg0[arg1] < 0x7F) || (arg0[arg1] >= 0x80 && arg0[arg1] < 0xFD)) {
            return 2;
        }
        return 3;
    }
    if ((arg0[arg1] >= 0x81 && arg0[arg1] < 0xA0) || (arg0[arg1] >= 0xE0 && arg0[arg1] < 0xFD)) {
        return 1;
    }
    return 0;
}

s32 func_0010082C(u8 *arg0, s32 arg1) {
    s32 i;

    if (!((arg0[arg1] >= 0x81 && arg0[arg1] < 0xA0) || (arg0[arg1] >= 0xE0 && arg0[arg1] < 0xFD))) {
        return 0;
    }
    i = arg1;
    while (--i >= 0 && ((arg0[i] >= 0x81 && arg0[i] < 0xA0) || (arg0[i] >= 0xE0 && arg0[i] < 0xFD))) {
    }
    return (arg1 - i) & 1;
}

void func_00100978(void *arg0) {
    void *h = arg0;
    s32 b;
    s32 q;
    union {
        u16 h;
        struct {
            u8 a;
            u8 b;
        } s;
    } v;

    if (M2C_AT(h, s32, 8) != 0) {
        b = M2C_AT(h, s32, 0xC);
        if (b != 0) {
            if (M2C_AT(b, s32, 0) == 0) {
                func_001021DC(M2C_AT(h, void *, 0xC), M2C_AT(h, u32, 8));
                func_00100B0C(arg0, 0, 0, 0, 0, 0, 0);
            } else {
                v.h = 0;
                q = func_00101F5C(M2C_AT(arg0, s32, 0xC), 0);
                if (q != 0 && (*((u8 *) q + 5) != v.s.b || *((u8 *) q + 4) != v.s.a)) {
                    func_00100B0C(arg0, 0, 0, 0, 0, 0, 0);
                }
            }
        }
    }
}

void func_00100A98(void *arg0) {
    void *sp4;
    sp4 = arg0;
    if (M2C_AT(sp4, s32, 0x8) != 0) {
        func_001021DC(M2C_AT(sp4, s32, 0xC), M2C_AT(sp4, s32, 0x8));
        func_00100B0C(arg0, 0, 0, 0, 0, 0, 0);
    }
}

s32 func_00100B0C(void *arg0, u16 arg1, u16 arg2, u8 *arg3, u32 arg4, s32 arg5, s32 arg6) {
    u8 buf[4];
    s32 r;
    u8 *p;

    func_00105860(buf, 0, 4);
    if (arg1 == 0) {
        r = func_001019E0(M2C_AT(arg0, s32, 0xC), arg1, arg2, buf, buf, 0, (s32) buf, 0);
    } else {
        if (arg4 < 4) {
            func_001056C4((s32) buf, (s32) arg3, arg4);
            arg4 = 0;
            p = (u8 *) D_001A102C;
        } else {
            func_001056C4((s32) buf, (s32) arg3, 3);
            p = arg3 + 3;
            arg4 -= 3;
        }
        r = func_001019E0(M2C_AT(arg0, s32, 0xC), arg1, arg2, buf, p, arg4, arg5, arg6);
    }
    if (r != 0 && func_001004B4(arg0, 0, 0, 1) == 0) {
        func_001003B8(arg0);
    }
    return r;
}

s32 func_00100C70(void *arg0) {
    s32 b = M2C_AT(arg0, s32, 0xC);
    s32 c;
    s32 p = 0;

    if (b == 0) {
        return 0;
    }
    if (M2C_AT(b, s32, 8) == 0) {
        return 0;
    }
    p = b + M2C_AT(b, s32, 8);
    c = *(u8 *) p;
    if (c <= 0) {
        return 0;
    }
    if (p == b + 0xC) {
        p = b + M2C_AT(b, s32, 0);
    }
    p -= c;
    if (M2C_AT(b, s32, 4) == p - b) {
        M2C_AT(b, s32, 8) = 0;
    } else {
        M2C_AT(b, s32, 8) = p - b;
    }
    return p;
}

INCLUDE_ASM("nonmatchings/paf_0F5210", func_00100D80);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A0DAC);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A0DE0);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A0DEC);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A0E20);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A0E34);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001354EC);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_00135524);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A0F78);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001355A8);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A100C);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A1014);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A1020);

INCLUDE_RODATA("nonmatchings/paf_0F5210", D_001A102C);

u16 func_0010164C(u32 arg0) {
    u16 ret;

    switch (arg0) {
    default:
        ret = 0;
        break;
    case 1:
        ret = 0x2;
        break;
    case 2:
        ret = 0x12;
        break;
    case 3:
        ret = 0x10;
        break;
    case 4:
        ret = 0xF;
        break;
    case 5:
        ret = 0xD;
        break;
    case 6:
        ret = 0x1C;
        break;
    case 7:
        ret = 0x25;
        break;
    case 8:
        ret = 0x26;
        break;
    case 9:
        ret = 0x37;
        break;
    case 10:
        ret = 0x2;
        break;
    case 11:
        ret = 0x33;
        break;
    case 12:
        ret = 0x35;
        break;
    case 13:
        ret = 0x36;
        break;
    case 14:
        ret = 0x3A;
        break;
    case 15:
        ret = 0x47;
        break;
    case 16:
        ret = 0x28;
        break;
    case 17:
        ret = 0x5B;
        break;
    case 18:
        ret = 0x5D;
        break;
    case 19:
        ret = 0x5E;
        break;
    case 20:
        ret = 0x5F;
        break;
    case 21:
        ret = 0x61;
        break;
    case 22:
        ret = 0;
        break;
    case 23:
        ret = 0x62;
        break;
    case 24:
        ret = 0x63;
        break;
    case 25:
        ret = 0x64;
        break;
    case 26:
        ret = 0x5A;
        break;
    case 27:
        ret = 0x67;
        break;
    case 28:
        ret = 0x6E;
        break;
    case 29:
        ret = 0x72;
        break;
    case 30:
        ret = 0x73;
        break;
    case 31:
        ret = 0x80;
        break;
    case 32:
        ret = 0x87;
        break;
    case 33:
        ret = 0x2F;
        break;
    case 200:
        ret = 0x187;
        break;
    }
    return ret;
}

/* func_00105008 indexes the second part of the jump table above as its own table */
__asm__(".globl D_00135824\nD_00135824 = 0x00135824\n");
#endif
