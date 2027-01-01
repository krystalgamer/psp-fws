/* lang: c++ */
/* compiler[100]: 1.5.1 */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 200
void func_000C6CDC(s32 arg0) {
    func_000C6C2C(arg0);
}

extern "C" s32 func_000C6CF8(u32 arg0) {
    s32 r = 0;
    if (arg0 <= 0x10FFFFU) {
        s32 t = (arg0 + 0xFFFF2800) < 0x800U;
        r = t == 0;
    }
    return r;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_000C6CF8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00118148);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C6D28(u32 arg0) {
    s32 r = 1;
    u32 c = arg0 & 0xFFFF;
    if (__builtin_expect(c < 0x80U || (c - 0xA0U) < 0x40U, 0)) return r;
    return func_000C6C48(c);
}
#endif

#if FW_VERSION < 270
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

#if FW_VERSION < 200
s32 sceCccStrlenSJIS(const u8 *str) {
    s32 len;

    for (len = 0; func_000C7064(&str) != 0; len++) {
    }
    return len;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", sceCccStrlenSJIS);
#endif

#if FW_VERSION < 200
s32 sceCccDecodeUTF16(const u16 **str) {
    const u16 *p = *str;
    u32 c = *p++;
    u32 r;
    if ((u16) (c + 0x2800) < 0x400) {
        u32 d = *p++;
        if ((u16) (d + 0x2400) < 0x400) {
            r = (c << 16) | d;
        } else {
            r = D_0013BABC;
        }
    } else if ((u16) (c + 0x2400) < 0x400) {
        r = D_0013BABC;
    } else {
        r = c;
    }
    *str = p;
    return r;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", sceCccDecodeUTF16);
#endif

#if FW_VERSION < 200
extern "C" void sceCccEncodeUTF16(u16 **str, u32 c) {
    u16 *p;
    u32 ok = func_000C6CF8(c);
    p = *str;
    if (ok == 0) {
        c = D_0013BABC;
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

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", sceCccEncodeUTF16);
#endif

#if FW_VERSION < 200
extern "C" s32 sceCccDecodeUTF8(const u8 **str) {
    const u8 *p = *str;
    u8 c = *p++;
    u32 ucs = c;
    if ((s8) c < 0) {
        ucs = c & 0x7F;
        if (c < 0xC2 || c > 0xF4) {
            ucs = D_0013BAB8;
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

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", sceCccDecodeUTF8);
#endif

#if FW_VERSION < 200
extern "C" void func_000C6F80(u8 **str, u32 c) {
    u8 *p;
    u32 ok = ((s32 (*)(u32)) func_000C6CDC)(c);
    p = *str;
    if (ok == 0) {
        c = D_0013BAB8;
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

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_000C6F80);
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_000C6CDC", sceCccDecodeSJIS);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00118638);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011FB10);
#endif

#if FW_VERSION < 200
extern u16 D_001A7DE4;

extern "C" s32 func_000C7064(const u8 **pp) {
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
            ret = D_001A7DE4;
        } else {
            ret = (flag << 15) | ((hi + 0x20) << 8) | (lo + 0x20);
        }
    }
    *pp = p;
    return ret;
}
#endif

#if FW_VERSION < 151
extern "C" s32 func_000C71E0(const u8 **pp, u16 fb) {
#elif FW_VERSION >= 151 && FW_VERSION < 200
extern "C" s32 func_000C9A84(const u8 **pp, u16 fb) {
#endif
#if FW_VERSION < 200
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

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001211B8);
#endif

#if FW_VERSION < 200
struct CccEntry {
    u16 start;
    u16 end;
    u16 offset;
};
static inline s32 ccc_entry_cmp(const CccEntry *a, const CccEntry *b) {
    if (b->start >= a->start && b->start <= a->end) return 0;
    return a->start - b->start;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121288(const CccEntry *a, CccEntry *b) {
    b->offset++;
    return ccc_entry_cmp(a, b);
}

extern "C" void *sce_paf_private_bsearch(const void *, const void *, u32, u32, void *);

extern "C" s32 func_001212D0(u32 num, const CccEntry *table, const u16 *map, u16 code) {
    CccEntry key;
    key.end = code;
    key.start = code;
    key.offset = 0;
    const CccEntry *e = (const CccEntry *) sce_paf_private_bsearch(&key, table, num, sizeof(CccEntry), (void *) func_00121288);
    if (e != 0 && code >= e->start && code <= e->end) {
        return map[e->offset + code - e->start];
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121288);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001212D0);
#endif

#if FW_VERSION < 200
extern "C" void func_000C743C(u8 **dstp, u32 code) {
    u16 ch = code;
    s32 ok = func_000C6D28(ch);
    u8 *dst = *dstp;
    if (ok == 0) {
        ch = D_001A7DE4;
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

extern "C" {
extern s32 D_001A7DF8;
extern u32 D_001A7E04;
extern const CccEntry *D_001A7DFC;
extern const u16 *D_001A7E00;
}

/* the code is returned and also stored in *res */
static inline u16 ccc_table_code(const u16 *table, u32 code, u32 *res) {
    *res = table[code];
    return *res;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_000C743C);
#endif

#if FW_VERSION < 200
extern "C" u32 func_000C7550(u32 ucs, u16 errChar) {
    u32 res;
    s32 ret;
    if (D_001A7DF8 != 0) {
        if (ucs > 0xFFFF) {
            goto err;
        }
        res = ret = func_001212D0(D_001A7E04, D_001A7DFC, D_001A7E00, ucs);
        goto check;
    } else {
        if (D_001A7DE0 == 0) {
            return 0;
        }
        if (ucs > 0xFFFF) {
            goto err;
        }
        ret = ccc_table_code((const u16 *) D_001A7DE0, ucs, &res);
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

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_000C7550);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", sceCccJIStoUCS);
#endif

#if FW_VERSION < 200
extern "C" {
extern s32 D_001A7DE8;
extern u32 D_001A7DF4;
extern const CccEntry *D_001A7DEC;
extern const u16 *D_001A7DF0;
}
static inline u32 lookup_c75f8(u16 code, u32 fb) {
    u32 res = func_001212D0(D_001A7DF4, D_001A7DEC, D_001A7DF0, code);
    if (res != 0) {
        return res;
    }
    return fb;
}
#endif

#if FW_VERSION < 151
extern "C" u32 func_000C75F8(u32 code, u32 fb) {
    u16 c = (u16)code;
    if (D_001A7DE8 != 0) {
        return lookup_c75f8(c, fb);
    }
    if (D_001A7DDC != 0) {
        u32 res = ((const u16 *)D_001A7DDC)[c];
        if (res == 0) {
            res = fb;
        }
        return res;
    }
    return 0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 200
static inline u32 lookup_c75f8_v151(u16 code, u32 fb) {
    u32 res = func_001212D0(D_001A7DF4, D_001A7DEC, D_001A7DF0, code);
    if (res == 0) {
        res = fb;
    }
    return res;
}

extern "C" u32 func_000C75F8(u32 code, u32 fb) {
    u16 c = (u16)code;
    if (D_001A7DE8 != 0) {
        return lookup_c75f8_v151(c, fb);
    }
    if (D_001A7DDC != 0) {
        u32 res = ((const u16 *)D_001A7DDC)[c];
        if (res == 0) {
            res = fb;
        }
        return res;
    }
    return 0;
}
#endif

#if FW_VERSION < 200
extern "C" {
u32 func_000C7550(u32, u16);
u32 func_000C75F8(u32, u32);
void func_000C743C(u8 **, u32);
void func_000C6F80(u8 **, u32);
void sceCccEncodeUTF16(u16 **, u32);
extern u16 D_001A7DE4;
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

extern "C" u32 func_000C7754(u8 *dst, u32 dstSize, const u8 *src) {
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
        u32 sjis = func_000C7550(ucs, D_001A7DE4);
        if (sjis == 0) {
            break;
        }
        func_000C743C(&p, sjis);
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

extern "C" u32 func_000C782C(u8 *dst, u32 dstSize, const u8 *src) {
    u8 buf[16];
    u8 *p;
    u32 count = 0;
    u32 rem = dstSize - 1;
    if (dstSize == 0) {
        return 0;
    }
    u32 sjis;
    while ((sjis = func_000C7064(&src)) != 0) {
        p = buf;
        u32 ucs = func_000C75F8(sjis, D_0013BAB8);
        if (ucs == 0) {
            break;
        }
        func_000C6F80(&p, ucs);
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
    while ((sjis = func_000C7064(&src)) != 0) {
        p = buf;
        u32 ucs = func_000C75F8(sjis, D_0013BABC);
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
        u32 sjis = func_000C7550(ucs, D_001A7DE4);
        if (sjis == 0) {
            break;
        }
        func_000C743C(&p, sjis);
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
        func_000C6F80(&p, ucs);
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

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", sceCccUTF8toUTF16);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00118B5C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00118B8C);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00118C34_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", sceCccSJIStoUTF16);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", sceCccUTF16toSJIS);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", sceCccUTF16toUTF8);
#endif

#if FW_VERSION < 200
struct AllocCB1244F0;
struct ImeParam_150;
struct Wrap1242D4;
extern "C" {
s32 func_00121748(u8 *); s32 func_0012177C(u8 *); s32 func_001217B0(u8 *, u16); s32 func_001217E8(u8 *, u16);
s32 func_00121820(u8 *, u16); s32 func_00121858(char *, char *); s32 func_00121904(u8 *); s32 func_00121938(u8 *);
s32 func_0012196C(u8 *); s32 func_001219A0(u8 *); s32 func_00121A0C(u8 *); s32 func_00121A40(u8 *);
s32 func_00121A74(u8 *); s32 func_00121AA8(u8 *); s32 func_00121ADC(u8 *); s32 func_00121B0C(u8 *);
s32 func_00121B40(u8 *); s32 func_00121B74(u8 *); s32 func_00121BA8(u8 *); s32 func_00121BD8(u8 *);
s32 func_00121C08(u8 *); s32 func_00121C38(u8 *); s32 func_00121C88(u8 *, int, int, int, int);
s32 func_00121CEC(char *, int, int, int, int, int, int, int, int);
#if FW_VERSION >= 150
Wrap1242D4 *func_001242D4(ImeParam_150 *);
#else
Wrap1242D4 *func_001242D4(AllocCB1244F0 *);
#endif
}

struct AllocCB1244F0 {
    void *(*alloc)(void *, s32);
    void (*free)(void *, void *);
    void *rest[9];
};
struct ImeParam_150 {
    AllocCB1244F0 cb;
    const u8 *unk2C;
    const u16 *unk30;              /* unk30, unk34: the code conversion tables (sceCccSetTable) */
    const u8 *unk34;
};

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
    obj->f78 = func_001242D4((AllocCB1244F0 *)&tmp);
    obj->fn[0] = (void *)&func_00121748;
    obj->fn[1] = (void *)&func_0012177C;
    obj->fn[3] = (void *)&func_001217B0;
    obj->fn[2] = (void *)&func_001217E8;
    obj->fn[4] = (void *)&func_00121820;
    obj->fn[5] = (void *)&func_00121858;
    obj->fn[6] = (void *)&func_00121904;
    obj->fn[7] = (void *)&func_001219A0;
    obj->fn[8] = (void *)&func_00121938;
    obj->fn[9] = (void *)&func_0012196C;
    obj->fn[10] = (void *)&func_00121A0C;
    obj->fn[11] = (void *)&func_00121A40;
    obj->fn[12] = (void *)&func_00121A74;
    obj->fn[13] = (void *)&func_00121AA8;
    obj->fn[14] = (void *)&func_00121ADC;
    obj->fn[15] = (void *)&func_00121B0C;
    obj->fn[16] = (void *)&func_00121B40;
    obj->fn[17] = (void *)&func_00121B74;
    obj->fn[18] = (void *)&func_00121BA8;
    obj->fn[19] = (void *)&func_00121BD8;
    obj->fn[20] = (void *)&func_00121C08;
    obj->fn[21] = (void *)&func_00121C38;
    obj->fn[22] = (void *)&func_00121C68;
    obj->fn[23] = (void *)&func_00121C88;
    obj->fn[24] = (void *)&func_00121CB0;
    obj->fn[25] = (void *)&func_00121CB8;
    obj->fn[26] = (void *)&func_00121CC0;
    obj->fn[27] = (void *)&func_00121CEC;
    obj->fn[28] = (void *)&func_00121D20;
    obj->fn[29] = (void *)&func_00121D4C;
    obj->fAC = 0;
    return obj;
}
#else
#if FW_VERSION < 200
extern "C" s32 func_000CC7F0(u8 *p, u16 a);
struct ImeCfg_B938_150 {
    AllocCB1244F0 cb;
    const u8 *f2C;                 /* when set, f30 and f34 go to sceCccSetCTable */
    void *f30;
    void *f34;
    const u8 *f38;
    const u16 *f3C;
    const u8 *f40;
};

struct ImeObj_B938_150 {
    void *fn[31];
    Wrap1242D4 *f7C;
    AllocCB1244F0 f80;
    s32 fAC;
    s32 fB0;
    s32 fB4;
    const u8 *fB8;
    const u16 *fBC;
    const u8 *fC0;
};

extern "C" ImeObj_B938_150 *scePaf_B9383A25(ImeCfg_B938_150 *cfg) {
    if (cfg == 0) {
        return 0;
    }
    ImeObj_B938_150 *obj = (ImeObj_B938_150 *)cfg->cb.alloc(0, sizeof(ImeObj_B938_150));
    if (obj == 0) {
        return 0;
    }
    obj->f80 = cfg->cb;
    obj->fAC = 0;
    if (cfg->f2C != 0) {
        if (cfg->f30 != 0 || cfg->f34 != 0) {
            ((void (*)(void *, void *))sceCccSetCTable)(cfg->f30, cfg->f34);
            obj->fAC = 1;
        }
    } else {
        if (cfg->f30 != 0 || cfg->f34 != 0) {
            ((void (*)(void *, void *))sceCccSetTable)(cfg->f30, cfg->f34);
            obj->fAC = 1;
        }
    }
    obj->fB8 = cfg->f38;
    obj->fBC = cfg->f3C;
    obj->fC0 = cfg->f40;
    ImeParam_150 param;
    param.cb = cfg->cb;
    param.unk2C = obj->fB8;
    param.unk30 = obj->fBC;
    param.unk34 = obj->fC0;
    obj->f7C = func_001242D4(&param);
    obj->fn[0] = (void *)&func_00121748;
    obj->fn[1] = (void *)&func_0012177C;
    obj->fn[3] = (void *)&func_001217B0;
    obj->fn[2] = (void *)&func_001217E8;
    obj->fn[4] = (void *)&func_00121820;
    obj->fn[5] = (void *)&func_00121858;
    obj->fn[6] = (void *)&func_00121904;
    obj->fn[7] = (void *)&func_001219A0;
    obj->fn[8] = (void *)&func_000CC7F0;
    obj->fn[9] = (void *)&func_00121938;
    obj->fn[10] = (void *)&func_0012196C;
    obj->fn[11] = (void *)&func_00121A0C;
    obj->fn[12] = (void *)&func_00121A40;
    obj->fn[13] = (void *)&func_00121A74;
    obj->fn[14] = (void *)&func_00121AA8;
    obj->fn[15] = (void *)&func_00121ADC;
    obj->fn[16] = (void *)&func_00121B0C;
    obj->fn[17] = (void *)&func_00121B40;
    obj->fn[18] = (void *)&func_00121B74;
    obj->fn[19] = (void *)&func_00121BA8;
    obj->fn[20] = (void *)&func_00121BD8;
    obj->fn[21] = (void *)&func_00121C08;
    obj->fn[22] = (void *)&func_00121C38;
    obj->fn[23] = (void *)&func_00121C68;
    obj->fn[24] = (void *)&func_00121C88;
    obj->fn[25] = (void *)&func_00121CB0;
    obj->fn[26] = (void *)&func_00121CB8;
    obj->fn[27] = (void *)&func_00121CC0;
    obj->fn[28] = (void *)&func_00121CEC;
    obj->fn[29] = (void *)&func_00121D20;
    obj->fn[30] = (void *)&func_00121D4C;
    obj->fB0 = 0;
    return obj;
}
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", scePaf_B9383A25);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct Obj_CC488_150 {
    u8 pad0[0x7C];
    void **f7C;
};
extern "C" s32 func_0012446C(void **);
extern "C" s32 func_000CC488(Obj_CC488_150 *a0) {
    func_0012446C(a0->f7C);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_000CC488);
#endif
#endif

#if FW_VERSION == 100
s32 func_000C7E44(struct Unk_func_00121C68_0 *arg0) {
    func_0012446C((s32) ((struct PafJpegDecObj *) arg0)->holder78);
    return 0;
}
#endif

#if FW_VERSION < 200
struct S_F93D4E1F { u8 pad[0x78 + PAF_P4_150]; struct Unk_func_0012441C_0 *f78; s32 f7C; void (*f80)(s32, S_F93D4E1F *); u8 pad2[0x24]; void *fA8; };
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 scePaf_F93D4E1F(S_F93D4E1F *obj, s32 a1, s32 a2, s32 a3) {
    if (obj->fA8 != 0) {
        sceCccSetCTable(0, 0);
        sceCccSetTable(0, 0);
    }
    if (obj->f78 != 0) {
        ((void (*)(struct Unk_func_0012441C_0 *, s32, s32, s32))func_0012441C)(obj->f78, a1, a2, a3);
    }
    obj->f80(0, obj);
    return 0;
}
#endif

#if FW_VERSION == 100
extern "C" s32 scePaf_F93D4E1F(S_F93D4E1F *obj) {
    if (obj->fA8 != 0) {
        sceCccSetCTable(0, 0);
        sceCccSetTable(0, 0);
    }
    if (obj->f78 != 0) {
        func_0012441C(obj->f78);
    }
    obj->f80(0, obj);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_000C6CDC", scePaf_F93D4E1F);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_000CC554);
#else
s32 func_000C7EE0(void) {
    return 0;
}
#endif

s32 func_00121740(void) {
    return 0;
}

#if FW_VERSION < 200
extern "C" s32 func_00121748(u8 *p);

s32 func_00121748(u8 *p) { u16 b[3]; b[0] = 1; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121748);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0012177C(u8 *p);

s32 func_0012177C(u8 *p) { u16 b[3]; b[0] = 1; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012177C);
#endif

#if FW_VERSION < 200
extern "C" s32 func_001217B0(u8 *p, u16 a);

s32 func_001217B0(u8 *p, u16 a) { u16 b[3]; b[0] = (FW_VERSION >= 150) ? 0x14 : 0x13; b[1] = 0; b[2] = a; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001217B0);
#endif

#if FW_VERSION < 200
extern "C" s32 func_001217E8(u8 *p, u16 a);

s32 func_001217E8(u8 *p, u16 a) { u16 b[3]; b[0] = (FW_VERSION >= 150) ? 0x13 : 0x12; b[1] = 0; b[2] = a; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001217E8);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121820(u8 *p, u16 a);

s32 func_00121820(u8 *p, u16 a) { u16 b[3]; b[0] = 3; b[1] = a; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121820);
#endif

#if FW_VERSION < 200
struct AtokCli_100 {
    u8 pad0[0x78 + PAF_P4_150];
    void *ctx78;
    char *(*alloc7C)(s32, s32);
    s32 SendStr(char *str);
    s32 Dispatch8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
};

s32 AtokCli_100::SendStr(char *str) {
    s32 r = 1;
    if (str) {
        s32 len = sce_paf_private_strlen(str);
        struct { s16 a; s16 b; s16 c; s16 d; char *buf; } m;
        m.a = 4;
        m.b = 0;
        m.c = len;
        m.buf = this->alloc7C(0, len + 1);
        r = 6;
        if (__builtin_expect(m.buf != 0, 1)) {
            sce_paf_private_strncpy(m.buf, str, len);
            m.buf[len] = 0;
            ((s32(*)(void *,void *))func_0012448C)(this->ctx78, &m);
            r = 0;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121858);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121904(u8 *p);

s32 func_00121904(u8 *p) { u16 b[3]; b[0] = 5; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121904);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121938(u8 *p);

s32 func_00121938(u8 *p) { u16 b[3]; b[0] = (FW_VERSION >= 150) ? 15 : 14; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121938);
#endif

#if FW_VERSION < 200
extern "C" s32 func_0012196C(u8 *p);

s32 func_0012196C(u8 *p) { u16 b[3]; b[0] = (FW_VERSION >= 150) ? 16 : 15; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012196C);
#endif

#if FW_VERSION < 200
extern "C" s32 func_001219A0(u8 *p);

s32 func_001219A0(u8 *p) { u16 b[3]; b[0] = 7; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001219A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000CC7F0(u8 *p, u16 a);

s32 func_000CC7F0(u8 *p, u16 a) { u16 b[3]; b[0] = 8; b[1] = 0; b[2] = a; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x7C), b); return 0; }
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_000CC7F0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001219D4);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121A0C(u8 *p);

s32 func_00121A0C(u8 *p) { u16 b[3]; b[0] = (FW_VERSION >= 150) ? 13 : 12; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121A0C);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121A40(u8 *p);

s32 func_00121A40(u8 *p) { u16 b[3]; b[0] = (FW_VERSION >= 150) ? 14 : 13; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121A40);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121A74(u8 *p);

s32 func_00121A74(u8 *p) { u16 b[3]; b[0] = (FW_VERSION >= 150) ? 17 : 16; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121A74);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121AA8(u8 *p);

s32 func_00121AA8(u8 *p) { u16 b[3]; b[0] = (FW_VERSION >= 150) ? 18 : 17; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121AA8);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121ADC(u8 *p);

s32 func_00121ADC(u8 *p) { u16 b[3]; if (FW_VERSION >= 150) b[0] = 0; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121ADC);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121B0C(u8 *p);

s32 func_00121B0C(u8 *p) { u16 b[3]; b[0] = 6; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121B0C);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121B40(u8 *p);

s32 func_00121B40(u8 *p) { u16 b[3]; b[0] = (FW_VERSION >= 150) ? 12 : 11; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121B40);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121B74(u8 *p);

s32 func_00121B74(u8 *p) { u16 b[3]; b[0] = (FW_VERSION >= 150) ? 11 : 10; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121B74);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121BA8(u8 *p);

s32 func_00121BA8(u8 *p) { u16 b[3]; if (FW_VERSION >= 150) b[0] = 0; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121BA8);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121BD8(u8 *p);

s32 func_00121BD8(u8 *p) { u16 b[3]; if (FW_VERSION >= 150) b[0] = 0; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121BD8);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121C08(u8 *p);

s32 func_00121C08(u8 *p) { u16 b[3]; if (FW_VERSION >= 150) b[0] = 0; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121C08);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121C38(u8 *p);

s32 func_00121C38(u8 *p) { u16 b[3]; if (FW_VERSION >= 150) b[0] = 0; b[1] = 0; b[2] = 0; ((s32(*)(void *,void *))func_0012448C)(*(void **) (p + 0x78 + PAF_P4_150), b); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121C38);
#endif

#if FW_VERSION >= 150
s32 func_00121C68(struct Unk_func_00121C68_0 *arg0) {
    func_0012446C(arg0->unk7C);
    return 0;
}
#else
s32 func_00121C68(struct Unk_func_00121C68_0 *arg0) {
    func_0012446C((s32) ((struct PafJpegDecObj *) arg0)->holder78);
    return 0;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121C88(u8 *p, s32 a, s32 b, s32 c, s32 d);

s32 func_00121C88(u8 *p, s32 a, s32 b, s32 c, s32 d) { s32 loc[2]; return ((s32(*)(void *,s32,s32,void *,s32,s32))func_001244B4)(*(void **) (p + 0x78 + PAF_P4_150), a, b, loc, c, d); }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121C88);
#endif

s32 func_00121CB0(void) {
    return 1;
}

s32 func_00121CB8(void) {
    return 0;
}

#if FW_VERSION >= 150
s32 func_00121CC0(struct Unk_func_00121CC0_0 *arg0) {
    struct PafJpegDecObj *temp_a0;

    temp_a0 = *arg0->unk7C;
    temp_a0->fnD88(temp_a0);
    return 0;
}
#else
s32 func_00121CC0(struct Unk_func_00121CC0_0 *arg0) {
    struct PafJpegDecObj *temp_a0;

    temp_a0 = *arg0->unk78;
    temp_a0->fnD84(temp_a0);
    return 0;
}

s32 AtokCli_100::Dispatch8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    char *o = (char *) this->ctx78;
    char *r = *(char **)o;
    (*(void (**)(char *, s32, s32, s32, s32, s32, s32, s32, s32))(r + 0xD8C))(r, a1, a2, a3, a4, a5, a6, a7, a8);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
struct AtokCli_150 {
    u8 pad0[0x7C];
    void *ctx7C;
    s32 Dispatch8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
};

s32 AtokCli_150::Dispatch8(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8) {
    char *o = (char *) this->ctx7C;
    char *r = *(char **)o;
    (*(void (**)(char *, s32, s32, s32, s32, s32, s32, s32, s32))(r + 0xD94))(r, a1, a2, a3, a4, a5, a6, a7, a8);
    return 0;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121CEC);
#endif

#if FW_VERSION >= 150
s32 func_00121D20(struct Unk_func_00121D20_0 *arg0) {
    struct PafJpegDecObj *temp_a0;

    temp_a0 = *arg0->unk7C;
    temp_a0->fnD90(temp_a0);
    return 0;
}
#else
s32 func_00121D20(struct Unk_func_00121D20_0 *arg0) {
    struct PafJpegDecObj *temp_a0;

    temp_a0 = *arg0->unk78;
    temp_a0->fnD88(temp_a0);
    return 0;
}
#endif

#if FW_VERSION >= 150
s32 func_00121D4C(struct Unk_func_00121D4C_0 *arg0) {
    struct PafJpegDecObj *temp_a0;

    temp_a0 = *arg0->unk7C;
    temp_a0->fnD98(temp_a0);
    return 0;
}
#else
s32 func_00121D4C(struct Unk_func_00121D4C_0 *arg0) {
    struct PafJpegDecObj *temp_a0;

    temp_a0 = *arg0->unk78;
    temp_a0->fnD90(temp_a0);
    return 0;
}
#endif

#if FW_VERSION < 200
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
INCLUDE_ASM("nonmatchings/paf_000C6CDC", scePaf_60CBB63F);
#endif

#if FW_VERSION < 200
extern "C" void func_000C852C(u8 *s, u16 *d);

void func_000C852C(u8 *s, u16 *d) {
    if (s == 0 || d == 0) return;
    while (*s) { *d = *s; s++; d++; }
    *d = 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_000C852C);
#endif

#if FW_VERSION < 200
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
INCLUDE_ASM("nonmatchings/paf_000C6CDC", scePaf_D6CDB3BB);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121E94(const u8 *src, u8 *dst, u8 repl) {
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
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121E94);
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C86BC(const u8 *src, u8 *dst, u8 repl) {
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
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_000C86BC);
#endif

#if FW_VERSION < 200
extern "C" int func_0012203C(u8 *str, int maxBytes) {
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
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012203C);
#endif

#if FW_VERSION < 200
extern "C" s32 func_001220F8(u8 *s) {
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
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001220F8);
#endif

s32 func_00122158(s32 arg0) {
    return (u32) ((arg0 + 0x7F) & 0xFF) < 0x6FU;
}

s32 func_00122168(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 & 0xFF;
    return ((u32) ((temp_a0 - 0x40) & 0xFF) < 0xBDU) & (temp_a0 != 0x7F);
}

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00119CFC);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00119DA4_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", scePaf_54AB18DD);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00119FB8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00119FD4);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00119FF0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00119F64);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A00C_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A028);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A044);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00120E58);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00120E74);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00120E90);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00120EAC);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00120EC8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00120EE4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A060);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A074);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A080);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A08C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A0A0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A10C);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00120F34);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00120FA0);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012101C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121094);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A148);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A190);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A1F4);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A234);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A260);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121228);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A338);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121384);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121394);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A148);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121488);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121538);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121570);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012161C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121644);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121658);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121694);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001216FC);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001217A0);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121830);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A404);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A4DC);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001219C4);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121A64);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121B20);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121B30);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121BAC);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121C20);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121CD0);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121D08);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121DB8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121DF0);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121E04);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A08C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121EC0);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121F64);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00121FF4);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001220B0);
#endif

#if FW_VERSION >= 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122188);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122228);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001222E4);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001222F4);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122370);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001223F4);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001224A4);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001224DC);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012258C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A5B4);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A5D8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A5FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A568);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A610_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A63C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A668);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A694);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A6C0);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A6E8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A70C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A730);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A744);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A770);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A6F4);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A79C_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A7C8);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A7F4);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A81C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A798);
#endif

#if FW_VERSION == 200
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A840_v200);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A8F4);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011A9D8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011AA8C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011AB78);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011AC30);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0011AC80);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/paf_000C6CDC", D_0019D3A4);

INCLUDE_RODATA("nonmatchings/paf_000C6CDC", D_0019D3B8);

INCLUDE_RODATA("nonmatchings/paf_000C6CDC", D_0019D3C0);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", scePaf_54AB18DD);

void func_00122458(void) {
    sceCccSetTable();
}

void func_00122474(void) {
    sceCccSetCTable();
}

void func_00122490(s32 arg0) {
    func_0012038C(arg0);
}

void func_001224AC(s32 arg0) {
    func_001209AC(arg0 & 0xFFFF);
}

void func_001224C8(s32 arg0) {
    func_001225DC(arg0 & 0xFFFF);
}

void func_001224E4(s32 arg0) {
    func_001234E8(arg0 & 0xFFFF);
}

void func_00122500(s32 arg0) {
    func_00122D3C(arg0 & 0xFFFF);
}

void func_0012251C(s32 arg0) {
    func_00120EB0(arg0 & 0xFFFF);
}

void func_00122538(s32 arg0) {
    func_00122A2C(arg0 & 0xFFFF);
}

void func_00122554(s32 arg0) {
    func_0012398C(arg0 & 0xFFFF);
}

void func_00122570(s32 arg0) {
    func_001231C8(arg0 & 0xFFFF);
}

void func_0012258C(s32 arg0, s32 arg1) {
    D_001A7E0C = arg0;
    D_001A7E08 = arg1;
}

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001225A0);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001225DC);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122648);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001226C4);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012273C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001227F8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001228D0);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122970);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122A2C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122A3C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122AB8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122B30);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122BE0);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122C18);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122CC4);

