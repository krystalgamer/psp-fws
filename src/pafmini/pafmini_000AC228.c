/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* compiler[150]: 1.7.1 */
#include "common.h"
#include "pafmini_decls.h"

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000AC228(s32 arg0) {
    sceCccIsValidUCS4(arg0);
}
#endif

#if FW_VERSION < 201
void func_000AC228(s32 arg0) {
    func_000AC178(arg0);
}

extern "C" s32 func_000AC244(u32 arg0) {
    s32 r = 0;
    if (arg0 <= 0x10FFFFU) {
        s32 t = (arg0 + 0xFFFF2800) < 0x800U;
        r = t == 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AC244);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00090810);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000AC194(u32);

extern "C" s32 func_000AC274(u32 arg0) {
    s32 r = 1;
    u32 c = arg0 & 0xFFFF;
    if (__builtin_expect(c < 0x80U || (c - 0xA0U) < 0x40U, 0)) return r;
    return func_000AC194(c);
}
#endif

#if FW_VERSION < 282
s32 sceCccStrlenUTF16(const u16 *str) {
    s32 len;

    for (len = 0; sceCccDecodeUTF16(&str) != 0; len++) {
    }
    return len;
}

s32 sceCccStrlenUTF8(const u8 *str) {
    s32 len;

    for (len = 0; sceCccDecodeUTF8(&str) != 0; len++) {
    }
    return len;
}
#endif

#if FW_VERSION < 201
s32 sceCccStrlenSJIS(const u8 *str) {
    s32 len;

    for (len = 0; func_000AC5B0(&str) != 0; len++) {
    }
    return len;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", sceCccStrlenSJIS);
#endif

#if FW_VERSION < 201
s32 sceCccDecodeUTF16(const u16 **str) {
    const u16 *p = *str;
    u32 c = *p++;
    u32 r;
    if ((u16) (c + 0x2800) < 0x400) {
        u32 d = *p++;
        if ((u16) (d + 0x2400) < 0x400) {
            r = (c << 16) | d;
        } else {
            r = D_0010FCCC;
        }
    } else if ((u16) (c + 0x2400) < 0x400) {
        r = D_0010FCCC;
    } else {
        r = c;
    }
    *str = p;
    return r;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", sceCccDecodeUTF16);
#endif

#if FW_VERSION < 201
extern "C" void sceCccEncodeUTF16(u16 **str, u32 c) {
    u16 *p;
    u32 ok = func_000AC244(c);
    p = *str;
    if (ok == 0) {
        c = D_0010FCCC;
    }
    if (c <= 0xFFFF) {
        *p = c;
    } else {
        c -= 0x10000;
        *p++ = (c >> 10) - 0x2800;
        *p = (c & 0x3FF) - 0x2400;
    }
    p++;
    *str = p;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", sceCccEncodeUTF16);
#endif

#if FW_VERSION < 201
extern "C" s32 sceCccDecodeUTF8(const u8 **str) {
    const u8 *p = *str;
    u8 c = *p++;
    u32 ucs = c;
    if ((s8) c < 0) {
        ucs = c & 0x7F;
        if (c < 0xC2 || c > 0xF4) {
            ucs = D_0010FCC8;
        } else {
            u32 mask = 0x40;
            do {
                ucs &= (mask - 1);
                ucs = (ucs << 6) | (*p++ & 0x3F);
                mask <<= 5;
            } while (ucs >= mask);
            *str = p;
            return ucs;
        }
    }
    *str = p;
    return ucs;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", sceCccDecodeUTF8);
#endif

#if FW_VERSION < 201
extern "C" void func_000AC4CC(u8 **str, u32 c) {
    u8 *p;
    u32 ok = ((s32 (*)(u32)) func_000AC228)(c);
    p = *str;
    if (ok == 0) {
        c = D_0010FCC8;
    }
    if (c < 0x80) {
        *p++ = c;
    } else {
        u32 limit = 0x800;
        s32 n = 1;
        while (c >= limit) {
            limit <<= 5;
            n++;
        }
        p += n + 1;
        u8 mask = (1 << (7 - n)) - 1;
        u8 *q = p;
        while (n-- != 0) {
            *--q = (c & 0x3F) | 0x80;
            c >>= 6;
        }
        q[-1] = (~mask) | (c & (mask >> 1));
    }
    *str = p;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AC4CC);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_000AC228", sceCccDecodeSJIS);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00090D00);
#else
extern u16 D_000E2124;
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 151 && FW_VERSION < 201)
extern "C" s32 func_000AC5B0(const u8 **pp) {
    const u8 *p = *pp;
    u8 c = *p++;
    u16 ret;
    if (((c < 0x80) | (c >= 0xA0 && c <= 0xDF)) || c >= 0xFD) {
        ret = c;
    } else {
        s32 flag = 0;
        s32 hi = 0;
        s32 lo = 0;
        if (c >= 0x81 && c <= 0x9F) {
            hi = (c - 0x81) * 2 + 1;
        } else if (c >= 0xE0 && c <= 0xEF) {
            hi = (c - 0xC1) * 2 + 1;
        } else if (c >= 0xF0 && c <= 0xFC) {
            s32 k = c * 2;
            flag = 1;
            if (c < 0xF4) {
                hi = k - 0x1D9;
            } else {
                hi = k - 0x19B;
            }
        }
        if (hi != 0) {
            c = *p++;
            if (c >= 0x40 && c <= 0x7E) {
                lo = c - 0x3F;
            } else if (c >= 0x80 && c <= 0x9E) {
                lo = c - 0x40;
            } else if (c >= 0x9F && c <= 0xFC) {
                lo = c - 0x9E;
                hi++;
            }
            if (flag != 0) {
                if (hi == 7) {
                    hi = 1;
                } else if (hi == 11) {
                    hi = 5;
                } else if (hi == 77) {
                    hi = 15;
                }
            }
        }
        if (hi == 0 || lo == 0) {
            ret = D_000E2124;
        } else {
            ret = (flag << 15) | ((hi + 0x20) << 8) | (lo + 0x20);
        }
    }
    *pp = p;
    return ret;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AC5B0);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AEE44);
#endif

#if FW_VERSION == 100
extern "C" s32 func_000AC72C(const u8 **pp, u16 fb) {
#elif FW_VERSION >= 151 && FW_VERSION < 200
extern "C" s32 func_000AEE44(const u8 **pp, u16 fb) {
#endif
#if FW_VERSION == 100 || (FW_VERSION >= 151 && FW_VERSION < 200)
    const u8 *p = *pp;
    u8 c = *p++;
    u16 ret;
    if (((c < 0x80) | (c >= 0xA0 && c <= 0xDF)) || c >= 0xFD) {
        ret = c;
    } else {
        s32 flag = 0;
        s32 hi = 0;
        s32 lo = 0;
        if (c >= 0x81 && c <= 0x9F) {
            hi = (c - 0x81) * 2 + 1;
        } else if (c >= 0xE0 && c <= 0xEF) {
            hi = (c - 0xC1) * 2 + 1;
        } else if (c >= 0xF0 && c <= 0xFC) {
            s32 k = c * 2;
            flag = 1;
            if (c < 0xF4) {
                hi = k - 0x1D9;
            } else {
                hi = k - 0x19B;
            }
        }
        if (hi != 0) {
            c = *p++;
            if (c >= 0x40 && c <= 0x7E) {
                lo = c - 0x3F;
            } else if (c >= 0x80 && c <= 0x9E) {
                lo = c - 0x40;
            } else if (c >= 0x9F && c <= 0xFC) {
                lo = c - 0x9E;
                hi++;
            }
            if (flag != 0) {
                if (hi == 7) {
                    hi = 1;
                } else if (hi == 11) {
                    hi = 5;
                } else if (hi == 77) {
                    hi = 15;
                }
            }
        }
        if (hi == 0 || lo == 0) {
            ret = fb;
        } else {
            ret = (flag << 15) | ((hi + 0x20) << 8) | (lo + 0x20);
        }
    }
    *pp = p;
    return ret;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AC72C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092B34);
#endif

#if FW_VERSION < 201
struct CccEntry {
    u16 start;
    u16 end;
    u16 offset;
};
static inline s32 ccc_entry_cmp(const CccEntry *a, const CccEntry *b) {
    if (b->start >= a->start && b->start <= a->end) return 0;
    return a->start - b->start;
}

extern "C" s32 func_00092C04(const CccEntry *a, CccEntry *b) {
    b->offset++;
    return ccc_entry_cmp(a, b);
}

extern "C" void *sce_paf_private_bsearch(const void *, const void *, u32, u32, void *);

extern "C" s32 func_00092C4C(u32 num, const CccEntry *table, const u16 *map, u16 code) {
    CccEntry key;
    key.end = code;
    key.start = code;
    key.offset = 0;
    const CccEntry *e = (const CccEntry *) sce_paf_private_bsearch(&key, table, num, sizeof(CccEntry), (void *) func_00092C04);
    if (e != 0 && code >= e->start && code <= e->end) {
        return map[e->offset + code - e->start];
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092C04);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092C4C);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 151 && FW_VERSION < 200)
extern "C" void func_000AC988(u8 **dstp, u32 code) {
    u16 ch = code;
    s32 ok = func_000AC274(ch);
    u8 *dst = *dstp;
    if (ok == 0) {
        ch = D_000E2124;
    }
    if (ch < 0x80 || (u32)(ch - 0xA0) < 0x40) {
        *dst++ = ch;
    } else {
        u32 hi = (ch >> 8) & 0x7F;
        u32 lo = ch & 0x7F;
        u32 row = hi - 0x20;
        u32 col = lo - 0x20;
        if ((ch >> 15) == 0) {
            *dst++ = (row < 0x3F) ? ((hi + 0xE1) >> 1) : ((hi + 0x161) >> 1);
        } else if (row < 0x10) {
            *dst++ = ((hi + 0x1BF) >> 1) - (row >> 3) * 3;
        } else {
            *dst++ = (hi + 0x17B) >> 1;
        }
        if ((row & 1) == 0) {
            /* identical arms: reproduces the original source */
            if (ch) {
                *dst++ = col - 0x62;
            } else {
                *dst++ = col - 0x62;
            }
        } else {
            *dst++ = (col < 0x40) ? (col + 0x3F) : (col + 0x40);
        }
    }
    *dstp = dst;
}
#endif

#if FW_VERSION == 150 || (FW_VERSION >= 200 && FW_VERSION < 282)
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AC988);
#endif

#if FW_VERSION < 201
extern "C" {
extern s32 D_000E2138;
extern u32 D_000E2144;
extern const CccEntry *D_000E213C;
extern const u16 *D_000E2140;
}

/* the code is returned and also stored in *res */
static inline u16 ccc_table_code(const u16 *table, u32 code, u32 *res) {
    *res = table[code];
    return *res;
}

extern "C" u32 func_000ACA9C(u32 ucs, u16 errChar) {
    u32 res;
    s32 ret;
    if (D_000E2138 != 0) {
        if (ucs > 0xFFFF) {
            goto err;
        }
        res = ret = func_00092C4C(D_000E2144, D_000E213C, D_000E2140, ucs);
        goto check;
    } else {
        if (D_000E2120 == 0) {
            return 0;
        }
        if (ucs > 0xFFFF) {
            goto err;
        }
        ret = ccc_table_code((const u16 *) D_000E2120, ucs, &res);
        goto check;
    }
check:
    if (res == 0) {
        ret = errChar;
    }
    goto out;
err:
    ret = errChar;
out:
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000ACA9C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", sceCccJIStoUCS);
#endif

#if FW_VERSION < 201
extern "C" {
extern s32 D_000E2128;
extern u32 D_000E2134;
extern const CccEntry *D_000E212C;
extern const u16 *D_000E2130;
}
static inline u32 lookup_acb44(u16 code, u32 fb) {
    u32 res = func_00092C4C(D_000E2134, D_000E212C, D_000E2130, code);
    if (res != 0) {
        return res;
    }
    return fb;
}
#endif

#if FW_VERSION == 100
extern "C" u32 func_000ACB44(u32 code, u32 fb) {
    u16 c = (u16)code;
    if (D_000E2128 != 0) {
        return lookup_acb44(c, fb);
    }
    if (D_000E211C != 0) {
        u32 res = ((const u16 *)D_000E211C)[c];
        if (res == 0) {
            res = fb;
        }
        return res;
    }
    return 0;
}
#elif FW_VERSION >= 151 && FW_VERSION < 200
static inline u32 lookup_acb44_v151(u16 code, u32 fb) {
    u32 res = func_00092C4C(D_000E2134, D_000E212C, D_000E2130, code);
    if (res == 0) {
        res = fb;
    }
    return res;
}

extern "C" u32 func_000ACB44(u32 code, u32 fb) {
    u16 c = (u16)code;
    if (D_000E2128 != 0) {
        return lookup_acb44_v151(c, fb);
    }
    if (D_000E211C != 0) {
        u32 res = ((const u16 *)D_000E211C)[c];
        if (res == 0) {
            res = fb;
        }
        return res;
    }
    return 0;
}
#elif FW_VERSION == 150 || FW_VERSION == 200
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000ACB44);
#endif

#if FW_VERSION < 201
extern "C" {
u32 func_000ACA9C(u32, u16);
u32 func_000ACB44(u32, u32);
void func_000AC988(u8 **, u32);
void func_000AC4CC(u8 **, u32);
void sceCccEncodeUTF16(u16 **, u32);
extern u16 D_000E2124;
}

extern "C" u32 sceCccUTF8toUTF16(u16 *dst, u32 dstSize, const u8 *src) {
    u16 buf[8];
    u16 *p;
    u32 count = 0;
    u32 rem = dstSize - 2;
    if (dstSize < 2) {
        return 0;
    }
    u32 ucs;
    while ((ucs = sceCccDecodeUTF8(&src)) != 0) {
        p = buf;
        sceCccEncodeUTF16(&p, ucs);
        u32 n = (u32)(p - buf);
        u32 bytes = n * 2;
        if (bytes > rem) {
            break;
        }
        rem -= bytes;
        u16 *q = buf;
        while (n-- != 0) {
            *dst++ = *q++;
        }
        count++;
    }
    *dst = 0;
    return count;
}

extern "C" u32 func_000ACCA0(u8 *dst, u32 dstSize, const u8 *src) {
    u8 buf[16];
    u8 *p;
    u32 count = 0;
    u32 rem = dstSize - 1;
    if (dstSize == 0) {
        return 0;
    }
    u32 ucs;
    while ((ucs = sceCccDecodeUTF8(&src)) != 0) {
        p = buf;
        u32 sjis = func_000ACA9C(ucs, D_000E2124);
        if (sjis == 0) {
            break;
        }
        func_000AC988(&p, sjis);
        u32 len = (u32)(p - buf);
        if (len > rem) {
            break;
        }
        rem -= len;
        u8 *q = buf;
        while (len-- != 0) {
            *dst++ = *q++;
        }
        count++;
    }
    *dst = 0;
    return count;
}

extern "C" u32 func_000ACD78(u8 *dst, u32 dstSize, const u8 *src) {
    u8 buf[16];
    u8 *p;
    u32 count = 0;
    u32 rem = dstSize - 1;
    if (dstSize == 0) {
        return 0;
    }
    u32 sjis;
    while ((sjis = func_000AC5B0(&src)) != 0) {
        p = buf;
        u32 ucs = func_000ACB44(sjis, D_0010FCC8);
        if (ucs == 0) {
            break;
        }
        func_000AC4CC(&p, ucs);
        u32 len = (u32)(p - buf);
        if (len > rem) {
            break;
        }
        rem -= len;
        u8 *q = buf;
        while (len-- != 0) {
            *dst++ = *q++;
        }
        count++;
    }
    *dst = 0;
    return count;
}

extern "C" u32 sceCccSJIStoUTF16(u16 *dst, u32 dstSize, const u8 *src) {
    u16 buf[8];
    u16 *p;
    u32 count = 0;
    u32 rem = dstSize - 2;
    if (dstSize < 2) {
        return 0;
    }
    u32 sjis;
    while ((sjis = func_000AC5B0(&src)) != 0) {
        p = buf;
        u32 ucs = func_000ACB44(sjis, D_0010FCCC);
        sceCccEncodeUTF16(&p, ucs);
        u32 n = (u32)(p - buf);
        u32 bytes = n * 2;
        if (bytes > rem) {
            break;
        }
        rem -= bytes;
        u16 *q = buf;
        while (n-- != 0) {
            *dst++ = *q++;
        }
        count++;
    }
    *dst = 0;
    return count;
}

extern "C" u32 sceCccUTF16toSJIS(u8 *dst, u32 dstSize, const u16 *src) {
    u8 buf[16];
    u8 *p;
    u32 count = 0;
    u32 rem = dstSize - 1;
    if (dstSize == 0) {
        return 0;
    }
    u32 ucs;
    while ((ucs = sceCccDecodeUTF16(&src)) != 0) {
        p = buf;
        u32 sjis = func_000ACA9C(ucs, D_000E2124);
        if (sjis == 0) {
            break;
        }
        func_000AC988(&p, sjis);
        u32 len = (u32)(p - buf);
        if (len > rem) {
            break;
        }
        rem -= len;
        u8 *q = buf;
        while (len-- != 0) {
            *dst++ = *q++;
        }
        count++;
    }
    *dst = 0;
    return count;
}

extern "C" u32 sceCccUTF16toUTF8(u8 *dst, u32 dstSize, const u16 *src) {
    u8 buf[16];
    u8 *p;
    u32 count = 0;
    u32 rem = dstSize - 1;
    if (dstSize == 0) {
        return 0;
    }
    u32 ucs;
    while ((ucs = sceCccDecodeUTF16(&src)) != 0) {
        p = buf;
        func_000AC4CC(&p, ucs);
        u32 len = (u32)(p - buf);
        if (len > rem) {
            break;
        }
        rem -= len;
        u8 *q = buf;
        while (len-- != 0) {
            *dst++ = *q++;
        }
        count++;
    }
    *dst = 0;
    return count;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", sceCccUTF8toUTF16);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00091224);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000912FC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", sceCccSJIStoUTF16);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", sceCccUTF16toSJIS);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", sceCccUTF16toUTF8);
#endif

#if FW_VERSION < 201
struct O_000931D4;
struct AllocCB95E6C;
struct Wrap95C50;
extern "C" {
s32 func_000930C4(void **); s32 func_000930F8(void **); s32 func_0009312C(void **, int); s32 func_00093164(void **, int);
s32 func_0009319C(void **, int); s32 func_000931D4(O_000931D4 *, const char *); s32 func_00093280(void **); s32 func_000932B4(void **);
s32 func_000932E8(void **); s32 func_0009331C(void **); s32 func_00093388(void **); s32 func_000933BC(void **);
s32 func_000933F0(void **); s32 func_00093424(void **); s32 func_00093458(void **); s32 func_00093488(void **);
s32 func_000934BC(void **); s32 func_000934F0(void **); s32 func_00093524(void **); s32 func_00093554(void **);
s32 func_00093584(void **); s32 func_000935B4(void **); void func_00093604(int *, int, int, int, int);
s32 func_00093668(char *, int, int, int, int, int, int, int, int);
Wrap95C50 *func_00095C50(AllocCB95E6C *);
}

struct ImeCfg_B938 {
    void *(*alloc)(void *, u32);
    s32 w[10];
    void *f2C;
    void *f30;
    void *f34;
};

struct ImeCopy_B938 {
    s32 w[11];
};

struct ImeObj_B938 {
    void *fn[30];
    void *f78;
    ImeCopy_B938 f7C;
    s32 fA8;
    s32 fAC;
    s32 fB0;
};
#endif

#if FW_VERSION == 100
extern "C" ImeObj_B938 *scePaf_B9383A25(ImeCfg_B938 *cfg) {
    if (cfg == 0) {
        return 0;
    }
    ImeObj_B938 *obj = (ImeObj_B938 *)cfg->alloc(0, sizeof(ImeObj_B938));
    if (obj == 0) {
        return 0;
    }
    obj->f7C = *(ImeCopy_B938 *)cfg;
    obj->fA8 = 0;
    if (cfg->f2C != 0) {
        if (cfg->f30 != 0 || cfg->f34 != 0) {
            ((void (*)(void *, void *))sceCccSetCTable)(cfg->f30, cfg->f34);
            obj->fA8 = 1;
        }
    } else {
        if (cfg->f30 != 0 || cfg->f34 != 0) {
            ((void (*)(void *, void *))sceCccSetTable)(cfg->f30, cfg->f34);
            obj->fA8 = 1;
        }
    }
    ImeCopy_B938 tmp = *(ImeCopy_B938 *)cfg;
    obj->f78 = func_00095C50((AllocCB95E6C *)&tmp);
    obj->fn[0] = (void *)&func_000930C4;
    obj->fn[1] = (void *)&func_000930F8;
    obj->fn[3] = (void *)&func_0009312C;
    obj->fn[2] = (void *)&func_00093164;
    obj->fn[4] = (void *)&func_0009319C;
    obj->fn[5] = (void *)&func_000931D4;
    obj->fn[6] = (void *)&func_00093280;
    obj->fn[7] = (void *)&func_0009331C;
    obj->fn[8] = (void *)&func_000932B4;
    obj->fn[9] = (void *)&func_000932E8;
    obj->fn[10] = (void *)&func_00093388;
    obj->fn[11] = (void *)&func_000933BC;
    obj->fn[12] = (void *)&func_000933F0;
    obj->fn[13] = (void *)&func_00093424;
    obj->fn[14] = (void *)&func_00093458;
    obj->fn[15] = (void *)&func_00093488;
    obj->fn[16] = (void *)&func_000934BC;
    obj->fn[17] = (void *)&func_000934F0;
    obj->fn[18] = (void *)&func_00093524;
    obj->fn[19] = (void *)&func_00093554;
    obj->fn[20] = (void *)&func_00093584;
    obj->fn[21] = (void *)&func_000935B4;
    obj->fn[22] = (void *)&func_000935E4;
    obj->fn[23] = (void *)&func_00093604;
    obj->fn[24] = (void *)&func_0009362C;
    obj->fn[25] = (void *)&func_00093634;
    obj->fn[26] = (void *)&func_0009363C;
    obj->fn[27] = (void *)&func_00093668;
    obj->fn[28] = (void *)&func_0009369C;
    obj->fn[29] = (void *)&func_000936C8;
    obj->fAC = 0;
    return obj;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", scePaf_B9383A25);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000B17C8(s32 *arg0) {
    func_00095DE8(arg0[0x7C / 4]);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B17C8);
