/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "music_plugin_decls.h"

#if FW_VERSION == 100
extern "C" s32 func_0004178C(u32 arg0) {
    s32 r;
    if (func_0004161C(arg0) != 3) {
        r = 0;
    } else {
        switch (func_000415EC(arg0)) {
        case 2:
            r = 0x240;
            break;
        case 1:
            r = 0x480;
            break;
        case 4:
            r = 0x240;
            break;
        default:
            r = 0;
            break;
        }
    }
    return r;
}

s32 func_00041800(s32 arg0) {
    s32 temp_s0_2;
    s32 var_s2;
    u32 temp_s0;

    var_s2 = 0;
    if (arg0 & 0x300) {
        var_s2 = 1;
    }
    temp_s0_2 = func_0004178C(arg0);
    temp_s0 = temp_s0_2 * func_00041634(arg0);
    return ((u32) (temp_s0 / func_000416E0(arg0)) >> 3) + var_s2;
}

INCLUDE_ASM("nonmatchings/music_plugin_0004178C", func_00041880);

INCLUDE_ASM("nonmatchings/music_plugin_0004178C", func_00041948_h);

INCLUDE_ASM("nonmatchings/music_plugin_0004178C", func_00041A1C);

void func_00041A60(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
}

void func_00041A6C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s8 *, 4) = 0;
}

void func_00041A78(void) {

}

void func_00041A80(s32 arg0) {

}

extern "C" s32 func_000414F0(s32, s32 *);

extern "C" s32 func_00041A88(u8 *arg0, s32 arg1) {
    s32 sp = 0xFFFF;
    s32 r = 0;
    if (func_000414F0(arg1, &sp) != 0) {
        arg0[4] = 1;
        r = 1;
        *(s32 *)arg0 = arg1;
    }
    return r;
}

void func_00041AE4(s32 *arg0) {
    func_00041634(*arg0);
}

void func_00041B00(s32 *arg0) {
    func_000416E0(*arg0);
}

INCLUDE_RODATA("nonmatchings/music_plugin_0004178C", D_0005F880);
#endif