void func_00122CEC(s32 arg0, s32 arg1) {
    D_001A7E18 = arg0;
    D_001A7E14 = arg1;
}

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122D00);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122D3C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122DA4);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122E48);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122ED8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00122F94);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012306C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012310C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001231C8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001231D8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123254);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001232C8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123378);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001233B0);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123460);

void func_00123498(s32 arg0, s32 arg1) {
    D_001A7E24 = arg0;
    D_001A7E20 = arg1;
}

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001234AC);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001234E8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123568);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012360C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012369C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123758);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123830);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001238D0);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012398C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012399C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123A18);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123A9C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123B4C);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123B84);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123C34);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123C6C);

void func_00123C90(s32 arg0, M2C_UNK arg1) {
    func_00123C6C(0xD, arg0, arg1);
}

s32 func_00123CB4(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_001A7E2C.unk9C;
    D_001A7E2C.unk9C = arg0;
    return temp_v0;
}

void func_00123CC8(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_00123E60(0xD, arg0, arg1, arg2);
}

void func_00123CF4(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_00123F14(0xD, arg0, arg1, arg2);
}

void func_00123D20(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_00123FF8(0xD, arg0, arg1, arg2);
}

void func_00123D4C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_001240AC(0xD, arg0, arg1, arg2);
}