#endif
#endif

#if FW_VERSION == 100
s32 func_000AD390(struct Unk_func_000935E4_0 *arg0) {
    func_00095DE8(arg0->unk78);
    return 0;
}
#endif

#if FW_VERSION < 201
struct S_F93D4E1F { u8 pad[0x78 + PAF_P4_150]; struct Unk_func_00095D98_0 *f78; s32 f7C; void (*f80)(s32, S_F93D4E1F *); u8 pad2[0x24]; void *fA8; };
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 150
extern "C" s32 scePaf_F93D4E1F(S_F93D4E1F *obj, s32 a1, s32 a2, s32 a3) {
    if (obj->fA8 != 0) {
        sceCccSetCTable(0, 0);
        sceCccSetTable(0, 0);
    }
    if (obj->f78 != 0) {
        ((void (*)(struct Unk_func_00095D98_0 *, s32, s32, s32))func_00095D98)(obj->f78, a1, a2, a3);
    }
    obj->f80(0, obj);
    return 0;
}
#else
extern "C" s32 scePaf_F93D4E1F(S_F93D4E1F *self) {
    if (self->fA8 != 0) {
        sceCccSetCTable(0, 0);
        sceCccSetTable(0, 0);
    }
    if (self->f78 != 0) {
        func_00095D98(self->f78);
    }
    self->f80(0, self);
    return 0;
}
#endif
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", scePaf_F93D4E1F);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B1894);
#else
s32 func_000AD42C(void) {
    return 0;
}
#endif

s32 func_000930BC(void) {
    return 0;
}

#if FW_VERSION < 201
extern "C" s32 func_000930C4(void **p);

extern "C" s32 func_000930C4(void **p) {
    s16 buf[3];
    buf[0] = 0x1;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000930C4);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000930F8(void **p);

extern "C" s32 func_000930F8(void **p) {
    s16 buf[3];
    buf[0] = 0x1;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000930F8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0009312C(void **p, s32 a);

extern "C" s32 func_0009312C(void **p, s32 a) {
    s16 buf[3];
    buf[0] = (FW_VERSION >= 150) ? 0x14 : 0x13;
    buf[2] = a;
    buf[1] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009312C);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00093164(void **p, s32 a);

extern "C" s32 func_00093164(void **p, s32 a) {
    s16 buf[3];
    buf[0] = (FW_VERSION >= 150) ? 0x13 : 0x12;
    buf[2] = a;
    buf[1] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093164);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0009319C(void **p, s32 a);

extern "C" s32 func_0009319C(void **p, s32 a) {
    s16 buf[3];
    buf[0] = 3;
    buf[1] = a;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009319C);
#endif

#if FW_VERSION < 201
struct B_000931D4 { s16 a; s16 b; s16 c; char *p; };
struct O_000931D4 { char pad[0x78 + PAF_P4_150]; void *q; char *(*alloc)(int, int); };
extern "C" s32 func_000931D4(O_000931D4 *t, const char *s);

extern "C" s32 func_000931D4(O_000931D4 *t, const char *s) {
    if (!s) return 1;
    B_000931D4 b;
    u32 n = sce_paf_private_strlen(s);
    b.a = 4;
    b.b = 0;
    b.c = n;
    b.p = t->alloc(0, n + 1);
    if (!b.p) return 6;
    sce_paf_private_strncpy(b.p, s, n);
    b.p[n] = 0;
    ((s32(*)(void *,void *))func_00095E08)(t->q, &b);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000931D4);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00093280(void **p);

extern "C" s32 func_00093280(void **p) {
    s16 buf[3];
    buf[0] = 0x5;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093280);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000932B4(void **p);

extern "C" s32 func_000932B4(void **p) {
    s16 buf[3];
    buf[0] = (FW_VERSION >= 150) ? 0xF : 0xE;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000932B4);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000932E8(void **p);

extern "C" s32 func_000932E8(void **p) {
    s16 buf[3];
    buf[0] = (FW_VERSION >= 150) ? 0x10 : 0xF;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000932E8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_0009331C(void **p);

extern "C" s32 func_0009331C(void **p) {
    s16 buf[3];
    buf[0] = 0x7;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009331C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_000B1B30(void **p, s32 a);

extern "C" s32 func_000B1B30(void **p, s32 a) {
    s16 buf[3];
    buf[0] = 0x8;
    buf[2] = a;
    buf[1] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[0x7C / 4], buf);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B1B30);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093350);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00093388(void **p);

extern "C" s32 func_00093388(void **p) {
    s16 buf[3];
    buf[0] = (FW_VERSION >= 150) ? 0xD : 0xC;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093388);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000933BC(void **p);

extern "C" s32 func_000933BC(void **p) {
    s16 buf[3];
    buf[0] = (FW_VERSION >= 150) ? 0xE : 0xD;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000933BC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000933F0(void **p);

extern "C" s32 func_000933F0(void **p) {
    s16 buf[3];
    buf[0] = (FW_VERSION >= 150) ? 0x11 : 0x10;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000933F0);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00093424(void **p);

extern "C" s32 func_00093424(void **p) {
    s16 buf[3];
    buf[0] = (FW_VERSION >= 150) ? 0x12 : 0x11;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093424);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00093458(void **p);

extern "C" s32 func_00093458(void **p) {
    s16 buf[3];
    if (FW_VERSION >= 150) buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093458);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00093488(void **p);

extern "C" s32 func_00093488(void **p) {
    s16 buf[3];
    buf[0] = 0x6;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093488);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000934BC(void **p);

extern "C" s32 func_000934BC(void **p) {
    s16 buf[3];
    buf[0] = (FW_VERSION >= 150) ? 0xC : 0xB;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000934BC);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000934F0(void **p);

extern "C" s32 func_000934F0(void **p) {
    s16 buf[3];
    buf[0] = (FW_VERSION >= 150) ? 0xB : 0xA;
    buf[1] = 0;
    buf[2] = 0;
    ((s32(*)(void *,void *))func_00095E08)(p[(0x78 + PAF_P4_150) / 4], buf);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000934F0);
#endif

#if FW_VERSION < 201
#define W95E08(addr) \
    extern "C" s32 func_000##addr(void **arg0) { \
        s16 buf[3]; \
        if (FW_VERSION >= 150) buf[0] = 0; \
        buf[1] = 0; \
        buf[2] = 0; \
        ((s32(*)(void *,void *))func_00095E08)(arg0[(0x78 + PAF_P4_150) / 4], buf); \
        return 0; \
    }
W95E08(93524)
W95E08(93554)
W95E08(93584)
W95E08(935B4)
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093524);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093554);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093584);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000935B4);
#endif

#if FW_VERSION == 100
s32 func_000935E4(struct Unk_func_000935E4_0 *arg0) {
    func_00095DE8(arg0->unk78);
    return 0;
}
#else
s32 func_000935E4(struct Unk_func_000935E4_0 *arg0) {
    func_00095DE8(arg0->unk7C);
    return 0;
}
#endif

#if FW_VERSION < 201
struct V_00095E30;
extern "C" int func_00095E30(V_00095E30 **, int, int, int, int, int);
extern "C" void func_00093604(int *p, int a, int b, int c, int d);

extern "C" void func_00093604(int *p, int a, int b, int c, int d) {
    int t;
    ((void (*)(int, int, int, int *, int, int))func_00095E30)(p[(0x78 + PAF_P4_150) / 4], a, b, &t, c, d);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093604);
#endif

s32 func_0009362C(void) {
    return 1;
}

s32 func_00093634(void) {
    return 0;
}

#if FW_VERSION == 100
s32 func_0009363C(struct Unk_func_0009363C_0 *arg0) {
    struct PafImeUiOps *temp_a0;

    temp_a0 = *arg0->unk78;
    temp_a0->unkD84(temp_a0);
    return 0;
}
#else
s32 func_0009363C(struct Unk_func_0009363C_0 *arg0) {
    struct PafImeUiOps *temp_a0;

    temp_a0 = *arg0->unk7C;
    temp_a0->unkD88(temp_a0);
    return 0;
}
#endif

#if FW_VERSION < 201
struct Q_00093668 { char pad[0xD8C + (FW_VERSION >= 150 ? 8 : 0)]; int (*fn)(Q_00093668 *, int, int, int, int, int, int, int, int); };
extern "C" int func_00093668(char *o, int a, int b, int c, int d, int e, int g, int h, int i);
#endif

#if FW_VERSION < 200
extern "C" int func_00093668(char *o, int a, int b, int c, int d, int e, int g, int h, int i) { Q_00093668 *q = **(Q_00093668 ***)(o + 0x78 + PAF_P4_150); q->fn(q, a, b, c, d, e, g, h, i); return 0; }
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093668);
#endif

#if FW_VERSION == 100
s32 func_0009369C(struct Unk_func_0009369C_0 *arg0) {
    struct PafImeUiOps *temp_a0;

    temp_a0 = *arg0->unk78;
    temp_a0->unkD88(temp_a0);
    return 0;
}
#else
s32 func_0009369C(struct Unk_func_0009369C_0 *arg0) {
    struct PafImeUiOps *temp_a0;

    temp_a0 = *arg0->unk7C;
    temp_a0->unkD90(temp_a0);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000936C8(struct Unk_func_000936C8_0 *arg0) {
    struct PafImeUiOps *temp_a0;

    temp_a0 = *arg0->unk78;
    temp_a0->unkD90(temp_a0);
    return 0;
}
#else
s32 func_000936C8(struct Unk_func_000936C8_0 *arg0) {
    struct PafImeUiOps *temp_a0;

    temp_a0 = *arg0->unk7C;
    temp_a0->unkD98(temp_a0);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" void scePaf_60CBB63F(const u16 *src, u16 *dst) {
    u32 c;
    if (src == 0 || dst == 0) return;
    while ((c = *src++) != 0) {
        if ((u16) (c - 0x21) < 0x5E) {
            *dst++ = c - 0x120;
        } else {
            *dst++ = c;
        }
    }
    *dst = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", scePaf_60CBB63F);
#endif

void func_000ADA78(u8 *s, u16 *d) {
    if (s == 0 || d == 0) return;
    while (*s) { *d = *s; s++; d++; }
    *d = 0;
}

#if FW_VERSION < 201
extern "C" void scePaf_D6CDB3BB(const u8 *src, u16 *dst, s32 maxLen) {
    if (src == 0 || dst == 0 || maxLen == 0) return;
    while (src[0] != 0 || ((const s8 *) src)[1] != 0) {
        if (--maxLen <= 0) break;
        u32 lo = src[0];
        u32 hi = src[1];
        *dst++ = (hi << 8) | lo;
        src += 2;
    }
    *dst = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", scePaf_D6CDB3BB);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00093810(const u8 *src, u8 *dst, u8 repl) {
    s32 count = 0;
    if (src == 0) {
        return 0;
    }
    while (*src != 0) {
        union {
            u8 u;
            s8 s;
        } c;
        c.u = *src;
        if (c.u < 0x20) {
            if (dst != 0) {
                *dst++ = c.u;
            }
            src++;
            count++;
        } else if (c.s >= 0) {
            if (dst != 0) {
                *dst++ = c.u;
            }
            src++;
            count++;
        } else if (c.u < 0xA0) {
            if (dst != 0) {
                *dst++ = repl;
            }
            src++;
            count++;
        } else {
            if (dst != 0) {
                u16 w = (c.u < 0xDF) ? (u16)(c.u + 0xF5A0) : (u16)(c.u + 0xF5A1);
                dst[0] = (u8)(w >> 8);
                dst[1] = (u8)w;
                dst += 2;
            }
            src++;
            count += 2;
        }
    }
    if (dst != 0) {
        *dst = 0;
    }
    return count + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093810);
#endif

#if FW_VERSION < 201
extern "C" s32 func_000ADC08(const u8 *src, u8 *dst, u8 repl) {
    s32 count = 0;
    if (src == 0) {
        return 0;
    }
    while (*src != 0) {
        union {
            u8 u;
            s8 s;
        } c;
        c.u = *src;
        if (c.u < 0x20) {
            if (dst != 0) {
                *dst++ = c.u;
            }
            src++;
            count++;
        } else if (c.s >= 0) {
            if (dst != 0) {
                *dst++ = c.u;
            }
            src++;
            count++;
        } else if (c.u < 0xA0) {
            if (dst != 0) {
                *dst++ = repl;
            }
            src++;
            count++;
        } else {
            if (dst != 0) {
                u16 w;
                if (c.u == 0xA0) {
                    w = 0xF840;
                } else if (c.u < 0xFD) {
                    w = (u16)(c.u + 0xF800);
                } else {
                    w = (u16)(c.u + 0xF843);
                }
                dst[0] = (u8)(w >> 8);
                dst[1] = (u8)w;
                dst += 2;
            }
            src++;
            count += 2;
        }
    }
    if (dst != 0) {
        *dst = 0;
    }
    return count + 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000ADC08);
#endif

#if FW_VERSION < 201
extern "C" int func_000939B8(u8 *str, int maxBytes) {
    s32 len = 0;
    s32 rem = maxBytes;
    if (str == 0) {
        return 0;
    }
    u32 b = *str;
    if (b != 0) for (;;) {
        s32 lead = (((u8)b >= 0x81 && (u8)b <= 0x9F) || ((u8)b >= 0xE0 && (u8)b <= 0xEF));
        if (maxBytes > 0) {
            rem--;
            if (rem < 0) {
                return len;
            }
        }
        if (lead) {
            u8 c2;
            str++;
            c2 = *str;
            if (c2 == 0) {
                return len;
            }
            if (c2 < 0x40 || c2 > 0xFC || c2 == 0x7F) {
                return len;
            }
            if (maxBytes > 0) {
                rem--;
                if (rem < 0) {
                    return len;
                }
            }
        }
        str++;
        len++;
        if (*str == 0) {
            break;
        }
        b = *str;
    }
    return len;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000939B8);
#endif

#if FW_VERSION < 201
extern "C" s32 func_00093A74(u8 *s) {
    while (*s != 0) {
        u8 c = *s;
        if ((u8) (c + 0x7F) < 0x1F || (u8) (c + 0x20) < 0x10) {
            s++;
            if (*s == 0) {
                *s = 0;
                return 1;
            }
            s++;
        } else {
            s++;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093A74);
#endif

s32 func_00093AD4(s32 arg0) {
    return (u32) ((arg0 + 0x7F) & 0xFF) < 0x6FU;
}

s32 func_00093AE4(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    return ((u32) ((temp_a0 - 0x40) & 0xFF) < 0xBDU) & (temp_a0 != 0x7F);
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009246C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", scePaf_54AB18DD);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092680);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009269C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000926B8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000926D4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000926F0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009270C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092728);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009273C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092748);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092754);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092768);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000927D4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092810);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092858);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000928BC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000928FC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092928);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092A00);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092ACC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092BA4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092C7C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092CA0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092CC4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092CD8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092D04);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092D30);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092D5C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092D88);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092DB0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092DD4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092DF8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092E0C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092E38);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092E64);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092E90);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092EBC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092EE4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092F08);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00092FBC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000930A0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093154);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093240);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000932F8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093348);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093B04);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB154);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB168);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB170);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", scePaf_54AB18DD);

void func_00093DD4(void) {
    sceCccSetTable();
}

void func_00093DF0(void) {
    sceCccSetCTable();
}

void func_00093E0C(s32 arg0) {
    func_00091D08(arg0);
}

void func_00093E28(s32 arg0) {
    func_00092328(arg0 & 0xFFFF);
}

void func_00093E44(s32 arg0) {
    func_00093F58(arg0 & 0xFFFF);
}

void func_00093E60(s32 arg0) {
    func_00094E64(arg0 & 0xFFFF);
}

void func_00093E7C(s32 arg0) {
    func_000946B8(arg0 & 0xFFFF);
}

void func_00093E98(s32 arg0) {
    func_0009282C(arg0 & 0xFFFF);
}

void func_00093EB4(s32 arg0) {
    func_000943A8(arg0 & 0xFFFF);
}

void func_00093ED0(s32 arg0) {
    func_00095308(arg0 & 0xFFFF);
}

void func_00093EEC(s32 arg0) {
    func_00094B44(arg0 & 0xFFFF);
}

void func_00093F08(s32 arg0, s32 arg1) {
    D_000E214C = arg0;
    D_000E2148 = arg1;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093F1C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093F58);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00093FC4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094040);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000940B8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094174);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009424C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000942EC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000943A8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000943B8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094434);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000944AC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009455C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094594);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094640);

void func_00094668(s32 arg0, s32 arg1) {
    D_000E2158 = arg0;
    D_000E2154 = arg1;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009467C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000946B8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094720);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000947C4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094854);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094910);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000949E8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094A88);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094B44);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094B54);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094BD0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094C44);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094CF4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094D2C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094DDC);

void func_00094E14(s32 arg0, s32 arg1) {
    D_000E2164 = arg0;
    D_000E2160 = arg1;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094E28);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094E64);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094EE4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00094F88);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095018);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000950D4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000951AC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009524C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095308);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095318);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095394);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095418);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000954C8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095500);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000955B0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000955E8);

void func_0009560C(s32 arg0, M2C_UNK arg1) {
    func_000955E8(0xD, arg0, arg1);
}

s32 func_00095630(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000E216C.unk9C;
    D_000E216C.unk9C = arg0;
    return temp_v0;
}

void func_00095644(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_000957DC(0xD, arg0, arg1, arg2);
}

void func_00095670(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_00095890(0xD, arg0, arg1, arg2);
}

void func_0009569C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_00095974(0xD, arg0, arg1, arg2);
}

void func_000956C8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_00095A28(0xD, arg0, arg1, arg2);
}

void func_000956F4(s32 arg0, s32 arg1) {
    func_000955E8(0xE, arg0, arg1);
}

s32 func_00095718(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000E216C.unkA8;
    D_000E216C.unkA8 = arg0;
    return temp_v0;
}

void func_0009572C(s32 arg0, s32 arg1, s32 arg2) {
    func_000957DC(0xE, arg0, arg1, arg2);
}

void func_00095758(s32 arg0, s32 arg1, s32 arg2) {
    func_00095890(0xE, arg0, arg1, arg2);
}

void func_00095784(s32 arg0, s32 arg1, s32 arg2) {
    func_00095974(0xE, arg0, arg1, arg2);
}

void func_000957B0(s32 arg0, s32 arg1, s32 arg2) {
    func_00095A28(0xE, arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000957DC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095890);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095974);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095A28);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095B14);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095BCC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095C1C);
#endif

#if FW_VERSION < 201
struct AllocCB95E6C {
    void *(*alloc)(void *, s32);
    void (*free)(void *, void *);
    s32 rest[9];
};

struct Obj95E6C;
extern "C" Obj95E6C *func_00095E6C(AllocCB95E6C *cb);

struct Wrap95C50 {
    Obj95E6C *inner;
    AllocCB95E6C cb;
};
#endif

#if FW_VERSION == 100
extern "C" Wrap95C50 *func_00095C50(AllocCB95E6C *cb) {
    if (cb == 0) return 0;
    Wrap95C50 *w = (Wrap95C50 *)cb->alloc(0, 0x30);
    if (w == 0) return 0;
    w->cb = *cb;
    AllocCB95E6C copy = *cb;
    w->inner = func_00095E6C(&copy);
    if (w->inner == 0) {
        w->cb.free(0, w);
        return 0;
    }
    return w;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095C50);
#endif

s32 func_00095D98(struct Unk_func_00095D98_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0;
    if (temp_v0 == 0) {

    } else {
        func_00095F78(temp_v0);
    }
    arg0->unk8(0, arg0);
    return 0;
}

#if FW_VERSION < 201
extern "C" s32 func_00095FD4(u8 *);

extern "C" s32 func_00095DE8(void **p) { func_00095FD4((u8 *)p[0]); return 0; }
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095DE8);
#endif

s32 func_00095E08(void **arg0) {
    struct Unk_func_00095E08_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    temp_a0->unkF8(temp_a0);
    return 0;
}

#if FW_VERSION < 201
struct V_00095E30 { char pad[0xD9C + (FW_VERSION >= 150 ? 8 : 0)]; int (*fn)(V_00095E30 *, int, int, int, int); };
#endif

#if FW_VERSION < 200
extern "C" int func_00095E30(V_00095E30 **o, int a, int b, int c, int d, int e) { V_00095E30 *q = *o; q->fn(q, a, b, d, e); return 0; }
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095E30);
#endif

s32 func_00095E5C(void) {
    return 0;
}

s32 func_00095E64(void) {
    return 0;
}

