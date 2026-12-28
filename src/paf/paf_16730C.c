/* lang: c++ */
/* compiler[100]: 1.5.1 */
/* cflags[151]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100]: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION == 151 || (FW_VERSION >= 200 && FW_VERSION < 270)
void sceRegRemoveKey(void) {

}
#elif FW_VERSION != 100
INCLUDE_ASM("nonmatchings/paf_16730C", sceRegRemoveKey);
#endif

#if FW_VERSION != 152
INCLUDE_ASM("nonmatchings/paf_16730C", func_00167320);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00167398);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00167500);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16730C", func_00165E20);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_16730C", func_0015EAA0);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16730C", func_0015EBAC);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16730C", func_0016603C);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_16730C", func_0015EC60);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/paf_16730C", func_0015ECFC);
#endif

#if FW_VERSION < 152
#if FW_VERSION < 152
struct PsmfState {
    s32 flags;
    s32 a;
    s32 b;
    s32 c;
    char *buf;
    char *unk14;
};
extern "C" s32 func_001687AC(char *);
extern "C" s32 func_001687E0(char *);
extern "C" s32 func_00167BB4(PsmfState *, s32);
extern "C" s32 func_00167C54(PsmfState *, s32);
extern "C" s32 func_00167CFC(PsmfState *, s32);

extern "C" s32 func_00120A50(PsmfState *s, char *buf) {
    s->flags = 0;
    s->buf = buf;
    s32 r = func_001687AC(buf);
    if (r != 0) {
        goto fail;
    }
    r = func_001687E0(s->buf);
    if (r < 0) {
        goto fail;
    }
    s->unk14 = buf + 0x50;
    s->flags = (r << 4) | 8;
    if (func_00167BB4(s, 0) != 0) {
        r = 0x80615501;
        goto fail;
    }
    if (func_00167C54(s, 0) != 0) {
        r = 0x80615501;
        goto fail;
    }
    if (func_00167CFC(s, 0) != 0) {
        r = 0x80615501;
        goto fail;
    }
    r = 0;
    if (0) {
fail:
        s->flags = 0;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_16730C", func_00120A50);
#endif

#if FW_VERSION < 151
extern "C" {
s32 func_00120F20(s32 *, s32 *);
s32 func_00120F78(s32 *, s32 *);
s32 func_0016AE0C(void *, s32, s32);
}

extern "C" s32 func_00120B18(s32 *arg0, void *arg1, s32 arg2) {
    s32 a, b, c;
    s32 ret = func_00120F20(arg0, &a);
    if (ret != 0) {
        return ret;
    }
    ret = func_00120F78(arg0, &b);
    if (ret != 0) {
        return ret;
    }
    func_0016888C(a, b, &c);
    ret = func_0016AE0C(arg1, arg2, c);
    if (ret < 0) {
        return (s32)0x806151FE;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/paf_16730C", func_00120B18);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_16730C", func_001677C0);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00167928);

INCLUDE_ASM("nonmatchings/paf_16730C", func_001679DC);
#endif

#if FW_VERSION != 152
#if FW_VERSION < 152
extern "C" s32 func_00168B34(PsmfState *, s32);

extern "C" s32 func_00167BB4(PsmfState *arg0, s32 arg1) {
    s32 r = 0x80615001;
    if ((arg0->flags & 8) != 0) {
        switch (arg0->flags >> 4) {
        case 0:
        case 1:
        case 2:
            r = ((s32 (*)(PsmfState *, s32)) func_0016962C)(arg0, arg1);
            break;
        default:
            r = 0x80615004;
            break;
        }
        if (r == 0) {
            arg0->flags = ((arg0->flags >> 2) << 2) | 4;
            arg0->a = arg1;
        } else {
            arg0->flags = (arg0->flags >> 3) << 3;
        }
    }
    return r;
}

extern "C" s32 func_00167C54(PsmfState *arg0, s32 arg1) {
    s32 r = 0x80615001;
    if ((arg0->flags & 0xC) == 0xC) {
        switch (arg0->flags >> 4) {
        case 0:
        case 1:
        case 2:
            r = ((s32 (*)(PsmfState *, s32)) func_001696B0)(arg0, arg1);
            break;
        default:
            r = 0x80615004;
            break;
        }
        if (r == 0) {
            arg0->flags = ((arg0->flags >> 1) << 1) | 2;
            arg0->b = arg1;
        } else {
            arg0->flags = (arg0->flags >> 2) << 2;
        }
    }
    return r;
}

extern "C" s32 func_00167CFC(PsmfState *arg0, s32 arg1) {
    s32 r = 0x80615001;
    if ((arg0->flags & 0xE) == 0xE) {
        r = 0x80615004;
        if ((u32) (arg0->flags >> 4) < 3) {
            r = func_00168B34(arg0, arg1);
        }
        s32 v = arg0->flags;
        s32 ok = v | 1;
        s32 bad = (v >> 1) << 1;
        if (r == 0) {
            arg0->flags = ok;
            arg0->c = arg1;
        } else {
            arg0->flags = bad;
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_16730C", func_00167BB4);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00167C54);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00167CFC);
#endif

#if FW_VERSION < 152
extern "C" s32 func_00167DA0(s32 *arg0, s32 *arg1) {
    s32 r = 0x80615001;
    if (__builtin_expect((*arg0 & 8) == 0, 0)) {
        *arg1 = 0;
        return r;
    }
    if ((u32) (*arg0 >> 4) < 3) {
        return ((s32 (*)(s32 *, s32 *)) func_00169784)(arg0, arg1);
    }
    return 0x80615004;
}

extern "C" s32 func_00167DF8(s32 *arg0, s32 *arg1) {
    s32 r = 0x80615001;
    if (__builtin_expect((*arg0 & 8) == 0, 0)) {
        *arg1 = 0;
        return r;
    }
    if ((u32) (*arg0 >> 4) < 3) {
        return ((s32 (*)(s32 *, s32 *)) func_001697B8)(arg0, arg1);
    }
    return 0x80615004;
}
#else
INCLUDE_ASM("nonmatchings/paf_16730C", func_00167DA0);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00167DF8);
#endif
#endif

#if FW_VERSION < 152
#if FW_VERSION < 152
extern "C" s32 func_00120E2C(s32 *arg0);
s32 func_00120E2C(s32 *arg0) {
    s32 t = *arg0;
    s32 r = 0x80615001;
    if (t & 8) {
        r = 0x80615004;
        if ((u32)(t >> 4) < 3U) {
            r = ((s32(*)(s32 *))func_001697EC)(arg0);
        }
    }
    return r;
}
extern "C" s32 func_00120E7C(s32 *arg0);
s32 func_00120E7C(s32 *arg0) {
    s32 t = *arg0;
    s32 r = 0x80615001;
    if (t & 8) {
        r = 0x80615004;
        if ((u32)(t >> 4) < 3U) {
            r = ((s32(*)(s32 *))func_0016980C)(arg0);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_16730C", func_00120E2C);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00120E7C);
#endif

#if FW_VERSION == 100
extern "C" s32 func_00120ECC(s32 *arg0);
s32 func_00120ECC(s32 *arg0) {
    s32 t = *arg0;
    s32 r = 0x80615001;
    if ((t & 0xE) == 0xE) {
        r = 0x80615004;
        if ((u32)(t >> 4) < 3U) {
            r = func_00121A40_v100((struct PafPsmf *)arg0);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_16730C", func_00120ECC);
#endif
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16730C", func_0015F0D4);

INCLUDE_ASM("nonmatchings/paf_16730C", func_0015F3F8);

INCLUDE_ASM("nonmatchings/paf_16730C", func_0015F44C);
#endif

#if FW_VERSION < 152
#if FW_VERSION < 152
extern "C" s32 func_00120F20(s32 *arg0, s32 *arg1);
s32 func_00120F20(s32 *arg0, s32 *arg1) {
    s32 t = *arg0;
    s32 r;
    s32 lo = t & 0xF;
    if (lo != 0xF) {
        r = 0x80615001;
        *arg1 = 0;
    } else {
        r = 0x80615004;
        if ((u32)(t >> 4) < 3U) {
            r = ((s32(*)(s32 *,s32 *))func_001698E4)(arg0, arg1);
        }
    }
    return r;
}
extern "C" s32 func_00120F78(s32 *arg0, s32 *arg1);
s32 func_00120F78(s32 *arg0, s32 *arg1) {
    s32 t = *arg0;
    s32 r;
    s32 lo = t & 0xF;
    if (lo != 0xF) {
        r = 0x80615001;
        *arg1 = 0;
    } else {
        r = 0x80615004;
        if ((u32)(t >> 4) < 3U) {
            r = ((s32(*)(s32 *,s32 *))func_001698F8)(arg0, arg1);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_16730C", func_00120F20);

INCLUDE_ASM("nonmatchings/paf_16730C", func_00120F78);
#endif
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_16730C", func_00167EA4);

INCLUDE_ASM("nonmatchings/paf_16730C", func_001681E8);

INCLUDE_ASM("nonmatchings/paf_16730C", func_0016823C);
#endif