void func_00123D78(s32 arg0, s32 arg1) {
    func_00123C6C(0xE, arg0, arg1);
}

s32 func_00123D9C(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_001A7E2C.unkA8;
    D_001A7E2C.unkA8 = arg0;
    return temp_v0;
}

void func_00123DB0(s32 arg0, s32 arg1, s32 arg2) {
    func_00123E60(0xE, arg0, arg1, arg2);
}

void func_00123DDC(s32 arg0, s32 arg1, s32 arg2) {
    func_00123F14(0xE, arg0, arg1, arg2);
}

void func_00123E08(s32 arg0, s32 arg1, s32 arg2) {
    func_00123FF8(0xE, arg0, arg1, arg2);
}

void func_00123E34(s32 arg0, s32 arg1, s32 arg2) {
    func_001240AC(0xE, arg0, arg1, arg2);
}

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123E60);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123F14);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00123FF8);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001240AC);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00124198);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00124250);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001242A0);
#endif

#if FW_VERSION < 200

struct Obj1244F0;
#if FW_VERSION >= 150
extern "C" Obj1244F0 *func_001244F0(ImeParam_150 *param);

struct Wrap1242D4 {
    Obj1244F0 *inner;
    AllocCB1244F0 cb;
    const u8 *unk30;
    const u16 *unk34;
    const u8 *unk38;
};
#else
extern "C" Obj1244F0 *func_001244F0(AllocCB1244F0 *cb);