#if FW_VERSION == 100
s32 func_000AE01C(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" s32 func_000AE420(void *, void *);

struct Obj95E6C {
    u8 pad0[0xCC];
    AllocCB95E6C cb;
    void *fnF8;
    void *fnFC;
    u8 unk100[0x610];
    u8 unk710[0x61C];
    s32 unkD2C;
    s32 unkD30;
    s32 unkD34;
    void (*fnD38)(Obj95E6C *);
    u8 padD3C[0x80];
    s32 unkDBC;
};
#endif

#if FW_VERSION == 100
extern "C" Obj95E6C *func_00095E6C(AllocCB95E6C *cb) {
    Obj95E6C *obj = (Obj95E6C *)cb->alloc(0, 0xDC0);
    if (obj == 0) return 0;
    obj->cb = *cb;
    obj->fnF8 = (void *)func_00096160;
    obj->fnFC = (void *)func_00096180;
    ((void (*)(void *, s32))func_00096188)(obj->unk100, 0);
    ((void (*)(void *, s32))func_00096188)(obj->unk710, 0);
    func_000AE420(obj, &obj->unkD2C);
    obj->unkDBC = 0;
    if (obj->unkD2C != 0) {
        obj->unkDBC = 1;
    }
    obj->fnD38(obj);
    return obj;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095E6C);
#endif

#if FW_VERSION < 201
struct O_95F78 { char pad0[0xD0]; void (*fD0)(O_95F78 *, O_95F78 *); char pad1[0xD3C - 0xD4]; void (*fD3C)(); 
    s32 Fn_00095F78();
};

s32 O_95F78::Fn_00095F78() {
    this->fD3C();
    ((s32(*)(void *))func_000961A4)((char *)this + 0x100);
    ((s32(*)(void *))func_000961A4)((char *)this + 0x710);
    this->fD0(this, this);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095F78);
#endif

s32 func_00095FC4(void) {
    return 0;
}

s32 func_00095FCC(void) {
    return 0;
}

#if FW_VERSION < 201
struct X95FD4Ev { u16 type; u16 s; s32 a; s32 b; };
extern "C" s32 func_0009621C(s32 *, s32 *);

struct EvQueue_95FD4 {
    u8 pad0[0xD0];
    void (*cbD0)(s32, s32);
    u8 padD4[0x2C];
    s32 queue100;
    u8 pad104[0xC3C];
    void (*cbD40)(EvQueue_95FD4 *);
    void (*cbD44)(EvQueue_95FD4 *);
    void (*cbD48)(EvQueue_95FD4 *);
    void (*cbD4C)(EvQueue_95FD4 *, u32);
    void (*cbD50)(EvQueue_95FD4 *, s32);
    void (*cbD54)(EvQueue_95FD4 *);
    void (*cbD58)(EvQueue_95FD4 *);
    void (*cbD5C)(EvQueue_95FD4 *);
    void (*cbD60)(EvQueue_95FD4 *);
    void (*cbD64)(EvQueue_95FD4 *);
    void (*cbD68)(EvQueue_95FD4 *);
    void (*cbD6C)(EvQueue_95FD4 *);
    void (*cbD70)(EvQueue_95FD4 *);
    void (*cbD74)(EvQueue_95FD4 *);
    void (*cbD78)(EvQueue_95FD4 *);
    void (*cbD7C)(EvQueue_95FD4 *);
    void (*cbD80)(EvQueue_95FD4 *);
    void (*cbD84)(EvQueue_95FD4 *);
    u8 padD88[0x4];
    void (*cbD8C)(EvQueue_95FD4 *, u32);
    u8 padD90[0x4];
    void (*cbD94)(EvQueue_95FD4 *);
    void (*cbD98)(EvQueue_95FD4 *);
    void (*cbD9C)(EvQueue_95FD4 *);
    void (*cbDA0)(EvQueue_95FD4 *);
    s32 Process();
};
#endif

#if FW_VERSION == 100
s32 EvQueue_95FD4::Process() {
    s32 i, r;
    X95FD4Ev raw, ev;
    for (i = 0; i < 100; i++) {
        r = func_0009621C(&this->queue100, (s32 *)&raw);
        if (r != 0) break;
        ev = raw;
        switch (ev.type) {
        case 0:
            break;
        case 1:
            this->cbD40(this);
            break;
        case 2:
            this->cbD44(this);
            break;
        case 3:
            this->cbD4C(this, ev.s);
            break;
        case 4:
            this->cbD50(this, ev.b);
            this->cbD0(0, ev.b);
            ev.b = 0;
            break;
        case 5:
            this->cbD54(this);
            break;
        case 6:
            this->cbD58(this);
            break;
        case 7:
            break;
        case 8:
            this->cbD64(this);
            break;
        case 9:
            this->cbD68(this);
            break;
        case 10:
            this->cbD94(this);
            break;
        case 11:
            this->cbD98(this);
            break;
        case 12:
            this->cbD6C(this);
            break;
        case 13:
            this->cbD70(this);
            break;
        case 14:
            this->cbD5C(this);
            break;
        case 15:
            break;
        case 16:
            this->cbD7C(this);
            break;
        case 17:
            this->cbD80(this);
            break;
        case 18:
            this->cbD74(this);
            break;
        case 19:
            this->cbD78(this);
            break;
        }
    }
    this->cbD48(this);
    return r;
}
#elif FW_VERSION < 200
s32 EvQueue_95FD4::Process() {
    s32 i, r;
    X95FD4Ev raw, ev;
    for (i = 0; i < 100; i++) {
        r = func_0009621C(&this->queue100, (s32 *)&raw);
        if (r != 0) break;
        ev = raw;
        switch (ev.type) {
        case 0:
            break;
        case 1:
            this->cbD40(this);
            break;
        case 2:
            this->cbD44(this);
            break;
        case 3:
            this->cbD4C(this, ev.s);
            break;
        case 4:
            this->cbD50(this, ev.b);
            this->cbD0(0, ev.b);
            ev.b = 0;
            break;
        case 5:
            this->cbD54(this);
            break;
        case 6:
            this->cbD58(this);
            break;
        case 7:
            this->cbD68(this);
            break;
        case 8:
            this->cbD8C(this, (u16)ev.a);
            break;
        case 9:
            this->cbD64(this);
            break;
        case 10:
            this->cbD6C(this);
            break;
        case 11:
            this->cbD9C(this);
            break;
        case 12:
            this->cbDA0(this);
            break;
        case 13:
            this->cbD70(this);
            break;
        case 14:
            this->cbD74(this);
            break;
        case 15:
            this->cbD5C(this);
            break;
        case 16:
            this->cbD60(this);
            break;
        case 17:
            this->cbD80(this);
            break;
        case 18:
            this->cbD84(this);
            break;
        case 19:
            this->cbD78(this);
            break;
        case 20:
            this->cbD7C(this);
            break;
        }
    }
    this->cbD48(this);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00095FD4);
#endif

s32 func_00096160(s32 arg0, s32 arg1) {
    func_000961AC((s32 *) (arg0 + 0x100), (s32 *) arg1);
    return 0;
}

s32 func_00096180(void) {
    return 0;
}

s32 func_00096188(struct Unk_func_00096188_0 *arg0) {
    arg0->unk60C = 0x80;
    arg0->unk604 = 0;
    arg0->unk600 = 0;
    arg0->unk608 = 0;
    return 0;
}

s32 func_000961A4(void) {
    return 0;
}

#if FW_VERSION < 201
struct EvQueue_961AC {
    s32 buf[0x180];
    s32 head;
    s32 tail;
    s32 cnt;
    s32 cap;
    s32 Push(s32 *src);
    s32 Pop(s32 *out);
};

s32 EvQueue_961AC::Push(s32 *src) {
    s32 c = cnt;
    s32 cp = cap;
    s32 r = 2;
    if (c != cp) {
        s32 h = head;
        s32 *d = (s32 *)(h * 12 + (s32)buf);
        r = 0;
        d[0] = src[0];
        d[1] = src[1];
        d[2] = src[2];
        s32 m = (h + 1) % cp;
        cnt = c + 1;
        head = m;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000961AC);
#endif

#if FW_VERSION < 201
s32 EvQueue_961AC::Pop(s32 *out) {
    s32 c = cnt;
    s32 r = 3;
    if (c != 0) {
        s32 h = tail;
        s32 cp = cap;
        r = 0;
        s32 *d = (s32 *)(h * 12 + (s32)buf);
        out[0] = d[0];
        out[1] = d[1];
        out[2] = d[2];
        s32 m = (h + 1) % cp;
        cnt = c - 1;
        tail = m;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009621C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B2920);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B2AA4);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 func_000B2B88(struct PafImeEngine *eng, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    func_000B3804((s32) eng, arg1, arg2, arg3);
    temp_v0 = (s32) eng->ime;
    if (temp_v0 != 0) {
        eng->free_fn((s32) eng, temp_v0);
        eng->ime = NULL;
        eng->unkDC0 = 0;
    }
    D_000E2220 = (((s32) D_000E2220 ^ (s32) eng) == 0) ? NULL : D_000E2220;
    return 0;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B2B88);
#endif

#if FW_VERSION == 100
s32 func_000AE410(struct PafImeEngine *arg0) {
    return arg0->unk608;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009628C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00096410);

s32 func_000964F0(struct PafImeEngine *eng, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    func_0009716C((s32) eng, arg1, arg2, arg3);
    temp_v0 = (s32) eng->ime;
    if (temp_v0 != 0) {
        eng->free_fn((s32) eng, temp_v0);
        eng->ime = NULL;
        eng->unkDC0 = 0;
    }
    D_000E2220 = (((s32) D_000E2220 ^ (s32) eng) == 0) ? NULL : D_000E2220;
    return 0;
}
#endif

s32 func_00096554(void) {
    return 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000B2BF4(struct PafImeEngine *eng) {
    struct PafImeCtx *temp_s0;

    temp_s0 = eng->ime;
    temp_s0->unk2C = 0;
    temp_s0->unk00 = 0;
    temp_s0->unk02 = 0;
    temp_s0->unk04 = 0;
    temp_s0->unk06 = 0;
    temp_s0->unk08 = 0;
    temp_s0->unk28 = 0;
    temp_s0->unk30 = 0;
    temp_s0->unk32 = 0;
    temp_s0->unk34 = 0;
    temp_s0->unk36 = 0;
    temp_s0->unk38 = 0;
    temp_s0->unk3A = 0;
    temp_s0->unk3C = 0;
    temp_s0->unk3E = 0;
    temp_s0->unk40 = 0;
    temp_s0->unk42 = 0;
    *temp_s0->unk1C = 0;
    *temp_s0->unk0C = 0;
    *temp_s0->unk24 = 0;
    func_000972A8((s32) temp_s0, 0x108, 0, 0, (s32) ((u8 *) eng->ime + 0x3C4));
    func_000972A8((s32) temp_s0, 0x1A, 0, 0, (s32) ((u8 *) eng->ime + 0x3C4));
    return 0;
}

s32 func_000B2CB8(struct PafImeEngine *arg0, s16 arg1) {
    s32 temp_a0;

    temp_a0 = (s32) arg0->ime;
    func_000972A8(temp_a0, 0x109, 0x111, (s32) arg1, temp_a0 + 0x3C4);
    return 0;
}
#endif

#if FW_VERSION < 201
extern "C" {
void func_000AE670();
void func_000AEB68();
void func_000AEBE0();
void func_00096C4C();
void func_00096E18();
extern "C" s32 func_000AE58C(void *);
void func_0009674C();
void func_000AE6DC();
}

struct Ops_AE420;
struct Ctx_AE420 {
    u8 pad[0xDB4];
    s32 fDB4;
    s32 fDB8;

    s32 Fn_000AE420(struct Ops_AE420 *ops);
};

struct Ops_AE420 {
    s32 f00;
    void *f04;
    void *f08;
    void *f0C;
    void *f10;
    void *f14;
    void *f18;
    void *f1C;
    void *f20;
    void *f24;
    void *f28;
    void *f2C;
    void *f30;
    void *f34;
    void *f38;
    void *f3C;
    void *f40;
    void *f44;
    void *f48;
    void *f4C;
    void *f50;
    void *f54;
    void *f58;
    void *f5C;
    void *f60;
    void *f64;
    void *f68;
    void *f6C;
    void *f70;
    void *f74;
    void *f78;
    void *f7C;
    void *f80;
    void *f84;
};
#endif

#if FW_VERSION == 100
s32 Ctx_AE420::Fn_000AE420(struct Ops_AE420 *ops) {
    ops->f0C = (void *)func_000AE58C;
    ops->f10 = (void *)func_000AE670;
    ops->f1C = (void *)func_00096654;
    ops->f20 = (void *)func_000AE7C0;
    ops->f24 = (void *)func_000AE7F4;
    ops->f28 = (void *)func_0009665C;
    ops->f2C = (void *)func_000966A4;
    ops->f30 = (void *)func_000966EC;
    ops->f34 = (void *)func_0009671C;
    ops->f38 = (void *)func_00096888;
    ops->f3C = (void *)func_00096890;
    ops->f40 = (void *)func_00096898;
    ops->f44 = (void *)func_000968A0;
    ops->f48 = (void *)func_000968B0;
    ops->f4C = (void *)func_000968E0;
    ops->f50 = (void *)func_00096910;
    ops->f54 = (void *)func_00096940;
    ops->f58 = (void *)func_000AEB68;
    ops->f5C = (void *)func_000AEBE0;
    ops->f60 = (void *)func_00096C4C;
    ops->f64 = (void *)func_00096E18;
    ops->f68 = (void *)func_00096970;
    ops->f6C = (void *)func_000969A0;
    ops->f04 = 0;
    ops->f08 = 0;
    ops->f78 = 0;
    ops->f7C = 0;
    ops->f80 = 0;
    ops->f84 = 0;
    ops->f14 = (void *)func_000AE6DC;
    ops->f18 = (void *)func_000AE6DC;
    ops->f70 = (void *)func_0009674C;
    ops->f74 = (void *)func_00096834;
    ops->f00 = 1;
    this->fDB4 = 0;
    this->fDB8 = 0;
    return 0;
}
#endif

#if FW_VERSION < 201
union PtrS16_AE58C { u8 *p; s16 h; };
struct Buf_AE58C {
    s16 f00[5];
    s16 f0A;
    PtrS16_AE58C f0C;
    s16 f10;
    s16 pad12;
    PtrS16_AE58C f14;
    s16 f18;
    s16 pad1A;
    u8 *f1C;
    s16 f20;
    s16 pad22;
    PtrS16_AE58C f24;
    s16 f28;
    s16 pad2A;
    Buf_AE58C *f2C;
    s16 f30[9];
    s16 f42;
};
struct Ctx_AE58C {
    u8 pad00[0xCC];
    void *(*alloc)(void *, s32);
    u8 padD0[0xCE4];
    Buf_AE58C *fDB4;
    s32 fDB8;

    s32 Fn_000AE58C();
};
extern "C" void func_000AEFEC(void *);
#endif

#if FW_VERSION == 100
s32 Ctx_AE58C::Fn_000AE58C() {
    Buf_AE58C *p;
    if (D_000E2220 == 0) {
        D_000E2220 = (struct Unk_D_000E2220 *)this;
    }
    p = (Buf_AE58C *)this->alloc(this, 0x3C8);
    this->fDB4 = p;
    if (p != 0) goto ok;
    this->fDB8 = 0;
    return 1;
ok:
    p->f2C = 0;
    this->fDB8 = 0x3C8;
    s16 *q = (s16 *)this->fDB4;
    p->f1C = (u8 *)p + 0x44;
    p->f0C.p = (u8 *)p + 0x144;
    p->f14.p = (u8 *)p + 0x2C4;
    p->f24.p = (u8 *)p + 0x244;
    q[0x42 / 2] = 0;
    p->f0A = 0;
    p->f10 = 0;
    p->f20 = 0;
    p->f00[0] = 0;
    p->f00[1] = 0;
    p->f00[2] = 0;
    p->f00[3] = 0;
    p->f00[4] = 0;
    p->f28 = 0;
    p->f18 = 0;
    q[0x32 / 2] = 0;
    q[0x34 / 2] = 0;
    q[0x36 / 2] = 0;
    q[0x38 / 2] = 0;
    q[0x3A / 2] = 0;
    q[0x3C / 2] = 0;
    q[0x3E / 2] = 0;
    q[0x40 / 2] = 0;
    q[0x30 / 2] = 0;
    func_000AEFEC(this);
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_0009655C(struct Unk_func_0009655C_0 *arg0) {
    struct PafImeCtx *temp_s0;

    temp_s0 = arg0->unkDBC;
    temp_s0->unk2C = 0;
    temp_s0->unk00 = 0;
    temp_s0->unk02 = 0;
    temp_s0->unk04 = 0;
    temp_s0->unk06 = 0;
    temp_s0->unk08 = 0;
    temp_s0->unk28 = 0;
    temp_s0->unk30 = 0;
    temp_s0->unk32 = 0;
    temp_s0->unk34 = 0;
    temp_s0->unk36 = 0;
    temp_s0->unk38 = 0;
    temp_s0->unk3A = 0;
    temp_s0->unk3C = 0;
    temp_s0->unk3E = 0;
    temp_s0->unk40 = 0;
    temp_s0->unk42 = 0;
    *temp_s0->unk1C = 0;
    *temp_s0->unk0C = 0;
    *temp_s0->unk24 = 0;
    func_000972A8((s32) temp_s0, 0x108, 0, 0, (s32) ((u8 *) arg0->unkDBC + 0x3C4));
    func_000972A8((s32) temp_s0, 0x1A, 0, 0, (s32) ((u8 *) arg0->unkDBC + 0x3C4));
    return 0;
}

s32 func_00096620(struct Unk_func_00096620_0 *arg0, s16 arg1) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_000972A8(temp_a0, 0x109, 0x111, (s32) arg1, temp_a0 + 0x3C4);
    return 0;
}
#endif

#if FW_VERSION >= 150
s32 func_00096654(void) {
    return 0;
}

s32 func_0009665C(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_000972A8(temp_a0, 0x109, 0x104, 0, temp_a0 + 0x3C4);
    return ((struct PafImeCtx *) arg0->unkDBC)->unk3A != 7;
}

s32 func_000966A4(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_000972A8(temp_a0, 0x109, 0x109, 0, temp_a0 + 0x3C4);
    return ((struct PafImeCtx *) arg0->unkDBC)->unk3A != 1;
}

s32 func_000966EC(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_000972A8(temp_a0, 0x109, 0x106, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_0009671C(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_000972A8(temp_a0, 0x109, 0x107, 0, temp_a0 + 0x3C4);
    return 0;
}

#if FW_VERSION >= 150 && FW_VERSION < 200
struct AtokState_150 {
    u16 f0, f2, f4, f6, f8;
    s16 len1;
    u8 *ptrC;
    u8 pad10[8];
    s16 len2;
    u16 pad1A;
    u8 *ptr1C;
    u32 pad20;
    u8 *ptr24;
    u16 f28;
    u16 pad2A;
    u32 f2C;
    s16 f30, f32, f34, f36, f38, f3A, f3C, f3E, f40, f42;
};
struct AtokEngine_150 {
    u8 pad0[0xDBC];
    AtokState_150 *st;
    s32 GetCompStr(char *out, s32 outSize, s32 *outPos, s32 *outLen);
    s32 GetConvStr(s32 buf1Size, char *outBuf1, s32 *outLen1, s32 buf2Size, char *outBuf2, s32 *outLen2, s32 *out36, s32 *out34);
    s32 GetCursor(s32 *o1, s32 *o2);
};

s32 AtokEngine_150::GetCompStr(char *out, s32 outSize, s32 *outPos, s32 *outLen) {
    if (out != 0) {
        AtokState_150 *st = this->st;
        s32 n = outSize - 1;
        if (n > st->len2) n = st->len2;
        sce_paf_private_memcpy(out, st->ptr1C, n);
        out[n] = 0;
        if (n < this->st->len2) {
            func_00093A74((u8 *) out);
        }
    }
    AtokState_150 *st = this->st;
    s32 len = st->f32;
    s32 pos = st->f30;
    if (len > 0) {
        len = func_000939B8((u8 *) (st->ptr1C + pos), len);
    }
    if (pos > 0) {
        pos = func_000939B8((u8 *) this->st->ptr1C, pos);
    }
    if (outPos != 0) *outPos = pos;
    if (outLen != 0) *outLen = len;
    return 0;
}
struct I_EB8_150 { char pad0[0x18]; s16 len; char pad1[2]; void *buf; };
struct O_96834 { char pad[0xDBC]; I_EB8_150 *p; };
extern "C" s32 func_00096834(O_96834 *t, char *dst, s32 max) {
    I_EB8_150 *i = t->p;
    s32 n = __builtin_allegrex_min(max - 1, i->len);
    sce_paf_private_memcpy(dst, i->buf, n);
    dst[n] = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009674C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00096834);
#endif

s32 func_00096888(void) {
    return 0;
}

s32 func_00096890(void) {
    return 0;
}

s32 func_00096898(void) {
    return 0;
}

s32 func_000968A0(void) {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000B2F40(s32 arg0, s16 arg1, s32 arg2) {
    return 0;
}
#endif

#if FW_VERSION == 282
s32 func_000968A8(void) {
    return 0;
}
#endif

#if FW_VERSION >= 150
s32 func_000968B0(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_000972A8(temp_a0, 0x109, 0x100, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_000968E0(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_000972A8(temp_a0, 0x109, 0x101, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00096910(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_000972A8(temp_a0, 0x109, 0x10B, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00096940(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_000972A8(temp_a0, 0x109, 0x10C, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_00096970(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_000972A8(temp_a0, 0x109, 0x104, 0, temp_a0 + 0x3C4);
    return 0;
}

s32 func_000969A0(struct PafJpegDecObj *arg0) {
    s32 temp_a0;

    temp_a0 = arg0->unkDBC;
    func_000972A8(temp_a0, 0x109, 0x105, 0, temp_a0 + 0x3C4);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3068);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B310C);

#if FW_VERSION < 200
extern "C" {
void func_000CF24C(u8 *);
extern u8 D_0010116C[];
extern u8 D_000F5CA8[];
extern u32 D_000DB408[];
void func_000B6BE4(s16);
s32 func_000B3EF0(u8 *, u8 *);
void func_000C56F0(void);
void func_000C622C(void);
void func_000B6274(s32);
void func_000C6AF0(void);
s32 func_000B54A0(s32, s32);
void func_000BBB74(void);
void func_000BBD90(void);
void func_000BBC44(void);
void func_000C5880(void);
s32 func_000C683C(void);
extern u16 D_000DE8B8[];
extern u16 D_000DE8C0[];
extern u16 D_000DEB90[];
s32 func_000BE48C(s16);
void func_000C3204(void);
void func_000C1D08(s32);
void func_000C2310(void);
void func_000A9C20(void);
void func_000AA284(void);
void func_000C685C(void);
void func_000B9628(void);
void func_000BA188(void);
void func_000D122C(void);
s32 func_000B8720(void);
void func_000B6840(void);
void func_000C9C54(void);
void func_000C729C(u16);
}
extern "C" s32 func_000B329C(s32 a0, s32 a1) {
    if (a1 < 0) {
        return 1;
    }
    if (a1 < 5) {
        func_000CF24C(&D_0010116C[a1 * 0x64]);
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B329C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000969D0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00096A74);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00096C04);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
s32 AtokEngine_150::GetConvStr(s32 buf1Size, char *outBuf1, s32 *outLen1, s32 buf2Size, char *outBuf2, s32 *outLen2, s32 *out36, s32 *out34) {
    AtokState_150 *st = this->st;
    if (out36 != 0) {
        if (st->f3A == 7) {
            *out36 = st->f36;
        } else {
            *out36 = 0;
        }
    }
    if (out34 != 0) {
        if (st->f3A == 7) {
            *out34 = st->f34;
        } else {
            *out34 = 0;
        }
    }
    s32 len1 = st->len1;
    if (outLen1 != 0) {
        if (len1 != 0) {
            *outLen1 = func_000939B8(st->ptrC, len1);
        } else {
            *outLen1 = 0;
        }
    }
    if (outBuf1 != 0) {
        if (buf1Size < len1) {
            len1 = buf1Size - 1;
            if (outLen1 != 0) {
                if (len1 != 0) {
                    *outLen1 = func_000939B8(st->ptrC, len1);
                } else {
                    *outLen1 = 0;
                }
            }
        }
        sce_paf_private_strncpy(outBuf1, (char *) st->ptrC, len1);
        outBuf1[len1] = 0;
    }
    s32 len2 = st->len2;
    if (outLen2 != 0) {
        if (len2 != 0) {
            *outLen2 = func_000939B8(st->ptr1C, len2);
        } else {
            *outLen2 = 0;
        }
    }
    if (outBuf2 != 0) {
        if (buf2Size < len2) {
            len2 = buf2Size - 1;
            if (outLen2 != 0) {
                if (len2 != 0) {
                    *outLen2 = func_000939B8(st->ptr1C, len2);
                } else {
                    *outLen2 = 0;
                }
            }
        }
        sce_paf_private_strncpy(outBuf2, (char *) st->ptr1C, len2);
        outBuf2[len2] = 0;
    }
    if (out34 != 0 && out36 != 0) {
        if (*out34 < 2) {
            *out36 = 0;
        }
    }
    return 0;
}

s32 AtokEngine_150::GetCursor(s32 *o1, s32 *o2) {
    AtokState_150 *p = this->st;
    s32 x = p->f32;
    s32 y = p->f30;
    if (x > 0) {
        x = func_000939B8(p->ptr1C + y, x);
    }
    if (y > 0) {
        y = func_000939B8(p->ptr1C, y);
    }
    if (o1) *o1 = y;
    if (o2) *o2 = x;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00096C4C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00096E18);
#endif

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB1EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3540);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000D9614);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000D79EC);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000F5B6C);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000F3DAC);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000F5B2C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern char D_000FD56C[];
extern void *D_000FD568;
extern void *D_000FD564;
extern void *D_000FD560;
extern void *D_000FD55C;
extern void *D_000FD558;
extern void *D_000FD554;
extern "C" s32 func_000B3804(s32 a0, s32 a1, s32 a2, s32 a3) {
    ((void (*)(s32))func_00098334)(a0);
    if (a1 == 0) {
        if (__builtin_expect(a2 != 0, 1)) ((void (*)(void))a2)();
        func_000AF50C((char *)&D_000DB1EC, D_000FD56C, 0x3C00);
        if (__builtin_expect(a3 != 0, 1)) ((void (*)(void))a3)();
    }
    if (D_000FD568 != NULL) { sce_paf_private_free(D_000FD568); D_000FD568 = NULL; }
    if (D_000FD564 != NULL) { sce_paf_private_free(D_000FD564); D_000FD564 = NULL; }
    if (D_000FD560 != NULL) { sce_paf_private_free(D_000FD560); D_000FD560 = NULL; }
    if (D_000FD55C != NULL) { sce_paf_private_free(D_000FD55C); D_000FD55C = NULL; }
    if (D_000FD558 != NULL) { sce_paf_private_free(D_000FD558); D_000FD558 = NULL; }
    if (D_000FD554 != NULL) { sce_paf_private_free(D_000FD554); D_000FD554 = NULL; }
    return 0;
}
#elif FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3804);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00096EA8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009716C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
struct I_96834 { char pad0[0x18]; s16 len; char pad1[2]; void *buf; };
#if FW_VERSION < 150 || FW_VERSION >= 200
struct O_96834 { char pad[0xDB4]; I_96834 *p; };
#endif

struct DicEntry_AEBE0 {
    u8 pad[0x1F];
    char name[0x64 - 0x1F];
};
struct Obj_AEBE0 {
    u8 pad0[0xCC];
    void *(*alloc)(void *, s32);
    void (*free)(void *, void *);
    u8 padD4[0xCE0];
    s32 st;
    s32 GetDicList(long *outCount, s32 **outLens, char **outBuf);
};
extern "C" s32 func_000DB114(s32, s32, DicEntry_AEBE0 *);
extern "C" void func_000DB384(DicEntry_AEBE0 *);

struct St_96C4C {
    u8 pad0[0xA];
    s16 len1;
    char *buf1;
    u8 pad10[0x8];
    s16 len2;
    u16 pad1A;
    char *buf2;
    u8 pad20[0x14];
    s16 f34;
    s16 f36;
    u16 pad38;
    s16 state;
};
struct Obj_96C4C {
    u8 pad0[0xDB4];
    St_96C4C *st;
    s32 GetConvStr(s32 buf1Size, char *outBuf1, s32 *outLen1, s32 buf2Size, char *outBuf2, s32 *outLen2, s32 *out36, s32 *out34);
};

extern "C" {
s32 func_000972F8(const char *path, s32 mode);
s32 func_00097380(s32 fd, s32 offset, s32 whence);
}
struct AtokIoCb {
    void *open;
    void *close;
    void *read;
    void *seek;
};
struct AtokDicEntry {
    const char *path;
    s32 f04;
    s32 f08;
    AtokIoCb *io;
};
struct AtokInitParam {
    AtokDicEntry mainDic;
    s32 numAux;
    AtokDicEntry *auxList;
    s32 size18;
    void *buf1C;
    s32 size20;
    void *buf24;
    s32 size28;
    void *buf2C;
    s32 size30;
    void *buf34;
    AtokDicEntry userDic;
    s32 f48;
    s32 f4C;
    s32 f50;
    s32 f54;
};
struct Obj_AEFEC {
    u8 pad[0xDB4];
    s32 st;
    s32 InitDic();
};

struct S972 { s16 a, b, c, d; s16 e; u8 pad[0x30]; u16 f; };

extern "C" int sceKernelPowerLock(int);
extern "C" int sceKernelPowerUnlock(int);

s32 func_000972A8(S972 *st, s32 a, s32 b, s32 c, u16 *out) {
    st->a = a;
    st->b = b;
    st->c = c;
    func_00098308((s32)st);
    if (out != NULL) {
        *out = st->f;
    }
    return st->e;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000972A8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB234);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000972F8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000F5B64);
#endif

#if FW_VERSION >= 151
s32 func_00097348(s32 arg0) {
    return (D_000E2220->unkE0(D_000E2220, arg0) == 0) ? 0 : -1;
}
#endif

#if FW_VERSION == 150
s32 func_00097348(s32 arg0) {
    bool b = D_000E2220->unkE0(D_000E2220, arg0) != 0;
    return -(s32) b;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
extern "C" s32 func_00097380(s32 fd, s32 offset, s32 whence) {
    s32 w;
    switch (whence) {
        case 0:
        default: w = 0; break;
        case 1: w = 1; break;
        case 2: w = 2; break;
    }
    if (D_000E2220->seek(D_000E2220, fd, offset, w) != 0) return -1;
    return D_000E2220->unkEC(D_000E2220, fd);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00097380);
#endif

#if FW_VERSION >= 150
s32 func_00097418(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s4;

    temp_s4 = D_000E2220->unkEC(D_000E2220, arg0);
    D_000E2220->unkE4(D_000E2220, arg0, arg1, arg2, 1);
    return D_000E2220->unkEC(D_000E2220, arg0) - temp_s4;
}

s32 func_000974AC(void *arg0, void *arg1, u32 arg2) {
    s32 temp_v0;
    s32 var_s2;
    s32 var_v1;

    var_s2 = 0;
    temp_v0 = sceIoOpen(arg0, 1, 0);
    if (temp_v0 >= 0) {
        var_s2 = sceIoRead((u32) temp_v0, arg1, arg2);
        sceIoClose(temp_v0);
    }
    var_v1 = 0;
    if (var_s2 < (s32) arg2) {
        sce_paf_private_memset(arg1, 0, arg2);
        var_v1 = -1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 func_000AF50C(void *arg0, void *arg1, u32 arg2) {
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = sceIoOpen(arg0, 0x602, 0x180);
    var_s0 = 0;
    if (temp_v0 >= 0) {
        var_s0 = sceIoWrite((u32) temp_v0, arg1, arg2);
        sceIoClose(temp_v0);
    }
    return (var_s0 >= (s32) arg2) ? 0 : -1;
}
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AF50C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

void func_000B3C80(s32 arg0, s32 arg1) {
#if FW_VERSION < 200
    func_000B3C9C((u8 *) arg0, (const u8 *) arg1, 0);
#else
    func_000B3C9C(arg0, arg1, 0);
#endif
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

extern "C" void func_000B3CD8(u8 *dst, s16 n, u8 val) {
    if ((u16)n <= 0x8000) {
        while (n-- != 0) {
            *dst++ = val;
        }
    }
}

extern "C" void func_000B3D20(s16 *dst, s16 n, s16 val) {
    if ((u16)n <= 0x8000) {
        while (n-- != 0) {
            *dst++ = val;
        }
    }
}

void func_000B3D68(u8 *dst, s16 n) {
    func_000B3CD8(dst, n, 0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3C9C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3CD8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3D20);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3D68);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000B3D88(s32 n, const u8 *src, u8 *dst) {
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

extern "C" void func_000B3E04(const u8 *a0, u8 *a1) {
    func_000B3D88(4, a0, a1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3D88);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3E04);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000B3E28(u8 *a0, u8 *a1) {
    while (*a0 != 0 && *a0 == *a1) {
        a0++;
        a1++;
    }
    if (*a0 == *a1) {
        return 0;
    }
    return (*a0 > *a1) ? 1 : -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3E28);
#endif

#if FW_VERSION < 200
extern "C" s16 func_000B3E9C(const u8 *a, const u8 *b, s16 n) {
    s16 i;
    for (i = 0; i < n; i++) {
        if (a[i] != b[i]) {
            return (s16)(a[i] - b[i]);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3E9C);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000B3EF0(u8 *a0, u8 *a1) {
    while (*a0 != 0) {
        u8 c = *a0++;
        if (c != *a1++) {
            if (c == 0xFD) {
                return 0;
            }
            return -1;
        }
    }
    if (*a1 != 0) {
        return 0;
    }
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3EF0);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000B3F48(u8 *a0, u8 *a1, s16 a2) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3F48);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B3FD4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4038);

void func_000B4274(s16 arg0, s16 arg1, s32 arg2, s32 arg3) {
    func_000B4038(2, (s32) arg0, (s32) arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B42AC);

void func_000B43FC(s16 arg0, s32 arg1, s16 arg2, s32 arg3) {
    func_000B42AC((s32) arg0, arg1, (s32) arg2, 0, arg3);
}

#if FW_VERSION < 200
extern "C" u16 func_000B4424(u16 a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4424);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000B44EC(u8 c1, u8 c2);

extern "C" s32 func_000B4494(s16 mode, u8 c1, u8 c2) {
    if (mode == 0 && c1 == 0xB3 && c2 == 0xDE) {
        return 1;
    }
    return func_000B44EC(c1, c2);
}

extern "C" s32 func_000B44EC(u8 c1, u8 c2) {
    if (c2 == 0xDE && c1 >= 0xB6 && c1 < 0xC5) {
        return 1;
    }
    if (c2 != 0xDE && c2 != 0xDF) {
        return 0;
    }
    return (c1 >= 0xCA && c1 < 0xCF);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4540);

extern "C" u8 func_000B4758(u8 c);

extern "C" void func_000B46E8(const u8 *src, s16 n, u8 *dst) {
    if (dst != NULL) {
        while (n-- > 0) {
            *dst++ = func_000B4758(*src++);
        }
    }
}

extern "C" u8 func_000B4758(u8 c) {
    if (c < 0x18) {
        return c;
    }
    if (c < 0x1D) {
        return D_000F5CA8[c - 0x18];
    }
    return c;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4788);

extern "C" {
void func_000B49E8(void *);
s32 func_000B4C2C(void *);
}
extern "C" s32 func_000B4954(void *p) {
    if (p == NULL) {
        return -1;
    }
    func_000B49E8(p);
    if (func_000B4C2C(p) == -1) {
        return -1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4494);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B44EC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4540);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B46E8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4758);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4788);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4954);
#endif
#endif

#if FW_VERSION == 282
s32 func_0009754C(void *arg0, void *arg1, u32 arg2) {
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = sceIoOpen(arg0, 0x602, 0x180);
    var_s0 = 0;
    if (temp_v0 >= 0) {
        var_s0 = sceIoWrite((u32) temp_v0, arg1, arg2);
        sceIoClose(temp_v0);
    }
    return (var_s0 >= (s32) arg2) ? 0 : -1;
}

s16 func_000975C4(u8 *arg0) {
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

void func_000975EC(s32 arg0, s32 arg1) {
    func_00097608(arg0, arg1, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00097608);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00097644);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009768C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000976D4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000976F4);

void func_00097770(s32 arg0, M2C_UNK arg1) {
    func_000976F4(4, arg0, arg1);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00097794);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00097808);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009785C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000978B4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00097940);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000979A4);

void func_00097BE0(s16 arg0, s16 arg1, s32 arg2, s32 arg3) {
    func_000979A4(2, (s32) arg0, (s32) arg1, arg2, arg3);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00097C18);

void func_00097D68(s16 arg0, s32 arg1, s16 arg2, s32 arg3) {
    func_00097C18((s32) arg0, arg1, (s32) arg2, 0, arg3);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00097D90);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00097E00);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00097E58);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00097EAC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098054);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000980C4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000980F4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000982C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000B4ADC(struct PafImeSub *);
s32 func_00098308(s32 arg0) {
    if (arg0 == 0) {
        return -1;
    }
    func_000B4ADC((struct PafImeSub *)arg0);
    return 0;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098308);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_00098334(void) {
    func_000B5228();
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B49E8);

#if FW_VERSION < 200
extern "C" void func_000C5D2C(void);
extern "C" void func_000B4ADC(struct PafImeSub *p) {
    D_00122258.unk1ABC = p;
    D_00122258.unk191C = p->unk00;
    func_000C5D2C();
    ((void (*)(void))func_000B4B14)();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4ADC);
#endif

#if FW_VERSION < 200
extern "C" void func_000B4B14(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4B14);
#endif

#if FW_VERSION < 200
extern "C" {
void func_000B4CB4(void *);
s32 func_000B84E8(void);
void func_000B51D8(void);
}
extern "C" s32 func_000B4C2C(void *p) {
    func_000B4CB4(p);
    if (func_000B84E8() == -1) {
        return -1;
    }
    func_000B51D8();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4C2C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4C6C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B4CB4);

void func_000B51D8(void) {

}

#if FW_VERSION < 200
extern "C" u8 *func_000B51E0(u8 *dst, s16 n, const u16 *src) {
    s16 i;
    for (i = 0; i < n; i++) {
        *dst++ = (u8)*src;
        *dst++ = (u8)(*src >> 8);
        src++;
    }
    return dst;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B51E0);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B5228);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B52AC);

#if FW_VERSION < 200
extern "C" void func_000B5440(void) {
    func_000A60AC();
    u8 *p = D_00122258.unk1198;
    D_00122258.unk11C0 = 0x20;
    D_00122258.unk11C2 = p[4];
    s32 diff = p[4] - p[3];
    D_00122258.unk11C6 = diff;
    D_00122258.unk11C7 = diff;
    if (p[4] < 0x14) {
        p[p[4] + 5] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B5440);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B54A0);

#if FW_VERSION < 200
struct IoObj_B5530 {
    u32 f00;
    s32 fd;
};
extern "C" { extern s32 (*D_00129174)(s32, void *, u16); }
extern "C" s16 func_000B5530(IoObj_B5530 *obj, void *buf, u16 size) {
    s32 fd = obj->fd;
    if (fd == -2 || fd == -1) {
        return -1;
    }
    return (s16)D_00129174(fd, buf, size);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B5530);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B5578);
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
extern "C" s32 func_000B5B2C(s32, s32, s32, s32, void *);
extern "C" u8 D_00126774[];
extern "C" s32 func_000B55E8(struct ArgB55E8 *a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B55E8);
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
extern "C" s32 func_000B5688(struct DictDesc_B5688 *desc, s32 tag, u8 *out) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B5688);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B5890);
#endif

