/* compiler[100,151,152]: 1.5.1 */
/* lang: c++ */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_168290", func_00168290);
#endif

#if FW_VERSION < 200
s32 func_00168290(s32 *arg0) {
    s32 temp_a1;
    s32 var_a1;

    temp_a1 = *arg0;
    var_a1 = 0x80615001;
    if ((temp_a1 & 0xF) == 0xF) {
        var_a1 = 0x80615004;
        if ((u32) (temp_a1 >> 4) < 3U) {
            var_a1 = func_00169950((s32) arg0);
        }
    }
    return var_a1;
}
#endif

#if FW_VERSION == 282
s32 func_00168290(s32 *arg0) {
    s32 temp_a1;
    s32 var_a1;

    temp_a1 = *arg0;
    var_a1 = 0x80615001;
    if ((temp_a1 & 0xF) == 0xF) {
        var_a1 = 0x80615002;
        if ((u32) (temp_a1 >> 4) < 4U) {
            var_a1 = func_00169950((s32) arg0);
        }
    }
    return var_a1;
}
#endif

#if FW_VERSION < 200
extern "C" s32 func_001682E4(s32 *arg0, s32);

s32 func_001682E4(s32 *arg0, s32 a1) {
    s32 t = *arg0;
    s32 r = 0x80615001;
    if ((t & 0xF) == 0xF) {
        r = 0x80615004;
        if ((u32)(t >> 4) < 3U) {
            r = func_00121AD8((struct PafPsmf *)arg0, (struct PafPairS32 *)a1);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_168290", func_001682E4);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121B48(s32 *, s32);
extern "C" s32 func_00121078(s32 *arg0, s32);

s32 func_00121078(s32 *arg0, s32 a1) {
    s32 t = *arg0;
    s32 r = 0x80615001;
    if ((t & 0xF) == 0xF) {
        r = 0x80615004;
        if ((u32)(t >> 4) < 3U) {
            r = func_00121B48(arg0, a1);
        }
    }
    return r;
}

extern "C" s32 func_00169970(s32 *);
extern "C" s32 func_001210CC(s32 *arg0);

s32 func_001210CC(s32 *arg0) {
    s32 t = *arg0;
    s32 r = 0x80615001;
    if ((t & 0xF) == 0xF) {
        r = 0x80615004;
        if ((u32)(t >> 4) < 3U) {
            r = func_00169970(arg0);
        }
    }
    return r;
}

extern "C" s32 func_001215BC(s32 *, s32, s32);
extern "C" s32 func_001683E0(s32 *arg0, s32 a1, s32 a2);

s32 func_001683E0(s32 *arg0, s32 a1, s32 a2) {
    s32 t = *arg0;
    s32 r = 0x80615001;
    if ((t & 0xF) == 0xF) {
        r = 0x80615004;
        if ((u32)(t >> 4) < 3U) {
            r = func_001215BC(arg0, a1, a2);
        }
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_168290", func_001683E0);
#endif

#if FW_VERSION < 200
extern "C" s32 func_00121674(s32 *, s32, s32);
extern "C" s32 func_00121174(s32 *arg0, s32, s32);

s32 func_00121174(s32 *arg0, s32 a1, s32 a2) {
    s32 t = *arg0;
    s32 r = 0x80615001;
    if ((t & 0xF) == 0xF) {
        r = 0x80615004;
        if ((u32)(t >> 4) < 3U) {
            r = func_00121674(arg0, a1, a2);
        }
    }
    return r;
}

extern "C" s32 func_00169B44(s32 *, s32);
extern "C" s32 func_001211C8(s32 *arg0, s32);

s32 func_001211C8(s32 *arg0, s32 a1) {
    s32 t = *arg0;
    s32 r = 0x80615001;
    if ((t & 0xF) == 0xF) {
        r = 0x80615004;
        if ((u32)(t >> 4) < 3U) {
            r = func_00169B44(arg0, a1);
        }
    }
    return r;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_168290", func_00166C10);

INCLUDE_ASM("nonmatchings/paf_168290", func_00166C98);

INCLUDE_ASM("nonmatchings/paf_168290", func_00166D20);

INCLUDE_ASM("nonmatchings/paf_168290", func_00166DA8);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/paf_168290", func_001685B0);

INCLUDE_ASM("nonmatchings/paf_168290", func_00168638);

INCLUDE_ASM("nonmatchings/paf_168290", func_001686C0);

INCLUDE_ASM("nonmatchings/paf_168290", func_00168748);
#endif

INCLUDE_RODATA("nonmatchings/paf_168290", D_001A2B7C);

INCLUDE_RODATA("nonmatchings/paf_168290", D_001A2B84);

INCLUDE_RODATA("nonmatchings/paf_168290", D_001A2BC4);

#if FW_VERSION >= 150 && FW_VERSION < 200
extern "C" s32 memcmp(const void *, const void *, u32);

extern "C" s32 func_001687AC(const void *p) {
    s32 r = 0;
    if (memcmp(p, "PSMF", 4) != 0) {
        r = 0x80615501;
    }
    return r;
}

extern "C" s32 func_001687E0(const char *p) {
    if (memcmp(p + 4, "0012", 4) == 0) {
        return 0;
    }
    if (memcmp(p + 4, "0013", 4) == 0) {
        return 1;
    }
    if (memcmp(p + 4, "0014", 4) == 0) {
        return 2;
    }
    return 0x80615004;
}
#elif FW_VERSION >= 200
INCLUDE_ASM("nonmatchings/paf_168290", func_001687AC);

INCLUDE_ASM("nonmatchings/paf_168290", func_001687E0);
#endif

#if FW_VERSION >= 271 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/paf_168290", D_001A16C0);
#endif

#if FW_VERSION == 270
INCLUDE_RODATA("nonmatchings/paf_168290", D_001A0700);
#endif