struct Wrap1242D4 {
    Obj1244F0 *inner;
    AllocCB1244F0 cb;
};
#endif
#endif

#if FW_VERSION == 100
extern "C" Wrap1242D4 *func_001242D4(AllocCB1244F0 *cb) {
    if (cb == 0) return 0;
    Wrap1242D4 *w = (Wrap1242D4 *)cb->alloc(0, 0x30);
    if (w == 0) return 0;
    w->cb = *cb;
    AllocCB1244F0 copy = *cb;
    w->inner = func_001244F0(&copy);
    if (w->inner == 0) {
        w->cb.free(0, w);
        return 0;
    }
    return w;
}
#else
#if FW_VERSION < 200
extern "C" Wrap1242D4 *func_001242D4(ImeParam_150 *param) {
    if (param == 0) return 0;
    Wrap1242D4 *w = (Wrap1242D4 *)param->cb.alloc(0, sizeof(Wrap1242D4));
    if (w == 0) return 0;
    w->cb = param->cb;
    w->unk30 = param->unk2C;
    w->unk34 = param->unk30;
    w->unk38 = param->unk34;
    ImeParam_150 copy;
    copy.cb = param->cb;
    copy.unk2C = w->unk30;
    copy.unk30 = w->unk34;
    copy.unk34 = w->unk38;
    w->inner = func_001244F0(&copy);
    if (w->inner == 0) {
        w->cb.free(0, w);
        return 0;
    }
    return w;
}
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001242D4);
#endif
#endif