s32 func_000B58E0(s32 arg0, s32 arg1, s32 arg2) {
    return ~func_000B5890(arg0, arg1, arg2);
}

#if FW_VERSION < 200
extern "C" s16 func_000B5900(u8 *a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B5900);
#endif

#if FW_VERSION < 200
extern "C" s16 func_000B5A08(u8 *a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B5A08);
#endif

#if FW_VERSION < 200
extern "C" void func_000B5B0C(u32 val, u8 *dst) {
    dst[0] = val >> 24;
    dst[1] = val >> 16;
    dst[2] = val >> 8;
    dst[3] = val;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B5B0C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B5B2C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B66C8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B6840);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B68EC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B6A3C);

#if FW_VERSION < 200
extern "C" {
extern s16 D_00122356;
extern u8 D_0012235A[];
}
extern "C" s32 func_000B6B30(s16 a0, s16 a1, u8 *a2) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B6B30);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B6BE4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B6CEC);

#if FW_VERSION < 200
extern "C" s32 func_000B6D5C(s16 a0, u8 *a1) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B6D5C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B6DE8);
#endif

#if FW_VERSION == 282
s32 func_00098334(void) {
    func_00098B94();
    return 0;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098354);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098448);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098480);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098598);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000985D8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098620);

void func_00098B44(void) {
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098B4C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098B94);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098C18);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098DAC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098E0C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098E9C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098EE4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098F54);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00098FF4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000991FC);

s32 func_0009924C(void) {
    return ~func_000991FC();
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009926C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00099374);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00099478);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_00099498);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009A034);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009A1AC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009A258);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009A3A8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009A49C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009A550);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009A658);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009A6C8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009A754);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB26C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB27C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000F5B94);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB29C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB3A4);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB3A8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000F5CA8);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB3B0);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB3B8);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB3C4);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB3C8);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB408);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B6F7C);

void func_000B7368(void) {
    D_00122258.unk41C2 = 0;
    D_00122258.unkDE = 0;
    D_00122258.unkDC = 0;
}

#if FW_VERSION < 200
extern "C" s32 func_000B7724(void);
extern "C" s32 func_000B8824(s16);
extern "C" s32 func_000B7424(s16);
extern "C" s32 func_000B7380(s16 a0, u8 *a1) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B7380);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000B7424(s16 a0) {
    s32 ret = -1;
    if (*(s16 *)((u8 *) D_00122258.unk14 + 0x2C) != a0) {
        func_000B6BE4(a0);
        ret = func_000B3EF0(D_00122258.unk15E0, D_00122258.unk102);
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B7424);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B747C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B74D0);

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
extern "C" s32 func_000B781C(u16);
extern "C" void func_000B79C0(void);
extern "C" s32 func_000B7660(u16 a0, s16 a1) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B7660);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B7724);

#if FW_VERSION < 200
extern "C" { extern u8 D_0012B264[]; }
struct PafImeSegEntry2 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};
extern "C" s32 func_000B77A4(void) {
    if (D_00122258.unk15D4 == 0) {
        return -1;
    }
    struct PafImeSegEntry2 *e = (struct PafImeSegEntry2 *)(D_00122258.unkFE * 8 + D_00122258.unkCC);
    s32 r = func_000B5578((s32)&D_00122258, (s32)D_0012B264, e->unk0, e->unk4);
    if (r == 0) {
        return -1;
    }
    D_00122258.free_fn = (M2C_UNK (*)(s32, s32))r;
    D_00122258.unk100 = D_00122258.unkFE;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B77A4);
#endif

#if FW_VERSION < 200
extern u8 D_0012C264[];
extern "C" s32 func_000B78AC(s32);
struct PafImeSegEntry {
    s32 unk0;
    s16 unk4;
    s16 unk6;
};
extern "C" s32 func_000B781C(u16 a0) {
    struct PafImeSegEntry *e = (struct PafImeSegEntry *)(D_00122258.unkFE * 8 + D_00122258.unkCC);
    s16 len = *(u16 *)((u8 *) D_00122258.unk14 + 0x30) + 0x11;
    s32 off = e->unk0 + e->unk4;
    s32 r = func_000B5578((s32) &D_00122258, (s32) D_0012C264, off + a0, len);
    D_00122258.unkD4 = r;
    if (r == 0) {
        return -1;
    }
    return (func_000B78AC(r) == -1) ? -1 : 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B781C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B78AC);

