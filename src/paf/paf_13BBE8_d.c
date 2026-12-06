/* lang: c++ */
#include "common.h"
#include "paf_decls.h"

#if FW_VERSION < 270
INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_00106F10);

extern "C" s32 func_00106FE4(u8 *arg0) {
    u16 v = (arg0[0] << 8) | arg0[1];
    return (v % 31) == 0;
}

extern "C" s32 func_0010702C(u8 *arg0, u8 *arg1, u8 *arg2, u32 *arg3, u8 **arg4) {
    u8 *p = arg0;
    u8 *q = arg0;
    u8 b0 = arg0[0];
    u8 b1 = arg0[1];
    s32 ret = 0x80000108;
    u16 v = (b0 << 8) | b1;
    if ((v % 31) == 0) {
        if (arg1 != 0) {
            *arg1 = b0;
        }
        if (arg2 != 0) {
            *arg2 = b1;
        }
        p += 2;
        if (b1 & 0x20) {
            if (arg3 != 0) {
                *arg3 = (q[2] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
            }
            p += 4;
        }
        if (arg4 != 0) {
            *arg4 = p;
        }
        ret = 0;
    }
    return ret;
}

#if FW_VERSION == 100
s32 a_702C(s32, s32, s32, s32, s32 *) __asm__("func_0010702C");
extern "C" s32 func_001070E8(s32 a0);
s32 func_001070E8(s32 a0) {
    s32 out;
    s32 r = 0;
    if (a_702C(a0, 0, 0, 0, &out) != 0) {
        __asm__ volatile("" ::: "memory"); /* stand-in */
        r = out;
    }
    return r;
}
#else
INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_001070E8);
#endif

INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_00107120);

INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_001073F0);

INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_0010740C);

INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_00107498);

INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_00107524);

INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_00107528);

INCLUDE_ASM("nonmatchings/paf_13BBE8_d", func_00107640);
#endif