s32 func_0012441C(struct Unk_func_0012441C_0 *arg0) {
    s32 temp_v0;

    temp_v0 = arg0->unk0;
    if (temp_v0 == 0) {

    } else {
        func_001245FC(temp_v0);
    }
    arg0->unk8(0, arg0);
    return 0;
}

#if FW_VERSION < 200
extern "C" s32 func_00124658(u8 *);
extern "C" s32 func_0012446C(void **p);

s32 func_0012446C(void **p) { func_00124658((u8 *)*p); return 0; }
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_0012446C);
#endif

s32 func_0012448C(void **arg0) {
    struct Unk_func_0012448C_temp_a0 *temp_a0;

    temp_a0 = *arg0;
    temp_a0->unkF8(temp_a0);
    return 0;
}

#if FW_VERSION < 200
extern "C" s32 func_001244B4(void **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    void *temp_a0;

    temp_a0 = *arg0;
#if FW_VERSION >= 150
    (*(void (**)(void *, s32, s32, s32, s32))((u8 *)temp_a0 + 0xDA4))(temp_a0, arg1, arg2, arg4, arg5);
#else
    ((struct PafJpegDecObj *) temp_a0)->fnD9C(temp_a0, arg1, arg2, arg4, arg5);
#endif
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001244B4);
#endif