#if FW_VERSION < 200
extern "C" s16 func_000B6CEC(s32, u8 *);
extern "C" void func_000B79C0(void) {
    func_000B3D68((u8 *)&D_00122258.unk410C, 4);
    s16 i = 0;
    while (i < D_00122258.unkE0) {
        i += func_000B6CEC(0, D_00122258.unkE4 + i);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B79C0);
#endif

#if FW_VERSION < 200
extern "C" void func_000B7A34(const u8 *src, u8 *dst) {
    s16 i;
    for (i = 0; i < 4; i++) {
        dst[i] |= src[i];
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B7A34);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s16 func_000B7A70(u8 *src) {
    s16 idx = 1;
    s16 raw = *src++;
    s16 consumed = 1;
    u8 v;
    D_00122258.pad15F4[0] = raw;
    v = (u8)raw;
    switch (v & 3) {
    case 0:
        break;
    case 1:
    case 2:
    case 3:
        if (v & 4) {
            D_00122258.pad15F4[1] = D_00122258.unk14->unk34_arr[v & 3];
            idx = 2;
        } else {
            D_00122258.pad15F4[1] = *src++;
            idx = 2;
            consumed = 2;
        }
        break;
    }
    if (v & 8) {
        if ((v & 7) == 4) {
            D_00122258.pad15F4[idx++] = D_00122258.unk14->unk34;
        } else {
            D_00122258.pad15F4[idx++] = *src;
            consumed++;
        }
    }
    D_00122258.pad15F4[idx] = 0xFF;
    return consumed;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B7A70);
#endif

#if FW_VERSION < 200
extern "C" void func_000B7E08(u8);
extern "C" void func_000B7ED8(u8);
extern "C" s16 func_000B7B4C(void) {
    s16 ret = 1;
    u8 b0 = D_00122258.pad15F4[0];
    u8 b1;
    switch (b0 & 3) {
        case 0:
            D_00122258.pad410A[4] |= 8;
            break;
        case 1:
            b1 = D_00122258.pad15F4[1];
            func_000B7E08(b1);
            if ((s8)b1 < 0) {
                D_00122258.pad410A[2] |= 1;
            }
            ret = 2;
            break;
        case 2:
            b1 = D_00122258.pad15F4[1];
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
            b1 = D_00122258.pad15F4[1];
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
            ext = ((u8 *)D_00122258.unk14)[0x34];
        } else {
            ext = D_00122258.pad15F4[ret];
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B7B4C);
#endif

#if FW_VERSION < 200
extern "C" void func_000B7F6C(u8);
extern "C" void func_000B7E08(u8 a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B7E08);
#endif

#if FW_VERSION < 200
extern "C" void func_000B7ED8(u8 a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B7ED8);
#endif

#if FW_VERSION < 200
extern u8 D_000DB9D4[];
extern "C" void func_000B7F6C(u8 a0) {
    u8 idx = a0 & 0xF;
    D_00122258.unk4110_arr[D_000DB9D4[idx * 2]] |= D_000DB9D4[idx * 2 + 1];
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B7F6C);
#endif

#if FW_VERSION < 200
extern "C" void func_000B7FA4(void) {
    u8 b0 = D_00122258.unk410D_nv;
    u8 b1 = D_00122258.unk410E_nv;
    u8 b2 = D_00122258.unk410F_nv;
    s16 idx = 0;

    if (b0 & 0x10) {
        D_00122258.pad15F4[0] = 2;
        D_00122258.pad15F4[1] = 1;
        idx = 2;
        goto done;
    }
    if (b2 & 2) {
        D_00122258.pad15F4[idx++] = 2;
        D_00122258.pad15F4[idx++] = 0x40;
        D_00122258.pad15F4[1] |= D_00122258.unk4110_arr[0] & 0x1F;
    }
    if (b1 & 8) {
        D_00122258.pad15F4[idx++] = 3;
        D_00122258.pad15F4[idx++] = 8;
        s32 flag = 0;
        if (b2 & 1) {
            D_00122258.pad15F4[1] |= 1;
            flag = 1;
        }
        if (b2 & 4) {
            D_00122258.pad15F4[1] |= 2;
            flag = 1;
        }
        if (b2 & 8) {
            D_00122258.pad15F4[1] |= 4;
            flag = 1;
        }
        if (b1 & 2) {
            D_00122258.pad15F4[1] |= 0x10;
            flag = 1;
        }
        if (flag == 0) {
            D_00122258.pad15F4[0] = 0;
            idx = 1;
        }
        goto done;
    }
    if (b1 & 2) {
        D_00122258.pad15F4[idx++] = 3;
        D_00122258.pad15F4[idx++] = 0x10;
        goto done;
    }
    if (b1 & 1) {
        D_00122258.pad15F4[idx++] = 0;
        goto done;
    }
    if (b1 & 0x34) {
        D_00122258.pad15F4[idx++] = 0;
        goto done;
    }
    if (b1 & 0x40) {
        D_00122258.pad15F4[idx++] = 2;
        D_00122258.pad15F4[idx++] = 0x85;
        goto done;
    }
    if ((s8)b1 < 0) {
        D_00122258.pad15F4[idx++] = 2;
        D_00122258.pad15F4[idx++] = 0x81;
        goto done;
    }
    if (b2 & 4) {
        D_00122258.pad15F4[idx++] = 1;
        D_00122258.pad15F4[idx++] = 0x60;
        goto done;
    }
    if (b2 & 0x88) {
        D_00122258.pad15F4[idx++] = 1;
        D_00122258.pad15F4[idx++] = 0x50;
        goto done;
    }
    if (b2 & 0x10) {
        D_00122258.pad15F4[idx++] = 1;
        D_00122258.pad15F4[idx++] = 0x40;
        goto done;
    }
    if (b2 & 0x20) {
        D_00122258.pad15F4[idx++] = 1;
        D_00122258.pad15F4[idx++] = 0x32;
        goto done;
    }
    if (b2 & 0x40) {
        D_00122258.pad15F4[idx++] = 1;
        D_00122258.pad15F4[idx++] = 0x20;
        u8 b3 = D_00122258.unk4110_arr[0];
        u8 b4 = D_00122258.unk4110_arr[1];
        u8 v = D_00122258.pad15F4[1];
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
        D_00122258.pad15F4[1] = v;
        goto done;
    }
done:
    D_00122258.pad15F4[idx] = 0xFF;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B7FA4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8384);

#if FW_VERSION < 200
extern "C" s16 func_000B840C(void) {
    s16 i = 0;
    while (D_00122258.pad15F4[i] != 0xFF) {
        i++;
    }
    if ((D_00122258.pad15F4[0] & 8) != 0) {
        i--;
    }
    D_00122258.pad15F4[i++] = 0;
    D_00122258.pad15F4[i] = 0xFF;
    return i;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B840C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000B8484(void) {
    u8 v = D_00122258.pad15F4[0];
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
            ret = D_00122258.unk14->unk34;
        } else {
            ret = D_00122258.pad15F4[off];
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8484);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000B8780(void);
extern "C" s32 func_000B8C78(void);
extern "C" s32 func_000B8CD4(void);
extern "C" s32 func_000B8DF0(void);
extern "C" s32 func_000B8D30(void);
extern "C" s32 func_000B8D8C(void);
extern "C" void func_000B8808(void);
extern "C" void func_000B85F8(void);
extern "C" s32 func_000B84E8(void) {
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
        s32 fd = D_00122258.unk6F10(D_00122258.unk00, 1);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B84E8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B85F8);

#if FW_VERSION < 200
extern "C" s32 func_000B8720(void) {
    if (D_00122258.unk15D4 != 1) {
        return 0;
    }
    if (D_00122258.unk04 != -2) {
        D_00122258.unk6F14(D_00122258.unk04);
    }
    D_00122258.unk15D4 = 0;
    return 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8720);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000B8780(void) {
    struct PafImeDict *p = (struct PafImeDict *)func_000B5578((s32)&D_00122258, (s32)D_00122258.unk6F20, 0, 0x3C);
    D_00122258.unk14 = p;
    if (p == NULL) {
        return -1;
    }
    s32 v = *(s32 *)((u8 *)p + 0x38);
    if (v != -1) {
        return -1;
    }
    u8 b = *(u8 *)p;
    if ((s8)b < 0) {
        return -1;
    }
    if ((b & 0x20) != 0) {
        return -1;
    }
    return (p->unk2C < 0x201) ? 0 : v;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8780);
#endif

void func_000B8808(void) {
    D_00122258.unkD8 = -1;
    D_00122258.unk100 = -1;
    D_00122258.unkE2 = -1;
}

#if FW_VERSION < 200
extern "C" s32 func_000B8B24(void);
extern "C" s32 func_000B8B80(s16, s16, s16);
extern "C" s32 func_000B8BDC(s16, s16, s16, s16);
extern "C" s16 func_000B8A14(s16, s32, s16);
extern "C" s32 func_000B7660(u16, s16);
extern "C" s32 func_000B8824(s16 a0) {
    u8 key = ((u8 *)D_00122258.unk14)[0x32];
    D_00122258.unkFC = 1;
    D_00122258.unkDA = 0;
    if (func_000B8B24() == -1) {
        return -1;
    }
    s32 limit = *(s16 *)((u8 *)D_00122258.unkCC + D_00122258.unkFE * 8 + 4) / 4;
    s16 cur = 1;
    s16 i = 0;
    u8 ch;
    s16 next;
    while (1) {
        ch = D_00122258.unk15E0[i];
        u16 *tbl1 = (u16 *)D_00122258.free_fn;
        u16 *tbl2 = (u16 *)D_00122258.unk15D8;
        next = (s16)(tbl1[cur * 2] + tbl2[ch]);
        if (next >= limit) {
            return -1;
        }
        s16 val = (s16)tbl1[next * 2 + 1];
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
        if ((s16)((u16 *)D_00122258.free_fn)[next * 2] < 0) {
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
    s32 cmp = func_000B3EF0(&D_00122258.unk15E0[i + 1], &D_00122258.padE8[0]);
    if (cmp == 1) {
        return 0;
    }
    if (cmp == 0) {
        D_00122258.unkFC = 0;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8824);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8A14);

#if FW_VERSION < 200
extern "C" s32 func_000B8B24(void) {
    s32 len = func_000B3C58(D_00122258.unk15E0);
    if (len < 0x12) {
        u8 c = ((u8 *) D_00122258.unk14)[0x32];
        D_00122258.unk15E0[len + 1] = 0;
        D_00122258.unk15E0[len] = c;
        return (s16)(len + 1);
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8B24);
#endif

#if FW_VERSION < 200
extern s16 *D_00122328;
extern "C" s32 func_000B8B80(s16 a0, s16 a1, s16 a2) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8B80);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8BDC);

#if FW_VERSION < 200
extern "C" s32 func_000B8C78(void) {
    u8 *d = (u8 *) D_00122258.unk14;
    if (*(s16 *)(d + 0x18) > 0xB0) {
        return -1;
    }
    s32 r = func_000B5578((s32) &D_00122258, (s32) D_00122258.unk6F5C, *(s32 *)(d + 4), 0xB0);
    D_00122258.unk18 = r;
    return (r != 0) ? 0 : -1;
}

extern "C" s32 func_000B8CD4(void) {
    u8 *d = (u8 *) D_00122258.unk14;
    if (*(s16 *)(d + 0x1A) > 0x200) {
        return -1;
    }
    s32 r = func_000B5578((s32) &D_00122258, (s32) D_00122258.unk720C, *(s32 *)(d + 8), 0x200);
    D_00122258.unk15DC = r;
    return (r != 0) ? 0 : -1;
}

extern "C" s32 func_000B8D30(void) {
    u8 *d = (u8 *) D_00122258.unk14;
    s16 sz = (s16)(*(u16 *)(d + 0x24) * *(u16 *)(d + 0x2C));
    s32 r = func_000B5578((s32) &D_00122258, (s32) D_00122258.unk760C, *(s32 *)(d + 0x10), sz);
    D_00122258.unk10C = r;
    return (r != 0) ? 0 : -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8C78);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8CD4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8D30);
#endif

s32 func_000B8D8C(void) {
    s32 temp_v0;

    temp_v0 = func_000B5578((s32) &D_00122258, (s32) &D_0012A264, D_00122258.unk14->unk14, (s32) (s16) (D_00122258.unk14->unk26 * (D_00122258.unk14->unk2C + 1)));
    D_00122258.unkCC = temp_v0;
    return (temp_v0 != 0) ? 0 : -1;
}

#if FW_VERSION < 200
extern "C" s32 func_000B8DF0(void) {
    s32 r = func_000B5578((s32) &D_00122258, (s32) D_00122258.unk700C, *(s32 *)((u8 *) D_00122258.unk14 + 0xC), 0x200);
    D_00122258.unk15D8 = r;
    return (r != 0) ? 0 : -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8DF0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8E3C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B8FD0);

#if FW_VERSION < 200
extern "C" s32 func_000B974C(void);
extern "C" s32 func_000B94C0(s32);
extern "C" s32 func_000B925C(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B925C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B92C8);

#if FW_VERSION < 200
extern "C" void func_000B9E80(void *, s16);
extern "C" s32 func_000B94C0(s32 a0) {
    if ((a0 & 1) != 0) {
        u16 n = D_00122258.unk3F7C;
        if (n < 9) {
            func_000B9E80((void *)&D_00122258.unk41C2, (s16)n);
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B94C0);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000B98FC(s16, s16, s16, u8 *);
extern "C" s32 func_000B950C(s32 a0_i, s32 a1_i) {
    s16 a0 = (s16)a0_i;
    if (D_00122258.unk429C == NULL || (s16)D_00122258.unk42A2 == 0) {
        return -1;
    }
    *(s16 *)&D_00122258.pad42A8[0] = -1;
    *(s16 *)&D_00122258.pad42A8[4] = -1;
    *(s16 *)&D_00122258.pad42A8[2] = 0;
    s32 r = func_000B98FC(a0, (s16)D_00122258.unk42A2, 0, (u8 *)a1_i);
    if (!((a0 == 3 || a0 == 4) && *(s16 *)&D_00122258.pad42A8[4] >= 0) && (s16)D_00122258.unk42A6 != 0) {
        r = func_000B98FC(a0, (s16)D_00122258.unk42A4, (s16)D_00122258.unk42A6, (u8 *)a1_i);
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B950C);
#endif

#if FW_VERSION < 200
extern "C" s16 func_000B95CC(u8 *src, u8 *dst) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B95CC);
#endif

#if FW_VERSION < 200
extern "C" void func_000B9628(void) {
    u16 buf[5];
    if (D_00122258.unk429C != NULL) {
        buf[0] = D_00122258.unk42A6;
        buf[1] = D_00122258.unk42A4;
        buf[2] = D_00122258.unk42A2;
        buf[3] = *(u16 *)&D_00122258.unk3F32[0x28] + 1;
        buf[4] = *(u16 *)&D_00122258.unk3F32[0x1F] + 1;
        func_000B51E0(D_00122258.unk429C - 0xA, 5, buf);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B9628);
#endif

#if FW_VERSION < 200
extern "C" void func_000B9694(void) {
    for (s16 i = (s16)D_00122258.unk42A2; i <= *(s16 *)&D_00122258.pad42A0[0]; i++) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B9694);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000B974C(void) {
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
    if (pos + len1 + len2 + 10 > *(s16 *)&D_00122258.pad42A0[0]) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B974C);
#endif

#if FW_VERSION < 200
extern "C" void func_000B9BC0(void);
extern "C" void func_000B9D18(s16);
extern "C" s32 func_000B98FC(s16 mode, s16 pos, s16 limit, u8 *key) {
    u8 buf[0x20];
    s32 found = -1;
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
            s32 len = func_000B95CC(ent, buf);
            D_00122258.unk417A = len;
            if ((s16)len == 0) {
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
                        D_00122258.unk42A8 = 0;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B98FC);
#endif

#if FW_VERSION < 200
extern "C" void func_000B9BC0(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B9BC0);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000B9C70(void) {
    s16 saved = D_00122258.unk4134;
    D_00122258.unk4134 = 0;
    s32 ret;
    while (1) {
        ret = func_000B950C(4, (s32)&D_00122258.pad4136[0x48]);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B9C70);
#endif

#if FW_VERSION < 200
extern "C" void func_000B9D18(s16 a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B9D18);
#endif

s32 func_000B9D88(void) {
    s32 var_s0;

    var_s0 = 1;
    if (func_000B9C70() != -1) {
        var_s0 = 0;
        func_000B950C(0, (s32) &D_001263D6);
    }
    return var_s0;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B9DCC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B9E80);

#if FW_VERSION < 200
extern "C" s32 func_000BA130(u8 *, u8 *);
extern "C" void func_000BA290(s16);
extern "C" s32 func_000B9FB4(s16 a0, s16 a1, s16 a2, u8 *a3) {
    u8 buf[0x20];
    s32 ret = -1;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000B9FB4);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000BA130(u8 *src, u8 *dst) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BA130);
#endif

#if FW_VERSION < 200
extern "C" void func_000BA188(void) {
    u16 buf[3];
    if (D_00122258.unk42B0 != NULL) {
        buf[0] = D_00122258.unk42B8;
        buf[1] = D_00122258.unk42BA;
        buf[2] = D_00122258.unk42B6;
        func_000B51E0(D_00122258.unk42B0 - 6, 3, buf);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BA188);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BA1DC);

#if FW_VERSION < 200
extern "C" void func_000BA290(s16 a0) {
    u16 cur = D_00122258.unk42B6;
    if ((s16)cur >= a0) {
        D_00122258.unk42BA = 0;
        D_00122258.unk42B6 = 0;
        D_00122258.unk42B8 = 0;
    } else if (a0 < (s16)D_00122258.unk42BA) {
        D_00122258.unk42B8 = a0 + 1;
    } else if ((s16)D_00122258.unk42BA == a0) {
        D_00122258.unk42BA = cur;
        D_00122258.unk42B8 = 0;
    }
    func_000BA188();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BA290);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BA300);

#if FW_VERSION < 200
extern "C" s32 func_000D241C(u8);
extern "C" s16 func_000CDA94(u8 *, s16, u16 *, u8 *);
extern "C" s32 func_000BA46C(s16 a0) {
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
        src = (u8 *)&D_00122258.unk3F8A[0x65];
    } else {
        len = orig;
        src = D_00122258.pad3D54;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BA46C);
#endif

#if FW_VERSION < 200
extern "C" u8 D_000DB99C[];
extern "C" s32 func_000BA690(s16 a0, s16 a1) {
    s16 i;
    for (i = a0; i < a1 + 1 && (D_00122258.unk3DBA[i] & 0x80) == 0; i++) {
        u8 c = D_00122258.pad3D54[i];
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BA690);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000BAC94(void);
extern "C" s32 func_000BA7B8(s16 a0) {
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
        s32 n = ((s32 (*)(s16, u8 *, s16, u8 *))func_000B43FC)(1, &D_00122258.pad3D54[D_00122258.unk40F2], D_00122258.unk40F4 - D_00122258.unk40F2 + 1, (u8 *)&D_00122258.unk4138);
        D_00122258.pad4112[0x26 + (s16)n] = 0;
        D_00122258.unk417C = n;
        ret = func_000BAC94();
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BA7B8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BA88C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BAC94);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BAE30);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" const u8 D_000DB3B8[][4];
extern "C" void func_000BAF84(s16 idx) {
    s32 n;
    func_000B3E04(D_000DB3B8[idx], (u8 *)&D_00122258.unk410C);
    n = ((s32 (*)(s32, u8 *, s32, u8 *))func_000B43FC)(1, (u8 *)&D_00122258 + 0x3D54 + D_00122258.unk40F2, 1, D_00122258.unk4138_arr);
    D_00122258.unk4138_arr[(s16)n] = 0;
    *(s16 *)(void *)&D_00122258.unk417C = n;
    func_000BAC94();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BAF84);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BB004);

#if FW_VERSION < 200
extern "C" s16 func_000BB19C(void);
extern "C" s32 func_000BB0EC(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BB0EC);
#endif

#if FW_VERSION < 200
extern "C" u8 D_000DB920[][6];
extern "C" s16 func_000BB19C(void) {
    u8 buf[0x20];
    s16 i = D_00122258.unk40F4 - D_00122258.unk40F2 + 1;
    ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(i, &D_00122258.pad3D54[D_00122258.unk40F2], buf);
    buf[i] = 0;
    s16 ret = -1;
    for (i = 0; i < 9; i++) {
        s32 r = func_000B3EF0(buf, D_000DB920[i]);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BB19C);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000BB26C(s32 a0_i) {
    s16 a0 = (s16)a0_i;
    s16 res = 0;
    for (s16 i = D_00122258.unk40F2; i < D_00122258.unk40F4 + 1; i++) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BB26C);
#endif

#if FW_VERSION < 200
extern "C" void func_000C0248(u8 *);
extern "C" void func_000BB308(u8 *a0) {
    if (D_00122258.unk24DA + D_00122258.unk10EC + a0[2] < D_00122258.unk24DE || D_00122258.pad41F0 == 1) {
        if ((a0[1] & 0x20) != 0) {
            func_000BB434((s32)a0);
        }
        while (a0[0x19] != 0) {
            func_000C0248(a0);
        }
    } else if (a0[0x19] != 0 && D_00122258.pad3D54[D_00122258.unk24DE - 1] == 0xB6) {
        func_000C0248(a0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BB308);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BB3D4);

void func_000BB434(s32 arg0) {
#if FW_VERSION < 200
    func_000B3D68((u8 *) arg0, 0x24);
#else
    func_000B3D68(arg0, 0x24);
#endif
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BB450);

#if FW_VERSION < 200
extern "C" s32 func_000BB5EC(s16);
extern "C" s16 func_000BB53C(s16 a0, s16 a1) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BB53C);
#endif

#if FW_VERSION < 200
extern u8 D_000DB9C0[];
extern "C" s32 func_000BB5EC(s16 a0) {
    if (a0 >= D_00122258.unk24DE) {
        return 0;
    }
    u8 c = D_00122258.pad3D54[a0];
    if (c == 0xAF) {
        return 1;
    }
    s16 i = 0;
    while (D_000DB9C0[i] < c && ++i < 0xB) {
    }
    return (D_000DB9C0[i] == c) ? -1 : 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BB5EC);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000BB668(const u8 *a0, const u8 *a1, s16 *a2) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BB668);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BB6D4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BB734);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BB94C);

#if FW_VERSION < 200
extern "C" void func_000BBB14(void) {
    D_00122258.unk1138 = &D_00122258.unk368[D_00122258.unk10EA * 0x24];
    D_00122258.unk1136 = D_00122258.unk1130;
    D_00122258.unk112B = 0;
    D_00122258.unk1128 = 0;
    D_00122258.unk1132 = 0;
    func_000BBB74();
    func_000BBD90();
    func_000BBC44();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BBB14);
#endif

#if FW_VERSION < 200
extern "C" void func_000BBB74(void) {
    u8 buf[9];
    func_000B3D88(9, (const u8 *)D_00122258.unk1138 + 0xC, buf);
    D_00122258.pad112C[1] = 0;
    D_00122258.pad112C[0] = buf[3];
    if (buf[2] & 4) {
        D_00122258.pad112C[1] = 0x10;
    }
    if (buf[2] & 9) {
        D_00122258.pad112C[1] |= 0x20;
    }
    if (buf[2] & 0xF0) {
        D_00122258.pad112C[1] |= 0x40;
    }
    if (buf[2] & 2) {
        D_00122258.pad112C[1] |= 0x80;
    }
    D_00122258.pad112C[2] = buf[6];
    if (((s8 *)D_00122258.unk1138)[1] < 0 && (buf[3] & 0xF) != 0) {
        D_00122258.pad112C[2] = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BBB74);
#endif

#if FW_VERSION < 200
extern "C" void func_000BBC44(void) {
    if (D_00122258.unk1132 == 0) {
        ((u8 *)D_00122258.unk1138)[0] = 0x20;
    } else {
        ((u8 *)D_00122258.unk1138)[0x1E] = (u8)D_00122258.unk1136;
        if ((s16)D_00122258.unk1130 == 0) {
            ((u8 *)D_00122258.unk1138)[0x1F] = 0x59;
        } else {
            ((u8 *)D_00122258.unk1138)[0x1F] = (u8)D_00122258.unk1130 - 1;
        }
        ((u8 *)D_00122258.unk1138)[0x20] = ((u8 *)D_00122258.unk1138)[0x1D];
        if ((D_00122258.unk1132 & 2) != 0) {
            ((u8 *)D_00122258.unk1138)[2] = ((u8 *)D_00122258.unk1138)[0x1D];
            ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(4, &D_00122258.pad24E0[0x4BA + *(s16 *)D_00122258.pad1134 * 0x10], (u8 *)D_00122258.unk1138 + 0x19);
            ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(4, &D_00122258.pad24E0[0x4BE + *(s16 *)D_00122258.pad1134 * 0x10], (u8 *)D_00122258.unk1138 + 8);
            if (((s8 *)D_00122258.unk1138)[1] < 0) {
                ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(6, (u8 *)D_00122258.unk1138 + 0x10, (u8 *)D_00122258.unk1138 + 0x12);
                ((u8 *)D_00122258.unk1138)[0x10] = D_00122258.pad113C[0];
                ((u8 *)D_00122258.unk1138)[0x11] = D_00122258.pad113C[1];
                if (((u8 *)D_00122258.unk1138)[0x1A] == 0) {
                    ((u8 *)D_00122258.unk1138)[0x18] = D_00122258.pad113C[2];
                }
            }
        }
    }
    if ((((u8 *)D_00122258.unk1138)[1] & 0x40) != 0) {
        ((u8 *)D_00122258.unk1138)[0] = 0x20;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BBC44);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BBD90);

#if FW_VERSION < 201
extern "C" void func_000BBE9C(s16 a0) {
    u8 *dst = &D_00122258.pad24E0[0x4B2 + (s16)D_00122258.unk1130 * 0x10];
    func_000B3D88(6, &D_00122258.pad10F8[0x20], dst);
    dst[3] = a0;
    *(u16 *)(dst + 6) = D_00122258.unk1128;
    if (a0 != 0) {
        func_000B3D88(7, &D_00122258.pad10F8[0x28], dst + 9);
        dst[8] = ((u8 *)D_00122258.unk1138)[0x1D] + D_00122258.unk112B;
        dst[0xC] = D_00122258.pad112A;
        D_00122258.unk1132 |= 2;
        *(u16 *)D_00122258.pad1134 = D_00122258.unk1130;
        D_00122258.unk1130++;
        if ((s16)D_00122258.unk1130 == 0x5A) {
            D_00122258.unk1130 = 0;
        }
        func_000B3D88(0x10, dst, &D_00122258.pad24E0[0x4B2 + (s16)D_00122258.unk1130 * 0x10]);
        dst[3] = 0;
    } else {
        func_000B3D88(8, &D_00122258.pad10F8[0x28], dst + 8);
        D_00122258.unk1132 |= 1;
    }
    D_00122258.unk112B = 0;
    D_00122258.unk1130++;
    if ((s16)D_00122258.unk1130 == 0x5A) {
        D_00122258.unk1130 = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BBE9C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BBFD8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BC17C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BC37C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BC3D4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BC85C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BCFA0);

#if FW_VERSION < 200
extern "C" s32 func_000BDE3C(s16, u8 *, s16);
extern "C" s32 func_000BA88C(s16, s16, s16);
extern "C" void func_000BDFB8(void);
extern "C" s32 func_000BAC94(void);
extern "C" s32 func_000BD238(s16 a0) {
    if (func_000BDE3C(1, (u8 *)&D_00122258.slots368[D_00122258.unk10EA], a0) == 0) {
        return 0;
    }
    if (D_00122258.unk1148 != 0 && D_00122258.unk115C == D_00122258.unk10EA && D_00122258.unk115A == a0) {
        func_000B3E04(D_00122258.unk115E, (u8 *)&D_00122258.unk410C);
        if (func_000BAC94() == 1) {
            func_000B3C80(D_00122258.unk4138_arr, &D_00122258.unk128);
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
    s16 b = D_00122258.unk368[D_00122258.unk10EA * 0x24 + 6] - 1;
    s16 a = D_00122258.slots368[D_00122258.unk10EA].unk5 + D_00122258.slots368[D_00122258.unk10EA].unk4;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BD238);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BD3A8);

#if FW_VERSION < 200
extern "C" { extern u8 D_000DB3C8[]; }
extern "C" s32 func_000BDC74(u8 *a0, s16 a1) {
    u8 *p = &D_000DB3C8[a1 * 4];
    if ((u8)(p[2] & a0[2]) || (u8)(p[3] & a0[3])) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BDC74);
#endif

#if FW_VERSION < 200
extern "C" void func_000BDCBC(s16 a0, s16 a1) {
    u8 *entry = &D_00122258.unk368[a1 * 0x24];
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
        func_000B3CD8(D_00122258.pad10F8, 0x20, 0xFF);
        D_00122258.pad10F8[0] = (u8)a1;
        D_00122258.unk1154 = 1;
        return;
    }
    s16 i;
    for (i = 0; i < D_00122258.unk1154 && i < 0x20; i++) {
        if (D_00122258.unk368[D_00122258.pad10F8[i] * 0x24 + 0x23] < val) {
            ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(D_00122258.unk1154 - i, &D_00122258.pad10F8[i], &D_00122258.pad10F8[i + 1]);
            break;
        }
    }
    D_00122258.pad10F8[i] = (u8)a1;
    D_00122258.unk1154++;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BDCBC);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000BDE3C(s16 a0, u8 *a1, s16 a2) {
    D_00122258.unk40F6 = (a0 == 1);
    u8 diff = a1[2] - a1[7];
    u8 b1 = a1[1];
    u8 *p = a1 + 0xC;
    if (a0 == 1) {
        u8 *tbl = &D_000DB3C8[a2 * 4];
        for (s16 i = 0; i < 4; i++) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BDE3C);
#endif

#if FW_VERSION < 200
extern "C" void func_000BDFB8(void) {
    func_000B3E04((const u8 *) &D_00122258.unk410C, D_00122258.unk10F4);
    D_00122258.unk10F6 &= D_00122258.unk4108;
    D_00122258.unk10F7 &= D_00122258.unk4109;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BDFB8);
#endif

void func_000BE00C(s16 arg0, s16 arg1, s16 arg2) {
    D_00126352 = 3;
    func_000BE0C8(0, (s32) arg0, (s32) arg1, (s32) arg2);
}

void func_000BE048(s16 arg0, s16 arg1, s16 arg2) {
    D_00126352 = 7;
    func_000BE0C8(1, (s32) arg0, (s32) arg1, (s32) arg2);
}

void func_000BE084(s16 arg0, s16 arg1, s16 arg2) {
    D_00122258.unk40FA = 5;
    D_00122258.unk42BE = 0;
    func_000BE0C8(2, (s32) arg0, (s32) arg1, (s32) arg2);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BE0C8);

#if FW_VERSION < 200
extern "C" s32 func_000BDE3C(s16, u8 *, s16);
extern "C" void func_000BDFB8(void);
extern "C" s32 func_000BE2F4(s16 a0, s16 a1, s16 a2) {
    s16 i;
    for (i = 0; i < D_00122258.unk1154; i++) {
        D_00122258.unk10EA = D_00122258.pad10F8[i];
        u8 *slot = &D_00122258.unk368[D_00122258.unk10EA * 0x24];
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
        if (func_000BDE3C(0, &D_00122258.unk368[D_00122258.unk10EA * 0x24], 0) == 0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BE2F4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BE48C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BE590);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BE910);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BECB8);

#if FW_VERSION < 200
extern "C" void func_000BF018(u8 *a0) {
    if (D_00122258.unk4132 != 0) {
        a0[0x22] = (u8)D_00122258.unk1144 - (u8)D_00122258.unk4132;
        return;
    }
    if (D_00122258.unk1162 == 1 || (a0[0xE] & 4) != 0) {
        s16 v = D_00122258.unk1144;
        if (v >= 3 && a0[0x19] == 0 && a0[5] == 0 && a0[4] == 0) {
            if (D_00122258.pad3D54[(D_00122258.unk24DA + D_00122258.unk10EC) + v - 1] == 0xC6) {
                a0[0x22] = (u8)D_00122258.unk1144 - 1;
            }
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BF018);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BF0CC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BF444);

#if FW_VERSION < 200
extern "C" s32 func_000BF678(void) {
    s32 ret = 0;
    s16 base = D_00122258.unk24DA + D_00122258.unk10EC;
    if (D_00122258.unk3D52 != 2 && D_00122258.unk3D52 != 3) {
        s16 i;
        for (i = D_00122258.unk1156; i < D_00122258.unk1158; i++) {
            u8 *ent = &D_00122258.unk368[i * 0x24];
            s32 start = ent[5];
            s32 stop = ent[6];
            if ((ent[0xE] & 4) != 0) {
                s32 diff = stop - start;
                if (diff == 1) {
                    if ((D_00122258.unk3DBA[base + start] & 0x180) == 0) {
                        u8 c = D_00122258.pad3D54[base + start];
                        if (c != 0xC6 && c != 0xD6) {
                            continue;
                        }
                    }
                }
                if ((D_00122258.unk114C & 0xF0) != 0 && *(s16 *)&D_00122258.pad1164[0] >= diff) {
                    continue;
                }
                if ((D_00122258.unk114C & 0xF) != 0 && start == 0) {
                    continue;
                }
                if ((D_00122258.unk3DBA[base + stop] & 0x180) != 0) {
                    continue;
                }
                s16 prev = *(s16 *)&D_00122258.pad1164[4];
                if (prev != 0) {
                    if (prev >= diff || *(s16 *)&D_00122258.pad1164[6] != 0xB) {
                        continue;
                    }
                }
                ret = 1;
                *(s16 *)&D_00122258.pad1164[0] = diff;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BF678);
#endif

void func_000BF800(s32 arg0) {
    func_000BF81C(arg0, 0);
}

#if FW_VERSION < 200
extern "C" s32 func_000BA88C(s16, s16, s16);
s32 func_000BF81C(s32 arg0, s32 arg1) {
    s16 a1 = (s16) arg1;
    D_00122258.unk40FA = 2;
    D_00122258.unk4176 = 0;
    D_00122258.unk15B4 = 0;
    func_000B3D68(D_00122258.unk4106, 4);
    D_00122258.unk4108 = 4;
    s16 len = ((u8 *) arg0)[4] - 1;
    s16 off = 0;
    if (a1 != 0) {
        off = ((u8 *) arg0)[5];
        len += off;
    }
    return func_000BA88C(off, len, a1) == 1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BF81C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BF8B8);

#if FW_VERSION < 200
extern "C" s32 func_000BFFD0(u8 *a0) {
    s32 ret = 0;
    u8 *p19 = a0 + 0x19;
    u8 *p08 = a0 + 8;
    u8 *p0C = a0 + 0xC;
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
        a0[2] = (*p19 != 0) ? (*p19 & 0x3F) : a0[7];
        if ((s8)a0[1] < 0) {
            for (j = 0; j < i; j++) {
                func_000B3D88(6, p0C + 6, p0C + 4);
                p0C[0xB] = 0;
                p0C[0xA] = 0;
            }
        }
    }
    if (*p19 == 0 && (a0[1] & 0x20) != 0) {
        if ((p0C[6] & 0xFC) == 0x80 || (p0C[3] != 0 && (p0C[6] & 2) != 0)) {
            func_000BB434((s32)a0);
            ret = 1;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000BFFD0);
#endif

#if FW_VERSION < 200
extern "C" {
extern u8 D_000DB964[][6];
extern s16 D_000DB988[];
}
extern "C" s32 func_000C0174(u8 *a0) {
    u8 buf[0x40];
    s16 start = a0[6];
    s16 end = a0[0x19];
    s16 i = 0;
    for (i = 0; i + start < end; i++) {
        buf[i] = D_00122258.pad3D54[D_00122258.unk24DA + D_00122258.unk10EC + start + i];
    }
    buf[i] = 0;
    for (i = 0; i < 6; i++) {
        if (func_000B3E28(D_000DB964[i], buf) == 0) {
            return D_000DB988[i];
        }
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C0174);
#endif

#if FW_VERSION < 201
#if FW_VERSION >= 200
extern "C" void func_000BFFD0(u8 *);
#endif
extern "C" void func_000C0248(u8 *a0) {
    if (a0[0x19] == 0) {
        func_000BB434((s32)a0);
        return;
    }
    u8 *p19 = a0 + 0x19;
    u8 *p08 = a0 + 8;
    u8 *p0C = a0 + 0xC;
    if (p19[1] != 0) {
        a0[2] = p19[1];
        func_000B3D88(3, a0 + 0x1A, p19);
        func_000B3D88(3, a0 + 9, p08);
        p08[3] = 0;
        p19[3] = 0;
        func_000BFFD0(a0);
    } else {
        u8 f1 = a0[1];
        a0[8] = 0;
        a0[0x19] = 0;
        a0[2] = a0[7];
        if (f1 & 0x20) {
            a0[8] = p0C[6];
            func_000BFFD0(a0);
        }
    }
    if ((s8)a0[1] < 0) {
        func_000B3D88(6, p0C + 6, p0C + 4);
        p0C[0xB] = 0;
        p0C[0xA] = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C0248);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C033C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C0500);

#if FW_VERSION < 200
extern "C" s32 func_000C0964(s16);
extern "C" s32 func_000C0800(void) {
    if ((s16)(D_00122258.unk2F34 & 0xFE00) == -0x8000) {
        s16 v = D_00122258.unk24E0;
        if (v == 1) {
            s16 n = D_00122258.unk24DE;
            if (func_000C0C84(D_00122258.pad3D54[n - 1]) == 1) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C0800);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000BA300(s32);
extern "C" s32 func_000C089C(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C089C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C0964);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C0A84);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C0B78);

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
extern "C" s32 func_000B3FD4(u8 *, u8 *);
extern "C" s32 func_000C0CF4(u8 *a0, s16 a1, s16 a2, u8 *dst) {
    s16 off = D_00122258.unk24DA + D_00122258.unk10EC;
    func_000B3D88(a1, a0, dst);
    dst[a1] = 0;
    if (a2 != 0) {
        if (D_00122258.unk195B[a2] == 0) {
            s32 n = ((s32 (*)(s32, u8 *, s16, u8 *))func_000B43FC)(1, D_00122258.pad3D54 + off + a2, D_00122258.unk24DE - a2, 0);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C0CF4);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C0E04);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C1098);

#if FW_VERSION < 200
extern "C" s32 func_000C11AC(void) {
    s32 best = 0;
    func_000B3CD8(&D_00122258.pad10F8[0], 0x20, 0xFF);
    D_00122258.unk1154 = 0;
    for (s16 i = 0x1F; i >= 0; i--) {
        u8 *p = &D_00122258.unk368[i * 0x24];
        if (p[2] < D_00122258.unk24DE) {
            func_000BB434((s32)p);
        } else {
            u8 v = p[6];
            D_00122258.pad10F8[D_00122258.unk1154] = (u8)i;
            if (v > best) {
                best = v;
            }
            D_00122258.unk1154++;
        }
    }
    return best;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C11AC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000C1268(s16 a0) {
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
    *(s16 *)(D_00122258.pad1164 + 2) = 0;
    *(s16 *)(D_00122258.pad1164 + 0) = 0;
    D_00122258.unk1162 = -2;
    *(s16 *)D_00122258.pad4136 = -2;
    D_00122258.unk6D3A = -2;
    D_00122258.unk6D3C = 0;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C1268);
#endif

#if FW_VERSION < 200
extern "C" void func_000C1380(void) {
    if (D_00122258.unk24DA == 0 && D_00122258.unk24DC == 0 && D_00122258.unk11C2 == D_00122258.unk11C7) {
        D_00122258.unkC76 = 8;
        D_00122258.unk34E = 1;
        D_00122258.unkC68 = 4;
        D_00122258.unk34C = 0;
        D_00122258.unk34F = 0x80;
        D_00122258.unkC69 = 0x80;
        D_00122258.unk34D = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C1380);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C1674(s16 a0, s16 a1);
extern "C" s32 func_000C13E4(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C13E4);
#endif

#if FW_VERSION < 200
extern "C" {
extern u8 D_000DB99C[];
extern u8 D_000DB9B0[];
}
extern "C" s32 func_000C1674(s16 a0, s16 a1) {
    s32 ret = func_000BB53C(a0, a1);
    if (ret == 2) {
        u8 prev = (a0 > 0) ? D_00122258.pad3D54[a0 - 1] : 0;
        u8 c = D_00122258.pad3D54[a0];
        u8 next = (a0 + 1 < D_00122258.unk24DE) ? D_00122258.pad3D54[a0 + 1] : 0;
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
                    c = D_00122258.pad3D54[a0 + 2];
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C1674);
#endif

#if FW_VERSION < 200
extern "C" void func_000C1934(s16, s16);
extern "C" void func_000C18B0(s16 a0, s16 a1) {
    D_00122258.unk10F0 = -1;
    if (*(s16 *)&D_00122258.pad24E0[0x1864] != 0) {
        return;
    }
    s16 mode = D_00122258.unk3D52;
    if (mode == 3) {
        return;
    }
    if (mode == 1) {
        if (D_00122258.unk24DA + D_00122258.unk2FC[2] == D_00122258.unk24DE) {
            return;
        }
    }
    D_00122258.unk10EC = 0;
    s32 v = D_00122258.unk10E8 << 5;
    D_00122258.unk1156 = v - 0x20;
    D_00122258.unk1158 = v;
    func_000C1934(a0, a1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C18B0);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C1934);

#if FW_VERSION < 200
#if FW_VERSION == 150
extern "C" void func_000C204C_v150(s32);
#define PAFMINI_C1D08_HELPER func_000C204C_v150
#else
extern "C" void func_000C034C(s32);
#define PAFMINI_C1D08_HELPER func_000C034C
#endif
extern "C" void func_000C2190(s32);
extern "C" s32 func_000C1DC4(void);
extern "C" void func_000C1D08(s32 a0_i) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C1D08);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C1DC4(void) {
    s16 base = D_00122258.unk24DA;
    u8 c0 = D_00122258.pad3D54[base];
    u8 c1 = D_00122258.pad3D54[base + 1];
    u8 c2 = D_00122258.pad3D54[base + 2];
    if (func_000B3C58(&D_00122258.unk128) == 6) {
        if (func_000B3C58(&D_00122258.unk1A2) != 4) {
            return 1;
        }
        if (D_00122258.unk2FC[0x26] != D_00122258.unk2FC[0x2A]) {
            return 1;
        }
    }
    if ((D_00122258.unk2FC[0x0D] & 0x60) != 0 || (D_00122258.unk2FC[0x31] & 0x60) != 0) {
        return 1;
    }
    if (D_00122258.unk2FC[0x03] != 0) {
        return 1;
    }
    if (D_00122258.unk2FC[0x1B] != 0 && D_00122258.unk2FC[0x3E] != 0) {
        return 1;
    }
    if (D_00122258.unk2FC[0x06] == D_00122258.unk2FC[0x02] - 2) {
        u8 *eng = (u8 *)&D_00122258 + D_00122258.unk24DA;
        u8 off = D_00122258.unk2FC[0x06];
        if (((struct PafImeEngine *)(eng + off))->pad3D54[0] == 0xC6) {
            if (((struct PafImeEngine *)(eng + off))->pad3D54[1] == 0xC3) {
                return 1;
            }
        }
    }
    if (D_00122258.unk2FC[0x2A] == D_00122258.unk2FC[0x26] - 1) {
        if (D_00122258.unk2FC[0x33] & 8) {
            return 1;
        }
    }
    if (D_00122258.unk2FC[0x26] >= 4 && c0 == 0xC4 && c1 == 0xDE && c2 == 0xB3) {
        return 1;
    }
    if (D_00122258.unk2FC[0x26] >= 3 && (c1 == 0xB3 || c1 == 0xC9) && (c0 == 0xBA || c0 == 0xBF)) {
        return 1;
    }
    if (D_00122258.unk2FC[0x26] >= 3 && c1 == 0xB3 && c0 == 0xD3) {
        return 1;
    }
    if (D_00122258.unk2FC[0x26] >= 2 && D_00122258.unk2FC[0x2A] == D_00122258.unk2FC[0x26] - 1) {
        if ((D_00122258.unk2FC[0x32] & 8) != 0) {
            u8 *r = &D_00122258.pad3D54[D_00122258.unk24DA + D_00122258.unk2FC[0x26]];
            if (r[-1] == 0xB6) {
                if (r[0] != 0xD7 && r[0] != 0xBC) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C1DC4);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Node_C24EC;
extern "C" void func_000C2380(u8 *);
extern "C" void func_000C24EC(Node_C24EC *);
#if FW_VERSION == 150
extern "C" void func_000C204C_v150(s32 idx_i) {
#else
extern "C" void func_000C034C(s32 idx_i) {
#endif
    s16 idx = (s16)idx_i;
    u8 *p = 0;
    switch (idx) {
    case 0:
        D_00122258.unk10EA = D_00122258.unk296;
        D_00122258.unk110 = D_00122258.unk112;
        p = D_00122258.unk11C;
        func_000B3C80(&D_00122258.unk128, D_00122258.unk165);
        break;
    case 1:
        D_00122258.unk10EA = D_00122258.unk10F0;
        D_00122258.unk114 = D_00122258.unk4176;
        p = D_00122258.unk10F4;
        func_000B3C80(&D_00122258.unk1A2, D_00122258.unk4138_arr);
        break;
    case 2:
        D_00122258.unk10EA = D_00122258.unk10F0;
        D_00122258.unk118 = D_00122258.unk4176;
        p = D_00122258.unk10F4;
        func_000B3C80(&D_00122258.unk21C, D_00122258.unk4138_arr);
        break;
    }
    func_000B3D88(0x24, D_00122258.unk368 + D_00122258.unk10EA * 0x24, D_00122258.unk2FC + idx * 0x24);
    func_000B3E04(p, D_00122258.pad308 + idx * 0x24);
    func_000C2380(D_00122258.unk2FC + idx * 0x24);
    func_000C24EC((Node_C24EC *)(D_00122258.unk2FC + idx * 0x24));
}
#else
#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C034C);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C2190);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C2310);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C2380);

#if FW_VERSION < 200
struct Node_C24EC {
    u8 pad0[0xB];
    u8 f0B;
    u8 padC[0x2];
    u8 f0E;
    u8 f0F;
};
extern "C" void func_000C24EC(Node_C24EC *p) {
    u8 v = 0x20;
    if (p->f0F == 0) {
        if ((p->f0E & 2) == 0) {
            v = (p->f0E & 0xD) ? 0x80 : 0x40;
        }
    }
    p->f0B = v;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C24EC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000B5440(void);
extern "C" void func_000C260C(void);
extern "C" void func_000C251C(void) {
    if (D_00122258.unk3E88_nv != 0) {
        D_00122258.unk1198 = D_00122258.pad3E8A + 0x46;
    } else if (D_00122258.unk3E86_nv != 0) {
        D_00122258.unk1198 = D_00122258.pad3E8A + 4;
    }
    if (D_00122258.unk3E88_nv == 2) return;
    if (D_00122258.unk3E88_nv == 1 || D_00122258.unk3E86_nv == 1) {
        D_00122258.unk1194 = 2;
        func_000B5440();
        if (D_00122258.unk3E88_nv != 1) {
            func_000B3E04(D_00122258.pad3E8A, &D_00122258.unk304);
            u8 c = D_00122258.unk304;
            if (c == 4 || c == 6 || c == 0x16) {
                D_00122258.unk304 = 0;
            }
        }
        func_000B3E04(&D_00122258.unk304, &D_00122258.unk304 + 0xEC4);
    } else if (D_00122258.unk3E86_nv == 2) {
        func_000C260C();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C251C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C260C);

#if FW_VERSION < 200
extern "C" void func_000C1268(s16);
extern "C" void func_000C2764(void);
extern "C" void func_000C27A4(void);
extern "C" void func_000C264C(s32 a0_i) {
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
        func_000B3E04(D_00122258.unk3D4E, &D_00122258.unk304);
        break;
    case 3:
        func_000B3E04(D_00122258.unk3D4E, &D_00122258.unk304);
        func_000C1268(0);
        D_00122258.unk368[0xE] = 8;
        D_00122258.unk368[1] = 0x80;
        D_00122258.unk368[0] = 4;
        D_00122258.unk10E8 = 1;
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C264C);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009A8E8);

void func_0009ACD4(void) {
    D_00106F70.unk41C2 = 0;
    D_00106F70.unkDE = 0;
    D_00106F70.unkDC = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009ACEC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009AD90);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009ADE8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009AE3C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009AF78);

void func_0009AFA8(void) {
    D_00106F70.unk4110 = 0;
    D_00106F70.unk410F = 0;
    D_00106F70.unk410E = 0;
    D_00106F70.unk410D = 0;
    D_00106F70.unk410C = 0;
    D_00106F70.unk4111 = 0;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009AFCC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009B090);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009B110);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009B188);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009B218);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009B32C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009B3A0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009B3DC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009B4B8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009B774);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009B844);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009B8D8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009B910);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009BCF0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009BD78);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009BDF0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009BE54);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009BF64);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009C08C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009C0EC);

void func_0009C174(void) {
    D_00106F70.unkD8 = -1;
    D_00106F70.unk100 = -1;
    D_00106F70.unkE2 = -1;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009C190);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009C380);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009C490);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009C4EC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009C548);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009C5E4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009C640);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009C69C);

s32 func_0009C6F8(void) {
    s32 temp_v0;

    temp_v0 = func_00098EE4((s32) &D_00106F70, (s32) &D_0010EF7C, D_00106F70.unk14->unk14, (s32) (s16) (D_00106F70.unk14->unk26 * (D_00106F70.unk14->unk2C + 1)));
    D_00106F70.unkCC = temp_v0;
    return (temp_v0 != 0) ? 0 : -1;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009C75C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009C7A8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009C93C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009CBC8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009CC34);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009CE2C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009CE78);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009CF38);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009CF94);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009D000);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009D0B8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009D268);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009D52C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009D5DC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009D684);

