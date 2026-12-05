/* lang: c++ */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "paf_decls.h"

s32 func_0016888C(s32 arg0, s32 arg1, s32 *arg2) {
    *arg2 = (arg0 << 0x18) + (arg1 << 0x10);
    return 0;
}

#if FW_VERSION == 100
extern "C" s32 xa1688A4(s32) __asm__("func_001687AC");
extern "C" s32 xb1688A4(s32) __asm__("func_001687E0");
s32 h001688A4(s32 self, s32 *out) __asm__("func_001688A4");
s32 h001688A4(s32 self, s32 *out) {
    s32 r = xa1688A4(self);
    if (r != 0) goto fail;
    r = xb1688A4(self);
    if (r < 0) goto fail;
    {
        s32 v = func_0016B084(self + 8);
        *out = v;
        if ((v & 0x7FF) == 0) {
            if (v != 0) {
                return 0;
            }
        }
        r = 0x806151FE;
    }
fail:
    *out = 0;
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_16888C", func_001688A4);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16888C", func_0015F838);
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16888C", func_00166FBC);
#endif

#if FW_VERSION >= 200 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16888C", func_0015F87C);

INCLUDE_ASM("nonmatchings/paf_16888C", func_0015F8A4);
#endif

#if FW_VERSION < 200
s32 func_00121374(void) {
    return 0;
}
#endif

#if FW_VERSION < 270
s32 func_0012137C(void *arg0) {
    s32 var_a1;

    var_a1 = 0x80615001;
    if ((M2C_FIELD(arg0, s32 *, 0) & 0xF) == 0xF) {
        var_a1 = M2C_FIELD(arg0, s32 *, (0xC + LAYOUT_200_P8));
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 270 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/paf_16888C", func_0012137C);
#endif

#if FW_VERSION < 282
#if FW_VERSION == 100
extern "C" u32 xa1213A0(s32, s32) __asm__("func_0016AD78");
extern "C" s32 xb1213A0(s32, s32, s32) __asm__("func_00168A88");
s32 h001213A0(s32 self, s32 x, s32 y) __asm__("func_001213A0");
s32 h001213A0(s32 self, s32 x, s32 y) {
    u32 v = xa1213A0(x, y);
    if (v == 0x806101FE) return 0x806151FE;
    return xb1213A0(self, v >> 24, (v >> 16) & 0xFF);
}
#else
INCLUDE_ASM("nonmatchings/paf_16888C", func_001213A0);
#endif
#endif