s32 func_001244E0(void) {
    return 0;
}

s32 func_001244E8(void) {
    return 0;
}

#if FW_VERSION == 100
s32 func_000C8AD0(void) {
    return 0;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_000C8ED4(void *, void *);

struct Obj1244F0 {
    u8 pad0[0xCC];
    AllocCB1244F0 cb;
    void *fnF8;
    void *fnFC;
    u8 unk100[0x610];
    u8 unk710[0x61C];
    s32 unkD2C;
    s32 unkD30;
    s32 unkD34;
    void (*fnD38)(Obj1244F0 *);
#if FW_VERSION >= 150
    u8 padD3C[0xDC4 - 0xD3C];
    s32 unkDC4;
    const u8 *unkDC8;
    const u16 *unkDCC;
    const u8 *unkDD0;
#else
    u8 padD3C[0x80];
    s32 unkDBC;
#endif
};
#endif

#if FW_VERSION == 100
extern "C" Obj1244F0 *func_001244F0(AllocCB1244F0 *cb) {
    Obj1244F0 *obj = (Obj1244F0 *)cb->alloc(0, 0xDC0);
    if (obj == 0) return 0;
    obj->cb = *cb;
    obj->fnF8 = (void *)func_001247E4;
    obj->fnFC = (void *)func_00124804;
    ((void (*)(void *, s32))func_0012480C)(obj->unk100, 0);
    ((void (*)(void *, s32))func_0012480C)(obj->unk710, 0);
    func_000C8ED4(obj, &obj->unkD2C);
    obj->unkDBC = 0;
    if (obj->unkD2C != 0) {
        obj->unkDBC = 1;
    }
    obj->fnD38(obj);
    return obj;
}
#endif

#if FW_VERSION < 200
struct O_1245FC { char pad0[0xD0]; void (*fD0)(O_1245FC *, O_1245FC *); char pad1[0xD3C - 0xD4]; void (*fD3C)(); 
    s32 Fn_001245FC();
};
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000CD5E0(struct Ctx_CD5E0 *ctx, struct Ops_CD5E0 *ops);

extern "C" Obj1244F0 *func_001244F0(ImeParam_150 *param) {
    Obj1244F0 *obj = (Obj1244F0 *)param->cb.alloc(0, sizeof(Obj1244F0));
    if (obj == 0) return 0;
    obj->cb = param->cb;
    obj->unkDC8 = param->unk2C;
    obj->unkDCC = param->unk30;
    obj->unkDD0 = param->unk34;
    obj->fnF8 = (void *)func_001247E4;
    obj->fnFC = (void *)func_00124804;
    ((void (*)(void *, s32))func_0012480C)(obj->unk100, 0);
    ((void (*)(void *, s32))func_0012480C)(obj->unk710, 0);
    func_000CD5E0((Ctx_CD5E0 *)obj, (Ops_CD5E0 *)&obj->unkD2C);
    obj->unkDC4 = 0;
    if (obj->unkD2C != 0) {
        obj->unkDC4 = 1;
    }
    obj->fnD38(obj);
    return obj;
}
#endif

#if FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001244F0);
#endif

#if FW_VERSION < 200
s32 O_1245FC::Fn_001245FC() {
    this->fD3C();
    func_00124828((s32) this + 0x100);
    func_00124828((s32) this + 0x710);
    this->fD0(this, this);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001245FC);
#endif

s32 func_00124648(void) {
    return 0;
}

s32 func_00124650(void) {
    return 0;
}

#if FW_VERSION < 200
struct X24658Ev { u16 type; u16 s; s32 a; s32 b; };
struct AtokEvQueue_100 {
    s32 buf[0x181];
    s32 head;
    s32 cnt;
    s32 cap;
    s32 Pop(s32 *out);
};
struct AtokEvPump_100 {
    u8 raw[0x100];
    AtokEvQueue_100 queue;
    s32 Pump();
};
#endif

#if FW_VERSION == 100
s32 AtokEvPump_100::Pump() {
    s32 i, r;
    X24658Ev raw, ev;
    u8 *p = this->raw;
    for (i = 0; i < 100; i++) {
        r = this->queue.Pop((s32 *)&raw);
        if (r != 0) break;
        ev = raw;
        switch (ev.type) {
        case 0:
            break;
        case 1:
            (*(void (**)(u8 *))(p + 0xD40))(p);
            break;
        case 2:
            (*(void (**)(u8 *))(p + 0xD44))(p);
            break;
        case 3:
            (*(void (**)(u8 *, u32))(p + 0xD4C))(p, ev.s);
            break;
        case 4:
            (*(void (**)(u8 *, s32))(p + 0xD50))(p, ev.b);
            (*(void (**)(u8 *, s32))(p + 0xD0))(0, ev.b);
            ev.b = 0;
            break;
        case 5:
            (*(void (**)(u8 *))(p + 0xD54))(p);
            break;
        case 6:
            (*(void (**)(u8 *))(p + 0xD58))(p);
            break;
        case 7:
            break;
        case 8:
            (*(void (**)(u8 *))(p + 0xD64))(p);
            break;
        case 9:
            (*(void (**)(u8 *))(p + 0xD68))(p);
            break;
        case 10:
            (*(void (**)(u8 *))(p + 0xD94))(p);
            break;
        case 11:
            (*(void (**)(u8 *))(p + 0xD98))(p);
            break;
        case 12:
            (*(void (**)(u8 *))(p + 0xD6C))(p);
            break;
        case 13:
            (*(void (**)(u8 *))(p + 0xD70))(p);
            break;
        case 14:
            (*(void (**)(u8 *))(p + 0xD5C))(p);
            break;
        case 15:
            break;
        case 16:
            (*(void (**)(u8 *))(p + 0xD7C))(p);
            break;
        case 17:
            (*(void (**)(u8 *))(p + 0xD80))(p);
            break;
        case 18:
            (*(void (**)(u8 *))(p + 0xD74))(p);
            break;
        case 19:
            (*(void (**)(u8 *))(p + 0xD78))(p);
            break;
        }
    }
    (*(void (**)(u8 *))(p + 0xD48))(p);
    return r;
}
#elif FW_VERSION < 200
s32 AtokEvPump_100::Pump() {
    s32 i, r;
    X24658Ev raw, ev;
    u8 *p = this->raw;
    for (i = 0; i < 100; i++) {
        r = this->queue.Pop((s32 *)&raw);
        if (r != 0) break;
        ev = raw;
        switch (ev.type) {
        case 0:
            break;
        case 1:
            (*(void (**)(u8 *))(p + 0xD40))(p);
            break;
        case 2:
            (*(void (**)(u8 *))(p + 0xD44))(p);
            break;
        case 3:
            (*(void (**)(u8 *, u32))(p + 0xD4C))(p, ev.s);
            break;
        case 4:
            (*(void (**)(u8 *, s32))(p + 0xD50))(p, ev.b);
            (*(void (**)(u8 *, s32))(p + 0xD0))(0, ev.b);
            ev.b = 0;
            break;
        case 5:
            (*(void (**)(u8 *))(p + 0xD54))(p);
            break;
        case 6:
            (*(void (**)(u8 *))(p + 0xD58))(p);
            break;
        case 7:
            (*(void (**)(u8 *))(p + 0xD68))(p);
            break;
        case 8:
            (*(void (**)(u8 *, u32))(p + 0xD8C))(p, (u16)ev.a);
            break;
        case 9:
            (*(void (**)(u8 *))(p + 0xD64))(p);
            break;
        case 10:
            (*(void (**)(u8 *))(p + 0xD6C))(p);
            break;
        case 11:
            (*(void (**)(u8 *))(p + 0xD9C))(p);
            break;
        case 12:
            (*(void (**)(u8 *))(p + 0xDA0))(p);
            break;
        case 13:
            (*(void (**)(u8 *))(p + 0xD70))(p);
            break;
        case 14:
            (*(void (**)(u8 *))(p + 0xD74))(p);
            break;
        case 15:
            (*(void (**)(u8 *))(p + 0xD5C))(p);
            break;
        case 16:
            (*(void (**)(u8 *))(p + 0xD60))(p);
            break;
        case 17:
            (*(void (**)(u8 *))(p + 0xD80))(p);
            break;
        case 18:
            (*(void (**)(u8 *))(p + 0xD84))(p);
            break;
        case 19:
            (*(void (**)(u8 *))(p + 0xD78))(p);
            break;
        case 20:
            (*(void (**)(u8 *))(p + 0xD7C))(p);
            break;
        }
    }
    (*(void (**)(u8 *))(p + 0xD48))(p);
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00124658);
#endif

s32 func_001247E4(s32 arg0) {
    ((s32 (*)(s32))func_00124830)(arg0 + 0x100);
    return 0;
}

s32 func_00124804(void) {
    return 0;
}

s32 func_0012480C(struct Unk_func_0012480C_0 *arg0) {
    arg0->unk60C = 0x80;
    arg0->unk604 = 0;
    arg0->unk600 = 0;
    arg0->unk608 = 0;
    return 0;
}

s32 func_00124828(s32 arg0) {
    return 0;
}

#if FW_VERSION < 200
extern "C" s32 func_00124830(char *arg0, char *arg1) {
    s32 a = *(s32 *)(arg0 + 0x608);
    s32 b = *(s32 *)(arg0 + 0x60C);
    s32 r = 2;
    if (a != b) {
        s32 i = *(s32 *)(arg0 + 0x600);
        struct V3 { s32 x, y, z; };
        V3 *e = (V3 *)(i * 12 + (s32)arg0);
        r = 0;
        e->x = *(s32 *)(arg1 + 0);
        e->y = *(s32 *)(arg1 + 4);
        e->z = *(s32 *)(arg1 + 8);
        s32 m = (i + 1) % b;
        *(s32 *)(arg0 + 0x608) = a + 1;
        *(s32 *)(arg0 + 0x600) = m;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00124830);
#endif

#if FW_VERSION < 200
s32 AtokEvQueue_100::Pop(s32 *out) {
    s32 cnt = this->cnt;
    s32 r = 3;
    if (cnt != 0) {
        s32 head = this->head;
        s32 cap = this->cap;
        r = 0;
        s32 *d = (s32 *)(head * 12 + (s32)this);
        out[0] = d[0];
        out[1] = d[1];
        out[2] = d[2];
        s32 m = (head + 1) % cap;
        this->cnt = cnt - 1;
        this->head = m;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_001248A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION <= 152
extern "C" {
struct AtokEngine_150;
s32 func_000CD764(struct AtokEngine_150 *engine);
void func_000CDD28();
void func_000CDDCC();
void func_000CDF5C();
void func_001252D0();
void func_0012549C();
void func_00124DD0();
}
struct Ops_CD5E0 {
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
    void *f88;
    void *f8C;
};
struct Ctx_CD5E0 {
    u8 pad0[0xDBC];
    s32 unkDBC;
    s32 unkDC0;
};
extern "C" s32 func_000CD5E0(Ctx_CD5E0 *ctx, Ops_CD5E0 *ops) {
    ops->f0C = (void *)func_000CD764;
    ops->f10 = (void *)func_000CD848;
    ops->f1C = (void *)func_00124BD8;
    ops->f20 = (void *)func_000CD978;
    ops->f24 = (void *)func_00124CD8;
    ops->f28 = (void *)func_00124CE0;
    ops->f2C = (void *)func_00124D28;
    ops->f30 = (void *)func_00124D70;
    ops->f34 = (void *)func_00124DA0;
    ops->f38 = (void *)func_00124F0C;
    ops->f3C = (void *)func_00124F14;
    ops->f40 = (void *)func_00124F1C;
    ops->f44 = (void *)func_00124F24;
    ops->f48 = (void *)func_000CDC00;
    ops->f4C = (void *)func_00124F34;
    ops->f50 = (void *)func_00124F64;
    ops->f54 = (void *)func_00124F94;
    ops->f58 = (void *)func_00124FC4;
    ops->f5C = (void *)func_000CDD28;
    ops->f64 = (void *)func_000CDDCC;
    ops->f60 = (void *)func_000CDF5C;
    ops->f68 = (void *)func_001252D0;
    ops->f6C = (void *)func_0012549C;
    ops->f70 = (void *)func_00124FF4;
    ops->f74 = (void *)func_00125024;
    ops->f04 = 0;
    ops->f08 = 0;
    ops->f80 = 0;
    ops->f84 = 0;
    ops->f88 = 0;
    ops->f8C = 0;
    ops->f14 = (void *)func_000CD8B4;
    ops->f18 = (void *)func_000CD8B4;
    ops->f78 = (void *)func_00124DD0;
    ops->f7C = (void *)func_00124EB8;
    ops->f00 = 1;
    ctx->unkDBC = 0;
    ctx->unkDC0 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_000CD5E0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 func_000CE200(AtokEngine_150 *engine);
extern "C" s32 func_000CD764(AtokEngine_150 *engine) {
    AtokState_150 *st;

    if (D_001A7EE0 == NULL) {
        D_001A7EE0 = (struct Unk_D_001A7EE0 *) engine;
    }
    st = (AtokState_150 *) engine->alloc(engine, sizeof(AtokState_150));
    engine->st = st;
    if (st != NULL) {
        goto init;
    }
    engine->stSize = 0;
    return 1;
init:
    st->buf2C = NULL;
    engine->stSize = sizeof(AtokState_150);
    st->ptr1C = st->buf44;
    st->ptrC = st->buf144;
    st->ptr14 = st->buf2C4;
    st->ptr24 = st->buf244;
    st->len1 = 0;
    st->f10 = 0;
    st->f20 = 0;
    st->f0 = 0;
    st->f2 = 0;
    st->f4 = 0;
    st->f6 = 0;
    st->f8 = 0;
    st->f28 = 0;
    engine->st->f30 = 0;
    engine->st->f32 = 0;
    engine->st->f34 = 0;
    engine->st->f36 = 0;
    engine->st->f38 = 0;
    engine->st->f3A = 0;
    engine->st->f3C = 0;
    engine->st->f3E = 0;
    engine->st->f40 = 0;
    engine->st->f42 = 0;
    st->len2 = 0;
    func_000CE200(engine);
    return 0;
}
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_000CD764);
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
s32 func_000CD848(struct PafJpegDecObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    func_000CE4C4((s32) arg0, arg1, arg2, arg3);
    temp_v0 = arg0->unkDBC;
    if (temp_v0 != 0) {
        arg0->fnD0((s32) arg0, temp_v0);
        arg0->unkDBC = 0;
        arg0->unkDC0 = 0;
    }
    D_001A7EE0 = (((s32) D_001A7EE0 ^ (s32) arg0) == 0) ? NULL : D_001A7EE0;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_000C8EC4(struct PafJpegDecObj *arg0) {
    return arg0->unk608;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00124910);

INCLUDE_ASM("nonmatchings/paf_000C6CDC", func_00124A94);
#endif

#if FW_VERSION == 150
s32 func_000CD848(struct PafJpegDecObj *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_v0;

    func_000CE4C4((s32) arg0, arg1, arg2, arg3);
    temp_v0 = arg0->unkDBC;
    if (temp_v0 != 0) {
        arg0->fnD0((s32) arg0, temp_v0);
        arg0->unkDBC = 0;
        arg0->unkDC0 = 0;
    }
    if ((void *) D_001A7EE0 == arg0) {
        D_001A7EE0 = NULL;
    }
    return 0;
}
#endif