s32 func_0009D6F4(void) {
    s32 var_s0;

    var_s0 = 1;
    if (func_0009D5DC() != -1) {
        var_s0 = 0;
        func_0009CE78(0, (s32) &D_0010B0EE);
    }
    return var_s0;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009D738);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009D7EC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009D920);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009DA9C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009DAF4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009DB48);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009DBFC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009DC6C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009DDD8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009DFFC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009E124);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009E1F8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009E600);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009E79C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009E8F0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009E970);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009EA58);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009EB08);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009EBD8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009EC74);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009ED40);

void func_0009EDA0(s32 arg0) {
    func_000976D4(arg0, 0x24);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009EDBC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009EEA8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009EF58);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009EFD4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009F040);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009F0A0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009F2B8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009F480);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009F4E0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009F5B0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009F6FC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009F808);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009F944);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009FAE8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009FCE8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_0009FD40);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A01C8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A090C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A0BA4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A0D14);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A15E0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A1628);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A17A8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A1924);

void func_000A1978(s16 arg0, s16 arg1, s16 arg2) {
    D_0010B06A = 3;
    func_000A1A34(0, (s32) arg0, (s32) arg1, (s32) arg2);
}

void func_000A19B4(s16 arg0, s16 arg1, s16 arg2) {
    D_0010B06A = 7;
    func_000A1A34(1, (s32) arg0, (s32) arg1, (s32) arg2);
}

void func_000A19F0(s16 arg0, s16 arg1, s16 arg2) {
    D_00106F70.unk40FA = 5;
    D_00106F70.unk42BE = 0;
    func_000A1A34(2, (s32) arg0, (s32) arg1, (s32) arg2);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A1A34);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A1C60);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A1DF8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A1EFC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A227C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A2624);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A2984);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A2A38);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A2DB0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A2FE4);

void func_000A316C(s32 arg0) {
    func_000A3188(arg0, 0);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A3188);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A3224);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A393C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A3AE0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A3BB4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A3CA8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A3E6C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A416C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A4208);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A42D0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A43F0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A44E4);

s32 func_000A45F0(s32 arg0) {
    s32 temp_a0;
    s32 var_a0;

    temp_a0 = arg0 & 0xFF;
    var_a0 = 0;
    if ((((temp_a0 == 0xA1) | (temp_a0 == 0xA4)) != 0) || (((temp_a0 == 0x2E) | (temp_a0 == 0x2C)) != 0)) {
        var_a0 = 1;
    }
    return var_a0;
}

s32 func_000A4638(u8 *arg0, s32 arg1) {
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

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A4660);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A4770);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A4A04);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A4B18);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A4BD4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A4CEC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A4D50);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A4FE0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A521C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A52A0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A5674);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A5730);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A59B8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A5AFC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A5C7C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A5CEC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A5E58);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A5E88);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A5F78);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A5FB8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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

extern "C" void func_000C27A4(void) {
    func_000B3D68(D_00122258.unk2FC, 0x6C);
    func_000B3D68(D_00122258.unk11D4, 0x384);
    D_00122258.unk128 = 0;
    D_00122258.unk1A2 = 0;
    D_00122258.unk21C = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C2764);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C27A4);
#endif

s32 func_000C27F0(void) {
    s32 temp_v0;

    func_000C2A24();
    temp_v0 = func_000C2828();
    func_000C2B14(temp_v0);
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C2828);

#if FW_VERSION < 200
extern "C" void func_000C251C(void);
extern "C" void func_000C2A24(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C2A24);
#endif

#if FW_VERSION < 200
extern "C" void func_000C2B14(s32 a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C2B14);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000C2C38(void);
extern "C" s32 func_000C2B74(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C2B74);
#endif

#if FW_VERSION < 200
extern "C" void func_000C2C38(void) {
    D_00122258.unk3D4C = D_00122258.unk1558;
    D_00122258.unk24D8 = func_000B3C58(D_00122258.unk155A_arr);
    D_00122258.unk3D4A = (u8)D_00122258.unk24D8;
    func_000B3C80(D_00122258.unk249A, D_00122258.unk155A_arr);
    func_000B3D88(4, &D_00122258.unk119C[8], D_00122258.unk3D46);
    func_000B3D88(4, &D_00122258.unk119C[14], &D_00122258.pad6D3E[0x56]);
    if (D_00122258.unk119C[14] & 8) {
        D_00122258.pad6D3E[0x59] = D_00122258.unk119C[13];
    }
    D_00122258.unk3D4B = D_00122258.unk119C[2] - D_00122258.unk119C[6];
    if (D_00122258.unk3D4B != 0) {
        s32 off = (s16)D_00122258.unk3E84 + D_00122258.unk119C[6] - D_00122258.unk119C[5] - D_00122258.unk119C[4];
        s16 r = ((s16 (*)(s16, u8 *, s16, u8 *))func_000B43FC)(1, &D_00122258.pad3D54[off], D_00122258.unk3D4B, &D_00122258.unk249A[D_00122258.unk24D8]);
        D_00122258.unk24D8 += r;
    }
    D_00122258.unk249A[D_00122258.unk24D8] = 0;
    if (D_00122258.unk3D4A == 0) {
        D_00122258.unk3D4B = 0;
        D_00122258.unk3D4A = (u8)D_00122258.unk24D8;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C2C38);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C2D50);

void func_000C2EA4(s16 arg0) {
    func_000C2764();
    if (arg0 == 0) {
        func_000C2EE8();
    } else {
        func_000C300C();
    }
}

#if FW_VERSION < 200
extern "C" {
extern u8 D_000F620C[];
extern u8 D_000DB8DC[][5];
}
extern "C" void func_000C2EE8(void) {
    u8 *slot = D_00122258.slots2FC[D_00122258.unk1598].unk00;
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C2EE8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C300C);

#if FW_VERSION < 200
extern "C" void func_000C311C(void) {
    switch (D_00122258.unk1598) {
    case 0:
        *(u16 *)&D_00122258.unk11D4[0x384] = *(u16 *)((u8 *)&D_00122258 + 0x110);
        func_000B3C80((s32)&D_00122258.unk155A, (s32)((const u8 *)&D_00122258 + 0x128));
        break;
    case 1:
        *(u16 *)&D_00122258.unk11D4[0x384] = *(u16 *)((u8 *)&D_00122258 + 0x114);
        func_000B3C80((s32)&D_00122258.unk155A, (s32)((const u8 *)&D_00122258 + 0x1A2));
        break;
    case 2:
        *(u16 *)&D_00122258.unk11D4[0x384] = *(u16 *)((u8 *)&D_00122258 + 0x118);
        func_000B3C80((s32)&D_00122258.unk155A, (s32)((const u8 *)&D_00122258 + 0x21C));
        break;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C311C);
#endif

#if FW_VERSION < 200
extern "C" void func_000C318C(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C318C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C3204);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C3340);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C3BEC);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000C4574(void);
extern "C" void func_000C4494(void) {
    if (D_00122258.unk3D44 != 0 || func_000C4574() == 1 || D_00122258.unk2FC[2] == D_00122258.pad308[0x1A]) {
        D_00122258.pad308[0x1A] = 0;
        D_00122258.pad308[0x3E] = 0;
    }
    {
        u8 ch = 0;
        if (D_00122258.unk24DA + D_00122258.unk2FC[2] > 0) {
            ch = D_00122258.pad3D54[D_00122258.unk24DA + D_00122258.unk2FC[2] - 1];
        }
        if (ch == 0xA1 || ch == 0xA4 || ch == 0x2E || ch == 0x2C || ch == 0x20) {
            D_00122258.pad308[0x1A] = 0;
            D_00122258.pad308[0x3E] = 0;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C4494);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C4574);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C497C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C4CF0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C4D78);

#if FW_VERSION < 200
extern "C" s16 func_000C512C(const u8 *p) {
    s16 i;
    for (i = 0; i < 13; i++) {
        if (p[i] != 0) {
            return i;
        }
    }
    return -1;
}

extern "C" void func_000C5164(u8 *dst, const u8 *src) {
    s16 i;
    for (i = 0; i < 13; i++) {
        if (dst[i] == 0) {
            dst[i] += src[i];
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C512C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C5164);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C51A0(s16 a0, s16 a1) {
    s32 diff = a0 - a1;
    if (diff >= 0 && D_00122258.pad15B6[diff] != 0) {
        return -1;
    }
    s16 i = (diff < 0) ? 0 : diff;
    for (; i < 0xD; i++) {
        if (D_00122258.pad15B6[i] != 0) {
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
            ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(0xD - i, &D_00122258.pad15B6[i], &buf[i - a1]);
            func_000B3D68(&D_00122258.pad15B6[i], 0xD - i);
            func_000C5164(D_00122258.pad15B6, buf);
            return 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C51A0);
#endif

#if FW_VERSION < 200
extern "C" void func_000C52DC(const u8 *a0) {
    s16 i;
    for (i = 0; i < 0xD; i++) {
        if (a0[i] != 0) {
            break;
        }
    }
    if (i < 0xD) {
        func_000C5164(D_00122258.pad15B6, a0);
    }
    for (i = 0; i < 0xD; i++) {
        D_00122258.pad15B6[i] += 0x30;
    }
    for (i = 0; i < 0xD; i++) {
        if (D_00122258.pad15B6[i] >= 0x31) {
            break;
        }
    }
    for (s16 j = 0; j < 0xD; j++) {
        if (D_00122258.pad15B6[j] >= 0x3A) {
            D_00122258.pad15B6[j] -= 0xA;
        }
    }
    ((void (*)(s32, const u8 *, u8 *))func_000B3D88)(0xD - i, &D_00122258.pad15B6[i], D_00122258.pad15B6);
    D_00122258.pad15B6[0xD - i] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C52DC);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C540C);

#if FW_VERSION < 200
extern "C" s32 func_000C5588(s16 a0) {
    if ((a0 < 0x12 && a0 != 6) || a0 == 0x13) {
        return 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C5588);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C55C0);
#endif

#if FW_VERSION == 282
void func_000A60AC(void) {
    func_000976D4((s32) &D_00108130, 0x14);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A60D0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A6110);

s32 func_000A615C(void) {
    s32 temp_v0;

    func_000A6390();
    temp_v0 = func_000A6194();
    func_000A6480(temp_v0);
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A6194);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A6390);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A6480);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A64E0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A65A4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A66BC);

void func_000A6810(s16 arg0) {
    func_000A60D0();
    if (arg0 == 0) {
        func_000A6854();
    } else {
        func_000A6978();
    }
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A6854);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A6978);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A6A88);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A6AF8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A6B70);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A6CAC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A7558);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A7E00);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A7EE0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A82E8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A865C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A86E4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A8A98);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A8AD0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A8B0C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A8C48);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A8D78);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A8EF4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A8F2C);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB8A0);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB8A8);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB8DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000F620C);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB914);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB920);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000F6250);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB958);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB964);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB988);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB994);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB99C);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB9B0);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB9C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000F62C4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB9CC);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB9D4);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DB9F4);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DBBE8);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DBDDC);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DC1C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000F7A58);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DD160);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DE3C4);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DE8B8);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DE8C0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000F91C0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DE8C8);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DE8D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000F91DC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DE8E4);
#endif

#if FW_VERSION >= 150
INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DE8EC);

INCLUDE_RODATA("nonmatchings/pafmini_000AC228", D_000DE928);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
#if FW_VERSION < 200
extern "C" s16 func_000C55C0(void);
extern "C" void func_000C5B38(void);
extern "C" void func_000C592C(void);
extern "C" void func_000C5A70(void);
extern "C" void func_000C5B90(s16);
extern "C" s16 func_000C560C(s16 mode, s16 len) {
    s32 m = mode;
    D_00122258.unk15B2 = len;
    D_00122258.unk15B0 = 0;
    switch (m) {
    case 0:
        func_000C55C0();
        break;
    case 1:
        D_00122258.unk15B0 = D_00122258.unk15B2;
        func_000B3D88(D_00122258.unk15B2, D_00122258.unk3F12, (u8 *)D_00122258.unk3F32);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C560C);
#endif

#if FW_VERSION < 200
extern "C" { extern const u16 D_000DE8D0[]; }
extern "C" void func_000C56F0(void) {
    u8 c = D_00122258.unk3F12[D_00122258.unk15AE];
    *(u16 *)((u8 *)D_00122258.unk3F32 + D_00122258.unk15B0) = D_000DE8D0[c - 0x30];
    D_00122258.unk15B0 += 2;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C56F0);
#endif

#if FW_VERSION < 200
extern "C" { extern u16 D_000F91DC[]; }
extern "C" void func_000C5734(void) {
    s32 c = D_00122258.unk3F12[D_00122258.unk15AE];
    if (c < 0x34) {
        *(u16 *)((u8 *)D_00122258.unk3F32 + D_00122258.unk15B0) = D_000F91DC[c - 0x31];
        D_00122258.unk15B0 += 2;
    } else {
        func_000C56F0();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C5734);
#endif

#if FW_VERSION < 200
extern "C" void func_000C57A0(void) {
    u32 idx = (u32)((u16) D_00122258.unk15B2 - (u16) D_00122258.unk15AE - 1) & 3;
    if (idx != 0) {
        *(u16 *)((u8 *) &D_00122258 + D_00122258.unk15B0 + 0x3F32) = D_000DE8B8[idx];
        D_00122258.unk15B0 += 2;
    } else {
        func_000C5880();
    }
}

extern "C" void func_000C5810(void) {
    u32 idx = (u32)((u16) D_00122258.unk15B2 - (u16) D_00122258.unk15AE - 1) & 3;
    if (idx != 0) {
        *(u16 *)((u8 *) &D_00122258 + D_00122258.unk15B0 + 0x3F32) = D_000DE8C0[idx];
        D_00122258.unk15B0 += 2;
    } else {
        func_000C5880();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C57A0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C5810);
#endif

#if FW_VERSION < 201
extern u16 D_000F91C0[];
extern "C" void func_000C5880(void) {
    s16 idx = D_00122258.unk15B0;
    u8 b1 = D_00122258.unk3F12[0x1F + idx];
    u8 b0 = D_00122258.unk3F12[0x1E + idx];
    if ((b1 != 0xAD || b0 != 0x89) && (b1 != 0x9B || b0 != 0x92)) {
        s16 diff = D_00122258.unk15B2 - D_00122258.unk15AE - 1;
        if (diff != 0 && (diff & 3) == 0) {
            *(u16 *)((u8 *)D_00122258.unk3F32 + idx) = D_000F91C0[diff / 4];
            D_00122258.unk15B0 += 2;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C5880);
#endif

#if FW_VERSION < 200
extern "C" void func_000C57A0(void);
extern "C" void func_000C592C(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C592C);
#endif

#if FW_VERSION < 200
extern "C" void func_000C5810(void);
extern "C" void func_000C5A70(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C5A70);
#endif

#if FW_VERSION < 200
extern "C" void func_000C5B38(void) {
    for (D_00122258.unk15AE = 0; D_00122258.unk15AE < D_00122258.unk15B2; D_00122258.unk15AE++) {
        func_000C56F0();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C5B38);
#endif

#if FW_VERSION < 200
extern "C" void func_000C5B90(s16 a0) {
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
        func_000B3D88(D_00122258.unk15B2, D_00122258.unk3F12, (u8 *)D_00122258.unk3F32);
    } else {
        D_00122258.unk15B0 = func_000C55C0();
    }
    D_00122258.unk3F12[D_00122258.unk15B0 + 0x20] = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C5B90);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C5D98(u16);
extern "C" void func_000C5FAC(void);
extern "C" void func_000AD548(void);
extern "C" void func_000C5D2C(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C5D2C);
#endif

#if FW_VERSION < 200
extern "C" void func_000C694C(void);
extern "C" void func_000C65B8(void);
extern "C" void func_000C66B8(void);
extern "C" void func_000C60B8(void);
extern "C" void func_000C6728(void);
extern "C" void func_000C6798(void);
extern "C" void func_000C6578(void);
extern "C" void func_000C6308(void);
extern "C" void func_000C6538(void);
extern "C" void func_000C6260(void);
extern "C" void func_000C6388(void);
extern "C" void func_000C60CC(void);
extern "C" void func_000C6854(void);
extern "C" void func_000C6124(void);
extern "C" void func_000C61B4(void);
extern "C" void func_000C64D0(void);
extern "C" void func_000C67FC(void);
extern "C" void func_000C6620(void);
extern "C" s32 func_000C5D98(u16 a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C5D98);
#endif

#if FW_VERSION < 200
extern "C" void func_000C5FAC(void) {
    struct PafImeSub *sub = D_00122258.unk1ABC;
    *(u16 *)&sub->pad38[2] = D_00122258.unk18D6;
    *(u16 *)&sub->pad38[0] = D_00122258.unk41E6;
    if ((D_00122258.unk191C & 0x100) == 0) {
        return;
    }
    *(u16 *)&sub->pad12[6] = D_00122258.unk1A8A;
    *(void **)&D_00122258.pad1AA8[0] = &D_00122258.pad1AC0[0];
    *(void **)&D_00122258.pad1AA8[4] = &D_00122258.pad1AC0[0x68];
    if (D_00122258.unk18D6 >= 2 && (s16)sub->unk2 != 0x10D) {
        *(u16 *)&sub->pad12[0xE] = *(u16 *)D_00122258.pad1A8C;
    }
    s16 old30 = *(s16 *)&D_00122258.unk1ABC->pad30[0];
    s16 old32 = *(s16 *)&D_00122258.unk1ABC->pad30[2];
    if (D_00122258.unk41E4 == 2 && D_00122258.unk18D6 >= 2) {
        *(s16 *)&D_00122258.unk1ABC->pad30[0] = 0;
        *(s16 *)&D_00122258.unk1ABC->pad30[2] = (D_00122258.unk18D6 == 8) ? *(u16 *)&D_00122258.pad18F6[0] : D_00122258.unk23C4[0x34];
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C5FAC);
#endif

void func_000C60B8(void) {
    D_00123D14->unk08 = D_00123D14->unk04;
}

#if FW_VERSION < 200
extern "C" s16 func_000C9BF8(void);
extern "C" void func_000C60CC(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C60CC);
#endif

#if FW_VERSION < 200
extern "C" void func_000C6124(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6124);
#endif

#if FW_VERSION < 200
extern "C" void func_000C61B4(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C61B4);
#endif

void func_000C622C(void) {
    D_00122258.unk417E = 0;
    D_00122258.unk3E88 = 0;
    D_00122258.unk3E86 = 0;
    D_00122258.unk3F76 = 0;
    func_000C62A8();
}

#if FW_VERSION < 200
extern "C" void func_000C6260(void) {
    func_000C622C();
    if (D_00122258.unkA950 != 0) {
        func_000B6274((s32) D_00122258.unkA950);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6260);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" { extern s16 D_00128FF0; }
void func_000C62A8(void) {
    D_00128FF0 = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C62A8);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A8F78);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A905C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A90A0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A910C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A917C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A91EC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9298);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A93DC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A94A4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A94FC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9698);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9704);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9918);

void func_000A9A24(void) {
    D_00108A2C->unk8 = (u16) D_00108A2C->unk4;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9A38);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9A90);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9B20);

void func_000A9B98(void) {
    D_00106F70.unk417E = 0;
    D_00106F70.unk3E88 = 0;
    D_00106F70.unk3E86 = 0;
    D_00106F70.unk3F76 = 0;
    func_000A9C14();
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9BCC);

void func_000A9C14(void) {
    D_0010DD08 = 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000A9C20(void) {
    func_000CB60C();
}

#if FW_VERSION < 200
extern "C" s32 func_000C62D0(void) {
    struct PafImeSub *p = D_00122258.unk1ABC;
    if (p->unk04 == -1) {
        p->unk08 = D_00122258.unk41E7;
        return 1;
    }
    p->unk08 = 0;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C62D0);
#endif

#if FW_VERSION < 200
extern "C" void func_000C6308(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6308);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C683C(void);
extern "C" void func_000C6388(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6388);
#endif

#if FW_VERSION < 200
extern "C" void func_000C647C(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C647C);
#endif

#if FW_VERSION < 200
extern "C" void func_000C64D0(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C64D0);
#endif

#if FW_VERSION < 200
extern "C" void func_000C6538(void) {
    if (((s32 (*)(u8))func_000C62D0)(D_00122258.unk1A7A) == 0) {
        D_00122258.unk1A7A = (u8)D_00122258.unk1ABC->unk04;
    }
}

extern "C" void func_000C6578(void) {
    if (((s32 (*)(u8))func_000C62D0)(D_00122258.unk41F6) == 0) {
        D_00122258.unk41F6 = (u8)D_00122258.unk1ABC->unk04;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6538);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6578);
#endif

#if FW_VERSION < 200
extern "C" void func_000C65B8(void) {
    struct PafImeSub *sub = D_00122258.unk1ABC;
    sub->unk0A = 0;
    if (D_00122258.unk18D6 > 0) {
        func_000B3D88(D_00122258.unk3F86, D_00122258.pad3D54, sub->unk0C);
        sub = D_00122258.unk1ABC;
        sub->unk0A = D_00122258.unk3F86;
    }
    sub->unk0C[sub->unk0A] = 0;
    D_00122258.unk1ABC->unk08 = 0;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C65B8);
#endif

#if FW_VERSION < 200
extern "C" void func_000C6620(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6620);
#endif

#if FW_VERSION < 200
extern "C" void func_000C66B8(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C66B8);
#endif

#if FW_VERSION < 200
extern "C" void func_000C6728(void) {
    if (((s32 (*)(s16))func_000C62D0)(D_00122258.unk41EA) == 0) {
        struct PafImeSub *sub = D_00122258.unk1ABC;
        if ((u16) sub->unk04 >= 6) {
            sub->unk08 = -1;
        } else {
            D_00122258.unk41EA = D_000DEB90[sub->unk04];
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6728);
#endif

#if FW_VERSION < 200
extern "C" void func_000C6798(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6798);
#endif

#if FW_VERSION < 200
extern "C" void func_000C67FC(void) {
    if (((s32 (*)(u8))func_000C62D0)(D_00122258.unk41F2) == 0) {
        D_00122258.unk41F2 = (u8)D_00122258.unk1ABC->unk04;
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C67FC);
#endif

s32 func_000C683C(void) {
    return ((D_0012643C ^ 2) == 0) ? 0 : -1;
}

void func_000C6854(void) {

}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C685C);
#endif

#if FW_VERSION == 282
void func_000A9C20(void) {
    func_000AEF78();
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9C3C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9C74);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9CF4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9DE8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9E3C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9EA4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9EE4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9F24);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000A9F8C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA024);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA094);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA104);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA168);

s32 func_000AA1A8(void) {
    return ((D_0010B154 ^ 2) == 0) ? 0 : -1;
}

void func_000AA1C0(void) {
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA1C8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AA284(void) {
    D_00122258.unk18D0 = D_00122258.unk1ABC->unk2;
    func_000C6D70();
    func_000C69CC();
}

#if FW_VERSION < 200
extern "C" void func_000C694C(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C694C);
#endif

#if FW_VERSION < 200
extern "C" void func_000C6A9C(void);
extern "C" void func_000C6B30(void);
extern "C" void func_000C6BE8(void);
extern "C" void func_000C6C94(void);
extern "C" void func_000C69CC(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C69CC);
#endif

#if FW_VERSION < 200
extern "C" void func_000C6A9C(void) {
    struct PafImeSub *sub = D_00122258.unk1ABC;
    D_00122258.unk41F4 = 0;
    sub->unk10 = 0;
    if (D_00122258.unk18FA == 2) {
        D_00122258.unk18FA = 0;
        D_00122258.unk1AA4 = D_00122258.pad3D54;
        sub->unk10 = D_00122258.unk3F86;
    }
    func_000C6AF0();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6A9C);
#endif

#if FW_VERSION < 200
extern "C" void func_000C6AF0(void) {
    u16 v;
    D_00122258.unk1ABC->unk08 = D_00122258.unk41F4;
    v = D_00122258.unk41F4;
    if ((s16)v != 0 && (s16)v != 5) {
        D_00122258.unk3E86 = 0;
    }
    D_00122258.unk41F4 = v & 0xFF0F;
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6AF0);
#endif

#if FW_VERSION < 200
extern "C" void func_000C6AF0(void);
extern "C" void func_000C6B30(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6B30);
#endif

#if FW_VERSION < 200
extern "C" void func_000C6D34(void);
extern "C" void func_000D24A4(u8 *);
extern "C" void func_000C6BE8(void) {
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
    eng->unk1AA4 = &eng->pad1AC0[0xA5];
    eng->unk1ABC->unk10 = eng->unk18C6;
    ((void (*)(s16))func_000C6D34)(eng->unk18F4);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6BE8);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000CEB68(s16);
extern "C" void func_000C6AF0(void);
extern "C" void func_000C6C94(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6C94);
#endif

#if FW_VERSION < 200
extern "C" void func_000C6AF0(void);
extern "C" void func_000C6D34(void) {
    D_00122258.unk1AB0 = D_00122258.unk165B;
    D_00122258.unk1AB8 = D_00122258.unk168E;
    D_00122258.unk1AB4 = D_00122258.unk16C2;
    func_000C6AF0();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6D34);
#endif

#if FW_VERSION < 200
extern "C" s16 func_000C71F4(s16);
extern "C" void func_000C6D70(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6D70);
#endif
#endif

#if FW_VERSION == 282
void func_000AA284(void) {
    D_00106F70.unk18D0 = (u16) D_00106F70.unk1ABC->unk2;
    func_000AA6DC();
    func_000AA338();
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA2B8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA338);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA408);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA45C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA49C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA554);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA600);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA6A0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA6DC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6F64);
#endif
#endif

#if FW_VERSION == 282
void func_000AA78C(void) {
    func_000AA8D0();
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA7A8);

void func_000AA844(void) {
    if (D_0010883E != -1) {
        if (D_0010883E != -2) {
            func_000AAB34();
        } else {
            func_000AA924();
        }
    } else {
        func_000AAB08();
    }
}

void func_000AA89C(void) {
    if (func_000AAAEC() != 0) {

    } else {
        func_000AA8D0();
    }
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA8D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000C62A8(void);
void func_000AA924(void) {
    func_000C62A8();
    D_0012644C = 0;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA924);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C6FDC);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AA948);
#endif

#if FW_VERSION >= 150
#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000C6FDC(void);
extern "C" s32 func_000AAAEC(void) {
    return func_000C6FDC();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AAAEC);
#endif
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AAB08(void) {
    func_000C735C();
    func_000C7448();
    func_000C7404();
}
#endif

#if FW_VERSION == 282
void func_000AAB08(void) {
    func_000AACC8();
    func_000AADB4();
    func_000AAD70();
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AAB34(void) {
    func_000C735C();
    func_000C6FDC();
    func_000C7404();
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C71F4);

void func_000C7290(s16 arg0) {
    D_0012644C = arg0;
}

#if FW_VERSION < 200
extern "C" {
extern s16 D_00123CE6;
void func_000C72E0(u32, u32, s16, s16, s16);
}
extern "C" void func_000C729C(u16 c) {
    if (D_00123CE6 != 1) {
        func_000C72E0(c >> 8, c & 0xFF, 0, 2, 0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C729C);
#endif

#if FW_VERSION < 200
extern "C" void func_000C72E0(u32 a0, u32 a1, s16 a2, s16 a3, s16 a4) {
    D_00122258.unk1CFC[a2++] = a0;
    D_00122258.unk18C6 = a4;
    D_00122258.unk1CFC[a2] = a1;
    D_00122258.unk18C4 = a3;
    D_00122258.unk18F4 = a4;
    func_000C7290(2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C72E0);
#endif
#endif

#if FW_VERSION == 282
void func_000AAB34(void) {
    func_000AACC8();
    func_000AA948();
    func_000AAD70();
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AAB60);

void func_000AABFC(s16 arg0) {
    D_0010B164 = arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AAC08);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AAC4C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AACA4(void) {
    func_000C7A70();
    func_000C7B20();
}

#if FW_VERSION < 200
extern "C" void func_000C7A1C(void);
extern "C" s32 func_000C735C(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C735C);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C7404);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" {
extern s16 D_00123B2E;
s32 func_000C749C(void);
}
void func_000C7448(void) {
    s16 v = D_00123B2E;
    if (v == 0) func_000C749C();
    else if (v == 8) ((void (*)(void)) func_000C7B6C)();
    else ((void (*)(s32)) func_000AAE94)(-2);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C7448);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C749C(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C749C);
#endif
#endif

#if FW_VERSION == 282
void func_000AACA4(void) {
    func_000AB3DC();
    func_000AB48C();
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AACC8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AAD70);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AADB4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AAE08);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AAE94(void) {
    func_000C7B7C();
}

#if FW_VERSION < 200
extern "C" void func_000C802C(s16);
extern "C" s32 func_000C7620(s16);
extern "C" s32 func_000C9B40(s16);
extern "C" s32 func_000C7544(s32 a0_i) {
    s16 a0 = (s16)a0_i;
    *(s16 *)((u8 *)D_00122258.unk1ABC + 0x34) = -1;
    *(s16 *)&D_00122258.pad1A8C[0] = 0;
    s32 mode = D_00122258.unk18D6;
    switch (mode) {
    case 1:
        return ((s32 (*)(s16))func_000C802C)(a0);
    case 2:
    case 3:
    case 7:
        if ((D_00122258.unk1DCE & 0x400) != 0) {
            return func_000C9B40(a0);
        } else {
            return func_000C7620(a0);
        }
    case 8:
        return ((s32 (*)(s16))func_000C80F8)(a0);
    default:
        return func_000C9B40(a0);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C7544);
#endif
#endif

#if FW_VERSION == 282
void func_000AAE94(void) {
    func_000AB4E8();
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AAEB0);

void func_000AAF54(void) {
    func_000AAEB0(0);
}

void func_000AAF70(void) {
    func_000AAEB0(1);
}

void func_000AAF8C(s16 arg0) {
    func_000AD064(arg0);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AAFA8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AAFF8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AB030);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AB068(void) {
    func_000C7544(0);
}
#endif

#if FW_VERSION == 282
void func_000AB068(void) {
    func_000AD1C0(0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000AB084(void) {
    func_000C7544(1);
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000C96F8(s16);
extern "C" s32 func_000C7620(s16 a0) {
    return func_000C96F8(a0);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C7620);
#endif

#if FW_VERSION < 200
extern "C" void func_000C8744(s32);
extern "C" void func_000C763C(void) {
    if (D_00122258.unk18D6 == 7 && func_000C8440(D_00122258.unk1ABC->unk04) == -1) {
        return;
    }
    func_000C8744(1);
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C763C);
#endif

#if FW_VERSION < 200
extern "C" void func_000C8378(s32);
extern "C" void func_000C768C(void) {
    if (D_00123B2E >= 2) {
        func_000C8378(0);
    }
}

extern "C" void func_000C76C4(void) {
    if (D_00123B2E >= 2) {
        func_000C8378(1);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C768C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C76C4);
#endif

void func_000C76FC(void) {
    func_000C9854(0);
}

void func_000C7718(void) {
    func_000C9854(1);
}
#endif

#if FW_VERSION == 282
void func_000AB084(void) {
    func_000AD1C0(1);
}

void func_000AB0A0(void) {
    struct Unk_func_000AB0A0_temp_s0 *temp_s0;

    temp_s0 = (Unk_func_000AB0A0_temp_s0*) D_00108A2C;
    temp_s0->unk28 = func_000AB0D4(temp_s0->unk2C, (s32) temp_s0->unk4);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
void func_000CE2F4(void) {
    struct PafImeCtx *temp_s0;

    temp_s0 = D_00123D14;
    temp_s0->unk28 = func_000C7768(temp_s0->unk2C, (s32) temp_s0->unk04);
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C7768);

#if FW_VERSION < 200
extern "C" void func_000C95A0(void);
extern "C" void func_000C79B8(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C79B8);
#endif

#if FW_VERSION < 200
extern "C" {
void func_000C264C(s32);
void func_000CBF0C(s16, s16, s16);
void func_000C88B8(void);
s32 func_000D25E4(u8);
void func_000C8914(s16, s32);
}
extern "C" void func_000C7A1C(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C7A1C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C7A70);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C7B20);
#endif

void func_000C7B6C(s16 arg0) {
    D_00123D14->unk3C = arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C7B7C);

#if FW_VERSION < 200
extern "C" void func_000C7DA0(void) {
    if (D_00122258.unk18BC < D_00122258.unk18BA) {
        func_000CBF0C(D_00122258.unk18BC + 1, D_00122258.unk18BC, D_00122258.unk18BA - D_00122258.unk18BC);
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C7DA0);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C7DF8(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C7DF8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C7E7C);

#if FW_VERSION < 200
extern "C" void func_000C7F60(s16 a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C7F60);
#endif

#if FW_VERSION < 200
extern "C" void func_000CB504(s16);
extern "C" void func_000CAFC0(void);
extern "C" void func_000C7F60(s16);
extern "C" void func_000C802C(s16 a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C802C);
#endif

void func_000C80F8(s16 arg0) {
    func_000C811C((s32) arg0);
    func_000D1EA4();
}

#if FW_VERSION < 200
extern "C" void func_000C811C(s16 a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C811C);
#endif

#if FW_VERSION < 200
extern "C" void func_000C8218(s16 mode, u8 *buf, s16 len) {
    s16 i;
    s16 alpha_cnt = 0;
    for (i = 0; i < len; i++) {
        u8 c = buf[i];
        s32 kind = 0;
        s32 delta;
        if (func_000D25E4(c) == 0) {
            delta = 0x20;
            if ((u32)(c - 0x61) < 0x1A) {
                kind = 1;
            } else if ((u32)(c - 0x41) < 0x1A) {
                kind = 2;
            }
        } else {
            i++;
            delta = 0x21;
            if (c != 0x82) {
                continue;
            }
            c = buf[i];
            if ((u8)(c + 0x7F) < 0x1A) {
                kind = 1;
            } else if ((u32)(c - 0x60) < 0x1A) {
                kind = 2;
            }
        }
        if (kind != 0) {
            alpha_cnt++;
        }
        if (mode == 2 || (mode == 3 && alpha_cnt != 1)) {
            if (kind == 2) {
                c = (u8)(c + delta);
            }
            buf[i] = c;
        } else if (mode == 1 || (mode == 3 && alpha_cnt == 1)) {
            if (kind == 1) {
                c = (u8)(c - delta);
            }
            buf[i] = c;
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C8218);
#endif

#if FW_VERSION < 200
extern "C" {
s32 func_000D213C(s32, s16, u16);
s32 func_000CBF8C(void);
void func_000CB504(s16);
}
extern "C" void func_000C8378(s32 a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C8378);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C8440);

void func_000C84A4(void) {
    if (func_000C8440((s32) D_00123D14->unk04) != -1) {
        func_000CCDB4();
        func_000D1EA4();
    }
}

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" void func_000C84E4(void) {
    ((void (*)(void)) func_000CB60C)();
    D_00123B2E = 0;
    func_000D1EA4();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C84E4);
#endif

#if FW_VERSION < 200
extern "C" void func_000CC4BC(void);
extern "C" s16 func_000CC568(s16);
extern "C" void func_000C850C(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C850C);
#endif

#if FW_VERSION < 200
extern "C" {
void func_000CC4BC(void);
s16 func_000CC510(s16);
}
extern "C" void func_000C863C(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C863C);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C8744);

#if FW_VERSION < 200
extern "C" void func_000AACA4(void);
extern "C" void func_000C88B8(void) {
    s16 mode = D_00122258.unk18D6;
    if (D_00122258.unk18D6 >= 2 && D_00122258.unk18D6 <= 7) {
        func_000CCDB4();
        D_00122258.unk18D6 = mode;
        func_000AACA4();
    }
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C88B8);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C8914);

#if FW_VERSION < 200
extern "C" void func_000C8914(s16, s32);

extern "C" void func_000C8AC0(void) {
    D_00122258.unk1919 = 1;
    func_000C8914(D_00122258.unk1ABC->unk04, 0);
    D_00122258.unk1919 = 0;
    func_000D1EA4();
}

extern "C" void func_000C8B04(void) {
    D_00122258.unk1919 = 1;
    func_000C8914(D_00122258.unk1ABC->unk04, 1);
    D_00122258.unk1919 = 0;
    func_000D1EA4();
}
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C8AC0);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C8B04);
#endif

#if FW_VERSION < 200
extern "C" void func_000C8B48(void) {
    struct PafImeSub *sub = D_00122258.unk1ABC;
    u8 *buf = (u8 *) sub->unk2C;
    s16 len = sub->unk28;
    s32 flag = (sub->unk04 == 1);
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C8B48);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000CEC1C(u8, u8);
extern "C" s32 func_000CEC98(u8);
extern "C" s32 func_000C8C70(u8 a0, u8 a1, u8 a2, u8 *dst) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C8C70);
#endif

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C8D84);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C8FAC);

#if FW_VERSION < 200
extern "C" void func_000CBB78(void);
extern "C" s32 func_000CB60C(void);
extern "C" void func_000C9334(void) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C9334);
#endif

#if FW_VERSION < 200
extern "C" void func_000CBB78(void);
extern "C" void func_000C9458(s32 a0) {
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
#else
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000C9458);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AB0D4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AB324);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AB388);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AB3DC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AB48C);

void func_000AB4D8(s16 arg0) {
    D_00108A2C->unk3C = arg0;
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AB4E8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AB70C);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AB764);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AB7E8);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AB8CC);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000AB998);

void func_000ABA64(s16 arg0) {
    func_000ABA88(arg0);
    func_000B5810();
}

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000ABA88);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000ABB84);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000ABCE4);

INCLUDE_ASM("nonmatchings/pafmini_000AC228", func_000ABDAC);

void func_000ABE10(void) {
    if (func_000ABDAC((s32) (s16) D_00108A2C->unk4) != -1) {
        func_000B0720();
        func_000B5810();
    }
}
#endif
